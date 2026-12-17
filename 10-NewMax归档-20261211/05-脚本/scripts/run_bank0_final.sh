#!/bin/bash
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
W=/root/pr-bank0
pkill -f "route5.tcl" 2>/dev/null; sleep 2
cat > $W/route6.tcl <<'TCL'
set_thread_count 2
read_lef -tech -library tech.lef
read_lef -library sky130.lef
read_liberty sky130.lib
read_verilog bank.v
link_design student_mini_cpu_rom_bank_00
read_sdc constraint.sdc
initialize_floorplan -die_area {0 0 300 300} -core_area {10 10 290 290} -site unithd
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
# tie net 修 sigType（set_net_type 在 26Q2 不存在，只能用 odb）
set block [ord::get_db_block]
foreach cand {one_ zero_} {
  set dnet [$block findNet $cand]
  if {$dnet != "NULL"} { $dnet setSigType SIGNAL; puts "ODB_FIXED: $cand" }
}
# 同时把 all nets 中 sigType 非 SIGNAL 但非全局电源的也修（幂等）
set nfix 0
foreach dn [$block getNets] {
  set st [$dn getSigType]
  set nm [$dn getName]
  if {$st == "POWER" || $st == "GROUND"} {
    if {$nm ne "VPWR" && $nm ne "VGND" && $nm ne "VDD" && $nm ne "VSS" && $nm ne "VPB" && $nm ne "VNB"} {
      $dn setSigType SIGNAL; incr nfix
    }
  }
}
puts "EXTRA_FIXED=$nfix"
detailed_route -output_drc route.drc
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
nohup "$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/bin/openroad" -no_init -exit route6.tcl > $W/pr6.log 2>&1 &
echo "LAUNCHED pid=$!"
sleep 15
echo "--- early ---"
grep -E "PDN_DONE|REPAIR_DONE|ODB_FIXED|EXTRA_FIXED|Start detail|DRT-0305|Error" $W/pr6.log 2>/dev/null | head -10
tail -3 $W/pr6.log 2>/dev/null
