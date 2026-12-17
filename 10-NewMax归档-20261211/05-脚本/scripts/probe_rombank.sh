#!/bin/bash
L=/tmp/probe_rombank.txt
R="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/CPU-promotion-audit"
{
echo "=== ROM-sky130hd-all-banks ==="
ls "$R/ROM-sky130hd-all-banks" 2>/dev/null | head -20
echo "=== ROM-bank-rebuild-preflight ==="
ls "$R/ROM-bank-rebuild-preflight-155439" 2>/dev/null | head -20
echo "=== ROM-bank0-openroad ==="
ls "$R/ROM-bank0-openroad" 2>/dev/null | head -20
echo "=== ROM-all-banks-gate-replay ==="
ls "$R/ROM-all-banks-gate-replay" 2>/dev/null | head -20
echo "=== rom-bank-identity.json ==="
head -60 "$R/rom-bank-identity.json" 2>/dev/null
} > $L 2>&1
cat $L
