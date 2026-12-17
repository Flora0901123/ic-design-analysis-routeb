from pathlib import Path
import py_compile
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收'
for shape in ('32x256','8x1024'):
 p=A/f'harden_used_port_{shape}_20261125.py';s=p.read_text().replace('import os,sys,json,subprocess,hashlib,time','import os,sys,json,subprocess,hashlib,time,signal')
 start=s.index('def run(cmd,label,timeout=600):');end=s.index("state={'status'",start)
 fn='''def run(cmd,label,timeout=600):
 with (O/(label+'.log')).open('xb') as log:
  proc=subprocess.Popen(cmd,cwd=O,env=env,stdout=log,stderr=subprocess.STDOUT,start_new_session=True)
  state.update(active_phase=label,active_pid=proc.pid,controller_pid=os.getpid());(O/'status.json').write_text(json.dumps(state,indent=2))
  try:code=proc.wait(timeout=timeout)
  except subprocess.TimeoutExpired:
   os.killpg(proc.pid,signal.SIGTERM);proc.wait();raise
  if code:raise subprocess.CalledProcessError(code,cmd)
'''
 s=s[:start]+fn+s[end:];s=s.replace("'openroad',7200","'openroad',None")
 s=s.replace('global_placement -density 0.60','set_placement_padding -global -left 1 -right 1\nglobal_placement -density 0.72 -pad_left 1 -pad_right 1')
 s=s.replace('repair_antennas sky130_fd_sc_hd__diode_2 -jumper_only -iterations 5\nwrite_db global-route.odb','repair_antennas sky130_fd_sc_hd__diode_2 -jumper_only -iterations 5\nestimate_parasitics -global_routing\nreport_worst_slack -max\nreport_worst_slack -min\nreport_checks -path_delay max -group_path_count 1 -format full_clock_expanded\nwrite_db global-route.odb')
 p.write_text(s);py_compile.compile(str(p),doraise=True)
s=(A/'prove_gpu_used_port_memories_v4_20261125.py').read_text().replace('GPU-used-port-memory-sequential-equivalence-v4-20261125','GPU-used-port-memory-sequential-equivalence-v5-20261125')
s=s.replace('equiv_induct -seq 4\nequiv_status -assert',"select -module equiv\nequiv_induct -seq 4 w:writesel* %ci\n{chr(10).join('equiv_induct -seq 4 w:mem?'+str(row)+'? %ci' for row in range(1<<a))}\nselect -clear\nselect equiv\nequiv_simple -seq 4\nequiv_induct -seq 4\nequiv_status -assert")
s=s.replace('timeout=600','timeout=1800');p=A/'prove_gpu_used_port_memories_v5_20261125.py';p.write_text(s);py_compile.compile(str(p),doraise=True)
print('Removed route wall timeout before launch; added route checkpoints, phase PIDs, one-site padding and per-word proof partitions')
