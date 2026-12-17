#!/bin/bash
L=/tmp/fix_or.txt
T="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/9-GPU复现/tools/openroad-08f67ee5ec"
{
echo "=== find libortools ==="
find "$T" -name "libortools.so*" 2>/dev/null | head -5
echo "=== dirs with many .so ==="
for d in $(find "$T/usr/lib" -maxdepth 2 -type d 2>/dev/null); do
  n=$(ls "$d"/*.so* 2>/dev/null | wc -l)
  if [ "$n" -gt 100 ]; then echo "$d : $n"; fi
done
echo "=== try run with or-tools path ==="
ORT=$(find "$T" -type d -name "lib" -path "*or-tools*" 2>/dev/null | head -1)
echo "ORT=$ORT"
if [ -n "$ORT" ]; then
  LD_LIBRARY_PATH="$ORT:$T/usr/lib/x86_64-linux-gnu:$T/usr/lib" "$T/usr/bin/openroad" -version 2>&1 | head -3
fi
} > $L 2>&1
cat $L
