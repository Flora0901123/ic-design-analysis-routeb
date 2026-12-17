set_thread_count 1
read_liberty sky130.lib
read_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v1-20261125/routed.odb
set_dont_use [get_lib_cells {*/*lpflow* */*probe*}]
read_sdc constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
set_routing_layers -signal met1-met4 -clock met2-met4
remove_fillers
set b [ord::get_db_block]
set inst [$b findInst _52248_]
if {[[$inst getMaster] getName] ne "sky130_fd_sc_hd__dfxtp_1" || [[[$inst findITerm Q] getNet] getName] ne "valid1"} {error "Unexpected valid1 FF"}
replace_cell _52248_ sky130_fd_sc_hd__dfxtp_4
# Preserve all PDN special wires; discard only old detailed signal routing for a fresh physical version.
set cleared 0
foreach n [$b getNets] {
 if {[$n getSigType] in {POWER GROUND}} {continue}
 set w [$n getWire]
 if {$w ne "NULL"} {odb::dbWire_destroy $w;incr cleared}
}
puts "ROUTEB_OLD_SIGNAL_WIRES_CLEARED $cleared"
set_placement_padding -global -left 1 -right 1
detailed_placement
global_connect
check_placement
global_route -guide_file before-hold.guide -congestion_iterations 50
estimate_parasitics -global_routing
repair_timing -setup
repair_timing -hold -hold_margin 0.35 -max_buffer_percent 10
detailed_placement
global_connect
global_route -guide_file route.guide -congestion_iterations 50
repair_antennas sky130_fd_sc_hd__diode_2 -ratio_margin 50 -iterations 5
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
estimate_parasitics -global_routing
puts ROUTEB_USED32_V2_FINAL_GRT
report_worst_slack -max
report_worst_slack -min
report_checks -path_delay max -group_path_count 1 -format full_clock_expanded
write_db global-route.odb
write_verilog -include_pwr_gnd preroute.v
write_guides route.guide
puts ROUTEB_USED32_V2_GRT_EXPORTED
exit
