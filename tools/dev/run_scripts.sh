#!/bin/sh
# Runs every tests/scripts/*.txt on the Windows binary, one after another, hidden and muted (--headless).
# Shots, saves and logs go to out/win/scripts/<name>/; prints each script's exit code.
#   tools/dev/run_scripts.sh [pattern]
cd "$(dirname "$0")/../.." || exit 1
EXE=build/win/RelWithDebInfo/crab360.exe
FAILED=0
for s in tests/scripts/${1:-*}.txt; do
    name=$(basename "$s" .txt)
    OUT=out/win/scripts/$name
    rm -rf "$OUT/shots" "$OUT/save"      # every run starts from a fresh save
    mkdir -p "$OUT/shots" "$OUT/save"
    "$EXE" out/GameData --headless --script "$s" --shot-dir "$OUT/shots" --save-dir "$OUT/save" > "$OUT/log.txt" 2>&1
    RC=$?
    [ $RC -ne 0 ] && FAILED=$((FAILED + 1))
    echo "$name: exit $RC, $(ls "$OUT/shots" | wc -l) shots"
done
echo "$FAILED failed"
exit $FAILED
