set_thread_count 1
read_liberty sky130.lib
read_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v3-20261128/routed.odb
read_sdc constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
set_routing_layers -signal met1-met4 -clock met2-met4
remove_fillers
read_guides /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v3-20261128/route.guide
set block [ord::get_db_block]
set before 0
foreach inst [$block getInsts] {if {[[$inst getMaster] getName] eq "sky130_fd_sc_hd__diode_2"} {incr before}}
repair_antennas sky130_fd_sc_hd__diode_2 -diode_only -ratio_margin 90 -iterations 1
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
set after 0
foreach inst [$block getInsts] {if {[[$inst getMaster] getName] eq "sky130_fd_sc_hd__diode_2"} {incr after}}
puts "ROUTEB_CONSERVATIVE_DIODE_COUNTS $before $after"
write_db antenna-preroute.odb
write_guides route.guide
puts ROUTEB_NATIVE_ANTENNA_REPAIR_CHECKPOINT_EXPORTED
exit
