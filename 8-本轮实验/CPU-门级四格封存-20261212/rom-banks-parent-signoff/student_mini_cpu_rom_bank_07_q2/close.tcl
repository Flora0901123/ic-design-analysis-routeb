set_thread_count 1
read_liberty /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_db /root/pr128/parent/student_mini_cpu_rom_bank_07_q2/routed.odb
read_sdc /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/CPU-门级四格封存-20261212/rom-banks-parent-signoff/student_mini_cpu_rom_bank_07_q2/constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met2
set_wire_rc -clock -layer met3
set_routing_layers -signal met1-met4 -clock met2-met4
add_global_connection -net VDD -inst_pattern {.*} -pin_pattern {^(VPWR|VPB)$} -power
add_global_connection -net VSS -inst_pattern {.*} -pin_pattern {^(VGND|VNB)$} -ground
global_connect

set ant0 [check_antennas -report_file ant_before.rpt]
puts "BANK_ANT_BEFORE=$ant0"
if {$ant0 > 0} {
  remove_fillers
  repair_antennas sky130_fd_sc_hd__diode_2 -diode_only
  detailed_placement
  global_connect
  global_route -congestion_iterations 100
  detailed_route -output_drc route.drc
  set drc [detailed_route_num_drvs]
} else {
  set drc 0
}

if {![file exists route.drc]} {
  set fh [open route.drc w]; close $fh
}
set ant [check_antennas -report_file antenna.rpt]
puts "BANK_FINAL_DRC=$drc"
puts "BANK_FINAL_ANT=$ant"
if {$drc > 0 || $ant > 0} {
  error "Bank student_mini_cpu_rom_bank_07_q2 still has drc=$drc ant=$ant"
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
    error "Bank student_mini_cpu_rom_bank_07_q2 after ECO has drc=$drc ant=$ant"
  }
  extract_parasitics -ext_model_file /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-physical-acceptance-20261114/openrcx-model-inputs-v2-20261121/rcx_sky130_shared.rules -corner_cnt 1
  write_spef routed.spef
  read_spef routed.spef
  puts "BANK_RCX_MAX"; report_worst_slack -max -digits 4
  puts "BANK_RCX_MIN"; report_worst_slack -min -digits 4
}
write_timing_model -library_name student_mini_cpu_rom_bank_07_q2_tt -cell_name student_mini_cpu_rom_bank_07_q2 student_mini_cpu_rom_bank_07_q2.lib
write_abstract_lef block.lef
write_db routed.odb
write_def routed.def
write_verilog -include_pwr_gnd routed.v
puts "BANK_CLOSED_OK student_mini_cpu_rom_bank_07_q2"
exit
