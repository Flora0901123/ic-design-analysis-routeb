set_thread_count 4
read_liberty /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/sky130.lib
read_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/routed.odb
read_sdc /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/constraint.sdc
remove_fillers
set_routing_layers -signal met2-met4 -clock met2-met4
set b [ord::get_db_block]
set cnt 0
foreach n [$b getNets] {
  if {[string match "routeb_leaf_net_*" [$n getName]]} {
    set w [$n getWire]
    if {$w ne "NULL"} { odb::dbWire_destroy $w }
    ::grt::add_net_to_route $n
    incr cnt
  }
}
puts "LEAF_GRT_NETS=$cnt"
global_route -allow_congestion -guide_file /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/leaf-met24-20261214/leaf_only_m24.guide -verbose
puts "ROUTEB_LEAF_GRT_DONE"
exit
