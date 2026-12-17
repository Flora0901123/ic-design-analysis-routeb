set_thread_count 2
read_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v5-20261129/routed.odb
set b [ord::get_db_block]
set n [$b findNet routeb_leaf_net_4_1671]
if {$n ne "NULL"} {
  puts "NET routeb_leaf_net_4_1671 iterms=[llength [$n getITerms]]"
  foreach it [$n getITerms] {
    set ii [$it getInst]; set pin [$it getName]
    if {$ii eq "NULL"} { continue }
    set loc [$ii getLocation]
    puts "  I $ii $pin $loc [[$ii getMaster] getName]"
  }
  if {[catch {report_wire_length -net $n} e]} { puts "  LEN_ERR $e" }
}
set n [$b findNet routeb_leaf_net_10_192184]
if {$n ne "NULL"} {
  puts "NET routeb_leaf_net_10_192184 iterms=[llength [$n getITerms]]"
  foreach it [$n getITerms] {
    set ii [$it getInst]; set pin [$it getName]
    if {$ii eq "NULL"} { continue }
    set loc [$ii getLocation]
    puts "  I $ii $pin $loc [[$ii getMaster] getName]"
  }
  if {[catch {report_wire_length -net $n} e]} { puts "  LEN_ERR $e" }
}
set n [$b findNet routeb_leaf_net_8_176149]
if {$n ne "NULL"} {
  puts "NET routeb_leaf_net_8_176149 iterms=[llength [$n getITerms]]"
  foreach it [$n getITerms] {
    set ii [$it getInst]; set pin [$it getName]
    if {$ii eq "NULL"} { continue }
    set loc [$ii getLocation]
    puts "  I $ii $pin $loc [[$ii getMaster] getName]"
  }
  if {[catch {report_wire_length -net $n} e]} { puts "  LEN_ERR $e" }
}
set n [$b findNet routeb_leaf_net_26_208457]
if {$n ne "NULL"} {
  puts "NET routeb_leaf_net_26_208457 iterms=[llength [$n getITerms]]"
  foreach it [$n getITerms] {
    set ii [$it getInst]; set pin [$it getName]
    if {$ii eq "NULL"} { continue }
    set loc [$ii getLocation]
    puts "  I $ii $pin $loc [[$ii getMaster] getName]"
  }
  if {[catch {report_wire_length -net $n} e]} { puts "  LEN_ERR $e" }
}
set n [$b findNet routeb_v5r6_segnet_8]
if {$n ne "NULL"} {
  puts "NET routeb_v5r6_segnet_8 iterms=[llength [$n getITerms]]"
  foreach it [$n getITerms] {
    set ii [$it getInst]; set pin [$it getName]
    if {$ii eq "NULL"} { continue }
    set loc [$ii getLocation]
    puts "  I $ii $pin $loc [[$ii getMaster] getName]"
  }
  if {[catch {report_wire_length -net $n} e]} { puts "  LEN_ERR $e" }
}
exit
