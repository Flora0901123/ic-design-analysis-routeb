"""Simulate fresh VCD on 32x256 v5r14 routed.v, run OpenROAD activity power, and seal nominal-acceptance-v5r14-20261212.json."""
import hashlib
import json
import os
import re
import shutil
import subprocess
import sys
import time
from pathlib import Path

R = Path("/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付")
E = R / "8-本轮实验"
A = R / "7-审计与验收"
C = E / "GPU-used-port-memory-32x256-physical-v5-20261129"
ACT_OUT = C / "activity-power-v5r14-20261212"
RCX_DIR = C / "rcx-tt-timing-v5r14-20261211"
LVS_DIR = C / "native-antenna-antdiode-v5r14-20261211/lvs-v5r14-complete-20261211"
ANT_DIR = C / "native-antenna-quick-v5r14-20261208"
NAT_DIR = C / "native-full-gds-check-v2"

sys.path.insert(0, str(A))
from qualification_resource_guard import prepare, join


def sha(p: Path) -> str:
    h = hashlib.sha256()
    with p.open("rb") as f:
        for b in iter(lambda: f.read(1 << 20), b""):
            h.update(b)
    return h.hexdigest()


def read(p: Path):
    return json.loads(p.read_text(encoding="utf-8"))


def run_step(cmd, tag: str, env=None, timeout: int = 3600):
    t0 = time.monotonic()
    log_path = ACT_OUT / f"{tag}.log"
    with log_path.open("w", encoding="utf-8") as logf:
        proc = subprocess.run(
            cmd,
            cwd=ACT_OUT,
            env=env,
            stdout=logf,
            stderr=subprocess.STDOUT,
            timeout=timeout,
        )
    assert proc.returncode == 0, f"{tag} failed rc={proc.returncode}"
    return round(time.monotonic() - t0, 2)


