#!/bin/bash
for V in v13 v15; do
  W=/root/pr-bank0-$V
  echo "=== $V: DONE=$(grep -c ROUTEB_BANK0_PR_DONE $W/pr.log) PROG=$(grep -oE 'Completing [0-9]+%' $W/pr.log|tail -1)"
  echo "  log mtime: $(stat -c %y $W/pr.log | cut -d. -f1)  size=$(stat -c%s $W/pr.log)"
  grep -E "Number of violations|Start [0-9]+th" $W/pr.log | tail -3
  ls $W/routed.odb 2>/dev/null && echo "  ODB_EXISTS"
done
date
