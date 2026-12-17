#!/bin/bash
set -u
M=/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs
OUT="$M/gpu-ablation-full"
mkdir -p "$OUT"
exec python3 "$M/scripts/gpu_ablation_full.py" baseline 1 > "$OUT/baseline.log" 2>&1
