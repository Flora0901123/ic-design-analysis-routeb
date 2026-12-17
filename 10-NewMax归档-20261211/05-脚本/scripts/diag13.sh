#!/bin/bash
W=/root/pr-bank0-v13
echo "=== log mtime vs now ==="
stat -c "%y %s" "$W/pr.log"
date
echo "=== last 8 lines ==="
tail -8 "$W/pr.log"
echo "=== any DRT iter progress ==="
grep -cE "DRT-0195|DRT-0199" "$W/pr.log"
echo "=== cpu time of proc ==="
ps -o pid,etime,time,pcpu,comm -p 117519 2>/dev/null
