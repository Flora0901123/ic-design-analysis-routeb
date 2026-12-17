#!/bin/bash
# 在 WSL ext4 上增量续编门级 Verilator 模型（避免 9p 卡 D 状态）
set -u
SRC="/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/gate-cpu/build-gate"
DST="/root/gate-build"
LOG="/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/gate-cpu/build_litex_ext4.log"
CORE="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/sources/.venv/lib/python3.12/site-packages/litex/build/sim/core"

echo "=== 同步到 ext4 ==="
mkdir -p "$DST"
rsync -a --info=progress2 "$SRC"/ "$DST"/ 2>&1 | tail -3
echo "SYNC_DONE $(date +%H:%M:%S)"

cd "$DST" || exit 1
echo "=== 已编译 .o 数 ==="
ls -1 obj_dir/*.o 2>/dev/null | wc -l

echo "=== 开始增量编译 $(date +%H:%M:%S) ==="
timeout 7200 make -f "$CORE/Makefile" \
  SRC_DIR="$CORE" INC_DIR="-I$CORE" \
  CC_SRCS="--cc $DST/cells.v --cc $DST/cpu-soc-gate.v" \
  OPT_LEVEL=O0 JOBS=4 \
  > "$LOG" 2>&1
echo "LITEX_EXIT=$? $(date +%H:%M:%S)"
tail -8 "$LOG"
ls -la "$DST/obj_dir/Vsim" 2>/dev/null

# 回填可执行文件
if [ -f "$DST/obj_dir/Vsim" ]; then
  cp "$DST/obj_dir/Vsim" "$SRC/obj_dir/Vsim" 2>/dev/null
  echo "BACKFILLED $(date +%H:%M:%S)"
  ls -la "$SRC/obj_dir/Vsim"
fi
echo "ALL_DONE $(date +%H:%M:%S)"
