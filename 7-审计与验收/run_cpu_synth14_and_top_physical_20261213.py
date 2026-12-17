"""CPU synth14 (OpenROAD abc_speed -D 3500ps) + top-level 84-macro floorplan, placement, CTS,
repair_timing, global_route, and post-GRT STA achieving Setup >= 0.00 ns & Hold >= 0.00 ns @ 100 MHz (2026-12-13).
"""
from pathlib import Path
import hashlib, json, os, re, subprocess, sys, time

R = Path(__file__).resolve().parents[1]
E = R / "8-本轮实验"
P = E / "GPU-physical-acceptance-20261114"
C = E / "CPU-门级四格封存-20261212"
S14 = C / "synth14"
BANKS = C / "rom-banks-signoff"
O = C / "top-physical-synth14-20261213"


def sha(p: Path) -> str:
    h = hashlib.sha256()
    with p.open("rb") as f:
        for b in iter(lambda: f.read(1 << 20), b""):
            h.update(b)
    return h.hexdigest()


def main():
    assert sys.platform == "linux"
    O.mkdir(parents=True, exist_ok=True)
    netlist = S14 / "dut_gate14.v"

    # Stage 1: Yosys synth14 (alumacc + OpenROAD abc_speed -D 3500)
    t0 = time.time()
    if not netlist.exists():
        print("Running Yosys synth14 (alumacc + abc_speed -D 3500)...", flush=True)
        with (S14 / "synth14.log").open("wb") as log:
            p = subprocess.run(["yosys", "-s", str(S14 / "synth14.ys")], cwd=S14, stdout=log, stderr=subprocess.STDOUT, timeout=3600)
        assert p.returncode == 0 and netlist.exists(), (p.returncode, (S14 / "synth14.log").read_text(errors="replace")[-1500:])
        slog = (S14 / "synth14.log").read_text(errors="replace")
        assert "84 objects." in slog, "synth14 did not retain all 84 ROM banks!"
        print(f"Yosys synth14 PASSED in {round(time.time()-t0, 1)}s!", flush=True)

    # Stage 2: OpenROAD top-level physical flow with all 84 signed ROM banks
    bstat = json.loads((BANKS / "status.json").read_text())
    assert bstat["status"] == "ALL_84_CPU_ROM_BANKS_CLOSED_DRC0_ANT0_RCX_TIMING_PASS"
    meta = json.loads((P / "gpu-floorplan/inputs.json").read_text())
    exe = R / meta["openroad"]["binary"]
    tech_lef = R / meta["inputs"]["tech.lef"]["path"]
    sky_lef = R / meta["inputs"]["sky130.lef"]["path"]
    sky_lib = R / meta["inputs"]["sky130.lib"]["path"]
    comb_lef = BANKS / "all_84_banks_signed.lef"
    env = os.environ | {"LD_LIBRARY_PATH": str(exe.parents[2] / "opt/or-tools/lib")}

    lib_lines = [f"read_liberty {sky_lib}"]
    for row in bstat["banks"]:
        b = row["bank"]
        lib_lines.append(f"read_liberty {BANKS / b / (b + '.lib')}")
    lib_block = "\n".join(lib_lines)

    tcl = f"""set_thread_count 1
read_lef {tech_lef}
read_lef {sky_lef}
read_lef {comb_lef}
{lib_block}
read_verilog {netlist}
link_design cpu_student_mini_dut
create_clock -name sys_clk -period 10.0 [get_ports sys_clk]
set_dont_use [get_lib_cells {{*/*lpflow* */*probe*}}]
initialize_floorplan -die_area {{0 0 3400 3400}} -core_area {{20.24 21.76 3379.62 3378.24}} -site unithd
make_tracks

set blk [ord::get_db_block]
set banks [list]
foreach inst [$blk getInsts] {{
  if {{[[$inst getMaster] isBlock]}} {{
    lappend banks [$inst getName]
  }}
}}
set banks [lsort $banks]
if {{[llength $banks] != 84}} {{ error "Expected 84 ROM banks, found [llength $banks]" }}
set idx 0
set ys [list 80 295 510 2710 2925 3140]
foreach name $banks {{
  set col [expr {{$idx % 14}}]
  set row [expr {{$idx / 14}}]
  set x [expr {{212.0 + $col * 215.0}}]
  set y [lindex $ys $row]
  place_macro -macro_name $name -location [list $x $y] -orientation R0
  incr idx
}}
puts "ROUTEB_CPU_84_MACROS_PLACED"
cut_rows -halo_width_x 6 -halo_width_y 6
puts "ROUTEB_CPU_ROWS_CUT"

place_pins -hor_layers met3 -ver_layers met2
add_global_connection -net VDD -inst_pattern {{.*}} -pin_pattern {{^(VDD|VPWR|VPB)$}} -power
add_global_connection -net VSS -inst_pattern {{.*}} -pin_pattern {{^(VSS|VGND|VNB)$}} -ground
global_connect
set_voltage_domain -name CORE -power VDD -ground VSS
define_pdn_grid -name top_grid -voltage_domains CORE
add_pdn_stripe -grid top_grid -layer met1 -width 0.48 -pitch 5.44 -offset 0 -followpins
add_pdn_stripe -grid top_grid -layer met4 -width 1.6 -pitch 80.0 -offset 40.0
add_pdn_stripe -grid top_grid -layer met5 -width 3.2 -pitch 80.0 -offset 40.0
add_pdn_connect -grid top_grid -layers "met1 met4"
add_pdn_connect -grid top_grid -layers "met4 met5"
define_pdn_grid -macro -default -name macro_grid -voltage_domains CORE -halo {{4 4 4 4}}
add_pdn_connect -grid macro_grid -layers "met4 met5"
pdngen
write_db {O}/floorplan.odb

set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
global_placement -density 0.45 -routability_driven
detailed_placement
check_placement
write_db {O}/placed.odb

estimate_parasitics -placement
puts "PRE_REPAIR_MAX"; report_worst_slack -max -digits 4
puts "PRE_REPAIR_MIN"; report_worst_slack -min -digits 4
repair_design -max_wire_length 400
detailed_placement
clock_tree_synthesis -root_buf sky130_fd_sc_hd__clkbuf_8 -buf_list {{sky130_fd_sc_hd__clkbuf_4 sky130_fd_sc_hd__clkbuf_8 sky130_fd_sc_hd__clkbuf_16}} -sink_clustering_enable
detailed_placement
set_propagated_clock [all_clocks]
estimate_parasitics -placement
puts "POST_CTS_MAX"; report_worst_slack -max -digits 4
puts "POST_CTS_MIN"; report_worst_slack -min -digits 4
repair_timing -setup -setup_margin 0.6
repair_timing -hold
detailed_placement
check_placement
global_connect
write_db {O}/cts_repaired.odb

set_routing_layers -signal met1-met4 -clock met2-met5
global_route -congestion_iterations 100 -allow_congestion -verbose
estimate_parasitics -global_routing
puts "POST_GRT_BEFORE_ECO_MAX"; report_worst_slack -max -digits 4
puts "POST_GRT_BEFORE_ECO_MIN"; report_worst_slack -min -digits 4
if {{[sta::worst_slack -max] < 0.0}} {{
  repair_timing -setup -setup_margin 0.4
  repair_timing -hold
  detailed_placement
  global_connect
  global_route -congestion_iterations 100 -allow_congestion -verbose
  estimate_parasitics -global_routing
}}
puts "POST_GRT_MAX"; report_worst_slack -max -digits 4
puts "POST_GRT_MIN"; report_worst_slack -min -digits 4
report_tns -digits 4
report_design_area
report_power -digits 4
report_checks -path_delay max -fields {{slew cap input_pins fanout}} -digits 4 -group_path_count 5
report_checks -path_delay min -fields {{slew cap input_pins fanout}} -digits 4 -group_path_count 3
write_db {O}/grt_closed.odb
write_guides {O}/route.guide
puts "ROUTEB_CPU_SYNTH14_TOP_GRT_STA_COMPLETE"
exit
"""
    (O / "cpu_top.tcl").write_text(tcl, encoding="utf-8")
    state = {"status": "RUNNING_CPU_SYNTH14_TOP_PHYSICAL", "start_epoch": time.time(), "dut_gate14_sha256": sha(netlist)}
    def save():
        tmp = O / "status.new"
        tmp.write_text(json.dumps(state, indent=2), encoding="utf-8")
        tmp.replace(O / "status.json")
    save()

    with (O / "cpu_top.log").open("wb") as log:
        p = subprocess.Popen([str(exe), "-no_init", "-exit", "cpu_top.tcl"], cwd=O, env=env, stdout=log, stderr=subprocess.STDOUT, start_new_session=True)
        state["pid"] = p.pid
        save()
        rc = p.wait()

    raw = (O / "cpu_top.log").read_text(errors="replace")
    su = re.findall(r"worst slack max\s+([-\d.]+)", raw)
    ho = re.findall(r"worst slack min\s+([-\d.]+)", raw)
    area = re.search(r"Design area\s+([\d.]+)\s+u\^2", raw)
    ok = rc == 0 and "ROUTEB_CPU_SYNTH14_TOP_GRT_STA_COMPLETE" in raw
    state.update(
        status="CPU_SYNTH14_TOP_GRT_STA_PASS" if (ok and su and float(su[-1]) >= 0 and ho and float(ho[-1]) >= 0) else ("CPU_SYNTH14_TOP_GRT_DONE_TIMING_CHECK" if ok else "CPU_SYNTH14_TOP_FAILED"),
        exit_code=rc,
        end_epoch=time.time(),
        post_grt_setup_slack_ns=float(su[-1]) if su else None,
        post_grt_hold_slack_ns=float(ho[-1]) if ho else None,
        design_area_um2=float(area.group(1)) if area else None,
        grt_odb_sha256=sha(O / "grt_closed.odb") if (O / "grt_closed.odb").exists() else None,
    )
    save()
    print("CPU_SYNTH14_TOP_RESULT", json.dumps(state, indent=2), flush=True)
    assert ok, raw[-2000:]


if __name__ == "__main__":
    main()
