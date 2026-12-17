set_thread_count 4
read_liberty /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/sky130.lib
read_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/routed.odb
read_sdc /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
remove_fillers

set b [ord::get_db_block]
set original [dict create]
foreach inst [$b getInsts] {
  dict set original [$inst getName] [list [[$inst getMaster] getName] [$inst getOrigin] [$inst getOrient] [$inst getPlacementStatus]]
  if {[$inst getPlacementStatus] eq "PLACED"} { $inst setPlacementStatus FIRM }
}
foreach n [$b getNets] {
  if {[string match "routeb_leaf_net_*" [$n getName]]} {
    set w [$n getWire]
    if {$w ne "NULL"} { odb::dbWire_destroy $w }
  }
}
set_routing_layers -signal met1-met4 -clock met2-met4
read_guides /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/leaf-met24-20261214/merged_m24.guide
global_connect
check_placement

file mkdir drt-checkpoints
set_debug_level DRT snapshot 1
detailed_route_debug -snapshot_dir drt-checkpoints
detailed_route -save_guide_updates -output_drc route-drc.rpt -drc_report_iter_step 1 -droute_end_iter 45 -or_seed 61 -verbose 1
set drc [detailed_route_num_drvs]
set ant [check_antennas -report_file antenna.rpt]
puts "ROUTEB_DRT_STAGE1 drc=$drc antenna=$ant"
if {$drc > 0} { error "DRT Stage 1 DRC nonzero: $drc" }

# If any OpenROAD antenna remains, run clean local diode-only repair (existing cells FIRM)
set attempt 0
while {$ant > 0 && $attempt < 3} {
  incr attempt
  repair_antennas sky130_fd_sc_hd__diode_2 -diode_only -ratio_margin 0
  set_placement_padding -global -left 0 -right 0
  detailed_placement
  global_connect
  check_placement
  detailed_route -save_guide_updates -output_drc route-drc.rpt -drc_report_iter_step 1 -droute_end_iter 30 -or_seed [expr {61 + $attempt}] -verbose 1
  set drc [detailed_route_num_drvs]
  set ant [check_antennas -report_file antenna.rpt]
  puts "ROUTEB_DRT_ANTFIX_$attempt drc=$drc antenna=$ant"
  if {$drc > 0} { error "DRT antfix DRC nonzero: $drc" }
}

# Verify ZERO pre-existing instances moved and restore placement status
foreach inst [$b getInsts] {
  set nm [$inst getName]
  if {![dict exists $original $nm]} { continue }
  lassign [dict get $original $nm] master_name origin orient status
  if {[[$inst getMaster] getName] ne $master_name || [$inst getOrigin] ne $origin || [$inst getOrient] ne $orient} {
    error "ECO moved untouched instance: $nm"
  }
  $inst setPlacementStatus $status
}
puts "ROUTEB_ZERO_EXISTING_CELLS_MOVED_PASS"

filler_placement {sky130_fd_sc_hd__fill_8 sky130_fd_sc_hd__fill_4 sky130_fd_sc_hd__fill_2 sky130_fd_sc_hd__fill_1}
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
write_db routed-eco.odb
write_def routed-eco.def
write_verilog -include_pwr_gnd routed-eco.v
write_abstract_lef block-eco.lef
write_cdl -masters {/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd/cdl/sky130_fd_sc_hd.cdl} physical-eco.cdl
write_guides route-eco.guide
puts "ROUTEB_LEAF_M24_EXPORTED drc=$drc antenna=$ant"
exit
