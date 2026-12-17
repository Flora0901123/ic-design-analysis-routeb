
set_thread_count 2
read_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v5-20261129/routed.odb
set b [ord::get_db_block]
foreach nname {routeb_v5r6_segnet_8 routeb_leaf_net_16_96280} {
  set n [$b findNet $nname]
  set w [$n getWire]
  puts "NET $nname count=[$w count] length=[$w length]"
  if {[catch {set gl [$w getLength]} e]} { puts "  getLength ERR $e" } else { puts "  getLength=$gl" }
  if {[catch {set bb [$w getBBox]} e]} { puts "  bbox ERR $e" } else { puts "  bbox=$bb" }
  if {[catch {set cd [$w getCoord]} e]} { puts "  coord ERR $e" } else { puts "  coord=$cd" }
  set lim 6
  for {set i 0} {$i < $lim} {incr i} {
    if {[catch {set r [$w getSegment $i]} e]} { puts "  seg$i ERR $e"; break }
    puts "  seg$i = $r"
  }
}
exit
