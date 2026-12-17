read_liberty sky130.lib
read_db routed.odb
foreach nn {routeb_leaf_net_1_608105 routeb_leaf_net_7_528490 routeb_leaf_net_5_992389 routeb_leaf_net_6_912449} {
  puts "================ $nn ================"
  check_antennas -verbose -net $nn
}
exit
