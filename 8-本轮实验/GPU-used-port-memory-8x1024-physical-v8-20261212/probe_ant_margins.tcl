read_liberty sky130.lib
read_db routed.odb
puts "=== CHECK_ANTENNAS MARGIN 0 ==="
set a0 [check_antennas -report_file v8-antenna-map-20261213/ant_m0.rpt]
puts "ANT_M0=$a0"
puts "=== CHECK_ANTENNAS MARGIN 30 ==="
set a30 [check_antennas -ratio_margin 30 -report_file v8-antenna-map-20261213/ant_m30.rpt]
puts "ANT_M30=$a30"
puts "=== CHECK_ANTENNAS MARGIN 50 ==="
set a50 [check_antennas -ratio_margin 50 -report_file v8-antenna-map-20261213/ant_m50.rpt]
puts "ANT_M50=$a50"
puts "=== CHECK_ANTENNAS MARGIN 60 ==="
set a60 [check_antennas -ratio_margin 60 -report_file v8-antenna-map-20261213/ant_m60.rpt]
puts "ANT_M60=$a60"
puts "=== CHECK_ANTENNAS MARGIN 70 ==="
set a70 [check_antennas -ratio_margin 70 -report_file v8-antenna-map-20261213/ant_m70.rpt]
puts "ANT_M70=$a70"
exit
