#!/bin/bash
set -u
W=/root/gate-cand-full
LOG=/root/gate_cand_1000_run.log
cd "$W" || exit 1
if [ ! -x obj_dir/Vsim ]; then echo "NO_VSIM"; exit 1; fi
echo "START $(date +%H:%M:%S) init=$(ls sim_*.init | wc -l) rom=$(wc -l < sim_rom.init)"
# stdin 用管道，避免 LiteX clocker 的 epoll 失败导致时钟不推进
sleep 30000 | stdbuf -oL ./obj_dir/Vsim > "$LOG" 2>&1
echo "END $(date +%H:%M:%S)"
