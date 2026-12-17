from pathlib import Path
import os,signal,json,time
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));parent=2020;child=2021;args=(Path('/proc')/str(parent)/'cmdline').read_bytes();assert b'/prove_gpu_used_port_memories_v2_20261125.py' in args
assert (Path('/proc')/str(child)/'comm').read_text().strip()=='yosys';children=(Path('/proc')/str(parent)/'task'/str(parent)/'children').read_text().split();assert str(child) in children
mem=int(Path('/sys/fs/cgroup/routeb-course-qualification/memory.current').read_text());os.kill(parent,signal.SIGTERM);os.kill(child,signal.SIGTERM)
O=R/'8-本轮实验/GPU-used-port-memory-sequential-equivalence-v2-20261125';p=O/'32x256/status.json';state=json.loads(p.read_text());state.update(status='DEFERRED_TO_PROTECT_RUNNING_PHYSICAL_JOBS',reason='Shared group approaching 7GiB early-stop threshold; no functional failure conclusion',group_memory_bytes=mem,epoch=time.time());p.write_text(json.dumps(state,indent=2));(O/'resource-defer.json').write_text(json.dumps(state,indent=2));print(json.dumps(state))
