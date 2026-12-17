#!/bin/bash
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
SRC="$B/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu/dcf304b723c11d9865ed109c805845e882c129a1688687f3eb45a3bb3262dd30/soc/gateware"
W=/root/dut-full; mkdir -p $W; cd $W
cp "$SRC/sim.v" . 2>/dev/null
cp "$SRC"/sim_*.init . 2>/dev/null
cp /root/dut-synth/VexRiscv_Full_4k.v . 2>/dev/null
cp /root/dut-synth/course_csr.sv . 2>/dev/null
cp /root/dut-synth/litex_wishbone_csr_bridge.sv . 2>/dev/null
cp /root/dut-synth/litex_descriptor_engine.sv . 2>/dev/null
cp /root/dut-synth/litex_native_dma_bridge.sv . 2>/dev/null
cp /root/dut-synth/student_mini_native_dma_bridge.sv . 2>/dev/null
cp /root/dut-synth/accelerator_shell.sv . 2>/dev/null
cp /root/top-smoke/sky130.lib . 2>/dev/null
cat > full.ys <<'YS'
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
opt_expr
memory_collect
select -set all t:$mem_v2
select -set sd t:$mem_v2 %n mem_1 mem_2 mem_3 mem_4
select -set chip %d @all @sd
puts "CHIP_MEMS=[llength [select -list @chip]] SDRAM_MEMS=[llength [select -list @sd]]"
memory_map @chip
opt_expr
techmap -map +/techmap.v
opt_expr
simplemap
opt_expr
dfflibmap -liberty sky130.lib
delete t:$print
stat
write_verilog -noattr -noexpr sim_gate_full.v
YS
timeout 3600 yosys -s full.ys > full.log 2>&1
echo "EXIT=$?"
grep -E "CHIP_MEMS" full.log | head -2
sed -n '/=== sim ===/,/Number of cells/p' full.log | head -16
[ -f sim_gate_full.v ] && { echo "size=$(stat -c%s sim_gate_full.v) lines=$(wc -l < sim_gate_full.v)"; echo "reg=$(grep -cE '^[[:space:]]*reg ' sim_gate_full.v)"; echo "sky130=$(grep -c sky130_fd_sc_hd__ sim_gate_full.v)"; } || echo no_output
