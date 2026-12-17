#!/bin/bash
# 用 CPU 千条回放的 sim.v 综合门级网表（parent 版），再转 readmemh
set -u
R="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
S="$R/student-mini-v1-cpu-gpu/sources"
G="$S/build/student-mini/cpu/dcf304b723c11d9865ed109c805845e882c129a1688687f3eb45a3bb3262dd30/soc/gateware"
LIB="$R/8-本轮实验/GPU-physical-acceptance-20261114/qualified-macro-floorplan-20261121/sky130.lib"
OUT="/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/gate-cpu"

cd "$OUT" || exit 1
echo "=== 输入确认 $(date +%H:%M:%S) ==="
ls -la "$G/sim.v" || exit 1
wc -l "$G/sim.v"

cat > "$OUT/gate_1000.ys" <<EOF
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
write_verilog -noattr $OUT/cpu-soc-gate-1000.v
EOF

echo "=== 综合 START $(date +%H:%M:%S) ==="
timeout 1800 yosys -s "$OUT/gate_1000.ys" > "$OUT/synth-1000.log" 2>&1
echo "SYNTH_EXIT=$? $(date +%H:%M:%S)"
tail -12 "$OUT/synth-1000.log"
ls -la "$OUT/cpu-soc-gate-1000.v" 2>/dev/null

echo "=== readmemh 修复 ==="
python3 "/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/scripts/patch_mem_readmemh.py" \
  "$OUT/cpu-soc-gate-1000.v" "$OUT/cpu-soc-gate-1000-rw.v" 2>&1 | tail -4
echo "SYNTH_ALL_DONE $(date +%H:%M:%S)"
