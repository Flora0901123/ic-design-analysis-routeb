#!/bin/bash
cd /root/pr-bank0
echo "=== PROC (CPU%) ==="
ps -eo pid,etime,pcpu,rss,comm | grep openroad | head -2 || echo NONE
echo "=== log size / mtime ==="
ls -la pr7.log
echo "=== last 12 lines ==="
tail -12 pr7.log
echo "=== iteration markers ==="
grep -nE "Start [0-9]+th|Number of violations|Completing 100%" pr7.log | tail -8
echo "=== error/warn ==="
grep -E "^Error|\[ERROR|\[WARNING" pr7.log | tail -5
