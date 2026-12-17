from pathlib import Path
import json,hashlib
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));P=R/'8-本轮实验/GPU-LLM-staged-optimized-checkpoints-1795150872290260428';records=[]
for f in sorted(P.glob('state-*.bin')):
 _,step,phase,row=f.stem.split('-');step,phase,row=map(int,(step,phase,row));a=f.read_bytes();ref=P/'simx-reference'/f.name
 if not ref.exists():continue
 b=ref.read_bytes();rows=1 if step else 10;length=10+step
 if phase==1 and step==0:rows=row+1;length=row+1
 ranges=[(6592,length*48),(8128,length*32),(9152,rows*64),(11200,rows*64),(13248,rows*48),(14784,rows*32)]
 if phase!=1:ranges += [(15808,length*12),(16192,length*8),(16448,rows*12),(16832,rows*8),(17088,rows*16)]
 if phase==4:ranges += [(0,16),(16,(step+1)*4),(64,(step+1)*32),(448,(step+1)*512)]
 bad=[i for start,n in ranges for i in range(start,start+n) if a[i]!=b[i]]
 records.append({'checkpoint':f.name,'compared_bytes':sum(n for _,n in ranges),'mismatch_count':len(bad),'first_bad_offsets':bad[:12],'rtl_sha256':hashlib.sha256(a).hexdigest(),'reference_sha256':hashlib.sha256(b).hexdigest()})
r={'status':'ALL_OBSERVED_ACTIVE_FIELDS_BIT_EXACT' if records and all(x['mismatch_count']==0 for x in records) else 'MISMATCH_OR_EMPTY','full_llm_pass':False,'scope':'Only valid active tensor prefixes for each completed GPU phase','records':records};(P/'independent-stage-comparison.json').write_text(json.dumps(r,indent=2));print(json.dumps({'status':r['status'],'checked':len(records),'mismatches':[(x['checkpoint'],x['mismatch_count'],x['first_bad_offsets']) for x in records if x['mismatch_count']]}))
