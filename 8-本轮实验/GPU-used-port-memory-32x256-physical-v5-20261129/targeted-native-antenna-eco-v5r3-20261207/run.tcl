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
set master [$db findMaster sky130_fd_sc_hd__diode_2]
if {$master eq "NULL" || [$master findMTerm DIODE] eq "NULL"} {error "Missing physical diode master/input"}
set f [open targets.tsv r]; set count 0; set targetnets {}
while {[gets $f line]>=0} {
  lassign [split $line [format %c 9]] index iname pin nname
  set target [$b findInst $iname]
  if {$target eq "NULL"} {error "Target instance missing: $iname"}
  set term [$target findITerm $pin]
  if {$term eq "NULL" || [$term getNet] eq "NULL" || [[$term getNet] getName] ne $nname} {error "Gate/pin/net identity differs: $iname/$pin"}
  set net [$term getNet]
  lappend targetnets $nname
  set wire [$net getWire]
  if {$wire ne "NULL"} {odb::dbWire_destroy $wire}
  set box [$target getBBox]
  set name routeb_v5r3_ant_$index
  if {[$b findInst $name] ne "NULL"} {error "Duplicate diode name"}
  set diode [odb::dbInst_create $b $master $name]
  [$diode findITerm DIODE] connect $net
  $diode setOrient [$target getOrient]
  $diode setLocation [$box xMax] [$box yMin]
  $diode setPlacementStatus PLACED
  incr count
}
close $f
if {$count != 10} {error "Wrong targeted diode count: $count"}
set_placement_padding -global -left 0 -right 0
detailed_placement
foreach inst [$b getInsts] {
  if {[string match routeb_v5r3_ant_* [$inst getName]]} {continue}
  lassign [dict get $original [$inst getName]] master_name origin orient status
  if {[[$inst getMaster] getName] ne $master_name || [$inst getOrigin] ne $origin || [$inst getOrient] ne $orient} {error "Targeted antenna ECO moved/resized old instance"}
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
puts "ROUTEB_V5R3_DRC $drc"
if {$drc > 0} {error "Still has DRC: $drc"}
set changed 0; set moved {}
foreach n [$b getNets] {
  set nm [$n getName]
  if {[lsearch -exact $targetnets $nm] >= 0} {continue}
  set w [$n getWire]
  set c [expr {$w eq "NULL" ? 0 : [$w count]}]
  set l [expr {$w eq "NULL" ? 0 : [$w length]}]
  if {[dict exists $wirecounts $nm]} {lassign [dict get $wirecounts $nm] oc ol} else {set oc 0; set ol 0}
  if {$c != $oc || $l != $ol} {incr changed; lappend moved $nm}
}
set unchanged [expr {[llength [$b getNets]] - $changed - 10}]
puts "ROUTEB_V5R3_NON_TARGET_NETS_UNCHANGED $unchanged"
puts "ROUTEB_V5R3_NON_TARGET_CHANGED $changed"
puts "ROUTEB_V5R3_CHANGED_LIST [join $moved ,]"
if {$changed > 64} {error "Too many non-target nets changed: $changed"}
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
puts "ROUTEB_V5R3_ECO_DONE"
exit
