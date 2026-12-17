#!/bin/bash
grep -E "Number of violations" /root/pr-bank0-v19/pr.log
echo "PROG=$(grep -oE 'Completing [0-9]+%' /root/pr-bank0-v19/pr.log|tail -1)"
echo "DONE=$(grep -c ROUTEB_BANK0_PR_DONE /root/pr-bank0-v19/pr.log)"
