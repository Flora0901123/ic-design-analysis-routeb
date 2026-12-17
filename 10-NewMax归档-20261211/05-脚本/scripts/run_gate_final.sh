#!/bin/bash
# 门级 4 条 BIOS 启动（O3 原版，保留 LiteX trace）——干净重跑
set -u
LOG=/root/gate_final_run.log
W=/root/gate-o3

echo "=== 清理 $(date +%H:%M:%S) ==="
pkill -9 -x Vsim 2>/dev/null
pkill -9 -x timeout 2>/dev/null
sleep 2
pgrep -x Vsim >/dev/null && echo "仍有残留" || echo "无残留"

rm -f "$LOG"
cd "$W" || exit 1
echo "=== 启动 $(date +%H:%M:%S) ==="

timeout 5400 bash -c "sleep 5400 | stdbuf -oL -eL '$W/obj_dir/Vsim' > '$LOG' 2>&1"
RC=$?
echo "RUN_EXIT=$RC $(date +%H:%M:%S)"
echo "--- 行数 ---"; wc -l "$LOG"
echo "--- epoll ---"; grep -c "Epoll" "$LOG" 2>/dev/null || echo 0
echo "--- 关键结果 ---"
grep -E "STUDENT_NATIVE_(CPU |OPERATOR|CPU_COMPLETE)" "$LOG" 2>/dev/null | grep -v "logits=" | head -12
echo "--- token 摘要 ---"
grep -oE "step=[0-9]+ token=[0-9]+ elapsed_cycles=[0-9:]+" "$LOG" 2>/dev/null
echo "--- 尾部 ---"; tail -5 "$LOG"
echo "FINAL_RUN_DONE $(date +%H:%M:%S)"
