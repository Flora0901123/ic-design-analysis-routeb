drc off
gds read routeb_sc_gpu_memory_8x1024.gds
load routeb_sc_gpu_memory_8x1024
select top cell
flatten -nolabels routeb_flat_drc
load routeb_flat_drc
select top cell
expand
drc euclidean on
drc check
drc catchup
drc count total
puts ROUTEB_NATIVE_FULL_DRC_COUNT_RECORDED
flush stdout
box values -1000 -1000 300000 300000
puts "ROUTEB_DRC_DETAILS [drc listall why]"
drc off
load routeb_sc_gpu_memory_8x1024
cellname delete routeb_flat_drc
readspice schematic.cdl
extract style ngspice(si)
extract no capacitance
extract no coupling
extract no resistance
extract no adjust
extract unique all
puts ROUTEB_NATIVE_DEVICE_EXTRACTION_START
flush stdout
extract all
ext2spice hierarchy on
ext2spice format ngspice
ext2spice cthresh infinite
ext2spice rthresh infinite
ext2spice renumber off
ext2spice scale off
ext2spice blackbox on
ext2spice subcircuit top on
ext2spice global off
ext2spice routeb_sc_gpu_memory_8x1024
puts ROUTEB_NATIVE_DEVICE_EXTRACTION_DONE
flush stdout
quit -noprompt
