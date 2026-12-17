"""Surgical hybrid timing-driven zero-RTL-change GPU synthesis (2026-12-15).

Maps timing-critical arithmetic/cache modules with Brent-Kung + ABC `map -D 5500`
while keeping register-file / FIFO / crossbar / mux-heavy modules on compact `&nf`
so the whole 164-macro GPU achieves BOTH ~490k compact cell count AND 100 MHz
timing closure with zero RTL or latency changes.
"""
from collections import Counter
from pathlib import Path
import hashlib
import json
import os
import re
import shutil
import subprocess
import sys
import time

ROOT = Path(__file__).resolve().parents[1]
AUDIT = ROOT / "7-审计与验收"
EXP = ROOT / "8-本轮实验"
SOURCE = EXP / "GPU新身份物理输入准备-20261110"
PUBLIC = EXP / "GPU公开SRAM视图-20261111"
PUBLIC_CHECK = EXP / "GPU公开SRAM原版模型预检-20261111"
GENERATION = EXP / "GPU-SRAM宏生成-20261111/run-20261112-175857"
FMA = EXP / "GPU-FMA分组进位候选-20261112"
PHYS = EXP / "GPU-physical-acceptance-20261114"
LIB = ROOT / "9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib"
VERIFIED_ADAPTER = ROOT / "student-mini-v1-cpu-gpu/sources/integration/student-mini/gpu_status_command_adapter.sv"
TOP = "vortex_physical_top"
OUT = EXP / "GPU-timing-driven-hybrid-synth-20261215"


def sha(p: Path) -> str:
    h = hashlib.sha256()
    with p.open("rb") as f:
        for b in iter(lambda: f.read(1 << 20), b""):
            h.update(b)
    return h.hexdigest()


