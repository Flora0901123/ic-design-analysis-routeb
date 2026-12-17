# 复现命令 — GPU 32×256 V5 天线 v5r12（修正链方向，2026-12-11）

## 前提
- 父版 v5r9：`native-antenna-segmentation-v5r9-20261209/routed-eco.odb`
  SHA `68bb7aa7ec11799f21a15029e0f4392ad2724e2f7f271c2d73cf3291ef4ead0c`
- 环境：WSL root / OpenROAD 26Q2-1164-g08f67ee5ec / Magic 8.3.306 / 2vCPU-8GiB / 无 swap

## 一、执行 v5r12 ECO（修正链方向 + 结构断言）
```bash
cd "7-审计与验收"
python3 repair_used32_native_segment_v5r12_20261211.py
# 期望: ROUTEB_V5R12_CHAIN ... segs=3
#       ROUTEB_V5R12_STRUCTURAL_OK 3        <-- 所有 buffer A/X 已连接
#       ROUTEB_V5R12_DRC 0
#       ROUTEB_V5R12_ECO_DONE
# 期望 new_odb_sha256 = c34b7d5a3d6edbe131b48893a414dbfb724df9c34c6966f0bda833d7728bd763
```

## 二、adopt + native 全 GDS DRC + Magic 原生天线
```bash
cd "7-审计与验收"
python3 accept_v5r12_and_native_quick_20261211.py
# 先备份 v5r11 -> routed.odb-before-v5r12-20261211
# native DRC 期望 [0]
# Magic 判据: antenna.feedback 框数 = 0 且 magic.log "Antenna violation detected" = 0
```

## 三、网表级功能复核（关键：确认无悬空 A）
```bash
V="8-本轮实验/GPU-used-port-memory-32x256-physical-v5-20261129/native-antenna-segmentation-v5r12-20261211/routed-eco.v"
for n in 0_1 0_2 0_3; do
  sed -n "/routeb_v5r12_seg_${n} (/,/);/p" "$V" | grep -o "\.A([^)]*)"
done
# 期望:
#   seg_0_1.A <- routeb_v5r12_segnet_0_2
#   seg_0_2.A <- routeb_v5r12_segnet_0_3
#   seg_0_3.A <- routeb_leaf_net_13_16224
# 且 _39509_.A1 <- routeb_v5r12_segnet_0_1
```

## 四、三方对比
```bash
python3 <项目>/outputs/scripts/gpu_three_way.py
```

## 五、回填
```bash
bash <项目>/outputs/scripts/gpu_backfill_v5r11_v5r12.sh
```

## 判据
- **原生天线必须 Magic feedback = 0**；OpenROAD `check_antennas`=0 不算（两套模型）。
- 未清零 → GPU 物理签核 **HOLD**，不得写成通过。
