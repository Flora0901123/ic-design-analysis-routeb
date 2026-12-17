#!/bin/bash
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
D=/root/dut-gen; cd $D
SRC="$B/student-mini-v1-cpu-gpu/sources"
VERI="$B/9-GPU复现/tools/verilator-5.040/bin/verilator"
"$VERI" --lint-only -Wno-fatal --top-module cpu_student_mini_dut \
  sim_dut.v \
  "$SRC/build/vexriscv-profiles/VexRiscv_Full_4k.v" \
  "$SRC/shared/rtl/course_csr.sv" \
  "$SRC/shared/rtl/litex_wishbone_csr_bridge.sv" \
  "$SRC/shared/rtl/litex_descriptor_engine.sv" \
  "$SRC/shared/rtl/litex_native_dma_bridge.sv" \
  "$SRC/shared/rtl/student_mini_native_dma_bridge.sv" \
  "$SRC/exercises/05-integration/05.01-ibex-accelerator/solution/rtl/accelerator_shell.sv" \
  > lint3.log 2>&1
echo "LINT_EXIT=$?"
echo "hard_errors=$(grep -c '%Error-' lint3.log || echo 0)"
grep '%Error-' lint3.log | head -5
echo "=== P&R ==="
grep -E "Completing 100%|Number of violations|DRC_REPORT_DONE|ROUTEB_BANK0_PR_DONE|Start [0-9]+th" /root/pr-bank0/pr4.log 2>/dev/null | tail -8
tail -2 /root/pr-bank0/pr4.log 2>/dev/null
ls -la /root/pr-bank0/routed.odb 2>/dev/null || echo "NO_ODB_YET"
