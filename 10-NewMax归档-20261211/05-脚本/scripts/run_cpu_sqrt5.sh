#!/bin/bash
set -u
ROOT="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
cd "$ROOT" || exit 2
export COURSE_PYTHON="$ROOT/student-mini-v1-cpu-gpu/sources/.venv/bin/python"
export COURSE_ROOT="$ROOT/student-mini-v1-cpu-gpu/sources"
export COURSE_VERILATOR_BIN=/usr/bin/verilator
export MAKEFLAGS=-j2
"$COURSE_PYTHON" nano.py --question "根号5等于几" --variant baseline --repeat 1 2>&1
echo "EXIT=$?"
