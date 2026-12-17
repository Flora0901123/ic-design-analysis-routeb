#!/bin/bash
R="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
B="$R/9-GPU复现/tools/openroad-08f67ee5ec/usr/bin"
echo "=== listing ==="
ls -la "$B"
echo "=== openroad --version ==="
"$B/openroad" --version 2>&1 | head -8
echo "=== sta --version ==="
"$B/sta" --version 2>&1 | head -5
echo "=== ldd missing ==="
ldd "$B/openroad" 2>/dev/null | grep "not found" | head -20
