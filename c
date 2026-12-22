#!/bin/sh
cd "$(dirname "$0")"
export WATCH=${WATCH:-watch}; ./srv
node tools/chrome.mjs http://localhost:8574/ 2 build/shot.png ${1:-test/walk.mjs} > build/chrome.log 2>&1
grep -av WARNING: build/chrome.log | grep -a "watch \|exception\|FLog::Error" | grep -v "Requested module\|UIBlox" | sed 's/^[0-9T:.-]*Z,//;s/.*Warning: //' | cut -c1-260 | tail -${2:-80}
