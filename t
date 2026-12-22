#!/bin/sh
cd "$(dirname "$0")"
./mk && { perl -e "alarm ${T:-40}; exec @ARGV" ./run > build/run.log 2>&1; tail -${1:-14} build/run.log | cut -c1-900; }
