#!/bin/bash
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
SRC="$B/student-mini-v1-cpu-gpu/sources"
W=/root/dut-synth; cd $W
cat > synth8.ys <<'YS'
read_verilog -sv sim_dut_bank128.v
read_verilog -sv VexRiscv_Full_4k.v
read_verilog -sv course_csr.sv
read_verilog -sv litex_wishbone_csr_bridge.sv
read_verilog -sv litex_descriptor_engine.sv
read_verilog -sv litex_native_dma_bridge.sv
read_verilog -sv student_mini_native_dma_bridge.sv
read_verilog -sv accelerator_shell.sv
read_verilog bank_bb.v
hierarchy -top cpu_student_mini_dut
proc
opt_expr
memory_collect
memory_map
opt_expr
techmap -map +/techmap.v
opt_expr
simplemap
opt_expr
dfflibmap -liberty sky130.lib
delete t:$print
opt_expr
stat
write_verilog -noattr -noexpr dut_gate8.v
YS
nohup yosys -s synth8.ys > synth8.log 2>&1 &
echo "LAUNCHED $!"
