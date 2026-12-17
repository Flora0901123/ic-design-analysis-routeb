set_thread_count 1
read_liberty sky130.lib
read_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/pre-magic-ant-35-archive-20261213/routed.odb
read_sdc constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
set_routing_layers -signal met1-met4 -clock met2-met4
remove_fillers

set b [ord::get_db_block]
set db [ord::get_db]
set dm [$db findMaster "sky130_fd_sc_hd__diode_2"]
if {$dm eq "NULL"} { error "Missing sky130_fd_sc_hd__diode_2" }

set original [dict create]
foreach inst [$b getInsts] {
  dict set original [$inst getName] [list [[$inst getMaster] getName] [$inst getOrigin] [$inst getOrient] [$inst getPlacementStatus]]
  if {[$inst getPlacementStatus] eq "PLACED"} { $inst setPlacementStatus FIRM }
}

set target_pairs [list \
  [list {routeb_leaf_net_1_640107} 501400 1044480 routeb_v8_magic_ant_20261213_00] \
  [list {routeb_leaf_net_3_16198} 1405760 48960 routeb_v8_magic_ant_20261213_01] \
  [list {routeb_leaf_net_0_807} 938400 157760 routeb_v8_magic_ant_20261213_02] \
  [list {routeb_leaf_net_3_256213} 745200 435200 routeb_v8_magic_ant_20261213_03] \
  [list {routeb_leaf_net_6_736438} 1077320 1207680 routeb_v8_magic_ant_20261213_04] \
  [list {routeb_leaf_net_0_22416} 894240 375360 routeb_v8_magic_ant_20261213_05] \
  [list {routeb_leaf_net_1_944126} 800400 1572160 routeb_v8_magic_ant_20261213_06] \
  [list {routeb_leaf_net_6_288410} 224480 511360 routeb_v8_magic_ant_20261213_07] \
  [list {routeb_leaf_net_1_14476} 511520 255680 routeb_v8_magic_ant_20261213_08] \
  [list {routeb_leaf_net_2_544166} 470120 908480 routeb_v8_magic_ant_20261213_09] \
  [list {routeb_leaf_net_7_624496} 483920 1017280 routeb_v8_magic_ant_20261213_10] \
  [list {routeb_leaf_net_5_32329} 621920 81600 routeb_v8_magic_ant_20261213_11] \
  [list {routeb_leaf_net_2_704176} 943000 1164160 routeb_v8_magic_ant_20261213_12] \
  [list {routeb_leaf_net_5_944386} 662400 1583040 routeb_v8_magic_ant_20261213_13] \
  [list {routeb_leaf_net_2_0132} 723120 48960 routeb_v8_magic_ant_20261213_14] \
  [list {routeb_leaf_net_4_240277} 1741560 413440 routeb_v8_magic_ant_20261213_15] \
  [list {routeb_leaf_net_1_832119} 59800 1360000 routeb_v8_magic_ant_20261213_16] \
  [list {routeb_leaf_net_1_560102} 677120 935680 routeb_v8_magic_ant_20261213_17] \
  [list {routeb_leaf_net_5_240342} 857440 451520 routeb_v8_magic_ant_20261213_18] \
  [list {routeb_leaf_net_3_64201} 892400 136000 routeb_v8_magic_ant_20261213_19] \
  [list {routeb_leaf_net_5_336348} 1711200 560320 routeb_v8_magic_ant_20261213_20] \
  [list {routeb_leaf_net_7_240472} 966000 402560 routeb_v8_magic_ant_20261213_21] \
  [list {routeb_leaf_net_7_368480} 1083760 614720 routeb_v8_magic_ant_20261213_22] \
  [list {routeb_leaf_net_3_352219} 1134360 598400 routeb_v8_magic_ant_20261213_23] \
  [list {routeb_leaf_net_6_352414} 783840 603840 routeb_v8_magic_ant_20261213_24] \
  [list {routeb_leaf_net_2_992194} 830760 1593920 routeb_v8_magic_ant_20261213_25] \
  [list {routeb_leaf_net_6_720437} 1725000 1175040 routeb_v8_magic_ant_20261213_26] \
  [list {_18105_} 678040 511360 routeb_v8_magic_ant_20261213_27] \
  [list {_00000_[45]} 596160 184960 routeb_v8_magic_ant_20261213_28] \
  [list {din0[5]} 943000 97920 routeb_v8_magic_ant_20261213_29] \
  [list {_18383_} 891480 114240 routeb_v8_magic_ant_20261213_30] \
  [list {_21630_} 757160 103360 routeb_v8_magic_ant_20261213_31] \
  [list {_00000_[26]} 325680 206720 routeb_v8_magic_ant_20261213_32] \
  [list {_18795_} 645840 451520 routeb_v8_magic_ant_20261213_33] \
  [list {_21511_} 645840 527680 routeb_v8_magic_ant_20261213_34]
]

set added_diodes {}
foreach entry $target_pairs {
  lassign $entry net_name gx gy dname
  set tn [$b findNet $net_name]
  if {$tn eq "NULL"} { error "Target net missing: $net_name" }
  set tw [$tn getWire]
  if {$tw ne "NULL"} { odb::dbWire_destroy $tw }
  odb::dbInst_create $b $dm $dname
  set di [$b findInst $dname]
  if {$di eq "NULL"} { error "Failed creating diode $dname" }
  $di setPlacementStatus PLACED
  $di setOrient R0
  $di setOrigin $gx $gy
  set dp [$di findITerm DIODE]
  $dp connect $tn
  lappend added_diodes $dname
  puts "ADDED_LOCAL_DIODE $dname net=$net_name near=($gx,$gy)"
}

set_placement_padding -global -left 0 -right 0
detailed_placement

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
puts "ROUTEB_ZERO_EXISTING_CELLS_MOVED_PASS added=[llength $added_diodes]"

global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS

global_route -start_incremental
global_route -end_incremental -guide_file magic-ant35-round-01-inc.guide
write_guides magic-ant35-round-01-inc.guide

file mkdir magic-ant35-round-01-checkpoints
set_debug_level DRT snapshot 1
detailed_route_debug -snapshot_dir magic-ant35-round-01-checkpoints
detailed_route -save_guide_updates -output_drc route-drc.rpt -drc_report_iter_step 1 -droute_end_iter 30 -or_seed 41 -verbose 1
set drc [detailed_route_num_drvs]
set ant [check_antennas -report_file antenna.rpt]
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
write_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/magic-ant35-round-01-closed.odb
write_guides /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/magic-ant35-round-01.guide
puts "ROUTEB_ROUND_COMPLETE drc=$drc antenna=$ant"
if {$drc > 0} { error "DRC nonzero after 35-diode ECO: $drc" }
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
