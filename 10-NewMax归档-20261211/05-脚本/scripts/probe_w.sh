#!/bin/bash
W=/root/.cache/routeb-dma-rebuild/platform-build/f9eb27a104966ea3ba5a4e8ac71f9cdaf57f4dc65875e5b9f04286dfe75329d3
echo "WHOAMI=$(whoami)"
ls -la $W | head -25
echo "--- run-command ---"
cat $W/run-command.sh 2>&1 | head -30
