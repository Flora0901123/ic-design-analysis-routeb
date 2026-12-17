drc off
gds read routeb_sc_memory_8x128.gds
load routeb_sc_memory_8x128
select top cell
flatten -dotoplabels routeb_memory_flat
cellname rename routeb_sc_memory_8x128 routeb_memory_hierarchy_original
cellname rename routeb_memory_flat routeb_sc_memory_8x128
load routeb_sc_memory_8x128
cellname delete routeb_memory_hierarchy_original
select top cell
box values 0 0 1 1
port {addr0[0]} remove
port {addr0[1]} remove
port {addr0[2]} remove
port {addr0[3]} remove
port {addr0[4]} remove
port {addr0[5]} remove
port {addr0[6]} remove
port {addr1[0]} remove
port {addr1[1]} remove
port {addr1[2]} remove
port {addr1[3]} remove
port {addr1[4]} remove
port {addr1[5]} remove
port {addr1[6]} remove
port {clk0} remove
port {clk1} remove
port {csb0} remove
port {csb1} remove
port {din0[0]} remove
port {din0[1]} remove
port {din0[2]} remove
port {din0[3]} remove
port {din0[4]} remove
port {din0[5]} remove
port {din0[6]} remove
port {din0[7]} remove
port {dout1[0]} remove
port {dout1[1]} remove
port {dout1[2]} remove
port {dout1[3]} remove
port {dout1[4]} remove
port {dout1[5]} remove
port {dout1[6]} remove
port {dout1[7]} remove
port {VDD} remove
port {VSS} remove
port {addr0[0]} make 1 nsew
if {[port {addr0[0]} index] != 1} {error "Missing or invalid physical port"}
port {addr0[1]} make 2 nsew
if {[port {addr0[1]} index] != 2} {error "Missing or invalid physical port"}
port {addr0[2]} make 3 nsew
if {[port {addr0[2]} index] != 3} {error "Missing or invalid physical port"}
port {addr0[3]} make 4 nsew
if {[port {addr0[3]} index] != 4} {error "Missing or invalid physical port"}
port {addr0[4]} make 5 nsew
if {[port {addr0[4]} index] != 5} {error "Missing or invalid physical port"}
port {addr0[5]} make 6 nsew
if {[port {addr0[5]} index] != 6} {error "Missing or invalid physical port"}
port {addr0[6]} make 7 nsew
if {[port {addr0[6]} index] != 7} {error "Missing or invalid physical port"}
port {addr1[0]} make 8 nsew
if {[port {addr1[0]} index] != 8} {error "Missing or invalid physical port"}
port {addr1[1]} make 9 nsew
if {[port {addr1[1]} index] != 9} {error "Missing or invalid physical port"}
port {addr1[2]} make 10 nsew
if {[port {addr1[2]} index] != 10} {error "Missing or invalid physical port"}
port {addr1[3]} make 11 nsew
if {[port {addr1[3]} index] != 11} {error "Missing or invalid physical port"}
port {addr1[4]} make 12 nsew
if {[port {addr1[4]} index] != 12} {error "Missing or invalid physical port"}
port {addr1[5]} make 13 nsew
if {[port {addr1[5]} index] != 13} {error "Missing or invalid physical port"}
port {addr1[6]} make 14 nsew
if {[port {addr1[6]} index] != 14} {error "Missing or invalid physical port"}
port {clk0} make 15 nsew
if {[port {clk0} index] != 15} {error "Missing or invalid physical port"}
port {clk1} make 16 nsew
if {[port {clk1} index] != 16} {error "Missing or invalid physical port"}
port {csb0} make 17 nsew
if {[port {csb0} index] != 17} {error "Missing or invalid physical port"}
port {csb1} make 18 nsew
if {[port {csb1} index] != 18} {error "Missing or invalid physical port"}
port {din0[0]} make 19 nsew
if {[port {din0[0]} index] != 19} {error "Missing or invalid physical port"}
port {din0[1]} make 20 nsew
if {[port {din0[1]} index] != 20} {error "Missing or invalid physical port"}
port {din0[2]} make 21 nsew
if {[port {din0[2]} index] != 21} {error "Missing or invalid physical port"}
port {din0[3]} make 22 nsew
if {[port {din0[3]} index] != 22} {error "Missing or invalid physical port"}
port {din0[4]} make 23 nsew
if {[port {din0[4]} index] != 23} {error "Missing or invalid physical port"}
port {din0[5]} make 24 nsew
if {[port {din0[5]} index] != 24} {error "Missing or invalid physical port"}
port {din0[6]} make 25 nsew
if {[port {din0[6]} index] != 25} {error "Missing or invalid physical port"}
port {din0[7]} make 26 nsew
if {[port {din0[7]} index] != 26} {error "Missing or invalid physical port"}
port {dout1[0]} make 27 nsew
if {[port {dout1[0]} index] != 27} {error "Missing or invalid physical port"}
port {dout1[1]} make 28 nsew
if {[port {dout1[1]} index] != 28} {error "Missing or invalid physical port"}
port {dout1[2]} make 29 nsew
if {[port {dout1[2]} index] != 29} {error "Missing or invalid physical port"}
port {dout1[3]} make 30 nsew
if {[port {dout1[3]} index] != 30} {error "Missing or invalid physical port"}
port {dout1[4]} make 31 nsew
if {[port {dout1[4]} index] != 31} {error "Missing or invalid physical port"}
port {dout1[5]} make 32 nsew
if {[port {dout1[5]} index] != 32} {error "Missing or invalid physical port"}
port {dout1[6]} make 33 nsew
if {[port {dout1[6]} index] != 33} {error "Missing or invalid physical port"}
port {dout1[7]} make 34 nsew
if {[port {dout1[7]} index] != 34} {error "Missing or invalid physical port"}
port {VDD} make 35 nsew
if {[port {VDD} index] != 35} {error "Missing or invalid physical port"}
port {VSS} make 36 nsew
if {[port {VSS} index] != 36} {error "Missing or invalid physical port"}
if {[port check] != 0} {error "Invalid physical port map"}

extract style ngspice(si)
extract no capacitance
extract no coupling
extract no resistance
extract no adjust
extract unique all
extract cell routeb_sc_memory_8x128
ext2spice hierarchy on
ext2spice format ngspice
ext2spice cthresh infinite
ext2spice rthresh infinite
ext2spice renumber off
ext2spice scale off
ext2spice blackbox off
ext2spice subcircuit top on
ext2spice global off
ext2spice routeb_sc_memory_8x128
quit -noprompt
