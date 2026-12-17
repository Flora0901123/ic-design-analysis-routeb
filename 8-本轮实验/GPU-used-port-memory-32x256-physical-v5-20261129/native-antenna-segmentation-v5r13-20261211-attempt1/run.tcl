set_thread_count 8
read_liberty /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v5-20261129/sky130.lib
read_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v5-20261129/native-antenna-segmentation-v5r12-20261211/routed-eco.odb
read_sdc /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v5-20261129/constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
set_routing_layers -signal met1-met4 -clock met2-met4
remove_fillers
global_route -start_incremental
set b [ord::get_db_block]
set db [ord::get_db]
set original [dict create]
foreach inst [$b getInsts] {
  dict set original [$inst getName] [list [[$inst getMaster] getName] [$inst getOrigin] [$inst getOrient] [$inst getPlacementStatus]]
  if {[$inst getPlacementStatus] eq "PLACED"} {$inst setPlacementStatus FIRM}
}
set wirecounts [dict create]
foreach n [$b getNets] {
  set w [$n getWire]
  if {$w ne "NULL"} {dict set wirecounts [$n getName] [list [$w count] [$w length]]}
}
set chainlist [list {0 8} {1 4} {2 6}]
set origmap [dict create {0 routeb_leaf_net_17_16292} {1 routeb_leaf_net_4_1671} {2 routeb_v5r8_segnet_3_1}]
set affected {}
set seginsts {}
foreach ch $chainlist {
  lassign $ch idx nseg
  for {set k 1} {$k <= $nseg} {incr k} {
    lappend affected "routeb_v5r9_segnet_${idx}_${k}"
    lappend seginsts "routeb_v5r9_seg_${idx}_${k}"
  }
}
# Destroy wires of every segnet in the 3 chains so they are re-routed cleanly
foreach nname $affected {
  set n [$b findNet $nname]
  if {$n eq "NULL"} {error "segnet missing: $nname"}
  set w [$n getWire]
  if {$w ne "NULL"} {odb::dbWire_destroy $w}
}
# Reconnect A pins: seg_k.A <- segnet_{k+1}  for k=1..nseg-1
foreach ch $chainlist {
  lassign $ch idx nseg
  for {set k 1} {$k < $nseg} {incr k} {
    set seg [$b findInst "routeb_v5r9_seg_${idx}_${k}"]
    if {$seg eq "NULL"} {error "seg inst missing ${idx}_${k}"}
    set a [$seg findITerm A]
    set nxt [$b findNet "routeb_v5r9_segnet_${idx}_[expr {$k+1}]"]
    if {$nxt eq "NULL"} {error "next segnet missing ${idx}_[expr {$k+1}]"}
    $a connect $nxt
  }
  # tail keeps original net; verify it is still driven
  set nsegv $nseg
  set segn [$b findInst "routeb_v5r9_seg_${idx}_${nsegv}"]
  set an [$segn findITerm A]
  set anet [$an getNet]
  if {$anet eq "NULL"} {error "tail A null ${idx}_${nsegv}"}
  puts "ROUTEB_V5R13_CHAIN $idx nseg=$nseg drive=[$anet getName]"
}
# HARD structural assertion: every buffer A and X must be connected
foreach nm $seginsts {
  set s [$b findInst $nm]
  set a [$s findITerm A]
  if {[$a getNet] eq "NULL"} {error "seg A unconnected: $nm"}
  set x [$s findITerm X]
  if {[$x getNet] eq "NULL"} {error "seg X unconnected: $nm"}
}
puts "ROUTEB_V5R13_STRUCTURAL_OK [llength $seginsts]"
set_placement_padding -global -left 0 -right 0
detailed_placement
foreach inst [$b getInsts] {
  set nm [$inst getName]
  if {[lsearch -exact $seginsts $nm] >= 0} {continue}
  lassign [dict get $original $nm] master_name origin orient status
  if {[[$inst getMaster] getName] ne $master_name || [$inst getOrigin] ne $origin || [$inst getOrient] ne $orient} {error "ECO moved untouched instance: $nm"}
  $inst setPlacementStatus $status
}
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
global_route -end_incremental -guide_file inc.guide
write_guides inc.guide
detailed_route -save_guide_updates -verbose 1 -output_drc route-drc.rpt
set drc [detailed_route_num_drvs]
puts "ROUTEB_V5R13_DRC $drc"
if {$drc > 0} {error "Still has DRC: $drc"}
set changed 0
foreach n [$b getNets] {
  set nm [$n getName]
  if {[lsearch -exact $affected $nm] >= 0} {continue}
  set w [$n getWire]
  set c [expr {$w eq "NULL" ? 0 : [$w count]}]
  set l [expr {$w eq "NULL" ? 0 : [$w length]}]
  if {[dict exists $wirecounts $nm]} {lassign [dict get $wirecounts $nm] oc ol} else {set oc 0; set ol 0}
  if {$c != $oc || $l != $ol} {incr changed}
}
puts "ROUTEB_V5R13_NON_TARGET_CHANGED $changed"
if {$changed > 512} {error "Too many non-target nets changed: $changed"}
check_antennas -report_file antenna-after.rpt
estimate_parasitics -global_routing
report_worst_slack -max -digits 6
report_worst_slack -min -digits 6
filler_placement {sky130_fd_sc_hd__fill_8 sky130_fd_sc_hd__fill_4 sky130_fd_sc_hd__fill_2 sky130_fd_sc_hd__fill_1}
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
write_db routed-eco.odb
write_def routed-eco.def
write_verilog -include_pwr_gnd routed-eco.v
write_abstract_lef block-eco.lef
write_cdl -masters /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd/cdl/sky130_fd_sc_hd.cdl physical-eco.cdl
puts "ROUTEB_V5R13_ECO_DONE"
exit
