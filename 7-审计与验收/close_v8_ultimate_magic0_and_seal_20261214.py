"""Deterministic 1-shot Magic 8.3 rev306 native antenna = 0 closure for 8x1024 V8 (2026-12-14):
Combines:
  1. 18 exact local diode_2 placements right at the 18 remaining Magic violating gates
  2. All remaining unprotected routeb_leaf_net_* met1 / met1+met2 islands down to cum_R >= 300
     (145 merged targeted diodes across 110 unique nets, 0 existing cells moved)
  3. OpenROAD repair_antennas -diode_only -ratio_margin 55 (catching all remaining borderline
     leaf and non-leaf nets across all 37,082 nets, 0 existing cells moved)
  4. Surgical met2-met4 global_route (::grt::add_net_to_route ONLY on touched nets) + guide
     merge + 4-thread detailed_route -> DRC=0, OpenROAD Antenna=0, OpenRCX TT 10ns PASS!
  5. Promotes cleanly and chains verify_and_seal_used8_v8_20261212.py -> nominal seal!
"""
from pathlib import Path
import hashlib, json, os, re, shutil, signal, subprocess, sys, time

R = Path(__file__).resolve().parents[1]
A = R / "7-审计与验收"
E = R / "8-本轮实验"
P = E / "GPU-physical-acceptance-20261114"
O = E / "GPU-used-port-memory-8x1024-physical-v8-20261212"
W = O / "ultimate-magic0-v2-20261214"


def sha(p: Path) -> str:
    h = hashlib.sha256()
    with p.open("rb") as f:
        for b in iter(lambda: f.read(1 << 20), b""):
            h.update(b)
    return h.hexdigest()


