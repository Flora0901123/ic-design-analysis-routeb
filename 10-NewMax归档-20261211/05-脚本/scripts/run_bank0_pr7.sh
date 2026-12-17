#!/bin/bash
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
W=/root/pr-bank0
# 停掉卡住的
pkill -f "route3.tcl" 2>/dev/null
sleep 2
cat > $W/route4.tcl <<'TCL'
set_thread_count 2
read_lef -tech -library tech.lef
read_lef -library sky130.lef
read_liberty sky130.lib
read_verilog bank.v
link_design student_mini_cpu_rom_bank_00
read_sdc constraint.sdc
initialize_floorplan -die_area {0 0 500 500} -core_area {10 10 490 490} -site unithd
make_tracks
set_wire_rc -signal -layer met2
set_wire_rc -clock -layer met4
place_pins -hor_layers met3 met4 -ver_layers met2 met3
global_placement -density 0.20
estimate_parasitics -placement
repair_design
detailed_placement
check_placement
clock_tree_synthesis -buf_list sky130_fd_sc_hd__clkbuf_4
detailed_placement
check_placement
set_propagated_clock [all_clocks]
set_routing_layers -signal met1-met5 -clock met2-met4
global_route
estimate_parasitics -global_routing
puts "PRE_DR_SLACK_MAX"; report_worst_slack -max
puts "PRE_DR_SLACK_MIN"; report_worst_slack -min
# 修复 tie net (odb API，set_net_type 不存在)
set block [ord::get_db_block]
foreach cand {one_ zero_} {
  set dnet [$block findNet $cand]
  if {$dnet != "NULL"} { $dnet setSigType SIGNAL; puts "ODB_FIXED: $cand -> [$dnet getSigType]" }
}
detailed_route -output_drc route.drc -droute_end_iterations 15
puts "DRC_REPORT_DONE"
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
nohup "$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/bin/openroad" -no_init -exit route4.tcl > $W/pr4.log 2>&1 &
echo "LAUNCHED pid=$!"
sleep 3
ps -eo pid,args | grep route4.tcl | grep -v grep | head -2
