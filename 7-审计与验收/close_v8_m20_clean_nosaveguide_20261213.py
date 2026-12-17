"""Clean zero-churn antenna closure for 8x1024 V8 from magic-ant16-m20-resume-02-closed.odb (DRC=0,
already containing all 16 Magic local diodes + 47 margin-20 diodes + 15 R2 diodes = 78 new diodes).
Key fix: NEVER pass -save_guide_updates to detailed_route (which compressed guides and caused 18k
rip-up churn and 11->15 antenna bounce). Instead use global_route -start_incremental / -end_incremental
around repair_antennas -diode_only -ratio_margin 0 + clean detailed_route -> DRC=0 & Antenna=0 ->
Actual OpenRCX TT 10ns STA -> verify_and_seal_used8_v8_20261212.py -> run_gpu_v5r14_v8_whole_chain_20261213.py."""
from pathlib import Path
import hashlib, json, os, re, signal, subprocess, sys, time

R = Path(__file__).resolve().parents[1]
A = R / "7-审计与验收"
E = R / "8-本轮实验"
P = E / "GPU-physical-acceptance-20261114"
O = E / "GPU-used-port-memory-8x1024-physical-v8-20261212"


def sha(p: Path) -> str:
    h = hashlib.sha256()
    with p.open("rb") as f:
        for b in iter(lambda: f.read(1 << 20), b""):
            h.update(b)
    return h.hexdigest()


