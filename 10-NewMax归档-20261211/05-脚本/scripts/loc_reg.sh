#!/bin/bash
W=/root/dut-synth
echo "=== reg/always lines ==="
grep -nE '^\s*(reg|always)' "$W/dut_gate5.v" 2>/dev/null | head -20
echo "=== which modules contain reg ==="
awk '/^module /{m=$2} /^\s*reg |^\s*always /{print m" : "$0}' "$W/dut_gate5.v" 2>/dev/null | head -15
