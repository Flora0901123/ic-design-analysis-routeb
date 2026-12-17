import faulthandler,runpy,sys
faulthandler.dump_traceback_later(35,repeat=True)
sys.argv=['/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/SRAM-gds-label-performance-candidate-20261120/source/sram_compiler.py', '/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/SRAM-write-route-stack-diagnostic-1795154059364397887/config.py']
sys.path.insert(0,str(__import__("pathlib").Path(sys.argv[0]).parent))
runpy.run_path(sys.argv[0],run_name="__main__")
