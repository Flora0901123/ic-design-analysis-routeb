#!/bin/bash
set -u
W=/root/dut-synth; cd $W
cat > synth10.ys <<'YS'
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
flatten
opt_clean
simplemap
opt_clean
dfflibmap -liberty sky130.lib
abc -liberty sky130.lib
delete t:$print
opt_clean
stat
write_verilog -noattr dut_gate10.v
YS
timeout 5400 yosys -s synth10.ys > synth10.log 2>&1
echo "EXIT=$?"
sed -n '/=== cpu_student_mini_dut ===/,/Number of cells/p' synth10.log | head -20
[ -f dut_gate10.v ] && { echo "gate10=$(stat -c%s dut_gate10.v)"; echo "bank=$(grep -c 'student_mini_cpu_rom_bank_' dut_gate10.v)"; echo "paramod=$(grep -c 'paramod' dut_gate10.v)"; echo "modules=$(grep -c '^module' dut_gate10.v)"; echo "assign=$(grep -c '^  assign' dut_gate10.v)"; } || echo gate10_not_yet
