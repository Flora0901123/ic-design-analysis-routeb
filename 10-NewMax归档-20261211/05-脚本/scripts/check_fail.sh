#!/bin/bash
D=/root/pr128/parent
for d in $D/*/; do
  n=$(basename "$d")
  [ -f "$d/routed.odb" ] || continue
  dz=$(wc -c < "$d/route.drc" 2>/dev/null)
  [ "$dz" != "0" ] && echo "NONZERO $n drc=$dz"
done
echo "checked done"
