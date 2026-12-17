#!/bin/bash
# Backfill v5r13 (history-chain fix) evidence into the delivery project tree.
set -u
R="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
E="$R/8-本轮实验"
C="$E/GPU-used-port-memory-32x256-physical-v5-20261129"
O="$C/native-antenna-segmentation-v5r13-20261211"
OUT="$E/GPU-v5r13-chain-audit-20261211"
mkdir -p "$OUT/evidence" "$OUT/scripts" "$OUT/docs"
# evidence
for f in "$O/eco-proof.json" "$O/status.json" "$O/openroad.log" "$O/route-drc.rpt" \
         "$O/antenna-after.rpt" "$O/routed-eco.v" "$O/routed-eco.def" "$O/block-eco.lef" \
         "$O/physical-eco.cdl" "$O/run.tcl"; do
  [ -f "$f" ] && cp "$f" "$OUT/evidence/$(basename "$f")"
done
for f in "$O/evidence"/*.json; do [ -f "$f" ] && cp "$f" "$OUT/evidence/$(basename "$f")"; done
# native + quick antenna
cp "$C/native-full-gds-check-v2/status.json" "$OUT/evidence/native-status.json" 2>/dev/null
cp "$C/v5r13-native.log" "$OUT/evidence/v5r13-native.log" 2>/dev/null
cp "$C/native-antenna-quick-v5r13-20261208/status.json" "$OUT/evidence/quick-antenna-status.json" 2>/dev/null
cp "$C/native-antenna-quick-v5r13-20261208/antenna.feedback" "$OUT/evidence/quick-antenna.feedback" 2>/dev/null
cp "$C/native-antenna-quick-v5r13-20261208/magic.log" "$OUT/evidence/quick-magic.log" 2>/dev/null
# scripts (from project + audit dir)
for s in repair_used32_native_segment_v5r13_20261211.py \
         accept_v5r13_and_native_quick_20261211.py \
         net_audit_whole_macro.py audit_all_seg_chains.py \
         equiv_whole_macro.sh gpu_backfill_v5r13.sh; do
  for base in "/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/scripts" "$R/7-审计与验收"; do
    [ -f "$base/$s" ] && cp "$base/$s" "$OUT/scripts/" 2>/dev/null
  done
done
# SHA manifest
cd "$OUT"
find . -type f ! -name 'SHA256SUMS.txt' -print0 | sort -z | xargs -0 sha256sum > SHA256SUMS.txt
echo "OUT=$OUT"
echo "SHA lines: $(wc -l < SHA256SUMS.txt)"
echo "files: $(find . -type f | wc -l)"
