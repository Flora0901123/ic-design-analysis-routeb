#!/bin/bash
W=/root/pr-bank0-v16
echo "PROC:"; ps -o pid,etime,time,pcpu,rss -p 125066 2>/dev/null || echo GONE
echo "SIZE=$(stat -c%s $W/pr.log) MTIME=$(stat -c %y $W/pr.log|cut -d. -f1) NOW=$(date '+%H:%M:%S')"
echo "=== tail ==="; tail -6 $W/pr.log
echo "=== v12 baseline for comparison (500x500 no li1) ==="
grep -E "Completing (10|30|50|80|100)%|Number of violations" /root/pr-bank0-v12/pr.log 2>/dev/null | head -12
