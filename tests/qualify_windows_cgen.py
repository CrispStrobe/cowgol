#!/usr/bin/env python3
"""Exercise the native Cgen bootstrap and its file runtime on Windows x64."""
import argparse
import hashlib
import json
import os
from pathlib import Path
import platform
import shutil
import struct
import subprocess
import sys
import tempfile

ROOT = Path(__file__).resolve().parents[1]
STAGES = ("cowfe", "cowbe", "cowlink")
ARGUMENT = 'Musik 𝄞 東京 "quoted" tail\\'
STREAM_BYTES = bytes([13, 10, 26, 0, 255, 128])
PROGRAM = r'''
include "cowgol.coh";
include "file.coh";
include "argv.coh";
include "local.coh";

ArgvInit();
var path := ArgvNext();
var missing := ArgvNext();
var arg := ArgvNext();
var empty := ArgvNext();
if (path == nil) or (missing == nil) or (arg == nil) or (empty == nil) then ExitWithError(); end if;
if ([empty] != 0) or (ArgvNext() != nil) then ExitWithError(); end if;

var f: FCB;
if FCBOpenIn(&f, missing) == 0 then ExitWithError(); end if;
if FCBClose(&f) == 0 then ExitWithError(); end if;
if FCBOpenUp(&f, missing) == 0 then ExitWithError(); end if;
if FCBOpenOut(&f, path) != 0 then ExitWithError(); end if;
if FCBExt(&f) != 0 then ExitWithError(); end if;
var i: uint16 := 0;
while i != 523 loop
    FCBPutChar(&f, i as uint8);
    i := i + 1;
end loop;
if FCBClose(&f) != 0 then ExitWithError(); end if;

if FCBClose(&f) == 0 then ExitWithError(); end if;
if FCBExt(&f) != 0xffffffff then ExitWithError(); end if;
if FCBOpenUp(&f, path) != 0 then ExitWithError(); end if;
if FCBExt(&f) != 523 then ExitWithError(); end if;
FCBSeek(&f, 513);
FCBPutChar(&f, 0xff);
FCBSeek(&f, 2);
FCBPutChar(&f, 0x1a);
if FCBClose(&f) != 0 then ExitWithError(); end if;

if FCBOpenIn(&f, path) != 0 then ExitWithError(); end if;
if FCBRawRead(&f, 511, 24) != 12 then ExitWithError(); end if;
if (f.buffer[0] != 255) or (f.buffer[1] != 0) or
   (f.buffer[2] != 255) or (f.buffer[11] != 10) then ExitWithError(); end if;
if FCBRawRead(&f, 3, 2) != 2 then ExitWithError(); end if;
if (f.buffer[0] != 3) or (f.buffer[1] != 4) then ExitWithError(); end if;
if FCBRawRead(&f, 0x80000001, 1) != 0 then ExitWithError(); end if;
if FCBError(&f) != 0 then ExitWithError(); end if;

# The descriptor is read-only. Closing must report a failed buffered write.
FCBPutChar(&f, 0x33);
if FCBClose(&f) == 0 then ExitWithError(); end if;
if FCBOpenIn(&f, path) != 0 then ExitWithError(); end if;
if FCBGetChar(&f) != 0 then ExitWithError(); end if;
if FCBClose(&f) != 0 then ExitWithError(); end if;
print(local_message);
print(arg);
var n: uint8 := 0;
while n != 6 loop
    print_char(get_char());
    n := n + 1;
end loop;
'''


def run(command, directory, *, success=True, input_bytes=None):
    proc = subprocess.run(command, cwd=directory, input=input_bytes, capture_output=True, timeout=180)
    if (proc.returncode == 0) != success:
        raise RuntimeError(f"{command[0]} returned {proc.returncode}\n"
                           + (proc.stdout + proc.stderr).decode("utf-8", errors="replace"))
    return proc


def digest(data):
    return hashlib.sha256(data).hexdigest()


def pe_x64(path):
    data = path.read_bytes()
    if data[:2] != b"MZ" or len(data) < 64:
        raise ValueError(f"missing DOS header: {path}")
    offset, = struct.unpack_from("<I", data, 60)
    if (data[offset:offset + 4] != b"PE\0\0"
            or data[offset + 4:offset + 6] != b"\x64\x86"
            or data[offset + 24:offset + 26] != b"\x0b\x02"):
        raise ValueError(f"expected an AMD64 PE32+ image: {path}")
    return digest(data)


def exercise_application(application, directory):
    target = directory / "試験 données.bin"
    missing = directory / "無い.dat"
    expected = bytearray(i % 256 for i in range(523))
    expected[2], expected[513] = 26, 255
    for _ in range(2):
        target.write_bytes(b"must truncate" * 100)
        result = run([application, target, missing, ARGUMENT, ""], directory, input_bytes=STREAM_BYTES)
        if result.stderr or result.stdout != ("OK " + ARGUMENT).encode() + STREAM_BYTES:
            raise ValueError(f"unexpected application output: {result.stdout!r} / {result.stderr!r}")
        if target.read_bytes() != expected or missing.exists():
            raise ValueError("binary I/O or missing-file open mode differs")
        target.unlink()
    return {"runs": 2, "stdoutSha256": digest(result.stdout), "fileSha256": digest(expected)}


