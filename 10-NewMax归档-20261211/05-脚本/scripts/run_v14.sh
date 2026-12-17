#!/bin/bash
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
pkill -f "pr-bank0-v12" 2>/dev/null; sleep 1
W5=/root/pr-bank0-v14
rm -rf $W5; mkdir -p $W5
cp /root/pr-bank0/bank.v /root/pr-bank0/sky130.lef /root/pr-bank0/sky130.lib /root/pr-bank0/tech.lef /root/pr-bank0/pdn.tcl $W5/
cp /root/pr-bank0-v11/constraint.sdc $W5/
# PDN 按 800x800 缩放
sed -i 's/-pitch 27.14 -offset 37.26/-pitch 72.0 -offset 37.26/' $W5/pdn.tcl
cat > $W5/route.tcl <<'TCL'
set_thread_count 1
read_lef -tech -library tech.lef
read_lef -library sky130.lef
read_liberty sky130.lib
read_verilog bank.v
link_design student_mini_cpu_rom_bank_00
read_sdc constraint.sdc
initialize_floorplan -die_area {0 0 800 800} -core_area {10.12 10.88 789.8 788.32} -site unithd
make_tracks
source pdn.tcl
puts "PDN_DONE"
set_wire_rc -signal -layer met2
set_wire_rc -clock -layer met3
set_io_pin_constraint -region bottom:* -pin_names [concat [get_ports sys_clk] [get_ports {address[*]}] [get_ports {data[*]}]]
place_pins -hor_layers met3 -ver_layers met2
global_placement -density 0.10
estimate_parasitics -placement
set_max_fanout 24 [current_design]
repair_design
detailed_placement
check_placement
clock_tree_synthesis -buf_list sky130_fd_sc_hd__clkbuf_4
detailed_placement
check_placement
set_propagated_clock [all_clocks]
set_routing_layers -signal li1-met4 -clock met2-met4
puts "GRT_START"
global_route -congestion_iterations 200 -verbose
puts "GRT_DONE"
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
cd $W5
export LD_LIBRARY_PATH="$B/9-GPU复现/tools/openroad-08f67ee5ec/opt/or-tools/lib:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib/x86_64-linux-gnu:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib"
nohup "$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/bin/openroad" -no_init -exit route.tcl > $W5/pr.log 2>&1 &
echo "V14_LAUNCHED $!"
sleep 55
grep -E "PDN_DONE|GRT_START|GRT_DONE|Start detail|Number of violations|Error" $W5/pr.log 2>/dev/null | head -8
tail -3 $W5/pr.log
