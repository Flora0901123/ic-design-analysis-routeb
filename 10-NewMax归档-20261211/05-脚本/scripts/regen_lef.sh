#!/bin/bash
set -u
rm -f /root/pr128/lef/parent/*.lef 2>/dev/null
rm -f /root/pr128/def2lef.py
cp /mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/scripts/def2lef.py /root/pr128/
D=/root/pr128/parent; OUT=/root/pr128/lef/parent
mkdir -p $OUT
n=0
for d in $D/*/; do
  name=$(basename "$d")
  [ -f "$d/routed.def" ] || continue
  python3 /root/pr128/def2lef.py "$d/routed.def" "$OUT/$name.lef" "$name" > /dev/null 2>&1 && n=$((n+1))
done
echo "LEF_REGENERATED=$n"
echo "with_power_pins=$(grep -l 'USE POWER' $OUT/*.lef 2>/dev/null|wc -l)"
echo "=== sample ==="
grep -c "^  PIN " $OUT/student_mini_cpu_rom_bank_00_q0.lef 2>/dev/null
echo "=== batch status ==="
echo "done=$(find $D -name routed.odb|wc -l)/84 drc0=$(find $D -name route.drc -size 0|wc -l)"
