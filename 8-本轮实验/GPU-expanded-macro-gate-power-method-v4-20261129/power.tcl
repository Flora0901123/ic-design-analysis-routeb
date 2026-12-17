read_liberty /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-standard-cell-memory-8x128-physical-v13-20261125/sky130.lib
read_verilog physical-only-support.v
read_verilog /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-standard-cell-memory-8x128-physical-v13-20261125/routed.v
read_verilog wrapper.v
link_design replay_macro_witness
create_clock -period 10 [get_ports clk_i]
set_propagated_clock [all_clocks]
read_spef -path u /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-standard-cell-memory-8x128-physical-v13-20261125/rcx-tt-timing/routed.spef
read_saif -scope TOP/replay_macro_witness replay/window.saif
report_activity_annotation
report_power -digits 6
puts ROUTEB_EXPANDED_MACRO_INTERNAL_POWER_COMPLETE
exit
