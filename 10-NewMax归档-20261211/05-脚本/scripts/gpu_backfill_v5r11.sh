#!/bin/bash
# Backfill GPU v5r11 antenna iteration evidence into the teacher delivery tree.
set -u
R="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
E="$R/8-本轮实验"
C="$E/GPU-used-port-memory-32x256-physical-v5-20261129"
O="$C/native-antenna-segmentation-v5r11-20261211"
Q="$C/native-antenna-quick-v5r11-20261208"
OUT="$E/GPU-antenna-v5r11-20261211"

mkdir -p "$OUT/evidence" "$OUT/scripts"

# --- raw evidence (copy, never delete originals) ---
[ -f "$O/openroad.log" ]        && cp -f "$O/openroad.log"        "$OUT/evidence/"
[ -f "$O/antenna-after.rpt" ]   && cp -f "$O/antenna-after.rpt"   "$OUT/evidence/"
[ -f "$O/eco-proof.json" ]      && cp -f "$O/eco-proof.json"      "$OUT/evidence/"
[ -f "$O/status.json" ]         && cp -f "$O/status.json"         "$OUT/evidence/"
[ -f "$O/run.tcl" ]             && cp -f "$O/run.tcl"             "$OUT/evidence/"
[ -f "$Q/antenna.feedback" ]    && cp -f "$Q/antenna.feedback"    "$OUT/evidence/"
[ -f "$Q/magic.log" ]           && cp -f "$Q/magic.log"           "$OUT/evidence/"
[ -f "$Q/status.json" ]         && cp -f "$Q/status.json"         "$OUT/evidence/"
[ -f "$C/v5r11-quick-antenna.log" ] && cp -f "$C/v5r11-quick-antenna.log" "$OUT/evidence/"
[ -f "$C/v5r11-native.log" ]    && cp -f "$C/v5r11-native.log"    "$OUT/evidence/"
[ -f "$C/status.json" ]         && cp -f "$C/status.json"         "$OUT/evidence/root-status.json"

# parent quick evidence for comparison
[ -f "$C/native-antenna-quick-v5r9-20261208/antenna.feedback" ] && cp -f "$C/native-antenna-quick-v5r9-20261208/antenna.feedback" "$OUT/evidence/v5r9-antenna.feedback"
[ -f "$C/native-antenna-quick-v5r9-20261208/magic.log" ]        && cp -f "$C/native-antenna-quick-v5r9-20261208/magic.log" "$OUT/evidence/v5r9-magic.log"
[ -f "$C/native-antenna-quick-v5r10-20261208/antenna.feedback" ] && cp -f "$C/native-antenna-quick-v5r10-20261208/antenna.feedback" "$OUT/evidence/v5r10-antenna.feedback"
[ -f "$C/native-antenna-quick-v5r10-20261208/magic.log" ]        && cp -f "$C/native-antenna-quick-v5r10-20261208/magic.log" "$OUT/evidence/v5r10-magic.log"

# --- scripts (this iteration) ---
P="/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/scripts"
for f in repair_used32_native_segment_v5r11_20261211.py accept_v5r11_and_native_quick_20261211.py \
         gpu_cmp_antenna.py gpu_box_cluster.py gpu_map_cell2net.py gpu_find_cell_bycoord.py \
         gpu_net_apin.py gpu_three_way.py gpu_backfill_v5r11.sh; do
  [ -f "$P/$f" ] && cp -f "$P/$f" "$OUT/scripts/"
done

# --- SHA manifest ---
( cd "$OUT" && find . -type f ! -name SHA256SUMS.txt -print0 | sort -z | xargs -0 sha256sum > SHA256SUMS.txt )
echo "SHA lines: $(wc -l < "$OUT/SHA256SUMS.txt")"
echo "OUT=$OUT"
