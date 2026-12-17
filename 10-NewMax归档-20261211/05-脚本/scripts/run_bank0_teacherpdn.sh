#!/bin/bash
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
W=/root/pr-bank0
pkill -f "route6.tcl" 2>/dev/null; sleep 2
# 教师确切 PDN 参数（从 6_final.def SPECIALNETS 反推）
cat > $W/pdn.tcl <<'PDN'
add_global_connection -net VDD -inst_pattern .* -pin_pattern VPB -power
add_global_connection -net VDD -inst_pattern .* -pin_pattern VPWR -power
add_global_connection -net VSS -inst_pattern .* -pin_pattern VGND -ground
global_connect
set_voltage_domain -name CORE -power VDD -ground VSS
define_pdn_grid -name stdcell -voltage_domains CORE
# met1 followpin: width 0.48, pitch 5.44 (= 2 rows)
add_pdn_stripe -grid stdcell -layer met1 -width 0.48 -pitch 5.44 -offset 0 -followpins
# met4 stripe: width 1.6, pitch 27.14, offset 37.26 (教师 x=37260 DBU 起)
add_pdn_stripe -grid stdcell -layer met4 -width 1.6 -pitch 27.14 -offset 37.26
add_pdn_connect -grid stdcell -layers "met1 met4"
pdngen
PDN
cat > $W/route7.tcl <<'TCL'
set_thread_count 2
read_lef -tech -library tech.lef
read_lef -library sky130.lef
read_liberty sky130.lib
read_verilog bank.v
link_design student_mini_cpu_rom_bank_00
read_sdc constraint.sdc
initialize_floorplan -die_area {0 0 300 300} -core_area {10.12 10.88 289.8 288.32} -site unithd
make_tracks
source pdn.tcl
puts "PDN_DONE"
set_wire_rc -signal -layer met2
set_wire_rc -clock -layer met4
place_pins -hor_layers met3 -ver_layers met2
global_placement -density 0.30
estimate_parasitics -placement
repair_design
puts "REPAIR_DONE"
detailed_placement
check_placement
clock_tree_synthesis -buf_list sky130_fd_sc_hd__clkbuf_4
detailed_placement
check_placement
set_propagated_clock [all_clocks]
set_routing_layers -signal met1-met4 -clock met2-met4
global_route
estimate_parasitics -global_routing
puts "PRE_DR_SLACK_MAX"; report_worst_slack -max
puts "PRE_DR_SLACK_MIN"; report_worst_slack -min
set block [ord::get_db_block]
foreach cand {one_ zero_} {
  set dnet [$block findNet $cand]
  if {$dnet != "NULL"} { $dnet setSigType SIGNAL; puts "ODB_FIXED: $cand" }
}
detailed_route -output_drc route.drc
puts "DRC_DONE"
check_antennas -report_file antenna.rpt
puts "POST_DR_SLACK_MAX"; report_worst_slack -max
puts "POST_DR_SLACK_MIN"; report_worst_slack -min
write_db routed.odb
write_def routed.def
write_verilog routed.v
puts "ROUTEB_BANK0_PR_DONE"
exit
TCL
cd $W
export LD_LIBRARY_PATH="$B/9-GPU复现/tools/openroad-08f67ee5ec/opt/or-tools/lib:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib/x86_64-linux-gnu:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib"
nohup "$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/bin/openroad" -no_init -exit route7.tcl > $W/pr7.log 2>&1 &
echo "LAUNCHED $!"
sleep 20
grep -E "PDN_DONE|REPAIR_DONE|ODB_FIXED|Start detail|Error|Number of violations" $W/pr7.log 2>/dev/null | head -8
tail -3 $W/pr7.log 2>/dev/null
