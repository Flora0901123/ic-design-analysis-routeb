#!/bin/bash
R="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
S="$R/student-mini-v1-cpu-gpu/sources"
G="$R/8-本轮实验/nano-baseline-1794142552487400936/soc/gateware"
OUT="/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/gate-cpu"
mkdir -p "$OUT"
cd "$OUT" || exit 1

yo_common() {
cat <<EOF
read_verilog -sv -noassert $S/build/vexriscv-profiles/VexRiscv_Full_4k.v
read_verilog -sv -noassert $S/shared/rtl/course_csr.sv
read_verilog -sv -noassert $S/shared/rtl/litex_wishbone_csr_bridge.sv
read_verilog -sv -noassert $S/shared/rtl/litex_descriptor_engine.sv
read_verilog -sv -noassert $S/shared/rtl/litex_native_dma_bridge.sv
read_verilog -sv -noassert $S/exercises/05-integration/05.01-ibex-accelerator/solution/rtl/accelerator_shell.sv
read_verilog -sv -noassert $S/shared/rtl/student_mini_native_dma_bridge.sv
read_verilog -sv -noassert -DSYNTHESIS $G/sim.v
EOF
}

echo "=== synth -run begin:coarse ==="
{ yo_common; echo "hierarchy -top sim"; echo "synth -top sim -run begin:coarse"; echo "stat"; } > "$OUT/coarse.ys"
yosys -s "$OUT/coarse.ys" 2>&1 | tail -40
