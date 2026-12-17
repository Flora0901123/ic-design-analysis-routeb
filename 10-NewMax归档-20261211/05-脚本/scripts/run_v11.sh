#!/bin/bash
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
W2=/root/pr-bank0-v11
rm -rf $W2; mkdir -p $W2
cp /root/pr-bank0/bank.v /root/pr-bank0/sky130.lef /root/pr-bank0/sky130.lib /root/pr-bank0/tech.lef /root/pr-bank0/pdn.tcl $W2/
cat > $W2/constraint.sdc <<'SDC'
create_clock -name core_clock -period 10.000 [get_ports sys_clk]
set_input_delay 3.0 -clock core_clock [get_ports {address[*]}]
set_output_delay 5.0 -clock core_clock [get_ports {data[*]}]
set_load 0.03 [all_outputs]
SDC
cat > $W2/route.tcl <<'TCL'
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
# 教师 io.tcl 语义：所有 pin 集中在底部
set_io_pin_constraint -region bottom:* -pin_names [concat [get_ports sys_clk] [get_ports {address[*]}] [get_ports {data[*]}]]
place_pins -hor_layers met3 -ver_layers met2
global_placement -density 0.30
estimate_parasitics -placement
set_max_fanout 24 [current_design]
repair_design
detailed_placement
check_placement
clock_tree_synthesis -buf_list sky130_fd_sc_hd__clkbuf_4
detailed_placement
check_placement
set_propagated_clock [all_clocks]
# ★ 信号只用 met1-met3，met4 留给 PDN 与时钟，避免资源冲突
set_routing_layers -signal met1-met3 -clock met2-met4
global_route -congestion_iterations 50
estimate_parasitics -global_routing
puts "PRE_DR_MAX"; report_worst_slack -max
puts "PRE_DR_MIN"; report_worst_slack -min
set block [ord::get_db_block]
foreach cand {one_ zero_} {
  set dnet [$block findNet $cand]
  if {$dnet != "NULL"} { $dnet setSigType SIGNAL }
}
detailed_route -output_drc route.drc
check_antennas -report_file antenna.rpt
puts "POST_DR_MAX"; report_worst_slack -max
puts "POST_DR_MIN"; report_worst_slack -min
write_db routed.odb
write_def routed.def
write_verilog routed.v
puts "ROUTEB_BANK0_PR_DONE"
exit
TCL
cd $W2
export LD_LIBRARY_PATH="$B/9-GPU复现/tools/openroad-08f67ee5ec/opt/or-tools/lib:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib/x86_64-linux-gnu:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib"
nohup "$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/bin/openroad" -no_init -exit route.tcl > $W2/pr.log 2>&1 &
echo "V11_LAUNCHED $!"
sleep 40
grep -E "PDN_DONE|Error|Start detail|Number of violations|Large net" $W2/pr.log 2>/dev/null | head -8
tail -3 $W2/pr.log 2>/dev/null
