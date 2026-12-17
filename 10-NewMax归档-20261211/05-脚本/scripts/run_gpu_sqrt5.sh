#!/bin/bash
set -u
PY="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/sources/.venv/bin/python"
SCRIPT="/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/scripts/gpu_sqrt5_run.py"
"$PY" "$SCRIPT" 2>&1
echo "EXIT=$?"
