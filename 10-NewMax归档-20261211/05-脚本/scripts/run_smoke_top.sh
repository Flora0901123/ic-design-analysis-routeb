#!/bin/bash
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
OR="$B/9-GPU复现/tools/openroad-08f67ee5ec"
PDK="$B/9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd"
S=/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/scripts
W=/root/top-smoke
export LD_LIBRARY_PATH="$OR/opt/or-tools/lib:$OR/usr/lib/x86_64-linux-gnu:$OR/usr/lib"
cd $W
mkdir -p lef
cp /root/pr-bank0/tech.lef .
cp "$PDK/lef/sky130_fd_sc_hd.lef" sky130.lef
cp "$PDK/lib/sky130_fd_sc_hd__tt_025C_1v80.lib" sky130.lib
cp /root/pr128/lef/parent/*.lef lef/
echo "lefs=$(ls lef | wc -l)"
cat > constraint.sdc <<'SDC'
create_clock -name sys_clk -period 10.000 [get_ports sys_clk]
SDC
cat > smoke.tcl <<'TCL'
set_thread_count 1
read_lef -tech -library tech.lef
read_lef -library sky130.lef
foreach f [glob -nocomplain lef/*.lef] { read_lef -library $f }
read_liberty sky130.lib
read_verilog sim_smoke_v2005.v
link_design cpu_student_mini_dut
puts "LINK_OK"
read_sdc constraint.sdc
initialize_floorplan -die_area {0 0 1100 1200} -core_area {20 20 1080 1180} -site unithd
make_tracks
# 宏摆放 4 列 x 5 行
set idx 0
foreach m [get_cells -hier -filter "ref_name =~ student_mini_cpu_rom_bank_*"] {
  set col [expr {$idx % 4}]
  set row [expr {$idx / 4}]
  place_cell $m [expr {40.0 + $col*240.0}] [expr {40.0 + $row*220.0}] R0
  incr idx
}
puts "MACRO_PLACED=$idx"
source top_pdn_smoke.tcl
puts "PDN_OK"
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met4
place_pins -hor_layers met4 -ver_layers met3
global_placement -density 0.30 -routability_driven
estimate_parasitics -placement
detailed_placement
check_placement
clock_tree_synthesis -buf_list sky130_fd_sc_hd__clkbuf_4
detailed_placement
set_propagated_clock [all_clocks]
set_routing_layers -signal met1-met5 -clock met2-met5
global_route -congestion_iterations 50
puts "GRT_OK"
detailed_route -output_drc smoke_route.drc
puts "DRC_BYTES=[file size smoke_route.drc]"
check_antennas -report_file smoke_ant.rpt
report_worst_slack -max
report_worst_slack -min
write_db smoke_routed.odb
write_def smoke_routed.def
puts "SMOKE_TOP_DONE"
exit
TCL
cat > top_pdn_smoke.tcl <<'PDN'
add_global_connection -net VDD -inst_pattern .* -pin_pattern VPWR -power
add_global_connection -net VDD -inst_pattern .* -pin_pattern VPB  -power
add_global_connection -net VSS -inst_pattern .* -pin_pattern VGND -ground
add_global_connection -net VSS -inst_pattern .* -pin_pattern VNB  -ground
global_connect
set_voltage_domain -name CORE -power VDD -ground VSS
define_pdn_grid -name stdcell -voltage_domains CORE
add_pdn_stripe -grid stdcell -layer met1 -width 0.48 -pitch 5.44 -offset 0 -followpins
add_pdn_stripe -grid stdcell -layer met4 -width 1.6 -pitch 60.0 -offset 30.0
add_pdn_stripe -grid stdcell -layer met5 -width 1.6 -pitch 60.0 -offset 30.0
add_pdn_connect -grid stdcell -layers "met1 met4"
add_pdn_connect -grid stdcell -layers "met4 met5"
define_pdn_grid -name macro -voltage_domains CORE -macro -cells "student_mini_cpu_rom_bank_*" -halo "2.0 2.0" -starts_with POWER
add_pdn_connect -grid macro -layers "met4 met5"
add_pdn_connect -grid macro -layers "met5 met4"
pdngen
PDN
timeout 3600 "$OR/usr/bin/openroad" -no_init -exit smoke.tcl > smoke.log 2>&1
echo "EXIT=$?"
grep -E "LINK_OK|MACRO_PLACED|PDN_OK|GRT_OK|DRC_BYTES|SMOKE_TOP_DONE|Error|ERROR" smoke.log | head -12
grep -E "worst slack" smoke.log | head -4
