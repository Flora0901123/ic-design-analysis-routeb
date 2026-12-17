set_thread_count 1
read_lef /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-SRAM宏生成-20261111/run-20261112-175857/8x128-openroad-dbu2000/tech.lef
read_lef /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd/lef/sky130_fd_sc_hd.lef
read_liberty /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_verilog /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/CPU-门级四格封存-20261212/rom-banks-parent-signoff/student_mini_cpu_rom_bank_16_q0/zero_bank.v
link_design student_mini_cpu_rom_bank_16_q0
read_sdc /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/CPU-门级四格封存-20261212/rom-banks-parent-signoff/student_mini_cpu_rom_bank_16_q0/constraint.sdc
initialize_floorplan -die_area {0 0 180 180} -core_area {10.12 10.88 169.8 168.32} -site unithd
make_tracks
add_global_connection -net VDD -inst_pattern {.*} -pin_pattern {^(VPWR|VPB)$} -power
add_global_connection -net VSS -inst_pattern {.*} -pin_pattern {^(VGND|VNB)$} -ground
global_connect
set_voltage_domain -name CORE -power VDD -ground VSS
define_pdn_grid -name stdcell -voltage_domains CORE
add_pdn_stripe -grid stdcell -layer met1 -width 0.48 -pitch 5.44 -offset 0 -followpins
add_pdn_stripe -grid stdcell -layer met4 -width 1.6 -pitch 22.0 -offset 22.0
add_pdn_connect -grid stdcell -layers "met1 met4"
pdngen
set_wire_rc -signal -layer met2
set_wire_rc -clock -layer met3
set_io_pin_constraint -region bottom:* -pin_names [concat [get_ports sys_clk] [get_ports {address[*]}] [get_ports {data[*]}]]
place_pins -hor_layers met3 -ver_layers met2
global_placement -density 0.20
detailed_placement
check_placement
set_routing_layers -signal met1-met4 -clock met2-met4
global_route -congestion_iterations 100
detailed_route -output_drc route.drc
set drc [detailed_route_num_drvs]
set ant [check_antennas -report_file antenna.rpt]
puts "BANK_FINAL_DRC=$drc"
puts "BANK_FINAL_ANT=$ant"
if {$drc > 0 || $ant > 0} {
  error "Zero bank student_mini_cpu_rom_bank_16_q0 has drc=$drc ant=$ant"
}
define_process_corner -ext_model_index 0 X
extract_parasitics -ext_model_file /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-physical-acceptance-20261114/openrcx-model-inputs-v2-20261121/rcx_sky130_shared.rules -corner_cnt 1
write_spef routed.spef
read_spef routed.spef
puts "BANK_RCX_MAX"; report_worst_slack -max -digits 4
puts "BANK_RCX_MIN"; report_worst_slack -min -digits 4
set wns [sta::worst_slack -max]
if {$wns < 0.0} {
  puts "BANK_NEEDS_SETUP_ECO wns=$wns"
  remove_fillers
  set blk [ord::get_db_block]
  foreach net [$blk getNets] {
    if {![$net isSpecial]} {
      set w [$net getWire]
      if {$w ne "NULL"} { odb::dbWire_destroy $w }
    }
  }
  global_route -congestion_iterations 100
  read_spef routed.spef
  repair_timing -setup -setup_margin 0.6
  repair_timing -hold
  detailed_placement
  global_connect
  global_route -congestion_iterations 100
  detailed_route -output_drc route.drc
  set ant_eco [check_antennas -report_file antenna.rpt]
  if {$ant_eco > 0} {
    repair_antennas sky130_fd_sc_hd__diode_2 -diode_only
    detailed_placement
    global_connect
    global_route -congestion_iterations 100
    detailed_route -output_drc route.drc
  }
  set drc [detailed_route_num_drvs]
  set ant [check_antennas -report_file antenna.rpt]
  puts "BANK_FINAL_DRC=$drc"
  puts "BANK_FINAL_ANT=$ant"
  if {$drc > 0 || $ant > 0} {
    error "Bank student_mini_cpu_rom_bank_16_q0 after ECO has drc=$drc ant=$ant"
  }
  extract_parasitics -ext_model_file /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-physical-acceptance-20261114/openrcx-model-inputs-v2-20261121/rcx_sky130_shared.rules -corner_cnt 1
  write_spef routed.spef
  read_spef routed.spef
  puts "BANK_RCX_MAX"; report_worst_slack -max -digits 4
  puts "BANK_RCX_MIN"; report_worst_slack -min -digits 4
}
write_timing_model -library_name student_mini_cpu_rom_bank_16_q0_tt -cell_name student_mini_cpu_rom_bank_16_q0 student_mini_cpu_rom_bank_16_q0.lib
write_abstract_lef block.lef
write_db routed.odb
write_def routed.def
write_verilog -include_pwr_gnd routed.v
puts "BANK_CLOSED_OK student_mini_cpu_rom_bank_16_q0"
exit
