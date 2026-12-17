set_thread_count 1
read_liberty /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v3-20261128/sky130.lib
read_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v2-20261127/routed.odb
read_sdc /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v3-20261128/constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
set_routing_layers -signal met1-met4 -clock met2-met4
remove_fillers
set block [ord::get_db_block]
set db [ord::get_db]
set dbu [$block getDbUnitsPerMicron]
proc record_connections {filename} {
 set fd [open $filename w]
 foreach inst [[ord::get_db_block] getInsts] {
  foreach term [$inst getITerms] {
   set net [$term getNet]
   if {$net eq "NULL"} {set nn "NULL"} else {set nn [$net getName]}
   puts $fd [join [list [$inst getName] [[$term getMTerm] getName] $nn] [format %c 9]]
  }
 }
 close $fd
}
record_connections before-connections.tsv
set original [dict create]
foreach inst [$block getInsts] {
 dict set original [$inst getName] [list [[$inst getMaster] getName] [$inst getOrigin] [$inst getOrient] [$inst getPlacementStatus]]
 if {[$inst getPlacementStatus] eq "PLACED"} {$inst setPlacementStatus FIRM}
}
set target [$block findInst _52012_]
if {$target eq "NULL" || [[$target getMaster] getName] ne "sky130_fd_sc_hd__dfxtp_1"} {error "Actual endpoint identity changed"}
set term [$target findITerm D]
set oldnet [$term getNet]
if {$oldnet eq "NULL"} {error "Actual hold target net missing"}
set master [$db findMaster sky130_fd_sc_hd__dlygate4sd3_1]
if {$master eq "NULL" || [$block findInst routeb_rcx_hold_52012] ne "NULL"} {error "Delay master missing or duplicate ECO"}
set buffer [odb::dbInst_create $block $master routeb_rcx_hold_52012]
set newnet [odb::dbNet_create $block routeb_rcx_hold_net_52012]
$term disconnect
$term connect $newnet
[$buffer findITerm A] connect $oldnet
[$buffer findITerm X] connect $newnet
lassign [$target getOrigin] x y
$buffer setOrient [$target getOrient]
$buffer setLocation [expr {$x+[[$target getMaster] getWidth]}] $y
$buffer setPlacementStatus PLACED
set wire [$oldnet getWire]
if {$wire eq "NULL"} {error "Expected real routed old hold net"}
odb::dbWire_destroy $wire
puts "ROUTEB_ECO_CHANGED_OLD_NET [$oldnet getName]"
set_placement_padding -global -left 0 -right 0
detailed_placement
foreach inst [$block getInsts] {
 if {[$inst getName] eq "routeb_rcx_hold_52012"} {continue}
 lassign [dict get $original [$inst getName]] name origin orient status
 if {[[$inst getMaster] getName] ne $name || [$inst getOrigin] ne $origin || [$inst getOrient] ne $orient} {error "ECO moved or resized an existing cell"}
 $inst setPlacementStatus $status
}
global_connect
record_connections after-connections.tsv
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
puts "ROUTEB_ECO_EXISTING_PLACEMENTS_PRESERVED [dict size $original]"
puts "ROUTEB_ECO_ONE_DELAY_CELL_AREA_UM2 [expr {double([$master getWidth])*[$master getHeight]/($dbu*$dbu)}]"
write_db placed-eco.odb
global_route -guide_file eco-route.guide -congestion_iterations 50 -verbose
estimate_parasitics -global_routing
puts ROUTEB_ECO_GRT_TIMING
report_worst_slack -max
report_worst_slack -min
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
write_db eco-global-route.odb
write_guides eco-route.guide
write_verilog -include_pwr_gnd eco-preroute.v
puts ROUTEB_ECO_GLOBAL_ROUTE_EXPORTED
exit
