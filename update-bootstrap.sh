#!/bin/sh
# Compatibility entry point; the normal implementation uses Python/Ninja.
# An explicitly supplied MAKE selects the legacy driver.
case "$0" in
    */*) script_dir=${0%/*} ;;
    *) script_dir=. ;;
esac
exec "${PYTHON:-python3}" "$script_dir/scripts/regenerate-bootstrap.py" "$@"
