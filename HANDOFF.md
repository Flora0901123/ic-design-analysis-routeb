> **2026-12-12 09:01 暂停存档快照（全部后台任务已安全停止，`NO_OPENROAD_RUNNING`，随时可“继续”无缝断点续跑）**：
> 1. **已完成并独立封存的高分核心成果**：
>    - **GPU R1a 算子全 1000/1000 RTLSIM 正式封存（零 RTL 改动）**：[验收结论.json](file:///d:/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-opt-r1-simt-p3-20261211/board-r1a-scalar-hoist/验收结论.json) 等权 **`+9.570%`**（两级 `+9.607%`，P1 `+5.078%` / P2 `+5.912%` / P3 **`+18.320%`**，**`>5%` 回退 0 例**）。
>    - **GPU NanoChat 冻结 12 题全 12/12 配对（24/24 运行）独立封存**：[验收结论-12对-20261212.json](file:///d:/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-frozen12-timed-pair-20261120/验收结论-12对-20261212.json)（48 份日志/结果 SHA256 全验、12/12 逐位一致；100 MHz 几何平均 **TTFT `-38.702%` / TPOT `-27.168%` / E2E `-32.624%`**）。
>    - **CPU 四格 4,000/4,000 零失配封存**：[验收结论-CPU四格4000次-20261212.json](file:///d:/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/CPU-门级四格封存-20261212/验收结论-CPU四格4000次-20261212.json)（优前/优后 RTL+门级各 1000 条 9 字段全 0 失配，等权 **`+5.7105%`**，`>5%` 回退 0 例；归档 `dut_gate10.v` 274,647 单元与候选 80+4 bank DRC=0，已备好 `synth11` 补 `(* blackbox *)` 修复脚本 [prepare_cpu_synth11_20261212.py](file:///d:/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/CPU-门级四格封存-20261212/prepare_cpu_synth11_20261212.py)）。
>    - **`32×256 v5r14` 单宏全 6 项 + Netgen 双负对照封存**：[nominal-acceptance-v5r14-20261212.json](file:///d:/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v5-20261129/nominal-acceptance-v5r14-20261212.json)（DRC=0、LVS 34,501=34,501、Magic rev306 天线 0、RCX `+0.925351 / +0.005320 ns`、VCD `111,980` 引脚 `unannotated=0` / `93.3 mW`）+ [strict-native-acceptance-v5r14-20261212/acceptance.json](file:///d:/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v5-20261129/strict-native-acceptance-v5r14-20261212/acceptance.json)。
>    - **`8×1024 V7` 全 6 项诊断完成**：DRC=`[0]`、严格 LVS+双负对照 PASS、RCX Hold=`+0.107891 ns`、VCD 功耗 `125,765` 引脚 `unannotated=0` / `107.0 mW`；定位 2 项待修点：RCX `clk1` Setup `-0.435782 ns`（4 终点 `nand4_1` / `nor4_4` 负载过大）+ Magic 原生天线 34 处（已 100% 映射 33 网至 [mapped_nets.json](file:///d:/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v7-20261127/v7r2-antenna-map-20261212/mapped_nets.json)）。
> 2. **当前暂停断点（`8×1024 V8`）**：
>    - 目录：`8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/`
>    - 已完成：`preroute`（插 39 只原生天线二极管 + 基于 `v7/routed.spef` 放大 63 门/克隆 16 门/76 引脚交换，GRT 估算 Setup `+0.976 ns` / Hold `+0.444 ns`）+ `detail-round-00`（`DRC=0`, `antenna=112`，已封存 `detail-round-00-closed.odb` 与 `detail-round-00.guide`）；
>    - 暂停点：`detail-round-01` 已推进至第 22 轮 stubborn tiles（仅余 22 个违例），最新完整检查点 **`detail-round-01-checkpoints/drt_iter21.odb`**（63 MB，Dec 12 08:59）已安全落盘。
> 3. **用户说“继续”后的精确接续顺序**：
>    - ① 从 `detail-round-01-checkpoints/drt_iter21.odb`（配 `detail-round-00.guide`）直接续跑 `8×1024 V8` 剩余布线与天线收敛至 DRC=0/天线=0，跑实际 OpenRCX STA；
>    - ② 跑 [verify_and_seal_used8_v8_20261212.py](file:///d:/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/7-审计与验收/verify_and_seal_used8_v8_20261212.py)（原生 DRC → 严格 LVS+负对照 → Magic rev306 天线 → VCD 功耗 → 名义封存）；
>    - ③ 跑 [run_gpu_v5r14_v7_whole_chain_20261212.py](file:///d:/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/7-审计与验收/run_gpu_v5r14_v7_whole_chain_20261212.py)（改指向 V8，自动完成 4 宏门级共享时钟边界验证 → 164 宏整片 floorplan → 4 块 P&R 与 RCX/native → 顶层 GPU 装配）；
>    - ④ 视需要补跑 CPU `synth11` (`dut_gate11.v`)、门级回放核对与 `≤1 GiB` 最终可复现交付包。下文保留历史更新记录。

> **2026-12-12 最新接管与突破更新（12/12 NanoChat 已封存，8×1024 V7 已启动续跑）**：
> 1. **GPU R1a 全 1000/1000 正式封存（零 RTL 改动）**：[验收结论.json](file:///d:/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-opt-r1-simt-p3-20261211/board-r1a-scalar-hoist/验收结论.json)（`FULL_1000_GPU_R1A_RTLSIM_INDEPENDENTLY_SEALED`）实测逐记录等权加速 **`1.095697×`（`+9.570%`）**、两级等权 **`+9.607%`**，三大算子均独立过 5% 线（P1 `+5.078%`, P2 `+5.912%`, P3 **`+18.320%`**），30 条 DMA 故障与 1000 日志 SHA 校验全过，**`>5%` 回退 0 例**（最大 `+2.302%`）。
> 2. **GPU NanoChat 冻结 12 题全 12/12（24/24 运行）独立封存**：补跑 `08 opt` 与 `09`–`11` 全部通过并独立核验 48 份日志/结果 SHA256 与 12/12 逐位一致（[验收结论-12对-20261212.json](file:///d:/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-frozen12-timed-pair-20261120/验收结论-12对-20261212.json)、[12题完整指标表-20261212.md](file:///d:/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-frozen12-timed-pair-20261120/12题完整指标表-20261212.md)）：12 题几何平均 **TTFT `-38.702%`（`1.6314×`）、TPOT `-27.168%`（`1.3730×`）、E2E `-32.624%`（`1.4842×`）**，100 MHz 汇总吞吐 `24.991 → 37.033 tok/s`。
> 3. **`32×256 v5r14` 单宏正式封存完成**：补跑 `v5r14/routed.v` 全同版 `iverilog+vvp`（1.08 GB VCD）与 OpenROAD 活动功耗，实现 **`111,980` 引脚全注释 / `0` 未注释 / `93.3 mW`**，并完成 DRC=0、Magic 8.3 rev306 原生天线 0（105,300 gates）、严格 LVS（`34,501=34,501`）与 RCX STA（`+0.925351 / +0.005320 ns`）完整封存（[nominal-acceptance-v5r14-20261212.json](file:///d:/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v5-20261129/nominal-acceptance-v5r14-20261212.json)）。
> 4. **课程专项 4 项理论对照与新版报告完成**：产出 [四项理论模型与实测对照报告.md](file:///d:/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/7-审计与验收/课程理论与实测对照-20261211/四项理论模型与实测对照报告.md)、[个人答辩理解与问答手册-20261211.md](file:///d:/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/7-审计与验收/个人答辩理解与问答手册-20261211.md)，并重建 [report.html](file:///d:/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/report.html)（含 12/12 GPU NanoChat 全指标）。
> 5. **当前后台在跑任务**：[continue_used8_v7_after_v5r14_20261212.py](file:///d:/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/7-审计与验收/continue_used8_v7_after_v5r14_20261212.py) 已绑定 `v5r14` 封存与 `8×1024 V7` 检查点 `11b89326…` 在 WSL 内续跑 `8×1024 V7` 天线/布线收敛。下文保留历史更新记录。

> **2026-12-11 跨工具接管与最新进展**：已完整对接 NewMax 归档（`10-NewMax归档-20261211/`）与最新考核要求《[网页 大作业注意事项最新.html](file:///c:/Users/Camellia/Desktop/%E9%9B%86%E6%88%90%E7%94%B5%E8%B7%AF%E8%AE%BE%E8%AE%A1%E4%B8%8E%E5%88%86%E6%9E%90/%E7%BD%91%E9%A1%B5%20%E5%A4%A7%E4%BD%9C%E4%B8%9A%E6%B3%A8%E6%84%8F%E4%BA%8B%E9%A1%B9%E6%9C%80%E6%96%B0.html)》（算子 ≥5% 满分、NanoChat ≥2% 满分、PROMOTE ≥0.1%、>5% 回退改为完整披露不直接否决；课程专项 8 分需 4 项理论-仿真对照）。本周重大实质突破：
> 1. **32×256 大宏 `v5r14` 物理关键复验三项全过**：Magic 8.3 rev306 原生全 GDS 天线 **0**（105,300 gates，933.75 s）、全展开参考严格晶体管 LVS 唯一匹配（`34,501=34,501` 器件，`34,023=34,023` 网）、实际 RCX STA **`+0.925351 / +0.005320 ns`**（`routed.spef` 导出，见 [v5r14 CHECK-REPORT](file:///d:/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-v5r14-antdiode-20261211/docs/CHECK-REPORT.md)）。仍缺 activity/nominal 封存、`8×1024 V7` 与整片顶层签核（整片 GPU 仍 `HOLD`）。
> 2. **GPU R1 算子优化突破（零 RTL 改动）**：候选 `r1a-scalar-hoist` 在锁定 Vortex RTLSIM 9 探针（+7.434%）与 **全 100 题 `seed1`（100/100 位精确零失配）** 上实测等权几何平均加速比 **`1.087584×`（`+8.758%` 提升 / `-8.053%` 周期）**，P1 `+5.016%`、P2 `+5.973%`、P3 `+15.685%`（峰值 `P3-MINI-13` +43.30%），`>5%` 回退 0 例（最大 +2.302%）；对照组 `r1b-simt4-warp` 因 PoCL `__shared__` 局部地址空间 GEP 缺陷及工作组运行时 `rc=3` 失败并留档作消融。当前正在后台扩展运行完整 **1000 条 RTLSIM 跑板**（`8-本轮实验/GPU-opt-r1-simt-p3-20261211/board-r1a-scalar-hoist/`）。
> 3. **FMA 观测轨迹 `E` 标记修复诊断**：实跑 `repair_fma_final_marker_release_20261202.py`（14m31s 退出码 0，15.66 MB `port-trace.txt`），仍缺 `E` 标记——根因定位为 `host.cpp` 仅调用 `vx_device_release(d)` 而未释放子对象句柄 `b[0..5]` / `q` / `m` / `k`，导致设备引用计数未归零、`~Impl()->final()` 未触发；保留现场并延后至高分值项之后再补。
> 4. **最新评分对照与差距**：见 [最新评分对照表-20261211.md](file:///d:/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/7-审计与验收/最新评分对照表-20261211.md)（保守证据分 ≈73.5/100，待补：R1a 1000 条、Nano 4/12 配对、`v5r14→V7→顶层` 物理链、4 项 IC 理论-仿真对照报告及最终交付包）。下文保留完整历史记录。

> **2026-12-02跨对话交接最高更新**：先完整读[完整工程交接](新对话接续提示词与完整工程交接-20261202.md)与交接现场状态快照-20261202.json。本次WSL刚启动且未发现旧工程进程；旧RUNNING不可信。32 V5已导出，实际RCX+.924799/+.003350ns、完整DRC0及严格LVS已过，仍缺活动/原生ANT/最终nominal；不从头布线。新78f2问答因缺轨迹E结束标记FAILED，30负载/新12题被门槛拒绝。旧锁定GPU现8/12有效对；报告已增强并通过桌面/手机交互核验。两宏及整片仍未签核。本文档优先于下方历史记录。

> 2026-12-02报告交互增强：report.html已增加全文/证据筛选、批量展开、完整SHA复制、JSON/CSV导出、TTFT/会话指标及题目/排序切换、演示翻页、活动目录/阅读进度、主题字号记忆、任务搜索及本地个人备注。个人备注不影响验收。桌面1440及手机模拟390各12项浏览器检查通过，证据features-browser-verification.json与截图在报告与教师要求对照-20261202。源码report-features.js/css纳入原生成器，不改工程验收结果。

> 2026-12-02报告更新：新增根目录report.html，按老师17栏目组织，32份本项目原收据导航及SHA，不复制老师示例成绩。重新核验旧锁定GPU配对日志/result SHA，目前8/12对；最终FMA队列独立。教师新要求及G01–G09缺项登记于7-审计与验收/报告与教师要求对照-20261202/教师要求与工程缺项.json；已从已验证GPU记录真实派生ITL均值/中位/最大与EOS输出计数。报告不证明进程活性，整片仍未签核；先核验实际进程再续工程。

> 2026-11-29最新真实进展：32 V5定点ECO已成功，56只二极管/28网，273736旧引脚连接及旧实例位置全部保持；GRT溢出0、PG通过，已进入resume-antenna-rounds-20261130-022156详细布线（UTC目录）。当前恢复父retry_v5_escaped_net_and_chain_20261129.py，先查GPU-v5-escaped-net-recovery-20261129/status与V5/status实际进程。原转义网名失败已保留，真实问答重跑仍在。两宏/整片未通过。

> 2026-11-29最高更新：原生29栅违规已全映射28网，113919实例几何匹配；当前切定点32 V5仅请求56只二极管，保留V4全部结果。WSL刚重启，真恢复入口recover_targeted_v5_after_reboot_20261129.py，先读其status及接续末尾，不信旧PID/RUNNING。全部下游重绑定V5，8恢复器v5；真实LLM/30负载/新同硬件12题/PPA链已安排。两宏及整片未通过。

> 2026-11-29最新推进：32 V4真router419仍DRT；新V4绑定两宏封存至四块/顶层20261129链已真实等待，父484；不得重启旧V3链。完整标准单元展开宏内部功耗方法V5实际PASS（490周期0失配、反例拒绝、13006信号全注释），仅单宏合成负载。真实FMA LLM端口轨迹平台正隔离续编（714）及等待复验（726）；两宏/整片未过。先读接续末尾并用inspect_routeb_physical_live_20261129.py核验。

> 2026-11-29最高更新：V3活动通过，但原生GDS天线1127标记未过，nominal封存真实拒绝。新32 V4（GPU-used-port-memory-32x256-physical-v4-20261129）保守90%二极管修复已真实插入14547只、合法化/PG通过并续路由。新V4 checker及绑定V4的8 V7串行恢复/检查器均已启动；旧V3 binder/whole不可晋升新候选。两宏及整片未过。先读接续末尾及V4/status，查真实进程避免重复。

> 2026-11-29最新：32 V3完整GDS DRC0/严格MOS LVS及反例已过，实际精确TT+.921260/+.000701ns（很小正hold）；活动测试台endreg语法生成错误已修复并保留失败，正在补activity/原生ANT。WSL重启后恢复入口resume_signoff_chain_20261129.py已运行，所有下游真实等待；先查GPU-signoff-recovery-20261129/status.json及/proc，勿重复启动。两大宏最终和整片未签核，详见接续末尾。

> 2026-11-28最新持续签核：32 V3第1详细优化迭代，首轮50459，adea8501…3fa249e完整快照已独立复制；真router687须重查。两宏封存、四块实现/原生检查、顶层组装/真实全层次STA及完整native接续控制器均已真实等待，非物理通过。层次DRC正反例/完整参考MOS LVS/独立STA及无SPEF反例已实际验证。完整集成小宏native检查仍在跑；最终真实LLM活动功耗/PPA及整片未完成。先读接续末尾，勿按旧RUNNING重启。

> 2026-11-28最新：32x256 V3 GRT估算+2.05/+0.49ns、GRT天线0、PG及合法化通过；b467f143…e4608完整ODB，已进入resume-antenna-rounds-20261128-125654详细布线。先核验活性，不要重跑builder。多库GDS无重复合并及实际导出对照通过。最终实际RCX/大宏原生验收和整片未完成，见接续末尾。

> 2026-11-28最新补充：V3首次0.70保持修复造成布局失败已完整归档；现在同V3目录从V2重新构建0.50ns目标，修复后零额外padding，最终原生DRC必验。新32检查器/gate/whole/block已恢复；先查实际进程。新GDS合并方法正验证，整片未签核。详见接续文档末尾。

> 最新2026-11-28：先读GPU整片签核接续-20261125.md末尾。WSL重启后已查全失活并恢复；32 V2路由/天线0，但实际RCX+.92/−.02ns不能晋升。现真正修复V3（repair_used32_rcx_hold_v3_20261128.py），8 V7从11b89326…检查点等V3实际验收。下游使用日期20261128新检查器/gate/whole/postblock。冻结第7题再次保留中断后接续，仍6/12对。整片未签核。

> 2026-11-27 UTC16:00后最新：FMA候选GPU RTL整题“等于二。”已独立封存（5 token/80 hidden/1280 logits一致；首token9329499/整题16856277内核周期）。原锁定RTL剩余冻结题已复用6对有效缓存、保留第7题中断后真实接续。32 V2五轮后天线仍5网，旧下游均真实失败，现从1eb66498…72b765完整ODB在resume-antenna-rounds-20261127-155858逐轮恢复；恢复watcher2955，活跃3046/3051须重查。8 V7唯一等待器continue_used8_v7_checkpointed_rounds_20261127.py，等32实际验收后串行续跑。先读GPU整片签核接续-20261125.md末尾；不要重启旧任务。两大宏及整片签核仍未完成。

> 2026-11-27 最新串行接续：先读GPU整片签核接续-20261125.md末尾。32 V2原router仍跑；8 V7因WSL余内存120MiB安全停止，仅停止精确子进程，最新稳定ODB11b89326…f5d7a已封存并PG重读通过。恢复入口resume_used8_v7_serialized_v2_20261127.py，等32最终检查后串行续跑；后续只看带serialized-v2的新8检查器/gate/whole控制器。旧等待器真实REPAIR_REQUIRED，不重启旧候选。81类映射/签核库逻辑兼容与164宏共时钟账本已加放行门槛。整片未签核。

> 2026-11-27 最新：正式待验候选已改32x256 V2、8x1024 V7，两者真实DRT推进中，分别由check_used32_v2_after_physical_20261127.py和check_used8_v7_after_physical_20261127.py独立复验。V1最终路由DRC/天线0但实际RCX−2.38/−.12ns；V6中间RCX+.11/−.22ns，均不能晋升。先读GPU整片签核接续-20261125.md末尾，用inspect_routeb_physical_live_20261127.py查实际活性；不要重启旧版本。整片未签核，同版绑定门控V2/V7。

> 2026-11-27 后续更新：先读 GPU整片签核接续-20261125.md 末尾。最新现场两大宏 OpenROAD 431/531 都存活；32x256天线49→19→6→2，继续修复，8x1024 V6详细路由第3轮。用7-审计与验收/inspect_routeb_physical_live_20261127.py核验实际进程及resume子目录，不凭PID或RUNNING重复启动。两小宏V13/V4通过同版哈希复核；两大宏最终报告仍待完成。新增bind_qualified_used_family_floorplan_20261127.py（WSL运行，默认预检，--execute严格门控164宏整片floorplan）。整片未签核，时序Liberty缺内部功耗模型必须补齐。

> 2026-11-27：先读GPU整片签核接续-20261125.md末尾。WSL重启后32x256已在resume-20261127恢复，8x1024 V4修复新增缓冲器供电失败；最新检查器check_used_macros_after_physical_20261127.py。原RUNNING不可作活性证据。整片未签核。

> 2026-11-26 最新：先读GPU整片签核接续-20261125.md最后章节。环境中旧OpenROAD均已消失，32x256已从最新原生快照在resume-20261126恢复，勿重复启动；8x1024预译码仍违时序，V3修复接续中。两个小宏已完成完整原生天线/DRC/LVS与10ns TT验收。整片未签核。

> 最新核验：GPU专用两大宏V6顺序归纳及源码SHA已通过。当前真正DRT为used-port 32x256 V1，迭代1独立ODB c6564600…a2101；8x1024分阶段先GRT，再等第一宏结束后串行DRT。旧完整双读口父宏移交失败且已停。8x128 V13已完整GDS原生天线0+DRC0+严格LVS+真实10ns TT（+.38/+.23ns）；20x64 V4复验中。valid1单FF增强GRT试验−.21→+2.12ns，尚非实际RCX。先读GPU整片签核接续-20261125.md末尾最新章节及两个接续控制器状态，整片未签核。

> 2026-11-25 最新：Q3已触发7GiB保护停止，迭代1闭合ODB已独立封存（43ffb8cc…66cc）；旧四块控制器/等待Q2已封存停止，勿按RUNNING重启。大宏完整双读口32x256 V3仍实跑路由；发现大宏dout0全未使用，裁剪候选综合面积省约15–16%。小宏新增天线检查13/27网未过，8x128 V12已修到天线0/路由0/实际RCX仍过，正在重验完整GDS和LVS。整片仍未签核。先读GPU整片签核接续-20261125.md最后章节及两个sequence状态。

> 2026-11-25 接续更新：20x64 V2单宏完整DRC0、严格LVS及10ns实际RCX已通过，15855引脚全活动注释，指定场景14.5mW。两种公开大宏完整DRC约115万项未通过；新一热双读口替代宏正硬化，独立双时钟功能比较已通过。Q3真实继续、迭代0检查点已独立封存。先读GPU整片签核接续-20261125.md末尾最新章节，整片仍未签核。

> 2026-11-25 新验收：标准单元8x128 V9已通过完整GDS DRC0、严格晶体管LVS、实际RCX 100MHz TT setup+0.46ns/hold+0.23ns；场景活动功耗约11.5mW，12961引脚全注释。仅单宏，不是整片GPU签核。20x64 V2修复接续中；Q2本次内存保护停止，控制器转Q3。先读GPU整片签核接续-20261125.md及V9 nominal-acceptance-20261125.json。

> 2026-11-25 最新：先读 GPU整片签核接续-20261125.md。标准单元存储宏V7完整GDS DRC0+严格晶体管LVS通过（含反例）；CDL缺失库定义已修正。实际RCX V7 setup−1.22ns，V8−0.74ns，V9修复中，整片PPA仍未通过。Q2已从fa27a155…检查点在qualified-four-block-implementation-resume-20261125恢复；必须核验实际进程。

> 2026-11-21 整片签核接续：新宏尺寸/阻挡层不同，旧版详细布线本次续跑已停止并保留检查点。新宏164实例物理输入重建成功，标准单元布局接续中；完整 GDS DRC 仍非零，原始 SRAM 位单元也触发177项。整片 LVS/PPA 未签核。先读 GPU整片签核推进-20261121.md，并核验最新实际进程。

> 2026-11-21 最新：两项 SRAM 宏严格 LVS 已通过，见 SRAM-LVS完成验收-20261121.md 与 7-审计与验收/SRAM-LVS最终验收-20261121.json。原生完整 DRC、GPU 顶层 LVS/PPA 仍未通过；WSL 重启后的路由/仿真旧进程已结束，恢复前先查实际进程。

> 2026-11-20 重启恢复：核验 WSL uptime 约 0 分钟且旧进程全部消失后恢复，未凭旧 RUNNING 判断活性。新布线目录为 `8-本轮实验/GPU-physical-acceptance-20261114/checkpointed-detailed-routing-resume-reboot-20261120`，父 ODB SHA `7727dca25ca0921381707db289081de19d5c8784e71206181294c5bafe686a3a`，启动现场 OpenROAD PID 415（之后必须重新核验）。冻结配对仍保留 12 次有效运行、6/12 题配对，恢复器已保留第 7 题中断日志后接续 7200 秒版本。FMA 旧完整问答标记 `INTERRUPTED_BY_WSL_RESTART`，新尝试为 `8-本轮实验/GPU-FMA整机LLM闭环-reboot-20261120`，尚无本次 EOS/完整问答通过结论。
>
> M1/M2 新宏 `8-本轮实验/SRAM-m1m2-write-route-1795177972985200979` 已生成并独立提取：p_en_bar0/w_en0 不共网，二者也均无原数据位共网；宏集成抽象视图 DRC0，但 LVS 顶层引脚匹配仍失败，完整原生 GDS DRC 未通过。此结果只关闭两类已定位控制短接，不代表宏或最终 PPA 签核。所有重启前日志和失败记录均保留。

<!-- GPU_RTL_STAGE_20261120_BEGIN -->
> 最新独立验收（2026-11-20T20:40:49+08:00）：GPU 锁定 RTL 问答已完成 6/12 题基线/优化配对、12/24 次运行。锁定 GPU RTL 已独立核验 12/24 次运行、6/12 题基线/优化配对，逐 token/hidden/logits 一致。已配对题的首 token 内核周期减少 36.75–38.56%，会话内核周期减少 31.43–33.19%。这是 GPU 内核入口至返回的 mcycle 累计，排除排队和传输；主机仿真墙钟另列。尚无布线后频率和完整输入至显示时延签核，不能据此认定全部 12 题或 PPA 通过。 FMA 完整流水线 20,000 拍/18,129 输出采样差分通过；SRAM 新 8×128 旧口径 DRC0 不等于完整 GDS 签核，控制互短且 LVS 失败；20×64 旧口径 DRC4、提取超时；M1/M2 新候选因合计内存提前停止，待串行接续；四块最终 PPA 未通过。见 [本轮接续验收](GPU-RTL问答与电路接续验收-20261120.md)。
<!-- GPU_RTL_STAGE_20261120_END -->

> 2026-11-20 最新：锁定 Vortex GPU RTL 已完成冻结问题“一加一等于几？”全模型自回归，实际回答“等于二。”，token [92,16,15,8,4]，exit 0；38阶段、80 hidden和1280 logits全部逐位一致。验收收据：8-本轮实验/GPU-LLM-staged-optimized-checkpoints-1795150872290260428/independent-full-model-acceptance.json。复跑入口：7-审计与验收/reproduce_locked_gpu_llm_20261120.py（默认仅SHA检查，--execute新RTL实跑）。实现为GPU分阶段计算、私有线性栈、稀疏状态初始化、Top4/RNE候选；主机只调度和传输。实际加载的三份RTL库SHA匹配旧锁定收据。仅一题，不能称12题RTL通过、TTFT提速或物理PPA签核。旧长内核失败和栈故障收据保留。此前RUNNING状态必须重新核验实际进程。
> 2026-11-19 接续请先读 [新对话接续提示词与工程交接](新对话接续提示词与工程交接-20261119.md)。含用户要求、最新详细布线检查点、已失活任务、已完成证据和未完成验收。以下旧记录按历史阅读。

# 2026-11-11 最新接续检查点

工程清单为78.125%，教师评分待评，正式晋升及PPA保持HOLD。WSL停止后，GPU候选板从668条检查点重新校验并续跑，记录时已采集748/1000条。用 `8-本轮实验/GPU验收接续-20261109/resume-20261111-pids.json` 和独占锁确认活性。接续流程采满后独立封存并重建两份HTML。CPU组合的3+3交错独立重启及冻结12题已独立封存，证据入口见成果页。

- GPU整机新FF映射的10 ns综合后STA已完成。setup裕量−2121.78 ns，hold裕量+0.31 ns，最差路径从指令缓存寄存器进入FF存储写入逻辑。[实测路径](8-本轮实验/GPU新FF综合后STA-20261111-v5/sta.log)
- SRAM路线已通过4种包装5326条四态事务与164个整机宏实例绑定核对。公开32×256、8×1024宏的原版模型另通过3624条事务，V、TT Liberty、LEF和GDS使用同一提交。下一步补20×64与8×128两种宏，再跑映射后整机等价及物理签核。[公开宏视图核对](8-本轮实验/GPU公开SRAM视图-20261111/gds-check.json)
- 打包清单将4份逐个核对SHA的重复物理网表视图合并，保留路径与SHA的对应关系。候选板封存后复核体积、生成ZIP并检查CRC，随后做完整干净环境复现。[打包预检](7-审计与验收/打包预检-20261111/summary.json)

以下为历史接续记录。

> 最新（2026-11-10）：GPU同硬件baseline1000条已独立封存，后台进入完整candidate1000板；工程清单现78.125%（不是成绩，仍未98%）。CPU新固定ROM组合的3+3交错独立重启与12题81步已全部通过并独立封存286项：见8-本轮实验/CPU-Nano组合最终确认-20261110/验收结论.json。新基线TTFT3859315→3681514（4.607%），decode7.242%、session5.826%；未改主指标、未与旧ROM混比、未正式PROMOTE。物理来源32/50，PPA仍HOLD。下文历史检查点请按日期阅读。

> 最新续做（2026-11-10）：工程完成度仍75%，非分数，>=98目标尚未达到。GPU同硬件baseline已从657条中断检查点复核恢复，使用独立于对话子进程的本机WMI一次性隐藏进程（无定时/开机任务）。基线wrapper22884/WSL30620；新版接续wrapper20724，实际PID/结果见各Nov10 process.json，不凭RUNNING字样判断活性，须看锁owner。唯一numeric入口仍run_gpu_same_hardware_1000_parallel.py。新coordinator会等待基线1000、独立seal、更新页，然后才运行完整candidate1000和独立seal。停止时给numeric目录STOP_AFTER_CURRENT、接续目录STOP_AFTER_STAGE，不重复启动。
>
> 物理来源新增按原生成规则精确恢复top.v+4块LEF，现32/50、18未匹配。独立收据在8-本轮实验/GPU生成规则物理恢复-20261110；小7z及全部401 Git blob也实查无新增，资料在GPU源小包依赖复核-20261110。没有旧物理身份/PPA通过，正在准备自建新物理包输入方案（不可伪称恢复旧宏）。CPU可搬移目录12题81步+独立入口1题已封存。新CPU 5.040/128KiB固定ROM公平baseline与matmul4已同模型同位通过，matmul4主指标TTFT退化1.723%拒绝，不能换decode主指标；结果8-本轮实验/CPU-Nano固定ROM-matmul4-1794284177187099883/summary.json。紧凑strided候选正在同模型实跑。
>
> 验收器审计加固已保存修改前源码7-审计与验收/验收器加固-20261110：候选聚合只用重新解析值，失败非零，共用锁、封存不重写、协调器检查writer活性；当前活动numeric加载修改前版本，真实脚本快照由driver-source-history-20261110.json绑定，独立seal会带入证据。两HTML现在28模块/54关联（全景），只在真实独立封存后按75→78.125→81.25更新，其他门槛HOLD。下文旧记录按历史阅读。

> 当前驱动更新：全量GPU回归已从300条检查点改用 `7-审计与验收/run_gpu_same_hardware_1000_parallel.py`，不要再启动原串行脚本。目标二进制/RTL/编译选项不变，已验证字节相同的主机库RAM缓存与两个隔离进程，公共2vCPU/8GiB，缓存失效可按SHA自动恢复。计数采集4控制已封存，提交清单展开约1.83GiB；最终ZIP未验。下文保留早期记录。

> 续做快照（2026-11-08，D盘）：原适配器形式门、新DMA30条、整机协议90条已封存通过。冻结Nano双端各12题通过，81步token/hidden/logits逐位一致。原物理审计展开.gz后修正为26/50匹配、24未匹配，身份仍HOLD。成果页完成度75%（非成绩），未达到98%；同硬件全1000条仍由 `7-审计与验收/run_gpu_same_hardware_1000.py` 持续执行，状态见相应status.json，不要重复启动。P3批量探针失败已拒绝。隔离的仿真器主机-O3构建实验仅减少宿主耗时，不计目标性能，未验证不得替换正式二进制。下一步全1000、完整性能板、物理与资源、质量和最终封包。旧记录在下文保留。

> 存储迁移（2026-11-08）：两个完整目录已迁至 `D:\Users\Camellia\Desktop` 下同名文件夹。后续修改仍只在 **D盘RouteB交付** 进行；D盘课程资料目录保持只读。C盘两个旧路径仅为指向D盘的junction，不保留数据副本，因此历史绝对路径继续兼容。53277个文件、198个链接及大小/修改时间核对通过；80项协议证据SHA仍匹配。迁移明细见 `7-审计与验收/迁移至D盘-20261108.json`。
>
> 迁移时验收已停止并保存检查点：同硬件数值回归150/1000、整机协议53/90、CPU冻结问题7/12；GPU冻结问题12/12已通过。未完成任务状态为 `INTERRUPTED_FOR_STORAGE_MIGRATION`，不能当作全量通过。恢复前须保留并检查中断案例日志，避免将残缺日志当作有效缓存。98%目标尚未达到，继续原优先级工作。

> 最新续做（2026-11-08）：原generic适配器协议门通过：命令32步安全、两个512位内存端口初始检查+归纳、12项覆盖、8/8突变检测。完整日志见 `8-本轮实验/GPU原协议门-20261108/smt32/`。整机协议和同硬件1000条回归进行中，整体完成度仍71.875%；逐项进度见 `7-审计与验收/98目标逐项完善.md`。

> 最新（2026-11-08）：新重建宏绑定GPU的DMA功能验收已通过：P1/P2/P3-MINI-30各10seed，30/30，另3条正常控制位精确匹配。新网表、4种功能SRAM模型、manifest、设备状态与总线握手日志均已保留。属于新重建功能边界，不代表原老师物理身份或物理签核；旧SimX970条不与新30条拼作正式1000条。先读 `9-GPU复现/整机DMA重建/验收报告.md`。原缺件预检和历史失败记录继续保留。

> 最新续做（2026-11-07）：Verilator5.040已从官方源码安装；修正状态地址常量的Yosys展开差异，真实全位宽适配器局部安全归纳通过；5.040下120探针通过，修正后8/8突变被检测。整机DMA30条仍未执行，映射物理缺件、原32步协议覆盖与其他发布门仍HOLD。先读 `7-审计与验收/GPU-DMA协议与环境续做-20261107.md`。下文保留历史状态。

> 最新状态（2026-11-04）：先读 `7-审计与验收/完善进度.md`。下文为历史交接，含已过时状态；token 8 实际为“。”，旧“呀”解码有误。CPU算子1000条baseline/Top-K已数值匹配；GPU baseline与Top-K的SimX各1000条已实际执行，970匹配、30 DMA注入不支持。CPU Nano四组消融已齐，组合首token改善0.792%未达2%。GPU四组开发RTLSIM共16次实测已完成，组合两个P1探针周期减少2.802%/2.912%；CPU基线/组合各100次独立RTL重复全部通过。完整汇总见 `3-优化链-P1/本轮优化总结.md`。完整性能板/版本/协议/物理门槛尚未齐，未正式PROMOTE。

# HANDOFF · 交接文档（给完全没有上下文的新会话）

> 本文件收束全部历史对话。新会话先读这里，就能完整接手。

---

## 一、我们在做什么任务

**课程「集成电路设计与分析」的交付任务**，围绕老师课件 `C:\Users\Camellia\Desktop\集成电路设计与分析\deepseek-v32-inference-map (4).html` 里的
「学生工作包与考核」中 **B · CPU＋GPU** 路线，按**四种证据**向老师交付，总分 100：

| 证据 | 分值 | 内容 |
|---|---|---|
| 技术报告与交付表达 | 20 | 叙述清晰/条件表述/图表导航/交付说明 |
| 合规与正确性 | 40 | SPEC合规/算子正确性/Nano真实性/可复现性 |
| 项目理解与研究能力 | 20 | 原理/瓶颈/实验设计/反思迁移 |
| 优化晋升与交互性能 | 20 | 算子收益/晋升父链/因果解释/Nano收益/资源副作用 |

评分契约的权威文件：`student-mini-v1-cpu-gpu/sources/grading/student-mini/rubric.json`。
打分要求 docx：`C:\Users\Camellia\Desktop\集成电路设计与分析\交付打分要求.docx`。

**老师最看重的三件事**：① 可复现性（任何人能复现）② 技术栈搭建过程可见 ③ 优化链有真实数据 + 可运行程序。

**环境**：Windows 11 主机 + WSL2 Ubuntu-24.04（root 用 `wsl -u root` 免密进入）。

---

## 二、已经完成了什么（按时间顺序）

### 1. 发现参考包并离线校验（完成 ✅）
- Route B 参考包 = `C:\Users\Camellia\Desktop\集成电路设计与分析\student-mini-v1-cpu-gpu\`（WSL 内副本 `~/socai/student-mini-v1-cpu-gpu/`）
- `verify_release.py` 离线校验：**exit 0，0 问题**。cpu/gpu 各 1000 条记录从原始 BF16 位模式独立重比对 golden 全 PASS；2572 个证据文件 SHA 全对。
- 六 baseline mean_cycles：cpu 24506/40837/77620；gpu 111886/129367/298378。

### 2. 技术栈搭建（完成 ✅）
在 WSL2 里装齐：gcc/g++ 13.3、Verilator 5.020（apt 无 5.040）、riscv64-unknown-elf-gcc 13.2、Java 17、
litex 2024.12 + migen + litedram + liteeth + liteiclink + litescope + meson、pythondata-cpu-vexriscv/picolibc 等。
快照见 `1-技术栈与环境/toolchain-snapshot.json`，报告见 `1-技术栈与环境/技术栈搭建报告.md`。

### 3. CPU RTL 真实跑通（完成 ✅）
`CourseSimSoC`（VexRiscv RV32IM + 256MiB LiteDRAM + 加速器外壳 + 235 个共享 RTL）用 Verilator 完整编译，
运行到 **`Memtest OK`**。这是"真实 RTL 跑起来"的硬证据。

### 4. CPU 算子真实跑通（完成 ✅）
`run_student_mini_cpu.py` 喂冻结向量，P1-MINI-01~04 各 10 seed 跑通，bits 与 golden 位精确一致。
（P1-MINI-01 seed1 cycles=14960，参考 17566，差因版本不同。）

### 5. Nano 推理（完成 ✅）
- Python 参考模型（`MiniNanoRuntime.from_npz(ptq.npz)`）跑通。
- "1+1等于几"→"等于二呀"（正确）；"5+7=？"→"我无法获知实时天气呀"（诚实回退，因为字符表只含数字"1"，不含 5/7/=）。
- 三个算子 P1/P2/P3 就是 DeepSeek-V3.2 的 DSA-MLA prefill / paged MLA decode / MoE 专家，已组装进极小 NanoChat 模型（1层/hidden16/vocab256）。

### 6. CPU Nano 会话实测时间（完成 ✅）
`run_nano_cpu.py` 实跑 "一加一等于几"，得到硬件周期：
- 完整会话 7,184,546 周期（≈71.8ms @100MHz），首 token 3,859,315，P1×1、P2×4、P3×26。

### 7. P1 优化链（完成 ✅，本对话核心成果）
选择 **P1 算子**做优化，做了两个单变量优化：
- **B1 排序优化**：Top-K 冒泡排序 O(n²) → 选择排序取前 k O(n·k)。student-mini 算子加速 4.7%~13%（等权 7%），40 条 bits+selected 全匹配 golden。
- **B2 rne15 移位优化**：softmax 里 `rne_div(n, 32768)` 64-bit 软件除法（RV32IM 无硬件除法，真正瓶颈）→ 移位 rne15（`>>15` + `&0x7fff`）。

**优化前后对比（重点成果，老师重点看 `3-优化链-P1/优化前后对比报告.md`）**：

| 算子 | baseline | 优化后 | 加速比 |
|---|---|---|---|
| P1 prefill | 293,328 | 206,233 | **-29.7%** |
| P2 decode | 342,286 | 164,012 | **-52.1%** |
| P3 MoE | 1,264,956 | 1,150,360 | -9.1% |

端到端（"1+1等于几"）：7,184,546 → 7,075,832（-1.5%），token 序列完全一致（"等于二呀" [92,16,15,8,4]）。
注意：算子快 30-52% 但端到端只快 1.5%，因为注意力算子只占端到端约 8%（其余是 embedding/norm/matmul/lm_head）——这是"瓶颈判断"的写报告素材。

### 8. 交付文件夹整理（完成 ✅）
`C:\Users\Camellia\Desktop\集成电路设计与分析-RouteB交付\`，结构：
```
README.md（唯一入口）+ setup.sh（装环境）+ SHA256SUMS
1-技术栈与环境/   2-CPU算子与Nano复现/   3-优化链-P1/
4-六baseline证据/  5-技术报告/           6-源码引用/
```
一键复现：`bash setup.sh` → `python3 3-优化链-P1/optimize_p1.py`。

---

## 三、当前卡在哪

1. **GPU 平台优化链未做**：rubric「优化晋升」是每平台 10 分，CPU 平台已有实质进展，GPU 平台 0 分（需先装 Vortex/LLVM/POCL + Verilator 5.040，未装）。
2. **Nano attention 的优化（B1+B2）还没做成一键程序**：现有 `optimize_p1.py` 只覆盖 student-mini 算子（`student_mini_scalar.c`）的排序优化；Nano 会话的 attention（`student_mini_native_nano.c`）的排序+rne15 优化是手动做的（`modify_nano.py`），还没整合成一键脚本。
3. **端到端收益低（1.5%）**：因为只优化了注意力算子，P3 MoE 和 embedding/norm/matmul/lm_head 未优化。若要"端到端收益"更好看，需优化 P3（MoE 的 matmul）或非算子部分。
4. **技术报告还没把优化结果写进去**：`5-技术报告/技术报告.md` 是早期骨架，未包含最新的优化链和对比数据。

---

## 四、下一步计划

1. **把 Nano attention 优化（B1+B2）整合成一键程序**（仿 `optimize_p1.py`），让老师一键复现 P1/P2 的 30-52% 加速。
2. **补全「优化晋升」剩余评分项**：Nano 交互收益（首 token/每 token/完整会话三指标）、资源与副作用（面积/功耗/流量）。
3. **（可选）GPU 平台优化**：先装 Vortex，再跑 GPU baseline + 优化。
4. **更新技术报告**：把优化链 + 对比数据写进 `5-技术报告/技术报告.md`（四证据结构）。
5. **P3 优化**（若要端到端收益）：MoE 的 `course_w8a8_expert` 有 16×16×16 matmul，可做 weight-stationary blocking 等。

---

## 五、踩过的坑（绝对不要再踩）

### A. 环境/路径类
1. **中文路径 PowerShell→WSL 会损坏**：用 junction `C:\Users\Camellia\socai-src`（ASCII 别名）指向中文目录，WSL 里走 `/mnt/c/Users/Camellia/socai-src/`。或者直接用 PowerShell 操作中文路径（PowerShell 本身处理中文没问题）。
2. **WSL sudo 要密码**：用 `wsl -u root` 直接 root，免密。
3. **PowerShell→wsl.exe→bash 的复杂命令会坏**：内联 `for`/`grep -E "a|b"`/bash 变量 `$x`/管道，经常被 shell 错误解析。**教训：凡是复杂逻辑，写成 `.py` 脚本（Write 工具写到 `C:\Users\Camellia\AppData\Local\Temp\opencode\`，再 `wsl -- python3 /mnt/c/.../xxx.py` 运行）**，不要用 bash -c 内联。

### B. 版本/依赖类
4. **LiteX 精确 commit 缺失**：`integration/litex/toolchain.lock.json` 包内缺失。用 pip 装 litex 2024.12（best-effort），`soc.py` 的 API（LiteXModule/LiteDRAMWishbone2Native/SimSoC）实测兼容。
5. **Verilator 5.040 不可得**：apt 只有 5.020。非 nano 路径不校验版本，5.020 可用。`run_student_mini_cpu.py` 硬编码 `/home/soclab/tools/verilator-5.040/bin/verilator`，用软链 `ln -sf /usr/bin/verilator <该路径>` 解决。
6. **sbt 生成 VexRiscv 失败**：Scala 2.11.12 + SpinalHDL 1.6.0 与 Java 17/11 都不兼容（`/packages cannot be represented as URI`、`object java.lang.Object not found`）。**改用 pythondata 预生成的 `VexRiscv_Full.v`**（默认即 4k/4k cache）复制为 `VexRiscv_Full_4k.v`。

### C. 打包遗漏类（参考包缺文件）
7. **三个 BIOS 固件源缺失**：`nano_control_smoke.c`/`nano_session.c`/`cpu_operator_b0.c`（纯遗留引用，无函数被调用）→ 建空桩 `// SPDX-License-Identifier: Apache-2.0`。
8. **BIOS_DIRECTORY 被 upstream 覆盖**：LiteX 2024.12 的 `add_software_package("bios", ...)` 是追加而非替换，导致课程 bios 源找不到 → 在课程 `bios/Makefile` 加 `override BIOS_DIRECTORY := $(abspath $(dir $(firstword $(MAKEFILE_LIST))))`。
9. **查找表缺失**：`exp_q15_q6.mem`（exp(-x) Q1.15 1025 项，`rom[i]=round(exp(-(1024-i)/64)*32768)`）、`silu_q11_q6.mem`（SiLU Q5.11 2049 项）。用公式重生成。
10. **`soc_ai_labs.deepseek_v32` 模块缺失** → 建 stub（`Status(IntEnum): OK=0, BAD_LENGTH, NUMERIC_ERROR, BUS_ERROR, BAD_DESCRIPTOR`）。
11. **Nano export 脚本用 qat.npz（未打包）** → 直接用 `ptq.npz`（部署的）+ `pack()` 函数生成 image。

### D. 构建/运行类
12. **BIOS 编译用系统 python3**（无 litex）→ 设 `PYTHON=<venv>/bin/python` + PATH 加 `.venv/bin`。
13. **meson/libevent/json-c/zlib 缺失** → `pip install meson` + `apt install libevent-dev libjson-c-dev zlib1g-dev`。
14. **`export_student_mini_input.py` 要求 vectors.jsonl 在 ROOT(sources) 下**（`relative_to(ROOT)`）→ 先 `cp ../data/golden/vectors.jsonl ./vectors.jsonl`。
15. **export/run 的 FileExistsError**：identity 目录基于源码 SHA，源码不变时重跑会报目录已存在 → 从 stderr 提取 identity，读已存在的 console.log（见 `optimize_p1.py` 的 `export_inputs`/`run_case`）。
16. **run_student_mini_native_cpu.py 硬编码 `/mnt/e/.../matrix.lock`**（老师机器）→ 写自己的 `run_nano_cpu.py` 绕过。

### E. 关键理解（防止重复走弯路）
17. **student_mini_scalar.c 和 student_mini_native_nano.c 是两条独立路径**：
    - `run_student_mini_cpu.py`（1000 条算子）走 `student_mini_scalar.c` 的 `student_mini_execute`
    - `run_nano_cpu.py`（Nano 会话）走 `student_mini_native_nano.c` 的 `mini_native_scalar_attention`
    - 优化一处不影响另一处！Nano 的 attention 有自己独立的冒泡排序和 rne_div 软件除法，要分别优化。
18. **Nano 会话的 build 用 `student_mini_image` 路径（非 nano_session）**，不触发 Verilator 5.040 校验，所以 5.020 能跑。
19. **cycles 是硬件周期（mcycle CSR）**，非主机墙钟；时间换算 @100MHz（COURSE_TARGET_CLOCK_HZ）。

---

## 六、关键文件与路径（快速定位）

| 对象 | 路径 |
|---|---|
| 参考包（WSL） | `~/socai/student-mini-v1-cpu-gpu/` |
| 参考包（Windows） | `C:\Users\Camellia\Desktop\集成电路设计与分析\student-mini-v1-cpu-gpu\` |
| 交付文件夹 | `C:\Users\Camellia\Desktop\集成电路设计与分析-RouteB交付\` |
| 评分契约 | `student-mini-v1-cpu-gpu/sources/grading/student-mini/rubric.json` |
| 优化对象1 | `sources/software/student_mini_scalar.c`（student-mini 算子） |
| 优化对象2 | `sources/software/student_mini_native_nano.c`（Nano attention） |
| 数值核心 | `sources/software/operator_scalar.c`（course_stable_topk/course_w8a8_expert 等） |
| CPU 算子入口 | `sources/scripts/run_student_mini_cpu.py` |
| Nano 入口 | `sources/scripts/run_student_mini_native_cpu.py` |
| 优化对比报告 | `交付/3-优化链-P1/优化前后对比报告.md` |
| 一键优化程序 | `交付/3-优化链-P1/optimize_p1.py` |
| 交接/备忘 | `交付/HANDOFF.md`、`集成电路设计与分析/进度备忘2-RouteB复现.md` |

---

## 七、快速恢复命令

```bash
# WSL2 内
# 离线校验六 baseline
wsl -d Ubuntu-24.04 -- bash -c 'cd ~/socai/student-mini-v1-cpu-gpu && python3 verify_release.py'
# 一键复现优化链（需先 setup.sh 装好环境）
wsl -d Ubuntu-24.04 -- python3 "/mnt/c/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/3-优化链-P1/optimize_p1.py"
# 跑 CPU 算子（run_cpu_case.py 在交付 2-CPU算子与Nano复现/）
# 跑 Nano 会话（run_nano_cpu.py 在交付 2-CPU算子与Nano复现/）
```

---

## 八、用户曾经给我的提问和提示词（完整交付，含意图）

按对话时间顺序，逐条完整保留（这些是用户的核心诉求，新会话务必据此对齐）：

1. **「学习所有资源」**：`集成电路设计与分析`文件夹有具体资源，必须全程围绕 `deepseek-v32-inference-map (4).html` 里的「学生工作包与考核」中 **BCPU+GPU 下的考核4种证据**，最后要按这个要求交付给老师。
2. **「复现 CPU 侧 baseline」+「直接装 WSL2 环境开跑」**：先复现 CPU 侧，且直接上 WSL2 实跑，不空谈。
3. **「先做离线检查闭环」**：先跑通 `verify_release.py` / `student_mini_inspect.py` 的离线校验（纯标准库、最可复现），再谈重跑。
4. **「直接动手做吧，全部交给你，围绕老师给的评判标准来执行，可以先上手先搭一个技术栈」**：全权托管，按 rubric 执行，先搭技术栈。
5. **「真正把 CPU RTL 跑起来，完整的技术栈建立起来，现在完全不需要报告」**：先不要写报告，专注把 RTL 真跑起来。
6. **「遇到什么困难了，为什么不动。阅读交付打分要求.docx」**：卡住时要主动汇报困难，并读老师打分要求（四种证据 100 分）。
7. **「在已适配到 CPU 和 GPU 上的 LLM 上提问 5+7=？，看看结果」**：验证极小 LLM 的真实能力边界。
8. **「最后交付给老师的一定要是拿去任何人都可复现的，老师很看重复现性」**：可复现性是硬指标。
9. **「老师也很看重思考和训练的过程，都要留下痕迹，方便后面写报告」**：过程痕迹（踩坑、决策、训练数据）要记录。
10. **「3个算子是什么？baseline 都落实了吗？路径是什么？是不是已经适配到一个 LLM 里？」**：要求讲清 P1/P2/P3 的本质、baseline 落实状态、文件路径、与 LLM 的关系。
11. **「给大模型发送 1+1等于几，记下从接受输入到回复的时间（用 baseline 算子跑出的时间）」**：测 Nano 推理的硬件周期。
12. **「优化链（每平台至少一条）…… P1P2P3 必须优化一个，而且必须让老师能够精准看到优化的过程和结果」**：优化链是交付最大缺口（优化晋升 20 分），必须真做优化、有过程有结果。
13. **「把最后交付的东西都放在 `集成电路设计与分析-RouteB交付` 文件夹下，命名好」**：交付物要集中、命名清晰。
14. **「老师也要看技术栈的搭建，要确保老师可以清楚看出我的技术栈搭建」**：技术栈搭建过程是评分重点。
15. **「保存，下次在此基础上进行」**：阶段性保存进度。
16. **「把文件夹里的整理下，太乱了并且看不懂是什么」**：交付文件夹要一目了然、分类清晰。
17. **「完全交给你，选择其中一个算子进行优化，而且最后给老师的肯定不能全是 markdown 之类的报告，要有运行的程序，老师必须能够完全复现」**：优化要做成一键可运行程序，不是纯文档。
18. **「现在要主要完成其中一个算子的优化，告诉我你选择了哪个算子，之后开始优化，并告诉我优化了什么」**：明确告知选哪个算子、优化了什么。
19. **「再用优化的算子将 1+1等于几 输入到模型测时间（用 baseline 算子跑出的时间），一定要有优化结果、与之前算子的对比，记录保存，老师可以重点看到」**：优化前后对比要有真实数据、要保存、老师重点看。
20. **「收束总结当前对话，写交接文档 HANDOFF.md（任务/完成/卡点/下一步/踩坑，重点把提问和提示词完全交付给下一个新对话）」**：本文件。

**用户风格总结**：全程强调「可复现」「过程留痕」「技术栈可见」「优化真实有数据」「交付清晰」「可运行程序而非纯文档」。新会话一切行动都要围绕这几点，且要主动汇报困难、主动保存进度。

---

## 九、一句话总结现状

CPU 平台的 P1 优化链已完整跑通（排序 + rne15 移位，P1 -29.7% / P2 -52.1%，正确性保持），交付文件夹已整理成 6 子目录 + 一键脚本；
**下一步最高优先级**是把 Nano attention 优化整合成一键程序，并补全 GPU 平台优化与端到端收益，最后把优化数据写进技术报告。





---

## 2026-12-13 暂停交接快照（可断点直接恢复）

### 一、已独立封存的关键工程成果（本轮新增 + 既有闭环）
1. **CPU 工程与签核证据闭环**：
   - 总收据：`8-本轮实验/CPU-门级四格封存-20261212/CPU-工程签核总收据-20261213.json`
   - 四格 4,000/4,000 零失配（`+5.7105%`，`>5%` 回退为 `0`）；12/12 冻结 NanoChat（TTFT `-4.61%` / TPOT `-7.24%` / E2E `-5.83%`）；
   - **全部 84/84 候选 ROM Bank 签核闭环**（`DRC=0, Antenna=0`, OpenRCX TT 10 ns 最差 Setup `+0.0254 ns`, Hold `+2.7069 ns`）；
   - **CPU 顶层 `synth15-v2`（270k stdcells + 84 Signed ROM Banks）100 MHz Post-GRT 时序闭环**：Setup `+0.1592 ns`、Hold `+0.3503 ns`、面积 `5.754 mm²`（51% util）、名义功耗 `522.09 mW`（顶层详细布线与 GDS 另记）。
2. **GPU 算子、NanoChat 与 449k 映射门级验证闭环**：
   - 总收据：`8-本轮实验/GPU-opt-r1-simt-p3-20261211/GPU-有效晋升与证据总收据-20261213.json`
   - `r1a-scalar-hoist`（零 RTL 修改）1000/1000 RTLSIM 封存：`+9.570%`（P1 `+5.078%` / P2 `+5.912%` / P3 `+18.320%`，`>5%` 回退为 `0`）；
   - GPU NanoChat 12/12 冻结题（TTFT `-38.7024%` / TPOT `-27.1680%` / E2E `-32.6237%`），与 VexRiscv CPU RTL **12/12 token 逐位一致**；
   - **双端开放问题 NanoChat 真实验证 3/3 全部通过**：`8-本轮实验/Nano开放问题双端真实验证-20261213/status.json`（`OPEN_QUESTIONS_CPU_RTL_AND_GPU_RTLSIM_BIT_EXACT_VERIFIED`），覆盖 `"根号5等于几？"`（OOV `['根','号','5']` → `<UNK>` 诚实拒答 `"我无法获知实时天气。"`）、`"明天会下雨吗？"`、`"二加一等于几？"`，Host / CPU RTL / GPU RTLSIM 三端 token / 16 维 hidden / 256 维 logits 全部逐位一致；
   - **449k 单元 GPU 映射门级回放（含 3-gate `STATUS_ADDR=12'hFFF` 可逆 ECO）**：30/30 P1/P2/P3（`4,027,551` cycles）+ `frozen09` LLM（`16,950,997` cycles）合计 **`20,978,548` cycles 零失配、零竞争**。
3. **GPU 存储宏签核（3/4 已封存，第 4 个 `8×1024 V8` 已过 DRC=0 / LVS / 时序闭环，仅差 Magic 8.3 rev306 原生天线最后收口）**：
   - 已封存：`8×128 v13`、`20×64 v4`、`32×256 v5r14`。
   - **`8×1024 V8` 本轮重大进展**：
     - 混合时序 ECO（8 个 `fanout=1` 局部 `clkdlybuf4s50_1` + 118 处原地单元升尺寸）将 OpenRCX TT 10 ns 实测 Setup 从 `-1.9869 ns` 提升至 **`+0.167158 ns`（PASS）**，Hold **`+0.092604 ns`（PASS）**；
     - 已实测通过：**OpenROAD `DRC=0, Antenna=0`**、**Magic 全 GDS 平铺 `DRC=0`**、**Netgen 严格晶体管 LVS + 两项负对照 PASS**；
     - Magic 8.3 rev306 原生天线经第 1 轮 35 局部二极管（既有单元零移动）已从 `35 处 (1,269 反馈)` 降至 `16 条网 / 17 处 (569 反馈)`（原 35 条中 34 条彻底清零）；
     - **暂停点**：第 2 轮收口脚本 `7-审计与验收/repair_v8_16_magic_antennas_m20_and_seal_20261213.py`（16 局部二极管 + `-ratio_margin 20` 47 个临界保护二极管，`ROUTEB_ZERO_EXISTING_CELLS_MOVED_PASS`）已于 `magic-ant16-m20-round-01` 第 2 轮优化迭代安全暂停（已保留 `magic-ant16-m20-round-01-checkpoints/drt_iter2.odb` 及 `magic-ant16-m20-round-01-inc.guide`，且前版时序全正检查点完整归档在 `pre-magic-ant-16-m20-archive-20261213/routed.odb`）。

### 二、恢复后立即执行的步骤（无需重新摸索）
1. **继续完成 `8×1024 V8` 最后收口与封存**：
   - 可直接从 `magic-ant16-m20-round-01-checkpoints/drt_iter2.odb` + `magic-ant16-m20-round-01-inc.guide` 续跑（或重跑 `7-审计与验收/repair_v8_16_magic_antennas_m20_and_seal_20261213.py`），收敛至 `DRC=0, Antenna=0` → OpenRCX TT 10 ns STA → 自动跑完 `verify_and_seal_used8_v8_20261212.py`（拿到 `USED8_V8_ALL_REPORTS_READY_AND_SEALED`）。
2. **立即启动 GPU 164 宏整芯物理实现链**：
   - 运行已预检修复的 `7-审计与验收/run_gpu_v5r14_v8_whole_chain_20261213.py`（已绑定 `statusfff` 修复网表、`32×256 v5r14` + `8×1024 V8` + `8×128 v13` + `20×64 v4`，并已修复 Stage 4b `>400000` 阈值）。
3. **运行整芯展开布线后门级回放与活动功耗**：
   - 已就绪无冲突接续脚本：`7-审计与验收/continue_whole_llm_expanded_power_20261213.py`（指向 `frozen09-final-marker-repair-v2-20261213` 完整 trace）与 `7-审计与验收/continue_thirty_workload_final_gate_power_20261213.py`。
4. **刷新课程理论-实测数据集并打最终 ≤1 GiB 可复现交付包**。

### 三、暂停时后台状态
- WSL 内 `openroad / magic / netgen / vvp` 进程已全部清零（`NO_OPENROAD`），所有定时唤醒器已停止。
