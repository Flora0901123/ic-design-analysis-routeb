#!/bin/bash
# 为已完成的 bank 批量生成 abstract LEF
set -u
D=/root/pr128/parent
OUT=/root/pr128/lef/parent
mkdir -p $OUT
cp /mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/scripts/def2lef.py /root/pr128/
n=0
for d in $D/*/; do
  name=$(basename "$d")
  if [ -f "$d/routed.def" ]; then
    if [ ! -f "$OUT/$name.lef" ]; then
      python3 /root/pr128/def2lef.py "$d/routed.def" "$OUT/$name.lef" "$name" > /dev/null 2>&1 && n=$((n+1))
    fi
  fi
done
echo "LEF_GENERATED=$n total_lefs=$(ls $OUT 2>/dev/null|wc -l)"
