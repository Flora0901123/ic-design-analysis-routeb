set_thread_count 1
read_liberty sky130.lib
read_db global-route.odb
read_sdc constraint.sdc
set_propagated_clock [all_clocks]
set_routing_layers -signal met1-met4 -clock met2-met4
read_guides route.guide
set_debug_level DRT snapshot 1
file mkdir checkpoints
detailed_route_debug -snapshot_dir checkpoints
detailed_route -output_drc route-drc.rpt -drc_report_iter_step 1 -verbose 1
set antfix 0
while {[check_antennas] > 0 && $antfix < 5} {
 repair_antennas sky130_fd_sc_hd__diode_2 -diode_only -ratio_margin 50
 detailed_route -output_drc route-drc.rpt -drc_report_iter_step 1 -verbose 1
 incr antfix
}
set antennas [check_antennas -report_file antenna.rpt]
puts "ROUTEB_FINAL_ANTENNA $antennas"
if {$antennas > 0} {write_db antenna-unclosed.odb;error "Antenna repair remains incomplete"}
puts "ROUTEB_SC_MEMORY_ROUTER_DRC [detailed_route_num_drvs]"
if {[detailed_route_num_drvs] > 0} {write_db drc-unclosed.odb;error "Router DRC remains nonzero"}
filler_placement {sky130_fd_sc_hd__fill_8 sky130_fd_sc_hd__fill_4 sky130_fd_sc_hd__fill_2 sky130_fd_sc_hd__fill_1}
global_connect
check_placement
write_db routed.odb
write_def routed.def
write_verilog -include_pwr_gnd routed.v
write_abstract_lef block.lef
estimate_parasitics -global_routing
report_worst_slack -max
report_worst_slack -min
report_checks -path_delay max -group_path_count 1 -format full_clock_expanded
write_cdl -masters {/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd/cdl/sky130_fd_sc_hd.cdl} physical.cdl
puts ROUTEB_SC_MEMORY_PHYSICAL_EXPORTED
exit
