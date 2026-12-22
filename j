#!/bin/sh
cd "$(dirname "$0")"
./srv; ./run > build/run.log 2>&1 & 
sleep ${T:-40}; pkill -f build/out/client.js; sleep 0.5
grep -aE "FLog::(Warning|Error)|^(indirect|VM entry|TRAP|unknown|untrans|exception)" build/run.log | cut -c1-330 | tail -${1:-25}
