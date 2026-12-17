set_thread_count 1
help repair_antennas
read_liberty sky130.lib
read_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-standard-cell-memory-20x64-physical-v2-20261125/routed.odb
read_sdc constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
remove_fillers
set_routing_layers -signal met1-met4 -clock met2-met4
read_guides /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-standard-cell-memory-20x64-physical-v2-20261125/route.guide
repair_antennas sky130_fd_sc_hd__diode_2 -diode_only -iterations 1
write_guides route.guide
write_db antenna-preroute.odb
detailed_route -output_drc route-drc.rpt -verbose 1
set attempts 0
while {[check_antennas] > 0 && $attempts < 5} {
 repair_antennas sky130_fd_sc_hd__diode_2 -diode_only
 detailed_route -output_drc route-drc.rpt -verbose 1
 incr attempts
}
set antenna [check_antennas -report_file antenna.rpt]
puts "ROUTEB_FINAL_ANTENNA $antenna"
puts "ROUTEB_FINAL_ROUTER_DRC [detailed_route_num_drvs]"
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
puts ROUTEB_SC_MEMORY_PHYSICAL_EXPORTED
exit
