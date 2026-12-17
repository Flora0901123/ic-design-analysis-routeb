#!/bin/bash
set -u
W=/root/dut-synth; cd $W
cat > synth9.ys <<'YS'
read_verilog -sv sim_dut_bank128.v
read_verilog -sv VexRiscv_Full_4k.v
read_verilog -sv course_csr.sv
read_verilog -sv litex_wishbone_csr_bridge.sv
read_verilog -sv litex_descriptor_engine.sv
read_verilog -sv litex_native_dma_bridge.sv
read_verilog -sv student_mini_native_dma_bridge.sv
read_verilog -sv accelerator_shell.sv
read_verilog -lib bank_bb.v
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
flatten
opt_expr
stat
write_verilog -noattr -noexpr dut_gate9.v
YS
timeout 3600 yosys -s synth9.ys > synth9.log 2>&1
echo "EXIT=$?"
sed -n '/=== cpu_student_mini_dut ===/,/Number of cells/p' synth9.log | head -16
[ -f dut_gate9.v ] && { echo "gate9=$(stat -c%s dut_gate9.v) lines=$(wc -l < dut_gate9.v)"; echo "bank=$(grep -c 'student_mini_cpu_rom_bank_' dut_gate9.v)"; echo "paramod=$(grep -c 'paramod' dut_gate9.v)"; echo "modules=$(grep -c '^module' dut_gate9.v)"; } || echo gate9_not_yet
