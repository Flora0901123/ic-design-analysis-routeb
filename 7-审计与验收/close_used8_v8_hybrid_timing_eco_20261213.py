"""Hybrid timing closure ECO for 8x1024 V8 from DRC=0, Antenna=0 checkpoint (2026-12-13):
1. Backs up current DRC=0, ANT=0 V8 routed.odb & route.guide.
2. Inserts 1x sky130_fd_sc_hd__clkdlybuf4s50_1 (+~0.50 ns useful clock skew) on each of the
   8 private fanout=1 dout1 flop clock nets (_00011_.._00018_), safely preserving >+0.50 ns
   clk0'->clk1' hold margin and >+2.25 ns output setup margin.
3. Iteratively upsizes ONLY combinational gates on remaining paths with slack < +0.35 ns
   via in-place replace_cell (zero new data nets, zero new data cells).
4. Runs incremental global_route + detailed_route (+ clean -ratio_margin 0 antenna closure if needed)
   -> exports routed.odb/def/v/lef/cdl -> runs actual OpenRCX TT 10ns STA + macro_TT.lib.
5. Automatically chains verify_and_seal_used8_v8_20261212.py (GDS DRC=0, Strict LVS + negative controls,
   Magic 8.3 rev306 native antenna=0, fresh VCD activity power, nominal seal).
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
    assert exe.exists() and cdl.exists() and rcx_rules.exists()
    env = os.environ | {"LD_LIBRARY_PATH": str(exe.parents[2] / "opt/or-tools/lib")}

    # Backup DRC=0, ANT=0 checkpoint once before ECO
    bak_odb = O / "routed-pre-hybrid-eco-20261213.odb"
    bak_guide = O / "route-pre-hybrid-eco-20261213.guide"
    bak_spef = O / "routed-pre-hybrid-eco-20261213.spef"
    if not bak_odb.exists():
        shutil.copy2(O / "routed.odb", bak_odb)
    if not bak_guide.exists():
        shutil.copy2(O / "route.guide", bak_guide)
    if not bak_spef.exists():
        shutil.copy2(O / "rcx-tt-timing/routed.spef", bak_spef)

    state = json.loads((O / "status.json").read_text())
    state.update(
        status="HYBRID_TIMING_ECO_RUNNING",
        hybrid_eco_pid=os.getpid(),
        hybrid_eco_start_epoch=time.time(),
        pre_eco_odb_sha256=sha(bak_odb),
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

    # Step 1: Apply 8x 1-stage clkdlybuf4s50_1 useful skew + targeted in-place gate upsizing + incremental DRT
    eco_tag = "hybrid-eco-round-01"
    eco_odb = O / f"{eco_tag}-closed.odb"
    eco_guide = O / f"{eco_tag}.guide"
    eco_tcl = f"""set_thread_count 1
read_liberty sky130.lib
read_db {bak_odb}
read_sdc constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
set_routing_layers -signal met1-met4 -clock met2-met4
read_spef {bak_spef}

puts "=== PRE-ECO ACTUAL RCX SLACKS ==="
report_worst_slack -max -digits 4
report_worst_slack -min -digits 4

remove_fillers
read_guides {bak_guide}
global_route -start_incremental

set db [ord::get_db]
set block [ord::get_db_block]
set dly_master [$db findMaster sky130_fd_sc_hd__clkdlybuf4s50_1]
if {{$dly_master eq "NULL"}} {{ error "Missing sky130_fd_sc_hd__clkdlybuf4s50_1" }}

