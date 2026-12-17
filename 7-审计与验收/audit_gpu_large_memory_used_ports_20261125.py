from pathlib import Path
import json,re,hashlib
R=Path(__file__).resolve().parents[1];P=R/'8-本轮实验/GPU-physical-acceptance-20261114';meta=json.loads((P/'gpu-floorplan/inputs.json').read_text());src=R/meta['inputs']['netlist.v']['path'];rows=[]
with src.open() as f:
 for line in f:
  if not re.match(r'\s*sky130_sram_1kbyte_1rw1r_(32x256|8x1024)_8\s',line):continue
  body=line
  for line in f:
   body+=line
   if line.strip()==');':break
  m=re.match(r'\s*(\S+)\s+(.*?)\s+\(',body,re.S);ports=dict(re.findall(r'\.(\w+)\((.*?)\)',body,re.S));ports={k:v.strip() for k,v in ports.items()}
  width=32 if '32x256' in m[1] else 8
  row={'master':m[1],'instance':m[2].strip(),'ports':ports,'dout0_absent':'dout0' not in ports,'web0_tied_write':ports.get('web0')=="1'h0",'write_mask_constant_ones':ports.get('wmask0') in ("4'hf","1'h1")}
  rows.append(row)
assert len(rows)==32
receipt={'status':'ALL_32_GPU_LARGE_MACROS_WRITE_ONLY_PORT0_AND_UNUSED_DOUT0_CONFIRMED' if all(x['dout0_absent'] and x['web0_tied_write'] and x['write_mask_constant_ones'] for x in rows) else 'SPECIALIZATION_NOT_AUTHORIZED_BY_CONNECTIONS','source_sha256':hashlib.sha256(src.read_bytes()).hexdigest(),'full_gpu_signoff':False,'rows':rows};O=P/'large-memory-used-interface-audit-20261125';O.mkdir(exist_ok=False);(O/'receipt.json').write_text(json.dumps(receipt,indent=2));print(receipt['status']);print(json.dumps({'instances':len(rows),'mask_values':sorted(set(x['ports']['wmask0'] for x in rows))}))
