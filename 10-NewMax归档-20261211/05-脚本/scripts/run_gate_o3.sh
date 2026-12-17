#!/bin/bash
# 干净地运行门级 O3 仿真
set -u
LOG=/root/gate_o3_run.log

echo "=== 清理旧进程 $(date +%H:%M:%S) ==="
pkill -9 -f "obj_dir/Vsim" 2>/dev/null
sleep 2
ps -eo pid,comm | grep Vsim | grep -v grep || echo "无残留"

rm -f "$LOG"
cd /root/gate-o3 || exit 1
echo "=== 工作目录 $(pwd) ==="
ls -la obj_dir/Vsim
echo "=== 启动 $(date +%H:%M:%S) ==="

# 用 timeout 限制，行缓冲输出，stdin 继承（保持 epoll 可用）
timeout 1800 stdbuf -oL -eL ./obj_dir/Vsim > "$LOG" 2>&1
RC=$?
echo "RUN_EXIT=$RC $(date +%H:%M:%S)"
echo "--- 行数 ---"
wc -l "$LOG"
echo "--- epoll 警告数 ---"
grep -c "Epoll" "$LOG" 2>/dev/null || echo 0
echo "--- 关键结果 ---"
grep -E "STUDENT_NATIVE_(CPU|OPERATOR|TOKEN)" "$LOG" 2>/dev/null | grep -v "logits=" | head -10
echo "--- 尾部 ---"
tail -5 "$LOG"
echo "RUN_SCRIPT_DONE $(date +%H:%M:%S)"
