from pathlib import Path
import json,hashlib,re,struct,datetime
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';O=E/'GPU-frozen12-timed-pair-20261120'
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
state=json.loads((O/'status.json').read_text());rows=[]
for row in state['records']:
 i=row['index'];v=row['variant'];D=O/f'{i:02d}'/v;F=E/'Nano冻结问题GPU目标-20261108'/f'{i:02d}';assert sha(D/'run.log')==row['log_sha256'] and sha(D/'result.bin')==row['result_sha256'];assert sha(F/'execute.log')==row['identity']['reference_log_sha256']
 ref=re.findall(r'^STUDENT_NATIVE_TOKEN step=(\d+) token=(\d+) hidden=([0-9a-f,]+) logits=([0-9a-f,]+)$',(F/'execute.log').read_text(errors='replace'),re.M);actual=(D/'result.bin').read_bytes();n=len(ref);assert struct.unpack_from('<4I',actual)==(n,1,n-1,2*(row['identity']['prompt_count']+n-1))
 for step,t,h,l in ref:
  j=int(step);assert struct.unpack_from('<I',actual,16+j*4)[0]==int(t);assert struct.unpack_from('<16H',actual,64+j*32)==tuple(int(x,16) for x in h.split(','));assert struct.unpack_from('<256H',actual,448+j*512)==tuple(int(x,16) for x in l.split(','))
 samples=[int(c) for c in re.findall(r'^TIMING step=\d+ cumulative_kernel_cycles=(\d+) wall_seconds=',(D/'run.log').read_text(errors='replace'),re.M)];assert samples==row['per_token_cumulative_kernel_cycles'] and samples[0]==row['ttft_kernel_cycles'] and samples[-1]==row['session_kernel_cycles'];rows.append(row)
pairs=[]
for i in range(12):
 found={x['variant']:x for x in rows if x['index']==i}
 if set(found)!= {'baseline','optimized'}:continue
 b,c=found['baseline'],found['optimized'];pairs.append({'index':i,'question':b['question'],'baseline':{m:b[m] for m in ('ttft_kernel_cycles','decode_mean_kernel_cycles','session_kernel_cycles')},'optimized':{m:c[m] for m in ('ttft_kernel_cycles','decode_mean_kernel_cycles','session_kernel_cycles')},'reduction_percent':{m:(1-c[m]/b[m])*100 for m in ('ttft_kernel_cycles','decode_mean_kernel_cycles','session_kernel_cycles') if b[m] is not None}})
receipt={'status':'COMPLETED_RECORDS_INDEPENDENTLY_VERIFIED','observed_utc':datetime.datetime.now(datetime.timezone.utc).isoformat(),'records_verified':len(rows),'paired_questions_verified':len(pairs),'required_questions':12,'remaining_paired_questions':12-len(pairs),'timing_scope':'summed GPU kernel mcycle; not full physical input-to-display latency; host wall is simulation wall only','physical_signoff':False,'formal_promotion':False,'pairs':pairs,'source_status_sha256':sha(O/'status.json'),'evidence':{str((O/f"{r['index']:02d}"/r['variant']/'status.json').relative_to(O)):sha(O/f"{r['index']:02d}"/r['variant']/'status.json') for r in rows}};p=O/f'independent-completed-{len(rows):04d}.json';p.write_text(json.dumps(receipt,indent=2,ensure_ascii=False));print(json.dumps({'receipt':str(p),'records':len(rows),'pairs':len(pairs),'pairs_results':pairs},ensure_ascii=False))
