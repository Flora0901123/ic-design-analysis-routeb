#!/bin/bash
# candidate(优化版) 千条 sim.v -> 门级网表 -> readmemh -> POR 修复 -> lint
set -u
R="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
S="$R/student-mini-v1-cpu-gpu/sources"
G="$S/build/student-mini/cpu/b6c6d99e4d0554083c76eb25bb77554ff73cca312ce942cd90dc2bc8a063ce68/soc/gateware"
LIB="$R/8-本轮实验/GPU-physical-acceptance-20261114/qualified-macro-floorplan-20261121/sky130.lib"
OUT="/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/gate-cpu"
cd "$OUT" || exit 1
echo "=== candidate 输入 $(date +%H:%M:%S) ==="
ls -la "$G/sim.v" || exit 1
wc -l "$G/sim.v"
cat > "$OUT/gate_cand.ys" <<YEOF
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
simplemap
dfflibmap -liberty $LIB
opt_clean
stat
write_verilog -noattr $OUT/cpu-soc-gate-cand.v
YEOF
yosys -q "$OUT/gate_cand.ys" 2>&1 | tail -5
echo "SYNTH_EXIT=$?"
ls -l "$OUT/cpu-soc-gate-cand.v" 2>/dev/null
