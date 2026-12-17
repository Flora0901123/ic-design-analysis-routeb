set_thread_count 1
foreach lib {sky130.lib 32x256.lib 8x1024.lib 8x128.lib 20x64.lib} {read_liberty $lib}
read_db input.odb
read_sdc constraints.sdc
write_verilog parent.v
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
estimate_parasitics -placement
puts ROUTEB_BEFORE_REPAIR
report_worst_slack -max
report_checks -path_delay max -group_path_count 1 -format full_clock_expanded
set block [ord::get_db_block]
set inst [$block findInst _337057_]
if {$inst eq "NULL" || [[$inst getMaster] getName] ne "sky130_fd_sc_hd__nor3b_1"} {error "Unexpected critical path source"}
set it [$inst findITerm Y]
set net [$it getNet]
set dbu [$block getDbUnitsPerMicron]
set bb [$inst getBBox]
set xy [list [expr {double([$bb xMin])/$dbu}] [expr {double([$bb yMin])/$dbu}]]
puts "ROUTEB_CRITICAL_NET [$net getName] fanout=[llength [$net getITerms]] driver=_337057_/Y"
insert_buffer -buffer_cell sky130_fd_sc_hd__buf_16 -net [get_nets -of_objects [get_pins {_337057_/Y}]] -location $xy -buffer_name routeb_critical_driver_buffer -net_name routeb_critical_driver_buffer_net
# Legalize all inserted and resized cells before timing re-estimation.
detailed_placement
check_placement -verbose
estimate_parasitics -placement
puts ROUTEB_AFTER_ELECTRICAL_REPAIR
report_worst_slack -max
report_worst_slack -min
report_checks -path_delay max -group_path_count 1 -format full_clock_expanded
write_db repaired.odb
write_verilog repaired.v
puts ROUTEB_REPAIR_EXPORTED
exit
