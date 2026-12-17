set_thread_count 2
read_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v5-20261129/routed.odb
set b [ord::get_db_block]
set n [$b findNet routeb_v5r6_segnet_8]
if {$n ne "NULL"} { set ok 1 } else { set ok 0 }
puts "NET routeb_v5r6_segnet_8 exists=$ok"
if {$n ne "NULL"} {
  puts "ITERMS [llength [$n getITerms]]"
  foreach it [$n getITerms] {
    set ii [$it getInst]; set pin [$it getName]
    set loc [expr {$ii ne "NULL" ? [$ii getLocation] : "TOP"}]
    set m [expr {$ii ne "NULL" ? [[$ii getMaster] getName] : "PORT"}]
    puts "  ITERM $ii $pin loc=$loc master=$m"
  }
  set w [$n getWire]
  if {$w ne "NULL"} {
    puts "WIRE count=[$w count] length=[$w length]"
    if {[catch {set sh [$w getShapes]} e]} { puts "getShapes ERR $e" } else {
      puts "SHAPES [llength $sh]"
      set i 0
      foreach s $sh {
        if {$i < 3} {
          set t [expr {[catch {set tt [$s getType]} e2] ? "?" : $tt}]
          set p [expr {[catch {set pp [$s getPoints]} e3] ? "?" : $pp}]
          puts "  SHAPE t=$t p=$p"
        }
        incr i
      }
    }
  } else { puts "WIRE NULL" }
}
set n [$b findNet routeb_leaf_net_16_96280]
if {$n ne "NULL"} { set ok 1 } else { set ok 0 }
puts "NET routeb_leaf_net_16_96280 exists=$ok"
if {$n ne "NULL"} {
  puts "ITERMS [llength [$n getITerms]]"
  foreach it [$n getITerms] {
    set ii [$it getInst]; set pin [$it getName]
    set loc [expr {$ii ne "NULL" ? [$ii getLocation] : "TOP"}]
    set m [expr {$ii ne "NULL" ? [[$ii getMaster] getName] : "PORT"}]
    puts "  ITERM $ii $pin loc=$loc master=$m"
  }
  set w [$n getWire]
  if {$w ne "NULL"} {
    puts "WIRE count=[$w count] length=[$w length]"
    if {[catch {set sh [$w getShapes]} e]} { puts "getShapes ERR $e" } else {
      puts "SHAPES [llength $sh]"
      set i 0
      foreach s $sh {
        if {$i < 3} {
          set t [expr {[catch {set tt [$s getType]} e2] ? "?" : $tt}]
          set p [expr {[catch {set pp [$s getPoints]} e3] ? "?" : $pp}]
          puts "  SHAPE t=$t p=$p"
        }
        incr i
      }
    }
  } else { puts "WIRE NULL" }
}
set n [$b findNet routeb_leaf_net_3_4856]
if {$n ne "NULL"} { set ok 1 } else { set ok 0 }
puts "NET routeb_leaf_net_3_4856 exists=$ok"
if {$n ne "NULL"} {
  puts "ITERMS [llength [$n getITerms]]"
  foreach it [$n getITerms] {
    set ii [$it getInst]; set pin [$it getName]
    set loc [expr {$ii ne "NULL" ? [$ii getLocation] : "TOP"}]
    set m [expr {$ii ne "NULL" ? [[$ii getMaster] getName] : "PORT"}]
    puts "  ITERM $ii $pin loc=$loc master=$m"
  }
  set w [$n getWire]
  if {$w ne "NULL"} {
    puts "WIRE count=[$w count] length=[$w length]"
    if {[catch {set sh [$w getShapes]} e]} { puts "getShapes ERR $e" } else {
      puts "SHAPES [llength $sh]"
      set i 0
      foreach s $sh {
        if {$i < 3} {
          set t [expr {[catch {set tt [$s getType]} e2] ? "?" : $tt}]
          set p [expr {[catch {set pp [$s getPoints]} e3] ? "?" : $pp}]
          puts "  SHAPE t=$t p=$p"
        }
        incr i
      }
    }
  } else { puts "WIRE NULL" }
}
exit
