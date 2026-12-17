set_thread_count 1
read_liberty /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v2-20261127/sky130.lib
read_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v2-20261127/resume-antenna-rounds-20261127-155858/round-000/closed-round.odb
read_sdc /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v2-20261127/constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
set_routing_layers -signal met1-met4 -clock met2-met4
remove_fillers
read_guides /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v2-20261127/resume-antenna-rounds-20261127-155858/round-000/route.guide
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
set initial_ant [check_antennas -report_file antenna-before.rpt]
puts "ROUTEB_ANTENNA_BEFORE $initial_ant"
if {$initial_ant > 0} {repair_antennas sky130_fd_sc_hd__diode_2 -diode_only -ratio_margin 50}
file mkdir checkpoints
set_debug_level DRT snapshot 1
detailed_route_debug -snapshot_dir checkpoints
detailed_route -output_drc route-drc.rpt -drc_report_iter_step 1 -verbose 1
set drc [detailed_route_num_drvs]
set ant [check_antennas -report_file antenna.rpt]
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
write_db closed-round.odb
write_guides route.guide
puts "ROUTEB_ROUND_COMPLETE drc=$drc antenna=$ant"
if {$drc > 0} {error "Route still has DRC; closed-round.odb preserved for targeted repair"}
if {$ant == 0} {
 filler_placement {sky130_fd_sc_hd__fill_8 sky130_fd_sc_hd__fill_4 sky130_fd_sc_hd__fill_2 sky130_fd_sc_hd__fill_1}
 global_connect
 check_placement
 check_power_grid -net VDD
 check_power_grid -net VSS
 write_db routed.odb
 write_def routed.def
 write_verilog -include_pwr_gnd routed.v
 write_abstract_lef block.lef
 write_cdl -masters {/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd/cdl/sky130_fd_sc_hd.cdl} physical.cdl
 puts "ROUTEB_FINAL_ANTENNA 0"
 puts "ROUTEB_SC_MEMORY_ROUTER_DRC 0"
 puts ROUTEB_SC_MEMORY_PHYSICAL_EXPORTED
}
exit
