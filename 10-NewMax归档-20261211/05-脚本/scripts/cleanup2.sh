#!/bin/bash
# 杀掉 v10（8,800 violations 无希望）
kill -9 115366 2>/dev/null
sleep 2
echo "=== procs after kill ==="
ps -eo pid,etime,pcpu,comm | grep openroad
echo "=== v11 error ==="
grep -E "^Error|\[ERROR" /root/pr-bank0-v11/pr.log 2>/dev/null | head -5
tail -5 /root/pr-bank0-v11/pr.log 2>/dev/null
echo "=== v12 ==="
grep -oE 'Completing [0-9]+%' /root/pr-bank0-v12/pr.log | tail -1
grep -E "Number of violations" /root/pr-bank0-v12/pr.log | tail -2
echo "=== v13 ==="
grep -oE 'Completing [0-9]+%' /root/pr-bank0-v13/pr.log | tail -1
grep -E "Number of violations" /root/pr-bank0-v13/pr.log | tail -2
