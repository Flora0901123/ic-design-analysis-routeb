#!/bin/bash
# Backfill GPU v5r11 (3-seg, historic-bug) + v5r12 (corrected chain) evidence.
set -u
R="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
E="$R/8-本轮实验"
C="$E/GPU-used-port-memory-32x256-physical-v5-20261129"
OUT="$E/GPU-antenna-v5r11-v5r12-20261211"
P="/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs"

mkdir -p "$OUT/evidence" "$OUT/scripts" "$OUT/docs"

copy_if() { [ -f "$1" ] && cp -f "$1" "$OUT/$2" 2>/dev/null; }

# ---- v5r11 evidence ----
O11="$C/native-antenna-segmentation-v5r11-20261211"
for f in openroad.log antenna-after.rpt eco-proof.json status.json run.tcl routed-eco.v; do
  copy_if "$O11/$f" "evidence/v5r11-$f"
done
Q11="$C/native-antenna-quick-v5r11-20261208"
for f in antenna.feedback magic.log status.json; do
  copy_if "$Q11/$f" "evidence/v5r11-quick-$f"
done

# ---- v5r12 evidence ----
O12="$C/native-antenna-segmentation-v5r12-20261211"
for f in openroad.log antenna-after.rpt eco-proof.json status.json run.tcl routed-eco.v; do
  copy_if "$O12/$f" "evidence/v5r12-$f"
done
Q12="$C/native-antenna-quick-v5r12-20261208"
for f in antenna.feedback magic.log status.json; do
  copy_if "$Q12/$f" "evidence/v5r12-quick-$f"
done

# parent baselines for comparison
copy_if "$C/native-antenna-quick-v5r9-20261208/antenna.feedback"  "evidence/v5r9-antenna.feedback"
copy_if "$C/native-antenna-quick-v5r9-20261208/magic.log"         "evidence/v5r9-magic.log"
copy_if "$C/native-antenna-quick-v5r10-20261208/antenna.feedback" "evidence/v5r10-antenna.feedback"
copy_if "$C/native-antenna-quick-v5r10-20261208/magic.log"        "evidence/v5r10-magic.log"
copy_if "$C/v5r11-native.log" "evidence/v5r11-native.log"
copy_if "$C/v5r12-native.log" "evidence/v5r12-native.log"
copy_if "$C/status.json"      "evidence/root-status.json"

# ---- scripts ----
for f in repair_used32_native_segment_v5r11_20261211.py accept_v5r11_and_native_quick_20261211.py \
         repair_used32_native_segment_v5r12_20261211.py accept_v5r12_and_native_quick_20261211.py \
         gpu_cmp_antenna.py gpu_box_cluster.py gpu_map_cell2net.py gpu_find_cell_bycoord.py \
         gpu_net_apin.py gpu_three_way.py gpu_backfill_v5r11_v5r12.sh ; do
  [ -f "$P/scripts/$f" ] && cp -f "$P/scripts/$f" "$OUT/scripts/"
done

# ---- docs ----
for f in GPU-v5r11-诊断与修复-20261211.md GPU-分段ECO功能缺陷-20261211.md GPU-CHECK-REPORT-20261211.md REPRODUCE-v5r11.md; do
  [ -f "$P/$f" ] && cp -f "$P/$f" "$OUT/docs/"
done

# ---- SHA manifest ----
( cd "$OUT" && find . -type f ! -name SHA256SUMS.txt -print0 | sort -z | xargs -0 sha256sum > SHA256SUMS.txt )
echo "OUT=$OUT"
echo "SHA lines: $(wc -l < "$OUT/SHA256SUMS.txt")"
ls "$OUT/evidence" | wc -l
