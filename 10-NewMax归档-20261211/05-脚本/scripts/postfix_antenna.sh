#!/bin/bash
# 对已完成但天线非 0 的 bank 批量跑 diode 修复
# 用法：postfix_antenna.sh [parent|candidate]
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
OR="$B/9-GPU复现/tools/openroad-08f67ee5ec"
ROLE="${1:-parent}"
D=/root/pr128/$ROLE
export LD_LIBRARY_PATH="$OR/opt/or-tools/lib:$OR/usr/lib/x86_64-linux-gnu:$OR/usr/lib"
FIX=/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/scripts/fix_ant_diode.tcl
n=0; fixed=0; skipped=0
for d in $D/*/; do
  name=$(basename "$d")
  [ -f "$d/routed.odb" ] || continue
  [ -f "$d/routed_diode.odb" ] && { skipped=$((skipped+1)); continue; }
  # 检查天线是否已 0
  if grep -q "Found 0 net violations" "$d/pr.log" 2>/dev/null; then
    skipped=$((skipped+1)); continue
  fi
  cp "$FIX" "$d/"
  ( cd "$d" && timeout 600 "$OR/usr/bin/openroad" -no_init -exit fix_ant_diode.tcl > diode.log 2>&1 )
  n=$((n+1))
  if [ -f "$d/routed_diode.odb" ] && grep -q "Found 0 net violations" "$d/diode.log" 2>/dev/null; then
    fixed=$((fixed+1))
    echo "FIXED $name"
  else
    echo "FAIL $name"
  fi
done
echo "POSTFIX_DONE role=$ROLE attempted=$n fixed=$fixed skipped=$skipped"
