from pathlib import Path
import json,hashlib,re,struct,datetime
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';P=E/'GPU-LLM-staged-optimized-checkpoints-1795150872290260428'
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
state=json.loads((P/'status.json').read_text());assert state['status']=='OUTPUT_MATCH' and state['exit_code']==0,state['status']
raw=(P/'rtlsim.log').read_text(errors='replace');case=json.loads((R/'student-mini-v1-cpu-gpu/data/nano/sessions.json').read_text())['gpu']['sessions'][9]
steps=[tuple(map(int,x)) for x in re.findall(r'^STEP_DONE (\d+) token=(\d+) count=(\d+)$',raw,re.M)];expected=case['expected_tokens'];assert steps==[(i,t,i+1) for i,t in enumerate(expected)]
assert re.findall(r'^NATIVE_DIRECT status=(\d+) count=(\d+)$',raw,re.M)==[('0','5')]
actual=(P/'result.bin').read_bytes();reference=(P/'simx-reference/result.bin').read_bytes();frozen=(E/'GPU-LLM-native-launch-1795099447182054018/simx-result.bin').read_bytes();n=len(expected)
parts=[(0,16),(16,4*n),(64,32*n),(448,512*n)]
assert all(actual[a:a+l]==reference[a:a+l]==frozen[a:a+l] for a,l in parts)
cmp=json.loads((P/'independent-stage-comparison.json').read_text());assert len(cmp['records'])==38 and all(x['mismatch_count']==0 for x in cmp['records'])
rt=json.loads((P/'live-locked-runtime-audit.json').read_text());assert rt['status']=='LIVE_LOADED_LOCKED_RTL_LIBRARIES_MATCH'
image=next(E.glob('Nano*GPU*20261108/09/image/image.bin'));assert sha(image)==state['image_sha256']
receipt={'status':'LOCKED_GPU_RTL_FULL_MODEL_ONE_QUESTION_VERIFIED','observed_utc':datetime.datetime.now(datetime.timezone.utc).isoformat(),'question':case['question'],'answer':case['expected_text'],'actual_tokens':expected,'steps':steps,'p1_p2_p3_calls':list(struct.unpack_from('<III',actual,4)),'verified_hidden_bf16_values':16*n,'verified_logits_bf16_values':256*n,'stage_checkpoints_verified':38,'all_model_computation_target':'locked Vortex GPU RTL','host_role':'input transfer, kernel scheduling, result readback; no model arithmetic','implementation':'staged GPU kernels; private linear-stack startup; sparse state initialization; top4/RNE numerical candidate','image_sha256':sha(image),'actual_loaded_libraries':rt['bindings'],'formal_promotion':False,'physical_signoff':False,'performance_eligible':False,'limits':['One frozen arithmetic question; not all 12 questions on RTL','No measured TTFT/decode comparison yet','No final physical PPA or circuit-speedup claim'],'files':{str(f.relative_to(P)):sha(f) for f in P.rglob('*') if f.is_file() and f.name!='independent-full-model-acceptance.json'}}
(P/'independent-full-model-acceptance.json').write_text(json.dumps(receipt,indent=2,ensure_ascii=False));print(json.dumps({k:v for k,v in receipt.items() if k not in ('files','actual_loaded_libraries')},ensure_ascii=False))