# 1. Insert 1x clkdlybuf4s50_1 on each of the 8 private fanout=1 dout1 flop clock nets via native insert_buffer
set dbu [$block getDbUnitsPerMicron]
set target_ffs {{_47424_ _47425_ _47426_ _47427_ _47428_ _47429_ _47430_ _47431_}}
set idx 0
foreach ff_name $target_ffs {{
  incr idx
  set ff_inst [$block findInst $ff_name]
  if {{$ff_inst eq "NULL"}} {{ error "Missing flop $ff_name" }}
  set clk_iterm [$ff_inst findITerm CLK]
  set old_net [$clk_iterm getNet]
  set old_net_name [$old_net getName]
  # Verify fanout == 1 (2 iterms: 1 driver + 1 sink)
  set iterms [$old_net getITerms]
  if {{[llength $iterms] != 2}} {{ error "Expected fanout=1 on $old_net_name, got [llength $iterms] iterms" }}
  set loc [$ff_inst getLocation]
  set fx [expr {{double([lindex $loc 0]) / $dbu}}]
  set fy [expr {{double([lindex $loc 1]) / $dbu}}]

  set bname "routeb_uskew_dly_$idx"
  set nname "routeb_uskew_net_$idx"
  insert_buffer -buffer_cell sky130_fd_sc_hd__clkdlybuf4s50_1 -load_pins [get_pins "$ff_name/CLK"] -location [list $fx $fy] -buffer_name $bname -net_name $nname

  # Verify both nets are wired cleanly in OpenDB
  set new_clk_net [[$ff_inst findITerm CLK] getNet]
  if {{$new_clk_net eq "NULL"}} {{ error "Flop $ff_name/CLK became disconnected!" }}
  if {{[llength [$new_clk_net getITerms]] != 2}} {{ error "New clock net [$new_clk_net getName] expected 2 iterms, got [llength [$new_clk_net getITerms]]" }}
  if {{[llength [$old_net getITerms]] != 2}} {{ error "Old clock net $old_net_name expected 2 iterms, got [llength [$old_net getITerms]]" }}

  # Clear old detailed wire on the modified local net so DRT routes it cleanly
  set old_wire [$old_net getWire]
  if {{$old_wire ne "NULL"}} {{ odb::dbWire_destroy $old_wire }}
  puts "INSERTED_USKEW $bname on $old_net_name -> [$new_clk_net getName] -> $ff_name/CLK at ($fx, $fy) um"
}}

# Strict STA sanity check: all 8 flops must still be clocked by clk1'
foreach ff_name $target_ffs {{
  set pchk [find_timing_paths -path_delay max -to [get_pins "$ff_name/D"] -group_path_count 1]
  if {{[llength $pchk] == 0}} {{ error "STA LOST CLOCK ON $ff_name/D after insert_buffer!" }}
}}

puts "=== AFTER 1-STAGE USEFUL SKEW (BEFORE UPSIZING) ==="
report_worst_slack -max -digits 4
report_worst_slack -min -digits 4

# 2. Iterative in-place upsizing ONLY on paths still with slack < +0.35 ns
proc try_upsize_inst {{inst_name}} {{
  global db block
  set inst [$block findInst $inst_name]
  if {{$inst eq "NULL"}} {{ return "" }}
  set mname [[$inst getMaster] getName]
  if {{![regexp {{^(sky130_fd_sc_hd__.+)_(\\d+)$}} $mname -> base drv]}} {{ return "" }}
  if {{[regexp {{(dfxtp|dfrtp|dfstp|dfbbp|clkbuf|clkinv|clkdlybuf|dlxtp)}} $base]}} {{ return "" }}
  set best ""
  foreach cand {{8 6 4 2}} {{
    if {{$cand <= $drv}} {{ continue }}
    set cname "${{base}}_${{cand}}"
    set cm [$db findMaster $cname]
    if {{$cm ne "NULL"}} {{
      set best $cname
      break
    }}
  }}
  if {{$best eq ""}} {{ return "" }}
  replace_cell $inst_name $best
  return "$inst_name: $mname -> $best"
}}

set swapped [dict create]
for {{set iter 1}} {{$iter <= 8}} {{incr iter}} {{
  set paths [find_timing_paths -path_delay max -slack_max 0.35 -group_path_count 200 -endpoint_path_count 5]
  puts "=== UPSIZE ITER $iter: found [llength $paths] paths with slack < 0.35 ==="
  if {{[llength $paths] == 0}} {{ break }}
  set iter_changes 0
  foreach path_end $paths {{
    set path [$path_end path]
    foreach pin [$path pins] {{
      set inst [$pin instance]
      if {{$inst eq "NULL"}} {{ continue }}
      set iname [get_full_name $inst]
      if {{[dict exists $swapped $iname]}} {{ continue }}
      set res [try_upsize_inst $iname]
      if {{$res ne ""}} {{
        dict set swapped $iname $res
        incr iter_changes
      }}
    }}
  }}
  puts "UPSIZE ITER $iter swapped $iter_changes cells (total [dict size $swapped])"
  report_worst_slack -max -digits 4
  report_worst_slack -min -digits 4
  if {{$iter_changes == 0}} {{ break }}
}}

