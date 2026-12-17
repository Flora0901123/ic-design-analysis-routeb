#!/bin/bash
W=/root/top-smoke
echo "=== input/output line positions ==="
grep -n "^  input \|^  output " "$W/smoke_v5.v" 2>/dev/null | head -6
echo "=== total ==="
wc -l "$W/smoke_v5.v" 2>/dev/null
echo "=== lines 5-8 ==="
sed -n '5,8p' "$W/smoke_v5.v" 2>/dev/null
echo "=== batch ==="
D=/root/pr128/parent
echo "done=$(find "$D" -name routed.odb | wc -l)/84 drc0=$(find "$D" -name route.drc -size 0 | wc -l)"
