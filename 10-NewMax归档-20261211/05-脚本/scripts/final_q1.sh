#!/bin/bash
D=/root/pr128/parent
echo "=== SUMMARY ==="
echo "odb=$(find $D -name routed.odb|wc -l) drc_zero=$(find $D -name route.drc -size 0|wc -l) dirs=$(ls $D|wc -l)"
echo "=== each completed ==="
for d in $D/*/; do
  n=$(basename "$d")
  [ -f "$d/routed.odb" ] || continue
  dz=$(wc -c < "$d/route.drc" 2>/dev/null)
  sl=$(grep -A1 "POST_DR_MAX" "$d/pr.log" 2>/dev/null|grep worst)
  ant=$(grep -c "Found 0 net violations" "$d/pr.log" 2>/dev/null)
  echo "$n: drc_bytes=$dz ant0=$ant $sl"
done
echo "=== running ==="
for d in $D/*/; do
  n=$(basename "$d")
  [ -f "$d/route.drc" ] && continue
  [ -f "$d/pr.log" ] && echo "$n: $(grep -oE 'Completing [0-9]+%' "$d/pr.log"|tail -1)"
done
