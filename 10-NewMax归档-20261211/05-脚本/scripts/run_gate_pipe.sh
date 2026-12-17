#!/bin/bash
# 用管道提供标准输入，避免 LiteX clocker 因 stdin 无效而阻塞
set -u
LOG=/root/gate_o3_run.log
W=/root/gate-o3

echo "=== 清理 $(date +%H:%M:%S) ==="
pkill -9 -f "obj_dir/Vsim" 2>/dev/null
sleep 2
ps -eo pid,comm | grep Vsim | grep -v grep || echo "无残留"

rm -f "$LOG"
cd "$W" || exit 1
echo "=== 启动 $(date +%H:%M:%S) ==="

# sleep 保持管道打开，使 fd 0 是可 epoll 的 pipe
timeout 1800 bash -c "sleep 1800 | stdbuf -oL -eL ./obj_dir/Vsim > '$LOG' 2>&1"
RC=$?
echo "RUN_EXIT=$RC $(date +%H:%M:%S)"
echo "--- 行数 ---"; wc -l "$LOG"
echo "--- epoll ---"; grep -c "Epoll" "$LOG" 2>/dev/null || echo 0
echo "--- 关键结果 ---"
grep -E "STUDENT_NATIVE_(CPU |OPERATOR|TOKEN|CPU_COMPLETE)" "$LOG" 2>/dev/null | grep -v "logits=" | head -12
echo "--- 尾部 ---"; tail -5 "$LOG"
echo "RUN_SCRIPT_DONE $(date +%H:%M:%S)"
