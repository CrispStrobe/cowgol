#!/bin/sh
# Regenerate the checked-in C bootstrap from the current Cowgol compiler.
# Works on Linux and macOS: GNU make is required, so prefer gmake when the
# system make is the ancient BSD one.
set -e
cd "$(dirname "$0")"

if [ -n "$MAKE" ]; then
    make_command="$MAKE"
elif command -v gmake >/dev/null 2>&1; then
    make_command=gmake
else
    make_command=make
fi

if command -v nproc >/dev/null 2>&1; then
    jobs=$(nproc)
elif command -v getconf >/dev/null 2>&1; then
    jobs=$(getconf _NPROCESSORS_ONLN 2>/dev/null || echo 4)
else
    jobs=4
fi

"$make_command" -j"$jobs"

"${PYTHON:-python3}" scripts/update-bootstrap.py
