#!/bin/bash
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
D=/root/dut-gen; cd $D
SRC="$B/student-mini-v1-cpu-gpu/sources"
BANK="$B/8-本轮实验/CPU-promotion-audit/ROM-bank-rebuild-preflight-155439/parent"
VERI="$B/9-GPU复现/tools/verilator-5.040/bin/verilator"
BANKFILES=""
for n in $(seq -w 0 20); do BANKFILES="$BANKFILES $BANK/student_mini_cpu_rom_bank_$n.v"; done
"$VERI" --lint-only -Wno-fatal --top-module cpu_student_mini_dut \
  sim_dut_bank.v $BANKFILES \
  "$SRC/build/vexriscv-profiles/VexRiscv_Full_4k.v" \
  "$SRC/shared/rtl/course_csr.sv" \
  "$SRC/shared/rtl/litex_wishbone_csr_bridge.sv" \
  "$SRC/shared/rtl/litex_descriptor_engine.sv" \
  "$SRC/shared/rtl/litex_native_dma_bridge.sv" \
  "$SRC/shared/rtl/student_mini_native_dma_bridge.sv" \
  "$SRC/exercises/05-integration/05.01-ibex-accelerator/solution/rtl/accelerator_shell.sv" \
  > lint_bank.log 2>&1
echo "LINT_EXIT=$?"
echo "hard_errors=$(grep -c '%Error-' lint_bank.log || echo 0)"
grep '%Error-' lint_bank.log | head -6
echo "=== P&R ==="
cd /root/pr-bank0
echo "PROG=$(grep -oE 'Completing [0-9]+%' pr7.log|tail -1) ITER=$(grep -c 'Start [0-9]*th' pr7.log)"
echo "VIOL=$(grep -E 'Number of violations' pr7.log|tail -1) DONE=$(grep -c ROUTEB_BANK0_PR_DONE pr7.log)"
echo "FILES=$(ls routed.odb route.drc antenna.rpt 2>/dev/null|tr '\n' ' ')"
