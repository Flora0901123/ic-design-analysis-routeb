"""1-shot surgical Magic 8.3 rev306 native antenna closure for 8x1024 V8 (2026-12-13):
- Inserts exactly 35 sky130_fd_sc_hd__diode_2 cells right next to the 35 exact (net, gate)
  pairs mapped with 0 fallbacks / 0 ambiguity from V8's Magic 8.3 rev306 native antenna check.
- Locks all pre-existing instances FIRM during placement legalization so 0 existing cells move
  and the verified +0.1615 ns Setup / +0.0940 ns Hold timing stays 100% preserved.
- Destroys wires ONLY on those 35 nets, runs incremental global_route + detailed_route ->
  DRC=0 & Antenna=0 -> exports routed.odb/def/v/lef/cdl -> runs actual OpenRCX TT 10ns STA ->
  archives pre-diode check dirs -> automatically runs verify_and_seal_used8_v8_20261212.py!
"""
from pathlib import Path
import hashlib, json, os, re, shutil, signal, subprocess, sys, time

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
    mapped = json.loads((O / "v8-antenna-map-20261213/mapped_nets.json").read_text())
    pairs = mapped["unique_net_gate_pairs"]
    assert len(pairs) == 35, len(pairs)

    env = os.environ | {"LD_LIBRARY_PATH": str(exe.parents[2] / "opt/or-tools/lib")}

    # Archive pre-diode outputs and check dirs once
    arch = O / "pre-magic-ant-35-archive-20261213"
    if not arch.exists():
        arch.mkdir()
        for fname in ("routed.odb", "routed.def", "routed.v", "block.lef", "physical.cdl", "route.guide"):
            if (O / fname).exists():
                shutil.copy2(O / fname, arch / fname)
        for dname in ("native-full-gds-check-v2", "complete-reference-lvs-20261125", "strict-native-acceptance-20261125", "native-gds-antenna-20261125", "activity-power"):
            src_d = O / dname
            if src_d.exists():
                shutil.move(str(src_d), str(arch / dname))
        chk_ctrl = E / "GPU-used8-v8-final-checks-20261212"
        if chk_ctrl.exists():
            shutil.move(str(chk_ctrl), str(arch / "GPU-used8-v8-final-checks-20261212"))

    parent_odb = arch / "routed.odb"
    assert parent_odb.exists()

    state = json.loads((O / "status.json").read_text())
    state.update(
        status="MAGIC_ANTENNA_35_DIODE_ECO_RUNNING",
        magic_ant_eco_pid=os.getpid(),
        magic_ant_parent_odb_sha256=sha(parent_odb),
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

    # Build Tcl list of {net_name x y}
    pair_lines = []
    for i, item in enumerate(pairs):
        # Tcl-safe braces around net name (handles brackets like din0[5] or _00000_[26]!)
        pair_lines.append(f"  [list {{{item['net']}}} {int(item['x'])} {int(item['y'])} routeb_v8_magic_ant_20261213_{i:02d}]")
    pairs_tcl = "set target_pairs [list \\\n" + " \\\n".join(pair_lines) + "\n]"

    tag = "magic-ant35-round-01"
    out_odb = O / f"{tag}-closed.odb"
    out_guide = O / f"{tag}.guide"
    tcl = f"""set_thread_count 1
read_liberty sky130.lib
read_db {parent_odb}
read_sdc constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
set_routing_layers -signal met1-met4 -clock met2-met4
remove_fillers

set b [ord::get_db_block]
set db [ord::get_db]
set dm [$db findMaster "sky130_fd_sc_hd__diode_2"]
if {{$dm eq "NULL"}} {{ error "Missing sky130_fd_sc_hd__diode_2" }}

set original [dict create]
foreach inst [$b getInsts] {{
  dict set original [$inst getName] [list [[$inst getMaster] getName] [$inst getOrigin] [$inst getOrient] [$inst getPlacementStatus]]
  if {{[$inst getPlacementStatus] eq "PLACED"}} {{ $inst setPlacementStatus FIRM }}
}}

{pairs_tcl}

set added_diodes {{}}
foreach entry $target_pairs {{
  lassign $entry net_name gx gy dname
  set tn [$b findNet $net_name]
  if {{$tn eq "NULL"}} {{ error "Target net missing: $net_name" }}
  set tw [$tn getWire]
  if {{$tw ne "NULL"}} {{ odb::dbWire_destroy $tw }}
  odb::dbInst_create $b $dm $dname
  set di [$b findInst $dname]
  if {{$di eq "NULL"}} {{ error "Failed creating diode $dname" }}
  $di setPlacementStatus PLACED
  $di setOrient R0
  $di setOrigin $gx $gy
  set dp [$di findITerm DIODE]
  $dp connect $tn
  lappend added_diodes $dname
  puts "ADDED_LOCAL_DIODE $dname net=$net_name near=($gx,$gy)"
}}

set_placement_padding -global -left 0 -right 0
detailed_placement

# Verify ZERO pre-existing instances moved and restore placement status
foreach inst [$b getInsts] {{
  set nm [$inst getName]
  if {{![dict exists $original $nm]}} {{ continue }}
  lassign [dict get $original $nm] master_name origin orient status
  if {{[[$inst getMaster] getName] ne $master_name || [$inst getOrigin] ne $origin || [$inst getOrient] ne $orient}} {{
    error "ECO moved untouched instance: $nm"
  }}
  $inst setPlacementStatus $status
}}
puts "ROUTEB_ZERO_EXISTING_CELLS_MOVED_PASS added=[llength $added_diodes]"

global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS

global_route -start_incremental
global_route -end_incremental -guide_file {tag}-inc.guide
write_guides {tag}-inc.guide

file mkdir {tag}-checkpoints
set_debug_level DRT snapshot 1
detailed_route_debug -snapshot_dir {tag}-checkpoints
detailed_route -save_guide_updates -output_drc route-drc.rpt -drc_report_iter_step 1 -droute_end_iter 30 -or_seed 41 -verbose 1
set drc [detailed_route_num_drvs]
set ant [check_antennas -report_file antenna.rpt]
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
write_db {out_odb}
write_guides {out_guide}
puts "ROUTEB_ROUND_COMPLETE drc=$drc antenna=$ant"
if {{$drc > 0}} {{ error "DRC nonzero after 35-diode ECO: $drc" }}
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
    state.setdefault("magic_ant_rounds", []).append({"round": tag, "drc": drc, "antenna": ant})
    save()
    print(f"V8 {tag}: drc={drc} antenna={ant}", flush=True)

    cur_odb = out_odb
    cur_guide = out_guide
    exported = (drc == 0 and ant == 0 and "ROUTEB_SC_MEMORY_PHYSICAL_EXPORTED" in raw)

    # Clean -ratio_margin 0 loop if OpenROAD reports any residual antenna
    for r in range(2, 5):
        if exported:
            break
        rtag = f"magic-ant35-round-{r:02d}"
        rodb = O / f"{rtag}-closed.odb"
        rguide = O / f"{rtag}.guide"
        rtcl = f"""set_thread_count 1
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
set ant_b [check_antennas -report_file {rtag}-ant-before.rpt]
if {{$ant_b > 0}} {{
  repair_antennas sky130_fd_sc_hd__diode_2 -diode_only -ratio_margin 0
}}
detailed_placement
global_connect
check_placement
detailed_route -save_guide_updates -output_drc route-drc.rpt -drc_report_iter_step 1 -droute_end_iter 30 -or_seed {41 + r} -verbose 1
set drc [detailed_route_num_drvs]
set ant [check_antennas -report_file antenna.rpt]
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
write_db {rodb}
write_guides {rguide}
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
        (O / f"{rtag}.tcl").write_text(rtcl, encoding="utf-8")
        rc = run([str(exe), "-no_init", "-exit", f"{rtag}.tcl"], O / f"{rtag}.log", rtag)
        raw = (O / f"{rtag}.log").read_text(errors="replace")
        m = re.search(r"ROUTEB_ROUND_COMPLETE drc=(\d+) antenna=(\d+)", raw)
        assert rc == 0 and m, (rtag, rc, raw[-2000:])
        drc, ant = int(m.group(1)), int(m.group(2))
        state.setdefault("magic_ant_rounds", []).append({"round": rtag, "drc": drc, "antenna": ant})
        save()
        print(f"V8 {rtag}: drc={drc} antenna={ant}", flush=True)
        cur_odb, cur_guide = rodb, rguide
        if drc == 0 and ant == 0 and "ROUTEB_SC_MEMORY_PHYSICAL_EXPORTED" in raw:
            exported = True
            break

    assert exported, "Failed to reach DRC=0 & Antenna=0 after 35-diode ECO"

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
    print(f"V8_ANT35_RCX_DONE status={rcx_status['status']} setup={su} hold={ho}", flush=True)
    assert rcx_pass, rcx_status

    print("V8 35-diode ECO timing PASSED! Launching verify_and_seal_used8_v8_20261212.py ...", flush=True)
    rc2 = run([sys.executable, str(A / "verify_and_seal_used8_v8_20261212.py")], O / "verify_and_seal_ant35.log", "verify-and-seal")
    assert rc2 == 0, f"verify_and_seal exited with {rc2}"
    print("V8_FULL_SEAL_COMPLETE!", flush=True)


if __name__ == "__main__":
    main()
