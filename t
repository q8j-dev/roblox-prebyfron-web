#!/bin/sh
cd "$(dirname "$0")"
PORT=8575 ./srv; ./mk && { perl -e "alarm ${T:-40}; exec @ARGV" ./run 2>&1 | sed -e '/^debug: *$/d' -e '/^$/d' -e 's/^debug: 20[0-9T:.-]*Z,//' > build/run.log; tail -${1:-8} build/run.log | cut -c1-900; }
