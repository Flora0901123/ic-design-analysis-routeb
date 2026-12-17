set_thread_count 1
read_liberty sky130.lib
read_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v7-20261127/routed.odb
set_dont_use [get_lib_cells {*/*lpflow* */*probe*}]
read_sdc constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
set_routing_layers -signal met1-met4 -clock met2-met4
remove_fillers
set b [ord::get_db_block]
set cleared 0
foreach n [$b getNets] {
  if {[$n getSigType] in {POWER GROUND}} {continue}
  set w [$n getWire]
  if {$w ne "NULL"} {odb::dbWire_destroy $w; incr cleared}
}
puts "ROUTEB_OLD_SIGNAL_WIRES_CLEARED $cleared"
set diode_master [[ord::get_db] findMaster sky130_fd_sc_hd__diode_2]
set d_idx 0
set n [$b findNet {routeb_leaf_net_4_544296}]
set inst [$b findInst {_26131_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$b findNet {routeb_leaf_net_2_592169}]
set inst [$b findInst {_26157_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$b findNet {routeb_leaf_net_2_592169}]
set inst [$b findInst {_26157_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 920}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$b findNet {routeb_leaf_net_1_4870}]
set inst [$b findInst {_26406_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$b findNet {routeb_leaf_net_6_0392}]
set inst [$b findInst {_26097_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$b findNet {routeb_leaf_net_3_496228}]
set inst [$b findInst {_29996_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$b findNet {routeb_leaf_net_0_84855}]
set inst [$b findInst {_23647_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$b findNet {routeb_leaf_net_0_84855}]
set inst [$b findInst {_23647_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 920}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$b findNet {routeb_leaf_net_2_512164}]
set inst [$b findInst {_23853_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$b findNet {routeb_leaf_net_1_912124}]
set inst [$b findInst {_25846_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$b findNet {routeb_leaf_net_6_560427}]
set inst [$b findInst {_30561_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$b findNet {routeb_leaf_net_3_576233}]
set inst [$b findInst {_28540_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$b findNet {routeb_leaf_net_1_672109}]
set inst [$b findInst {_29246_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$b findNet {_00002_[161]}]
set inst [$b findInst {_56810_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$b findNet {routeb_leaf_net_1_992129}]
set inst [$b findInst {_27278_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$b findNet {routeb_leaf_net_4_736308}]
set inst [$b findInst {_29163_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$b findNet {routeb_leaf_net_1_544101}]
set inst [$b findInst {_27950_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$b findNet {routeb_leaf_net_4_592299}]
set inst [$b findInst {_28387_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$b findNet {din0[6]}]
set inst [$b findInst {hold548}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$b findNet {routeb_leaf_net_4_368285}]
set inst [$b findInst {_28211_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$b findNet {routeb_leaf_net_4_368285}]
set inst [$b findInst {_28211_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 920}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$b findNet {routeb_leaf_net_7_528490}]
set inst [$b findInst {_30552_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$b findNet {routeb_leaf_net_7_528490}]
set inst [$b findInst {_30552_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 920}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$b findNet {routeb_leaf_net_7_528490}]
set inst [$b findInst {_30424_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$b findNet {routeb_leaf_net_1_19279}]
set inst [$b findInst {_28454_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$b findNet {routeb_leaf_net_4_176273}]
set inst [$b findInst {_28579_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$b findNet {_00002_[855]}]
set inst [$b findInst {_47247_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$b findNet {routeb_leaf_net_4_320282}]
set inst [$b findInst {_27051_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$b findNet {_21936_}]
set inst [$b findInst {hold537}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$b findNet {routeb_leaf_net_7_224471}]
set inst [$b findInst {_24368_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$b findNet {routeb_leaf_net_5_880382}]
set inst [$b findInst {_28626_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$b findNet {_18605_}]
set inst [$b findInst {_32901_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$b findNet {_17295_}]
set inst [$b findInst {_31589_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$b findNet {_00002_[327]}]
set inst [$b findInst {_56976_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$b findNet {net719}]
set inst [$b findInst {_36146_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$b findNet {net719}]
set inst [$b findInst {_36146_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 920}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$b findNet {_17535_}]
set inst [$b findInst {_31790_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$b findNet {_18020_}]
set inst [$b findInst {_32285_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$b findNet {_21585_}]
set inst [$b findInst {_35888_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $b $diode_master "routeb_v8_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
puts "ROUTEB_V8_NATIVE_ANTENNA_DIODES $d_idx"
set_placement_padding -global -left 1 -right 1
detailed_placement
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS

# Full clean GRT on all nets so resizer buffered-net trees work cleanly without RSZ-0074
global_route -guide_file before-repair.guide -congestion_iterations 60
# Load actual V7 OpenRCX parasitics so repair_timing fixes the real -0.436 ns clk1 paths
read_spef /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v7-20261127/rcx-tt-timing/routed.spef
puts "=== BEFORE_REPAIR_ACTUAL_V7_SPEF ==="
report_worst_slack -max -digits 6
report_worst_slack -min -digits 6
repair_timing -setup -setup_margin 0.85 -max_buffer_percent 15
puts "=== AFTER_SETUP_REPAIR_ON_V7_SPEF ==="
report_worst_slack -max -digits 6
report_worst_slack -min -digits 6

detailed_placement
global_connect
global_route -guide_file after-setup.guide -congestion_iterations 60
estimate_parasitics -global_routing
repair_timing -hold -hold_margin 0.45 -max_buffer_percent 10
detailed_placement
global_connect
global_route -guide_file route.guide -congestion_iterations 60
repair_antennas sky130_fd_sc_hd__diode_2 -ratio_margin 50 -iterations 5
detailed_placement
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
estimate_parasitics -global_routing
puts "ROUTEB_USED8_V8_FINAL_GRT"
report_worst_slack -max -digits 6
report_worst_slack -min -digits 6
write_db global-route.odb
write_verilog -include_pwr_gnd preroute.v
write_guides route.guide
puts "ROUTEB_USED8_V8_GRT_EXPORTED"
exit
