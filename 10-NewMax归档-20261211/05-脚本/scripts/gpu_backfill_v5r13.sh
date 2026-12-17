#!/bin/bash
# Full backfill for v5r13 history-chain fix: ECO + audit + equivalence + native DRC
# + extraction + LVS + RCX timing + Magic antenna. Idempotent.
set -u
R="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
E="$R/8-本轮实验"
C="$E/GPU-used-port-memory-32x256-physical-v5-20261129"
O="$C/native-antenna-segmentation-v5r13-20261211"
OUT="$E/GPU-v5r13-chain-audit-20261211"
mkdir -p "$OUT/evidence" "$OUT/scripts" "$OUT/docs"

cp_if() { [ -f "$1" ] && cp "$1" "$OUT/$2/$(basename "$1")" 2>/dev/null; }

# --- ECO evidence ---
for f in "$O/eco-proof.json" "$O/status.json" "$O/openroad.log" "$O/route-drc.rpt" \
         "$O/antenna-after.rpt" "$O/routed-eco.v" "$O/routed-eco.def" "$O/block-eco.lef" \
         "$O/physical-eco.cdl" "$O/run.tcl"; do cp_if "$f" evidence; done
for f in "$O/evidence"/*.json "$O/evidence"/*.log "$O/evidence"/*.ys; do cp_if "$f" evidence; done

# --- native DRC + extraction ---
cp_if "$C/native-full-gds-check-v2/status.json" evidence
cp_if "$C/native-full-gds-check-v2/streamout-provenance.json" evidence
cp_if "$C/native-full-gds-check-v2/native-check.log" evidence
cp_if "$C/v5r13-native.log" evidence

# --- LVS ---
LV="$O/lvs-v5r13-20261211"
cp_if "$LV/status.json" evidence
cp_if "$LV/netgen.log" evidence
cp_if "$LV/lvs.report" evidence
cp_if "$LV/reference-complete.spice" evidence
cp_if "$LV/setup.tcl" evidence
cp_if "$LV/run.tcl" evidence

# --- RCX actual-parasitic timing (v5r13 + v5r12 control) ---
cp_if "$C/rcx-tt-timing-v5r13-20261211/openroad.log" evidence
cp_if "$C/rcx-tt-timing-v5r13-20261211/status.json" evidence
cp_if "$C/rcx-tt-timing-v5r13-20261211/macro_TT.lib" evidence
cp_if "$C/rcx-tt-timing-before-v5r12-20261211/openroad.log" evidence
cp_if "$C/rcx-tt-timing-before-v5r12-20261211/status.json" evidence

# --- Magic native antenna ---
cp_if "$C/native-antenna-quick-v5r13-20261208/status.json" evidence
cp_if "$C/native-antenna-quick-v5r13-20261208/antenna.feedback" evidence
cp_if "$C/native-antenna-quick-v5r13-20261208/magic.log" evidence

# --- scripts ---
for s in repair_used32_native_segment_v5r13_20261211.py \
         accept_v5r13_and_native_quick_20261211.py \
         net_audit_whole_macro.py audit_all_seg_chains.py \
         equiv_whole_macro.sh lvs_v5r13_20261211.py gpu_backfill_v5r13.sh; do
  for base in "/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/scripts" "$R/7-审计与验收"; do
    [ -f "$base/$s" ] && cp "$base/$s" "$OUT/scripts/" 2>/dev/null
  done
done

# --- docs ---
cp_if "/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/GPU-v5r13-对照与复现-20261211.md" docs

# --- SHA manifest ---
cd "$OUT"
find . -type f ! -name 'SHA256SUMS.txt' -print0 | sort -z | xargs -0 sha256sum > SHA256SUMS.txt
echo "OUT=$OUT"
echo "SHA lines: $(wc -l < SHA256SUMS.txt)"
echo "files: $(find . -type f | wc -l)"
