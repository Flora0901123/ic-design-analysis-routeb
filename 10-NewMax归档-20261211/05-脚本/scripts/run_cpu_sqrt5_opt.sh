#!/bin/bash
set -u
ROOT="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
LOG="/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/cpu-sqrt5-opt.log"
cd "$ROOT" || exit 2
export COURSE_PYTHON="$ROOT/student-mini-v1-cpu-gpu/sources/.venv/bin/python"
export COURSE_ROOT="$ROOT/student-mini-v1-cpu-gpu/sources"
export COURSE_VERILATOR_BIN=/usr/bin/verilator
export MAKEFLAGS=-j2
{
  echo "START $(date -u +%FT%TZ) variant=combined question=根号5等于几"
  "$COURSE_PYTHON" nano.py --question "根号5等于几" --variant combined --repeat 1 2>&1
  echo "EXIT=$?"
  echo "END $(date -u +%FT%TZ)"
} > "$LOG" 2>&1
