#!/bin/bash
set -u
M=/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs
OUT="$M/gpu-ablation-full"
mkdir -p "$OUT"
# 前台运行：由外部 PowerShell Start-Process 保持这个 WSL 会话存活
exec python3 "$M/scripts/gpu_ablation_full.py" combined 2 > "$OUT/combined.log" 2>&1
