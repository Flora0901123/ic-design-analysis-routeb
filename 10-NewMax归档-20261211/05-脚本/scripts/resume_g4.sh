#!/bin/bash
# 续跑 G4：GPU 前端 RTL combined 1000 条
set -u
S="/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/scripts"
L="/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/gpu-ablation-full"

echo "=== G4 续跑 START $(date +%H:%M:%S) ==="
cd "$S" || exit 1
python3 gpu_ablation_full.py combined 4 > "$L/resume-combined.log" 2>&1
echo "G4_COMBINED_EXIT=$? $(date +%H:%M:%S)"

python3 gpu_ablation_full.py baseline 3 > "$L/resume-baseline.log" 2>&1
echo "G4_BASELINE_EXIT=$? $(date +%H:%M:%S)"
echo "G4_ALL_DONE $(date +%H:%M:%S)"
