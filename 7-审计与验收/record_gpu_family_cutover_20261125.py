from pathlib import Path
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';s=(A/'prove_gpu_used_port_memories_v3_20261125.py').read_text().replace('GPU-used-port-memory-sequential-equivalence-v3-20261125','GPU-used-port-memory-sequential-equivalence-v4-20261125');s=s.replace('memory_map\nopt\n','memory_map\nopt\ntechmap\nopt -full\n');(A/'prove_gpu_used_port_memories_v4_20261125.py').write_text(s)
text='''
## 当前运行状态与资源切换（后于上文，2026-11-25）

Q3已不再运行：并发大宏DRT内存增长触发旧控制器7GiB保护，Q3第2轮中止，第1轮已完成58499项。已独立封存并重读第1轮闭合ODB，SHA `43ffb8cca92ff3f8a934b2f7829c528e20d23251787ee2a49841d49cc7a066cc`，57931实例、60045网络、59506带线网络。收据在 `qualified-four-block-implementation-resume-20261125/q3_UR/independent-iteration1-checkpoint/receipt.json`。资源安排不当记录保留，不将中断计通过。

鉴于旧GPU物理输入仍含完整DRC约115万项的公开宏，旧四块控制器及等待的Q2重试已停止并封存为旧版基线，见各自`superseded.json`。不要按旧RUNNING再启动。后续重型物理任务围绕新标准单元存储家族串行执行，必须重新核验进程。

`GPU-standard-cell-memory-onehot-32x256-physical-v3-20261125`完整双读口父宏仍在实际详细布线；入口`harden_onehot_32x256_v3_20261125.py`。预计后续以整片实际使用端口裁剪的新候选替换，此父宏作为对照保留。未到最终路由结束，不按轮内零违规宣称通过。

新切入点：已逐个审计原整片32个大宏均web0固定写、wmask0全1、dout0不接。`GPU-used-port-memory-probes-20261125`两种新1W1R候选功能比较+综合通过，32x256单元面积339426.7872um2，较完整一热双读口403742.2208减15.9298%；8x1024为378012.544um2，较444706.5088减14.9973%。尚非布线后PPA/问答提速。第一轮顺序等价未证明；第二轮因内存主动延后；第三轮正证明，第四轮准备做位级技术归一化以消除字节写与整字写状态映射差异。未证明不作通过。入口`prove_gpu_used_port_memories_v3_20261125.py`，V4脚本已准备未自动晋升。

整片新候选绑定`GPU-physical-acceptance-20261114/gpu-used-port-family-binding-20261125`：实际移除已审计的常量web0/wmask0连接、替换主单元名，逆变换的字节SHA完全等于原213MB网表。164个宏的初步布局在原8mm×8mm内无重叠，计划宏面积37.69234mm2；大宏尺寸只是待硬化验证的计划，不能记整片面积/时序签核。新小宏版本尺寸未变，但更新LEF/GDS/Liberty时必须重新绑定。

补查发现8x128 V9仍有13个天线违规网，20x64 V2为27网/28pin；原单宏nominal收据仅几何DRC/LVS/RCX/指定活动，不包含天线签核。V10未显式指定修复单元，工具未插入；V11在已有详细线下请求jumpers，源码表明跳层仅作用于未详细布线网，均保留失败/中止记录。V12通过显式`diode_2 -diode_only`插入13个保护单元，实现天线0、路由DRC0；同版RCX仍setup+0.46ns/hold+0.23ns。

V12完整GDS原生DRC、LVS（官方CDL含diode_2空模型，注明tap diode不在CDL中表示）、负例和活动功耗正在独立复验，不能套用V9通过。小宏串行接续：`7-审计与验收/close_small_macro_antennas_20261125.py`，状态`8-本轮实验/GPU-small-memory-antenna-closure-20261125/status.json`，随后修复20x64 V3。LVS提取去掉寄生计算已在旧通过版上独立比较唯一匹配，耗时24.38s，方法收据在8x128 V9 `lvs-only-extraction-method-check-20261125/receipt.json`，实际RCX仍独立完成。

大宏接续入口`run_used_port_memory_signoff_sequence_20261125.py`，状态`GPU-used-port-memory-signoff-sequence-20261125/status.json`：等待完整双读口32x256父宏结束，完成其RCX/完整DRC/LVS，再核验裁剪证明并串行硬化两个裁剪宏。相关待运行脚本已加入GRT跳层及DRT二极管天线修复和原生轮次快照。必须检查最新源码SHA与真实状态，未运行脚本不作完成证据。
'''
p=R/'GPU整片签核接续-20261125.md';p.write_text(p.read_text()+text,encoding='utf-8');h=R/'HANDOFF.md';h.write_text('> 2026-11-25 最新：Q3已触发7GiB保护停止，迭代1闭合ODB已独立封存（43ffb8cc…66cc）；旧四块控制器/等待Q2已封存停止，勿按RUNNING重启。大宏完整双读口32x256 V3仍实跑路由；发现大宏dout0全未使用，裁剪候选综合面积省约15–16%。小宏新增天线检查13/27网未过，8x128 V12已修到天线0/路由0/实际RCX仍过，正在重验完整GDS和LVS。整片仍未签核。先读GPU整片签核接续-20261125.md最后章节及两个sequence状态。\n\n'+h.read_text(),encoding='utf-8');print('Recorded resource cutover, actual checkpoints and new antenna closure requirements')
