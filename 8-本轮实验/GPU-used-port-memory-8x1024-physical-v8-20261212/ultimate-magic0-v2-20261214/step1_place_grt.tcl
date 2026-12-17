set_thread_count 4
read_liberty /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/sky130.lib
read_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/routed.odb
read_sdc /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
remove_fillers
set_routing_layers -signal met1-met4 -clock met2-met4
read_guides /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/route.guide

set b [ord::get_db_block]
set db [ord::get_db]
set dm [$db findMaster "sky130_fd_sc_hd__diode_2"]
if {$dm eq "NULL"} { error "Missing sky130_fd_sc_hd__diode_2" }

set original [dict create]
foreach inst [$b getInsts] {
  dict set original [$inst getName] [list [[$inst getMaster] getName] [$inst getOrigin] [$inst getOrient] [$inst getPlacementStatus]]
  if {[$inst getPlacementStatus] eq "PLACED"} { $inst setPlacementStatus FIRM }
}

set target_diodes [list \
  [list {routeb_leaf_net_0_1129} 943000 223040 routeb_v8_ult_20261214_000] \
  [list {routeb_leaf_net_0_25618} 775560 451520 routeb_v8_ult_20261214_001] \
  [list {routeb_leaf_net_0_35224} 944840 582080 routeb_v8_ult_20261214_002] \
  [list {routeb_leaf_net_0_38426} 842720 647360 routeb_v8_ult_20261214_003] \
  [list {routeb_leaf_net_0_43229} 386400 734400 routeb_v8_ult_20261214_004] \
  [list {routeb_leaf_net_0_44830} 634800 756160 routeb_v8_ult_20261214_005] \
  [list {routeb_leaf_net_0_44830} 329360 756160 routeb_v8_ult_20261214_006] \
  [list {routeb_leaf_net_0_46431} 786600 777920 routeb_v8_ult_20261214_007] \
  [list {routeb_leaf_net_0_48032} 1221760 799680 routeb_v8_ult_20261214_008] \
  [list {routeb_leaf_net_0_67244} 1746160 1115200 routeb_v8_ult_20261214_009] \
  [list {routeb_leaf_net_0_70446} 1641280 1180480 routeb_v8_ult_20261214_010] \
  [list {routeb_leaf_net_0_70446} 1748920 1158720 routeb_v8_ult_20261214_011] \
  [list {routeb_leaf_net_0_73648} 649520 1224000 routeb_v8_ult_20261214_012] \
  [list {routeb_leaf_net_0_81653} 608120 1332800 routeb_v8_ult_20261214_013] \
  [list {routeb_leaf_net_1_4870} 179400 103360 routeb_v8_ult_20261214_014] \
  [list {routeb_leaf_net_1_6471} 881360 103360 routeb_v8_ult_20261214_015] \
  [list {routeb_leaf_net_1_14476} 1477520 244800 routeb_v8_ult_20261214_016] \
  [list {routeb_leaf_net_1_14476} 586040 255680 routeb_v8_ult_20261214_017] \
  [list {routeb_leaf_net_1_32087} 262200 549440 routeb_v8_ult_20261214_018] \
  [list {routeb_leaf_net_1_35289} 649520 592960 routeb_v8_ult_20261214_019] \
  [list {routeb_leaf_net_1_35289} 309120 592960 routeb_v8_ult_20261214_020] \
  [list {routeb_leaf_net_1_41693} 447120 712640 routeb_v8_ult_20261214_021] \
  [list {routeb_leaf_net_1_576103} 1753520 962880 routeb_v8_ult_20261214_022] \
  [list {routeb_leaf_net_1_576103} 1471080 962880 routeb_v8_ult_20261214_023] \
  [list {routeb_leaf_net_1_656108} 1032240 1093440 routeb_v8_ult_20261214_024] \
  [list {routeb_leaf_net_1_736113} 204240 1224000 routeb_v8_ult_20261214_025] \
  [list {routeb_leaf_net_1_736113} 780160 1224000 routeb_v8_ult_20261214_026] \
  [list {routeb_leaf_net_1_752114} 448040 1256640 routeb_v8_ult_20261214_027] \
  [list {routeb_leaf_net_1_800117} 856520 1311040 routeb_v8_ult_20261214_028] \
  [list {routeb_leaf_net_1_816118} 664240 1354560 routeb_v8_ult_20261214_029] \
  [list {routeb_leaf_net_1_912124} 1008320 1528640 routeb_v8_ult_20261214_030] \
  [list {routeb_leaf_net_2_0132} 745200 48960 routeb_v8_ult_20261214_031] \
  [list {routeb_leaf_net_2_96138} 637560 190400 routeb_v8_ult_20261214_032] \
  [list {routeb_leaf_net_2_144141} 1686360 255680 routeb_v8_ult_20261214_033] \
  [list {routeb_leaf_net_2_304151} 358800 538560 routeb_v8_ult_20261214_034] \
  [list {routeb_leaf_net_2_432159} 837200 739840 routeb_v8_ult_20261214_035] \
  [list {routeb_leaf_net_2_480162} 805000 821440 routeb_v8_ult_20261214_036] \
  [list {routeb_leaf_net_2_672174} 1324800 1104320 routeb_v8_ult_20261214_037] \
  [list {routeb_leaf_net_2_800182} 662400 1311040 routeb_v8_ult_20261214_038] \
  [list {routeb_leaf_net_2_848185} 1024880 1387200 routeb_v8_ult_20261214_039] \
  [list {routeb_leaf_net_2_848185} 897000 1398080 routeb_v8_ult_20261214_040] \
  [list {routeb_leaf_net_2_848185} 1640360 1398080 routeb_v8_ult_20261214_041] \
  [list {routeb_leaf_net_2_864186} 1478440 1419840 routeb_v8_ult_20261214_042] \
  [list {routeb_leaf_net_3_48200} 94760 114240 routeb_v8_ult_20261214_043] \
  [list {routeb_leaf_net_3_112204} 155480 233920 routeb_v8_ult_20261214_044] \
  [list {routeb_leaf_net_3_144206} 434240 277440 routeb_v8_ult_20261214_045] \
  [list {routeb_leaf_net_3_176208} 772800 310080 routeb_v8_ult_20261214_046] \
  [list {routeb_leaf_net_3_192209} 608120 342720 routeb_v8_ult_20261214_047] \
  [list {routeb_leaf_net_3_224211} 870320 397120 routeb_v8_ult_20261214_048] \
  [list {routeb_leaf_net_3_320217} 1021200 527680 routeb_v8_ult_20261214_049] \
  [list {routeb_leaf_net_3_320217} 1380920 549440 routeb_v8_ult_20261214_050] \
  [list {routeb_leaf_net_3_368220} 229080 636480 routeb_v8_ult_20261214_051] \
  [list {routeb_leaf_net_3_368220} 483920 625600 routeb_v8_ult_20261214_052] \
  [list {routeb_leaf_net_3_448225} 1075480 756160 routeb_v8_ult_20261214_053] \
  [list {routeb_leaf_net_3_656238} 718520 1093440 routeb_v8_ult_20261214_054] \
  [list {routeb_leaf_net_3_864251} 274160 1430720 routeb_v8_ult_20261214_055] \
  [list {routeb_leaf_net_3_864251} 1141720 1441600 routeb_v8_ult_20261214_056] \
  [list {routeb_leaf_net_3_864251} 260360 1430720 routeb_v8_ult_20261214_057] \
  [list {routeb_leaf_net_3_992259} 570400 1604800 routeb_v8_ult_20261214_058] \
  [list {routeb_leaf_net_3_1008260} 324760 1648320 routeb_v8_ult_20261214_059] \
  [list {routeb_leaf_net_4_64266} 649520 136000 routeb_v8_ult_20261214_060] \
  [list {routeb_leaf_net_4_64266} 823400 114240 routeb_v8_ult_20261214_061] \
  [list {routeb_leaf_net_4_80267} 195960 179520 routeb_v8_ult_20261214_062] \
  [list {routeb_leaf_net_4_80267} 1519840 190400 routeb_v8_ult_20261214_063] \
  [list {routeb_leaf_net_4_80267} 1633920 146880 routeb_v8_ult_20261214_064] \
  [list {routeb_leaf_net_4_80267} 947600 168640 routeb_v8_ult_20261214_065] \
  [list {routeb_leaf_net_4_112269} 426880 212160 routeb_v8_ult_20261214_066] \
  [list {routeb_leaf_net_4_128270} 1197840 255680 routeb_v8_ult_20261214_067] \
  [list {routeb_leaf_net_4_288280} 1011080 473280 routeb_v8_ult_20261214_068] \
  [list {routeb_leaf_net_4_304281} 1556640 495040 routeb_v8_ult_20261214_069] \
  [list {routeb_leaf_net_4_304281} 1728680 505920 routeb_v8_ult_20261214_070] \
  [list {routeb_leaf_net_4_320282} 783840 527680 routeb_v8_ult_20261214_071] \
  [list {routeb_leaf_net_4_464291} 621920 777920 routeb_v8_ult_20261214_072] \
  [list {routeb_leaf_net_4_480292} 831680 810560 routeb_v8_ult_20261214_073] \
  [list {routeb_leaf_net_4_528295} 417680 897600 routeb_v8_ult_20261214_074] \
  [list {routeb_leaf_net_4_544296} 1759960 930240 routeb_v8_ult_20261214_075] \
  [list {routeb_leaf_net_4_544296} 1201520 919360 routeb_v8_ult_20261214_076] \
  [list {routeb_leaf_net_4_688305} 456320 1136960 routeb_v8_ult_20261214_077] \
  [list {routeb_leaf_net_4_704306} 993600 1158720 routeb_v8_ult_20261214_078] \
  [list {routeb_leaf_net_4_768310} 1032240 1267520 routeb_v8_ult_20261214_079] \
  [list {routeb_leaf_net_4_832314} 828000 1354560 routeb_v8_ult_20261214_080] \
  [list {routeb_leaf_net_5_128335} 1450840 233920 routeb_v8_ult_20261214_081] \
  [list {routeb_leaf_net_5_144336} 669760 255680 routeb_v8_ult_20261214_082] \
  [list {routeb_leaf_net_5_288345} 594320 495040 routeb_v8_ult_20261214_083] \
  [list {routeb_leaf_net_5_288345} 439760 495040 routeb_v8_ult_20261214_084] \
  [list {routeb_leaf_net_5_288345} 963240 505920 routeb_v8_ult_20261214_085] \
  [list {routeb_leaf_net_5_320347} 812360 549440 routeb_v8_ult_20261214_086] \
  [list {routeb_leaf_net_5_368350} 455400 614720 routeb_v8_ult_20261214_087] \
  [list {routeb_leaf_net_5_720372} 828000 1158720 routeb_v8_ult_20261214_088] \
  [list {routeb_leaf_net_5_816378} 868480 1343680 routeb_v8_ult_20261214_089] \
  [list {routeb_leaf_net_5_880382} 1354240 1463360 routeb_v8_ult_20261214_090] \
  [list {routeb_leaf_net_5_880382} 798560 1463360 routeb_v8_ult_20261214_091] \
  [list {routeb_leaf_net_5_944386} 518880 1583040 routeb_v8_ult_20261214_092] \
  [list {routeb_leaf_net_6_0392} 759920 27200 routeb_v8_ult_20261214_093] \
  [list {routeb_leaf_net_6_80397} 64400 157760 routeb_v8_ult_20261214_094] \
  [list {routeb_leaf_net_6_96398} 648600 212160 routeb_v8_ult_20261214_095] \
  [list {routeb_leaf_net_6_208405} 787520 386240 routeb_v8_ult_20261214_096] \
  [list {routeb_leaf_net_6_256408} 1201520 473280 routeb_v8_ult_20261214_097] \
  [list {routeb_leaf_net_6_272409} 254840 505920 routeb_v8_ult_20261214_098] \
  [list {routeb_leaf_net_6_272409} 237360 505920 routeb_v8_ult_20261214_099] \
  [list {routeb_leaf_net_6_288410} 429640 527680 routeb_v8_ult_20261214_100] \
  [list {routeb_leaf_net_6_464421} 1638520 788800 routeb_v8_ult_20261214_101] \
  [list {routeb_leaf_net_6_464421} 1314680 777920 routeb_v8_ult_20261214_102] \
  [list {routeb_leaf_net_6_480422} 621920 799680 routeb_v8_ult_20261214_103] \
  [list {routeb_leaf_net_6_512424} 758080 854080 routeb_v8_ult_20261214_104] \
  [list {routeb_leaf_net_6_512424} 910800 864960 routeb_v8_ult_20261214_105] \
  [list {routeb_leaf_net_6_560427} 1091120 919360 routeb_v8_ult_20261214_106] \
  [list {routeb_leaf_net_6_592429} 1115960 984640 routeb_v8_ult_20261214_107] \
  [list {routeb_leaf_net_6_688435} 649520 1147840 routeb_v8_ult_20261214_108] \
  [list {routeb_leaf_net_6_736438} 1518000 1213120 routeb_v8_ult_20261214_109] \
  [list {routeb_leaf_net_7_48460} 677120 81600 routeb_v8_ult_20261214_110] \
  [list {routeb_leaf_net_7_112464} 564880 223040 routeb_v8_ult_20261214_111] \
  [list {routeb_leaf_net_7_128465} 1022120 255680 routeb_v8_ult_20261214_112] \
  [list {routeb_leaf_net_7_128465} 708400 266560 routeb_v8_ult_20261214_113] \
  [list {routeb_leaf_net_7_176468} 386400 310080 routeb_v8_ult_20261214_114] \
  [list {routeb_leaf_net_7_304476} 401120 516800 routeb_v8_ult_20261214_115] \
  [list {routeb_leaf_net_7_304476} 552000 505920 routeb_v8_ult_20261214_116] \
  [list {routeb_leaf_net_7_336478} 1354240 582080 routeb_v8_ult_20261214_117] \
  [list {routeb_leaf_net_7_352479} 1224520 582080 routeb_v8_ult_20261214_118] \
  [list {routeb_leaf_net_7_432484} 728640 712640 routeb_v8_ult_20261214_119] \
  [list {routeb_leaf_net_7_528490} 805920 864960 routeb_v8_ult_20261214_120] \
  [list {routeb_leaf_net_7_528490} 1634840 864960 routeb_v8_ult_20261214_121] \
  [list {routeb_leaf_net_7_576493} 171120 952000 routeb_v8_ult_20261214_122] \
  [list {routeb_leaf_net_7_736503} 598000 1202240 routeb_v8_ult_20261214_123] \
  [list {routeb_leaf_net_7_736503} 1049720 1202240 routeb_v8_ult_20261214_124] \
  [list {routeb_leaf_net_7_784506} 63480 1300160 routeb_v8_ult_20261214_125] \
  [list {routeb_leaf_net_7_784506} 700120 1300160 routeb_v8_ult_20261214_126] \
  [list {routeb_leaf_net_7_784506} 1027640 1294720 routeb_v8_ult_20261214_127] \
  [list {routeb_leaf_net_7_784506} 193200 1311040 routeb_v8_ult_20261214_128] \
  [list {routeb_leaf_net_7_800507} 579600 1343680 routeb_v8_ult_20261214_129] \
  [list {routeb_leaf_net_7_880512} 707480 1452480 routeb_v8_ult_20261214_130] \
  [list {routeb_leaf_net_6_512424} 1246600 843200 routeb_v8_ult_20261214_131] \
  [list {routeb_leaf_net_0_17613} 634800 282880 routeb_v8_ult_20261214_132] \
  [list {routeb_leaf_net_2_912189} 1003720 1490560 routeb_v8_ult_20261214_133] \
  [list {routeb_leaf_net_7_336478} 635720 565760 routeb_v8_ult_20261214_134] \
  [list {routeb_leaf_net_2_560167} 1066280 941120 routeb_v8_ult_20261214_135] \
  [list {addr1[0]} 884120 157760 routeb_v8_ult_20261214_136] \
  [list {routeb_leaf_net_1_752114} 922760 1240320 routeb_v8_ult_20261214_137] \
  [list {routeb_leaf_net_0_97663} 1021200 1599360 routeb_v8_ult_20261214_138] \
  [list {routeb_leaf_net_6_304411} 1022120 538560 routeb_v8_ult_20261214_139] \
  [list {routeb_leaf_net_0_28820} 582360 516800 routeb_v8_ult_20261214_140] \
  [list {routeb_leaf_net_4_304281} 506920 495040 routeb_v8_ult_20261214_141] \
  [list {_00000_[139]} 1057080 1055360 routeb_v8_ult_20261214_142] \
  [list {_21426_} 767280 739840 routeb_v8_ult_20261214_143] \
  [list {_11845_} 718520 587520 routeb_v8_ult_20261214_144]
]

