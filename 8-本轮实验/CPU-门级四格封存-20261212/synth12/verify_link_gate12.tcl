set_thread_count 1
read_lef /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-SRAM宏生成-20261111/run-20261112-175857/8x128-openroad-dbu2000/tech.lef
read_lef /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd/lef/sky130_fd_sc_hd.lef
read_lef /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/CPU-门级四格封存-20261212/synth12/all_banks.lef
read_liberty /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_verilog /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/CPU-门级四格封存-20261212/synth12/dut_gate12.v
puts "ROUTEB_CPU_GATE12_VERILOG_OK"
link_design cpu_student_mini_dut
puts "ROUTEB_CPU_GATE12_LINK_OK"
set blk [ord::get_db_block]
set total_inst 0
set bank_inst 0
foreach inst [$blk getInsts] {
  incr total_inst
  if {[string match "student_mini_cpu_rom_bank_*" [[$inst getMaster] getName]]} {
    incr bank_inst
  }
}
puts "ROUTEB_CPU_GATE12_COUNTS total_inst=$total_inst rom_bank_inst=$bank_inst"
create_clock -name sys_clk -period 10.0 [get_ports sys_clk]
report_design_area
report_worst_slack -max -digits 4
report_worst_slack -min -digits 4
write_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/CPU-门级四格封存-20261212/synth12/dut_gate12_linked.odb
puts "ROUTEB_CPU_GATE12_ODB_WRITTEN"
exit
