#!/bin/bash
L=/root/look_assign.txt
{
echo "=== sim_dut.v 2280-2300 ==="
sed -n '2280,2300p' /root/dut-gen/sim_dut.v
echo "=== all assigns to dfi_p0_rddata ==="
grep -n "dfi_p0_rddata\b" /root/dut-gen/sim_dut.v | head -12
echo "=== all assigns to dfi_p0_rddata_valid ==="
grep -n "dfi_p0_rddata_valid" /root/dut-gen/sim_dut.v | head -10
} > $L 2>&1
cat $L
