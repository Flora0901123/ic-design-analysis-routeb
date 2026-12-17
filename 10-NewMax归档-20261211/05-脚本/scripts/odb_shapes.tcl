read_lef -tech -library /root/pr-bank0/tech.lef
read_lef -library /root/pr-bank0/sky130.lef
read_db /root/pr128/parent/student_mini_cpu_rom_bank_00_q0/routed.odb
set block [ord::get_db_block]
foreach name {VDD VSS} {
  set net [$block findNet $name]
  if {$net == "NULL"} { puts "$name NULL"; continue }
  set wires [$net getSWires]
  puts "$name swires=[llength $wires]"
  set cnt 0
  foreach w $wires {
    foreach s [$w getShapes] {
      set layer [[$s getTechLayer] getName]
      set bx [$s getBox]
      if {$cnt < 3} {
        puts "  $name $layer [$bx xMin] [$bx yMin] [$bx xMax] [$bx yMax]"
      }
      incr cnt
    }
  }
  puts "$name total_shapes=$cnt"
}
exit
