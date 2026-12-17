# top-level P&R for cpu_student_mini_dut with 84 ROM bank macros
set DIE 2600
set MARGIN 40

read_lef /root/top-smoke/tech.lef
read_lef /root/top-smoke/sky130.lef
read_lef /root/top-smoke/all_banks.lef
read_liberty /root/top-smoke/sky130.lib
read_verilog /root/top-smoke/dut_gate10.v
link_design cpu_student_mini_dut
read_sdc /root/top-smoke/constraint.sdc
puts "LINK_OK"

initialize_floorplan -die_area "0 0 $DIE $DIE" -core_area "$MARGIN $MARGIN [expr $DIE-$MARGIN] [expr $DIE-$MARGIN]" -site unithd
make_tracks
puts "FLOORPLAN_OK"

# place 84 macros on 12x7 grid, pitch 200
set banks [lsort [get_cells -hier *rom_bank*]]
puts "N_BANKS=[llength $banks]"
set i 0
set pitch 200
set x0 60
set y0 60
foreach c $banks {
  set r [expr {$i / 12}]
  set col [expr {$i % 12}]
  set x [expr {$x0 + $col*$pitch}]
  set y [expr {$y0 + $r*$pitch}]
  place_macro -macro_name $c -location "$x $y" -orientation R0
  incr i
}
puts "MACROS_PLACED=$i"

# PDN
add_global_connection -net VDD -inst_pattern .* -pin_pattern VPB -power
add_global_connection -net VDD -inst_pattern .* -pin_pattern VPWR -power
add_global_connection -net VDD -inst_pattern .* -pin_pattern VDD -power
add_global_connection -net VSS -inst_pattern .* -pin_pattern VGND -ground
add_global_connection -net VSS -inst_pattern .* -pin_pattern VSS -ground
global_connect
set_voltage_domain -name CORE -power VDD -ground VSS
define_pdn_grid -name stdcell -voltage_domains CORE
add_pdn_stripe -grid stdcell -layer met1 -width 0.48 -pitch 5.44 -offset 0 -followpins
add_pdn_stripe -grid stdcell -layer met4 -width 1.6 -pitch 22.0 -offset 22.0
add_pdn_stripe -grid stdcell -layer met5 -width 1.6 -pitch 22.0 -offset 22.0
add_pdn_connect -grid stdcell -layers "met1 met4"
add_pdn_connect -grid stdcell -layers "met4 met5"
define_pdn_grid -name macro -voltage_domains CORE -macro
add_pdn_connect -grid macro -layers "met4 met5"
pdngen
puts "PDN_OK"

set_wire_rc -signal -layer met2
set_wire_rc -clock -layer met3
place_pins -hor_layers met3 -ver_layers met2 -random
puts "PINS_OK"

global_placement -density 0.45 -routability_driven
estimate_parasitics -placement
set_max_fanout 24 [current_design]
repair_design
detailed_placement
check_placement
puts "PLACE_OK"

clock_tree_synthesis -buf_list sky130_fd_sc_hd__clkbuf_4
detailed_placement
check_placement
set_propagated_clock [all_clocks]
puts "CTS_OK"

set_routing_layers -signal met1-met4 -clock met2-met4
global_route -congestion_iterations 100
estimate_parasitics -global_routing
puts "PRE_DR_MAX"; report_worst_slack -max
puts "PRE_DR_MIN"; report_worst_slack -min
puts "ROUTE_OK"

detailed_route -output_drc /root/top-smoke/top_route.drc
check_antennas -report_file /root/top-smoke/top_antenna.rpt
puts "POST_DR_MAX"; report_worst_slack -max
puts "POST_DR_MIN"; report_worst_slack -min
puts "DR_OK"

write_db /root/top-smoke/top_routed.odb
write_def /root/top-smoke/top_routed.def
write_verilog /root/top-smoke/top_routed.v
puts "TOP_PNR_DONE"
exit
