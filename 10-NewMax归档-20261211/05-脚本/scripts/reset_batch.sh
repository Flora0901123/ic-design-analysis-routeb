#!/bin/bash
pkill -f "run_all_128" 2>/dev/null
pkill -f "pr128" 2>/dev/null
sleep 3
ps -eo pid,comm|grep -E "openroad|yosys" && echo "STILL_RUNNING" || echo "CLEAN"
# 清掉可能冲突的目录（保留已完成的 routed.odb 的）
for d in /root/pr128/parent/*/; do
  if [ ! -f "$d/routed.odb" ]; then rm -rf "$d"; fi
done
echo "remaining dirs: $(ls /root/pr128/parent 2>/dev/null | wc -l)"
