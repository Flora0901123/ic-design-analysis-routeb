from pathlib import Path
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';p=A/'bind_qualified_used_family_floorplan_20261127.py';s=p.read_text();anchor=" receipt['plan_sha256']=sha(B/'plan.tsv'); receipt['binding_sha256']=sha(B/'gpu-used-port-family-mapped.v')";assert anchor in s
addition=''' def verify_shared_clock():
  f=E/'GPU-used-family-shared-clock-boundary-acceptance-20261127.json';a=read(f);assert a['status']=='SAME_VERSION_FOUR_GATE_MACRO_SHARED_CLOCK_BOUNDARY_PASS'
  assert len(a['cases'])==4 and all(c['status']=='PASS' for c in a['cases']) and sum(c['vectors'] for c in a['cases'])==5326
  assert sha(portable(a['receipt_path']))==a['receipt_sha256']
  for shape,(folder,master,count) in FAMILIES.items():
   row=a['routed_verilog'][shape];assert portable(row['path'])==E/folder/'routed.v';assert sha(portable(row['path']))==row['sha256']
  for rel,digest in a['source_sha256'].items():assert sha(portable(rel))==digest,rel
  return {'status':a['status'],'receipt_sha256':sha(f),'source_directory':a['receipt_path']}
 if args.execute and not receipt['blocked']:
  while True:
   try:receipt['shared_clock_family']=verify_shared_clock();break
   except (OSError,AssertionError,KeyError,ValueError):
    ctrl=read(E/'GPU-family-shared-clock-gate-continuation-20261127/status.json');assert ctrl['status'] in ('WAITING_FOR_TWO_PHYSICAL_MACRO_EXPORTS','RUNNING_ALL_GATE_CAPTURE_BOUNDARY_TEST'),ctrl
    proc=Path('/proc')/str(ctrl['pid']);assert proc.exists() and str(R/'7-审计与验收/check_gate_family_clock_after_exports_20261127.py').encode() in (proc/'cmdline').read_bytes().split(b'\\0'),'Gate-family checker inactive'
    receipt['status']='WAITING_FOR_SAME_VERSION_GATE_CLOCK_BOUNDARY';(O/'receipt.json').write_text(json.dumps(receipt,indent=2,ensure_ascii=False));time.sleep(10)
 else:
  try:receipt['shared_clock_family']=verify_shared_clock()
  except (OSError,AssertionError,KeyError,ValueError) as ex:receipt['shared_clock_family']={'status':'FINAL_GATE_CLOCK_BOUNDARY_PENDING','error':str(ex)};receipt['blocked'].append('shared_clock_family')
'''
s=s.replace(anchor,addition+anchor);compile(s,str(p),'exec');p.write_text(s)