def main():
    assert sys.platform == "linux"
    sys.path.insert(0, str(A))
    from qualification_resource_guard import prepare, join
    prepare()
    join()

    meta = json.loads((P / "gpu-floorplan/inputs.json").read_text())
    exe = R / meta["openroad"]["binary"]
    cdl = R / "9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd/cdl/sky130_fd_sc_hd.cdl"
    rcx_rules = P / "openrcx-model-inputs-v2-20261121/rcx_sky130_shared.rules"
    start_odb = O / "magic-ant16-m20-resume-02-closed.odb"
    assert exe.exists() and cdl.exists() and rcx_rules.exists() and start_odb.exists()

    env = os.environ | {"LD_LIBRARY_PATH": str(exe.parents[2] / "opt/or-tools/lib")}
    state = json.loads((O / "status.json").read_text())
    state.update(
        status="MAGIC_ANTENNA_M20_CLEAN_CLOSING",
        clean_close_pid=os.getpid(),
        clean_close_start_epoch=time.time(),
    )

    def save():
        tmp = O / "status.new"
        tmp.write_text(json.dumps(state, indent=2), encoding="utf-8")
        tmp.replace(O / "status.json")

    def run(cmd, logfile: Path, phase: str, cwd: Path = O):
        state.update(active_phase=phase)
        save()
        with logfile.open("wb") as log:
            p = subprocess.Popen(cmd, cwd=cwd, env=env, stdout=log, stderr=subprocess.STDOUT, start_new_session=True)
            state["active_pid"] = p.pid
            save()
            while p.poll() is None:
                cur = int(Path("/sys/fs/cgroup/routeb-course-qualification/memory.current").read_text())
                if cur > int(6.75 * 1024**3):
                    os.killpg(p.pid, signal.SIGTERM)
                    p.wait()
                    raise RuntimeError(f"Memory guard stopped {phase}")
                time.sleep(5)
        state["active_pid"] = None
        save()
        return p.returncode

    save()

    cur_odb = start_odb
    cur_guide = O / "magic-ant16-m20-resume-02.guide"
    assert cur_guide.exists()
    exported = False

    for r in range(1, 6):
        tag = f"magic-ant16-m20-clean-{r:02d}"
        out_odb = O / f"{tag}-closed.odb"
        out_guide = O / f"{tag}.guide"
        # Use clean incremental global_route (NO -save_guide_updates!) so already-routed DRC=0 wires stay intact!
        tcl = f"""set_thread_count 1
read_liberty sky130.lib
read_db {cur_odb}
read_sdc constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
set_routing_layers -signal met1-met4 -clock met2-met4
remove_fillers
read_guides {cur_guide}
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
set ant_b [check_antennas -report_file {tag}-ant-before.rpt]
puts "ROUTEB_ANT_BEFORE $ant_b"
global_route -start_incremental
if {{$ant_b > 0}} {{
  repair_antennas sky130_fd_sc_hd__diode_2 -diode_only -ratio_margin 0
}}
detailed_placement
global_connect
check_placement
global_route -end_incremental -allow_congestion -congestion_iterations 40 -guide_file {out_guide}
file mkdir {tag}-checkpoints
set_debug_level DRT snapshot 1
detailed_route_debug -snapshot_dir {tag}-checkpoints
detailed_route -output_drc route-drc.rpt -drc_report_iter_step 1 -droute_end_iter 35 -or_seed {70 + r} -verbose 1
set drc [detailed_route_num_drvs]
set ant [check_antennas -report_file antenna.rpt]
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
write_db {out_odb}
write_guides {out_guide}
puts "ROUTEB_ROUND_COMPLETE drc=$drc antenna=$ant"
if {{$drc > 0}} {{ error "DRC nonzero: $drc" }}
if {{$ant == 0}} {{
  filler_placement {{sky130_fd_sc_hd__fill_8 sky130_fd_sc_hd__fill_4 sky130_fd_sc_hd__fill_2 sky130_fd_sc_hd__fill_1}}
  global_connect
  check_placement
  check_power_grid -net VDD
  check_power_grid -net VSS
  write_db routed.odb
  write_def routed.def
  write_verilog -include_pwr_gnd routed.v
  write_abstract_lef block.lef
  write_cdl -masters {{{cdl}}} physical.cdl
  write_guides route.guide
  puts "ROUTEB_SC_MEMORY_PHYSICAL_EXPORTED"
}}
exit
"""
        (O / f"{tag}.tcl").write_text(tcl, encoding="utf-8")
        rc = run([str(exe), "-no_init", "-exit", f"{tag}.tcl"], O / f"{tag}.log", tag)
        raw = (O / f"{tag}.log").read_text(errors="replace")
        m = re.search(r"ROUTEB_ROUND_COMPLETE drc=(\d+) antenna=(\d+)", raw)
        assert rc == 0 and m, (tag, rc, raw[-2000:])
        drc, ant = int(m.group(1)), int(m.group(2))
        state.setdefault("magic_ant2_clean_rounds", []).append({"round": tag, "drc": drc, "antenna": ant})
        save()
        print(f"V8 {tag}: drc={drc} antenna={ant}", flush=True)
        cur_odb = out_odb
        cur_guide = out_guide
        if drc == 0 and ant == 0 and "ROUTEB_SC_MEMORY_PHYSICAL_EXPORTED" in raw:
            exported = True
            break

    assert exported, "Failed to reach DRC=0 & Antenna=0"

    # Actual OpenRCX TT 10ns STA + macro_TT.lib
    rcx_dir = O / "rcx-tt-timing"
    rcx_dir.mkdir(exist_ok=True)
    rcx_tcl = f"""set_thread_count 1
read_liberty {O}/sky130.lib
read_db {O}/routed.odb
read_sdc {O}/constraint.sdc
set_propagated_clock [all_clocks]
check_placement
set b [ord::get_db_block]
set missing_pg 0
foreach inst [$b getInsts] {{
  foreach t [$inst getITerms] {{
    if {{[[$t getMTerm] getSigType] in {{POWER GROUND}} && [$t getNet] eq "NULL"}} {{incr missing_pg}}
  }}
}}
if {{$missing_pg > 0}} {{error "Final physical PG terminal has no net"}}
check_power_grid -net VDD
check_power_grid -net VSS
puts ROUTEB_MACRO_FINAL_PG_AND_PLACEMENT_PASS
define_process_corner -ext_model_index 0 X
extract_parasitics -ext_model_file {rcx_rules} -corner_cnt 1
write_spef routed.spef
read_spef routed.spef
report_worst_slack -max -digits 6
report_worst_slack -min -digits 6
report_checks -path_delay max -group_path_count 8 -format full_clock_expanded
report_checks -path_delay min -group_path_count 4 -format full_clock_expanded
write_timing_model -library_name routeb_sc_gpu_memory_8x1024_tt -cell_name routeb_sc_gpu_memory_8x1024 macro_TT.lib
set dbu [$b getDbUnitsPerMicron]
set fd [open area.tsv w]
foreach inst [$b getInsts] {{
  set m [$inst getMaster]
  puts $fd "[$inst getName]\\t[$m getName]\\t[expr {{double([$m getWidth])*[$m getHeight]/($dbu*$dbu)}}]"
}}
close $fd
puts ROUTEB_ACTUAL_RCX_TT_TIMING_MODEL_EXPORTED
exit
"""
    (rcx_dir / "run.tcl").write_text(rcx_tcl, encoding="utf-8")
    rc = run([str(exe), "-no_init", "-exit", "run.tcl"], rcx_dir / "openroad.log", "rcx-tt-timing", cwd=rcx_dir)
    raw = (rcx_dir / "openroad.log").read_text(errors="replace")
    maxslack = re.findall(r"worst slack max\s+([-\d.]+)", raw)
    minslack = re.findall(r"worst slack min\s+([-\d.]+)", raw)
    nets = len(re.findall(r"(?m)^\*D_NET", (rcx_dir / "routed.spef").read_text())) if (rcx_dir / "routed.spef").exists() else 0
    rcx_pass = (
        rc == 0
        and "ROUTEB_MACRO_FINAL_PG_AND_PLACEMENT_PASS" in raw
        and "ROUTEB_ACTUAL_RCX_TT_TIMING_MODEL_EXPORTED" in raw
        and bool(maxslack) and bool(minslack)
        and float(maxslack[-1]) >= 0 and float(minslack[-1]) >= 0
        and nets > 1000
    )
    rcx_status = {
        "status": "MACRO_ACTUAL_RCX_TT_TIMING_PASS" if rcx_pass else "RCX_TT_REPAIR_REQUIRED",
        "setup_slack_ns": maxslack,
        "hold_slack_ns": minslack,
        "spef_signal_nets": nets,
        "model_sha256": sha(rcx_rules),
        "source_odb_sha256": sha(O / "routed.odb"),
        "constraint_sha256": sha(O / "constraint.sdc"),
        "final_physical_pg_and_placement_pass": "ROUTEB_MACRO_FINAL_PG_AND_PLACEMENT_PASS" in raw,
        "power_acceptance": False,
        "full_gpu_signoff": False,
        "exit_code": rc,
    }
    (rcx_dir / "status.json").write_text(json.dumps(rcx_status, indent=2), encoding="utf-8")
    su = float(maxslack[-1]) if maxslack else None
    ho = float(minslack[-1]) if minslack else None
    state.update(
        status="PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING",
        actual_rcx_status=rcx_status["status"],
        actual_rcx_setup_ns=su,
        actual_rcx_hold_ns=ho,
        routed_odb_sha256=sha(O / "routed.odb"),
        routed_def_sha256=sha(O / "routed.def"),
        routed_v_sha256=sha(O / "routed.v"),
        block_lef_sha256=sha(O / "block.lef"),
        physical_cdl_sha256=sha(O / "physical.cdl"),
        end_epoch=time.time(),
    )
    save()
    print(f"V8_M20_CLEAN_RCX_DONE status={rcx_status['status']} setup={su} hold={ho}", flush=True)
    assert rcx_pass, rcx_status

    print("V8 M20 clean timing PASSED! Launching verify_and_seal_used8_v8_20261212.py ...", flush=True)
    rc2 = run([sys.executable, str(A / "verify_and_seal_used8_v8_20261212.py")], O / "verify_and_seal_m20_clean.log", "verify-and-seal")
    assert rc2 == 0, f"verify_and_seal exited with {rc2}"
    print("V8_FULL_SEAL_COMPLETE! Auto-launching run_gpu_v5r14_v8_whole_chain_20261213.py ...", flush=True)

    rc3 = run([sys.executable, str(A / "run_gpu_v5r14_v8_whole_chain_20261213.py")], O / "whole_gpu_chain_auto.log", "whole-gpu-chain")
    assert rc3 == 0, f"whole_gpu_chain exited with {rc3}"
    print("WHOLE_GPU_PHYSICAL_CHAIN_COMPLETE!", flush=True)


if __name__ == "__main__":
    main()