def parse_guide_blocks(path: Path):
    blocks = {}
    order = []
    lines = path.read_text(encoding="utf-8", errors="replace").splitlines()
    i, n = 0, len(lines)
    while i < n:
        ln = lines[i].strip()
        if not ln:
            i += 1
            continue
        if i + 1 < n and lines[i + 1].strip() == "(":
            net = ln
            buf = [lines[i], lines[i + 1]]
            i += 2
            while i < n:
                buf.append(lines[i])
                if lines[i].strip() == ")":
                    i += 1
                    break
                i += 1
            if net not in blocks:
                order.append(net)
            blocks[net] = "\n".join(buf)
        else:
            i += 1
    return order, blocks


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
    env = os.environ | {"LD_LIBRARY_PATH": str(exe.parents[2] / "opt/or-tools/lib")}

    targets_doc = json.loads((O / "v8-antenna-map-20261213/targeted_island_diodes.json").read_text())
    targets = targets_doc["targets"]
    assert len(targets) >= 18, len(targets)

    W.mkdir(exist_ok=True)
    parent_odb = O / "routed.odb"
    parent_guide = O / "route.guide"
    assert parent_odb.exists() and parent_guide.exists()

    wstate = {
        "status": "RUNNING",
        "controller_pid": os.getpid(),
        "parent_odb_sha256": sha(parent_odb),
        "targeted_diodes_count": len(targets),
        "start_epoch": time.time(),
    }

    def save_w():
        tmp = W / "status.new"
        tmp.write_text(json.dumps(wstate, indent=2), encoding="utf-8")
        tmp.replace(W / "status.json")

    def run(cmd, logfile: Path, phase: str, cwd: Path = W):
        wstate["active_phase"] = phase
        save_w()
        with logfile.open("wb") as log:
            p = subprocess.Popen(cmd, cwd=cwd, env=env, stdout=log, stderr=subprocess.STDOUT, start_new_session=True)
            wstate["active_pid"] = p.pid
            save_w()
            while p.poll() is None:
                cur = int(Path("/sys/fs/cgroup/routeb-course-qualification/memory.current").read_text())
                if cur > int(6.75 * 1024**3):
                    os.killpg(p.pid, signal.SIGTERM)
                    p.wait()
                    raise RuntimeError(f"Memory guard stopped {phase}: {cur}")
                time.sleep(5)
        wstate["active_pid"] = None
        save_w()
        return p.returncode

    save_w()

    # Build Tcl list of targeted (net, x, y, diode_name)
    t_lines = []
    for i, item in enumerate(targets):
        t_lines.append(f"  [list {{{item['net']}}} {int(item['x'])} {int(item['y'])} routeb_v8_ult_20261214_{i:03d}]")
    targets_tcl = "set target_diodes [list \\\n" + " \\\n".join(t_lines) + "\n]"

    # Step 1: Place 145 targeted island diodes + repair_antennas -diode_only -ratio_margin 55 (all existing cells FIRM)
    #         Save placed-diodes.odb, dump touched_nets.txt, and run met2-met4 global_route ONLY on touched nets!
    step1_odb = W / "step1-placed.odb"
    touched_txt = W / "touched_nets.txt"
    grt_guide = W / "touched_m24.guide"
    step1_tcl = f"""set_thread_count 4
read_liberty {O}/sky130.lib
read_db {parent_odb}
read_sdc {O}/constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
remove_fillers
set_routing_layers -signal met1-met4 -clock met2-met4
read_guides {parent_guide}

set b [ord::get_db_block]
set db [ord::get_db]
set dm [$db findMaster "sky130_fd_sc_hd__diode_2"]
if {{$dm eq "NULL"}} {{ error "Missing sky130_fd_sc_hd__diode_2" }}

set original [dict create]
foreach inst [$b getInsts] {{
  dict set original [$inst getName] [list [[$inst getMaster] getName] [$inst getOrigin] [$inst getOrient] [$inst getPlacementStatus]]
  if {{[$inst getPlacementStatus] eq "PLACED"}} {{ $inst setPlacementStatus FIRM }}
}}

{targets_tcl}

set touched [dict create]
# 1. Insert 145 exact local island diodes (Magic 18 + all remaining leaf cum_R >= 300)
foreach entry $target_diodes {{
  lassign $entry net_name gx gy dname
  set tn [$b findNet $net_name]
  if {{$tn eq "NULL"}} {{ error "Target net missing: $net_name" }}
  if {{[$b findInst $dname] ne "NULL"}} {{ error "Duplicate diode name: $dname" }}
  odb::dbInst_create $b $dm $dname
  set di [$b findInst $dname]
  $di setPlacementStatus PLACED
  $di setOrient R0
  $di setOrigin $gx $gy
  set dp [$di findITerm DIODE]
  $dp connect $tn
  dict set touched $net_name 1
}}

# 2. Catch all remaining borderline leaf & non-leaf nets via repair_antennas -diode_only -ratio_margin 55
set m55_added [repair_antennas sky130_fd_sc_hd__diode_2 -diode_only -ratio_margin 55 -iterations 1]
puts "M55_ADDED_DIODES=$m55_added"

# 2b. GUARD: Remove any margin-55 diode attached to clock nets (clk*) or clk1 critical combinational nets
#     (never disturb CTS skew or dout1 mux-tree timing; keep exact Magic18 net _21426_!)
set guard_removed 0
set to_delete {{}}
foreach inst [$b getInsts] {{
  set nm [$inst getName]
  if {{[dict exists $original $nm]}} {{ continue }}
  if {{[string match "routeb_v8_ult_20261214_*" $nm]}} {{ continue }}
  set netname ""
  foreach it [$inst getITerms] {{
    if {{[$it getSigType] eq "SIGNAL" && [$it getNet] ne "NULL"}} {{
      set netname [[$it getNet] getName]
    }}
  }}
  set tn [$b findNet $netname]
  set is_clk 0
  if {{$tn ne "NULL" && [$tn getSigType] eq "CLOCK"}} {{ set is_clk 1 }}
  if {{[string match "*clk*" $netname]}} {{ set is_clk 1 }}
  # Also guard clk1 mux-tree internal nets (_17xxx_.._22xxx_) except explicit Magic18 _21426_
  set is_crit 0
  if {{[regexp {{^_(1[789]|2[012])[0-9]{{3}}_$}} $netname] && $netname ne "_21426_"}} {{ set is_crit 1 }}
  if {{$is_clk || $is_crit}} {{
    lappend to_delete $inst
    incr guard_removed
  }}
}}
foreach inst $to_delete {{
  odb::dbInst_destroy $inst
}}
puts "GUARD_REMOVED_CLK_OR_CRIT_DIODES=$guard_removed"

set_placement_padding -global -left 0 -right 0
detailed_placement

# Verify ZERO pre-existing instances moved and collect ALL newly added diodes' nets
set new_diodes 0
foreach inst [$b getInsts] {{
  set nm [$inst getName]
  if {{[dict exists $original $nm]}} {{
    lassign [dict get $original $nm] master_name origin orient status
    if {{[[$inst getMaster] getName] ne $master_name || [$inst getOrigin] ne $origin || [$inst getOrient] ne $orient}} {{
      error "ECO moved untouched instance: $nm"
    }}
    $inst setPlacementStatus $status
  }} else {{
    incr new_diodes
    foreach it [$inst getITerms] {{
      if {{[$it getSigType] eq "SIGNAL" && [$it getNet] ne "NULL"}} {{
        dict set touched [[$it getNet] getName] 1
      }}
    }}
  }}
}}
puts "ROUTEB_ZERO_EXISTING_CELLS_MOVED_PASS new_diodes=$new_diodes touched_nets=[dict size $touched]"

global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS

# Destroy wires ONLY on touched nets and write touched_nets.txt
set fd [open {touched_txt} w]
foreach nm [lsort [dict keys $touched]] {{
  puts $fd $nm
  set tn [$b findNet $nm]
  set tw [$tn getWire]
  if {{$tw ne "NULL"}} {{ odb::dbWire_destroy $tw }}
}}
close $fd
write_db {step1_odb}

# Generate clean met2-met4 guides ONLY for touched nets so none regrow long met1 trunks!
set_routing_layers -signal met2-met4 -clock met2-met4
foreach nm [lsort [dict keys $touched]] {{
  ::grt::add_net_to_route [$b findNet $nm]
}}
global_route -allow_congestion -guide_file {grt_guide} -verbose
puts "ROUTEB_STEP1_DONE"
exit
"""
    (W / "step1_place_grt.tcl").write_text(step1_tcl, encoding="utf-8")
    rc = run([str(exe), "-no_init", "-exit", "step1_place_grt.tcl"], W / "step1_place_grt.log", "step1-place-grt")
    raw1 = (W / "step1_place_grt.log").read_text(errors="replace")
    assert rc == 0 and "ROUTEB_STEP1_DONE" in raw1 and step1_odb.exists() and grt_guide.exists(), (rc, raw1[-2000:])

    # Step 2: Merge ONLY touched nets' new met2-met4 guides into parent_guide
    touched_set = set(x.strip() for x in touched_txt.read_text().splitlines() if x.strip())
    orig_order, orig_blocks = parse_guide_blocks(parent_guide)
    new_order, new_blocks = parse_guide_blocks(grt_guide)
    replaced = 0
    for net in touched_set:
        assert net in new_blocks, f"Missing new guide for touched net {net}"
        if net in orig_blocks:
            replaced += 1
        else:
            orig_order.append(net)
        orig_blocks[net] = new_blocks[net]
    merged_guide = W / "merged_ult.guide"
    merged_guide.write_text("\n".join(orig_blocks[n] for n in orig_order) + "\n", encoding="utf-8")
    wstate.update(touched_nets=len(touched_set), merged_replaced=replaced)
    save_w()
    print(f"ULT_MERGED_GUIDES total={len(orig_order)} touched={len(touched_set)} replaced={replaced}", flush=True)

    # Step 3: Detailed route ONLY the touched nets -> DRC=0, OpenROAD Antenna=0 (0 existing cells moved)
    drt_tcl = f"""set_thread_count 4
read_liberty {O}/sky130.lib
read_db {step1_odb}
read_sdc {O}/constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
set_routing_layers -signal met1-met4 -clock met2-met4
read_guides {merged_guide}
global_connect
check_placement

set b [ord::get_db_block]
set original [dict create]
foreach inst [$b getInsts] {{
  dict set original [$inst getName] [list [[$inst getMaster] getName] [$inst getOrigin] [$inst getOrient] [$inst getPlacementStatus]]
  if {{[$inst getPlacementStatus] eq "PLACED"}} {{ $inst setPlacementStatus FIRM }}
}}

file mkdir drt-checkpoints
set_debug_level DRT snapshot 1
detailed_route_debug -snapshot_dir drt-checkpoints
detailed_route -save_guide_updates -output_drc route-drc.rpt -drc_report_iter_step 1 -droute_end_iter 45 -or_seed 71 -verbose 1
set drc [detailed_route_num_drvs]
set ant [check_antennas -report_file antenna.rpt]
puts "ROUTEB_DRT_STAGE1 drc=$drc antenna=$ant"
if {{$drc > 0}} {{ error "DRT Stage 1 DRC nonzero: $drc" }}

set attempt 0
while {{$ant > 0 && $attempt < 3}} {{
  incr attempt
  repair_antennas sky130_fd_sc_hd__diode_2 -diode_only -ratio_margin 0
  set_placement_padding -global -left 0 -right 0
  detailed_placement
  global_connect
  check_placement
  detailed_route -save_guide_updates -output_drc route-drc.rpt -drc_report_iter_step 1 -droute_end_iter 30 -or_seed [expr {{71 + $attempt}}] -verbose 1
  set drc [detailed_route_num_drvs]
  set ant [check_antennas -report_file antenna.rpt]
  puts "ROUTEB_DRT_ANTFIX_$attempt drc=$drc antenna=$ant"
  if {{$drc > 0}} {{ error "DRT antfix DRC nonzero: $drc" }}
}}

foreach inst [$b getInsts] {{
  set nm [$inst getName]
  if {{![dict exists $original $nm]}} {{ continue }}
  lassign [dict get $original $nm] master_name origin orient status
  if {{[[$inst getMaster] getName] ne $master_name || [$inst getOrigin] ne $origin || [$inst getOrient] ne $orient}} {{
    error "ECO moved untouched instance: $nm"
  }}
  $inst setPlacementStatus $status
}}
puts "ROUTEB_ZERO_EXISTING_CELLS_MOVED_PASS"

filler_placement {{sky130_fd_sc_hd__fill_8 sky130_fd_sc_hd__fill_4 sky130_fd_sc_hd__fill_2 sky130_fd_sc_hd__fill_1}}
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
write_db routed-eco.odb
write_def routed-eco.def
write_verilog -include_pwr_gnd routed-eco.v
write_abstract_lef block-eco.lef
write_cdl -masters {{{cdl}}} physical-eco.cdl
write_guides route-eco.guide
puts "ROUTEB_ULT_EXPORTED drc=$drc antenna=$ant"
exit
"""
    (W / "step3_drt.tcl").write_text(drt_tcl, encoding="utf-8")
    rc = run([str(exe), "-no_init", "-exit", "step3_drt.tcl"], W / "step3_drt.log", "step3-drt")
    raw3 = (W / "step3_drt.log").read_text(errors="replace")
    m = re.search(r"ROUTEB_ULT_EXPORTED drc=(\d+) antenna=(\d+)", raw3)
    assert rc == 0 and m and int(m.group(1)) == 0 and int(m.group(2)) == 0, (rc, raw3[-2000:])
    wstate.update(drt_drc=0, drt_antenna=0)
    save_w()
    print("ULT_DRT_DONE drc=0 antenna=0", flush=True)

    # Step 4: Actual OpenRCX TT 10ns STA + macro_TT.lib
    rcx_dir = W / "rcx-tt-timing"
    rcx_dir.mkdir(exist_ok=True)
    rcx_tcl = f"""set_thread_count 1
read_liberty {O}/sky130.lib
read_db {W}/routed-eco.odb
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
    rc = run([str(exe), "-no_init", "-exit", "run.tcl"], rcx_dir / "openroad.log", "step4-rcx", cwd=rcx_dir)
    raw4 = (rcx_dir / "openroad.log").read_text(errors="replace")
    maxslack = re.findall(r"worst slack max\s+([-\d.]+)", raw4)
    minslack = re.findall(r"worst slack min\s+([-\d.]+)", raw4)
    nets = len(re.findall(r"(?m)^\*D_NET", (rcx_dir / "routed.spef").read_text())) if (rcx_dir / "routed.spef").exists() else 0
    rcx_pass = (
        rc == 0
        and "ROUTEB_MACRO_FINAL_PG_AND_PLACEMENT_PASS" in raw4
        and "ROUTEB_ACTUAL_RCX_TT_TIMING_MODEL_EXPORTED" in raw4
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
        "source_odb_sha256": sha(W / "routed-eco.odb"),
        "constraint_sha256": sha(O / "constraint.sdc"),
        "final_physical_pg_and_placement_pass": "ROUTEB_MACRO_FINAL_PG_AND_PLACEMENT_PASS" in raw4,
        "power_acceptance": False,
        "full_gpu_signoff": False,
        "exit_code": rc,
    }
    (rcx_dir / "status.json").write_text(json.dumps(rcx_status, indent=2), encoding="utf-8")
    wstate.update(rcx_status=rcx_status["status"], setup_ns=maxslack[-1] if maxslack else None, hold_ns=minslack[-1] if minslack else None)
    save_w()
    print(f"ULT_RCX_DONE status={rcx_status['status']} setup={maxslack} hold={minslack}", flush=True)
    assert rcx_pass, rcx_status

    # Step 5: Archive leaf-met24 outputs cleanly and promote ultimate-magic0 version
    arch = O / "pre-ultimate-magic0-archive-20261214"
    if not arch.exists():
        arch.mkdir()
        for fn in ("routed.odb", "routed.def", "routed.v", "block.lef", "physical.cdl", "route.guide", "antenna.rpt"):
            if (O / fn).exists():
                shutil.move(str(O / fn), str(arch / fn))
        for dn in ("rcx-tt-timing", "native-full-gds-check-v2", "complete-reference-lvs-20261125", "strict-native-acceptance-20261125", "native-gds-antenna-20261125", "activity-power"):
            if (O / dn).exists():
                shutil.move(str(O / dn), str(arch / dn))
        chk_ctrl = E / "GPU-used8-v8-final-checks-20261212"
        if chk_ctrl.exists():
            shutil.move(str(chk_ctrl), str(arch / "GPU-used8-v8-final-checks-20261212"))

    for src, dst in [
        ("routed-eco.odb", "routed.odb"),
        ("routed-eco.def", "routed.def"),
        ("routed-eco.v", "routed.v"),
        ("block-eco.lef", "block.lef"),
        ("physical-eco.cdl", "physical.cdl"),
        ("route-eco.guide", "route.guide"),
        ("antenna.rpt", "antenna.rpt"),
    ]:
        shutil.copy2(W / src, O / dst)
    shutil.copytree(rcx_dir, O / "rcx-tt-timing")

    state = json.loads((O / "status.json").read_text())
    state.update(
        status="PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING",
        actual_rcx_status="MACRO_ACTUAL_RCX_TT_TIMING_PASS",
        actual_rcx_setup_ns=float(maxslack[-1]),
        actual_rcx_hold_ns=float(minslack[-1]),
        routed_odb_sha256=sha(O / "routed.odb"),
        routed_def_sha256=sha(O / "routed.def"),
        routed_v_sha256=sha(O / "routed.v"),
        block_lef_sha256=sha(O / "block.lef"),
        physical_cdl_sha256=sha(O / "physical.cdl"),
        ultimate_magic0_closure=True,
        end_epoch=time.time(),
    )
    (O / "status.json").write_text(json.dumps(state, indent=2), encoding="utf-8")
    wstate["status"] = "PROMOTED_RUNNING_VERIFY_AND_SEAL"
    save_w()

    # Step 6: Chain full native DRC + LVS + strict negative controls + Magic antenna + VCD power + seal!
    rc2 = run([sys.executable, str(A / "verify_and_seal_used8_v8_20261212.py")], O / "verify_and_seal_ult_magic0.log", "step6-verify-seal", cwd=O)
    assert rc2 == 0, f"verify_and_seal exited with {rc2}"
    wstate["status"] = "ULTIMATE_MAGIC0_FULL_SEAL_COMPLETE"
    wstate["end_epoch"] = time.time()
    save_w()
    print("V8_ULTIMATE_MAGIC0_FULL_SEAL_COMPLETE!", flush=True)


if __name__ == "__main__":
    main()
