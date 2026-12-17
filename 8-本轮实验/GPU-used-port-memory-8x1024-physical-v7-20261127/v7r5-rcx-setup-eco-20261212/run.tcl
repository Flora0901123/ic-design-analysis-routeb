set_thread_count 1
read_liberty /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v7-20261127/sky130.lib
read_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v7-20261127/routed.odb
read_sdc /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v7-20261127/constraint.sdc
set_propagated_clock [all_clocks]
set_dont_use [get_lib_cells {*/*lpflow* */*probe*}]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
set_routing_layers -signal met1-met4 -clock met2-met4

# Load actual post-route RCX parasitics so repair_timing targets the real violating paths
read_spef /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v7-20261127/rcx-tt-timing/routed.spef
puts "=== BEFORE_ECO_ACTUAL_RCX ==="
report_worst_slack -max -digits 6
report_worst_slack -min -digits 6
report_tns -digits 6
report_checks -path_delay max -slack_max 0.0 -group_path_count 20 -fields {slew cap input_pins} -digits 4

remove_fillers
set blk [ord::get_db_block]
set diode_master [[ord::get_db] findMaster sky130_fd_sc_hd__diode_2]
set d_idx 0
set n [$blk findNet {routeb_leaf_net_4_544296}]
set inst [$blk findInst {_26131_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$blk findNet {routeb_leaf_net_2_592169}]
set inst [$blk findInst {_26157_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$blk findNet {routeb_leaf_net_2_592169}]
set inst [$blk findInst {_26157_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 920}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$blk findNet {routeb_leaf_net_1_4870}]
set inst [$blk findInst {_26406_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$blk findNet {routeb_leaf_net_6_0392}]
set inst [$blk findInst {_26097_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$blk findNet {routeb_leaf_net_3_496228}]
set inst [$blk findInst {_29996_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$blk findNet {routeb_leaf_net_0_84855}]
set inst [$blk findInst {_23647_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$blk findNet {routeb_leaf_net_0_84855}]
set inst [$blk findInst {_23647_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 920}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$blk findNet {routeb_leaf_net_2_512164}]
set inst [$blk findInst {_23853_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$blk findNet {routeb_leaf_net_1_912124}]
set inst [$blk findInst {_25846_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$blk findNet {routeb_leaf_net_6_560427}]
set inst [$blk findInst {_30561_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$blk findNet {routeb_leaf_net_3_576233}]
set inst [$blk findInst {_28540_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$blk findNet {routeb_leaf_net_1_672109}]
set inst [$blk findInst {_29246_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$blk findNet {_00002_[161]}]
set inst [$blk findInst {_56810_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$blk findNet {routeb_leaf_net_1_992129}]
set inst [$blk findInst {_27278_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$blk findNet {routeb_leaf_net_4_736308}]
set inst [$blk findInst {_29163_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$blk findNet {routeb_leaf_net_1_544101}]
set inst [$blk findInst {_27950_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$blk findNet {routeb_leaf_net_4_592299}]
set inst [$blk findInst {_28387_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$blk findNet {din0[6]}]
set inst [$blk findInst {hold548}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$blk findNet {routeb_leaf_net_4_368285}]
set inst [$blk findInst {_28211_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$blk findNet {routeb_leaf_net_4_368285}]
set inst [$blk findInst {_28211_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 920}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$blk findNet {routeb_leaf_net_7_528490}]
set inst [$blk findInst {_30552_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$blk findNet {routeb_leaf_net_7_528490}]
set inst [$blk findInst {_30552_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 920}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$blk findNet {routeb_leaf_net_7_528490}]
set inst [$blk findInst {_30424_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$blk findNet {routeb_leaf_net_1_19279}]
set inst [$blk findInst {_28454_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$blk findNet {routeb_leaf_net_4_176273}]
set inst [$blk findInst {_28579_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$blk findNet {_00002_[855]}]
set inst [$blk findInst {_47247_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$blk findNet {routeb_leaf_net_4_320282}]
set inst [$blk findInst {_27051_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$blk findNet {_21936_}]
set inst [$blk findInst {hold537}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$blk findNet {routeb_leaf_net_7_224471}]
set inst [$blk findInst {_24368_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$blk findNet {routeb_leaf_net_5_880382}]
set inst [$blk findInst {_28626_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$blk findNet {_18605_}]
set inst [$blk findInst {_32901_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$blk findNet {_17295_}]
set inst [$blk findInst {_31589_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$blk findNet {_00002_[327]}]
set inst [$blk findInst {_56976_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$blk findNet {net719}]
set inst [$blk findInst {_36146_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$blk findNet {net719}]
set inst [$blk findInst {_36146_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 920}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$blk findNet {_17535_}]
set inst [$blk findInst {_31790_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$blk findNet {_18020_}]
set inst [$blk findInst {_32285_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
set n [$blk findNet {_21585_}]
set inst [$blk findInst {_35888_}]
if {$n ne "NULL" && $inst ne "NULL"} {
  set loc [$inst getLocation]
  set d [odb::dbInst_create $blk $diode_master "routeb_v7r2_antfix_$d_idx"]
  $d setOrigin [expr {[lindex $loc 0] + 0}] [lindex $loc 1]
  $d setPlacementStatus PLACED
  [$d findITerm DIODE] connect $n
  incr d_idx
}
puts "ROUTEB_EXTRA_NATIVE_ANTENNA_DIODES $d_idx"

detailed_placement
global_connect
# Initialize GRT cleanly so GRouteDbCbk::instItermsDirty never crashes, then re-read actual RCX SPEF & run pure SizeUpMove (no makeBufferedNet)
global_route -guide_file pre-eco.guide -congestion_iterations 60
read_spef /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v7-20261127/rcx-tt-timing/routed.spef
repair_timing -setup -setup_margin 0.65 -skip_pin_swap -skip_buffering -skip_gate_cloning -skip_buffer_removal
puts "=== AFTER_SIZEUP_PRE_REROUTE ==="
report_worst_slack -max -digits 6
report_worst_slack -min -digits 6
detailed_placement
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
write_db eco-placed.odb

global_route -guide_file route.guide -congestion_iterations 60 -verbose
repair_antennas sky130_fd_sc_hd__diode_2 -ratio_margin 65 -iterations 5
detailed_placement
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
write_db eco-grt.odb
write_guides route.guide

file mkdir checkpoints
set_debug_level DRT snapshot 1
detailed_route_debug -snapshot_dir checkpoints
detailed_route -output_drc route-drc.rpt -drc_report_iter_step 1 -verbose 1
set drc [detailed_route_num_drvs]
set ant [check_antennas -report_file antenna.rpt]
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
puts "ROUTEB_ECO_ROUND_1 drc=$drc antenna=$ant"

if {$drc == 0 && $ant > 0} {
  repair_antennas sky130_fd_sc_hd__diode_2 -diode_only -ratio_margin 60
  detailed_route -output_drc route-drc.rpt -drc_report_iter_step 1 -verbose 1
  set drc [detailed_route_num_drvs]
  set ant [check_antennas -report_file antenna.rpt]
  global_connect
  check_placement
  check_power_grid -net VDD
  check_power_grid -net VSS
  puts "ROUTEB_ECO_ROUND_2 drc=$drc antenna=$ant"
}

write_db closed-eco.odb
write_guides route-final.guide

if {$drc == 0 && $ant == 0} {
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

  define_process_corner -ext_model_index 0 X
  extract_parasitics -ext_model_file /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-physical-acceptance-20261114/openrcx-model-inputs-v2-20261121/rcx_sky130_shared.rules -corner_cnt 1
  write_spef routed.spef
  read_spef routed.spef
  puts "=== AFTER_ECO_ACTUAL_RCX ==="
  report_worst_slack -max -digits 6
  report_worst_slack -min -digits 6
  report_checks -path_delay max -group_path_count 2 -format full_clock_expanded
  report_checks -path_delay min -group_path_count 2 -format full_clock_expanded
  write_timing_model -library_name routeb_sc_gpu_memory_8x1024_tt -cell_name routeb_sc_gpu_memory_8x1024 macro_TT.lib
  puts "ROUTEB_V7R2_ECO_RCX_EXPORTED"
}
exit
