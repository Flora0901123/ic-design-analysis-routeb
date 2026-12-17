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
port {addr0[0]} make
port {addr0[0]} index 1 -force
if {[port {addr0[0]} index] != 1} {error "Invalid physical port index"}
port {addr0[1]} make
port {addr0[1]} index 2 -force
if {[port {addr0[1]} index] != 2} {error "Invalid physical port index"}
port {addr0[2]} make
port {addr0[2]} index 3 -force
if {[port {addr0[2]} index] != 3} {error "Invalid physical port index"}
port {addr0[3]} make
port {addr0[3]} index 4 -force
if {[port {addr0[3]} index] != 4} {error "Invalid physical port index"}
port {addr0[4]} make
port {addr0[4]} index 5 -force
if {[port {addr0[4]} index] != 5} {error "Invalid physical port index"}
port {addr0[5]} make
port {addr0[5]} index 6 -force
if {[port {addr0[5]} index] != 6} {error "Invalid physical port index"}
port {addr0[6]} make
port {addr0[6]} index 7 -force
if {[port {addr0[6]} index] != 7} {error "Invalid physical port index"}
port {addr1[0]} make
port {addr1[0]} index 8 -force
if {[port {addr1[0]} index] != 8} {error "Invalid physical port index"}
port {addr1[1]} make
port {addr1[1]} index 9 -force
if {[port {addr1[1]} index] != 9} {error "Invalid physical port index"}
port {addr1[2]} make
port {addr1[2]} index 10 -force
if {[port {addr1[2]} index] != 10} {error "Invalid physical port index"}
port {addr1[3]} make
port {addr1[3]} index 11 -force
if {[port {addr1[3]} index] != 11} {error "Invalid physical port index"}
port {addr1[4]} make
port {addr1[4]} index 12 -force
if {[port {addr1[4]} index] != 12} {error "Invalid physical port index"}
port {addr1[5]} make
port {addr1[5]} index 13 -force
if {[port {addr1[5]} index] != 13} {error "Invalid physical port index"}
port {addr1[6]} make
port {addr1[6]} index 14 -force
if {[port {addr1[6]} index] != 14} {error "Invalid physical port index"}
port {clk0} make
port {clk0} index 15 -force
if {[port {clk0} index] != 15} {error "Invalid physical port index"}
port {clk1} make
port {clk1} index 16 -force
if {[port {clk1} index] != 16} {error "Invalid physical port index"}
port {csb0} make
port {csb0} index 17 -force
if {[port {csb0} index] != 17} {error "Invalid physical port index"}
port {csb1} make
port {csb1} index 18 -force
if {[port {csb1} index] != 18} {error "Invalid physical port index"}
port {din0[0]} make
port {din0[0]} index 19 -force
if {[port {din0[0]} index] != 19} {error "Invalid physical port index"}
port {din0[1]} make
port {din0[1]} index 20 -force
if {[port {din0[1]} index] != 20} {error "Invalid physical port index"}
port {din0[2]} make
port {din0[2]} index 21 -force
if {[port {din0[2]} index] != 21} {error "Invalid physical port index"}
port {din0[3]} make
port {din0[3]} index 22 -force
if {[port {din0[3]} index] != 22} {error "Invalid physical port index"}
port {din0[4]} make
port {din0[4]} index 23 -force
if {[port {din0[4]} index] != 23} {error "Invalid physical port index"}
port {din0[5]} make
port {din0[5]} index 24 -force
if {[port {din0[5]} index] != 24} {error "Invalid physical port index"}
port {din0[6]} make
port {din0[6]} index 25 -force
if {[port {din0[6]} index] != 25} {error "Invalid physical port index"}
port {din0[7]} make
port {din0[7]} index 26 -force
if {[port {din0[7]} index] != 26} {error "Invalid physical port index"}
port {dout1[0]} make
port {dout1[0]} index 27 -force
if {[port {dout1[0]} index] != 27} {error "Invalid physical port index"}
port {dout1[1]} make
port {dout1[1]} index 28 -force
if {[port {dout1[1]} index] != 28} {error "Invalid physical port index"}
port {dout1[2]} make
port {dout1[2]} index 29 -force
if {[port {dout1[2]} index] != 29} {error "Invalid physical port index"}
port {dout1[3]} make
port {dout1[3]} index 30 -force
if {[port {dout1[3]} index] != 30} {error "Invalid physical port index"}
port {dout1[4]} make
port {dout1[4]} index 31 -force
if {[port {dout1[4]} index] != 31} {error "Invalid physical port index"}
port {dout1[5]} make
port {dout1[5]} index 32 -force
if {[port {dout1[5]} index] != 32} {error "Invalid physical port index"}
port {dout1[6]} make
port {dout1[6]} index 33 -force
if {[port {dout1[6]} index] != 33} {error "Invalid physical port index"}
port {dout1[7]} make
port {dout1[7]} index 34 -force
if {[port {dout1[7]} index] != 34} {error "Invalid physical port index"}
port {VDD} make
port {VDD} index 35 -force
if {[port {VDD} index] != 35} {error "Invalid physical port index"}
port {VSS} make
port {VSS} index 36 -force
if {[port {VSS} index] != 36} {error "Invalid physical port index"}
if {[port last] != 36} {error "Invalid physical port count"}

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