def main():
    assert sys.platform == "linux"
    sys.path.insert(0, str(AUDIT))
    from qualification_resource_guard import prepare, join, snapshot
    prepare()
    join()

    if OUT.exists():
        shutil.rmtree(OUT)
    work = OUT / "work"
    work.mkdir(parents=True)

    start = time.monotonic()
    status = {
        "status": "RUNNING",
        "purpose": "Surgical hybrid timing-driven zero-RTL-change synthesis: map -D 5500 on arithmetic/cache modules, compact &nf on RAM/FIFO/arbiter mux modules",
        "rtl_latency_changed": False,
        "physical_signoff": False,
        "input_hashes": {},
    }

    def save():
        status["seconds"] = time.monotonic() - start
        status["resources"] = snapshot()
        tmp = OUT / "status.tmp"
        tmp.write_text(json.dumps(status, ensure_ascii=False, indent=2), encoding="utf-8")
        tmp.replace(OUT / "status.json")

    def stage(src: Path, rel: str):
        dst = work / rel
        dst.parent.mkdir(parents=True, exist_ok=True)
        shutil.copy2(src, dst)
        status["input_hashes"][src.relative_to(ROOT).as_posix()] = sha(src)
        return dst

    save()
    try:
        stage(LIB, "sky130.lib")
        source_list = SOURCE / "openram-preflight.ys"
        names = source_list.read_text().splitlines()[0].split()[2:]
        assert names.pop() == "rtl/openram_blackboxes.v"

        candidate_fma = FMA / "project-physical-fma.v"
        for name in names:
            if name == "snapshot/project-physical.v":
                stage(candidate_fma, name)
            elif name == "snapshot/gpu_status_command_adapter.sv":
                stage(VERIFIED_ADAPTER, name)
            else:
                stage(SOURCE / name, name)

        counts = json.loads((SOURCE / "resource-estimate.json").read_text())["raw_openram_instance_counts"]
        lib_names = {}
        for shape in ("32x256", "8x1024"):
            raw = "routeb_new_1w1r_" + shape
            macro = f"sky130_sram_1kbyte_1rw1r_{shape}_8"
            path = PUBLIC / macro / f"{macro}_TT_1p8V_25C.lib"
            lib_names[macro] = counts[raw]
            stage(path, shape + ".lib")
            adapter = stage(PUBLIC_CHECK / f"{shape}-adapter.sv", f"{shape}-adapter.sv")
            src_txt = adapter.read_text()
            assert src_txt.count("#(.VERBOSE(0))") == 1
            adapter.write_text(src_txt.replace(" #(.VERBOSE(0))", ""))
            names.append(adapter.name)

        gen = json.loads((GENERATION / "status.json").read_text())
        for row in gen["records"]:
            shape = row["shape"]
            macro = "routeb_new_1w1r_" + shape
            fname = next(n for n in row["files"] if n.endswith(".lib"))
            stage(GENERATION / shape / fname, shape + ".lib")
            lib_names[macro] = counts[macro]

        latch_map = """module \\$_DLATCH_N_ (input D,E, output Q);
  sky130_fd_sc_hd__dlxtn_1 _TECHMAP_REPLACE_ (.D(D),.GATE_N(E),.Q(Q));
endmodule
module \\$_DLATCH_P_ (input D,E, output Q);
  sky130_fd_sc_hd__dlxtp_1 _TECHMAP_REPLACE_ (.D(D),.GATE(E),.Q(Q));
endmodule
"""
        (work / "latch-map.v").write_text(latch_map)
        (OUT / "latch-map.v").write_text(latch_map)

        fast_sel = (
            "Vortex *VX_fdivsqrt_unit* *VX_multiplier* *VX_wallace_mul* "
            "*VX_serial_div* *VX_fma_unit_rtl* *VX_fcvt_unit* *VX_lsu_agu* "
            "*VX_mem_scheduler* *VX_cache_bank* *VX_cache_tags* *VX_cache_data*"
        )
        ys_lines = [
            "read_liberty -lib 32x256.lib",
            "read_liberty -lib 8x1024.lib",
            "read_liberty -lib 20x64.lib",
            "read_liberty -lib 8x128.lib",
            "read_verilog -sv " + " ".join(names),
            f"hierarchy -check -top {TOP}",
            f"synth -noabc -top {TOP}",
            "read_liberty -lib sky130.lib",
            "techmap -map latch-map.v",
            "dfflibmap -liberty sky130.lib",
            f"select -set fast_mods {fast_sel}",
            "abc -D 5500 -liberty sky130.lib -script +strash;dch;map,-D,5500 @fast_mods",
            "abc -liberty sky130.lib * @fast_mods %d",
            "select -clear",
            "clean",
            f"hierarchy -check -top {TOP}",
            "flatten",
            "clean",
            f"hierarchy -check -top {TOP}",
            "check -assert",
            "tee -o stat.json stat -json -liberty sky130.lib",
            "write_verilog -noattr -noexpr gpu-sram-mapped-hybrid.v",
        ]
        ys_text = "\n".join(ys_lines) + "\n"
        (work / "synthesis.ys").write_text(ys_text)
        (OUT / "synthesis.ys").write_text(ys_text)
        status["expected_macros"] = lib_names
        status["fast_module_selection"] = fast_sel
        save()

        env = os.environ | {"OMP_NUM_THREADS": "1"}
        with (OUT / "synthesis.log").open("wb") as logf:
            rc = subprocess.call(["yosys", "-s", "synthesis.ys"], cwd=work, env=env, stdout=logf, stderr=subprocess.STDOUT)
        assert rc == 0, f"Yosys failed with rc={rc}"

        stats = json.loads((work / "stat.json").read_text())
        types = Counter(stats["modules"]["\\" + TOP]["num_cells_by_type"])
        assert {name: types[name] for name in lib_names} == lib_names, (types, lib_names)
        assert all(name in lib_names or name.startswith("sky130_fd_sc_hd__") for name in types)

        shutil.copy2(work / "stat.json", OUT / "stat.json")
        mapped_raw = OUT / "gpu-sram-mapped-hybrid.v"
        shutil.copy2(work / "gpu-sram-mapped-hybrid.v", mapped_raw)
        raw_sha = sha(mapped_raw)

        large = {
            "sky130_sram_1kbyte_1rw1r_32x256_8": "routeb_sc_gpu_memory_32x256",
            "sky130_sram_1kbyte_1rw1r_8x1024_8": "routeb_sc_gpu_memory_8x1024",
        }
        small = {
            "routeb_new_1w1r_8x128": "routeb_sc_memory_8x128",
            "routeb_new_1w1r_20x64": "routeb_sc_memory_20x64",
        }
        changes = {}
        bound_counts = {v: 0 for v in [*large.values(), *small.values()]}
        bound_v = OUT / "gpu-used-port-family-mapped-hybrid-statusfff.v"
        with mapped_raw.open(encoding="utf-8", newline="") as fin, bound_v.open("w", encoding="utf-8", newline="") as fout:
            for line in fin:
                m = re.match(r"\s*(\S+)\s+(\\\S+)\s+\(", line)
                if m and m[1] in large:
                    old, inst = m[1], m[2]
                    body = line
                    for part in fin:
                        body += part
                        if part.strip() == ");":
                            break
                    ports = dict(re.findall(r"\.(\w+)\((.*?)\)", body, re.S))
                    assert "dout0" not in ports and ports["web0"].strip() == "1'h0" and ports["wmask0"].strip() in ("1'h1", "4'hf"), (inst, ports)
                    child = "".join(x for x in body.splitlines(keepends=True) if not re.match(r"\s*\.(web0|wmask0)\(", x))
                    child = re.sub(r",\s*(\);\s*)$", r"\n  \1", child)
                    child = child.replace(old, large[old], 1)
                    changes[inst] = {"parent": body, "child": child}
                    fout.write(child)
                    bound_counts[large[old]] += 1
                elif m and m[1] in small:
                    fout.write(line.replace(m[1], small[m[1]], 1))
                    bound_counts[small[m[1]]] += 1
                else:
                    fout.write(line)

        assert sorted(bound_counts.values()) == [4, 16, 16, 128], bound_counts

        back = hashlib.sha256()
        rev = {v: k for k, v in small.items()}
        with bound_v.open(encoding="utf-8", newline="") as fin:
            for line in fin:
                m = re.match(r"\s*(\S+)\s+(\\\S+)\s+\(", line)
                if m and m[1] in large.values():
                    body = line
                    for part in fin:
                        body += part
                        if part.strip() == ");":
                            break
                    assert body == changes[m[2]]["child"]
                    back.update(changes[m[2]]["parent"].encode())
                elif m and m[1] in rev:
                    back.update(line.replace(m[1], rev[m[1]], 1).encode())
                else:
                    back.update(line.encode())
        assert back.hexdigest() == raw_sha, "Reverse macro binding check failed!"

        # Flat STA after repair_design -pre_placement + set_max_fanout 16
        meta = json.loads((PHYS / "gpu-floorplan/inputs.json").read_text())
        exe = ROOT / meta["openroad"]["binary"]
        or_env = os.environ | {"LD_LIBRARY_PATH": str(exe.parents[2] / "opt/or-tools/lib")}
        sta_dir = OUT / "flat-sta"
        sta_dir.mkdir()
        sealed = {
            "tech.lef": ROOT / "8-本轮实验/GPU-SRAM宏生成-20261111/run-20261112-175857/8x128-openroad-dbu2000/tech.lef",
            "sky130.lef": ROOT / "9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd/lef/sky130_fd_sc_hd.lef",
            "sky130.lib": LIB,
            "32x256.lef": EXP / "GPU-used-port-memory-32x256-physical-v5-20261129/block.lef",
            "32x256.lib": EXP / "GPU-used-port-memory-32x256-physical-v5-20261129/rcx-tt-timing-v5r14-20261211/macro_TT.lib",
            "8x1024.lef": EXP / "GPU-used-port-memory-8x1024-physical-v8-20261212/block.lef",
            "8x1024.lib": EXP / "GPU-used-port-memory-8x1024-physical-v8-20261212/rcx-tt-timing/macro_TT.lib",
            "8x128.lef": EXP / "GPU-standard-cell-memory-8x128-physical-v13-20261125/block.lef",
            "8x128.lib": EXP / "GPU-standard-cell-memory-8x128-physical-v13-20261125/rcx-tt-timing/macro_TT.lib",
            "20x64.lef": EXP / "GPU-standard-cell-memory-20x64-physical-v4-20261125/block.lef",
            "20x64.lib": EXP / "GPU-standard-cell-memory-20x64-physical-v4-20261125/rcx-tt-timing/macro_TT.lib",
            "constraints.sdc": SOURCE / "constraint.sdc",
            "netlist.v": bound_v,
        }
        for k, v in sealed.items():
            (sta_dir / k).symlink_to(v)
        sta_tcl = """set_thread_count 4
read_lef tech.lef
foreach name {sky130 32x256 8x1024 8x128 20x64} {read_lef $name.lef; read_liberty $name.lib}
read_verilog netlist.v
link_design vortex_physical_top
read_sdc constraints.sdc
initialize_floorplan -die_area {0 0 8000 8000} -core_area {20 20 7980 7980} -site unithd
set_dont_use [get_lib_cells {*/*lpflow* */*probe*}]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
set_max_fanout 16 [current_design]
repair_design -pre_placement
puts "=== FLAT AFTER repair_design -pre_placement (max_fanout=16) ==="
report_worst_slack -max
report_worst_slack -min
report_tns
report_checks -path_delay max -group_path_count 5 -format full_clock_expanded
exit
"""
        (sta_dir / "sta.tcl").write_text(sta_tcl)
        with (sta_dir / "sta.log").open("wb") as logf:
            rc = subprocess.call([str(exe), "-no_init", "-exit", "sta.tcl"], cwd=sta_dir, env=or_env, stdout=logf, stderr=subprocess.STDOUT)
        assert rc == 0, f"OpenROAD flat STA failed rc={rc}"
        sta_txt = (sta_dir / "sta.log").read_text()
        wns = float(re.findall(r"worst slack max\s+([-\d.]+)", sta_txt)[-1])
        hns = float(re.findall(r"worst slack min\s+([-\d.]+)", sta_txt)[-1])
        tns = float(re.findall(r"tns max\s+([-\d.]+)", sta_txt)[-1])

        shutil.rmtree(work)

        status.update(
            status="GPU_HYBRID_TIMING_DRIVEN_SYNTH_AND_BINDING_PASS",
            total_cells=sum(types.values()),
            cell_area_um2=stats["design"]["area"],
            maj3_count=sum(v for k, v in types.items() if "maj3" in k),
            macro_counts=bound_counts,
            flat_repaired_wns_ns=wns,
            flat_repaired_hold_ns=hns,
            flat_repaired_tns_ns=tns,
            artifacts={
                "gpu-sram-mapped-hybrid.v": raw_sha,
                "gpu-used-port-family-mapped-hybrid-statusfff.v": sha(bound_v),
                "stat.json": sha(OUT / "stat.json"),
                "synthesis.log": sha(OUT / "synthesis.log"),
                "flat-sta/sta.log": sha(sta_dir / "sta.log"),
            },
        )
    except Exception as exc:
        status.update(status="FAILED", error=f"{type(exc).__name__}: {exc}")
        save()
        raise
    save()
    print(json.dumps({k: status[k] for k in ("status", "total_cells", "cell_area_um2", "maj3_count", "flat_repaired_wns_ns", "flat_repaired_hold_ns", "flat_repaired_tns_ns", "seconds")}, indent=2))


if __name__ == "__main__":
    main()
