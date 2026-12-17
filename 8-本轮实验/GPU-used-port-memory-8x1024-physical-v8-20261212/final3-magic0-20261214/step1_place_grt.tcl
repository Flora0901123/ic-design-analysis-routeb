set_thread_count 4
read_liberty /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/sky130.lib
read_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/routed.odb
read_sdc /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
remove_fillers

set b [ord::get_db_block]
set db [ord::get_db]
set dm [$db findMaster "sky130_fd_sc_hd__diode_2"]
if {$dm eq "NULL"} { error "Missing diode_2" }

set original [dict create]
foreach inst [$b getInsts] {
  dict set original [$inst getName] [list [[$inst getMaster] getName] [$inst getOrigin] [$inst getOrient] [$inst getPlacementStatus]]
  if {[$inst getPlacementStatus] eq "PLACED"} { $inst setPlacementStatus FIRM }
}

set target_diodes [list \
  [list {routeb_leaf_net_6_144401} 566720 261120 routeb_v8_f3_20261214_00] \
  [list {routeb_leaf_net_6_144401} 634800 250240 routeb_v8_f3_20261214_01] \
  [list {routeb_leaf_net_6_144401} 648600 255680 routeb_v8_f3_20261214_02] \
  [list {routeb_leaf_net_6_144401} 734160 266560 routeb_v8_f3_20261214_03] \
  [list {routeb_leaf_net_6_144401} 1048800 266560 routeb_v8_f3_20261214_04] \
  [list {routeb_leaf_net_6_144401} 1062600 272000 routeb_v8_f3_20261214_05] \
  [list {routeb_leaf_net_6_144401} 1281560 272000 routeb_v8_f3_20261214_06] \
  [list {routeb_leaf_net_6_144401} 1362520 266560 routeb_v8_f3_20261214_07] \
  [list {routeb_leaf_net_6_144401} 1705680 261120 routeb_v8_f3_20261214_08] \
  [list {routeb_leaf_net_6_144401} 1716720 261120 routeb_v8_f3_20261214_09] \
  [list {routeb_leaf_net_5_288345} 677120 478720 routeb_v8_f3_20261214_10] \
  [list {routeb_leaf_net_5_288345} 695520 489600 routeb_v8_f3_20261214_11] \
  [list {routeb_leaf_net_5_288345} 767280 489600 routeb_v8_f3_20261214_12] \
  [list {routeb_leaf_net_5_288345} 1640360 484160 routeb_v8_f3_20261214_13] \
  [list {routeb_leaf_net_5_288345} 1660600 489600 routeb_v8_f3_20261214_14] \
  [list {routeb_leaf_net_7_784506} 207920 1300160 routeb_v8_f3_20261214_15] \
  [list {routeb_leaf_net_7_784506} 496800 1311040 routeb_v8_f3_20261214_16] \
  [list {routeb_leaf_net_7_784506} 639400 1289280 routeb_v8_f3_20261214_17]
]

set touched [dict create]
foreach entry $target_diodes {
  lassign $entry net_name gx gy dname
  set tn [$b findNet $net_name]
  if {$tn eq "NULL"} { error "Target net missing: $net_name" }
  if {[$b findInst $dname] ne "NULL"} { error "Duplicate diode name: $dname" }
  odb::dbInst_create $b $dm $dname
  set di [$b findInst $dname]
  $di setPlacementStatus PLACED
  $di setOrient R0
  $di setOrigin $gx $gy
  set dp [$di findITerm DIODE]
  $dp connect $tn
  dict set touched $net_name 1
}

set_placement_padding -global -left 0 -right 0
detailed_placement

foreach inst [$b getInsts] {
  set nm [$inst getName]
  if {![dict exists $original $nm]} { continue }
  lassign [dict get $original $nm] master_name origin orient status
  if {[[$inst getMaster] getName] ne $master_name || [$inst getOrigin] ne $origin || [$inst getOrient] ne $orient} {
    error "ECO moved untouched instance: $nm"
  }
  $inst setPlacementStatus $status
}
puts "ROUTEB_ZERO_EXISTING_CELLS_MOVED_PASS touched=[dict size $touched]"

global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS

foreach nm [lsort [dict keys $touched]] {
  set tn [$b findNet $nm]
  set tw [$tn getWire]
  if {$tw ne "NULL"} { odb::dbWire_destroy $tw }
}
write_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/final3-magic0-20261214/step1-placed.odb

# Route ONLY these 3 leaf nets with met2-met4 guides (zero long met1 trunks, local met1/met2 to adjacent diodes!)
set_routing_layers -signal met2-met4 -clock met2-met4
foreach nm [lsort [dict keys $touched]] {
  ::grt::add_net_to_route [$b findNet $nm]
}
global_route -allow_congestion -guide_file /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/final3-magic0-20261214/touched3.guide -verbose
puts "ROUTEB_STEP1_DONE"
exit
