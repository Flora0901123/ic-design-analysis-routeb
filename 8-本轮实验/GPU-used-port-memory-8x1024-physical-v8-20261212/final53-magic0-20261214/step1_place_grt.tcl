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
  [list {routeb_leaf_net_0_20815} 1173920 375360 routeb_v8_f51_20261214_00] \
  [list {routeb_leaf_net_0_46431} 912640 788800 routeb_v8_f51_20261214_01] \
  [list {routeb_leaf_net_0_84855} 1037760 1408960 routeb_v8_f51_20261214_02] \
  [list {routeb_leaf_net_1_38491} 1038680 680000 routeb_v8_f51_20261214_03] \
  [list {routeb_leaf_net_2_304151} 1439800 538560 routeb_v8_f51_20261214_04] \
  [list {routeb_leaf_net_2_304151} 552000 527680 routeb_v8_f51_20261214_05] \
  [list {routeb_leaf_net_2_320152} 935640 560320 routeb_v8_f51_20261214_06] \
  [list {routeb_leaf_net_2_560167} 621920 930240 routeb_v8_f51_20261214_07] \
  [list {routeb_leaf_net_2_688175} 1059840 1147840 routeb_v8_f51_20261214_08] \
  [list {routeb_leaf_net_2_704176} 368000 1158720 routeb_v8_f51_20261214_09] \
  [list {routeb_leaf_net_3_208210} 646760 375360 routeb_v8_f51_20261214_10] \
  [list {routeb_leaf_net_3_224211} 1325720 397120 routeb_v8_f51_20261214_11] \
  [list {routeb_leaf_net_3_592234} 923680 973760 routeb_v8_f51_20261214_12] \
  [list {routeb_leaf_net_3_672239} 690000 1104320 routeb_v8_f51_20261214_13] \
  [list {routeb_leaf_net_4_176273} 692760 320960 routeb_v8_f51_20261214_14] \
  [list {routeb_leaf_net_4_288280} 1159200 462400 routeb_v8_f51_20261214_15] \
  [list {routeb_leaf_net_4_288280} 953120 484160 routeb_v8_f51_20261214_16] \
  [list {routeb_leaf_net_4_400287} 1477520 669120 routeb_v8_f51_20261214_17] \
  [list {routeb_leaf_net_4_480292} 655040 810560 routeb_v8_f51_20261214_18] \
  [list {routeb_leaf_net_4_816313} 706560 1332800 routeb_v8_f51_20261214_19] \
  [list {routeb_leaf_net_5_144336} 373520 266560 routeb_v8_f51_20261214_20] \
  [list {routeb_leaf_net_5_368350} 1131600 625600 routeb_v8_f51_20261214_21] \
  [list {routeb_leaf_net_5_624366} 1027640 1028160 routeb_v8_f51_20261214_22] \
  [list {routeb_leaf_net_5_864381} 662400 1408960 routeb_v8_f51_20261214_23] \
  [list {routeb_leaf_net_6_112399} 530840 223040 routeb_v8_f51_20261214_24] \
  [list {routeb_leaf_net_6_144401} 1162880 255680 routeb_v8_f51_20261214_25] \
  [list {routeb_leaf_net_6_208405} 745200 386240 routeb_v8_f51_20261214_26] \
  [list {routeb_leaf_net_6_272409} 902520 495040 routeb_v8_f51_20261214_27] \
  [list {routeb_leaf_net_6_336413} 511520 592960 routeb_v8_f51_20261214_28] \
  [list {routeb_leaf_net_6_384416} 402960 658240 routeb_v8_f51_20261214_29] \
  [list {routeb_leaf_net_6_416418} 401120 723520 routeb_v8_f51_20261214_30] \
  [list {routeb_leaf_net_6_752439} 676200 1234880 routeb_v8_f51_20261214_31] \
  [list {routeb_leaf_net_6_912449} 667920 1506880 routeb_v8_f51_20261214_32] \
  [list {routeb_leaf_net_7_112464} 1455440 212160 routeb_v8_f51_20261214_33] \
  [list {routeb_leaf_net_7_176468} 1194160 310080 routeb_v8_f51_20261214_34] \
  [list {routeb_leaf_net_7_624496} 1253040 1017280 routeb_v8_f51_20261214_35] \
  [list {routeb_leaf_net_7_624496} 1628400 1039040 routeb_v8_f51_20261214_36] \
  [list {routeb_leaf_net_7_704501} 1217160 1169600 routeb_v8_f51_20261214_37] \
  [list {clknet_leaf_72_clk0} 93840 832320 routeb_v8_f51_20261214_38] \
  [list {clknet_leaf_413_clk0} 868480 1060800 routeb_v8_f51_20261214_39] \
  [list {clknet_leaf_1017_clk0} 677120 549440 routeb_v8_f51_20261214_40] \
  [list {clknet_leaf_1058_clk0} 793960 81600 routeb_v8_f51_20261214_41] \
  [list {clknet_leaf_1059_clk0} 678040 59840 routeb_v8_f51_20261214_42] \
  [list {clknet_leaf_15_clk1} 777400 723520 routeb_v8_f51_20261214_43] \
  [list {clknet_leaf_62_clk1} 1057080 1321920 routeb_v8_f51_20261214_44] \
  [list {routeb_leaf_net_0_1129} 787520 212160 routeb_v8_f51_20261214_45] \
  [list {routeb_leaf_net_7_64461} 1000960 114240 routeb_v8_f51_20261214_46] \
  [list {routeb_leaf_net_5_80332} 833520 146880 routeb_v8_f51_20261214_47] \
  [list {net602} 454480 658240 routeb_v8_f51_20261214_48] \
  [list {clknet_leaf_57_clk1} 1057080 1060800 routeb_v8_f51_20261214_49] \
  [list {_03645_} 718520 592960 routeb_v8_f51_20261214_50] \
  [list {routeb_leaf_net_3_592234} 586040 973760 routeb_v8_f51_20261214_51] \
  [list {routeb_leaf_net_7_64461} 1595280 125120 routeb_v8_f51_20261214_52]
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
write_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/final53-magic0-20261214/step1-placed.odb

# Route ONLY these 48 nets on met1-met4 (allowing local diode-to-gate met1/met2 connection!)
set_routing_layers -signal met1-met4 -clock met2-met4
foreach nm [lsort [dict keys $touched]] {
  ::grt::add_net_to_route [$b findNet $nm]
}
global_route -allow_congestion -guide_file /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/final53-magic0-20261214/touched48.guide -verbose
puts "ROUTEB_STEP1_DONE"
exit
