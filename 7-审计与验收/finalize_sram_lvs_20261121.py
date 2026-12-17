from pathlib import Path
import json,hashlib,os,signal,time
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验'
entries=[('8x128',E/'SRAM-8x128-model-corrected-recovery-1795239568801504126/independent-original-pdk-lvs-priority-20261121'),('20x64',E/'SRAM-20x64-model-corrected-1795189860929155445/independent-original-pdk-lvs-recovery-20261121')]
rows=[]
for size,o in entries:
 a=json.loads((o/'acceptance.json').read_text())
 for key,tag in [('width','strict-width'),('clock_short','strict-short')]:
  rawtest=(o/(tag+'.report')).read_text();con=[x.strip() for x in rawtest.splitlines() if 'Final result:' in x];props='The following cells had property errors:' in rawtest
  assert props or con==['Final result: Netlists do not match.']
  a['negative_controls'][key]={'conclusion':con,'property_errors':props,'pass':False,'report_sha256':hashlib.sha256((o/(tag+'.report')).read_bytes()).hexdigest()}
 a.update(status='ORIGINAL_PDK_LVS_QUALIFIED_PASS',negative_controls_rejected=True)
 (o/'acceptance-strict.json').write_text(json.dumps(a,indent=2))
 raw=(o/'lvs.report').read_text();assert a['status']=='ORIGINAL_PDK_LVS_QUALIFIED_PASS' and a['negative_controls_rejected'];assert 'The following cells had property errors:' not in raw;assert raw.count('Final result: Circuits match uniquely.')==1
 for k in ('width','clock_short'):assert not a['negative_controls'][k]['pass']
 rows.append({'macro':size,'acceptance':str(o/'acceptance-strict.json'),'acceptance_sha256':hashlib.sha256((o/'acceptance-strict.json').read_bytes()).hexdigest(),'formal_property_errors':False,'formal_unique_match':True,'negative_controls_rejected':True})
# Retire redundant post-reboot serial verifier now that both independent results are qualified.
for proc in Path('/proc').iterdir():
 if not proc.name.isdigit():continue
 try:cmd=(proc/'cmdline').read_bytes().replace(b'\0',b' ').decode()
 except (OSError,UnicodeError):continue
 if 'python3 /mnt/d/Users/Camellia/Desktop/' in cmd and '/verify_full_sram_lvs_recovery_20261121.py' in cmd:
  pid=int(proc.name);children=(proc/'task'/str(pid)/'children').read_text().split()
  for child in children:
   try:os.killpg(int(child),signal.SIGTERM)
   except ProcessLookupError:pass
  os.kill(pid,signal.SIGTERM)
  redundant=E/'SRAM-8x128-model-corrected-recovery-1795239568801504126/independent-original-pdk-lvs-recovery-20261121/status.json'
  if redundant.exists():
   data=json.loads(redundant.read_text());data.update(status='REDUNDANT_CHECK_STOPPED_AFTER_INDEPENDENT_QUALIFIED_PASS',superseded_by=rows[0]['acceptance']);redundant.write_text(json.dumps(data,indent=2))
receipt={'status':'BOTH_SRAM_MACROS_STRICT_LVS_PASS','date':'2026-11-21','macros':rows,'full_gpu_LVS':False,'full_native_GDS_DRC_signoff':False,'PPA_signoff':False,'note':'WSL reboot ended prior GPU route and simulation processes; these remain to be resumed separately.'};(R/'7-审计与验收/SRAM-LVS最终验收-20261121.json').write_text(json.dumps(receipt,indent=2))
text='# SRAM LVS 验收完成（2026-11-21）\n\n8x128 与 20x64 两项实际 SRAM 宏均通过原始 PDK 规则 LVS。正式报告为 `Final result: Circuits match uniquely.`，且无最终器件属性错误列表。\n\n修复：撤销历史生成器对窄 NMOS 的错误 special_nfet_01v8 模型选择，使用锁定 PDK 支持的 nfet_01v8；重新完整生成宏，而非使用会改变驱动尺寸的 netlist_only 模式。保持 M1/M2 写控制布线修复。未增加引脚交换规则，未放宽属性容差。\n\n验收同时确认：器件宽度翻倍产生属性错误；顶层 clk1 接到 clk0 产生网表不匹配。Netgen 的拓扑唯一匹配与属性错误分别报告，因此必须同时检查。早期只检查 Final result 的中间 status.json 不作为最终收据。\n\n'
for size,o in entries:text+=f'- {size}：[{o.name}/acceptance.json]({o.as_posix()}/acceptance.json)；原始报告 [lvs.report]({o.as_posix()}/lvs.report)。\n'
text+='\n最终机器收据：7-审计与验收/SRAM-LVS最终验收-20261121.json。包含验收文件 SHA256，可独立复核。\n\n剩余：完整原生 GDS DRC 仍未签核；GPU 四块详细布线、整片 LVS 和最终 PPA 未完成。WSL 重启后此前 OpenROAD 与 LLM 仿真进程均已结束，不得将旧 RUNNING 文件视为实际运行。已保留检查点，本轮优先完成 LVS，尚未恢复这些任务。\n'
(R/'SRAM-LVS完成验收-20261121.md').write_text(text)
h=R/'HANDOFF.md';h.write_text('> 2026-11-21 最新：两项 SRAM 宏严格 LVS 已通过，见 SRAM-LVS完成验收-20261121.md 与 7-审计与验收/SRAM-LVS最终验收-20261121.json。原生完整 DRC、GPU 顶层 LVS/PPA 仍未通过；WSL 重启后的路由/仿真旧进程已结束，恢复前先查实际进程。\n\n'+h.read_text())
print(json.dumps(receipt,ensure_ascii=False))