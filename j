#!/bin/sh
cd "$(dirname "$0")"
export PORT=8575; ./srv; ./run > build/run.log 2>&1 &
S="^(indirect|VM entry|TRAP|unknown|untrans|bad jump|exception|win32|untranslated)|RuntimeError|uncaught"
i=0
while [ $i -lt $((${T:-15} * 2)) ]; do sleep 0.5; i=$((i + 1)); grep -aqE "$S" build/run.log && { sleep 0.3; break; }; done
pkill -f build/out/client.js; sleep 0.3
grep -aE "FLog::(Warning|Error)|$S|^stack" build/run.log | cut -c1-${W:-330} | tail -${1:-25}