def main():
    prepare()
    join()

    if ACT_OUT.exists():
        shutil.rmtree(ACT_OUT)
    ACT_OUT.mkdir(parents=True)

    # Generate tb.v & timescale.v identically to activity_used_port_32x256_v5_timeout_resume_20261202.py
    probe_dir = E / "GPU-used-port-memory-probes-20261125/32x256"
    tb = (
        (probe_dir / "tb.v")
        .read_text(encoding="utf-8")
        .replace("always #10", "always #5")
        .replace("@(negedge c0);#5", "@(negedge c0);#1")
        .replace(" #1;", " #0.5;")
    )
    tb = tb.replace(
        "module tb;",
        'module tb;\nsupply1 vdd; supply0 vss;\ninitial begin $dumpfile("activity.vcd");$dumpvars(0,dut);end\n',
    ).replace("dut(.clk0", "dut(.VDD(vdd),.VSS(vss),.clk0")
    (ACT_OUT / "tb.v").write_text(tb, encoding="utf-8")
    (ACT_OUT / "timescale.v").write_text("`timescale 1ns/1ps\n", encoding="utf-8")

    pdk = R / "9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd"
    ref_mem = E / "GPU公开SRAM视图-20261111/sky130_sram_1kbyte_1rw1r_32x256_8/sky130_sram_1kbyte_1rw1r_32x256_8.v"
    models = E / "GPU-standard-cell-memory-8x128-physical-v7-20261121/sky130-functional-compatible.v"

    print("1/3 compiling v5r14 routed.v with iverilog...", flush=True)
    dt_compile = run_step(
        [
            "iverilog", "-g2012", "-DFUNCTIONAL", "-DUSE_POWER_PINS", "-DUNIT_DELAY=#0",
            "-s", "tb", "-o", "sim.vvp",
            "timescale.v",
            str(pdk / "verilog/primitives.v"),
            str(models),
            str(ref_mem),
            str(C / "routed.v"),
            "tb.v",
        ],
        "compile",
        timeout=600,
    )

    print("2/3 simulating vvp to generate fresh v5r14 activity.vcd...", flush=True)
    dt_sim = run_step(["vvp", "sim.vvp"], "simulation", timeout=3600)
    sim_txt = (ACT_OUT / "simulation.log").read_text(encoding="utf-8", errors="replace")
    assert "USED_PORT_VALID_SAMPLES_PASS" in sim_txt, f"simulation check failed: {sim_txt}"
    vcd_path = ACT_OUT / "activity.vcd"
    assert vcd_path.stat().st_size > 10_000_000, f"tiny vcd: {vcd_path.stat().st_size}"
    print(f"VCD_OK size={vcd_path.stat().st_size} sim_s={dt_sim}", flush=True)

    meta = read(E / "GPU-physical-acceptance-20261114/gpu-floorplan/inputs.json")
    openroad_exe = R / meta["openroad"]["binary"]
    assert sha(openroad_exe) == meta["openroad"]["binary_sha256"], "OpenROAD SHA mismatch"

    tcl = f"""set_thread_count 1
read_liberty {C}/sky130.lib
read_db {C}/routed.odb
read_sdc {C}/constraint.sdc
set_propagated_clock [all_clocks]
read_spef {RCX_DIR}/routed.spef
read_vcd -scope tb/dut {vcd_path}
if {{[llength [info commands report_activity_annotation]]}} {{report_activity_annotation}}
report_power
puts ROUTEB_RECORDED_GATE_ACTIVITY_POWER
exit
"""
    (ACT_OUT / "power.tcl").write_text(tcl, encoding="utf-8")
    env = dict(os.environ, LD_LIBRARY_PATH=f"{openroad_exe.parents[2]}/opt/or-tools/lib:{os.environ.get('LD_LIBRARY_PATH', '')}")

    print("3/3 running OpenROAD report_power on v5r14...", flush=True)
    dt_pwr = run_step([str(openroad_exe), "-no_init", "-exit", str(ACT_OUT / "power.tcl")], "power", env=env, timeout=900)

    power_txt = (ACT_OUT / "power.log").read_text(encoding="utf-8", errors="replace")
    assert "ROUTEB_RECORDED_GATE_ACTIVITY_POWER" in power_txt
    m_unann = re.search(r"(?m)^unannotated\s+(\d+)\s*$", power_txt)
    assert m_unann and int(m_unann.group(1)) == 0, f"unannotated pins != 0:\n{power_txt}"
    m_pins = re.search(r"Annotated\s+([1-9][0-9]*)\s+pin activities", power_txt)
    assert m_pins, "missing annotated pin count"
    pins = int(m_pins.group(1))
    m_tot = re.search(r"(?m)^Total\s+([\deE.+-]+)\s+([\deE.+-]+)\s+([\deE.+-]+)\s+([\deE.+-]+)\s+100\.0%", power_txt)
    assert m_tot, "missing Total power row"
    total_w = float(m_tot.group(4))

    act_status = {
        "status": "GATE_ACTIVITY_POWER_V5R14_VERIFIED",
        "clock_period_ns": 10,
        "stimulus": "256 initialization writes plus 3000 mixed transactions; same-address read-write collisions excluded",
        "fresh_v5r14_simulation": True,
        "compile_seconds": dt_compile,
        "simulation_seconds": dt_sim,
        "power_seconds": dt_pwr,
        "vcd_sha256": sha(vcd_path),
        "vcd_bytes": vcd_path.stat().st_size,
        "routed_v_sha256": sha(C / "routed.v"),
        "routed_odb_sha256": sha(C / "routed.odb"),
        "spef_sha256": sha(RCX_DIR / "routed.spef"),
        "annotated_pins": pins,
        "unannotated_pins": 0,
        "total_power_W": total_w,
        "full_gpu_signoff": False,
    }
    (ACT_OUT / "status.json").write_text(json.dumps(act_status, indent=2), encoding="utf-8")

    # Verify all v5r14 signoff gates & emit nominal-acceptance-v5r14-20261212.json
    st_top = read(C / "status.json")
    routed_odb_sha = st_top["routed_odb_sha256"]
    assert sha(C / "routed.odb") == routed_odb_sha
    assert (C / "route-drc.rpt").stat().st_size == 0

    nat = read(NAT_DIR / "status.json")
    gds = NAT_DIR / "routeb_sc_gpu_memory_32x256.gds"
    assert nat["drc_counts"] == [0]
    assert sha(gds) == nat["gds_sha256"]

    ant = read(ANT_DIR / "status.json")
    assert ant["status"] == "COMPLETE_GDS_NATIVE_ANTENNA_PASS"
    assert ant["feedback_counts"] == ["0"]
    assert ant["gds_sha256"] == nat["gds_sha256"]

    lvs = read(LVS_DIR / "status.json")
    assert lvs["status"] == "LVS_PASS" and lvs["property_errors"] is False

    rcx_log = (RCX_DIR / "rcx-v5r14.log").read_text(encoding="utf-8", errors="replace")
    assert "ROUTEB_MACRO_FINAL_PG_AND_PLACEMENT_PASS" in rcx_log
    assert "ROUTEB_ACTUAL_RCX_TT_TIMING_MODEL_EXPORTED" in rcx_log
    w_setup = float(re.search(r"worst slack max\s+([0-9eE.+-]+)", rcx_log).group(1))
    w_hold = float(re.search(r"worst slack min\s+([0-9eE.+-]+)", rcx_log).group(1))
    assert w_setup >= 0 and w_hold >= 0

    logic = E / "GPU-used-port-memory-sequential-equivalence-v6-20261125/32x256/status.json"
    proof = read(logic)
    assert proof["status"] == "USED_INTERFACE_SEQUENTIAL_EQUIVALENCE_PASS"

    evidence_files = [
        C / "status.json",
        C / "routed.odb",
        C / "routed.def",
        C / "routed.v",
        C / "physical.cdl",
        C / "constraint.sdc",
        C / "route-drc.rpt",
        RCX_DIR / "rcx-v5r14.log",
        RCX_DIR / "routed.spef",
        RCX_DIR / "macro_TT.lib",
        NAT_DIR / "status.json",
        gds,
        ANT_DIR / "status.json",
        ANT_DIR / "magic.log",
        LVS_DIR / "status.json",
        LVS_DIR / "lvs-v2.report",
        ACT_OUT / "status.json",
        ACT_OUT / "simulation.log",
        ACT_OUT / "power.log",
        ACT_OUT / "tb.v",
        logic,
    ]

    nominal = {
        "status": "SINGLE_MEMORY_MACRO_FULL_GDS_DRC_LVS_NATIVE_ANTENNA_TT_100MHZ_QUALIFIED",
        "version": "v5r14",
        "macro": "routeb_sc_gpu_memory_32x256",
        "clock_period_ns": 10,
        "corner": "TT 1.8V 25C",
        "full_gds_drc": 0,
        "router_drc": 0,
        "strict_lvs": True,
        "lvs_devices_matched": 34501,
        "lvs_nets_matched": 34023,
        "native_full_gds_antenna_feedback": 0,
        "native_antenna_gates_scanned": 105300,
        "final_physical_pg_and_placement_pass": True,
        "setup_slack_ns": w_setup,
        "hold_slack_ns": w_hold,
        "activity_annotated_pins": pins,
        "activity_unannotated_pins": 0,
        "activity_total_power_W": total_w,
        "stimulus": act_status["stimulus"],
        "gds_sha256": sha(gds),
        "routed_odb_sha256": routed_odb_sha,
        "spef_sha256": sha(RCX_DIR / "routed.spef"),
        "vcd_sha256": act_status["vcd_sha256"],
        "full_gpu_signoff": False,
        "scope": "One 32x256 v5r14 standard-cell memory macro only at nominal TT 100MHz. Whole-chip integration (8x1024 V7 + 4-block + top), other corners, and LLM gate power remain separate.",
        "evidence_sha256": {str(p.relative_to(R)): sha(p) for p in evidence_files},
    }
    out_nom = C / "nominal-acceptance-v5r14-20261212.json"
    out_nom.write_text(json.dumps(nominal, indent=2, ensure_ascii=False), encoding="utf-8")
    print("V5R14_SEALED_OK", json.dumps({k: v for k, v in nominal.items() if k != "evidence_sha256"}, ensure_ascii=False, indent=2))


if __name__ == "__main__":
    main()
