#!/bin/bash
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
PDK="$B/9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd"
W=/root/pr-bank256
rm -rf $W; mkdir -p $W
cp /root/bank256/*.v $W/
cp "$PDK/lef/sky130_fd_sc_hd.lef" $W/sky130.lef
cp "$PDK/lib/sky130_fd_sc_hd__tt_025C_1v80.lib" $W/sky130.lib
cp /root/pr-bank0/tech.lef $W/
cd $W
# 1. 综合
cat > synth.ys <<YS
read_verilog student_mini_cpu_rom_bank_00_p0.v
synth -top student_mini_cpu_rom_bank_00_p0
dfflibmap -liberty sky130.lib
abc -liberty sky130.lib
clean
stat
write_verilog -noattr bank.v
YS
yosys -q -s synth.ys > synth.log 2>&1
echo "SYNTH_EXIT=$?"
grep -A6 "Number of cells" synth.log | head -10
echo "cells=$(grep -c 'sky130_fd_sc_hd__' bank.v 2>/dev/null)"
# 2. P&R（300x300 同教师，看小 bank 能否 DRC=0）
cp /root/pr-bank0-v19/pdn.tcl .
cat > constraint.sdc <<'SDC'
create_clock -name core_clock -period 10.000 [get_ports sys_clk]
set_input_delay 3.0 -clock core_clock [get_ports {address[*]}]
set_output_delay 5.0 -clock core_clock [get_ports {data[*]}]
set_load 0.03 [all_outputs]
SDC
cat > route.tcl <<'TCL'
set_thread_count 1
read_lef -tech -library tech.lef
read_lef -library sky130.lef
read_liberty sky130.lib
read_verilog bank.v
link_design student_mini_cpu_rom_bank_00_p0
read_sdc constraint.sdc
initialize_floorplan -die_area {0 0 300 300} -core_area {10.12 10.88 289.8 288.32} -site unithd
make_tracks
source pdn.tcl
set_wire_rc -signal -layer met2
set_wire_rc -clock -layer met3
set_io_pin_constraint -region bottom:* -pin_names [concat [get_ports sys_clk] [get_ports {address[*]}] [get_ports {data[*]}]]
place_pins -hor_layers met3 -ver_layers met2
global_placement -density 0.15 -routability_driven
estimate_parasitics -placement
set_max_fanout 24 [current_design]
repair_design
detailed_placement
check_placement
clock_tree_synthesis -buf_list sky130_fd_sc_hd__clkbuf_4
detailed_placement
check_placement
set_propagated_clock [all_clocks]
set_routing_layers -signal met1-met4 -clock met2-met4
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
puts "BANK256_DONE"
exit
TCL
export LD_LIBRARY_PATH="$B/9-GPU复现/tools/openroad-08f67ee5ec/opt/or-tools/lib:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib/x86_64-linux-gnu:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib"
nohup "$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/bin/openroad" -no_init -exit route.tcl > pr.log 2>&1 &
echo "BANK256_PR_LAUNCHED $!"
sleep 50
grep -E "Inserted|Start detail|Completing|Number of violations|Error|BANK256_DONE" pr.log 2>/dev/null|head -8
grep -A1 "PRE_DR_MAX\|PRE_DR_MIN" pr.log 2>/dev/null|grep worst
