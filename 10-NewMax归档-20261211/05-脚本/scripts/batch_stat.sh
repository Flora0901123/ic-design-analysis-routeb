#!/bin/bash
D=/root/pr128/parent
echo "=== procs ==="; ps -eo pid,etime,pcpu,comm|grep -E "openroad|yosys"|head -3
echo "=== dirs: $(ls $D 2>/dev/null | wc -l) ==="
echo "=== odb done: $(find $D -name routed.odb 2>/dev/null | wc -l) ==="
echo "=== drc files total: $(find $D -name route.drc 2>/dev/null | wc -l) ==="
echo "=== drc zero bytes: $(find $D -name route.drc -size 0 2>/dev/null | wc -l) ==="
echo "=== per-bank status ==="
for d in $D/*/; do
  n=$(basename "$d")
  if [ -f "$d/routed.odb" ]; then
    ok=$(grep -c BANK_DONE "$d/pr.log" 2>/dev/null)
    dz=$(wc -c < "$d/route.drc" 2>/dev/null)
    echo "$n: done=$ok drc=$dz"
  elif [ -f "$d/pr.log" ]; then
    echo "$n: RUNNING $(grep -oE 'Completing [0-9]+%' "$d/pr.log"|tail -1) $(grep -c 'Number of violations' "$d/pr.log" 2>/dev/null)viol-iters"
  fi
done | head -12
