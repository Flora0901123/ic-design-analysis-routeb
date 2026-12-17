from pathlib import Path
import hashlib,json
R=Path(__file__).resolve().parents[1];O=R/'8-本轮实验/GPU-physical-acceptance-20261114/standard-cell-memory-family-binding-20261125';p=O/'gpu-sc-memory-family-mapped.v';p.write_bytes(p.read_text().encode());q=O/'binding-receipt.json';receipt=json.loads(q.read_text());receipt['candidate_sha256']=hashlib.sha256(p.read_bytes()).hexdigest();receipt['serialization']='UTF-8 LF, matching source line endings';q.write_text(json.dumps(receipt,indent=2))
text='''
## 最新阶段证据：20x64 闭合与大容量替代宏（2026-11-25）

20x64 标准单元 V2 与8x128 V9均已完成各自同版完整GDS原生DRC0、完整晶体管参考LVS唯一匹配且无属性错误，尺寸错误/时钟短接反例被拒绝。20x64实际RCX在10ns TT1.8V25C下setup+0.34ns、hold+0.19ns；100MHz门级VCD活动15855引脚全注释，指定64次初始化写+2000次混合事务约14.5mW。收据：`8-本轮实验/GPU-standard-cell-memory-20x64-physical-v2-20261125/nominal-acceptance-20261125.json`。这是单宏、单角和指定激励，整片GPU签核仍未通过。

公开32x256/8x1024原始完整GDS在当前锁定Magic/PDK下分别计1156455/1156508项原生DRC；前者输出全部坐标时超时，后者正常结束。不能用它们的抽象LEF或路由DRC代替完整宏DRC。保留`8-本轮实验/GPU-public-memory-full-native-DRC-20261125/status.json`原始失败。

两种一热地址预译码标准单元替代宏均通过字节写掩码/双读口比较和综合。新增独立时钟14ns/22ns测试分别通过1507/1521有效读样本：`8-本轮实验/GPU-onehot-memory-independent-clocks-v3-20261125`。前两版新增测试漏掉在参考模型之前声明timescale，已作为测试缺陷记录保留；参考模型本身无timescale，修复测试编译顺序后通过，未改参考逻辑。

32x256 V2门级比较3942有效读样本通过；物理流程至详细路由时被无端点常量one_电源网拒绝，已保存失败。V3仅清理无ITerm且无BTerm的one_/zero_网络后重跑。大容量宏原生DRC/LVS、实际RCX均尚待实际报告，不套用小宏结论。

整片164实例的候选主单元名称替换已准备，逆向替换逐字符等于父网表，端口连接保留；不是整机时序等价或物理签核。收据：`8-本轮实验/GPU-physical-acceptance-20261114/standard-cell-memory-family-binding-20261125/binding-receipt.json`。

Q3仍真实运行；其第0轮原生ODB已独立重读成功（57931实例、60045网络、59506有线网络），SHA b5236bc8c52b9cf3c068d9519e2daa020056c313cda652c537466780777b1300。证据：`qualified-four-block-implementation-resume-20261125/q3_UR/independent-iteration0-checkpoint/receipt.json`。滚动控制器需至少两轮快照才导出route-checkpoint，故先前未显示checkpoint字段不等于没有原生快照。

当前旧GPU布线仍含完整原生DRC未通过的公开宏。即使旧布线路由清零，也只能保留为该版本阶段结果；最终须统一新宏家族版本后重建布局、路由、完整GDS/晶体管LVS/实际RCX和活动功耗。不得混用新宏签核与旧布线。
'''
p=R/'GPU整片签核接续-20261125.md';p.write_text(p.read_text()+text,encoding='utf-8');h=R/'HANDOFF.md';h.write_text('> 2026-11-25 接续更新：20x64 V2单宏完整DRC0、严格LVS及10ns实际RCX已通过，15855引脚全活动注释，指定场景14.5mW。两种公开大宏完整DRC约115万项未通过；新一热双读口替代宏正硬化，独立双时钟功能比较已通过。Q3真实继续、迭代0检查点已独立封存。先读GPU整片签核接续-20261125.md末尾最新章节，整片仍未签核。\n\n'+h.read_text(),encoding='utf-8');print('Updated provenance and continuation evidence')
