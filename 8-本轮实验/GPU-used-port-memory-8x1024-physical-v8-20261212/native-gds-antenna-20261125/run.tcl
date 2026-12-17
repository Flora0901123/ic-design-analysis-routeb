drc off
gds read /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/native-full-gds-check-v2/routeb_sc_gpu_memory_8x1024.gds
load routeb_sc_gpu_memory_8x1024
readspice /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/physical.cdl
extract style ngspice(si)
extract no capacitance
extract no coupling
extract no resistance
extract no adjust
extract unique all
extract all
feedback clear
antennacheck debug
antennacheck
puts "ROUTEB_NATIVE_ANTENNA_FEEDBACK [feedback count]"
feedback save antenna.feedback
quit -noprompt
