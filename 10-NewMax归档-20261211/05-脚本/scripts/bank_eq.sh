#!/bin/bash
L=/root/bank_eq.txt
R="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/CPU-promotion-audit/ROM-bank-rebuild-preflight-155439"
{
echo "=== bank0-equivalence.json ==="
cat "$R/bank0-equivalence.json" 2>/dev/null | head -50
echo "=== status.json ==="
cat "$R/status.json" 2>/dev/null | head -30
echo "=== tb head ==="
head -30 "$R/bank0_equivalence_tb.sv" 2>/dev/null
} > $L 2>&1
cat $L
