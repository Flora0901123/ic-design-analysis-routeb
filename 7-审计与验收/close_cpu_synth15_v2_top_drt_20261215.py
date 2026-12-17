"""Complete CPU top-level synth15-v2 detailed route (DRT), antenna closure (DRC=0, ANT=0),
OpenRCX parasitic extraction, independent 100 MHz post-route STA, and routed netlist export
from the already timing-closed grt_closed.odb + route.guide.
"""
from __future__ import annotations

from pathlib import Path
import hashlib
import json
import os
import re
import signal
import subprocess
import sys
import time

R = Path(__file__).resolve().parents[1]
A = R / "7-审计与验收"
E = R / "8-本轮实验"
P = E / "GPU-physical-acceptance-20261114"
C = E / "CPU-门级四格封存-20261212"
BANKS = C / "rom-banks-signoff"
SRC = C / "top-physical-synth15-v2-20261213"
O = C / "top-physical-synth15-v2-drt-20261215"


def sha(p: Path) -> str:
    h = hashlib.sha256()
    with p.open("rb") as f:
        for b in iter(lambda: f.read(1 << 20), b""):
            h.update(b)
    return h.hexdigest()


def run_openroad(exe: Path, env: dict, cwd: Path, tag: str, tcl_text: str, mem_limit_gib: float = 16.0):
    script = cwd / f"{tag}.tcl"
    script.write_text(tcl_text, encoding="utf-8")
    logf = cwd / f"{tag}.log"
    if logf.exists():
        logf.rename(cwd / f"{tag}.prev-{int(time.time())}.log")
    t0 = time.time()
    with logf.open("wb") as lf:
        proc = subprocess.Popen(
            [str(exe), "-no_init", "-exit", script.name],
            cwd=cwd,
            env=env,
            stdout=lf,
            stderr=subprocess.STDOUT,
            start_new_session=True,
        )
        cg = Path("/sys/fs/cgroup/routeb-course-qualification")
        bounded_stop = False
        while proc.poll() is None:
            if (cg / "memory.stat").exists():
                anon = next(
                    (int(l.split()[1]) for l in (cg / "memory.stat").read_text().splitlines() if l.startswith("anon ")),
                    0,
                )
                swp = int((cg / "memory.swap.current").read_text()) if (cg / "memory.swap.current").exists() else 0
                if anon + swp > int(mem_limit_gib * 1024**3):
                    os.killpg(proc.pid, signal.SIGTERM)
                    proc.wait()
                    bounded_stop = True
                    break
            time.sleep(10)
    raw = logf.read_text(errors="replace")
    return {
        "tag": tag,
        "exit_code": proc.returncode,
        "bounded_memory_stop": bounded_stop,
        "elapsed_s": round(time.time() - t0, 2),
        "log_sha256": sha(logf),
        "raw": raw,
    }


