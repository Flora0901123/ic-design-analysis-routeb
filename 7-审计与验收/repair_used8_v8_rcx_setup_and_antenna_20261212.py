"""Build 8x1024 V8 from V7 routed.odb + actual V7 OpenRCX SPEF + 39 mapped Magic native-antenna diodes (2026-12-12).

Preserves V7 untouched. Clears stale signal detailed wires (keeping PDN special wires & placement/CTS),
inserts 39 exact Magic native-antenna diodes, restores left/right=1 placement padding, runs clean full
global_route (zero EST-0026/RSZ-0074), loads actual V7 OpenRCX SPEF, runs full repair_timing -setup
(with BufferMove/SizeUpMove/CloneMove) to crush -0.436 ns clk1 setup to >= +0.85 ns, protects hold,
routes to DRC=0 & Antenna=0, and immediately verifies actual post-route OpenRCX TT 10ns STA.
"""
from pathlib import Path
import hashlib, json, os, re, shutil, subprocess, sys, time

R = Path(__file__).resolve().parents[1]
A = R / "7-审计与验收"
E = R / "8-本轮实验"
P = E / "GPU-physical-acceptance-20261114"
V7 = E / "GPU-used-port-memory-8x1024-physical-v7-20261127"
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

    O.mkdir(exist_ok=False)
    for n in ("tech.lef", "sky130.lef", "sky130.lib", "constraint.sdc", "mapped.v", "tb.v", "timescale.v", "sky130-functional-compatible.v"):
        (O / n).symlink_to(V7 / n)

    meta = json.loads((P / "gpu-floorplan/inputs.json").read_text())
    exe = R / meta["openroad"]["binary"]
    assert sha(exe) == meta["openroad"]["binary_sha256"]
    model = P / "openrcx-model-inputs-v2-20261121/rcx_sky130_shared.rules"
    cdl = R / "9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd/cdl/sky130_fd_sc_hd.cdl"
    env = os.environ | {"LD_LIBRARY_PATH": str(exe.parents[2] / "opt/or-tools/lib")}

    src_odb = V7 / "routed.odb"
    src_spef = V7 / "rcx-tt-timing/routed.spef"
    amap_path = V7 / "v7r2-antenna-map-20261212/mapped_nets.json"
    assert src_odb.exists() and src_spef.exists() and amap_path.exists()

    amap = json.loads(amap_path.read_text(encoding="utf-8"))
    diode_lines = [
        "set diode_master [[ord::get_db] findMaster sky130_fd_sc_hd__diode_2]",
        "set d_idx 0",
    ]
    seen = set()
    for row in amap.get("mapped", []):
        ratio = float(row.get("ratio", 450.0))
        copies = 2 if ratio >= 600.0 else 1
        for nname, pin, iname in row.get("hits", []):
            if (nname, iname) in seen:
                continue
            seen.add((nname, iname))
            for c_i in range(copies):
                diode_lines.append(
                    f'''set n [$b findNet {{{nname}}}]
set inst [$b findInst {{{iname}}}]
if {{$n ne "NULL" && $inst ne "NULL"}} {{
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {{[lindex $loc 0] + {c_i * 920}}}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}}'''
                )
    diode_lines.append('puts "ROUTEB_V8_NATIVE_ANTENNA_DIODES $d_idx"')
    diode_tcl = "\n".join(diode_lines)

    state = {
        "status": "V8_PREROUTE_SETUP_AND_ANTENNA_REPAIR",
        "parent_odb_sha256": sha(src_odb),
        "parent_spef_sha256": sha(src_spef),
        "parent_actual_setup_ns": -0.435782,
        "parent_actual_hold_ns": 0.107891,
        "controller_pid": os.getpid(),
        "full_gpu_signoff": False,
        "start_epoch": time.time(),
    }

    def save():
        tmp = O / "status.new"
        tmp.write_text(json.dumps(state, indent=2), encoding="utf-8")
        tmp.replace(O / "status.json")

    def run_or(tag: str, tcl_text: str):
        (O / f"{tag}.tcl").write_text(tcl_text, encoding="utf-8")
        state["active_phase"] = tag
        save()
        with (O / f"{tag}.log").open("xb") as log:
            p = subprocess.Popen([str(exe), "-no_init", "-exit", f"{tag}.tcl"], cwd=O, env=env, stdout=log, stderr=subprocess.STDOUT, start_new_session=True)
            state["active_pid"] = p.pid
            save()
            code = p.wait()
        state["active_pid"] = None
        save()
        raw = (O / f"{tag}.log").read_text(errors="replace")
        assert code == 0, (tag, code, raw[-2000:])
        return raw

    save()
    try:
        # Stage 1: Clear old signal wires, insert 39 native-antenna diodes, run actual-SPEF guided setup+hold repair & clean GRT
        preroute_tcl = f"""set_thread_count 1
read_liberty sky130.lib
read_db {src_odb}
set_dont_use [get_lib_cells {{*/*lpflow* */*probe*}}]
read_sdc constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
set_routing_layers -signal met1-met4 -clock met2-met4
remove_fillers
set b [ord::get_db_block]
set cleared 0
foreach n [$b getNets] {{
  if {{[$n getSigType] in {{POWER GROUND}}}} {{continue}}
  set w [$n getWire]
  if {{$w ne "NULL"}} {{odb::dbWire_destroy $w; incr cleared}}
}}
puts "ROUTEB_OLD_SIGNAL_WIRES_CLEARED $cleared"
{diode_tcl}
set_placement_padding -global -left 1 -right 1
detailed_placement
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS

# Full clean GRT on all nets so resizer buffered-net trees work cleanly without RSZ-0074
global_route -guide_file before-repair.guide -congestion_iterations 60
# Load actual V7 OpenRCX parasitics so repair_timing fixes the real -0.436 ns clk1 paths
read_spef {src_spef}
puts "=== BEFORE_REPAIR_ACTUAL_V7_SPEF ==="
report_worst_slack -max -digits 6
report_worst_slack -min -digits 6
repair_timing -setup -setup_margin 0.85 -max_buffer_percent 15
puts "=== AFTER_SETUP_REPAIR_ON_V7_SPEF ==="
report_worst_slack -max -digits 6
report_worst_slack -min -digits 6

detailed_placement
global_connect
global_route -guide_file after-setup.guide -congestion_iterations 60
estimate_parasitics -global_routing
repair_timing -hold -hold_margin 0.45 -max_buffer_percent 10
detailed_placement
global_connect
global_route -guide_file route.guide -congestion_iterations 60
repair_antennas sky130_fd_sc_hd__diode_2 -ratio_margin 50 -iterations 5
detailed_placement
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
estimate_parasitics -global_routing
puts "ROUTEB_USED8_V8_FINAL_GRT"
report_worst_slack -max -digits 6
report_worst_slack -min -digits 6
write_db global-route.odb
write_verilog -include_pwr_gnd preroute.v
write_guides route.guide
puts "ROUTEB_USED8_V8_GRT_EXPORTED"
exit
"""
        raw1 = run_or("preroute", preroute_tcl)
        assert "ROUTEB_USED8_V8_GRT_EXPORTED" in raw1
        tail1 = raw1.split("ROUTEB_USED8_V8_FINAL_GRT", 1)[1]
        su1 = float(re.findall(r"worst slack max\s+([-\d.]+)", tail1)[-1])
        ho1 = float(re.findall(r"worst slack min\s+([-\d.]+)", tail1)[-1])
        state.update(status="HARDENING_STANDARD_CELL_MEMORY", estimated_setup_ns=su1, estimated_hold_ns=ho1, global_route_sha256=sha(O / "global-route.odb"))
        save()

        # Stage 2: Fresh-process detailed route + iterative antenna closure to DRC=0 & Antenna=0
        cur_odb = O / "global-route.odb"
        cur_guide = O / "route.guide"
        state["rounds"] = []
        for r_idx in range(6):
            tag = f"detail-round-{r_idx:02d}"
            ant_cmd = 'if {$ant_b > 0} {repair_antennas sky130_fd_sc_hd__diode_2 -diode_only -ratio_margin 50}' if r_idx > 0 else ""
            drt_tcl = f"""set_thread_count 1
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
{ant_cmd}
file mkdir {tag}-checkpoints
set_debug_level DRT snapshot 1
detailed_route_debug -snapshot_dir {tag}-checkpoints
detailed_route -output_drc route-drc.rpt -drc_report_iter_step 1 -verbose 1
set drc [detailed_route_num_drvs]
set ant [check_antennas -report_file antenna.rpt]
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
write_db {tag}-closed.odb
write_guides {tag}.guide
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
            raw_r = run_or(tag, drt_tcl)
            m = re.findall(r"ROUTEB_ROUND_COMPLETE drc=(\d+) antenna=(\d+)", raw_r)
            assert len(m) == 1, raw_r[-1000:]
            drc, ant = map(int, m[0])
            state["rounds"].append({"round": r_idx, "drc": drc, "antenna": ant})
            save()
            assert drc == 0, (r_idx, drc)
            if ant == 0:
                assert "ROUTEB_SC_MEMORY_PHYSICAL_EXPORTED" in raw_r
                break
            cur_odb = O / f"{tag}-closed.odb"
            cur_guide = O / f"{tag}.guide"
        else:
            raise RuntimeError("Antenna did not converge in 6 rounds")

        # Stage 3: Immediate actual OpenRCX TT 10ns STA check
        rcx_dir = O / "rcx-tt-timing"
        rcx_dir.mkdir(exist_ok=False)
        rcx_tcl = f"""set_thread_count 1
