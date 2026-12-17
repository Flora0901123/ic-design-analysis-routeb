#!/bin/bash
D=/root/pr128/parent
echo "=== running banks (no route.drc yet) ==="
for d in $D/*/; do
  n=$(basename "$d")
  [ -f "$d/route.drc" ] && continue
  [ -f "$d/pr.log" ] || continue
  echo "--- $n (cells=$(grep -c 'sky130_fd_sc_hd__' $d/bank.v 2>/dev/null)) ---"
  echo "  mtime=$(stat -c %y $d/pr.log|cut -d. -f1) size=$(stat -c%s $d/pr.log)"
  grep -E "Number of violations" $d/pr.log 2>/dev/null | tail -3
  echo "  prog=$(grep -oE 'Completing [0-9]+%' $d/pr.log|tail -1) iters=$(grep -c 'DRT-0195' $d/pr.log)"
  tail -2 $d/pr.log 2>/dev/null
done
echo "NOW=$(date '+%H:%M:%S')"
