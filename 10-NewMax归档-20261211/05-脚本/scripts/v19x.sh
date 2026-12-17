#!/bin/bash
W=/root/pr-bank0-v19
grep -E "Number of violations" $W/pr.log
echo "---"
ps -o pid,etime,time,pcpu -p 128175 2>/dev/null || echo PROC_GONE
echo "---tail---"; tail -4 $W/pr.log
