from pathlib import Path
import json,hashlib

def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def load(root):
 base=root/'8-本轮实验/GPU-frozen12-timed-pair-20261120'
 receipts=[]
 for p in base.glob('independent-completed-*.json'):
  d=json.loads(p.read_text());assert d['status']=='COMPLETED_RECORDS_INDEPENDENTLY_VERIFIED'
  receipts.append((d['records_verified'],p,d))
 if not receipts:return None
 _,p,d=max(receipts,key=lambda x:x[0])
 for rel,h in d['evidence'].items():assert sha(base/rel)==h,(rel,'sealed receipt changed')
 count=d['paired_questions_verified'];pairs=d['pairs'];metrics={}
 for m in ('ttft_kernel_cycles','decode_mean_kernel_cycles','session_kernel_cycles'):
  a=[x['reduction_percent'][m] for x in pairs];metrics[m]={'min':min(a),'max':max(a)} if a else None
 note=f"锁定 GPU RTL 已独立核验 {d['records_verified']}/24 次运行、{count}/12 题基线/优化配对，逐 token/hidden/logits 一致。"
 if pairs:
  a=metrics['ttft_kernel_cycles'];b=metrics['session_kernel_cycles'];note+=f"已配对题的首 token 内核周期减少 {a['min']:.2f}–{a['max']:.2f}%，会话内核周期减少 {b['min']:.2f}–{b['max']:.2f}%。"
 note+='这是 GPU 内核入口至返回的 mcycle 累计，排除排队和传输；主机仿真墙钟另列。尚无布线后频率和完整输入至显示时延签核，不能据此认定全部 12 题或 PPA 通过。'
 return {'receipt_path':p.relative_to(root).as_posix(),'receipt_sha256':sha(p),'records':d['records_verified'],'paired_questions':count,'required_questions':12,'metrics':metrics,'note':note,'physical_signoff':False,'formal_promotion':False}

def evidence(root,path,title,note):return {'title':title,'path':path,'note':note,'sha256':sha(root/path)}
def apply_achievements(root,data):
 q=load(root)
 if not q:return
 data['gpu_llm_rtl_progress']=q;data['evidence']['gpuLLMTimedPairs']=evidence(root,q['receipt_path'],'锁定 GPU RTL 问答配对时延',q['note'])
 for x in data['milestones']:
  if x['title']=='GPU Nano真实执行':x.update(detail=q['note'],evidence='gpuLLMTimedPairs')
 for group in data['rubric']:
  for row in group['items']:
   if row.get('platform')=='GPU' and '交互' in row['title']:
    row.update(status='partial',have=q['note'],gap='其余冻结题、同版本电路与整机关联、布线后 PPA 和正式晋升尚未闭环。',evidence='gpuLLMTimedPairs')
 f=root/'8-本轮实验/GPU-FMA完整流水线差分-modes-20261120/status.json'
 if f.exists():
  d=json.loads(f.read_text())
  if d['status']=='HALF_SINGLE_DOUBLE_PIPELINE_DIFFERENTIAL_PASS':data['evidence']['fmaWholePipeline']=evidence(root,f.relative_to(root).as_posix(),'FMA 完整流水线差分','三种精度、6/8 拍、操作/符号/舍入模式及停顿复位；二态差分不替代独立 IEEE、整机或 PPA 验证。')

def apply_panorama(root,data):
 q=load(root)
 if not q:return
 data['gpu_llm_rtl_progress']=q
 for x in data['nodes']:
  if x['id']=='chat':
   x.update(summary=f"GPU RTL {q['paired_questions']}/12 题配对已独立验收",detail=q['note']+' 冻结 12 题 SimX 功能与 CPU RTL 历史证据分别保留；扩展根号3回答仍错误。')
   x['links'].append(q['receipt_path']);x['evidence'].append({'path':q['receipt_path'],'exists':True,'sha256':q['receipt_sha256']})

def native_sram_scope(root):
 p=root/'8-本轮实验/SRAM-flat-native-GDS-DRC-v2-20261120/status.json'
 if not p.exists():return None
 d=json.loads(p.read_text())
 if d['status']!='DIRECT_GDS_DRC_RESULTS_RECORDED':return None
 return {'path':p.relative_to(root).as_posix(),'sha256':sha(p),'note':'SRAM 官方宏集成 DRC 使用部分黑盒 MAGLEF 视图，不能替代库内完整几何验证。同版完整 GDS 展开检查：新8×128及旧v3各175,181项，新20×64为194,857项；两种宏尚无完整原生 DRC/LVS 签核。','physical_signoff':False,'records':d['records']}

_achievements_before_native_scope=apply_achievements
def apply_achievements(root,data):
 _achievements_before_native_scope(root,data)
 s=native_sram_scope(root)
 if not s:return
 data['sram_native_gds_audit']=s;data['physical_native_scope_note']=s['note'];data['evidence']['sramNativeGeometry']=evidence(root,s['path'],'完整 GDS 原生几何复核',s['note'])
 for m in data['milestones']:
  if m['title']=='资源、流量及能耗':m['detail']+=' '+s['note']

_panorama_before_native_scope=apply_panorama
def apply_panorama(root,data):
 _panorama_before_native_scope(root,data)
 s=native_sram_scope(root)
 if not s:return
 data['sram_native_gds_audit']=s
 for x in data['nodes']:
  if x['id']=='sramrtl':
   x['summary']='完整原生 DRC/LVS 未签核';x['detail']+=' '+s['note'];x['links'].append(s['path']);x['evidence'].append({'path':s['path'],'exists':True,'sha256':s['sha256']})