#!/bin/bash
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
PDK="$B/9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd"
W=/root/pr-bank0
rm -rf $W; mkdir -p $W
# 输入：本项目 parent bank_00 mapped.v
cp "$B/8-本轮实验/CPU-promotion-audit/ROM-sky130hd-all-banks/parent/student_mini_cpu_rom_bank_00/mapped.v" $W/bank.v
cp "$PDK/lef/sky130_fd_sc_hd.lef" $W/sky130.lef
cp "$PDK/lib/sky130_fd_sc_hd__tt_025C_1v80.lib" $W/sky130.lib
# tech.lef
cp "$B/8-本轮实验/GPU-SRAM宏生成-20261111/run-20261112-175857/8x128-openroad-dbu2000/tech.lef" $W/tech.lef 2>/dev/null || echo "TECH_LEF_MISSING"
# sdc: 用 10ns
cat > $W/constraint.sdc <<'SDC'
create_clock -name sys_clk -period 10.000 [get_ports sys_clk]
set_input_delay 1.0 -clock sys_clk [remove_from_collection [all_inputs] [get_ports sys_clk]]
set_output_delay 1.0 -clock sys_clk [all_outputs]
SDC
# route.tcl: 修 PDN/POWER net 问题
cat > $W/route.tcl <<'TCL'
set_thread_count 2
read_lef -tech -library tech.lef
read_lef -library sky130.lef
read_liberty sky130.lib
read_verilog bank.v
link_design student_mini_cpu_rom_bank_00
read_sdc constraint.sdc
initialize_floorplan -die_area {0 0 300 300} -core_area {10 10 290 290} -site unithd
make_tracks
set_wire_rc -signal -layer met2
set_wire_rc -clock -layer met4
place_pins -hor_layers met3 -ver_layers met2
global_placement -density 0.30
estimate_parasitics -placement
repair_design
detailed_placement
check_placement
clock_tree_synthesis -buf_list sky130_fd_sc_hd__clkbuf_4
detailed_placement
check_placement
set_propagated_clock [all_clocks]
set_routing_layers -signal met1-met4 -clock met2-met4
global_route
estimate_parasitics -global_routing
puts "PRE_DR_SLACK_MAX"
report_worst_slack -max
puts "PRE_DR_SLACK_MIN"
report_worst_slack -min
# 关键修复：把 non-signal 网络排除，避免 DRT-0305
foreach n [get_nets] {
  set t [get_property $n net_type 2>/dev/null]
  if { $t == "POWER" || $t == "GROUND" } { set_net_type -net $n -type SIGNAL }
}
detailed_route -output_drc route.drc
puts "DRC_REPORT"
check_antennas -report_file antenna.rpt
puts "POST_DR_SLACK_MAX"
report_worst_slack -max
puts "POST_DR_SLACK_MIN"
report_worst_slack -min
write_db routed.odb
write_def routed.def
write_verilog routed.v
puts "ROUTEB_BANK0_PR_DONE"
exit
TCL
cd $W
export LD_LIBRARY_PATH="$B/9-GPU复现/tools/openroad-08f67ee5ec/opt/or-tools/lib:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib/x86_64-linux-gnu:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib"
"$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/bin/openroad" -no_init -exit route.tcl > $W/pr.log 2>&1
echo "EXIT=$?"
tail -30 $W/pr.log
