#!/bin/bash
set -u
W=/root/dut-full; cd $W
cat > pm2.ys <<'YS'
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
log "===MEMCELLS_START==="
select -list t:$mem_v2
log "===MEMCELLS_END==="
YS
timeout 900 yosys -s pm2.ys > pm2.log 2>&1
echo "EXIT=$?"
sed -n '/===MEMCELLS_START===/,/===MEMCELLS_END===/p' pm2.log | head -20
