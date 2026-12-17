#!/bin/bash
W=/root/pr-bank0-v13
echo "=== DRT-0199 totals ==="
grep "DRT-0199" "$W/pr.log"
echo "=== DRT-0195 starts ==="
grep "DRT-0195" "$W/pr.log"
echo "=== log size ==="
stat -c%s "$W/pr.log"
echo "=== tail 5 ==="
tail -5 "$W/pr.log"
