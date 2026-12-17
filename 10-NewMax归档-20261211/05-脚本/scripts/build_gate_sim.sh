#!/bin/bash
O="/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/gate-cpu"
cd "$O" || exit 1
echo "START $(date +%H:%M:%S)"
export VERILATOR_ROOT=$(verilator --getenv VERILATOR_ROOT 2>/dev/null)
echo "VERILATOR_ROOT=$VERILATOR_ROOT"
make -C "$O/obj_gate" -f Vsim.mk -j4 \
  VM_PREFIX=Vsim \
  CXX=g++ \
  OPT_FAST="-O0" OPT_SLOW="-O0" OPT_GLOBAL="-O0" > "$O/make_gate.log" 2>&1
echo "MAKE_EXIT=$? $(date +%H:%M:%S)"
tail -8 "$O/make_gate.log"
ls -la "$O/obj_gate/Vsim"* 2>/dev/null | tail -5
