"""Archive all_banks.lef into PROJECT_ROOT and run OpenROAD read_verilog + link_design on CPU dut_gate12.v (2026-12-13)."""
from pathlib import Path
import hashlib, json, os, re, shutil, subprocess, time

O = Path(__file__).resolve().parent
R = O.parents[2]
E = R / "8-本轮实验"
P = E / "GPU-physical-acceptance-20261114"


def sha(p: Path) -> str:
    h = hashlib.sha256()
    with p.open("rb") as f:
        for b in iter(lambda: f.read(1 << 20), b""):
            h.update(b)
    return h.hexdigest()


def main():
    src_lef = Path("/root/top-smoke/all_banks.lef")
    dst_lef = O / "all_banks.lef"
    if src_lef.exists() and (not dst_lef.exists() or dst_lef.stat().st_size != src_lef.stat().st_size):
        shutil.copyfile(src_lef, dst_lef)
    assert dst_lef.exists()

    meta = json.loads((P / "gpu-floorplan/inputs.json").read_text())
    exe = R / meta["openroad"]["binary"]
    tech_lef = R / meta["inputs"]["tech.lef"]["path"]
    sky_lef = R / meta["inputs"]["sky130.lef"]["path"]
    sky_lib = R / meta["inputs"]["sky130.lib"]["path"]
    env = os.environ | {"LD_LIBRARY_PATH": str(exe.parents[2] / "opt/or-tools/lib")}

    tcl = f"""set_thread_count 1
read_lef {tech_lef}
read_lef {sky_lef}
read_lef {dst_lef}
read_liberty {sky_lib}
read_verilog {O}/dut_gate12.v
puts "ROUTEB_CPU_GATE12_VERILOG_OK"
link_design cpu_student_mini_dut
puts "ROUTEB_CPU_GATE12_LINK_OK"
set blk [ord::get_db_block]
set total_inst 0
set bank_inst 0
foreach inst [$blk getInsts] {{
  incr total_inst
  if {{[string match "student_mini_cpu_rom_bank_*" [[$inst getMaster] getName]]}} {{
    incr bank_inst
  }}
}}
puts "ROUTEB_CPU_GATE12_COUNTS total_inst=$total_inst rom_bank_inst=$bank_inst"
create_clock -name sys_clk -period 10.0 [get_ports sys_clk]
report_design_area
report_worst_slack -max -digits 4
report_worst_slack -min -digits 4
write_db {O}/dut_gate12_linked.odb
puts "ROUTEB_CPU_GATE12_ODB_WRITTEN"
exit
"""
    (O / "verify_link_gate12.tcl").write_text(tcl, encoding="utf-8")
    t0 = time.time()
    with (O / "verify_link_gate12.log").open("wb") as log:
        p = subprocess.run([str(exe), "-no_init", "-exit", "verify_link_gate12.tcl"], cwd=O, env=env, stdout=log, stderr=subprocess.STDOUT, timeout=1800)
    raw = (O / "verify_link_gate12.log").read_text(errors="replace")
    m_cnt = re.search(r"ROUTEB_CPU_GATE12_COUNTS total_inst=(\d+) rom_bank_inst=(\d+)", raw)
    m_area = re.search(r"Design area\s+([\d.]+)\s+u\^2", raw)
    m_su = re.findall(r"worst slack max\s+([-\d.]+)", raw)
    m_ho = re.findall(r"worst slack min\s+([-\d.]+)", raw)
    ok = (
        p.returncode == 0
        and "ROUTEB_CPU_GATE12_LINK_OK" in raw
        and "ROUTEB_CPU_GATE12_ODB_WRITTEN" in raw
        and m_cnt is not None
        and int(m_cnt.group(2)) == 84
    )
    res = {
        "status": "CPU_DUT_GATE12_OPENROAD_LINK_PASS" if ok else "CPU_DUT_GATE12_LINK_FAILED",
        "exit_code": p.returncode,
        "seconds": round(time.time() - t0, 2),
        "dut_gate12_v_sha256": sha(O / "dut_gate12.v"),
        "all_banks_lef_sha256": sha(dst_lef),
        "linked_odb_sha256": sha(O / "dut_gate12_linked.odb") if (O / "dut_gate12_linked.odb").exists() else None,
        "total_instances": int(m_cnt.group(1)) if m_cnt else None,
        "rom_bank_instances": int(m_cnt.group(2)) if m_cnt else None,
        "design_area_um2": float(m_area.group(1)) if m_area else None,
        "prelayout_setup_slack_ns": float(m_su[-1]) if m_su else None,
        "prelayout_hold_slack_ns": float(m_ho[-1]) if m_ho else None,
    }
    (O / "link-status.json").write_text(json.dumps(res, indent=2), encoding="utf-8")
    print("CPU_GATE12_LINK_RESULT", json.dumps(res, ensure_ascii=False))
    assert ok, raw[-2000:]


if __name__ == "__main__":
    main()
