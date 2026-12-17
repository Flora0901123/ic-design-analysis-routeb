# top P&R for cpu_student_mini_dut (gate-level dut_gate10.v + 84 ROM bank macros)
set_thread_count 2
set DIE 2400

read_lef -tech -library /root/top-smoke/tech.lef
read_lef -library /root/top-smoke/sky130.lef
read_lef -library /root/top-smoke/all_banks.lef
puts "LEF_OK"
read_liberty /root/top-smoke/sky130.lib
read_verilog /root/top-smoke/dut_gate10.v
link_design cpu_student_mini_dut
read_sdc /root/top-smoke/constraint.sdc
puts "LINK_OK"

initialize_floorplan -die_area "0 0 $DIE $DIE" -core_area "20 20 [expr $DIE-20] [expr $DIE-20]" -site unithd
make_tracks
puts "FLOORPLAN_OK"

# 84 macros: 12 cols x 7 rows, 180x180 each, pitch 192
set banks {}
foreach c [get_cells -hier -filter "ref_name =~ student_mini_cpu_rom_bank_*"] {
  lappend banks [get_property $c name]
}
set banks [lsort $banks]
puts "N_BANKS=[llength $banks]"
set i 0
set pitch 192
set x0 30
set y0 30
foreach nm $banks {
  set col [expr {$i % 12}]
  set row [expr {$i / 12}]
  set x [expr {$x0 + $col*$pitch}]
  set y [expr {$y0 + $row*$pitch}]
  place_macro -macro_name $nm -location "$x $y" -orientation R0
  incr i
}
puts "MACROS_PLACED=$i"

source /root/top-smoke/top_pdn.tcl
puts "PDN_OK"

set_wire_rc -signal -layer met2
set_wire_rc -clock -layer met3
place_pins -hor_layers met3 -ver_layers met2 -random
puts "PINS_OK"

global_placement -density 0.40 -routability_driven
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

set_routing_layers -signal met1-met5 -clock met2-met5
global_route -congestion_iterations 100
estimate_parasitics -global_routing
puts "PRE_DR_MAX"; report_worst_slack -max
puts "PRE_DR_MIN"; report_worst_slack -min
puts "ROUTE_OK"

set block [ord::get_db_block]
foreach cand {one_ zero_} {
  set dnet [$block findNet $cand]
  if {$dnet != "NULL"} { $dnet setSigType SIGNAL }
}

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
