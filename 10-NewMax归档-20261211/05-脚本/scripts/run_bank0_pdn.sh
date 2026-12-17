#!/bin/bash
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
W=/root/pr-bank0
pkill -f "route4.tcl" 2>/dev/null; sleep 2
# 教师同参数：300x300, density 0.3, MAX_ROUTING_LAYER=met4，但加 PDN
cat > $W/pdn.tcl <<'PDN'
add_global_connection -net VPWR -inst_pattern .* -pin_pattern VPWR -power
add_global_connection -net VGND -inst_pattern .* -pin_pattern VGND -ground
global_connect
set_voltage_domain -name CORE -power VPWR -ground VGND
define_pdn_grid -name stdcell -voltage_domains CORE -starts_with POWER
add_pdn_stripe -grid stdcell -layer met1 -width 0.48 -pitch 20 -offset 0 -followpins
add_pdn_stripe -grid stdcell -layer met4 -width 1.6 -pitch 40 -offset 10 -extend_to_core_ring
add_pdn_ring -grid stdcell -layers "met4 met5" -widths 1.6 -spacings 1.6 -core_offsets 4
add_pdn_connect -grid stdcell -layers "met1 met4"
pdngen
PDN
cat > $W/route5.tcl <<'TCL'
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
nohup "$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/bin/openroad" -no_init -exit route5.tcl > $W/pr5.log 2>&1 &
echo "LAUNCHED pid=$!"
sleep 10
echo "--- early ---"
grep -E "PDN_DONE|Error|Start detail|refined|pdngen" $W/pr5.log 2>/dev/null | head -8
tail -3 $W/pr5.log 2>/dev/null