puts "=== PRE-ROUTE ECO SLACKS (WITH PRE-ECO SPEF) ==="
report_worst_slack -max -digits 4
report_worst_slack -min -digits 4
puts "ROUTEB_ECO_SWAPPED_COUNT [dict size $swapped]"

detailed_placement
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
global_route -end_incremental -congestion_iterations 40
write_db {eco_tag}-pre-drt.odb
write_guides {eco_tag}-pre-drt.guide

file mkdir {eco_tag}-checkpoints
set_debug_level DRT snapshot 1
detailed_route_debug -snapshot_dir {eco_tag}-checkpoints
detailed_route -output_drc route-drc.rpt -drc_report_iter_step 1 -droute_end_iter 35 -or_seed 31 -verbose 1
set drc [detailed_route_num_drvs]
set ant [check_antennas -report_file antenna.rpt]
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
write_db {eco_odb}
write_guides {eco_guide}
puts "ROUTEB_ROUND_COMPLETE drc=$drc antenna=$ant"
if {{$drc > 0}} {{ error "DRC nonzero after ECO DRT: $drc" }}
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
    (O / f"{eco_tag}.tcl").write_text(eco_tcl, encoding="utf-8")
    rc = run([str(exe), "-no_init", "-exit", f"{eco_tag}.tcl"], O / f"{eco_tag}.log", eco_tag)
    raw = (O / f"{eco_tag}.log").read_text(errors="replace")
    m = re.search(r"ROUTEB_ROUND_COMPLETE drc=(\d+) antenna=(\d+)", raw)
    assert rc == 0 and m, (eco_tag, rc, raw[-2000:])
    drc, ant = int(m.group(1)), int(m.group(2))
    state.setdefault("hybrid_eco_rounds", []).append({"round": eco_tag, "drc": drc, "antenna": ant})
    save()
    print(f"V8 {eco_tag}: drc={drc} antenna={ant}", flush=True)

    cur_odb = eco_odb
    cur_guide = eco_guide
    exported = (drc == 0 and ant == 0 and "ROUTEB_SC_MEMORY_PHYSICAL_EXPORTED" in raw)

    # Clean -ratio_margin 0 antenna closure loop if any residual antenna remains
    for r in range(2, 6):
        if exported:
            break
        tag = f"hybrid-eco-round-{r:02d}"
        out_odb = O / f"{tag}-closed.odb"
        out_guide = O / f"{tag}.guide"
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
if {{$ant_b > 0}} {{
  repair_antennas sky130_fd_sc_hd__diode_2 -diode_only -ratio_margin 0
}}
detailed_placement
global_connect
check_placement
file mkdir {tag}-checkpoints
set_debug_level DRT snapshot 1
detailed_route_debug -snapshot_dir {tag}-checkpoints
detailed_route -output_drc route-drc.rpt -drc_report_iter_step 1 -droute_end_iter 30 -or_seed {r + 31} -verbose 1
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
        state.setdefault("hybrid_eco_rounds", []).append({"round": tag, "drc": drc, "antenna": ant})
        save()
        print(f"V8 {tag}: drc={drc} antenna={ant}", flush=True)
        cur_odb = out_odb
        cur_guide = out_guide
        if drc == 0 and ant == 0 and "ROUTEB_SC_MEMORY_PHYSICAL_EXPORTED" in raw:
            exported = True
            break

    assert exported, "Failed to reach DRC=0 & Antenna=0 after hybrid timing ECO"

    # Step 2: Actual OpenRCX TT 10ns STA + macro_TT.lib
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
    print(f"V8_HYBRID_ECO_RCX_DONE status={rcx_status['status']} setup={su} hold={ho}", flush=True)

    if rcx_pass:
        print("V8 timing PASSED! Launching verify_and_seal_used8_v8_20261212.py ...", flush=True)
        rc2 = run([sys.executable, str(A / "verify_and_seal_used8_v8_20261212.py")], O / "verify_and_seal_auto.log", "verify-and-seal")
        assert rc2 == 0, f"verify_and_seal exited with {rc2}"
        print("V8_FULL_SEAL_COMPLETE!", flush=True)


if __name__ == "__main__":
    main()
