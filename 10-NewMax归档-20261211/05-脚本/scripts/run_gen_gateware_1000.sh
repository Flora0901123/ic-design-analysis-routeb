#!/bin/bash
# 生成 count=1000 的 CPU SoC gateware（只取 sim_*.init）
set -u
V="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/sources/.venv/lib/python3.12/site-packages"
S="/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/scripts"
LOG="/root/gen_gateware_1000.log"

cd /root || exit 1
echo "=== START $(date +%H:%M:%S) ===" | tee "$LOG"
PYTHONPATH="$V" COURSE_STUDENT_MINI=1 PYTHONUNBUFFERED=1 \
  timeout 3600 python3 "$S/gen_gateware_1000.py" >> "$LOG" 2>&1
echo "GEN_EXIT=$? $(date +%H:%M:%S)" | tee -a "$LOG"

echo "=== 产物 ===" | tee -a "$LOG"
ls -la /root/gateware1000/gateware/sim_*.init 2>/dev/null | tee -a "$LOG"
for f in /root/gateware1000/gateware/sim_*.init; do
  [ -f "$f" ] && echo "$(basename $f) lines=$(wc -l < "$f")" | tee -a "$LOG"
done
echo "GEN_ALL_DONE $(date +%H:%M:%S)" | tee -a "$LOG"
