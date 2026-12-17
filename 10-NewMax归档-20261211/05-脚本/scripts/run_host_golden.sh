#!/bin/bash
set -u
ROOT="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
SCRIPT="/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/scripts/host_golden_sqrt5.py"
PY="$ROOT/student-mini-v1-cpu-gpu/sources/.venv/bin/python"
"$PY" "$SCRIPT" "$ROOT" "根号5等于几" 2>&1
