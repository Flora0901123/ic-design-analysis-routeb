
read_liberty "/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v5-20261129/sky130.lib"
read_db "/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v5-20261129/routed.odb"
set b [ord::get_db_block]
set f [open "/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v5-20261129/v5r9-probe-20261209/cells.tsv" r]
while {[gets $f line] >= 0} {
  lassign [split $line [format %c 9]] idx cell instname
  set inst [$b findInst $instname]
  if {$inst eq "NULL"} { puts "PROBE_MISSING $idx $cell $instname"; continue }
  set out ""
  foreach pin {A0 A1 A2 A3 S} {
    set t [$inst findITerm $pin]
    if {$t ne "NULL"} {
      set n [$t getNet]
      if {$n ne "NULL"} {
        set nn [$n getName]
        set w [$n getWire]
        set wl [expr {$w eq "NULL" ? 0 : [$w length]}]
        set drv ""
        foreach it [$n getITerms] {
          if {[$it getIoType] eq "OUTPUT"} { set drv [[$it getInst] getName]; break }
        }
        set fan 0
        foreach it [$n getITerms] { if {[$it getIoType] eq "INPUT"} { incr fan } }
        lassign [$inst getLocation] x y
        puts "PROBE $idx $cell $instname $pin net=$nn wirelen=$wl driver=$drv fanout=$fan instloc=$x,$y"
      }
    }
  }
}
close $f
puts "PROBE_DONE"
exit
