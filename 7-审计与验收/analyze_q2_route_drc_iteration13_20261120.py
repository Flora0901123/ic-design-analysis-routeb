from pathlib import Path
import re,json,hashlib,collections,shutil
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));P=R/'8-本轮实验/GPU-physical-acceptance-20261114';source=Path('/root/.cache/routeb-detail-checkpoints-20261120/q2_UL/route-drc.rpt-13.rpt');raw=source.read_text();blocks=raw.split('violation type: ')[1:];types=collections.Counter();layers=collections.Counter();nets=collections.Counter();tiles=collections.Counter()
for b in blocks:
 types[b.splitlines()[0].strip()]+=1
 m=re.search(r'on Layer (\S+)',b)
 if m:layers[m[1]]+=1
 nets.update(re.findall(r'net:([^\s]+)',b))
 p=re.search(r'bbox = \(([-0-9.]+), ([-0-9.]+)\)',b)
 if p:tiles[(int(float(p[1])//100),int(float(p[2])//100))]+=1
O=P/'routing-drc-analysis-20261120';O.mkdir(exist_ok=True);dest=O/'q2-iteration13.rpt';shutil.copy2(source,dest);r={'status':'CLOSED_ITERATION_DRC_ANALYZED','physical_signoff':False,'violations':len(blocks),'by_type':dict(types),'by_layer':dict(layers),'top_nets':nets.most_common(15),'hot_100um_tiles':[(list(k),v) for k,v in tiles.most_common(10)],'source_sha256':hashlib.sha256(raw.encode()).hexdigest(),'scope':'Intermediate iteration 13 only; not final DRC'};(O/'q2-iteration13.json').write_text(json.dumps(r,indent=2));print(json.dumps(r))
