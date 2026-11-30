#!/bin/sh
# Regenerate the checked-in C bootstrap from the current Cowgol compiler.
# Works on Linux and macOS: GNU make is required, so prefer gmake when the
# system make is the ancient BSD one.
set -e
cd "$(dirname "$0")"

# Core compiler generation needs no target emulator or production retro
# assembler. Keep an explicit compatibility route through the complete build.
if [ "$#" -gt 1 ]; then
    echo "usage: $0 [--full]" >&2
    exit 2
fi
case "${1-}" in
    "") build_goal=bootstrap-candidates ;;
    --full) build_goal=full ;;
    *) echo "usage: $0 [--full]" >&2; exit 2 ;;
esac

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

"$make_command" -j"$jobs" "$build_goal"

"${PYTHON:-python3}" scripts/update-bootstrap.py