def main():
    assert sys.platform == "linux", "Run inside WSL Linux"
    O.mkdir(parents=True, exist_ok=True)
    meta = json.loads((P / "gpu-floorplan/inputs.json").read_text())
    exe = R / meta["openroad"]["binary"]
    sky_lib = R / meta["inputs"]["sky130.lib"]["path"]
    rcx_rules = P / "openrcx-model-inputs-v2-20261121/rcx_sky130_shared.rules"
    bstat = json.loads((BANKS / "status.json").read_text())
    assert bstat["status"] == "ALL_84_CPU_ROM_BANKS_CLOSED_DRC0_ANT0_RCX_TIMING_PASS"
    env = os.environ | {"LD_LIBRARY_PATH": str(exe.parents[2] / "opt/or-tools/lib")}
    if Path("/usr/lib/x86_64-linux-gnu/libjemalloc.so.2").exists():
        env["LD_PRELOAD"] = "/usr/lib/x86_64-linux-gnu/libjemalloc.so.2"
        env["MALLOC_CONF"] = "dirty_decay_ms:500,muzzy_decay_ms:500,narenas:2"

    state = {
        "status": "RUNNING_CPU_TOP_DRT",
        "source_grt_odb": str((SRC / "grt_closed.odb").relative_to(R)),
        "source_grt_odb_sha256": sha(SRC / "grt_closed.odb"),
        "source_route_guide_sha256": sha(SRC / "route.guide"),
        "rounds": [],
    }

    def save():
        tmp = O / "status.new"
        tmp.write_text(json.dumps(state, indent=2, ensure_ascii=False), encoding="utf-8")
        tmp.replace(O / "status.json")

    save()

    src_odb = SRC / "grt_closed.odb"
    src_guide = SRC / "route.guide"

    lib_lines = [f"read_liberty {sky_lib}"]
    for row in bstat["banks"]:
        b = row["bank"]
        lib_lines.append(f"read_liberty {BANKS / b / (b + '.lib')}")
    lib_block = "\n".join(lib_lines)

    # Iterative DRT + diode-only antenna closure
    for rnd in range(6):
        tag = f"detail-{rnd:03d}"
        out_odb = O / f"{tag}-closed.odb"
        out_guide = O / f"{tag}.guide"
        if out_odb.exists() and (O / f"{tag}.log").exists():
            prev_raw = (O / f"{tag}.log").read_text(errors="replace")
            m = re.findall(r"ROUTEB_CPU_TOP_ROUND drc=(\d+) antenna=(\d+)", prev_raw)
            if m:
                drc, ant = map(int, m[-1])
                state["rounds"].append({"tag": tag, "drc": drc, "antenna": ant, "reused": True, "odb_sha256": sha(out_odb)})
                save()
                if drc == 0 and ant == 0:
                    src_odb, src_guide = out_odb, out_guide
                    break
                if drc == 0:
                    src_odb, src_guide = out_odb, out_guide
                    continue

        ant_fix = "" if rnd == 0 else """
set ant_before [check_antennas -report_file antenna-before.rpt]
puts "ROUTEB_CPU_ANT_BEFORE=$ant_before"
if {$ant_before > 0} {
  global_route -start_incremental
  repair_antennas sky130_fd_sc_hd__diode_2 -diode_only -ratio_margin 50
  detailed_placement -max_displacement {500 500}
  global_connect
  global_route -end_incremental
}
"""
        # On round 0: if a previous DRT iter checkpoint exists (e.g. drt_iter0.odb + detail-000-re.guide),
        # resume directly from the latest drt_iter*.odb without repeating tie-fix, GRT, TA, or iter0!
        ckpt_dir = O / f"{tag}-checkpoints"
        re_guide = O / f"{tag}-re.guide"
        resume_ckpts = sorted(
            ckpt_dir.glob("drt_iter*.odb"),
            key=lambda p: int(re.search(r"drt_iter(\d+)", p.name).group(1)),
        ) if (rnd == 0 and ckpt_dir.exists() and re_guide.exists()) else []
        if resume_ckpts:
            load_odb = resume_ckpts[-1]
            tie_fix = ""
            guide_cmd = f"read_guides {re_guide}"
            print(f"[CPU TOP {tag}] Resuming directly from checkpoint {load_odb.name} + {re_guide.name}", flush=True)
        elif rnd == 0:
            load_odb = src_odb
            tie_fix = """insert_tiecells sky130_fd_sc_hd__conb_1/HI -prefix TIE_ONE_
insert_tiecells sky130_fd_sc_hd__conb_1/LO -prefix TIE_ZERO_
repair_tie_fanout -separation 100 sky130_fd_sc_hd__conb_1/HI
repair_tie_fanout -separation 100 sky130_fd_sc_hd__conb_1/LO
set _blk [ord::get_db_block]
set _core [$_blk getCoreArea]
set _cx [expr {([$_core xMin] + [$_core xMax]) / 2}]
set _cy [expr {([$_core yMin] + [$_core yMax]) / 2}]
foreach _inst [$_blk getInsts] {
  if {![$_inst isPlaced]} {
    $_inst setOrigin $_cx $_cy
    $_inst setPlacementStatus PLACED
  }
}
detailed_placement
global_connect"""
            guide_cmd = f"global_route -guide_file {tag}-re.guide -congestion_iterations 40 -allow_congestion"
        else:
            load_odb = src_odb
            tie_fix = ""
            guide_cmd = f"read_guides {src_guide}"

        pg_bterms_tcl = """set blk [ord::get_db_block]
foreach nn {VDD VSS} {
  set net [$blk findNet $nn]
  if {$net ne "NULL" && [llength [$net getBTerms]] == 0} {
    set bterm [odb::dbBTerm_create $net $nn]
    $bterm setIoType INOUT
    $bterm setSigType [expr {$nn eq "VDD" ? "POWER" : "GROUND"}]
    set bpin [odb::dbBPin_create $bterm]
    $bpin setPlacementStatus FIRM
    set added 0
    foreach sw [$net getSWires] {
      foreach w [$sw getWires] {
        if {![$w isVia]} {
          set lay [$w getTechLayer]
          if {[$lay getName] eq "met5"} {
            odb::dbBox_create $bpin $lay [$w xMin] [$w yMin] [$w xMax] [$w yMax]
            incr added
          }
        }
      }
    }
    puts "ROUTEB_CPU_PG_BTERM $nn added_met5_boxes=$added"
  }
}"""
        ckpt_sub = f"{tag}-resume-checkpoints" if resume_ckpts else f"{tag}-checkpoints"
        tcl = f"""set_thread_count 2
{lib_block}
read_db {load_odb}
remove_fillers
set_routing_layers -signal met1-met5 -clock met2-met5
{tie_fix}
global_connect
{pg_bterms_tcl}
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
{guide_cmd}
{ant_fix}
file mkdir {ckpt_sub}
set_debug_level DRT snapshot 1
detailed_route_debug -snapshot_dir {ckpt_sub}
detailed_route -output_drc {tag}-drc.rpt -drc_report_iter_step 1 -verbose 1
set drc [detailed_route_num_drvs]
set ant [check_antennas -report_file {tag}-antenna.rpt]
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
write_db {out_odb.name}
write_guides {out_guide.name}
puts "ROUTEB_CPU_TOP_ROUND drc=$drc antenna=$ant"
exit
"""
        res = run_openroad(exe, env, O, tag, tcl)
        m = re.findall(r"ROUTEB_CPU_TOP_ROUND drc=(\d+) antenna=(\d+)", res["raw"])
        assert res["exit_code"] == 0 and m, (tag, res["exit_code"], res["raw"][-1500:])
        drc, ant = map(int, m[-1])
        state["rounds"].append({
            "tag": tag,
            "drc": drc,
            "antenna": ant,
            "elapsed_s": res["elapsed_s"],
            "log_sha256": res["log_sha256"],
            "odb_sha256": sha(out_odb),
        })
        save()
        print(f"[CPU TOP {tag}] drc={drc} ant={ant} in {res['elapsed_s']}s", flush=True)
        assert drc == 0, f"CPU top DRT finished with drc={drc}"
        src_odb, src_guide = out_odb, out_guide
        if ant == 0:
            break

    assert state["rounds"] and state["rounds"][-1]["drc"] == 0 and state["rounds"][-1]["antenna"] == 0, state["rounds"]

    # Final filler + export + OpenRCX parasitic extraction + independent 100 MHz post-route STA
    lib_lines = [f"read_liberty {sky_lib}"]
    for row in bstat["banks"]:
        b = row["bank"]
        lib_lines.append(f"read_liberty {BANKS / b / (b + '.lib')}")
    lib_block = "\n".join(lib_lines)

    tcl_fin = f"""set_thread_count 1
{lib_block}
read_db {src_odb.name}
create_clock -name sys_clk -period 10.0 [get_ports sys_clk]
set_propagated_clock [all_clocks]
filler_placement {{sky130_fd_sc_hd__fill_8 sky130_fd_sc_hd__fill_4 sky130_fd_sc_hd__fill_2 sky130_fd_sc_hd__fill_1}}
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
set final_ant [check_antennas -report_file final-antenna.rpt]
puts "ROUTEB_CPU_FINAL_ANT=$final_ant"
if {{$final_ant > 0}} {{ error "Final antenna violation $final_ant" }}
write_db cpu_top_routed.odb
write_def cpu_top_routed.def
write_verilog cpu_top_routed.v
write_verilog -include_pwr_gnd cpu_top_routed_pg.v
define_process_corner -ext_model_index 0 X
extract_parasitics -ext_model_file {rcx_rules} -corner_cnt 1
write_spef cpu_top_routed.spef
read_spef cpu_top_routed.spef
puts "POST_ROUTE_RCX_MAX"
report_worst_slack -max -digits 4
puts "POST_ROUTE_RCX_MIN"
report_worst_slack -min -digits 4
report_tns -digits 4
report_design_area
report_power -digits 4
report_checks -path_delay max -fields {{slew cap input_pins fanout}} -digits 4 -group_path_count 5
report_checks -path_delay min -fields {{slew cap input_pins fanout}} -digits 4 -group_path_count 3
puts "ROUTEB_CPU_TOP_POST_ROUTE_RCX_COMPLETE"
exit
"""
    res_fin = run_openroad(exe, env, O, "export-rcx-sta", tcl_fin)
    raw = res_fin["raw"]
    assert res_fin["exit_code"] == 0 and "ROUTEB_CPU_TOP_POST_ROUTE_RCX_COMPLETE" in raw, raw[-2000:]
    su = float(re.findall(r"worst slack max\s+([-\d.]+)", raw)[-1])
    ho = float(re.findall(r"worst slack min\s+([-\d.]+)", raw)[-1])
    area_m = re.search(r"Design area\s+([\d.]+)\s+um?\^2\s+(\d+)%\s+utilization", raw)
    pwr_m = re.search(r"(?m)^Total\s+([\deE.+-]+)\s+([\deE.+-]+)\s+([\deE.+-]+)\s+([\deE.+-]+)\s+100\.0%", raw)

    state.update(
        status="CPU_SYNTH15_V2_TOP_POST_ROUTE_DRC0_ANT0_RCX_100MHZ_PASS" if (su >= 0 and ho >= 0) else "CPU_SYNTH15_V2_TOP_POST_ROUTE_TIMING_REPAIR_REQUIRED",
        completed_epoch=time.time(),
        drc=0,
        antenna=0,
        post_route_rcx_setup_slack_ns=su,
        post_route_rcx_hold_slack_ns=ho,
        design_area_um2=float(area_m.group(1)) if area_m else None,
        utilization_pct=int(area_m.group(2)) if area_m else None,
        nominal_internal_power_W=float(pwr_m.group(1)) if pwr_m else None,
        nominal_switching_power_W=float(pwr_m.group(2)) if pwr_m else None,
        nominal_leakage_power_W=float(pwr_m.group(3)) if pwr_m else None,
        nominal_total_power_W=float(pwr_m.group(4)) if pwr_m else None,
        exports={
            name: sha(O / name)
            for name in ("cpu_top_routed.odb", "cpu_top_routed.def", "cpu_top_routed.v", "cpu_top_routed_pg.v", "cpu_top_routed.spef")
        },
        rcx_log_sha256=res_fin["log_sha256"],
    )
    save()
    print(json.dumps(state, indent=2, ensure_ascii=False), flush=True)
    assert su >= 0 and ho >= 0, (su, ho)


if __name__ == "__main__":
    main()
