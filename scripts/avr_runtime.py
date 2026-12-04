"""Capture inputs and distributor notices for the four catalog AVR firmware links."""
import hashlib
import json
import os
from pathlib import Path
import re
import shlex
import shutil
import subprocess


def digest(data):
    return hashlib.sha256(data).hexdigest()


def output(command, work):
    return subprocess.check_output(command, cwd=work)


def linked_inputs(work):
    """Resolve the actual GNU map LOAD entries and archive selection records."""
    text = (work / "program.map").read_text()
    _, marker, layout = text.partition("Linker script and memory map")
    if not marker:
        raise ValueError("AVR linker did not produce a GNU memory map")
    inputs = {}
    for line in layout.splitlines():
        if line.startswith("LOAD "):
            name = line[5:].strip()
            if name == "linker stubs":
                continue
            path = (work / name).resolve(strict=True)
            inputs[path] = set()
    for library, member in re.findall(r"(\S+\.a)\(([^()\s]+)\)", text):
        path = (work / library).resolve()
        if path not in inputs:
            raise ValueError(f"AVR map names an archive without a LOAD record: {library}")
        inputs[path].add(member)
    return inputs


def owner(path):
    """The package database must identify the actual runtime file under review."""
    rows = subprocess.check_output(["dpkg-query", "-S", str(path)], text=True).splitlines()
    owners = {row.rsplit(": ", 1)[0] for row in rows if row.endswith(": " + str(path))}
    if len(owners) != 1:
        raise ValueError(f"ambiguous AVR runtime package owner: {path}")
    return owners.pop()


def firmware_inputs(work, mcu, archiver, supplied_notices):
    inputs = linked_inputs(work)
    startup = "crt" + mcu + ".o"
    if not {startup, "application.o", "libgcc.a"} <= {p.name for p in inputs}:
        raise ValueError(f"AVR map lacks the application, {startup} or libgcc")
    records = []
    for path, members in sorted(inputs.items(), key=lambda pair: str(pair[0])):
        if path == work / "application.o":
            provider = "cowgol"
            name = path.name
        else:
            provider = "gcc-avr" if path.name == "libgcc.a" else "avr-libc"
            if not supplied_notices:
                package = owner(path)
                if package.split(":")[0] != provider:
                    raise ValueError(f"unexpected runtime owner for {path}: {package}")
            name = str(path)
        record = {"file": name, "provider": provider, "sha256": digest(path.read_bytes())}
        if path.suffix == ".a":
            record["selectedMembers"] = [
                {"name": member, "sha256": digest(output([archiver, "p", str(path), member], work))}
                for member in sorted(members)]
        records.append(record)
    return records


def included_headers(work):
    # GCC escapes spaces using Make syntax and wraps long dependency lines.
    deps = (work / "program.d").read_text().replace("\\\n", " ")
    _, separator, rhs = deps.partition(":")
    if not separator:
        raise ValueError("invalid AVR compiler header dependencies")
    records = []
    notices = []
    paths = {(work / item).resolve(strict=True) for item in shlex.split(rhs)}
    for path in sorted(paths):
        if path == work / "program.c":
            continue
        data = path.read_bytes()
        records.append({"file": str(path), "sha256": digest(data)})
        # Device headers can carry separate Atmel and contributor notices.
        blocks = [block for block in re.findall(rb"/\*.*?\*/", data, re.DOTALL)
                  if any(term in block.lower() for term in
                         (b"copyright", b"redistribution and use", b"general public license",
                          b"runtime library exception", b"permission is hereby granted"))]
        if blocks:
            notices.append(str(path).encode() + b"\n" + b"\n".join(blocks))
    if not notices:
        raise ValueError("AVR compiler dependencies contained no header notices")
    (work / "NOTICE.avr-headers").write_bytes(b"\n\n".join(notices) + b"\n")
    return records


def distributor_notices(work, override):
    records = {}
    for name in ("avr-libc", "gcc-avr"):
        if override:
            source = Path(override) / (name + ".copyright")
            version = None
        else:
            source = Path("/usr/share/doc") / name / "copyright"
            version = output(["dpkg-query", "-W", "-f=${Version}", name], work).decode()
        data = source.read_bytes()
        if not data.strip():
            raise ValueError(f"empty AVR distributor notice: {source}")
        (work / ("NOTICE." + name)).write_bytes(data)
        records[name] = {"version": version, "notice": "NOTICE." + name,
                         "source": str(source), "sha256": digest(data)}
    return records


def build(work, profile, compiler, flags, include, objcopy):
    work = work.resolve()
    cc = shlex.split(compiler)
    if not cc:
        raise ValueError("empty AVR compiler command")
    notice_dir = os.environ.get("AVR_RUNTIME_NOTICE_DIR")
    if not notice_dir and not shutil.which("dpkg-query"):
        raise ValueError("set AVR_RUNTIME_NOTICE_DIR to your toolchain distributor's runtime notices")
    subprocess.run([*cc, *flags, "-I", str(include), "-MD", "-MF", "program.d",
                    "-c", "program.c", "-o", "application.o"], cwd=work, check=True)
    subprocess.run([*cc, *flags, "application.o", "-Wl,-Map,program.map", "-o", "program.elf"],
                   cwd=work, check=True, env={**os.environ, "LC_ALL": "C"})
    subprocess.run([objcopy, "-j", ".text", "-j", ".data", "-O", "ihex", "program.elf", "program.hex"],
                   cwd=work, check=True)
    archiver = output([*cc, "-print-prog-name=ar"], work).decode().strip()
    receipt = {
        "schemaVersion": 1, "mcu": profile["mcu"],
        "compiler": output([*cc, "--version"], work).decode().splitlines()[0],
        "archiver": output([archiver, "--version"], work).decode().splitlines()[0],
        "objcopy": output([objcopy, "--version"], work).decode().splitlines()[0],
        "distributorNotices": distributor_notices(work, notice_dir),
        "linkInputs": firmware_inputs(work, profile["mcu"], archiver, notice_dir),
        "compiledHeaders": included_headers(work),
        "artifacts": {name: digest((work / name).read_bytes())
                      for name in ("program.c", "program.elf", "program.hex", "program.map")},
    }
    (work / "avr-runtime.json").write_text(json.dumps(receipt, indent=2) + "\n")
