#!/bin/sh
cd "$(dirname "$0")"
export PORT=8575; ./srv; node tools/chrome.mjs http://localhost:8575/ ${T:-1} build/shot.png $1 > build/chrome.log 2>&1
grep -aE "FLog::(Warning|Error)|exception|^(indirect|VM entry|TRAP|untrans|RuntimeError|bad jump)" build/chrome.log | cut -c1-${W:-300} | sed 's/^[0-9T:.-]*Z,//' | tail -${2:-25}; grep -av "ephemeral\|^GET\|^POST\|no answer" build/server-8575.log | tail -${3:-20} | cut -c1-400
