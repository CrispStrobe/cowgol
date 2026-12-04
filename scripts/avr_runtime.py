"""Capture inputs and distributor notices for the four catalog AVR firmware links."""
import hashlib
import json
import os
from pathlib import Path
import re
import shlex
import subprocess


def digest(data):
    return hashlib.sha256(data).hexdigest()


def output(command, work):
    return subprocess.check_output(command, cwd=work)


def map_inputs(text):
    """Resolve the actual GNU map LOAD entries and archive selection records."""
    _, marker, layout = text.partition("Linker script and memory map")
    if not marker:
        raise ValueError("AVR linker did not produce a GNU memory map")
    inputs = {}
    for line in layout.splitlines():
        if line.startswith("LOAD "):
            name = line[5:].strip()
            if name == "linker stubs":
                continue
            inputs[os.path.normpath(name)] = set()
    for library, member in re.findall(r"(\S+\.a)\(([^()\s]+)\)", text):
        path = os.path.normpath(library)
        if path not in inputs:
            raise ValueError(f"AVR map names an archive without a LOAD record: {library}")
        inputs[path].add(member)
    # Record nonzero contributions to the two flashed sections and to reserved SRAM.
    # A selected member can still lose all of its sections to --gc-sections.
    sections = {}
    current = ""
    for line in layout.splitlines():
        if line.startswith("."):
            current = line.split()[0]
        if current not in (".text", ".data", ".bss", ".noinit"):
            continue
        row = re.search(r"0x[0-9a-fA-F]+\s+(0x[0-9a-fA-F]+)\s+(.+?)\s*$", line)
        if not row:
            continue
        size, filename = int(row[1], 16), row[2]
        if not size or not (filename.endswith(".o") or filename.endswith(".o)")):
            continue
        library, _, member = filename.partition("(")
        key = (os.path.normpath(library), member.rstrip(")"))
        byte_counts = sections.setdefault(key, {})
        byte_counts[current] = byte_counts.get(current, 0) + size
    return inputs, sections


def installed_packages():
    """Read Debian's installed records without introducing another host executable."""
    database = Path("/var/lib/dpkg")
    packages = {}
    for paragraph in (database / "status").read_text().split("\n\n"):
        fields = dict(line.split(": ", 1) for line in paragraph.splitlines()
                      if line and not line[0].isspace() and ": " in line)
        name = fields.get("Package")
        if name in ("avr-libc", "gcc-avr") and fields.get("Status") == "install ok installed":
            listings = [p for p in (database / "info" / (name + ".list"),
                                    database / "info" / (name + ":" + fields["Architecture"] + ".list"))
                        if p.is_file()]
            if len(listings) != 1:
                raise ValueError(f"cannot identify installed AVR files for {name}")
            packages[name] = (fields["Version"], set(listings[0].read_text().splitlines()))
    if set(packages) != {"avr-libc", "gcc-avr"}:
        raise ValueError("set AVR_RUNTIME_NOTICE_DIR to your toolchain distributor's runtime notices")
    return packages


def firmware_inputs(work, mcu, archiver, packages):
    inputs, sections = map_inputs((work / "program.map").read_text())
    startup = "crt" + mcu + ".o"
    if not {startup, "application.o", "libgcc.a"} <= {Path(p).name for p in inputs}:
        raise ValueError(f"AVR map lacks the application, {startup} or libgcc")
    records = []
    for map_name, members in sorted(inputs.items()):
        path = (work / map_name).resolve(strict=True)
        if path == work / "application.o":
            provider = "cowgol"
            name = path.name
        else:
            provider = "gcc-avr" if path.name == "libgcc.a" else "avr-libc"
            if packages and str(path) not in packages[provider][1]:
                raise ValueError(f"installed {provider} does not own AVR input {path}")
            name = str(path)
        record = {"file": name, "mapPath": map_name, "provider": provider, "sha256": digest(path.read_bytes())}
        if path.suffix == ".a":
            record["selectedMembers"] = [
                {"name": member, "sha256": digest(output([archiver, "p", str(path), member], work)),
                 "retainedSectionBytes": sections.get((map_name, member), {})}
                for member in sorted(members)]
        else:
            record["retainedSectionBytes"] = sections.get((map_name, ""), {})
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


def distributor_notices(work, override, packages):
    records = {}
    for name in ("avr-libc", "gcc-avr"):
        if override:
            source = Path(override) / (name + ".copyright")
            version = None
        else:
            source = Path("/usr/share/doc") / name / "copyright"
            version = packages[name][0]
        data = source.read_bytes()
        if not data.strip():
            raise ValueError(f"empty AVR distributor notice: {source}")
        (work / ("NOTICE." + name)).write_bytes(data)
        records[name] = {"version": version, "notice": "NOTICE." + name,
                         "source": str(source), "sha256": digest(data)}
    return records


