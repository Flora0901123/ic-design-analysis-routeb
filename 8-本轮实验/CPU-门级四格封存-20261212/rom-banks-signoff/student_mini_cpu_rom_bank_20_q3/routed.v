module student_mini_cpu_rom_bank_20_q3 (sys_clk,
    address,
    data);
 input sys_clk;
 input [6:0] address;
 output [31:0] data;

 wire clk_buf_out;
 wire VDD;
 wire VSS;
 wire [6:0] addr_sink;

 sky130_fd_sc_hd__buf_1 u_addr_load_0 (.A(address[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(addr_sink[0]));
 sky130_fd_sc_hd__buf_1 u_addr_load_1 (.A(address[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(addr_sink[1]));
 sky130_fd_sc_hd__buf_1 u_addr_load_2 (.A(address[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(addr_sink[2]));
 sky130_fd_sc_hd__buf_1 u_addr_load_3 (.A(address[3]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(addr_sink[3]));
 sky130_fd_sc_hd__buf_1 u_addr_load_4 (.A(address[4]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(addr_sink[4]));
 sky130_fd_sc_hd__buf_1 u_addr_load_5 (.A(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(addr_sink[5]));
 sky130_fd_sc_hd__buf_1 u_addr_load_6 (.A(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(addr_sink[6]));
 sky130_fd_sc_hd__clkbuf_1 u_clk_load (.A(sys_clk),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(clk_buf_out));
 sky130_fd_sc_hd__conb_1 u_zero_0 (.VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .LO(data[0]));
 sky130_fd_sc_hd__conb_1 u_zero_1 (.VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .LO(data[1]));
 sky130_fd_sc_hd__conb_1 u_zero_10 (.VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .LO(data[10]));
 sky130_fd_sc_hd__conb_1 u_zero_11 (.VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .LO(data[11]));
 sky130_fd_sc_hd__conb_1 u_zero_12 (.VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .LO(data[12]));
 sky130_fd_sc_hd__conb_1 u_zero_13 (.VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .LO(data[13]));
 sky130_fd_sc_hd__conb_1 u_zero_14 (.VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .LO(data[14]));
 sky130_fd_sc_hd__conb_1 u_zero_15 (.VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .LO(data[15]));
 sky130_fd_sc_hd__conb_1 u_zero_16 (.VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .LO(data[16]));
 sky130_fd_sc_hd__conb_1 u_zero_17 (.VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .LO(data[17]));
 sky130_fd_sc_hd__conb_1 u_zero_18 (.VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .LO(data[18]));
 sky130_fd_sc_hd__conb_1 u_zero_19 (.VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .LO(data[19]));
 sky130_fd_sc_hd__conb_1 u_zero_2 (.VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .LO(data[2]));
 sky130_fd_sc_hd__conb_1 u_zero_20 (.VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .LO(data[20]));
 sky130_fd_sc_hd__conb_1 u_zero_21 (.VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .LO(data[21]));
 sky130_fd_sc_hd__conb_1 u_zero_22 (.VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .LO(data[22]));
 sky130_fd_sc_hd__conb_1 u_zero_23 (.VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .LO(data[23]));
 sky130_fd_sc_hd__conb_1 u_zero_24 (.VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .LO(data[24]));
 sky130_fd_sc_hd__conb_1 u_zero_25 (.VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .LO(data[25]));
 sky130_fd_sc_hd__conb_1 u_zero_26 (.VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .LO(data[26]));
 sky130_fd_sc_hd__conb_1 u_zero_27 (.VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .LO(data[27]));
 sky130_fd_sc_hd__conb_1 u_zero_28 (.VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .LO(data[28]));
 sky130_fd_sc_hd__conb_1 u_zero_29 (.VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .LO(data[29]));
 sky130_fd_sc_hd__conb_1 u_zero_3 (.VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .LO(data[3]));
 sky130_fd_sc_hd__conb_1 u_zero_30 (.VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .LO(data[30]));
 sky130_fd_sc_hd__conb_1 u_zero_31 (.VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .LO(data[31]));
 sky130_fd_sc_hd__conb_1 u_zero_4 (.VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .LO(data[4]));
 sky130_fd_sc_hd__conb_1 u_zero_5 (.VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .LO(data[5]));
 sky130_fd_sc_hd__conb_1 u_zero_6 (.VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .LO(data[6]));
 sky130_fd_sc_hd__conb_1 u_zero_7 (.VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .LO(data[7]));
 sky130_fd_sc_hd__conb_1 u_zero_8 (.VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .LO(data[8]));
 sky130_fd_sc_hd__conb_1 u_zero_9 (.VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .LO(data[9]));
endmodule
