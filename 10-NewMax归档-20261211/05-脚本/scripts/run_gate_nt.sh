#!/bin/bash
# 用关闭 trace 的门级模型跑 4 条 BIOS 启动
set -u
LOG=/root/gate_nt_run.log
W=/root/gate-nt

echo "=== 清理 $(date +%H:%M:%S) ==="
pkill -9 -f "obj_dir/Vsim" 2>/dev/null
sleep 2
ps -eo pid,comm | grep Vsim | grep -v grep || echo "无残留"

rm -f "$LOG"
cd "$W" || exit 1
echo "=== 启动 $(date +%H:%M:%S) ==="

timeout 7200 bash -c "sleep 7200 | stdbuf -oL -eL '$W/obj_dir/Vsim' > '$LOG' 2>&1"
RC=$?
echo "RUN_EXIT=$RC $(date +%H:%M:%S)"
echo "--- 行数 ---"; wc -l "$LOG"
echo "--- epoll ---"; grep -c "Epoll" "$LOG" 2>/dev/null || echo 0
echo "--- STUDENT 关键行 ---"
grep -E "STUDENT_NATIVE_(CPU |TOKEN|OPERATOR|CPU_COMPLETE)" "$LOG" 2>/dev/null | grep -v "logits=" | head -12
echo "--- token 摘要 ---"
grep -oE "step=[0-9]+ token=[0-9]+ elapsed_cycles=[0-9:]+" "$LOG" 2>/dev/null
echo "--- 尾部 ---"; tail -5 "$LOG"
echo "NT_RUN_DONE $(date +%H:%M:%S)"
