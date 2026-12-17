module student_mini_cpu_rom_bank_18_q0 (sys_clk,
    address,
    data);
 input sys_clk;
 input [6:0] address;
 output [31:0] data;

 wire _00_;
 wire _01_;
 wire _02_;
 wire _03_;
 wire _04_;
 wire _05_;
 wire zero_;
 wire VDD;
 wire VSS;
 wire clknet_0_sys_clk;
 wire clknet_1_0__leaf_sys_clk;
 wire clknet_1_1__leaf_sys_clk;

 sky130_fd_sc_hd__clkinv_1 _06_ (.A(address[3]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_02_));
 sky130_fd_sc_hd__o21ai_0 _07_ (.A1(address[1]),
    .A2(address[0]),
    .B1(address[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_03_));
 sky130_fd_sc_hd__nand3_1 _08_ (.A(address[5]),
    .B(address[4]),
    .C(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_04_));
 sky130_fd_sc_hd__a21oi_1 _09_ (.A1(_02_),
    .A2(_03_),
    .B1(_04_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_00_));
 sky130_fd_sc_hd__nor2_1 _10_ (.A(address[2]),
    .B(address[3]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_05_));
 sky130_fd_sc_hd__nor2_1 _11_ (.A(_04_),
    .B(_05_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_01_));
 sky130_fd_sc_hd__dfxtp_1 _12_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_00_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[0]));
 sky130_fd_sc_hd__dfxtp_1 _13_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_01_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[16]));
 sky130_fd_sc_hd__clkbuf_4 clkbuf_0_sys_clk (.A(sys_clk),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(clknet_0_sys_clk));
 sky130_fd_sc_hd__clkbuf_4 clkbuf_1_0__f_sys_clk (.A(clknet_0_sys_clk),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(clknet_1_0__leaf_sys_clk));
 sky130_fd_sc_hd__clkbuf_4 clkbuf_1_1__f_sys_clk (.A(clknet_0_sys_clk),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(clknet_1_1__leaf_sys_clk));
 assign data[10] = zero_;
 assign data[11] = zero_;
 assign data[12] = zero_;
 assign data[13] = zero_;
 assign data[14] = zero_;
 assign data[15] = zero_;
 assign data[17] = zero_;
 assign data[18] = zero_;
 assign data[19] = zero_;
 assign data[1] = zero_;
 assign data[20] = zero_;
 assign data[21] = zero_;
 assign data[22] = zero_;
 assign data[23] = zero_;
 assign data[24] = zero_;
 assign data[25] = zero_;
 assign data[26] = zero_;
 assign data[27] = zero_;
 assign data[28] = zero_;
 assign data[29] = zero_;
 assign data[2] = zero_;
 assign data[30] = zero_;
 assign data[31] = zero_;
 assign data[3] = zero_;
 assign data[4] = zero_;
 assign data[5] = zero_;
 assign data[6] = zero_;
 assign data[7] = zero_;
 assign data[8] = zero_;
 assign data[9] = zero_;
endmodule
