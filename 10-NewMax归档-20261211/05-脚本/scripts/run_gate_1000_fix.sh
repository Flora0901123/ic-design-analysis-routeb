#!/bin/bash
# 门级 1000 条回放（千条 gateware init + 复位修复的千条网表）
set -u
LOG=/root/gate_1000fix_run.log
W=/root/gate-1000fix

echo "=== 启动 $(date +%H:%M:%S) ==="
cd "$W" || exit 1
timeout 28800 bash -c "sleep 28800 | stdbuf -oL -eL '$W/obj_dir/Vsim' > '$LOG' 2>&1"
RC=$?
echo "RUN_EXIT=$RC $(date +%H:%M:%S)"
echo "--- 行数 ---"; wc -l "$LOG"
echo "--- STUDENT_CPU 条数 ---"; grep -c "STUDENT_CPU ordinal" "$LOG" 2>/dev/null || echo 0
echo "--- 完成标记 ---"; grep "STUDENT_CPU_COMPLETE" "$LOG" 2>/dev/null
echo "--- 尾部 ---"; tail -5 "$LOG"
echo "RUN1000FIX_DONE $(date +%H:%M:%S)"
