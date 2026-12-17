#!/bin/bash
echo "=== /root/pr128 ==="
ls /root/pr128 2>/dev/null
echo "=== parent dir count ==="
ls /root/pr128/parent 2>/dev/null | wc -l
echo "=== routed.odb count ==="
find /root/pr128/parent -name "routed.odb" 2>/dev/null | wc -l
echo "=== first 5 dirs ==="
ls /root/pr128/parent 2>/dev/null | head -5
echo "=== lef ==="
ls /root/pr128/lef/parent 2>/dev/null | wc -l
echo "=== processes ==="
ps -eo pid,etime,pcpu,comm | grep -E "openroad|yosys" | head -4
echo "=== auto_chain log tail ==="
tail -6 /root/auto_chain.log 2>/dev/null
