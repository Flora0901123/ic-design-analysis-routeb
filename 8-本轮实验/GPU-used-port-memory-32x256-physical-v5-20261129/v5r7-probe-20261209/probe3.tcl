
set_thread_count 2
read_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v5-20261129/routed.odb
foreach n {routeb_v5r6_segnet_8 routeb_leaf_net_16_96280} {
  puts "== $n"
  if {[catch {report_wire_length -net $n} e]} { puts "  rpt ERR $e" } else { puts "  $e" }
  if {[catch {report_net -net $n -internal} e2]} { puts "  rnet ERR $e2" } else { puts "  $e2" }
}
exit
