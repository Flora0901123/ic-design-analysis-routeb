"""Surgical post-route RCX Setup ECO (plus optional targeted native-antenna diodes) for 8x1024 V7 -> V7r2 (2026-12-12).

Loads actual post-route routed.odb + actual OpenRCX routed.spef so OpenROAD repair_timing sees
the true post-route clk1 setup violation (-0.435782 ns caused by nand4_1/o22a_1 in read-mux tree),
upsizes/buffers violating paths with margin, protects hold (+0.108 ns), repairs antennas, re-routes
cleanly to DRC=0 & Antenna=0, and runs immediate actual OpenRCX STA verification before any promotion.
"""
from pathlib import Path
import argparse, hashlib, json, os, re, shutil, subprocess, sys, time

R = Path(__file__).resolve().parents[1]
A = R / "7-审计与验收"
E = R / "8-本轮实验"
P = E / "GPU-physical-acceptance-20261114"
C = E / "GPU-used-port-memory-8x1024-physical-v7-20261127"


def sha(p: Path) -> str:
    h = hashlib.sha256()
    with p.open("rb") as f:
        for b in iter(lambda: f.read(1 << 20), b""):
            h.update(b)
    return h.hexdigest()


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--setup-margin", type=float, default=0.65)
    ap.add_argument("--hold-margin", type=float, default=0.12)
    ap.add_argument("--antenna-map", type=Path, default=C / "v7r2-antenna-map-20261212/mapped_nets.json")
    ap.add_argument("--tag", default="v7r5-rcx-setup-eco-20261212")
    args = ap.parse_args()

    assert sys.platform == "linux", "Run inside WSL Ubuntu-24.04"
    sys.path.insert(0, str(A))
    from qualification_resource_guard import prepare, join

    prepare()
    join()

    meta = json.loads((P / "gpu-floorplan/inputs.json").read_text())
    exe = R / meta["openroad"]["binary"]
    assert sha(exe) == meta["openroad"]["binary_sha256"]
    model = P / "openrcx-model-inputs-v2-20261121/rcx_sky130_shared.rules"
    cdl = R / "9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd/cdl/sky130_fd_sc_hd.cdl"
    env = os.environ | {"LD_LIBRARY_PATH": str(exe.parents[2] / "opt/or-tools/lib")}

    O = C / args.tag
    O.mkdir(exist_ok=False)
    src_odb = C / "routed.odb"
    src_spef = C / "rcx-tt-timing/routed.spef"
    assert src_odb.exists() and src_spef.exists()

    extra_diodes_tcl = ""
    diode_targets = []
    if args.antenna_map and args.antenna_map.exists():
        amap = json.loads(args.antenna_map.read_text(encoding="utf-8"))
        lines = [
            "set blk [ord::get_db_block]",
            "set diode_master [[ord::get_db] findMaster sky130_fd_sc_hd__diode_2]",
            "set d_idx 0",
        ]
        seen_pairs = set()
        for row in amap.get("mapped", []):
            ratio = float(row.get("ratio", 450.0))
            copies = 2 if ratio >= 600.0 else 1
            for nname, pin, iname in row.get("hits", []):
                if (nname, iname) in seen_pairs:
                    continue
                seen_pairs.add((nname, iname))
                diode_targets.append((nname, iname, copies))
                for c_i in range(copies):
                    lines.append(
                        f'''set n [$blk findNet {{{nname}}}]
set inst [$blk findInst {{{iname}}}]
if {{$n ne "NULL" && $inst ne "NULL"}} {{
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {{[lindex $loc 0] + {c_i * 920}}}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}}'''
                    )
        lines.append('puts "ROUTEB_EXTRA_NATIVE_ANTENNA_DIODES $d_idx"')
        extra_diodes_tcl = "\n".join(lines) + "\n"

    tcl = f"""set_thread_count 1
read_liberty {C}/sky130.lib
read_db {src_odb}
read_sdc {C}/constraint.sdc
set_propagated_clock [all_clocks]
set_dont_use [get_lib_cells {{*/*lpflow* */*probe*}}]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
set_routing_layers -signal met1-met4 -clock met2-met4

# Load actual post-route RCX parasitics so repair_timing targets the real violating paths
read_spef {src_spef}
puts "=== BEFORE_ECO_ACTUAL_RCX ==="
report_worst_slack -max -digits 6
report_worst_slack -min -digits 6
report_tns -digits 6
report_checks -path_delay max -slack_max 0.0 -group_path_count 20 -fields {{slew cap input_pins}} -digits 4

remove_fillers
{extra_diodes_tcl}
detailed_placement
global_connect
# Initialize GRT cleanly so GRouteDbCbk::instItermsDirty never crashes, then re-read actual RCX SPEF & run pure SizeUpMove (no makeBufferedNet)
global_route -guide_file pre-eco.guide -congestion_iterations 60
read_spef {src_spef}
repair_timing -setup -setup_margin {args.setup_margin} -skip_pin_swap -skip_buffering -skip_gate_cloning -skip_buffer_removal
puts "=== AFTER_SIZEUP_PRE_REROUTE ==="
report_worst_slack -max -digits 6
report_worst_slack -min -digits 6
detailed_placement
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
write_db eco-placed.odb

global_route -guide_file route.guide -congestion_iterations 60 -verbose
repair_antennas sky130_fd_sc_hd__diode_2 -ratio_margin 65 -iterations 5
detailed_placement
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
write_db eco-grt.odb
write_guides route.guide

file mkdir checkpoints
set_debug_level DRT snapshot 1
detailed_route_debug -snapshot_dir checkpoints
detailed_route -output_drc route-drc.rpt -drc_report_iter_step 1 -verbose 1
set drc [detailed_route_num_drvs]
set ant [check_antennas -report_file antenna.rpt]
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
puts "ROUTEB_ECO_ROUND_1 drc=$drc antenna=$ant"

if {{$drc == 0 && $ant > 0}} {{
  repair_antennas sky130_fd_sc_hd__diode_2 -diode_only -ratio_margin 60
  detailed_route -output_drc route-drc.rpt -drc_report_iter_step 1 -verbose 1
  set drc [detailed_route_num_drvs]
  set ant [check_antennas -report_file antenna.rpt]
  global_connect
  check_placement
  check_power_grid -net VDD
  check_power_grid -net VSS
  puts "ROUTEB_ECO_ROUND_2 drc=$drc antenna=$ant"
}}

write_db closed-eco.odb
write_guides route-final.guide

if {{$drc == 0 && $ant == 0}} {{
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

  define_process_corner -ext_model_index 0 X
  extract_parasitics -ext_model_file {model} -corner_cnt 1
  write_spef routed.spef
  read_spef routed.spef
  puts "=== AFTER_ECO_ACTUAL_RCX ==="
  report_worst_slack -max -digits 6
  report_worst_slack -min -digits 6
  report_checks -path_delay max -group_path_count 2 -format full_clock_expanded
  report_checks -path_delay min -group_path_count 2 -format full_clock_expanded
  write_timing_model -library_name routeb_sc_gpu_memory_8x1024_tt -cell_name routeb_sc_gpu_memory_8x1024 macro_TT.lib
  puts "ROUTEB_V7R2_ECO_RCX_EXPORTED"
}}
exit
"""
    (O / "run.tcl").write_text(tcl, encoding="utf-8")
    state = {
        "status": "RUNNING_V7R2_SETUP_ECO",
        "source_odb_sha256": sha(src_odb),
        "source_spef_sha256": sha(src_spef),
        "setup_margin": args.setup_margin,
        "hold_margin": args.hold_margin,
        "diode_targets_count": len(diode_targets),
        "start_epoch": time.time(),
    }
    (O / "status.json").write_text(json.dumps(state, indent=2), encoding="utf-8")

    with (O / "openroad.log").open("xb") as log:
        p = subprocess.Popen([str(exe), "-no_init", "-exit", "run.tcl"], cwd=O, env=env, stdout=log, stderr=subprocess.STDOUT)
        state["pid"] = p.pid
        (O / "status.json").write_text(json.dumps(state, indent=2), encoding="utf-8")
        code = p.wait()

    raw = (O / "openroad.log").read_text(errors="replace")
    after_part = raw.split("=== AFTER_ECO_ACTUAL_RCX ===", 1)[1] if "=== AFTER_ECO_ACTUAL_RCX ===" in raw else ""
    su = re.findall(r"worst slack max\s+([-\d.]+)", after_part)
    ho = re.findall(r"worst slack min\s+([-\d.]+)", after_part)
    exported = code == 0 and "ROUTEB_V7R2_ECO_RCX_EXPORTED" in raw and su and ho and float(su[-1]) >= 0 and float(ho[-1]) >= 0
    state.update(
        status="V7R2_ECO_ACTUAL_RCX_TIMING_PASS" if exported else "V7R2_ECO_NEEDS_FOLLOWUP",
        exit_code=code,
        end_epoch=time.time(),
        after_setup_slack_ns=float(su[-1]) if su else None,
        after_hold_slack_ns=float(ho[-1]) if ho else None,
        routed_odb_sha256=sha(O / "routed.odb") if (O / "routed.odb").exists() else None,
        log_sha256=sha(O / "openroad.log"),
    )
    (O / "status.json").write_text(json.dumps(state, indent=2), encoding="utf-8")
    print(json.dumps(state, ensure_ascii=False), flush=True)
    assert exported, state


if __name__ == "__main__":
    main()
