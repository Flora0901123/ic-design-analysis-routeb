drc off
gds read /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-standard-cell-memory-8x128-klayout-validation-v4-20261127/native-full-gds-check-v2/routeb_sc_memory_8x128.gds
load routeb_sc_memory_8x128
readspice /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-standard-cell-memory-8x128-klayout-validation-v4-20261127/physical.cdl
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
