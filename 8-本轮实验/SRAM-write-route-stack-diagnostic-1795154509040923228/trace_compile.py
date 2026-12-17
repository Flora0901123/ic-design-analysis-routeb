import runpy,sys,threading,traceback
main_ident=threading.get_ident()
def sample():
 print("ROUTEB_SAFE_STACK", "".join(traceback.format_stack(sys._current_frames()[main_ident])[-12:]),flush=True)
 timer=threading.Timer(30,sample);timer.daemon=True;timer.start()
timer=threading.Timer(30,sample);timer.daemon=True;timer.start()
sys.argv=['/root/.cache/routeb-openram-b2b069c/label-fast-v2-execution-20261120/sram_compiler.py', '/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/SRAM-write-route-stack-diagnostic-1795154509040923228/config.py']
sys.path.insert(0,str(__import__("pathlib").Path(sys.argv[0]).parent))
runpy.run_path(sys.argv[0],run_name="__main__")
