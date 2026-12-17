set_thread_count 1
read_liberty sky130.lib
read_db routed.odb
remove_fillers
set c0 [llength [[ord::get_db_block] getInsts]]
repair_antennas sky130_fd_sc_hd__diode_2 -diode_only -ratio_margin 20
set c20 [llength [[ord::get_db_block] getInsts]]
puts "DRYRUN_MARGIN_20 added=[expr {$c20 - $c0}]"
repair_antennas sky130_fd_sc_hd__diode_2 -diode_only -ratio_margin 30
set c30 [llength [[ord::get_db_block] getInsts]]
puts "DRYRUN_MARGIN_30 added_total=[expr {$c30 - $c0}]"
exit
