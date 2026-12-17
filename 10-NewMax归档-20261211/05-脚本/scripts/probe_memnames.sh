#!/bin/bash
set -u
W=/root/dut-full; cd $W
cat > pm.ys <<'YS'
read_verilog -sv sim.v
read_verilog -sv VexRiscv_Full_4k.v
read_verilog -sv course_csr.sv
read_verilog -sv litex_wishbone_csr_bridge.sv
read_verilog -sv litex_descriptor_engine.sv
read_verilog -sv litex_native_dma_bridge.sv
read_verilog -sv student_mini_native_dma_bridge.sv
read_verilog -sv accelerator_shell.sv
hierarchy -top sim
proc
memory_collect
puts "=== MEM CELLS ==="
select -list t:$mem_v2
puts "=== MEM NAMES ==="
ls
YS
timeout 900 yosys -s pm.ys > pm.log 2>&1
echo "EXIT=$?"
sed -n '/=== MEM CELLS ===/,/=== MEM NAMES ===/p' pm.log | head -20
grep -E '\$mem_v2\$' pm.log | head -8
