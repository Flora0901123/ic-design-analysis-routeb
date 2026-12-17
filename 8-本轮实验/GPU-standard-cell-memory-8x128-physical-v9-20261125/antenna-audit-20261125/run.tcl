set_thread_count 1
read_liberty /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-standard-cell-memory-8x128-physical-v9-20261125/sky130.lib
read_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-standard-cell-memory-8x128-physical-v9-20261125/routed.odb
set count [check_antennas -report_violating_nets -report_file antenna.rpt]
puts "ROUTEB_ANTENNA_RETURN $count"
exit
