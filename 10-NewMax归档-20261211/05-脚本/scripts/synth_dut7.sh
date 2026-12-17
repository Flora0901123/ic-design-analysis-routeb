#!/bin/bash
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
SRC="$B/student-mini-v1-cpu-gpu/sources"
W=/root/dut-synth; cd $W
cp "$SRC/build/vexriscv-profiles/VexRiscv_Full_4k.v" . 2>/dev/null
cp "$SRC/shared/rtl/course_csr.sv" . 2>/dev/null
cp "$SRC/shared/rtl/litex_wishbone_csr_bridge.sv" . 2>/dev/null
cp "$SRC/shared/rtl/litex_descriptor_engine.sv" . 2>/dev/null
cp "$SRC/shared/rtl/litex_native_dma_bridge.sv" . 2>/dev/null
cp "$SRC/shared/rtl/student_mini_native_dma_bridge.sv" . 2>/dev/null
cp "$SRC/exercises/05-integration/05.01-ibex-accelerator/solution/rtl/accelerator_shell.sv" . 2>/dev/null
ls *.v *.sv 2>/dev/null | head -12
cat > synth7.ys <<'YS'
read_verilog -sv sim_dut_bank128.v
read_verilog bank_bb.v
read_verilog VexRiscv_Full_4k.v
read_verilog -sv course_csr.sv
read_verilog -sv litex_wishbone_csr_bridge.sv
read_verilog -sv litex_descriptor_engine.sv
read_verilog -sv litex_native_dma_bridge.sv
read_verilog -sv student_mini_native_dma_bridge.sv
read_verilog -sv accelerator_shell.sv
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
stat
write_verilog -noattr -noexpr dut_gate7.v
YS
nohup yosys -s synth7.ys > synth7.log 2>&1 &
echo "LAUNCHED $!"
