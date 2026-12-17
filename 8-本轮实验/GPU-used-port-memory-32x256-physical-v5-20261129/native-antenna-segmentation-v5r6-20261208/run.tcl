set_thread_count 8
read_liberty /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v5-20261129/sky130.lib
read_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v5-20261129/routed.odb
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
set bufmaster [$db findMaster sky130_fd_sc_hd__buf_2]
if {$bufmaster eq "NULL"} {error "buf master missing"}
set f [open targets.tsv r]; set count 0; set targetnets {}; set newnets {}; set upnames {}
while {[gets $f line]>=0} {
  lassign [split $line [format %c 9]] index iname pin nname master_name ratio
  set target [$b findInst $iname]
  if {$target eq "NULL"} {error "Target instance missing: $iname"}
  set term [$target findITerm $pin]
  if {$term eq "NULL" || [$term getNet] eq "NULL" || [[$term getNet] getName] ne $nname} {error "Gate/pin/net identity differs: $iname/$pin"}
  set net [$term getNet]; lappend targetnets $nname
  set xs 0; set ys 0; set cnt 0
  foreach it [$net getITerms] {
    set ii [$it getInst]
    if {$ii eq "NULL"} {continue}
    lassign [$ii getLocation] ix iy
    set xs [expr {$xs + $ix}]; set ys [expr {$ys + $iy}]; incr cnt
  }
  if {$cnt == 0} {error "no iterms on $nname"}
  set mx [expr {$xs / $cnt}]
  lassign [$target getLocation] tx ty
  set wire [$net getWire]
  if {$wire ne "NULL"} {odb::dbWire_destroy $wire}
  set segname routeb_v5r6_seg_$index
  if {[$b findInst $segname] ne "NULL"} {error "Duplicate name: $segname"}
  set seg [odb::dbInst_create $b $bufmaster $segname]
  set newnetname routeb_v5r6_segnet_$index
  if {[$b findNet $newnetname] ne "NULL"} {error "Duplicate net: $newnetname"}
  set newnet [odb::dbNet_create $b $newnetname]
  set bA [$seg findITerm A]; set bX [$seg findITerm X]
  if {$bA eq "NULL" || $bX eq "NULL"} {error "buffer pins missing"}
  $bA connect $net
  $bX connect $newnet
  $term connect $newnet
  $seg setOrient R0
  $seg setLocation $mx $ty
  $seg setPlacementStatus PLACED
  lappend newnets $newnetname
  lappend upnames $segname
  incr count
}
close $f
if {$count != 10} {error "Wrong segmentation count: $count"}
set_placement_padding -global -left 0 -right 0
detailed_placement
foreach inst [$b getInsts] {
  set nm [$inst getName]
  if {[lsearch -exact $upnames $nm] >= 0} {continue}
  lassign [dict get $original $nm] master_name origin orient status
  if {[[$inst getMaster] getName] ne $master_name || [$inst getOrigin] ne $origin || [$inst getOrient] ne $orient} {error "Segmentation ECO moved an untouched instance: $nm"}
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
puts "ROUTEB_V5R6_DRC $drc"
if {$drc > 0} {error "Still has DRC: $drc"}
set changed 0
foreach n [$b getNets] {
  set nm [$n getName]
  if {[lsearch -exact $targetnets $nm] >= 0} {continue}
  if {[lsearch -exact $newnets $nm] >= 0} {continue}
  set w [$n getWire]
  set c [expr {$w eq "NULL" ? 0 : [$w count]}]
  set l [expr {$w eq "NULL" ? 0 : [$w length]}]
  if {[dict exists $wirecounts $nm]} {lassign [dict get $wirecounts $nm] oc ol} else {set oc 0; set ol 0}
  if {$c != $oc || $l != $ol} {incr changed}
}
puts "ROUTEB_V5R6_NON_TARGET_CHANGED $changed"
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
puts "ROUTEB_V5R6_ECO_DONE"
exit
