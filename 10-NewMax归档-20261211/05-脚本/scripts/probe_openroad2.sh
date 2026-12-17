#!/bin/bash
R="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
T="$R/9-GPU复现/tools/openroad-08f67ee5ec"
B="$T/usr/bin"
echo "=== or-tools lib ==="
ls -1 "$T/opt/or-tools/lib" 2>/dev/null | head -15
echo "=== lib count ==="
ls -1 "$T/opt/or-tools/lib" 2>/dev/null | grep -c "\.so"
echo "=== try with LD_LIBRARY_PATH ==="
export LD_LIBRARY_PATH="$T/opt/or-tools/lib:$T/usr/lib:$LD_LIBRARY_PATH"
"$B/openroad" --version 2>&1 | head -8
echo "=== remaining missing ==="
ldd "$B/openroad" 2>/dev/null | grep "not found" | head -10