set touched [dict create]
# 1. Insert 145 exact local island diodes (Magic 18 + all remaining leaf cum_R >= 300)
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

# 2. Catch all remaining borderline leaf & non-leaf nets via repair_antennas -diode_only -ratio_margin 55
set m55_added [repair_antennas sky130_fd_sc_hd__diode_2 -diode_only -ratio_margin 55 -iterations 1]
puts "M55_ADDED_DIODES=$m55_added"

# 2b. GUARD: Remove any margin-55 diode attached to clock nets (clk*) or clk1 critical combinational nets
#     (never disturb CTS skew or dout1 mux-tree timing; keep exact Magic18 net _21426_!)
set guard_removed 0
set to_delete {}
foreach inst [$b getInsts] {
  set nm [$inst getName]
  if {[dict exists $original $nm]} { continue }
  if {[string match "routeb_v8_ult_20261214_*" $nm]} { continue }
  set netname ""
  foreach it [$inst getITerms] {
    if {[$it getSigType] eq "SIGNAL" && [$it getNet] ne "NULL"} {
      set netname [[$it getNet] getName]
    }
  }
  set tn [$b findNet $netname]
  set is_clk 0
  if {$tn ne "NULL" && [$tn getSigType] eq "CLOCK"} { set is_clk 1 }
  if {[string match "*clk*" $netname]} { set is_clk 1 }
  # Also guard clk1 mux-tree internal nets (_17xxx_.._22xxx_) except explicit Magic18 _21426_
  set is_crit 0
  if {[regexp {^_(1[789]|2[012])[0-9]{3}_$} $netname] && $netname ne "_21426_"} { set is_crit 1 }
  if {$is_clk || $is_crit} {
    lappend to_delete $inst
    incr guard_removed
  }
}
foreach inst $to_delete {
  odb::dbInst_destroy $inst
}
puts "GUARD_REMOVED_CLK_OR_CRIT_DIODES=$guard_removed"