def build(work, profile, console, compiler, flags, include, objcopy):
    work = work.resolve()
    cc = shlex.split(compiler)
    if not cc:
        raise ValueError("empty AVR compiler command")
    notice_dir = os.environ.get("AVR_RUNTIME_NOTICE_DIR")
    packages = {} if notice_dir else installed_packages()
    subprocess.run([*cc, *flags, "-I", str(include), "-MD", "-MF", "program.d",
                    "-c", "program.c", "-o", "application.o"], cwd=work, check=True)
    subprocess.run([*cc, *flags, "application.o", "-Wl,-Map,program.map", "-o", "program.elf"],
                   cwd=work, check=True, env={**os.environ, "LC_ALL": "C"})
    subprocess.run([objcopy, "-j", ".text", "-j", ".data", "-O", "ihex", "program.elf", "program.hex"],
                   cwd=work, check=True)
    archiver = output([*cc, "-print-prog-name=ar"], work).decode().strip()
    receipt = {
        "schemaVersion": 1, "mcu": profile["mcu"], "avrConsole": console,
        "compiler": output([*cc, "--version"], work).decode().splitlines()[0],
        "archiver": output([archiver, "--version"], work).decode().splitlines()[0],
        "objcopy": output([objcopy, "--version"], work).decode().splitlines()[0],
        "distributorNotices": distributor_notices(work, notice_dir, packages),
        "linkInputs": firmware_inputs(work, profile["mcu"], archiver, packages),
        "compiledHeaders": included_headers(work),
        "artifacts": {name: digest((work / name).read_bytes())
                      for name in ("application.o", "program.c", "program.elf", "program.hex", "program.map")},
    }
    (work / "avr-runtime.json").write_text(json.dumps(receipt, indent=2) + "\n")


def verify_bundle(directory, contract, receipt):
    """Validate downloaded firmware using only the manifest, map and packaged bytes."""
    mcu = {"arduino-uno": "atmega328p", "arduino-nano": "atmega328p",
           "arduino-mega": "atmega2560", "atmega168p": "atmega168p"}[contract["profile"]]
    if receipt["schemaVersion"] != 1 or receipt["mcu"] != mcu:
        raise ValueError("AVR attribution does not identify this MCU")
    if receipt.get("avrConsole") != contract["avrConsole"]:
        raise ValueError("AVR console route differs from the catalog")
    for name in ("application.o", "program.c", "program.elf", "program.hex", "program.map"):
        if receipt["artifacts"][name] != digest((directory / name).read_bytes()):
            raise ValueError(f"AVR evidence does not match {name}")
    for package in ("avr-libc", "gcc-avr"):
        notice = "NOTICE." + package
        record = receipt["distributorNotices"][package]
        if record["notice"] != notice or record["sha256"] != digest((directory / notice).read_bytes()):
            raise ValueError(f"AVR distributor notice differs for {package}")
    archives, sections = map_inputs((directory / "program.map").read_text())
    linked = {record["mapPath"]: record for record in receipt["linkInputs"]}
    if len(linked) != len(receipt["linkInputs"]) or linked.keys() != archives.keys():
        raise ValueError("AVR link inputs differ from the published map")
    providers = {}
    for name, members in archives.items():
        entry = linked[name]
        filename = Path(name).name
        providers[filename] = entry["provider"]
        if not re.fullmatch("[0-9a-f]{64}", entry["sha256"]):
            raise ValueError("invalid AVR input digest")
        if filename.endswith(".a"):
            selected = entry["selectedMembers"]
            if (len(selected) != len(members) or {m["name"] for m in selected} != members or
                    any(not re.fullmatch("[0-9a-f]{64}", m["sha256"]) or
                        m["retainedSectionBytes"] != sections.get((name, m["name"]), {}) for m in selected)):
                raise ValueError(f"AVR archive members differ from the map for {filename}")
        elif entry["retainedSectionBytes"] != sections.get((name, ""), {}):
            raise ValueError(f"AVR linked object sections differ for {filename}")
        if filename == "application.o" and entry["sha256"] != receipt["artifacts"][filename]:
            raise ValueError("AVR linked application differs from the packaged object")
    if (providers.get("crt" + mcu + ".o") != "avr-libc" or providers.get("application.o") != "cowgol" or
            providers.get("libgcc.a") != "gcc-avr"):
        raise ValueError("missing AVR startup, application or compiler support")
    if not receipt["compiledHeaders"] or not (directory / "NOTICE.avr-headers").read_bytes().strip():
        raise ValueError("missing AVR header evidence")
