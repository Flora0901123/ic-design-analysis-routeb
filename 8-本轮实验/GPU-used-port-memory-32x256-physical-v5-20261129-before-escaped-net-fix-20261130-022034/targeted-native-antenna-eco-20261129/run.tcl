set_thread_count 1
read_liberty /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v5-20261129/sky130.lib
read_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v3-20261128/routed.odb
read_sdc /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v5-20261129/constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
set_routing_layers -signal met1-met4 -clock met2-met4
remove_fillers
set b [ord::get_db_block]
set db [ord::get_db]
set dbu [$b getDbUnitsPerMicron]
proc record_connections {name} {
 set fd [open $name w]
 foreach inst [[ord::get_db_block] getInsts] {foreach term [$inst getITerms] {set net [$term getNet];if {$net eq "NULL"} {set nn "NULL"} else {set nn [$net getName]};puts $fd [join [list [$inst getName] [[$term getMTerm] getName] $nn] [format %c 9]]}}
 close $fd
}
record_connections before-connections.tsv
set original [dict create]
foreach inst [$b getInsts] {dict set original [$inst getName] [list [[$inst getMaster] getName] [$inst getOrigin] [$inst getOrient] [$inst getPlacementStatus]];if {[$inst getPlacementStatus] eq "PLACED"} {$inst setPlacementStatus FIRM}}
set master [$db findMaster sky130_fd_sc_hd__diode_2]
if {$master eq "NULL" || [$master findMTerm DIODE] eq "NULL"} {error "Missing physical diode master/input"}
set f [open targets.tsv r];set count 0
while {[gets $f line]>=0} {
 lassign [split $line [format %c 9]] index iname pin nname
 set target [$b findInst $iname];if {$target eq "NULL"} {error "Target instance missing"}
 set term [$target findITerm $pin];if {$term eq "NULL" || [$term getNet] eq "NULL" || [[$term getNet] getName] ne $nname} {error "Native gate to actual ODB pin-net identity differs: $iname/$pin $nname"}
 set net [$term getNet];set wire [$net getWire];if {$wire eq "NULL"} {error "Target lacks original routed wire"};odb::dbWire_destroy $wire
 set box [$target getBBox]
 for {set j 0} {$j<2} {incr j} {
  set name routeb_native_ant_${index}_${j}
  if {[$b findInst $name] ne "NULL"} {error "Duplicate targeted diode"}
  set diode [odb::dbInst_create $b $master $name];[$diode findITerm DIODE] connect $net
  $diode setOrient [$target getOrient];$diode setLocation [expr {[$box xMax]+$j*[$master getWidth]}] [$box yMin];$diode setPlacementStatus PLACED;incr count
 }
}
close $f
if {$count!=56} {error "Wrong targeted diode count"}
set_placement_padding -global -left 0 -right 0
detailed_placement
foreach inst [$b getInsts] {
 if {[string match routeb_native_ant_* [$inst getName]]} {continue}
 lassign [dict get $original [$inst getName]] master_name origin orient status
 if {[[$inst getMaster] getName] ne $master_name || [$inst getOrigin] ne $origin || [$inst getOrient] ne $orient} {error "Targeted antenna ECO moved/resized old instance"}
 $inst setPlacementStatus $status
}
global_connect
record_connections after-connections.tsv
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
puts "ROUTEB_NATIVE_TARGETED_DIODE_COUNT $count"
puts "ROUTEB_NATIVE_EXISTING_PLACEMENTS_PRESERVED [dict size $original]"
puts "ROUTEB_NATIVE_TARGETED_ADDED_AREA_UM2 [expr {double($count)*[$master getWidth]*[$master getHeight]/($dbu*$dbu)}]"
write_db placed-targeted-eco.odb
global_route -guide_file route.guide -congestion_iterations 50 -verbose
estimate_parasitics -global_routing
puts ROUTEB_NATIVE_TARGETED_GRT_TIMING
report_worst_slack -max -digits 6
report_worst_slack -min -digits 6
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
write_db targeted-global-route.odb
write_guides route.guide
write_verilog -include_pwr_gnd targeted-preroute.v
puts ROUTEB_NATIVE_TARGETED_ECO_EXPORTED
exit
