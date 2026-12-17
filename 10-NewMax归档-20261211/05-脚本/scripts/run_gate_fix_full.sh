#!/bin/bash
# 完整 LiteX 驱动跑门级（复位修复版），抓 STUDENT_NATIVE 输出与 golden 对比
set -u
LOG=/root/gate_fix_full.log
W=/root/gate-fix

echo "=== 启动 $(date +%H:%M:%S) ==="
cd "$W" || exit 1

timeout 10800 bash -c "sleep 10800 | stdbuf -oL -eL '$W/obj_dir/Vsim' > '$LOG' 2>&1"
RC=$?
echo "RUN_EXIT=$RC $(date +%H:%M:%S)"
echo "--- 行数 ---"; wc -l "$LOG"
echo "--- STUDENT 关键行 ---"
grep -E "STUDENT_NATIVE_(CPU |OPERATOR|CPU_COMPLETE)" "$LOG" 2>/dev/null | grep -v "logits=" | head -12
echo "--- token 摘要 ---"
grep -oE "step=[0-9]+ token=[0-9]+ elapsed_cycles=[0-9:]+" "$LOG" 2>/dev/null
echo "--- 尾部 ---"; tail -5 "$LOG"
echo "FIX_FULL_DONE $(date +%H:%M:%S)"
