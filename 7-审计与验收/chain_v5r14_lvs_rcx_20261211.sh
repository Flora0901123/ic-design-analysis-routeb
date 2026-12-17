#!/bin/bash
# Wait for v5r14 native extraction to finish, then run strict LVS and the
# post-route RCX (actual parasitics) STA. Both write into v5r14 evidence dirs.
set -u
R="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
C="$R/8-本轮实验/GPU-used-port-memory-32x256-physical-v5-20261129"
N="$C/native-full-gds-check-v2"
A="$R/7-审计与验收"
LOG="$R/8-本轮实验/v5r14-chain.log"
: > "$LOG"

echo "[chain] waiting for native extracted spice..." >> "$LOG"
for i in $(seq 1 240); do
  if ls "$N"/*.spice >/dev/null 2>&1; then
    echo "[chain] native spice present" >> "$LOG"
    break
  fi
  sleep 20
done
if ! ls "$N"/*.spice >/dev/null 2>&1; then
  echo "[chain] TIMEOUT waiting spice" >> "$LOG"; exit 1
fi

echo "[chain] native status:" >> "$LOG"
cat "$N/status.json" >> "$LOG" 2>/dev/null; echo >> "$LOG"

echo "[chain] === LVS v5r14 ===" >> "$LOG"
cd "$A" && python3 lvs_v5r14_20261211.py >> "$LOG" 2>&1
echo "[chain] LVS exit=$?" >> "$LOG"

echo "[chain] === RCX STA v5r14 ===" >> "$LOG"
D="$C/rcx-tt-timing-v5r14-20261211"
META="$R/8-本轮实验/GPU-physical-acceptance-20261114/gpu-floorplan/inputs.json"
OREXE=$(python3 -c "import json;b=json.load(open('$META'))['openroad']['binary'];print(b if b.startswith('/') else '$R/'+b)")
echo "[chain] openroad=$OREXE" >> "$LOG"
cd "$D" && "$OREXE" -no_init -exit run.tcl >> "$LOG" 2>&1
echo "[chain] RCX exit=$?" >> "$LOG"
echo "[chain] DONE" >> "$LOG"
