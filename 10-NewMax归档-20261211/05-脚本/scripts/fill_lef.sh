#!/bin/bash
cp /mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/scripts/def2lef.py /root/pr128/
D=/root/pr128/parent; OUT=/root/pr128/lef/parent
mkdir -p "$OUT"
n=0
for d in "$D"/*/; do
  name=$(basename "$d")
  [ -f "$d/routed.def" ] || continue
  [ -f "$OUT/$name.lef" ] && continue
  python3 /root/pr128/def2lef.py "$d/routed.def" "$OUT/$name.lef" "$name" > /dev/null 2>&1 && n=$((n+1))
done
echo "NEW_LEFS=$n"
echo "total_lefs=$(ls "$OUT"/*.lef 2>/dev/null | wc -l)"
echo "with_VDD=$(grep -l 'PIN VDD' "$OUT"/*.lef 2>/dev/null | wc -l)"
echo "done_banks=$(find "$D" -name routed.odb | wc -l)"
echo "drc0=$(find "$D" -name route.drc -size 0 | wc -l)"
