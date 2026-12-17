read_lef -tech -library /root/pr-bank0/tech.lef
read_lef -library /root/pr-bank0/sky130.lef
read_db /root/pr128/parent/student_mini_cpu_rom_bank_00_q0/routed.odb
set block [ord::get_db_block]
set net [$block findNet VDD]
puts "VDD_OBJ: $net"
if {$net ne "NULL"} {
  set wires [$net getSWires]
  puts "VDD_SWIRES: [llength $wires]"
  set cnt 0
  foreach w $wires {
    set shapes [$w getShapes]
    incr cnt [llength $shapes]
  }
  puts "VDD_SHAPES: $cnt"
}
puts "CHECK_DONE"
exit
