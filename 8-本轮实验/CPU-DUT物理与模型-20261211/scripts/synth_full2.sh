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
cat > full2.ys <<'YS'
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
log ===SEL_PROBE===
select -list c:sim/mem_1
log ===SET_SD===
select -set sd c:sim/mem_1 c:sim/mem_2 c:sim/mem_3 c:sim/mem_4
select -list @sd
log ===NOMAP===
memory_map -nomap @sd
log ===MAP_REST===
memory_map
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
timeout 3600 yosys -s full2.ys > full2.log 2>&1
echo "EXIT=$?"
sed -n '/===SEL_PROBE===/,/===MAP_REST===/p' full2.log | head -20
sed -n '/=== sim ===/,/Number of cells/p' full2.log | head -16
if [ -f sim_gate_full.v ]; then
  echo "size=$(stat -c%s sim_gate_full.v) lines=$(wc -l < sim_gate_full.v)"
  echo "reg=$(grep -cE '^[[:space:]]*reg ' sim_gate_full.v)"
  echo "sky130=$(grep -c sky130_fd_sc_hd__ sim_gate_full.v)"
  echo "mems=$(grep -cE 'reg \[[0-9]+:0\] mem_' sim_gate_full.v)"
else
  echo no_output
fi
