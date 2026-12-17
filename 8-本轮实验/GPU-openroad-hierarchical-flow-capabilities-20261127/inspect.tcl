set_thread_count 1
puts "ROUTEB_READ_SAIF_COMMANDS [info commands *saif*]"
puts "ROUTEB_READ_VCD_COMMANDS [info commands *vcd*]"
help global_placement
help repair_timing
read_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-standard-cell-memory-8x128-physical-v13-20261125/routed.odb
set b [ord::get_db_block]
set row [lindex [$b getRows] 0]
puts "ROUTEB_ROW_SITES [$row getSiteCount]"
puts "ROUTEB_SITE_DIMENSIONS [[$row getSite] getWidth] [[$row getSite] getHeight]"
foreach i [$b getInsts] {
 foreach it [$i getITerms] {
  if {[[$it getMTerm] getIoType] eq "INPUT" && [[$it getMTerm] getSigType] eq "SIGNAL"} {
   puts "ROUTEB_ITERM_AVERAGE_COORDINATES [$it getAvgXY]"
   exit
  }
 }
}
error "No signal input found"