def exercise_wrap(tool, directory):
    source = directory / "démo 日本語.cos"
    output = source.with_suffix(".coo")
    failure = run([tool, source, output], directory, success=False)
    if b"cannot open input file" not in failure.stdout or output.exists():
        raise ValueError("cowwrap accepted or misdiagnosed a missing input")
    # The main subroutine has ID zero. Its fragment contains the start marker,
    # the little-endian subroutine ID and the source line with a single LF.
    expected = b"F\x05\x00\x80\x00\x00X\nE\x00\x00"
    for newline in (b"\n", b"\r\n"):
        source.write_bytes(b"&S @" + newline + b"X" + newline)
        run([tool, source, output], directory)
        if output.read_bytes() != expected:
            raise ValueError(f"unexpected cowwrap COO: {output.read_bytes()!r}")
        output.unlink()
    return digest(expected)



def compile_after_relocation(directory, compiler):
    include = directory / "headers"
    source = directory / "probe.cow"
    source.write_bytes(b'include "cowgol.coh"; print("relocated");\n')
    cob, coo, generated, executable = (source.with_suffix(ext) for ext in (".cob", ".coo", ".c", ".exe"))
    run([directory / "cowfe.exe", f"-I{include.as_posix()}/", source, cob], directory)
    run([directory / "cowbe.exe", cob, coo], directory)
    run([directory / "cowlink.exe", "-o", generated, coo], directory)
    run([compiler, "-std=gnu99", "-O2", "-fno-strict-aliasing", "-fwrapv",
         "-I", include, generated, "-o", executable], directory)
    result = run([executable], directory)
    if result.stdout != b"relocated" or result.stderr:
        raise ValueError("relocated compiler stages produced an incorrect application")
    return pe_x64(executable)


def qualify(work):
    if os.name != "nt" or platform.machine().lower() not in {"amd64", "x86_64"}:
        raise ValueError("qualification requires a native Windows x64 host")
    compiler = shutil.which("clang")
    if not compiler:
        raise ValueError("clang required on PATH")
    target = run([compiler, "-dumpmachine"], work).stdout.decode().strip()
    if not target.startswith("x86_64-") or "windows-msvc" not in target:
        raise ValueError(f"expected x86_64 Windows MSVC Clang, found {target}")
    compiler_version = run([compiler, "--version"], work).stdout.decode().splitlines()[0]
    producer = work / "bâtir 東京"
    producer.mkdir()
    includes = producer / "私の fichiers"
    includes.mkdir()
    (includes / "local.coh").write_bytes(b'var local_message: [uint8] := "OK ";\n')
    source = producer / "entrée λ.cow"
    application = producer / "résultat.exe"
    build = producer / "cache"
    driver = [sys.executable, str(ROOT / "scripts/compile.py"), "--emit", "native",
              "--bootstrap-cc", "clang", "--cc", "clang", "--build-dir", build,
              "-I", includes, source, "-o", application]
    source.write_bytes(PROGRAM.encode())
    run(driver, producer)
    images = {name: pe_x64(build / "bootstrap" / (name + ".exe")) for name in STAGES}
    images["application"] = pe_x64(application)
    source.write_bytes(b'include "not-a-real-header.coh";\n')
    failure = run(driver, producer, success=False)
    if b"not-a-real-header" not in failure.stderr or pe_x64(application) != images["application"]:
        raise ValueError("missing-include failure did not preserve output or its diagnostic")
    source.write_bytes(PROGRAM.encode())
    run(driver, producer)
    images["recoveredApplication"] = pe_x64(application)

    wrapper = producer / "cowwrap.exe"
    run([compiler, "-std=gnu99", "-O2", "-fno-strict-aliasing", "-fwrapv",
         "-I", ROOT / "rt/cgen", ROOT / "bootstrap/cowwrap.bootstrap.c", "-o", wrapper], producer)
    images["cowwrap"] = pe_x64(wrapper)

    consumer = work / "移動 exécutables"
    consumer.mkdir()
    shutil.copytree(ROOT / "rt/cgen", consumer / "headers")
    shutil.copy2(ROOT / "rt/common.coh", consumer / "headers")
    stages = [build / "bootstrap" / (name + ".exe") for name in STAGES]
    for exe in [application, wrapper, *stages]:
        shutil.move(exe, consumer / exe.name)
    shutil.rmtree(producer)
    images["relocatedApplication"] = compile_after_relocation(consumer, compiler)
    observed = exercise_application(consumer / application.name, consumer)
    coo_hash = exercise_wrap(consumer / wrapper.name, consumer)
    return {"source": run(["git", "rev-parse", "HEAD"], ROOT).stdout.decode().strip(),
            "windows": platform.version(), "hostMachine": platform.machine(),
            "clang": compiler_version, "target": target, "clangSha256": digest(Path(compiler).read_bytes()),
            "pe32PlusAmd64": images, "application": observed, "cowwrapObjectSha256": coo_hash}


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args()
    with tempfile.TemporaryDirectory(prefix="cowgol-win-") as tmp:
        result = qualify(Path(tmp))
    args.output.write_text(json.dumps(result, indent=2) + "\n", encoding="utf-8")
    print(json.dumps(result, indent=2))
