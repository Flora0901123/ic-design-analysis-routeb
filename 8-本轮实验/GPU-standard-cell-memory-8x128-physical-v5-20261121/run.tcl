set_thread_count 1
read_lef -tech -library tech.lef
read_lef -library sky130.lef
read_liberty sky130.lib
read_verilog mapped.v
link_design routeb_sc_memory_8x128
read_sdc constraint.sdc
initialize_floorplan -die_area {0 0 268.1 391.06} -core_area {12 12 256.1 379.06} -site unithd
make_tracks
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
place_pins -hor_layers met3 -ver_layers met2
global_placement -density 0.60
detailed_placement
check_placement
add_global_connection -net VDD -inst_pattern {.*} -pin_pattern {VPWR|VPB} -power
add_global_connection -net VSS -inst_pattern {.*} -pin_pattern {VGND|VNB} -ground
global_connect
tapcell -distance 14 -tapcell_master sky130_fd_sc_hd__tapvpwrvgnd_1 -endcap_master sky130_fd_sc_hd__decap_3
set_voltage_domain -name CORE -power VDD -ground VSS
define_pdn_grid -name grid -voltage_domains CORE -pins {met5}
add_pdn_ring -grid grid -layers {met4 met5} -widths {2 2} -spacings {2 2} -core_offsets {4 4}
add_pdn_stripe -grid grid -layer met1 -width 0.48 -pitch 5.44 -offset 0 -followpins
add_pdn_stripe -grid grid -layer met4 -width 1.6 -pitch 27.14 -offset 13.57 -extend_to_core_ring
add_pdn_stripe -grid grid -layer met5 -width 1.6 -pitch 27.2 -offset 13.6 -extend_to_core_ring
add_pdn_connect -grid grid -layers {met1 met4}
add_pdn_connect -grid grid -layers {met4 met5}
pdngen
clock_tree_synthesis -buf_list {sky130_fd_sc_hd__clkbuf_2 sky130_fd_sc_hd__clkbuf_4 sky130_fd_sc_hd__clkbuf_8} -root_buf sky130_fd_sc_hd__clkbuf_8 -sink_clustering_enable -repair_clock_nets
detailed_placement
global_connect
set_propagated_clock [all_clocks]
check_power_grid -net VDD
check_power_grid -net VSS
set_routing_layers -signal met1-met4 -clock met2-met4
global_route -guide_file route.guide -congestion_iterations 50 -verbose
detailed_route -output_drc route-drc.rpt -verbose 1
puts "ROUTEB_SC_MEMORY_ROUTER_DRC [detailed_route_num_drvs]"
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
write_cdl -masters {/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd/cdl/sky130_fd_sc_hd.cdl} physical.cdl
puts ROUTEB_SC_MEMORY_PHYSICAL_EXPORTED
exit
