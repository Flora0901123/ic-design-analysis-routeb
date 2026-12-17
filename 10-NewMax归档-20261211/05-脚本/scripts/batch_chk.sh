#!/bin/bash
echo "=== procs ==="
ps -eo pid,etime,pcpu,comm|grep -E "openroad|yosys"|head -4
echo "=== dirs created ==="
ls /root/pr128/parent 2>/dev/null | head -5
echo "count: $(ls /root/pr128/parent 2>/dev/null | wc -l)"
echo "=== completed (routed.odb) ==="
find /root/pr128/parent -name routed.odb 2>/dev/null | wc -l
echo "=== drc files ==="
find /root/pr128/parent -name route.drc -size 0 2>/dev/null | wc -l
echo "=== latest ==="
ls -t /root/pr128/parent/*/ 2>/dev/null | head -5
