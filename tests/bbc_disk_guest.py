"""Run the compiler stages extracted by qualify_bbc_disk.py under Tube MOS.

The scratch directory contains the eight validated DFS members. Only the
assembler runs on the host. The finished image runs on the emulated 6502.
SPDX-License-Identifier: BSD-2-Clause
"""
import hashlib
import os
from pathlib import Path
import shutil
import subprocess
import sys

ROOT = Path(__file__).resolve().parents[1]


def fingerprint(data):
    return {"bytes": len(data), "sha256": hashlib.sha256(data).hexdigest()}


def mandel_reference():
    """Evaluate the shipped example with Cowgol's signed 16-bit arithmetic."""
    def signed16(value):
        return (value + 32768) % 65536 - 32768

    text = bytearray()
    palette = b"###**==+++---... "
    for row in range(40):
        for column in range(60):
            a, b = -220 + 6 * column, -128 + 6 * row
            real, imag = a, b
            n = 0
            while n < 16 and abs(real) + abs(imag) <= 256:
                next_real = (signed16(real * real) >> 7) - (signed16(imag * imag) >> 7) + a
                imag = signed16((signed16(real * imag) >> 6) + b)
                real = signed16(next_real)
                n += 1
            text.append(palette[n])
        text.append(10)
    return bytes(text)


def run_guest(tubeemu: Path, extracted: Path, observe=None):
    """Compile the shipped W.SOURCE after an intentional failed compilation."""
    tubeemu = tubeemu.resolve(strict=True)
    extracted = extracted.resolve(strict=True)
    runs = []

    def execute(stage, tail="", expected=0):
        command = [tubeemu, "-l", "0x400", "-e", "0x400", "-f", stage,
                   "-d", extracted, "-c", tail]
        result = subprocess.run(command, cwd=extracted, stdin=subprocess.DEVNULL,
                                capture_output=True, timeout=90)
        if result.returncode != expected or result.stderr:
            raise ValueError(f"{stage} {tail}: exit {result.returncode}\n"
                             + (result.stdout + result.stderr).decode(errors="replace"))
        runs.append({"stage": stage, "arguments": tail, "exit": result.returncode,
                     "stdout": fingerprint(result.stdout)})
        if observe is not None:
            observe(stage, tail, result)
        return result.stdout

    (extracted / "w.bad").write_bytes(b'include "h.cowgol";\rvar ;\r')
    bad_output = execute("cowfe", "w.bad :1.b.test", expected=1)
    if b"error: w.bad:" not in bad_output or b"unexpected SEMICOLON" not in bad_output or (
            b"brk 'ABEND'" not in bad_output):
        raise ValueError("expected the guest parser diagnostic and MOS error return")
    bytecode = extracted / ":1.b.test"
    failed_intermediate = fingerprint(bytecode.read_bytes()) if bytecode.exists() else None

    # Reuse the same intermediate path. A fresh frontend must replace any
    # partial file from the failed parse before the downstream stages run.
    execute("cowfe", "w.source :1.b.test")
    execute("cowbe", ":1.b.test o.test")
    execute("cowlink", "o.cowgol o.test -o :1.s.test")
    driver = ROOT / "scripts/bbc6502_ca65.py"
    subprocess.run([sys.executable, driver, "--target", "bbct6502", ":1.s.test", "-o", "out"],
                   cwd=extracted, check=True, timeout=90, stdin=subprocess.DEVNULL)
    output = execute("out")
    if output != mandel_reference():
        raise ValueError("the 6502 Mandelbrot output differs from the signed-integer reference")

    tools = {"tubeemu": fingerprint(tubeemu.read_bytes()),
             "bbc6502_ca65.py": fingerprint(driver.read_bytes())}
    for name in ("ca65", "ld65"):
        path = shutil.which(os.environ.get(name.upper(), name))
        if not path:
            raise ValueError(f"missing {name}")
        tools[name] = fingerprint(Path(path).read_bytes())
    products = {name: fingerprint((extracted / name).read_bytes())
                for name in (":1.b.test", "o.test", ":1.s.test", "out")}
    if any(item["bytes"] == 0 for item in products.values()):
        raise ValueError("guest stage produced an empty file")
    return {"tools": tools, "runs": runs, "failedParseIntermediate": failed_intermediate,
            "files": products, "mandelbrotOutput": fingerprint(output)}
