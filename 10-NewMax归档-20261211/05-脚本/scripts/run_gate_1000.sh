#!/bin/bash
# 门级 1000 条回放：用 count=1000 gateware 的 init + 门级网表
set -u
GW="/root/gateware1000/gateware"
W="/root/gate-1000"
SRC="/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/gate-cpu"
LOG="/root/gate_1000_run.log"

echo "=== 准备 $(date +%H:%M:%S) ==="
if [ ! -f "$GW/sim_rom.init" ]; then echo "MISSING gateware"; exit 1; fi

rm -rf "$W"
mkdir -p "$W"
cd "$W" || exit 1

cp "$GW"/sim_*.init "$W/"
cp "$GW"/sim_init.cpp "$GW"/sim_header.h "$GW"/variables.mak "$GW"/sim_config.js "$W/" 2>/dev/null
cp -r "$GW"/modules "$W/" 2>/dev/null
# 复用已编译的 O3 模型
cp -r /root/gate-o3/obj_dir "$W/" 2>/dev/null

echo "--- init 行数 ---"
wc -l "$W"/sim_*.init 2>/dev/null | tail -8

echo "=== 启动 $(date +%H:%M:%S) ==="
timeout 21600 bash -c "sleep 21600 | stdbuf -oL -eL '$W/obj_dir/Vsim' > '$LOG' 2>&1"
RC=$?
echo "RUN_EXIT=$RC $(date +%H:%M:%S)"
echo "--- 行数 ---"; wc -l "$LOG"
echo "--- STUDENT_CPU 条数 ---"; grep -c "STUDENT_CPU ordinal" "$LOG" 2>/dev/null || echo 0
echo "--- 完成标记 ---"; grep "STUDENT_CPU_COMPLETE" "$LOG" 2>/dev/null
echo "--- 尾部 ---"; tail -4 "$LOG"
echo "RUN_1000_DONE $(date +%H:%M:%S)"
