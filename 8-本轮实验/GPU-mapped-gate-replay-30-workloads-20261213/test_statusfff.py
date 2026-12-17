"""Diagnostic verification: patch ONLY the 3 STATUS_ADDR decode gates (_290229_, _290230_, _290231_)
from 12'h001 (sv2v `'1` truncation bug in 2026-11-12 synthesis) to 12'hFFF ({ADDR_WIDTH{1'b1}} in current
gpu_status_command_adapter.sv) + add decimal constant support to compiler.py, then replay p1-seed01!
"""
from pathlib import Path
import json, re, subprocess, sys

R = Path("/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付")
O = R / "8-本轮实验/GPU-mapped-gate-replay-30-workloads-20261213"
P = R / "8-本轮实验/GPU-physical-acceptance-20261114"
T = R / "8-本轮实验/GPU-FMA-final-power-30-workload-traces-20261129"

# 1. Patch compiler.py to also parse decimal constants (e.g. 32'd0, 32'd1, 32'd2143289344)
cp = O / "compiler.py"
ct = cp.read_text(encoding="utf-8")
old_c = """        const = re.fullmatch(r"(\\d+)'([bh])([0-9a-fA-F_xz]+)", expr)
        if const:
            width, base, digits = int(const.group(1)), const.group(2), const.group(3).replace('_', '')
            value = int(digits.replace('x', '0').replace('z', '0'), 2 if base == 'b' else 16)"""
new_c = """        const = re.fullmatch(r"(\\d+)'([bhd])([0-9a-fA-F_xz]+)", expr)
        if const:
            width, base, digits = int(const.group(1)), const.group(2), const.group(3).replace('_', '')
            radix = 2 if base == 'b' else (10 if base == 'd' else 16)
            value = int(digits.replace('x', '0').replace('z', '0'), radix)"""
if old_c in ct:
    cp.write_text(ct.replace(old_c, new_c, 1), encoding="utf-8")
    print("Patched compiler.py for decimal constants.")

# 2. Build patched mapped netlist changing ONLY the 3 STATUS_ADDR 4-bit comparators: 12'h001 -> 12'hFFF
src = O / "vortex_physical_top_mapped.v"
dst = O / "vortex_physical_top_mapped_statusfff.v"
txt = src.read_text(encoding="utf-8", errors="ignore")

old_block = """  sky130_fd_sc_hd__nor4b_1 _290229_ (
    .A(host_cmd_addr_i[3]),
    .B(host_cmd_addr_i[2]),
    .C(host_cmd_addr_i[1]),
    .D_N(host_cmd_addr_i[0]),
    .Y(_000092_)
  );
  sky130_fd_sc_hd__nor4_1 _290230_ (
    .A(host_cmd_addr_i[7]),
    .B(host_cmd_addr_i[6]),
    .C(host_cmd_addr_i[5]),
    .D(host_cmd_addr_i[4]),
    .Y(_000093_)
  );
  sky130_fd_sc_hd__nor4_1 _290231_ (
    .A(host_cmd_addr_i[11]),
    .B(host_cmd_addr_i[10]),
    .C(host_cmd_addr_i[9]),
    .D(host_cmd_addr_i[8]),
    .Y(_000094_)
  );"""

new_block = """  sky130_fd_sc_hd__and4_1 _290229_ (
    .A(host_cmd_addr_i[3]),
    .B(host_cmd_addr_i[2]),
    .C(host_cmd_addr_i[1]),
    .D(host_cmd_addr_i[0]),
    .X(_000092_)
  );
  sky130_fd_sc_hd__and4_1 _290230_ (
    .A(host_cmd_addr_i[7]),
    .B(host_cmd_addr_i[6]),
    .C(host_cmd_addr_i[5]),
    .D(host_cmd_addr_i[4]),
    .X(_000093_)
  );
  sky130_fd_sc_hd__and4_1 _290231_ (
    .A(host_cmd_addr_i[11]),
    .B(host_cmd_addr_i[10]),
    .C(host_cmd_addr_i[9]),
    .D(host_cmd_addr_i[8]),
    .X(_000094_)
  );"""

assert txt.count(old_block) == 1, f"expected 1 match, got {txt.count(old_block)}"
dst.write_text(txt.replace(old_block, new_block, 1), encoding="utf-8")
print("Wrote vortex_physical_top_mapped_statusfff.v (exact 3-gate STATUS_ADDR fix).")

meta = json.loads((P / "gpu-floorplan/inputs.json").read_text())
sky_lib = R / meta["inputs"]["sky130.lib"]["path"]
prog_dir = O / "program-statusfff"
m_dir = O / "macro-models"
cmd = [
    sys.executable, str(cp), "compile",
    "--liberty", str(sky_lib),
    "--netlist", str(dst),
    "--top", "vortex_physical_top",
    "--out", str(prog_dir),
]
for n in ("routeb_sc_gpu_memory_32x256", "routeb_sc_gpu_memory_8x1024", "routeb_sc_memory_8x128", "routeb_sc_memory_20x64"):
    cmd.extend(["--macro-model", str(m_dir / f"{n}.v")])

subprocess.run(cmd, cwd=O, check=True)
print("Compiled program-statusfff!")

# Replay p1-seed01!
D = O / "p1-seed01-statusfff"
D.mkdir(exist_ok=True)
trace = T / "p1-seed01/port-trace.txt"
qual = O / "p1-seed01/qualify.txt"
p = subprocess.run(
    [
        str(O / "gatesim"),
        str(prog_dir / "program.txt"),
        str(prog_dir / "saifmap.txt"),
        str(trace),
        str(D),
        "--begin", "8",
        "--check-from", "8",
        "--qualify", str(qual),
        "--mismatch-log", "10",
    ],
    cwd=O,
)
print("gatesim exit code:", p.returncode)
print((D / "gatesim.json").read_text())
