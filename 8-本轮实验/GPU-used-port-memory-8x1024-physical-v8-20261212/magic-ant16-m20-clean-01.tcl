set_thread_count 1
read_liberty sky130.lib
read_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/magic-ant16-m20-resume-02-closed.odb
read_sdc constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
set_routing_layers -signal met1-met4 -clock met2-met4
remove_fillers
read_guides /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/magic-ant16-m20-resume-02.guide
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
set ant_b [check_antennas -report_file magic-ant16-m20-clean-01-ant-before.rpt]
puts "ROUTEB_ANT_BEFORE $ant_b"
global_route -start_incremental
if {$ant_b > 0} {
  repair_antennas sky130_fd_sc_hd__diode_2 -diode_only -ratio_margin 0
}
detailed_placement
global_connect
check_placement
global_route -end_incremental -allow_congestion -congestion_iterations 40 -guide_file /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/magic-ant16-m20-clean-01.guide
file mkdir magic-ant16-m20-clean-01-checkpoints
set_debug_level DRT snapshot 1
detailed_route_debug -snapshot_dir magic-ant16-m20-clean-01-checkpoints
detailed_route -output_drc route-drc.rpt -drc_report_iter_step 1 -droute_end_iter 35 -or_seed 71 -verbose 1
set drc [detailed_route_num_drvs]
set ant [check_antennas -report_file antenna.rpt]
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
write_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/magic-ant16-m20-clean-01-closed.odb
write_guides /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/magic-ant16-m20-clean-01.guide
puts "ROUTEB_ROUND_COMPLETE drc=$drc antenna=$ant"
if {$drc > 0} { error "DRC nonzero: $drc" }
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
  write_guides route.guide
  puts "ROUTEB_SC_MEMORY_PHYSICAL_EXPORTED"
}
exit
