set_thread_count 1
read_liberty sky130.lib
read_db resume-round-02-checkpoints/drt_iter34.odb
set ant [check_antennas -report_file diag_iter34_ant.rpt]
puts "ITER34_ANTENNA=$ant"
set blk [ord::get_db_block]
set dbu [$blk getDbUnitsPerMicron]
foreach spot {{347.25 223.89} {360.87 220.83}} {
  set cx [expr {int([lindex $spot 0] * $dbu)}]
  set cy [expr {int([lindex $spot 1] * $dbu)}]
  set r [expr {int(4.0 * $dbu)}]
  puts "=== INSTS NEAR $spot ==="
  foreach inst [$blk getInsts] {
    set b [$inst getBBox]
    if {[$b xMax] >= ($cx - $r) && [$b xMin] <= ($cx + $r) && [$b yMax] >= ($cy - $r) && [$b yMin] <= ($cy + $r)} {
      puts "  [$inst getName] [[$inst getMaster] getName] [expr {[$b xMin]/double($dbu)}] [expr {[$b yMin]/double($dbu)}] [expr {[$b xMax]/double($dbu)}] [expr {[$b yMax]/double($dbu)}]"
    }
  }
}
exit
