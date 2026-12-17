#!/bin/bash
W=/root/pr-bank0-v13
echo "=== GRT lines in v13 ==="
grep "GRT" "$W/pr.log" | head -12
echo "=== GRT lines in v15 ==="
grep "GRT" /root/pr-bank0-v15/pr.log | head -12
echo "=== v13 proc status ==="
ps -o pid,etime,time,pcpu -p 117519 2>/dev/null
echo "=== log size now ==="
stat -c%s "$W/pr.log"