set_placement_padding -global -left 0 -right 0
detailed_placement

# Verify ZERO pre-existing instances moved and collect ALL newly added diodes' nets
set new_diodes 0
foreach inst [$b getInsts] {
  set nm [$inst getName]
  if {[dict exists $original $nm]} {
    lassign [dict get $original $nm] master_name origin orient status
    if {[[$inst getMaster] getName] ne $master_name || [$inst getOrigin] ne $origin || [$inst getOrient] ne $orient} {
      error "ECO moved untouched instance: $nm"
    }
    $inst setPlacementStatus $status
  } else {
    incr new_diodes
    foreach it [$inst getITerms] {
      if {[$it getSigType] eq "SIGNAL" && [$it getNet] ne "NULL"} {
        dict set touched [[$it getNet] getName] 1
      }
    }
  }
}
puts "ROUTEB_ZERO_EXISTING_CELLS_MOVED_PASS new_diodes=$new_diodes touched_nets=[dict size $touched]"

global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS

# Destroy wires ONLY on touched nets and write touched_nets.txt
set fd [open /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/ultimate-magic0-v2-20261214/touched_nets.txt w]
foreach nm [lsort [dict keys $touched]] {
  puts $fd $nm
  set tn [$b findNet $nm]
  set tw [$tn getWire]
  if {$tw ne "NULL"} { odb::dbWire_destroy $tw }
}
close $fd
write_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/ultimate-magic0-v2-20261214/step1-placed.odb

# Generate clean met2-met4 guides ONLY for touched nets so none regrow long met1 trunks!
set_routing_layers -signal met2-met4 -clock met2-met4
foreach nm [lsort [dict keys $touched]] {
  ::grt::add_net_to_route [$b findNet $nm]
}
global_route -allow_congestion -guide_file /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/ultimate-magic0-v2-20261214/touched_m24.guide -verbose
puts "ROUTEB_STEP1_DONE"
exit
