set_thread_count 4
read_lef tech.lef
foreach name {sky130 32x256 8x1024 8x128 20x64} {read_lef $name.lef; read_liberty $name.lib}
read_verilog netlist.v
link_design vortex_physical_top
read_sdc constraints.sdc
initialize_floorplan -die_area {0 0 8000 8000} -core_area {20 20 7980 7980} -site unithd
set_dont_use [get_lib_cells {*/*lpflow* */*probe* */*dly*}]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
repair_design -pre_placement
puts "=== BEFORE repair_timing ==="
report_worst_slack -max
report_tns
repair_timing -setup -setup_margin 0.20 -sequence sizeup,swap,buffer
puts "=== AFTER repair_timing -setup ==="
report_worst_slack -max
report_worst_slack -min
report_tns
report_checks -path_delay max -group_path_count 5 -format summary
exit
