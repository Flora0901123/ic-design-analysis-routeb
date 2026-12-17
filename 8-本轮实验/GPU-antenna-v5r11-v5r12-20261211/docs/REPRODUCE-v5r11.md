# 复现命令 — GPU 32×256 V5 天线 v5r11 迭代（2026-12-11）

## 环境
- WSL (root)，OpenROAD `26Q2-1164-g08f67ee5ec`，二进制 SHA `fcd7dcfc37d329bd43a7ede75805319a2e70e6879da11d42b4fd1c2e50e645c3`
- Magic 8.3.306（`/root/.cache/routeb-magic-8.3.306`）
- 资源守卫：2 vCPU / 8 GiB，无 swap，物理串行
- 工程根：`/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付`

## 一、父版绑定核验（只读）
```bash
C="8-本轮实验/GPU-used-port-memory-32x256-physical-v5-20261129"
sha256sum "$C/native-antenna-segmentation-v5r9-20261209/routed-eco.odb"
# 期望 68bb7aa7ec11799f21a15029e0f4392ad2724e2f7f271c2d73cf3291ef4ead0c  (v5r9)
sha256sum "$C/routed.odb-before-v5r11-20261211"
# 期望 103306769fa273bf69fe83e9aa428ae2baa00e4b56843610c66138d14df49eb6  (v5r10 备份)
```

## 二、执行 v5r11 ECO（父版 v5r9，强制 3 段）
```bash
cd "7-审计与验收"
python3 repair_used32_native_segment_v5r11_20261211.py
# 产出: $C/native-antenna-segmentation-v5r11-20261211/{routed-eco.odb,eco-proof.json,openroad.log}
# 期望: ROUTEB_V5R11_CHAIN ... segs=3 ; ROUTEB_V5R11_DRC 0 ; ROUTEB_V5R11_ECO_DONE
# 期望 new_odb_sha256 = 2367567c21d5970e690d8c0ba194d1afb550c33e239234254633cbce04e52127
```

## 三、adopt + native 全 GDS DRC + Magic 原生天线复验
```bash
cd "7-审计与验收"
python3 accept_v5r11_and_native_quick_20261211.py
# 先备份 v5r10 -> routed.odb-before-v5r11-20261211
# 产出 GDS: $C/native-full-gds-check-v2/routeb_sc_gpu_memory_32x256.gds  (DRC 期望 [0])
# Magic:    $C/native-antenna-quick-v5r11-20261208/{antenna.feedback,magic.log}
# 判据:     antenna.feedback 框数 = 0 且 magic.log "Antenna violation detected" = 0
```

## 四、三方对比
```bash
python3 /mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/scripts/gpu_three_way.py
```

## 五、回填
```bash
bash /mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/scripts/gpu_backfill_v5r11.sh
```

## 判据（来自 交接-20261210）
- **原生天线必须 Magic feedback = 0**；OpenROAD `check_antennas` 报 0 **不算**（两套模型不同）。
- 未清零则 GPU 物理签核 **HOLD**，不得写成通过。
