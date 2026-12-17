#!/bin/bash
D=/root/pr128/parent
echo "=== procs ==="; ps -eo pid,etime,pcpu,comm|grep -E "openroad|yosys"|head -3
echo "=== SUMMARY ==="
echo "dirs=$(ls $D 2>/dev/null|wc -l) odb=$(find $D -name routed.odb 2>/dev/null|wc -l) drc_files=$(find $D -name route.drc 2>/dev/null|wc -l) drc_zero=$(find $D -name route.drc -size 0 2>/dev/null|wc -l)"
echo "=== per-bank ==="
ok=0; bad=0
for d in $D/*/; do
  n=$(basename "$d")
  if [ -f "$d/routed.odb" ]; then
    dz=$(wc -c < "$d/route.drc" 2>/dev/null || echo NA)
    dn=$(grep -c BANK_DONE "$d/pr.log" 2>/dev/null || echo 0)
    if [ "$dz" = "0" ]; then ok=$((ok+1)); else bad=$((bad+1)); echo "  NONZERO_DRC $n drc=$dz"; fi
  elif [ -f "$d/pr.log" ]; then
    echo "  RUNNING $n $(grep -oE 'Completing [0-9]+%' "$d/pr.log"|tail -1)"
  fi
done
echo "drc_zero=$ok drc_nonzero=$bad"
