#!/bin/bash
# 测量门级千条的边际产出速率
set -u
LOG=/root/gate_1000fix_run.log

N1=$(grep -ac 'STUDENT_CPU ordinal' "$LOG")
T1=$(date +%s)
echo "T1=$T1 N1=$N1 $(date +%H:%M:%S)"

sleep 300

N2=$(grep -ac 'STUDENT_CPU ordinal' "$LOG")
T2=$(date +%s)
DT=$((T2 - T1))
DN=$((N2 - N1))
echo "T2=$T2 N2=$N2 $(date +%H:%M:%S)"
echo "DELTA_T=${DT}s DELTA_N=${DN}"
if [ "$DN" -gt 0 ]; then
  echo "PER_ITEM=$(( DT * 1000 / DN )) ms/item"
  echo "PROJECTED_1000 = $(( 1000 * DT / DN )) s = $(( 1000 * DT / DN / 60 )) min"
else
  echo "NO_PROGRESS"
fi
