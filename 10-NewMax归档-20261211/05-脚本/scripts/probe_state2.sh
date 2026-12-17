#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
C="/mnt/c/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
echo "=== root exists ==="
for P in "$B" "$C"; do [ -d "$P" ] && echo "OK $P" || echo "NO $P"; done
echo "=== tools dir ==="
for P in "$B" "$C"; do
  if [ -d "$P/9-GPU复现/tools" ]; then
    echo "-- $P/9-GPU复现/tools"
    ls -1 "$P/9-GPU复现/tools" | head -10
  fi
done
echo "=== openroad anywhere in root (depth5) ==="
for P in "$B" "$C"; do
  [ -d "$P" ] && find "$P" -maxdepth 5 -name 'openroad*' 2>/dev/null | head -8
done
echo "=== /root bank dirs ==="
ls -1d /root/*bank* /root/top* 2>/dev/null | head -20
echo "=== /root disk usage dirs ==="
du -sh /root/* 2>/dev/null | sort -h | tail -12
