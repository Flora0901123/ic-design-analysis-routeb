#!/bin/bash
R="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
S="$R/student-mini-v1-cpu-gpu/sources"
G="$R/8-本轮实验/nano-baseline-1794142552487400936/soc/gateware"
LIB="$R/8-本轮实验/GPU-physical-acceptance-20261114/qualified-macro-floorplan-20261121/sky130.lib"
OUT="/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/gate-cpu"
mkdir -p "$OUT"
cd "$OUT" || exit 1

cat > "$OUT/gate_full.ys" <<EOF
read_verilog -sv -noassert $S/build/vexriscv-profiles/VexRiscv_Full_4k.v
read_verilog -sv -noassert $S/shared/rtl/course_csr.sv
read_verilog -sv -noassert $S/shared/rtl/litex_wishbone_csr_bridge.sv
read_verilog -sv -noassert $S/shared/rtl/litex_descriptor_engine.sv
read_verilog -sv -noassert $S/shared/rtl/litex_native_dma_bridge.sv
read_verilog -sv -noassert $S/exercises/05-integration/05.01-ibex-accelerator/solution/rtl/accelerator_shell.sv
read_verilog -sv -noassert $S/shared/rtl/student_mini_native_dma_bridge.sv
read_verilog -sv -noassert -DSYNTHESIS $G/sim.v
hierarchy -top sim
proc
memory_collect
flatten
opt
techmap -map +/techmap.v
opt
dfflibmap -liberty $LIB
opt
abc -liberty $LIB
opt_clean
stat
write_verilog -noattr -noexpr $OUT/cpu-soc-gate.v
EOF

echo "START $(date +%H:%M:%S)"
timeout 2400 yosys -s "$OUT/gate_full.ys" > "$OUT/synth-full.log" 2>&1
echo "EXIT=$? $(date +%H:%M:%S)"
sed -n '/Printing statistics/,/Verilog backend/p' "$OUT/synth-full.log" | head -35
ls -la "$OUT/cpu-soc-gate.v" 2>/dev/null
