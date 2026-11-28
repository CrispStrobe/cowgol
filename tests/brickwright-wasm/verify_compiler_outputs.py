"""Compile C produced by the WASM compiler, then check observable execution."""
from pathlib import Path
import subprocess
import sys

root = Path(__file__).resolve().parents[2]
directory = Path(sys.argv[1] if len(sys.argv) > 1 else ".obj/wasm-tools-test").resolve()
for name, expected in (("hello", "Hello from WASM compiler!\n"), ("array", "42\n")):
    program = directory / name
    subprocess.run(["cc", "-std=gnu99", "-O2", "-fno-strict-aliasing", "-fwrapv",
                    "-I", str(root / "rt/cgen"), str(directory / f"{name}.c"),
                    "-o", str(program)], check=True)
    result = subprocess.run([str(program)], check=True, capture_output=True, text=True, timeout=10)
    assert result.stdout == expected, (name, result.stdout, expected)
print("Programs compiled by WASM cowfe/cowbe/cowlink execute correctly")
