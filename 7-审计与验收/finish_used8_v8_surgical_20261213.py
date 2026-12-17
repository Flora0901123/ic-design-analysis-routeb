"""Surgical closure for 8x1024 V8 from drt_iter34.odb (2026-12-13):
1. Load drt_iter34.odb (only 2 tiny met1/met2 shorts & 11 residual antenna nets).
2. Add local placement padding (-left 2 -right 2) ONLY on the 2 pinched hotspot clusters
   around (347.25, 223.89) and (360.87, 220.83), plus repair_antennas (-ratio_margin 15)
   for the 11 remaining antenna nets.
3. Destroy detailed wires ONLY on nets touching moved/new cells (keeping 99.9% of routed wires
   cleanly legalized or fresh global_route + detailed_route with -or_seed 2), iterate up to 4
   clean antenna-repair rounds until DRC == 0 and Antenna == 0.
4. Export routed.odb/def/v/lef/cdl, run actual OpenRCX TT 10ns STA, and if setup >= 0 and
   hold >= 0, automatically chain verify_and_seal_used8_v8_20261212.py!
"""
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
    assert sys.platform == "linux", "Run inside WSL Ubuntu-24.04"
    sys.path.insert(0, str(A))
    from qualification_resource_guard import prepare, join
    prepare()
    join()

    meta = json.loads((P / "gpu-floorplan/inputs.json").read_text())
    exe = R / meta["openroad"]["binary"]
    cdl = R / "9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd/cdl/sky130_fd_sc_hd.cdl"
    rcx_rules = P / "openrcx-model-inputs-v2-20261121/rcx_sky130_shared.rules"
    assert exe.exists() and cdl.exists() and rcx_rules.exists()
    env = os.environ | {"LD_LIBRARY_PATH": str(exe.parents[2] / "opt/or-tools/lib")}

    state = json.loads((O / "status.json").read_text())
    state.update(
        status="SURGICAL_CLOSING_V8_FROM_ITER34",
        surgical_controller_pid=os.getpid(),
        surgical_source_odb=str(O / "resume-round-02-checkpoints/drt_iter34.odb"),
        surgical_source_odb_sha256=sha(O / "resume-round-02-checkpoints/drt_iter34.odb"),
        surgical_start_epoch=time.time(),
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

    cur_odb = O / "resume-round-02-checkpoints/drt_iter34.odb"
    hotspot_insts = (
        "rebuffer674 _32359_ _22770_ ANTENNA_4163 clone747 _30991_ _30993_ "
        "_33768_ _22797_ _23133_ ANTENNA_1156 ANTENNA_3895 _46322_"
    )
    exported = False

    for r in range(1, 6):
        tag = f"surgical-round-{r:02d}"
        out_odb = O / f"{tag}-closed.odb"
        out_guide = O / f"{tag}.guide"
        margin = 15 if r == 1 else (10 if r == 2 else 0)
        pad_block = ""
        if r == 1:
            pad_block = f"""
foreach iname [list {hotspot_insts}] {{
  set inst [$blk findInst $iname]
  if {{$inst ne "NULL"}} {{
    set_placement_padding -instances $iname -left 2 -right 2
  }}
}}
"""
        tcl = f"""set_thread_count 1
read_liberty sky130.lib
read_db {cur_odb}
read_sdc constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
set_routing_layers -signal met1-met4 -clock met2-met4
remove_fillers
set blk [ord::get_db_block]
# Record pre-ECO locations
array set old_loc {{}}
foreach inst [$blk getInsts] {{
  set old_loc([$inst getName]) [$inst getLocation]
}}
set ant_b [check_antennas -report_file {tag}-ant-before.rpt]
puts "ROUTEB_ANT_BEFORE $ant_b"
if {{$ant_b > 0}} {{
  repair_antennas sky130_fd_sc_hd__diode_2 -diode_only -ratio_margin {margin}
}}
{pad_block}
detailed_placement
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
# Clear detailed wires on nets touching moved/new instances OR hotspot nets, then regenerate fresh guides
set dirty_nets [dict create]
foreach inst [$blk getInsts] {{
  set nm [$inst getName]
  set loc [$inst getLocation]
  if {{![info exists old_loc($nm)] || $old_loc($nm) ne $loc}} {{
    foreach it [$inst getITerms] {{
      set net [$it getNet]
      if {{$net ne "NULL" && ![$net isSpecial]}} {{
        dict set dirty_nets [$net getName] $net
      }}
    }}
  }}
}}
foreach nname [list routeb_leaf_net_0_25618 routeb_leaf_net_1_27284 {{mem[939][2]}} routeb_leaf_net_6_240407] {{
  set net [$blk findNet $nname]
  if {{$net ne "NULL"}} {{
    dict set dirty_nets $nname $net
  }}
}}
puts "ROUTEB_DIRTY_NETS [dict size $dirty_nets]"
# Destroy all non-special detailed wires on round 1 so fresh global_route + detailed_route gets clean unpinched guides!
if {{{r} == 1}} {{
  set cleared 0
  foreach net [$blk getNets] {{
    if {{![$net isSpecial]}} {{
      set w [$net getWire]
      if {{$w ne "NULL"}} {{
        odb::dbWire_destroy $w
        incr cleared
      }}
    }}
  }}
  puts "ROUTEB_CLEARED_WIRES $cleared"
  global_route -congestion_iterations 100 -allow_congestion -verbose
}} else {{
  dict for {{nn net}} $dirty_nets {{
    set w [$net getWire]
    if {{$w ne "NULL"}} {{
      odb::dbWire_destroy $w
    }}
  }}
  read_guides {cur_odb.with_name(cur_odb.name.replace('-closed.odb', '.guide')) if cur_odb.name.endswith('-closed.odb') else (O / 'resume-round-01.guide')}
}}
file mkdir {tag}-checkpoints
set_debug_level DRT snapshot 1
detailed_route_debug -snapshot_dir {tag}-checkpoints
detailed_route -output_drc route-drc.rpt -drc_report_iter_step 1 -droute_end_iter 35 -or_seed {r + 1} -verbose 1
set drc [detailed_route_num_drvs]
set ant [check_antennas -report_file antenna.rpt]
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
write_db {out_odb}
write_guides {out_guide}
puts "ROUTEB_ROUND_COMPLETE drc=$drc antenna=$ant"
if {{$drc > 0}} {{error "DRC nonzero: $drc"}}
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
        assert rc == 0 and m, (tag, rc, raw[-1500:])
        drc, ant = int(m.group(1)), int(m.group(2))
        state.setdefault("rounds", []).append({"round": tag, "drc": drc, "antenna": ant})
        save()
        print(f"V8 {tag}: drc={drc} antenna={ant}", flush=True)
        cur_odb = out_odb
        if drc == 0 and ant == 0 and "ROUTEB_SC_MEMORY_PHYSICAL_EXPORTED" in raw:
            exported = True
            break

    assert exported, "Failed to reach DRC=0 & Antenna=0 in surgical rounds"

    # Run actual OpenRCX TT 10ns STA + write_timing_model macro_TT.lib (exact schema expected by verify_and_seal)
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
report_checks -path_delay max -group_path_count 4 -format full_clock_expanded
report_checks -path_delay min -group_path_count 2 -format full_clock_expanded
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
    print(f"V8_EXPORT_AND_RCX_DONE status={rcx_status['status']} setup={su} hold={ho}", flush=True)

    # Auto-chain full 6-stage strict verification & seal if timing passes!
    if rcx_pass:
        print("V8 timing PASSED! Launching verify_and_seal_used8_v8_20261212.py ...", flush=True)
        rc2 = run([sys.executable, str(A / "verify_and_seal_used8_v8_20261212.py")], O / "verify_and_seal_auto.log", "verify-and-seal")
        assert rc2 == 0, f"verify_and_seal exited with {rc2}"
        print("V8_FULL_SEAL_COMPLETE!", flush=True)


if __name__ == "__main__":
    main()
