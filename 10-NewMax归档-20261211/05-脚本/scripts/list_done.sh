#!/bin/bash
D=/root/pr128/parent
echo "done=$(find $D -name routed.odb|wc -l)/84 drc0=$(find $D -name route.drc -size 0|wc -l)"
echo "=== completed bank names ==="
for d in $D/*/; do
  n=$(basename "$d")
  [ -f "$d/routed.odb" ] && echo "$n"
done | head -30
