set_thread_count 4
read_liberty sky130.lib
read_db routed.odb
read_sdc constraint.sdc
remove_fillers
set_routing_layers -signal met2-met4 -clock met2-met4

set b [ord::get_db_block]
set leaf_cnt 0
foreach n [$b getNets] {
  set nm [$n getName]
  if {[string match "routeb_leaf_net_*" $nm]} {
    set w [$n getWire]
    if {$w ne "NULL"} { odb::dbWire_destroy $w }
    ::grt::add_net_to_route $n
    incr leaf_cnt
  }
}
puts "ADDED_LEAF_NETS=$leaf_cnt"

global_route -allow_congestion -guide_file v8-antenna-map-20261213/probe_leaf_m24.guide -verbose
puts "PROBE_LEAF_M24_GRT_DONE"
exit
