#!/bin/bash
echo "=== dma-rebuild ==="
find /root/.cache/routeb-dma-rebuild -maxdepth 6 -name "sim.v" 2>/dev/null | head -3
echo "=== GPU下载 ==="
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
find "$B/9-GPU复现" -maxdepth 6 -name "sim.v" -path "*cpu*" 2>/dev/null | head -3
echo "=== gate-1000 网表模块 ==="
grep -c "^module" /root/gate-1000/cpu-soc-gate-1000-rw.v 2>/dev/null
grep "^module" /root/gate-1000/cpu-soc-gate-1000-rw.v 2>/dev/null | head -5
