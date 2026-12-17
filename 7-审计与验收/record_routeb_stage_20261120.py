from pathlib import Path
import json,datetime,re,hashlib
from gpu_llm_report_progress_20261120 import load
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));q=load(R);f=R/'8-本轮实验/GPU-FMA完整流水线差分-modes-20261120/independent-acceptance.json';a=json.loads(f.read_text());assert a['status']=='INDEPENDENT_FMA_PIPELINE_DIFFERENTIAL_EVIDENCE_VERIFIED'
when=datetime.datetime.now(datetime.timezone(datetime.timedelta(hours=8))).isoformat(timespec='seconds')
text=f'''# GPU RTL 问答与电路接续验收（{when}）

{q['note']}

独立收据：[{Path(q['receipt_path']).name}]({q['receipt_path']})。优化范围是分阶段 GPU 内核中的 Top4、RNE15 和数值原语内联，基线/优化共用锁定 RTL。它不证明 FMA 电路候选已进入该 LLM 运行库。

FMA 电路候选新增完整流水线差分：三种精度及单精度 6/8 拍，共 20,000 拍、18,129 个有效输出比较采样（包含停顿时重复采样，不是独立向量数），结果和异常标志与原版一致。已交叉操作、符号和五种舍入模式，包含特殊浮点数、随机输入、停顿、复位及气泡。原 26/52/110 位累加器 SAT 证明继续单列。该二态差分不是独立 IEEE 正确性、四态、整机 LLM 或 PPA 验证。

[FMA 独立收据]({f.relative_to(R).as_posix()})；两个工具适配失败及初版固定符号模式检查均保留在相邻目录。

8×128 写控制改线候选已生成新 GDS/LEF/Verilog/SPICE/分析 Liberty，生成退出 0，耗时 711.53 秒。GDS SHA 为 690c5ece5e0ff1f9f2754f29c285ee6cafd1979d18eb70b593decf384e09fbb6。历史库 MAG 替换口径 DRC 为 0，不能直接充当完整 GDS 签核。完整 GDS 层级导入报告 171,968 项（旧新版相同），同版完整几何展开为 175,181 项；新20×64完整展开为194,857项，均未签核；另 p_en_bar0 与 w_en0 被提取为同一网络，LVS 顶层引脚匹配失败，该版拒绝用于签核。20×64 也已生成，控制器耗时 352.31 秒，独立检查仍在执行。新 M1/M2 候选已接续生成：8-本轮实验/SRAM-m1m2-write-route-1795177972985200979。

- 8×128：8-本轮实验/SRAM-write-route-stack-diagnostic-1795169990551935658/status.json
- 独立检查：上述目录/independent-write-control-verification/status.json
- 20×64：8-本轮实验/SRAM-20x64-write-route-1795171066947574829
- Q2：8-本轮实验/GPU-physical-acceptance-20261114/checkpointed-detailed-routing-resume-20261120/q2_UL/status.json。实际进程须重新核验，不能只看 RUNNING。

剩余：{12-q['paired_questions']} 题尚未完成配对；两种宏原规则 DRC/LVS；四块详细布线清零；10 ns setup/hold 收敛；顶层组装、SPEF、布线后 STA、活动功耗；同版本电路/运行库/物理身份绑定和最终冻结复现。当前没有最终 PPA 签核、正式 PROMOTE 或 98% 完成度证据；历史粗清单百分比不是课程分数。
'''
(R/'GPU-RTL问答与电路接续验收-20261120.md').write_text(text)
block=f'''<!-- GPU_RTL_STAGE_20261120_BEGIN -->
> 最新独立验收（{when}）：GPU 锁定 RTL 问答已完成 {q['paired_questions']}/12 题基线/优化配对、{q['records']}/24 次运行。{q['note']} FMA 完整流水线 20,000 拍/18,129 输出采样差分通过；SRAM 新 8×128 旧口径 DRC0 不等于完整 GDS 签核，控制互短且 LVS 失败；20×64 旧口径 DRC4、提取超时；M1/M2 新候选因合计内存提前停止，待串行接续；四块最终 PPA 未通过。见 [本轮接续验收](GPU-RTL问答与电路接续验收-20261120.md)。
<!-- GPU_RTL_STAGE_20261120_END -->

'''
p=R/'HANDOFF.md';old=p.read_text(encoding='utf-8-sig');old=re.sub(r'<!-- GPU_RTL_STAGE_20261120_BEGIN -->.*?<!-- GPU_RTL_STAGE_20261120_END -->\s*','',old,flags=re.S);p.write_text(block+old)
p=R/'00-教师审阅/04-未完成事项.md';old=p.read_text(encoding='utf-8-sig');old=re.sub(r'<!-- GPU_RTL_STAGE_20261120_BEGIN -->.*?<!-- GPU_RTL_STAGE_20261120_END -->\s*','',old,flags=re.S);p.write_text(block.replace('(GPU-RTL问答与电路接续验收-20261120.md)','(../GPU-RTL问答与电路接续验收-20261120.md)')+old)
print(json.dumps({'paired_questions':q['paired_questions'],'FMA_pipeline_evidence':a['status'],'final_PPA':False},ensure_ascii=False))