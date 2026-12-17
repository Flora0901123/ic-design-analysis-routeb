from pathlib import Path
import json,hashlib
R=Path(__file__).resolve().parents[1];E=R/'8-本轮实验';A=R/'7-审计与验收';rows={}
for shape in ('32x256','8x1024'):
 p=E/'GPU-used-port-memory-sequential-equivalence-v6-20261125'/shape/'status.json';row=json.loads(p.read_text());assert row['status']=='USED_INTERFACE_SEQUENTIAL_EQUIVALENCE_PASS'
 for rel,value in row['source_sha256'].items():assert hashlib.sha256((R/rel).read_bytes()).hexdigest()==value,rel
 rows[shape]={'receipt':str(p.relative_to(R)),'sha256':hashlib.sha256(p.read_bytes()).hexdigest(),'status':row['status'],'induction_scope':row['induction_scope']}
O=E/'GPU-used-port-family-logic-acceptance-20261125';O.mkdir(exist_ok=False);proof={'status':'BOTH_USED_INTERFACE_MEMORY_TRANSFORMATIONS_INDUCTION_AND_SOURCE_HASH_PASS','full_gpu_signoff':False,'macros':rows,'scope':'Transformation from full one-hot dual-read RTL to GPU used interface only; weak temporal induction after matched observable history plus independent initialized-read simulation. No whole GPU or physical timing assertion.'};(O/'acceptance.json').write_text(json.dumps(proof,indent=2))
text='''
## 最新核验：V6证明已通过、完整GDS天线修复推进（2026-11-25）

两种GPU实际接口裁剪宏已通过V6顺序等价，逐文件SHA独立复核通过。V1–V5失败/超时保留；关键修复为`equiv_induct`只使用选中的单元，分区选区需要递归完整输入锥`%ci*`。证明的准确范围是Yosys弱时序归纳（匹配观察历史后不分歧），结合初始化有效读比较；不声称任意未初始化四态或整机形式证明。汇总：`8-本轮实验/GPU-used-port-family-logic-acceptance-20261125/acceptance.json`。

原完整双读口32x256 V3监控移交失败：终止WSL父包装器也带走子OpenROAD，未取得最终导出，`continuous-controller-20261125/handover.json`的意图不等于移交成功，实际`status.json`为`CANDIDATE_ROUTER_EXITED_WITHOUT_VERIFIED_EXPORT`。该未使用读端父方案保留失败，不再用它作为后续前置成功条件。

当前实际推进的是`GPU-used-port-memory-32x256-physical-v1-20261125`，其入口`harden_used_port_32x256_20261125.py`，启动前取消任意DRT墙钟时限、记录真实阶段PID、启用GRT及原生轮次ODB，增加一站点左右合法化间距。核验时真实OpenROAD PID428/父308（仅现场值，接手必须重查），进入第2轮，仍有约2.5万违规，不计通过。原生第1轮已独立重读：43484实例、33137网络、33135带线网络，SHA `c6564600941a5344c0fc9a3a7697ff6fea393a4f6c989d9c2e0562d5673a2101`。证据在该目录`independent-checkpoints/drt_iter1/receipt.json`。

第二种大宏分两阶段，避免并发详细布线：`preroute_used_port_8x1024_20261125.py`先门级比较、布局、CTS、GRT并保存`global-route.odb`，详细路由脚本另存；`route_used8_after_first_macro_20261125.py`等待32x256真实OpenROAD退出后，校验GRT/脚本SHA，再串行续跑8x1024 DRT。不要再启动原一体化8x1024脚本。门级已通过2659个有效读样本，其他状态看现场。

两种大宏最终检查接续：`check_used_macros_after_physical_20261125.py`，输出`GPU-used-macro-final-checks-20261125/status.json`，逐宏等待物理导出后执行实际RCX、完整GDS/晶体管参考、负例、100MHz门级活动和原生完整GDS天线。该控制器不代表这些检查已通过。

补充完整GDS原生天线检查：8x128 V12虽OpenROAD天线0，Magic原生仍有18个反馈框（2个门实例）；20x64 V3为134反馈框（9个门实例）。不是18/134个网络，不得误写。保持PDK规则不变，以50%保守修复余量增加实际保护单元。8x128 V13目前已通过完整GDS原生天线0、几何DRC0、严格LVS/反例、实际10ns TT RCX setup+0.38ns/hold+0.23ns及活动全覆盖；相较V12 setup+0.46ns损失0.08ns，保留副作用。最新收据：`GPU-standard-cell-memory-8x128-physical-v13-20261125/nominal-acceptance-20261125.json`。

20x64 V4正按相同完整原生规则复验，串行入口`close_native_macro_antenna_margin_20261125.py`，总状态`GPU-native-antenna-margin-closure-20261125/status.json`。不套用V3结果。

另已完成单变量电路诊断：32x256读有效寄存器`_52248_/valid1`输出驱动延迟3.37ns，单独dfxtp_1→dfxtp_4，配对相同GRT父ODB/10ns约束后setup−0.21→+2.12ns（+2.33ns），hold+0.08ns不变。证据`GPU-used32-valid-enable-drive-probe-20261125/status.json`。它是GRT估算试验，不是实际RCX、问答提速或已应用到当前V1路由；当前活跃路由保留父版。最终须依据实际RCX决定是否续作该局部驱动修复并完整复验。

当前整片GPU最终LVS、完整DRC、跨宏原生天线、同版RCX/PPA及最终LLM活动尚未完成，所有整片签核字段仍false。宏替换绑定和8mm×8mm布局提案已准备，不等于整片物理已完成。
'''
p=R/'GPU整片签核接续-20261125.md';p.write_text(p.read_text()+text,encoding='utf-8');h=R/'HANDOFF.md';h.write_text('> 最新核验：GPU专用两大宏V6顺序归纳及源码SHA已通过。当前真正DRT为used-port 32x256 V1，迭代1独立ODB c6564600…a2101；8x1024分阶段先GRT，再等第一宏结束后串行DRT。旧完整双读口父宏移交失败且已停。8x128 V13已完整GDS原生天线0+DRC0+严格LVS+真实10ns TT（+.38/+.23ns）；20x64 V4复验中。valid1单FF增强GRT试验−.21→+2.12ns，尚非实际RCX。先读GPU整片签核接续-20261125.md末尾最新章节及两个接续控制器状态，整片未签核。\n\n'+h.read_text(),encoding='utf-8');print('Verified proof receipts and recorded current physical lineage without promoting whole GPU')
