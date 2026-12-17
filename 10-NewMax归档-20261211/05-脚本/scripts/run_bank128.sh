#!/bin/bash
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
PDK="$B/9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd"
W=/root/pr-bank128
rm -rf $W; mkdir -p $W
cp /root/bank128/*.v $W/
cp "$PDK/lef/sky130_fd_sc_hd.lef" $W/sky130.lef
cp "$PDK/lib/sky130_fd_sc_hd__tt_025C_1v80.lib" $W/sky130.lib
cp /root/pr-bank0/tech.lef $W/
cd $W
cat > synth.ys <<YS
read_verilog student_mini_cpu_rom_bank_00_q0.v
synth -top student_mini_cpu_rom_bank_00_q0
dfflibmap -liberty sky130.lib
abc -liberty sky130.lib
clean
stat
write_verilog -noattr bank.v
YS
yosys -q -s synth.ys > synth.log 2>&1
echo "SYNTH_EXIT=$? cells=$(grep -c 'sky130_fd_sc_hd__' bank.v 2>/dev/null)"
cp /root/pr-bank0-v19/pdn.tcl .
sed -i 's/-pitch 36.0 -offset 37.26/-pitch 22.0 -offset 22.0/' pdn.tcl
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
link_design student_mini_cpu_rom_bank_00_q0
read_sdc constraint.sdc
initialize_floorplan -die_area {0 0 180 180} -core_area {10.12 10.88 169.8 168.32} -site unithd
make_tracks
source pdn.tcl
set_wire_rc -signal -layer met2
set_wire_rc -clock -layer met3
set_io_pin_constraint -region bottom:* -pin_names [concat [get_ports sys_clk] [get_ports {address[*]}] [get_ports {data[*]}]]
place_pins -hor_layers met3 -ver_layers met2
global_placement -density 0.20 -routability_driven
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
puts "BANK128_DONE"
exit
TCL
export LD_LIBRARY_PATH="$B/9-GPU复现/tools/openroad-08f67ee5ec/opt/or-tools/lib:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib/x86_64-linux-gnu:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib"
nohup "$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/bin/openroad" -no_init -exit route.tcl > pr.log 2>&1 &
echo "BANK128_LAUNCHED $!"
sleep 45
grep -E "Inserted|Completing|Number of violations|Error|BANK128_DONE" pr.log 2>/dev/null|head -6
grep -A1 "PRE_DR_MAX\|PRE_DR_MIN" pr.log 2>/dev/null|grep worst
echo "=== 256-bank ==="
grep -E "Number of violations" /root/pr-bank256/pr2.log|tail -2
grep -c BANK256_DONE /root/pr-bank256/pr2.log
