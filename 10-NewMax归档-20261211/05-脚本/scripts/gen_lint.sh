#!/bin/bash
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
D=/root/dut-gen
cp "/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/scripts/make_dut_boundary.py" $D/
cd $D
python3 make_dut_boundary.py sim.v sim_dut.v
# 子模块源码（综合输入同源）
SRC="$B/student-mini-v1-cpu-gpu/sources"
VERI="$B/9-GPU复现/tools/verilator-5.040/bin/verilator"
"$VERI" --lint-only --top-module cpu_student_mini_dut \
  sim_dut.v \
  "$SRC/build/vexriscv-profiles/VexRiscv_Full_4k.v" \
  "$SRC/shared/rtl/course_csr.sv" \
  "$SRC/shared/rtl/litex_wishbone_csr_bridge.sv" \
  "$SRC/shared/rtl/litex_descriptor_engine.sv" \
  "$SRC/shared/rtl/litex_native_dma_bridge.sv" \
  "$SRC/shared/rtl/student_mini_native_dma_bridge.sv" \
  "$SRC/exercises/05-integration/05.01-ibex-accelerator/solution/rtl/accelerator_shell.sv" \
  > lint2.log 2>&1
echo "LINT_EXIT=$?"
echo "--- errors ---"
grep "%Error" lint2.log | head -10
grep -c "%Error" lint2.log || echo "0 errors"
echo "=== P&R status ==="
grep -E "Start detail|Completing 100%|Number of violations|DRC_REPORT_DONE|ROUTEB_BANK0_PR_DONE" /root/pr-bank0/pr4.log 2>/dev/null | tail -8
tail -2 /root/pr-bank0/pr4.log 2>/dev/null
