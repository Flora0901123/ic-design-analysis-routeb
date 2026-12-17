#!/bin/bash
set -u
P=/root/.cache/routeb-dma-rebuild/platform-build/f9eb27a104966ea3ba5a4e8ac71f9cdaf57f4dc65875e5b9f04286dfe75329d3
echo "platform_build_exists=$([ -d "$P" ] && echo yes || echo no)"
echo "--- platform-build ---"
ls "$P" 2>&1 | head -25
echo "--- runtime ---"
ls "$P/vortex-build/sw/runtime" 2>&1 | head -20
echo "--- locked-tools ---"
ls /root/.cache/routeb-dma-rebuild/locked-tools 2>&1 | head -20
