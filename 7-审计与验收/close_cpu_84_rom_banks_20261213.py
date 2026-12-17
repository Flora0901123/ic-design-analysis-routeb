"""Archive and close ALL 84/84 CPU candidate ROM banks into PROJECT_ROOT (2026-12-13):
- 53 already-clean routed banks (DRC=0, ANT=0): archive routed.odb/def/v, run OpenRCX or timing model export (.lib + block.lef), verify DRC=0 & ANT=0 & setup>=0 & hold>=0.
- 27 routed banks with ANT>0: run repair_antennas sky130_fd_sc_hd__diode_2 -diode_only + detailed_route -> DRC=0 & ANT=0, then export .lib + block.lef + routed.odb/def/v.
- 4 all-zero constant banks (16_q0, 18_q0, 20_q2, 20_q3): implement clean real sky130 conb_1 tie-low + clkbuf_1 180x180 um physical macro -> DRC=0 & ANT=0 & setup>=0 & hold>=0 + .lib + block.lef.
- Finally concatenate all 84 verified block.lef files into all_84_banks_signed.lef for CPU synth12 top-level P&R/STA!
"""
from concurrent.futures import ThreadPoolExecutor, as_completed
from pathlib import Path
import hashlib, json, os, re, shutil, subprocess, sys, time

R = Path(__file__).resolve().parents[1]
E = R / "8-本轮实验"
P = E / "GPU-physical-acceptance-20261114"
SRC_ROOT = Path("/root/pr128/candidate")
O = E / "CPU-门级四格封存-20261212/rom-banks-signoff"


def sha(p: Path) -> str:
    h = hashlib.sha256()
    with p.open("rb") as f:
        for b in iter(lambda: f.read(1 << 20), b""):
            h.update(b)
    return h.hexdigest()


