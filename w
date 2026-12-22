#!/bin/sh
cd "$(dirname "$0")"
T=${T:-25} ./t 0 > /dev/null || { grep -E "error|undefined" build/ninja.log | head; exit 1; }
wc -l < build/run.log
grep -nE "untranslated|VM entry|unknown target|TRAP|trap|Error:|RuntimeError|waits on|thread .* ended" build/run.log | grep -v FLog | tail -4 | cut -c1-300
grep -E "^stack" build/run.log | tail -2 | sed 's/ < b_720420.*//;s/ < f_26b3f89.*//' | cut -c1-600
