#!/bin/sh
# Runs the scripted walkthrough on the Windows binary, hidden and muted (--headless): no window, the PC's pads
# and keyboard ignored. Shots, saves and the log go to out/win/<name>/.
#   tools/dev/run_walkthrough.sh [name] [extra game options...]
cd "$(dirname "$0")/../.." || exit 1
NAME=${1:-walk}
[ $# -gt 0 ] && shift
OUT=out/win/$NAME
EXE=build/win/RelWithDebInfo/crab360.exe
mkdir -p "$OUT/shots" "$OUT/save"
"$EXE" out/GameData --headless --script tests/scripts/alpha_run_loop.txt --shot-dir "$OUT/shots" \
    --save-dir "$OUT/save" "$@" > "$OUT/log.txt" 2>&1
RC=$?
echo "exit $RC; log $OUT/log.txt; $(ls "$OUT/shots" | wc -l) shots"
exit $RC
