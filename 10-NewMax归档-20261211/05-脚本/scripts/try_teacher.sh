#!/bin/bash
L=/tmp/try_teacher.txt
M="/mnt/c/Users/admin/Downloads/open-soc-ai-labs/build/student-mini/cpu-rom-v2-boundary/e0d4eb6bb6f1305468af78c4ce7f6ca739515292732ffb878d6e952979268ad5/mapped.v"
BB="/mnt/c/Users/admin/Downloads/open-soc-ai-labs/build/student-mini/cpu-top-physical-config/f6033baf7f88e18d4a056e05dcb1d45bcad229217832d46c5b8195404d8d48c7/macro-blackbox.v"
{
echo "=== teacher mapped.v ==="
ls -l "$M" 2>/dev/null || echo "MAPPED_NOT_READABLE"
if [ -f "$M" ]; then
  echo "--- lines:"; wc -l "$M"
  echo "--- module decl:"; grep -n "^module " "$M" | head -5
  echo "--- port list (first 60 lines):"; head -60 "$M"
fi
echo "=== teacher macro-blackbox.v ==="
ls -l "$BB" 2>/dev/null || echo "BB_NOT_READABLE"
if [ -f "$BB" ]; then head -40 "$BB"; fi
} > $L 2>&1
cat $L
