import json, re
from pathlib import Path

R = Path("/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付")
O = R / "8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212"

# 1. Check mux2_* ANTENNAGATEAREA in sky130_fd_sc_hd.lef
lef = (R / "9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd/lef/sky130_fd_sc_hd.lef").read_text(errors="replace")
for m in re.finditer(r"MACRO (sky130_fd_sc_hd__mux2_\S+)(.*?)END \1", lef, re.S):
    name, body = m.group(1), m.group(2)
    sz = re.search(r"SIZE ([\d.]+) BY ([\d.]+)", body)
    pins = re.findall(r"PIN (A0|A1|S)\b.*?ANTENNAGATEAREA ([\d.]+)", body, re.S)
    print(f"LEF {name:28s} size={sz.groups() if sz else None} pins={pins}")

# 2. Check all 3 Magic logs: gate count, warnings, errors, total lines, violation nets
for label, rel in [
    ("pre35", "pre-magic-ant-35-archive-20261213/native-gds-antenna-20261125/magic.log"),
    ("pre16", "pre-magic-ant-16-m20-archive-20261213/native-gds-antenna-20261125/magic.log"),
    ("curr",  "native-gds-antenna-20261125/magic.log"),
]:
    p = O / rel
    txt = p.read_text(errors="replace")
    gates = re.findall(r"(\d+) gates analyzed", txt)
    viols = re.findall(r"Cell: (\S+)\nAntenna violation detected at plane (\S+)\nEffective antenna ratio ([\d.]+).*?\nGate rect \(([^)]+)\) to \(([^)]+)\)", txt)
    fb = re.findall(r"ROUTEB_NATIVE_ANTENNA_FEEDBACK (\d+)", txt)
    print(f"\n=== MAGIC LOG {label} ({p.stat().st_size} bytes) ===")
    print(f"  max_gates_analyzed={gates[-1] if gates else None} total_viols={len(viols)} fb={fb}")
    for c, pl, r, g1, g2 in viols[:5]:
        print(f"    {c} {pl} r={r} gate=({g1})-({g2})")
    # Check if gate_rect coordinates overlap across runs!

# 3. Compare Gate rect coordinates across pre35, pre16, curr!
def get_rects(rel):
    txt = (O / rel).read_text(errors="replace")
    return set(re.findall(r"Gate rect \(([^)]+)\) to \(([^)]+)\)", txt))

r35 = get_rects("pre-magic-ant-35-archive-20261213/native-gds-antenna-20261125/magic.log")
r16 = get_rects("pre-magic-ant-16-m20-archive-20261213/native-gds-antenna-20261125/magic.log")
rcu = get_rects("native-gds-antenna-20261125/magic.log")
print(f"\nGATE_RECT_OVERLAP: |r35|={len(r35)} |r16|={len(r16)} |rcu|={len(rcu)}")
print(f"  r35 & r16 = {len(r35 & r16)}")
print(f"  r16 & rcu = {len(r16 & rcu)}")
print(f"  r35 & rcu = {len(r35 & rcu)}")