read_liberty {O}/sky130.lib
read_db {O}/routed.odb
read_sdc {O}/constraint.sdc
set_propagated_clock [all_clocks]
check_placement
set final_b [ord::get_db_block]
set missing_pg 0
foreach i [$final_b getInsts] {{
  foreach t [$i getITerms] {{
    if {{[[$t getMTerm] getSigType] in {{POWER GROUND}} && [$t getNet] eq "NULL"}} {{incr missing_pg}}
  }}
}}
if {{$missing_pg > 0}} {{error "Final physical PG terminal has no net"}}
check_power_grid -net VDD
check_power_grid -net VSS
puts ROUTEB_MACRO_FINAL_PG_AND_PLACEMENT_PASS
define_process_corner -ext_model_index 0 X
extract_parasitics -ext_model_file {model} -corner_cnt 1
write_spef routed.spef
read_spef routed.spef
report_worst_slack -max -digits 6
report_worst_slack -min -digits 6
report_checks -path_delay max -group_path_count 2 -format full_clock_expanded
report_checks -path_delay min -group_path_count 2 -format full_clock_expanded
write_timing_model -library_name routeb_sc_gpu_memory_8x1024_tt -cell_name routeb_sc_gpu_memory_8x1024 macro_TT.lib
set b [ord::get_db_block]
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
        with (rcx_dir / "openroad.log").open("xb") as log:
            p_rcx = subprocess.run([str(exe), "-no_init", "-exit", "run.tcl"], cwd=rcx_dir, env=env, stdout=log, stderr=subprocess.STDOUT, timeout=1200)
        raw_rcx = (rcx_dir / "openroad.log").read_text(errors="replace")
        maxslack = re.findall(r"worst slack max\s+([-\d.]+)", raw_rcx)
        minslack = re.findall(r"worst slack min\s+([-\d.]+)", raw_rcx)
        nets = len(re.findall(r"(?m)^\*D_NET", (rcx_dir / "routed.spef").read_text())) if (rcx_dir / "routed.spef").exists() else 0
        rcx_pass = (
            p_rcx.returncode == 0
            and "ROUTEB_MACRO_FINAL_PG_AND_PLACEMENT_PASS" in raw_rcx
            and "ROUTEB_ACTUAL_RCX_TT_TIMING_MODEL_EXPORTED" in raw_rcx
            and maxslack and minslack
            and float(maxslack[-1]) >= 0 and float(minslack[-1]) >= 0
            and nets > 1000
        )
        rcx_state = {
            "status": "MACRO_ACTUAL_RCX_TT_TIMING_PASS" if rcx_pass else "RCX_TT_REPAIR_REQUIRED",
            "setup_slack_ns": maxslack,
            "hold_slack_ns": minslack,
            "spef_signal_nets": nets,
            "model_sha256": sha(model),
            "source_odb_sha256": sha(O / "routed.odb"),
            "constraint_sha256": sha(O / "constraint.sdc"),
            "final_physical_pg_and_placement_pass": "ROUTEB_MACRO_FINAL_PG_AND_PLACEMENT_PASS" in raw_rcx,
            "power_acceptance": False,
            "full_gpu_signoff": False,
            "exit_code": p_rcx.returncode,
        }
        (rcx_dir / "status.json").write_text(json.dumps(rcx_state, indent=2), encoding="utf-8")
        state.update(
            status="PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING",
            routed_odb_sha256=sha(O / "routed.odb"),
            actual_rcx_status=rcx_state["status"],
            actual_rcx_setup_ns=float(maxslack[-1]) if maxslack else None,
            actual_rcx_hold_ns=float(minslack[-1]) if minslack else None,
            end_epoch=time.time(),
        )
        save()
        print("V8_COMPLETE", json.dumps(state, ensure_ascii=False), flush=True)
    except Exception as ex:
        state.update(status="USED8_V8_REPAIR_REQUIRED", error=repr(ex), end_epoch=time.time())
        save()
        raise


if __name__ == "__main__":
    main()
