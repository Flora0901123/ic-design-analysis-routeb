#!/bin/bash
kill -9 117519 2>/dev/null
sleep 2
echo "=== procs ==="
ps -eo pid,etime,pcpu,comm|grep openroad
echo "=== v15 head 40 (find GRT) ==="
head -45 /root/pr-bank0-v15/pr.log | tail -30
echo "=== v15 progress ==="
echo "PROG=$(grep -oE 'Completing [0-9]+%' /root/pr-bank0-v15/pr.log|tail -1)"
echo "size=$(stat -c%s /root/pr-bank0-v15/pr.log)"
