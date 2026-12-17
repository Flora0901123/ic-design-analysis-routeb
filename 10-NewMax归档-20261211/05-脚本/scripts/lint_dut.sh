#!/bin/bash
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
D=/root/dut-gen
cd $D
VERI=$(ls "$B/9-GPU复现/tools/verilator-5.040/bin/verilator" 2>/dev/null || ls "$B/9-GPU复现/tools/verilator/bin/verilator" 2>/dev/null)
echo "VERILATOR=$VERI"
if [ -z "$VERI" ]; then echo "NO_VERILATOR"; exit 1; fi
"$VERI" --lint-only --top-module cpu_student_mini_dut sim_dut.v > lint.log 2>&1
echo "LINT_EXIT=$?"
echo "--- error count ---"
grep -c "%Error" lint.log || echo 0
echo "--- first errors ---"
grep "%Error" lint.log | head -10
echo "--- warning sample ---"
grep "%Warning" lint.log | head -5
echo "=== PR status ==="
grep -E "Start detail|Completing 100%|Number of violations|DRC_REPORT_DONE|ROUTEB_BANK0_PR_DONE|Error" /root/pr-bank0/pr4.log 2>/dev/null | tail -8
tail -3 /root/pr-bank0/pr4.log 2>/dev/null
