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
set f [open targets.tsv r]
set targetnets {}
set newnets {}
set upnames {}
while {[gets $f line]>=0} {
  lassign [split $line [format %c 9]] index nname sinkInst sinkPin drvInst ratio layer
  set net [$b findNet $nname]
  if {$net eq "NULL"} {error "target net missing: $nname"}
  set target [$b findInst $sinkInst]
  if {$target eq "NULL"} {error "sink inst missing: $sinkInst"}
  set term [$target findITerm $sinkPin]
  if {$term eq "NULL"} {error "sink pin missing: $sinkInst/$sinkPin"}
  if {[$term getNet] ne $net} {error "sink net identity differs: $sinkInst/$sinkPin"}
  set drv [$b findInst $drvInst]
  if {$drv eq "NULL"} {error "driver inst missing: $drvInst"}
  set dterm "NULL"
  foreach dpin {X Q Z Y} {
    set cand [$drv findITerm $dpin]
    if {$cand ne "NULL" && [$cand getNet] eq $net} {set dterm $cand; break}
  }
  if {$dterm eq "NULL"} {error "no driver output on net: $drvInst"}
  lassign [$drv getLocation] dx dy
  lassign [$target getLocation] sx sy
  set wire [$net getWire]
  if {$wire ne "NULL"} {odb::dbWire_destroy $wire}
  lappend targetnets $nname
  set dist [expr {sqrt(($dx-$sx)*($dx-$sx) + ($dy-$sy)*($dy-$sy))}]
  set nseg [expr {int(ceil($dist / 45000.0))}]
  if {$nseg < 3} {set nseg 3}
  if {$nseg > 8} {set nseg 8}
  set instnames {}
  set netnames {}
  set k 0
  while {$k < $nseg} {
    incr k
    set segname "routeb_v5r10_seg_${index}_$k"
    if {[$b findInst $segname] ne "NULL"} {error "Duplicate inst: $segname"}
    set seg [odb::dbInst_create $b $bufmaster $segname]
    set newnetname "routeb_v5r10_segnet_${index}_$k"
    if {[$b findNet $newnetname] ne "NULL"} {error "Duplicate net: $newnetname"}
    set newnet [odb::dbNet_create $b $newnetname]
    set bA [$seg findITerm A]
    set bX [$seg findITerm X]
    if {$bA eq "NULL" || $bX eq "NULL"} {error "buffer pins missing"}
    $bX connect $newnet
    set frac [expr {double($k) / ($nseg + 1)}]
    set px [expr {int($sx + ($dx - $sx) * $frac)}]
    set py [expr {int($sy + ($dy - $sy) * $frac)}]
    $seg setOrient R0
    $seg setLocation $px $py
    $seg setPlacementStatus PLACED
    lappend instnames $segname
    lappend netnames $newnet
    lappend upnames $segname
    lappend newnets $newnetname
  }
  # sink <- net_1 (driven by seg_1.X)
  $term connect [lindex $netnames 0]
  # seg_k.A receives net_{k-1} for k=2..nseg
  set k 2
  while {$k <= $nseg} {
    set cursegname [lindex $instnames [expr {$k-1}]]
    set curseg [$b findInst $cursegname]
    set curA [$curseg findITerm A]
    $curA connect [lindex $netnames [expr {$k-2}]]
    incr k
  }
  # head buffer (farthest from sink) input comes from the original net
  set headname [lindex $instnames [expr {$nseg-1}]]
  set headseg [$b findInst $headname]
  set headA [$headseg findITerm A]
  $headA connect $net
  puts "ROUTEB_V5R10_CHAIN $nname dist=$dist segs=$nseg"
}
close $f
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
puts "ROUTEB_V5R10_DRC $drc"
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
puts "ROUTEB_V5R10_NON_TARGET_CHANGED $changed"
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
puts "ROUTEB_V5R10_ECO_DONE"
exit
