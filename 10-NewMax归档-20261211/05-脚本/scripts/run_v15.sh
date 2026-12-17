#!/bin/bash
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
W6=/root/pr-bank0-v15
rm -rf $W6; mkdir -p $W6
cp /root/pr-bank0/bank.v /root/pr-bank0/sky130.lef /root/pr-bank0/sky130.lib /root/pr-bank0/tech.lef /root/pr-bank0/pdn.tcl $W6/
cp /root/pr-bank0-v11/constraint.sdc $W6/
cat > $W6/route.tcl <<'TCL'
set_thread_count 1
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
set_wire_rc -clock -layer met3
set_io_pin_constraint -region bottom:* -pin_names [concat [get_ports sys_clk] [get_ports {address[*]}] [get_ports {data[*]}]]
place_pins -hor_layers met3 -ver_layers met2
global_placement -density 0.30
estimate_parasitics -placement
# ★ 多轮 fanout/timing 修复（复现 ORFS 的 resize 阶段）
set_max_fanout 16 [current_design]
repair_design
puts "REPAIR1_DONE"
estimate_parasitics -placement
repair_timing -setup -skip_pin_swap
repair_timing -hold
detailed_placement
check_placement
estimate_parasitics -placement
repair_design
puts "REPAIR2_DONE"
detailed_placement
check_placement
clock_tree_synthesis -buf_list sky130_fd_sc_hd__clkbuf_4
detailed_placement
check_placement
estimate_parasitics -placement
set_max_fanout 16 [current_design]
repair_design
puts "REPAIR3_DONE"
detailed_placement
check_placement
set_propagated_clock [all_clocks]
set_routing_layers -signal li1-met4 -clock met2-met4
global_route -congestion_iterations 100
estimate_parasitics -global_routing
puts "PRE_DR_MAX"; report_worst_slack -max
puts "PRE_DR_MIN"; report_worst_slack -min
set block [ord::get_db_block]
foreach cand {one_ zero_} {
  set dnet [$block findNet $cand]
  if {$dnet != "NULL"} { $dnet setSigType SIGNAL }
}
detailed_route -output_drc route.drc
puts "DRC_DONE"
check_antennas -report_file antenna.rpt
puts "POST_DR_MAX"; report_worst_slack -max
puts "POST_DR_MIN"; report_worst_slack -min
write_db routed.odb
write_def routed.def
write_verilog routed.v
puts "ROUTEB_BANK0_PR_DONE"
exit
TCL
cd $W6
export LD_LIBRARY_PATH="$B/9-GPU复现/tools/openroad-08f67ee5ec/opt/or-tools/lib:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib/x86_64-linux-gnu:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib"
nohup "$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/bin/openroad" -no_init -exit route.tcl > $W6/pr.log 2>&1 &
echo "V15_LAUNCHED $!"
sleep 60
grep -E "PDN_DONE|REPAIR1_DONE|REPAIR2_DONE|REPAIR3_DONE|Start detail|Number of violations|Error|Inserted" $W6/pr.log 2>/dev/null | head -12
tail -2 $W6/pr.log
