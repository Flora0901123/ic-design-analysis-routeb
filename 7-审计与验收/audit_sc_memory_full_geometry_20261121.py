from pathlib import Path
import struct,collections,json,re,time
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));O=R/'8-本轮实验/GPU-standard-cell-memory-8x128-physical-v5-20261121/native-full-gds-check';p=O/'routeb_sc_memory_8x128.gds';data=p.read_bytes();i=0;counts=collections.Counter();cell=None;cells=collections.defaultdict(collections.Counter)
while i<len(data):
 n,t,d=struct.unpack_from('>HBB',data,i);payload=data[i+4:i+n];assert n>=4;i+=n
 if t==6:cell=payload.rstrip(bytes([0])).decode()
 if t==13:
  layer=struct.unpack('>h',payload)[0];counts[layer]+=1;cells[cell][layer]+=1
lower={str(k):counts[k] for k in (64,65,66,67,68,69,70,71,72)}
result={'status':'FULL_GEOMETRY_PRESENT' if all(counts[k]>0 for k in (65,66,67)) else 'INVALID_ABSTRACT_GEOMETRY','layer_shape_counts':lower,'cells_with_diffusion':sum(v[65]>0 for v in cells.values()),'cell_count':len(cells),'gds_bytes':len(data),'scope':'Checks transistor fabrication layers are present in exported complete GDS; not an LVS or PPA acceptance by itself'};assert result['status']=='FULL_GEOMETRY_PRESENT';(O/'geometry-audit.json').write_text(json.dumps(result,indent=2));print(json.dumps(result))