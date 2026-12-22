#!/bin/sh
cd "$(dirname "$0")"
./rc gen gen src > build/gen.log 2>&1 || { tail -20 build/gen.log; exit 1; }
python3 configure.py
ninja -k 0 -j4 all > build/ninja.log 2>&1 || { grep -E "error|undefined" build/ninja.log | head -${1:-30}; exit 1; }
