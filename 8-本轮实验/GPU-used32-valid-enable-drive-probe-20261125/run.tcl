set_thread_count 1
read_liberty /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v1-20261125/sky130.lib
read_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v1-20261125/global-route.odb
read_sdc /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v1-20261125/constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
set_routing_layers -signal met1-met4 -clock met2-met4
global_route -guide_file parent.guide -congestion_iterations 50
estimate_parasitics -global_routing
puts ROUTEB_BEFORE_VALID_ENABLE_DRIVE
report_worst_slack -max
report_worst_slack -min
report_checks -path_delay max -group_path_count 1 -format full_clock_expanded
set b [ord::get_db_block]
set inst [$b findInst _52248_]
if {$inst eq "NULL"} {error "Expected exact valid1 launch instance missing"}
set q [$inst findITerm Q]
if {[[$q getNet] getName] ne "valid1"} {error "Driver is not audited valid1"}
if {[[$inst getMaster] getName] ne "sky130_fd_sc_hd__dfxtp_1"} {error "Unexpected source flip-flop"}
replace_cell _52248_ sky130_fd_sc_hd__dfxtp_4
set_placement_padding -global -left 1 -right 1
detailed_placement
global_connect
check_placement
global_route -guide_file updated.guide -congestion_iterations 50
estimate_parasitics -global_routing
puts ROUTEB_AFTER_VALID_ENABLE_DRIVE
report_worst_slack -max
report_worst_slack -min
report_checks -path_delay max -group_path_count 1 -format full_clock_expanded
write_db updated-global-route.odb
write_verilog -include_pwr_gnd updated.v
puts ROUTEB_VALID_ENABLE_DRIVE_EXPERIMENT_EXPORTED
exit
