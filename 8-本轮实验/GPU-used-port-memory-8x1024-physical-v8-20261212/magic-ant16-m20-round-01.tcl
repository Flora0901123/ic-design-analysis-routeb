set_thread_count 1
read_liberty sky130.lib
read_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/pre-magic-ant-16-m20-archive-20261213/routed.odb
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
  [list {routeb_leaf_net_4_464291} 235520 772480 routeb_v8_magic_ant2_20261213_00] \
  [list {routeb_leaf_net_6_864446} 1396560 1419840 routeb_v8_magic_ant2_20261213_01] \
  [list {routeb_leaf_net_7_848510} 1518000 1381760 routeb_v8_magic_ant2_20261213_02] \
  [list {routeb_leaf_net_7_16458} 786600 59840 routeb_v8_magic_ant2_20261213_03] \
  [list {routeb_leaf_net_7_432484} 941160 739840 routeb_v8_magic_ant2_20261213_04] \
  [list {routeb_leaf_net_7_512489} 978880 848640 routeb_v8_magic_ant2_20261213_05] \
  [list {routeb_leaf_net_4_912319} 1120560 1485120 routeb_v8_magic_ant2_20261213_06] \
  [list {routeb_leaf_net_3_272214} 1472920 467840 routeb_v8_magic_ant2_20261213_07] \
  [list {routeb_leaf_net_7_160467} 88320 299200 routeb_v8_magic_ant2_20261213_08] \
  [list {routeb_leaf_net_7_768505} 950360 1262080 routeb_v8_magic_ant2_20261213_09] \
  [list {routeb_leaf_net_2_800182} 893320 1316480 routeb_v8_magic_ant2_20261213_10] \
  [list {routeb_leaf_net_5_240342} 149960 418880 routeb_v8_magic_ant2_20261213_11] \
  [list {routeb_leaf_net_6_448420} 290720 750720 routeb_v8_magic_ant2_20261213_12] \
  [list {routeb_leaf_net_5_176338} 1464640 293760 routeb_v8_magic_ant2_20261213_13] \
  [list {routeb_leaf_net_3_384221} 1173920 663680 routeb_v8_magic_ant2_20261213_14] \
  [list {_00000_[139]} 1057080 1055360 routeb_v8_magic_ant2_20261213_15]
]

# 1. Insert 16 exact local diodes right next to the 16 Magic violating gates
foreach entry $target_pairs {
  lassign $entry net_name gx gy dname
  set tn [$b findNet $net_name]
  if {$tn eq "NULL"} { error "Target net missing: $net_name" }
  if {[$b findInst $dname] ne "NULL"} { error "Duplicate diode name: $dname" }
  set tw [$tn getWire]
  if {$tw ne "NULL"} { odb::dbWire_destroy $tw }
  odb::dbInst_create $b $dm $dname
  set di [$b findInst $dname]
  $di setPlacementStatus PLACED
  $di setOrient R0
  $di setOrigin $gx $gy
  set dp [$di findITerm DIODE]
  $dp connect $tn
  puts "ADDED_LOCAL_DIODE $dname net=$net_name near=($gx,$gy)"
}

# 2. Protect borderline nets near the 400 ratio cliff via lightweight -ratio_margin 20
repair_antennas sky130_fd_sc_hd__diode_2 -diode_only -ratio_margin 20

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
puts "ROUTEB_ZERO_EXISTING_CELLS_MOVED_PASS"

global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS

global_route -start_incremental
global_route -end_incremental -guide_file magic-ant16-m20-round-01-inc.guide
write_guides magic-ant16-m20-round-01-inc.guide

file mkdir magic-ant16-m20-round-01-checkpoints
set_debug_level DRT snapshot 1
detailed_route_debug -snapshot_dir magic-ant16-m20-round-01-checkpoints
detailed_route -save_guide_updates -output_drc route-drc.rpt -drc_report_iter_step 1 -droute_end_iter 30 -or_seed 51 -verbose 1
set drc [detailed_route_num_drvs]
set ant [check_antennas -report_file antenna.rpt]
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
write_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/magic-ant16-m20-round-01-closed.odb
write_guides /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/magic-ant16-m20-round-01.guide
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
