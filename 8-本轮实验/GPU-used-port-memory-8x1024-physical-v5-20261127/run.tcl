set_thread_count 1
read_liberty sky130.lib
set_dont_use [get_lib_cells {*/*lpflow* */*probe*}]
read_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v1-20261125/global-route.odb
read_sdc constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
set_routing_layers -signal met1-met4 -clock met2-met4
set b [ord::get_db_block]
foreach m {sky130_fd_sc_hd__nand3_4 sky130_fd_sc_hd__nand3b_4} {if {[[ord::get_db] findMaster $m] eq "NULL"} {error "Missing $m"}}
set resized 0
foreach inst [$b getInsts] {
 set master [[$inst getMaster] getName]
 if {$master eq "sky130_fd_sc_hd__nand3_1"} {replace_cell [$inst getName] sky130_fd_sc_hd__nand3_4;incr resized}
 if {$master eq "sky130_fd_sc_hd__nand3b_1"} {replace_cell [$inst getName] sky130_fd_sc_hd__nand3b_4;incr resized}
}
puts "ROUTEB_PREDECODE_DRIVE_SIZES $resized"
set_placement_padding -global -left 1 -right 1
detailed_placement
global_connect
check_placement
global_route -guide_file before-hold.guide -congestion_iterations 50
estimate_parasitics -global_routing
repair_design -cap_margin 10 -slew_margin 10
repair_timing -setup
write_db timing-repair-intermediate.odb
puts ROUTEB_AFTER_PREDECODE_DRIVE
report_worst_slack -max
report_worst_slack -min
repair_timing -hold -hold_margin 0.05 -max_buffer_percent 10
detailed_placement
global_connect
global_route -guide_file route.guide -congestion_iterations 50
repair_antennas sky130_fd_sc_hd__diode_2 -ratio_margin 50 -iterations 5
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
estimate_parasitics -global_routing
puts ROUTEB_FINAL_REPAIRED_GRT_TIMING
report_worst_slack -max
report_worst_slack -min
report_checks -path_delay max -group_path_count 1 -format full_clock_expanded
write_guides route.guide
write_db global-route.odb
write_verilog -include_pwr_gnd preroute.v
puts ROUTEB_REPAIRED_MEMORY_PRE_ROUTE_EXPORTED
exit