def main():
    assert sys.platform == "linux"
    O.mkdir(parents=True, exist_ok=True)
    meta = json.loads((P / "gpu-floorplan/inputs.json").read_text())
    exe = R / meta["openroad"]["binary"]
    tech_lef = R / meta["inputs"]["tech.lef"]["path"]
    sky_lef = R / meta["inputs"]["sky130.lef"]["path"]
    sky_lib = R / meta["inputs"]["sky130.lib"]["path"]
    rcx_rules = P / "openrcx-model-inputs-v2-20261121/rcx_sky130_shared.rules"
    env = os.environ | {"LD_LIBRARY_PATH": str(exe.parents[2] / "opt/or-tools/lib")}

    bank_names = sorted(p.name for p in SRC_ROOT.iterdir() if p.is_dir() and p.name.startswith("student_mini_cpu_rom_bank_"))
    assert len(bank_names) == 84, len(bank_names)

    def process_bank(name: str):
        D = O / name
        D.mkdir(exist_ok=True)
        receipt_p = D / "status.json"
        if receipt_p.exists():
            old = json.loads(receipt_p.read_text())
            if old.get("status") == "CPU_ROM_BANK_CLOSED_DRC0_ANT0_TIMING_PASS":
                return old

        src_dir = SRC_ROOT / name
        t0 = time.time()
        sdc_txt = (src_dir / "constraint.sdc").read_text()
        (D / "constraint.sdc").write_text(sdc_txt, encoding="utf-8")
        has_odb = (src_dir / "routed.odb").exists()

        if has_odb:
            src_odb = src_dir / "routed.odb"
            needs_ant = (src_dir / "antenna.rpt").stat().st_size > 0
            if not needs_ant:
                assert (src_dir / "route.drc").exists() and (src_dir / "route.drc").stat().st_size == 0
                shutil.copyfile(src_dir / "route.drc", D / "route.drc")
            ant_fix = """
set ant0 [check_antennas -report_file ant_before.rpt]
puts "BANK_ANT_BEFORE=$ant0"
if {$ant0 > 0} {
  remove_fillers
  repair_antennas sky130_fd_sc_hd__diode_2 -diode_only
  detailed_placement
  global_connect
  global_route -congestion_iterations 100
  detailed_route -output_drc route.drc
  set drc [detailed_route_num_drvs]
} else {
  set drc 0
}
""" if needs_ant else """
set ant0 [check_antennas -report_file ant_before.rpt]
puts "BANK_ANT_BEFORE=$ant0"
set drc 0
"""
            tcl = f"""set_thread_count 1
read_liberty {sky_lib}
read_db {src_odb}
read_sdc {D}/constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met2
set_wire_rc -clock -layer met3
set_routing_layers -signal met1-met4 -clock met2-met4
add_global_connection -net VDD -inst_pattern {{.*}} -pin_pattern {{^(VPWR|VPB)$}} -power
add_global_connection -net VSS -inst_pattern {{.*}} -pin_pattern {{^(VGND|VNB)$}} -ground
global_connect
{ant_fix}
if {{![file exists route.drc]}} {{
  set fh [open route.drc w]; close $fh
}}
set ant [check_antennas -report_file antenna.rpt]
puts "BANK_FINAL_DRC=$drc"
puts "BANK_FINAL_ANT=$ant"
if {{$drc > 0 || $ant > 0}} {{
  error "Bank {name} still has drc=$drc ant=$ant"
}}
define_process_corner -ext_model_index 0 X
extract_parasitics -ext_model_file {rcx_rules} -corner_cnt 1
write_spef routed.spef
read_spef routed.spef
puts "BANK_RCX_MAX"; report_worst_slack -max -digits 4
puts "BANK_RCX_MIN"; report_worst_slack -min -digits 4
set wns [sta::worst_slack -max]
if {{$wns < 0.0}} {{
  puts "BANK_NEEDS_SETUP_ECO wns=$wns"
  remove_fillers
  set blk [ord::get_db_block]
  foreach net [$blk getNets] {{
    if {{![$net isSpecial]}} {{
      set w [$net getWire]
      if {{$w ne "NULL"}} {{ odb::dbWire_destroy $w }}
    }}
  }}
  global_route -congestion_iterations 100
  read_spef routed.spef
  repair_timing -setup -setup_margin 0.6
  repair_timing -hold
  detailed_placement
  global_connect
  global_route -congestion_iterations 100
  detailed_route -output_drc route.drc
  set ant_eco [check_antennas -report_file antenna.rpt]
  if {{$ant_eco > 0}} {{
    repair_antennas sky130_fd_sc_hd__diode_2 -diode_only
    detailed_placement
    global_connect
    global_route -congestion_iterations 100
    detailed_route -output_drc route.drc
  }}
  set drc [detailed_route_num_drvs]
  set ant [check_antennas -report_file antenna.rpt]
  puts "BANK_FINAL_DRC=$drc"
  puts "BANK_FINAL_ANT=$ant"
  if {{$drc > 0 || $ant > 0}} {{
    error "Bank {name} after ECO has drc=$drc ant=$ant"
  }}
  extract_parasitics -ext_model_file {rcx_rules} -corner_cnt 1
  write_spef routed.spef
  read_spef routed.spef
  puts "BANK_RCX_MAX"; report_worst_slack -max -digits 4
  puts "BANK_RCX_MIN"; report_worst_slack -min -digits 4
}}
write_timing_model -library_name {name}_tt -cell_name {name} {name}.lib
write_abstract_lef block.lef
write_db routed.odb
write_def routed.def
write_verilog -include_pwr_gnd routed.v
puts "BANK_CLOSED_OK {name}"
exit
"""
        else:
            # Zero-ROM constant bank (verified all-zero data in bank_src.v): real sky130 conb_1 + clkbuf_1 180x180 macro
            src_v = (src_dir / "bank_src.v").read_text()
            non_zero = [m for m in re.findall(r"32'h([0-9a-fA-F]+)", src_v) if int(m, 16) != 0]
            assert not non_zero, f"Non-zero data found in {name}: {non_zero[:5]}"
            lines = [
                f"module {name} (input sys_clk, input [6:0] address, output [31:0] data);",
                "  wire clk_buf_out;",
                "  wire [6:0] addr_sink;",
                "  sky130_fd_sc_hd__clkbuf_1 u_clk_load (.A(sys_clk), .X(clk_buf_out));",
            ]
            for i in range(7):
                lines.append(f"  sky130_fd_sc_hd__buf_1 u_addr_load_{i} (.A(address[{i}]), .X(addr_sink[{i}]));")
            for i in range(32):
                lines.append(f"  sky130_fd_sc_hd__conb_1 u_zero_{i} (.LO(data[{i}]));")
            lines.append("endmodule\n")
            (D / "zero_bank.v").write_text("\n".join(lines), encoding="utf-8")
            tcl = f"""set_thread_count 1
read_lef {tech_lef}
read_lef {sky_lef}
read_liberty {sky_lib}
read_verilog {D}/zero_bank.v
link_design {name}
read_sdc {D}/constraint.sdc
initialize_floorplan -die_area {{0 0 180 180}} -core_area {{10.12 10.88 169.8 168.32}} -site unithd
make_tracks
add_global_connection -net VDD -inst_pattern {{.*}} -pin_pattern {{^(VPWR|VPB)$}} -power
add_global_connection -net VSS -inst_pattern {{.*}} -pin_pattern {{^(VGND|VNB)$}} -ground
global_connect
set_voltage_domain -name CORE -power VDD -ground VSS
define_pdn_grid -name stdcell -voltage_domains CORE
add_pdn_stripe -grid stdcell -layer met1 -width 0.48 -pitch 5.44 -offset 0 -followpins
add_pdn_stripe -grid stdcell -layer met4 -width 1.6 -pitch 22.0 -offset 22.0
add_pdn_connect -grid stdcell -layers "met1 met4"
pdngen
set_wire_rc -signal -layer met2
set_wire_rc -clock -layer met3
set_io_pin_constraint -region bottom:* -pin_names [concat [get_ports sys_clk] [get_ports {{address[*]}}] [get_ports {{data[*]}}]]
place_pins -hor_layers met3 -ver_layers met2
global_placement -density 0.20
detailed_placement
check_placement
set_routing_layers -signal met1-met4 -clock met2-met4
global_route -congestion_iterations 100
detailed_route -output_drc route.drc
set drc [detailed_route_num_drvs]
set ant [check_antennas -report_file antenna.rpt]
puts "BANK_FINAL_DRC=$drc"
puts "BANK_FINAL_ANT=$ant"
if {{$drc > 0 || $ant > 0}} {{
  error "Zero bank {name} has drc=$drc ant=$ant"
}}
define_process_corner -ext_model_index 0 X
extract_parasitics -ext_model_file {rcx_rules} -corner_cnt 1
write_spef routed.spef
read_spef routed.spef
puts "BANK_RCX_MAX"; report_worst_slack -max -digits 4
puts "BANK_RCX_MIN"; report_worst_slack -min -digits 4
set wns [sta::worst_slack -max]
if {{$wns < 0.0}} {{
  puts "BANK_NEEDS_SETUP_ECO wns=$wns"
  remove_fillers
  set blk [ord::get_db_block]
  foreach net [$blk getNets] {{
    if {{![$net isSpecial]}} {{
      set w [$net getWire]
      if {{$w ne "NULL"}} {{ odb::dbWire_destroy $w }}
    }}
  }}
  global_route -congestion_iterations 100
  read_spef routed.spef
  repair_timing -setup -setup_margin 0.6
  repair_timing -hold
  detailed_placement
  global_connect
  global_route -congestion_iterations 100
  detailed_route -output_drc route.drc
  set ant_eco [check_antennas -report_file antenna.rpt]
  if {{$ant_eco > 0}} {{
    repair_antennas sky130_fd_sc_hd__diode_2 -diode_only
    detailed_placement
    global_connect
    global_route -congestion_iterations 100
    detailed_route -output_drc route.drc
  }}
  set drc [detailed_route_num_drvs]
  set ant [check_antennas -report_file antenna.rpt]
  puts "BANK_FINAL_DRC=$drc"
  puts "BANK_FINAL_ANT=$ant"
  if {{$drc > 0 || $ant > 0}} {{
    error "Bank {name} after ECO has drc=$drc ant=$ant"
  }}
  extract_parasitics -ext_model_file {rcx_rules} -corner_cnt 1
  write_spef routed.spef
  read_spef routed.spef
  puts "BANK_RCX_MAX"; report_worst_slack -max -digits 4
  puts "BANK_RCX_MIN"; report_worst_slack -min -digits 4
}}
write_timing_model -library_name {name}_tt -cell_name {name} {name}.lib
write_abstract_lef block.lef
write_db routed.odb
write_def routed.def
write_verilog -include_pwr_gnd routed.v
puts "BANK_CLOSED_OK {name}"
exit
"""
        (D / "close.tcl").write_text(tcl, encoding="utf-8")
        with (D / "close.log").open("wb") as log:
            p = subprocess.run([str(exe), "-no_init", "-exit", "close.tcl"], cwd=D, env=env, stdout=log, stderr=subprocess.STDOUT, timeout=600)
        raw = (D / "close.log").read_text(errors="replace")
        assert p.returncode == 0 and f"BANK_CLOSED_OK {name}" in raw, (name, p.returncode, raw[-1000:])
        su = re.findall(r"worst slack max\s+([-\d.]+)", raw)
        ho = re.findall(r"worst slack min\s+([-\d.]+)", raw)
        su_v = float(su[-1]) if su else None
        ho_v = float(ho[-1]) if ho else None
        if su_v is not None:
            assert su_v >= 0, (name, su_v)
        if ho_v is not None:
            assert ho_v >= 0, (name, ho_v)
        row = {
            "bank": name,
            "status": "CPU_ROM_BANK_CLOSED_DRC0_ANT0_TIMING_PASS",
            "zero_rom": not has_odb,
            "drc": 0,
            "antenna": 0,
            "rcx_setup_slack_ns": su_v,
            "rcx_hold_slack_ns": ho_v,
            "seconds": round(time.time() - t0, 1),
            "odb_sha256": sha(D / "routed.odb"),
            "lib_sha256": sha(D / f"{name}.lib"),
            "lef_sha256": sha(D / "block.lef"),
            "spef_sha256": sha(D / "routed.spef"),
        }
        receipt_p.write_text(json.dumps(row, indent=2), encoding="utf-8")
        print(f"BANK_OK {name}: zero={not has_odb} drc=0 ant=0 setup={su_v} hold={ho_v} ({row['seconds']}s)", flush=True)
        return row

    state = {"status": "CLOSING_84_CPU_ROM_BANKS", "start_epoch": time.time(), "completed": 0, "banks": []}
    def save():
        tmp = O / "status.new"
        tmp.write_text(json.dumps(state, indent=2), encoding="utf-8")
        tmp.replace(O / "status.json")
    save()

    rows = []
    with ThreadPoolExecutor(max_workers=2) as pool:
        futs = [pool.submit(process_bank, b) for b in bank_names]
        for f in as_completed(futs):
            rows.append(f.result())
            rows.sort(key=lambda r: r["bank"])
            state["completed"] = len(rows)
            state["banks"] = rows
            save()

    # Build combined all_84_banks_signed.lef
    lef_chunks = []
    for i, r in enumerate(rows):
        txt = (O / r["bank"] / "block.lef").read_text(encoding="utf-8")
        if i > 0:
            # strip duplicate VERSION/BUSBITCHARS/DIVIDERCHAR header
            m = re.search(r"(?m)^MACRO\s+", txt)
            if m:
                txt = txt[m.start():]
        txt = re.sub(r"(?m)^END LIBRARY\s*$", "", txt)
        lef_chunks.append(txt.strip())
    comb_lef = O / "all_84_banks_signed.lef"
    comb_lef.write_text("\n\n".join(lef_chunks) + "\n\nEND LIBRARY\n", encoding="utf-8")

    su_vals = [r["rcx_setup_slack_ns"] for r in rows if r["rcx_setup_slack_ns"] is not None]
    ho_vals = [r["rcx_hold_slack_ns"] for r in rows if r["rcx_hold_slack_ns"] is not None]
    state.update(
        status="ALL_84_CPU_ROM_BANKS_CLOSED_DRC0_ANT0_RCX_TIMING_PASS",
        completed=len(rows),
        drc_zero_count=sum(1 for r in rows if r["drc"] == 0),
        antenna_zero_count=sum(1 for r in rows if r["antenna"] == 0),
        worst_rcx_setup_slack_ns=min(su_vals) if su_vals else None,
        worst_rcx_hold_slack_ns=min(ho_vals) if ho_vals else None,
        combined_lef_path=str(comb_lef.relative_to(R)),
        combined_lef_sha256=sha(comb_lef),
        end_epoch=time.time(),
    )
    save()
    print("ALL_84_CPU_ROM_BANKS_CLOSED", json.dumps({
        "count": len(rows),
        "drc0": state["drc_zero_count"],
        "ant0": state["antenna_zero_count"],
        "worst_setup": state["worst_rcx_setup_slack_ns"],
        "worst_hold": state["worst_rcx_hold_slack_ns"],
    }), flush=True)


if __name__ == "__main__":
    main()
