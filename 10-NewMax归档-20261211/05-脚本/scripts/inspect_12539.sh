#!/bin/bash
cd /root/top-smoke
echo "=== context 12530-12548 ==="
sed -n '12530,12548p' dut_gate7.v
echo "=== first 12 lines of file ==="
sed -n '1,12p' dut_gate7.v
echo "=== module decl lines ==="
grep -n '^module ' dut_gate7.v | head -5
