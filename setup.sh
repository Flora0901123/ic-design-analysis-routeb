#!/usr/bin/env bash
set -euo pipefail
HERE="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
SRC="$HERE/student-mini-v1-cpu-gpu/sources"
mkdir -p "$HERE/8-本轮实验"
exec > >(tee "$HERE/8-本轮实验/setup-$(date -u +%Y%m%dT%H%M%SZ).log") 2>&1

echo "[1/4] Initializing Route B workspace under $HERE"
python3 "$HERE/initialize_workspace.py"

echo "[2/4] Installing CPU/GPU/EDA system prerequisites"
if [ "$(id -u)" = 0 ]; then SUDO=(); else SUDO=(sudo); fi
"${SUDO[@]}" apt-get update
"${SUDO[@]}" env DEBIAN_FRONTEND=noninteractive apt-get install -y \
  build-essential cmake ninja-build pkg-config bison flex gawk \
  python3-pip python3-venv git curl ca-certificates \
  verilator binutils-riscv64-unknown-elf gcc-riscv64-unknown-elf \
  openjdk-17-jdk-headless libevent-dev libjson-c-dev zlib1g-dev libreadline-dev

echo "[3/4] Preparing reproducible Python virtual environment"
python3 -m venv "$SRC/.venv"
"$SRC/.venv/bin/python" -m pip install -r "$HERE/1-技术栈与环境/requirements-tested-cpu.txt"
"$SRC/.venv/bin/python" "$HERE/prepare_local.py"

echo "[4/4] Verifying complete toolchain & sealed evidence bindings"
python3 "$HERE/reproduce.py" doctor
python3 "$HERE/reproduce.py" audit

echo "Environment ready. Single-command end-to-end reproduction:"
echo "  Quick smoke (CPU+GPU+Audit): python3 \"$HERE/reproduce.py\" all --mode quick"
echo "  Full 1000-case replay:       python3 \"$HERE/reproduce.py\" all --mode full"
