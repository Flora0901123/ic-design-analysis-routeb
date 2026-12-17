#!/bin/bash
set -u
PB=/root/.cache/routeb-dma-rebuild/platform-build/f9eb27a104966ea3ba5a4e8ac71f9cdaf57f4dc65875e5b9f04286dfe75329d3
IN="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU同硬件全1000-20261108/replay-source-and-binary/inputs.bin"
OUT=/tmp/rtlsim-smoke
mkdir -p "$OUT"
cd "$OUT" || exit 1
if [ ! -f "$IN" ]; then echo "INPUT_MISSING=$IN"; exit 2; fi
sed -e "s#@OPTS@#\"$IN\" 0 1#" -e "s#\./student_mini#$PB/student_mini#" "$PB/run-command.sh" > "$OUT/run.sh"
echo "--- generated command (truncated) ---"
head -c 300 "$OUT/run.sh"; echo
echo "--- running ordinal 0 seed 1 ---"
start=$(date +%s)
VORTEX_PROFILING=0 VORTEX_CP_POLL_TIMEOUT_S=120 bash "$OUT/run.sh" > "$OUT/case0.log" 2>&1
code=$?
end=$(date +%s)
echo "exit_code=$code elapsed=$((end-start))s"
echo "--- STUDENT_GPU lines ---"
grep -E "STUDENT_GPU|PERF: instrs" "$OUT/case0.log" | head -10
echo "--- tail ---"
tail -5 "$OUT/case0.log"
