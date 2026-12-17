set_thread_count 8
read_liberty /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v5-20261129/sky130.lib
read_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v5-20261129/native-antenna-segmentation-v5r13-20261211/routed-eco.odb
read_sdc /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v5-20261129/constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
set_routing_layers -signal met1-met4 -clock met2-met4
remove_fillers
set b [ord::get_db_block]
set db [ord::get_db]
set original [dict create]
foreach inst [$b getInsts] {
  dict set original [$inst getName] [list [[$inst getMaster] getName] [$inst getOrigin] [$inst getOrient] [$inst getPlacementStatus]]
  if {[$inst getPlacementStatus] eq "PLACED"} {$inst setPlacementStatus FIRM}
}
# ---- capture target net wire before change ----
set tn [$b findNet "routeb_leaf_net_18_112315"]
if {$tn eq "NULL"} {error "target net missing"}
set tw [$tn getWire]
set old_wire_count [expr {$tw eq "NULL" ? 0 : [$tw count]}]
puts "ROUTEB_V5R14_TARGET_WIRE_BEFORE $old_wire_count"
# ---- create protection diode near the violating gate ----
set dm [$db findMaster "sky130_fd_sc_hd__diode_2"]
if {$dm eq "NULL"} {error "diode master missing"}
odb::dbInst_create $b $dm "routeb_v5r14_antfix_0"
set di [$b findInst "routeb_v5r14_antfix_0"]
if {$di eq "NULL"} {error "diode instance create failed"}
$di setOrigin 561500 728960
$di setOrient R0
$di setPlacementStatus PLACED
puts "ROUTEB_V5R14_DIODE_CREATED [routeb_v5r14_antfix_0]"
# ---- destroy target net wire so it re-routes with the new diode ----
if {$tw ne "NULL"} {odb::dbWire_destroy $tw}
set dp [$di findITerm DIODE]
if {$dp eq "NULL"} {error "DIODE pin missing"}
$dp connect $tn
puts "ROUTEB_V5R14_DIODE_CONNECTED [$dp getNet]"
# ---- legalize, then restore every pre-existing instance untouched ----
set_placement_padding -global -left 0 -right 0
detailed_placement
foreach inst [$b getInsts] {
  set nm [$inst getName]
  if {$nm eq "routeb_v5r14_antfix_0"} {continue}
  lassign [dict get $original $nm] master_name origin orient status
  if {[[$inst getMaster] getName] ne $master_name || [$inst getOrigin] ne $origin || [$inst getOrient] ne $orient} {
    error "ECO moved untouched instance: $nm"
  }
  $inst setPlacementStatus $status
}
set nd [$b findInst "routeb_v5r14_antfix_0"]
set ndstatus [$nd getPlacementStatus]
puts "ROUTEB_V5R14_DIODE_PLACED [$nd getOrigin] status=$ndstatus"
global_connect
# ---- hard assertion: diode DIODE pin still on the target net ----
set dnet [$dp getNet]
if {$dnet eq "NULL" || [$dnet getName] ne "routeb_leaf_net_18_112315"} {error "diode DIODE pin lost target net"}
set dpwr [$nd findITerm VPWR]
set dgnd [$nd findITerm VGND]
if {$dpwr eq "NULL" || $dgnd eq "NULL"} {error "diode power pins missing"}
puts "ROUTEB_V5R14_DIODE_PWR_OK"
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
global_route -start_incremental
global_route -end_incremental -guide_file inc.guide
write_guides inc.guide
detailed_route -save_guide_updates -verbose 1 -output_drc route-drc.rpt
set drc [detailed_route_num_drvs]
puts "ROUTEB_V5R14_DRC $drc"
if {$drc > 0} {error "Still has DRC: $drc"}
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
puts "ROUTEB_V5R14_ECO_DONE"
exit
