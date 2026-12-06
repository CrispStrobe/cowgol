#!/usr/bin/env python3
"""Use a verified, relocatable Cowgol desktop Cgen SDK.

This file is installed as bin/cowgol. It uses only the packaged native stages
and runtime; it never rebuilds a bootstrap or searches for a source checkout.
Package hashes establish consistency, not a signature of origin.
SPDX-License-Identifier: BSD-2-Clause
"""

import argparse
import hashlib
import json
import os
from pathlib import Path, PurePosixPath, PureWindowsPath
import platform
import re
import runpy
import selectors
import shlex
import shutil
import signal
import stat
import struct
import subprocess
import sys
import tempfile
import time

PRODUCT = "cowgol-desktop-cgen-sdk"
WINDOWS_LINK_INPUTS = "WINDOWS-LINK-INPUTS.json"
MAX_FILE_BYTES = 64 * 1024 * 1024
MAX_MANIFEST_BYTES = 4 * 1024 * 1024
MAX_PROCESS_OUTPUT = 8 * 1024 * 1024
PROCESS_TIMEOUT = 120
TOOLS = ("cowfe", "cowbe", "cowlink", "cowwrap")
COMMON_RUNTIME = ("brickwright-console.coh", "common-file.coh", "common.coh",
                  "fileio.coh", "malloc.coh", "strings.coh")
CGEN_RUNTIME = ("argv.coh", "brickwright.coh", "cowgol.coh", "file.coh",
                "malloc.coh", "cowgol.h")
C_FLAGS = ("-std=gnu99", "-O2", "-fno-strict-aliasing", "-fwrapv")
# bin/cowgol is a standalone installed script. Keep these in sync with the producer.
WINDOWS_PE_FLAGS = ("-mno-incremental-linker-compatible", "-Wl,/Brepro")


class SDKError(ValueError):
    pass


def architecture(value):
    if not isinstance(value, str):
        raise SDKError("desktop architecture must be a string")
    result = {"x86_64": "x86_64", "amd64": "x86_64",
              "aarch64": "aarch64", "arm64": "aarch64"}.get(value.lower())
    if result is None:
        raise SDKError(f"unsupported desktop architecture: {value}")
    return result


def no_duplicate_members(pairs):
    result = {}
    for key, value in pairs:
        if key in result:
            raise SDKError(f"duplicate JSON member: {key}")
        result[key] = value
    return result


def regular_file(path, *, limit=MAX_FILE_BYTES):
    path = Path(path)
    if path.is_symlink() or not path.is_file():
        raise SDKError(f"expected a regular file without a symlink: {path}")
    if not 0 < path.stat().st_size <= limit:
        raise SDKError(f"file has an invalid or excessive size: {path}")
    return path


def file_record(path):
    path = regular_file(path)
    content = path.read_bytes()
    return {"size": len(content), "sha256": hashlib.sha256(content).hexdigest(),
            "executable": bool(path.stat().st_mode & 0o111)}


def stage_filename(name, system):
    return name + ".exe" if system == "Windows" else name


def required_paths(system):
    result = {"bin/cowgol", "COPYING", "examples/helloworld.cow", "BUILD.json", "README.txt"}
    result.update("libexec/" + stage_filename(name, system) for name in TOOLS)
    if system == "Windows":
        result.add("libexec/cgen_pe.py")
    result.update("rt/" + name for name in COMMON_RUNTIME)
    result.update("rt/cgen/" + name for name in CGEN_RUNTIME)
    if system == "Linux":
        result.update(("libexec/host-cc.py", "licenses/COPYING.musl",
                       "licenses/COPYING.compiler-rt"))
    return result


def verify_native(path, system, arch):
    """Boundedly inspect a native executable; this does not execute it."""
    path = regular_file(path)
    arch = architecture(arch)
    if system == "Windows":
        if arch != "x86_64":
            raise SDKError("the Windows SDK requires AMD64 PE32+ executables")
        # Load the verifier shipped alongside this driver, including when a
        # source-tree caller inspects a different SDK. Avoid writing bytecode.
        driver = Path(__file__).resolve()
        helper = (driver.parents[1] / "libexec/cgen_pe.py" if driver.name == "cowgol"
                  else driver.with_name("cgen_pe.py"))
        checker = runpy.run_path(str(helper))
        checker["pe_x64"](path)
        return
    if not path.stat().st_mode & 0o111:
        raise SDKError(f"native program is not executable: {path}")
    data = path.read_bytes()
    if system == "Linux":
        if (len(data) < 64 or data[:7] != b"\x7fELF\x02\x01\x01" or
                struct.unpack_from("<HHI", data, 16) != (2, {"x86_64": 62, "aarch64": 183}[arch], 1)):
            raise SDKError("native program must be a static ELF64 executable for the SDK architecture")
        entry, offset = struct.unpack_from("<QQ", data, 24)
        header_size, size, count = struct.unpack_from("<HHH", data, 52)
        if (header_size != 64 or size != 56 or not 1 <= count <= 4096 or
                offset < 64 or offset + size * count > len(data)):
            raise SDKError("native ELF has an invalid program-header table")
        executable_entry = False
        for index in range(count):
            kind, flags, fileoff, address, _, filesz, memsz, alignment = struct.unpack_from(
                "<IIQQQQQQ", data, offset + index * size)
            if kind in (2, 3):
                raise SDKError("Linux SDK output must be static, without a dynamic loader or dependencies")
            if fileoff + filesz > len(data):
                raise SDKError("native ELF segment extends outside the image")
            if kind == 1:
                if filesz > memsz or alignment and alignment & (alignment - 1):
                    raise SDKError("native ELF has an invalid load segment")
                executable_entry |= bool(flags & 1 and filesz and address <= entry < address + filesz)
        if not executable_entry:
            raise SDKError("native ELF entry point is not in an executable load segment")
    elif system == "Darwin":
        if len(data) < 32 or data[:4] != b"\xcf\xfa\xed\xfe":
            raise SDKError("native program must be a thin little-endian Mach-O 64 executable")
        cpu, subtype, kind, count, command_bytes = struct.unpack_from("<IIIII", data, 4)
        expected_cpu = {"x86_64": 0x01000007, "aarch64": 0x0100000c}[arch]
        if cpu != expected_cpu or kind != 2 or (arch == "aarch64" and subtype & 0xffffff != 0):
            raise SDKError("native Mach-O has the wrong architecture or executable kind")
        if not 1 <= count <= 4096 or 32 + command_bytes > len(data):
            raise SDKError("native Mach-O has an invalid load-command table")
        end = 32 + command_bytes
        offset = 32
        entry = None
        executable_ranges = []
        libraries = []
        interpreters = 0
        versions = 0
        for _ in range(count):
            if offset + 8 > end:
                raise SDKError("truncated native Mach-O load command")
            command, size = struct.unpack_from("<II", data, offset)
            if size < 8 or size % 8 or offset + size > end:
                raise SDKError("invalid native Mach-O load command")
            if command == 0x19:  # LC_SEGMENT_64
                if size < 72:
                    raise SDKError("truncated native Mach-O segment")
                _, vmsize, fileoff, filesz, _, protection, sections = struct.unpack_from("<QQQQIII", data, offset + 24)
                if size != 72 + 80 * sections or fileoff + filesz > len(data) or filesz > vmsize:
                    raise SDKError("invalid native Mach-O segment extent")
                if protection & 4 and filesz:
                    executable_ranges.append((fileoff, fileoff + filesz))
            elif command == 0x80000028:  # LC_MAIN
                if size != 24 or entry is not None:
                    raise SDKError("invalid native Mach-O entry command")
                entry = struct.unpack_from("<Q", data, offset + 8)[0]
            elif command in (0xC, 0x80000018, 0x8000001f, 0x20, 0x80000023):
                if size < 24:
                    raise SDKError("truncated native Mach-O library command")
                name_offset = struct.unpack_from("<I", data, offset + 8)[0]
                if not 24 <= name_offset < size:
                    raise SDKError("invalid native Mach-O library name")
                name_bytes = data[offset + name_offset:offset + size]
                if b"\0" not in name_bytes:
                    raise SDKError("unterminated native Mach-O library name")
                name = name_bytes.split(b"\0", 1)[0]
                if name not in (b"/usr/lib/libSystem.B.dylib", b"/usr/lib/libSystem.dylib"):
                    raise SDKError("Apple Cgen output has a non-system runtime dependency")
                libraries.append(name)
            elif command == 0xE:  # LC_LOAD_DYLINKER
                if size < 16:
                    raise SDKError("truncated native Mach-O interpreter command")
                name_offset = struct.unpack_from("<I", data, offset + 8)[0]
                if not 12 <= name_offset < size:
                    raise SDKError("invalid native Mach-O interpreter name")
                name_bytes = data[offset + name_offset:offset + size]
                if b"\0" not in name_bytes or name_bytes.split(b"\0", 1)[0] != b"/usr/lib/dyld":
                    raise SDKError("Apple Cgen output requires the system dynamic loader")
                interpreters += 1
            elif command == 0x32:  # LC_BUILD_VERSION
                if size < 24:
                    raise SDKError("truncated native Mach-O platform command")
                target, _, _, tools = struct.unpack_from("<IIII", data, offset + 8)
                if target != 1 or size != 24 + tools * 8:
                    raise SDKError("native Mach-O must target macOS")
                versions += 1
            elif command == 0x24:  # LC_VERSION_MIN_MACOSX
                if size != 16:
                    raise SDKError("invalid native Mach-O macOS version command")
                versions += 1
            elif command in (0x25, 0x2F, 0x30):
                raise SDKError("native Mach-O must target macOS")
            elif command in (0x8000001c, 0x27):  # LC_RPATH, LC_DYLD_ENVIRONMENT
                raise SDKError("Apple Cgen output must not set runtime search paths or loader environment")
            offset += size
        if offset != end or entry is None or not any(lo <= entry < hi for lo, hi in executable_ranges):
            raise SDKError("native Mach-O entry point or load-command extent is invalid")
        if not libraries or interpreters != 1 or versions != 1:
            raise SDKError("Apple Cgen output requires its declared system loader, runtime and macOS version")
    else:
        raise SDKError(f"unsupported desktop system: {system}")


def require_native_windows_x64():
    import ctypes
    from ctypes import wintypes

    process, native = wintypes.USHORT(), wintypes.USHORT()
    if not ctypes.windll.kernel32.IsWow64Process2(
            wintypes.HANDLE(-1), ctypes.byref(process), ctypes.byref(native)):
        raise ctypes.WinError()
    if process.value != 0 or native.value != 0x8664:
        raise SDKError("the Windows SDK requires native x64 Python on a Windows x64 host")


def copied_sources(system):
    paths = {"bin/cowgol": "scripts/desktop-sdk-driver.py", "COPYING": "COPYING",
             "examples/helloworld.cow": "examples/helloworld.cow"}
    paths.update(("rt/" + name, "rt/" + name) for name in COMMON_RUNTIME)
    paths.update(("rt/cgen/" + name, "rt/cgen/" + name) for name in CGEN_RUNTIME)
    if system == "Windows":
        paths["libexec/cgen_pe.py"] = "scripts/cgen_pe.py"
    if system == "Linux":
        paths["libexec/host-cc.py"] = "scripts/host-cc.py"
        paths.update(("licenses/" + name, "rt/cgen-host/" + name)
                     for name in ("COPYING.musl", "COPYING.compiler-rt"))
    return paths


def verify_build_record(root, manifest, inventory):
    build = json.loads(regular_file(root / "BUILD.json", limit=MAX_MANIFEST_BYTES).read_text(encoding="utf-8"),
                       object_pairs_hook=no_duplicate_members)
    if (not isinstance(build, dict) or type(build.get("schemaVersion")) is not int or build["schemaVersion"] != 1 or
            build.get("source") != manifest["source"] or build.get("provider") != manifest["provider"]):
        raise SDKError("desktop SDK build identity disagrees with its manifest")
    rows = build.get("sourceFiles")
    if not isinstance(rows, list) or not 1 <= len(rows) <= 20000:
        raise SDKError("desktop SDK build record lacks its source inventory")
    sources = {}
    for row in rows:
        if not isinstance(row, dict):
            raise SDKError("invalid desktop SDK source record")
        name = row.get("path")
        if (not isinstance(name, str) or not name or name.startswith("/") or
                "\\" in name or str(PurePosixPath(name)) != name or
                any(part in (".", "..") for part in PurePosixPath(name).parts) or
                any(ord(character) < 32 for character in name) or name in sources or
                type(row.get("size")) is not int or row["size"] < 0 or
                any(not isinstance(row.get(key), str) or not re.fullmatch(pattern, row[key])
                    for key, pattern in (("sha256", r"[0-9a-f]{64}"), ("gitBlob", r"[0-9a-f]{40}")))):
            raise SDKError("invalid or duplicate desktop SDK source identity")
        sources[name] = row
    for payload, original in copied_sources(manifest["host"]["system"]).items():
        source = sources.get(original)
        content = (root / payload).read_bytes()
        blob = hashlib.sha1(b"blob " + str(len(content)).encode() + b"\0" + content).hexdigest()
        if (source is None or any(source[key] != inventory[payload][key] for key in ("size", "sha256")) or
                source["gitBlob"] != blob):
            raise SDKError(f"desktop SDK copied payload disagrees with its source record: {payload}")
    points = build.get("bootstrapFixedPoints")
    if not isinstance(points, list) or len(points) != len(TOOLS):
        raise SDKError("desktop SDK requires four recorded bootstrap fixed points")
    stages = set()
    for point in points:
        if not isinstance(point, dict) or point.get("stage") not in TOOLS or point["stage"] in stages:
            raise SDKError("invalid or duplicate desktop SDK bootstrap stage")
        stage = point["stage"]
        stages.add(stage)
        name = "bootstrap/" + ("cowwrap.bootstrap.c" if stage == "cowwrap" else stage + "-cgen.bootstrap.c")
        if (point.get("ncgenEqualsNncgenEqualsBootstrap") is not True or name not in sources or
                point.get("sha256") != sources[name]["sha256"]):
            raise SDKError("desktop SDK bootstrap record disagrees with its source inventory")
        if manifest["host"]["system"] == "Windows":
            image = inventory["libexec/" + stage + ".exe"]
            if point.get("executableSha256") != image["sha256"]:
                raise SDKError(f"packaged {stage} differs from its final Windows generation")


def load_symbol_evidence_version(stage, inputs):
    if "loadSymbolEvidenceVersion" not in inputs:
        return None
    version = inputs["loadSymbolEvidenceVersion"]
    if type(version) is not int or version != 1:
        raise SDKError(f"{stage}: unsupported load symbol evidence version")
    return version


def stage_link_evidence(stage, image_hash, inputs):
    """Check the recorded LINK identities without requiring the producer's SDK to be installed."""
    def valid_sha256(value):
        return isinstance(value, str) and re.fullmatch(r"[0-9a-f]{64}", value) is not None

    if not isinstance(inputs, dict) or inputs.get("executableSha256") != image_hash:
        raise SDKError(f"{stage}: missing link audit or audited PE differs from the packaged stage")
    evidence_version = load_symbol_evidence_version(stage, inputs)
    linker = inputs.get("linker")
    if not isinstance(linker, dict) or not isinstance(linker.get("path"), str):
        raise SDKError(f"{stage}: missing Microsoft LINK identity")
    path = PureWindowsPath(linker["path"])
    version = linker.get("version")
    if (not path.is_absolute() or path.name.lower() != "link.exe" or not isinstance(version, str)
            or not re.fullmatch(r"Microsoft \(R\) Incremental Linker Version \d+(?:\.\d+)+", version, re.I)
            or not valid_sha256(linker.get("sha256"))):
        raise SDKError(f"{stage}: invalid Microsoft LINK identity")
    if not all(valid_sha256(inputs.get(key)) for key in ("traceSha256", "mapSha256")):
        raise SDKError(f"{stage}: missing link trace or map digest")
    if not isinstance(inputs.get("coverage"), str) or not inputs["coverage"].strip():
        raise SDKError(f"{stage}: missing member coverage")
    archives = inputs.get("libraries")
    if not isinstance(archives, list) or not archives:
        raise SDKError(f"{stage}: missing audited libraries")
    paths = set()
    observations = set()
    for archive in archives:
        if not isinstance(archive, dict) or not isinstance(archive.get("path"), str):
            raise SDKError(f"{stage}: invalid audited library")
        path = PureWindowsPath(archive["path"])
        kinds = archive.keys() & {"loadedMembers", "mappedMembers"}
        if (not path.is_absolute() or path.suffix.lower() not in (".lib", ".a") or path in paths
                or not valid_sha256(archive.get("sha256")) or not kinds):
            raise SDKError(f"{stage}: invalid audited library identity or observation kind")
        if evidence_version is None and archive.keys() & {"loadedSymbolOffsets", "mapSymbolTraceAliases"}:
            raise SDKError(f"{stage}: load symbol evidence is missing its version")
        paths.add(path)
        for kind in kinds:
            members = archive[kind]
            if (not isinstance(members, list) or not members
                    or not all(isinstance(member, str) and member.strip() for member in members)):
                raise SDKError(f"{stage}: empty or invalid {kind} for {path}")
        observations.update(kinds)
    return {"linkerSha256": linker["sha256"], "libraryCount": len(paths),
            "memberEvidence": "+".join(sorted(observations))}


def verify_windows_link_inputs(root, source, inventory):
    link_inputs = json.loads((root / WINDOWS_LINK_INPUTS).read_bytes(), object_pairs_hook=no_duplicate_members)
    if (not isinstance(link_inputs, dict) or link_inputs.keys() != {"schemaVersion", "source", "stages"}
            or type(link_inputs["schemaVersion"]) is not int or link_inputs["schemaVersion"] != 1
            or link_inputs["source"] != source or link_inputs["source"].get("dirty") is not False
            or not isinstance(link_inputs["stages"], dict) or link_inputs["stages"].keys() != set(TOOLS)):
        raise SDKError("Windows SDK link inventory requires the packaged source and all four stages")
    for stage, inputs in link_inputs["stages"].items():
        stage_link_evidence(stage, inventory[f"libexec/{stage}.exe"]["sha256"], inputs)


def verify_package(root, *, check_host=True):
    root = Path(root).resolve(strict=True)
    manifest_path = regular_file(root / "manifest.json", limit=MAX_MANIFEST_BYTES)
    manifest = json.loads(manifest_path.read_text(encoding="utf-8"), object_pairs_hook=no_duplicate_members)
    if (not isinstance(manifest, dict) or type(manifest.get("schemaVersion")) is not int or
            manifest["schemaVersion"] != 1 or manifest.get("product") != PRODUCT):
        raise SDKError("unsupported desktop SDK manifest")
    source = manifest.get("source")
    if (not isinstance(source, dict) or source.get("dirty") is not False or
            any(not isinstance(source.get(key), str) or not re.fullmatch(r"[0-9a-f]{40}", source[key])
                for key in ("commit", "tree"))):
        raise SDKError("desktop SDK requires a clean source commit and tree identity")
    host = manifest.get("host")
    if not isinstance(host, dict) or host.get("system") not in ("Linux", "Darwin", "Windows") or not isinstance(host.get("architecture"), str):
        raise SDKError("desktop SDK has an unsupported host identity")
    system, arch = host["system"], architecture(host["architecture"])
    if system == "Windows" and arch != "x86_64":
        raise SDKError("the Windows SDK requires x86_64")
    if check_host and (platform.system() != system or architecture(platform.machine()) != arch):
        raise SDKError(f"desktop SDK host mismatch: requires {system}/{arch}, observed {platform.system()}/{platform.machine()}")
    if check_host and system == "Windows":
        require_native_windows_x64()
    provider = manifest.get("provider")
    expected_profile = {"Linux": "clang-lld-static-musl", "Darwin": "apple-clang",
                        "Windows": "windows-clang-msvc"}[system]
    if (not isinstance(provider, dict) or provider.get("profile") != expected_profile or
            "architecture" in provider and architecture(provider["architecture"]) != arch):
        raise SDKError("desktop SDK provider profile does not match its host")
    rows = manifest.get("files")
    if not isinstance(rows, list) or not 1 <= len(rows) <= 4096:
        raise SDKError("desktop SDK file inventory is missing or excessive")
    inventory = {}
    for row in rows:
        if not isinstance(row, dict):
            raise SDKError("invalid desktop SDK file record")
        name = row.get("path")
        if (not isinstance(name, str) or not re.fullmatch(r"[A-Za-z0-9._/-]+", name) or
                name.startswith("/") or str(PurePosixPath(name)) != name or
                any(part in (".", "..") for part in PurePosixPath(name).parts) or
                name == "manifest.json" or name in inventory):
            raise SDKError(f"invalid or duplicate desktop SDK path: {name}")
        if (type(row.get("size")) is not int or not 0 < row["size"] <= MAX_FILE_BYTES or
                not isinstance(row.get("sha256"), str) or not re.fullmatch(r"[0-9a-f]{64}", row["sha256"]) or
                type(row.get("executable")) is not bool):
            raise SDKError(f"invalid desktop SDK file identity: {name}")
        inventory[name] = row
    has_link_inputs = WINDOWS_LINK_INPUTS in inventory
    if has_link_inputs and system != "Windows":
        raise SDKError("Windows link inventory requires a Windows SDK")
    missing = required_paths(system) - inventory.keys()
    if missing:
        raise SDKError("desktop SDK omits required payloads: " + ", ".join(sorted(missing)))
    windows_stages = {"libexec/" + name + ".exe" for name in TOOLS}
    actual = set()
    for directory, directories, filenames in os.walk(root, followlinks=False):
        for name in directories:
            if (Path(directory) / name).is_symlink():
                raise SDKError("desktop SDK must not contain symlinked directories")
        for name in filenames:
            path = Path(directory) / name
            if path == manifest_path:
                continue
            relative = path.relative_to(root).as_posix()
            actual.add(relative)
            if relative not in inventory:
                raise SDKError(f"desktop SDK contains an unlisted file: {relative}")
            expected = {key: inventory[relative][key] for key in ("size", "sha256", "executable")}
            record = file_record(path)
            if system == "Windows":
                # ZIP executable roles survive ordinary Windows extraction even
                # though NTFS does not expose POSIX executable permission bits.
                record["executable"] = relative == "bin/cowgol" or relative in windows_stages
            if record != expected:
                raise SDKError(f"desktop SDK payload identity differs: {relative}")
    if actual != inventory.keys():
        raise SDKError("desktop SDK inventory refers to absent files")
    verify_build_record(root, manifest, inventory)
    if has_link_inputs:
        verify_windows_link_inputs(root, source, inventory)
    if not inventory["bin/cowgol"]["executable"]:
        raise SDKError("desktop SDK entrypoint is not executable")
    for name in TOOLS:
        verify_native(root / "libexec" / stage_filename(name, system), system, arch)
    return manifest


def named_input(path):
    path = Path(path)
    if any(ord(character) < 32 or ord(character) == 127 for character in str(path)):
        raise SDKError("source and output paths must not contain control characters")
    path = path.resolve(strict=True)
    if any(ord(character) < 32 or ord(character) == 127 for character in str(path)) or not path.is_file():
        raise SDKError(f"input must be a regular named file: {path}")
    return path


def check_destination(output, root, inputs=()):
    output = Path(output).absolute()
    if any(ord(character) < 32 or ord(character) == 127 for character in str(output)):
        raise SDKError("source and output paths must not contain control characters")
    if output.is_symlink() or output.exists() and (not output.is_file() or output.stat().st_nlink != 1):
        raise SDKError("output must be a regular file without symlink or hardlink aliases")
    resolved = output.resolve()
    if resolved.is_relative_to(Path(root).resolve()):
        raise SDKError("output must not overwrite the desktop SDK")
    for original in inputs:
        original = Path(original)
        if (resolved == original.resolve() or
                original.is_dir() and resolved.is_relative_to(original.resolve()) or
                output.exists() and original.exists() and output.samefile(original)):
            raise SDKError(f"output must not overwrite an input or provider: {original}")
    for parent in output.parents:
        if parent.exists() and not parent.is_dir():
            raise SDKError("output parent must be a directory")
    return output


def process_environment():
    environment = dict(os.environ)
    # These variables can inject extra compiler arguments or create secondary
    # outputs independently of our staged argv. Neither is an SDK option.
    for name in ("CPATH", "C_INCLUDE_PATH", "CPLUS_INCLUDE_PATH", "OBJC_INCLUDE_PATH",
                 "LIBRARY_PATH", "COMPILER_PATH", "GCC_EXEC_PREFIX", "CCC_OVERRIDE_OPTIONS",
                 "CLANG_CONFIG_FILE_USER_DIR", "CLANG_CONFIG_FILE_SYSTEM_DIR",
                 "DEPENDENCIES_OUTPUT", "SUNPRO_DEPENDENCIES", "CC_LOG_DIAGNOSTICS_FILE",
                 "CC_PRINT_OPTIONS_FILE", "CC_PRINT_HEADERS_FILE", "CC_PRINT_PROC_STAT_FILE",
                 "SDKROOT", "MACOSX_DEPLOYMENT_TARGET"):
        environment.pop(name, None)
    if os.name == "nt":
        # Keep INCLUDE, LIB and PATH from the selected VS development shell.
        for name in ("CL", "_CL_", "LINK", "_LINK_"):
            environment.pop(name, None)
    return environment


def report_process(command, code, stdout, stderr):
    if stderr:
        sys.stderr.buffer.write(stderr)
    if code:
        if stdout:
            sys.stderr.buffer.write(stdout)
        raise SDKError(f"{Path(str(command[0])).name} exited with status {code}")
    return bytes(stdout)


def set_windows_job_kill_on_close(kernel, job):
    import ctypes
    from ctypes import wintypes

    class BasicLimits(ctypes.Structure):
        _fields_ = [("PerProcessUserTimeLimit", ctypes.c_int64), ("PerJobUserTimeLimit", ctypes.c_int64),
                    ("LimitFlags", wintypes.DWORD), ("MinimumWorkingSetSize", ctypes.c_size_t),
                    ("MaximumWorkingSetSize", ctypes.c_size_t), ("ActiveProcessLimit", wintypes.DWORD),
                    ("Affinity", ctypes.c_size_t), ("PriorityClass", wintypes.DWORD),
                    ("SchedulingClass", wintypes.DWORD)]

    class ExtendedLimits(ctypes.Structure):
        _fields_ = [("BasicLimitInformation", BasicLimits), ("IoInfo", ctypes.c_uint64 * 6),
                    ("ProcessMemoryLimit", ctypes.c_size_t), ("JobMemoryLimit", ctypes.c_size_t),
                    ("PeakProcessMemoryUsed", ctypes.c_size_t), ("PeakJobMemoryUsed", ctypes.c_size_t)]

    # Win32 requires the extended structure for JOB_OBJECT_LIMIT_KILL_ON_JOB_CLOSE.
    # Only the SDK driver holds a handle to this unnamed, non-inheritable job.
    limits = ExtendedLimits()
    limits.BasicLimitInformation.LimitFlags = 0x2000
    kernel.SetInformationJobObject.argtypes = (wintypes.HANDLE, ctypes.c_int, ctypes.c_void_p, wintypes.DWORD)
    if not kernel.SetInformationJobObject(job, 9, ctypes.byref(limits), ctypes.sizeof(limits)):
        raise ctypes.WinError(ctypes.get_last_error())


def windows_run(command, cwd, timeout):
    """Place the compiler and its children in one terminable Windows job."""
    import ctypes
    from ctypes import wintypes

    kernel = ctypes.WinDLL("kernel32", use_last_error=True)
    kernel.CreateJobObjectW.argtypes = (ctypes.c_void_p, wintypes.LPCWSTR)
    kernel.CreateJobObjectW.restype = wintypes.HANDLE
    kernel.AssignProcessToJobObject.argtypes = (wintypes.HANDLE, wintypes.HANDLE)
    kernel.TerminateJobObject.argtypes = (wintypes.HANDLE, wintypes.UINT)
    kernel.CloseHandle.argtypes = (wintypes.HANDLE,)
    job = kernel.CreateJobObjectW(None, None)
    if not job:
        raise ctypes.WinError(ctypes.get_last_error())

    # A child can otherwise start its linker before the parent assigns it to
    # the job. The isolated Python launcher waits for assignment on stdin.
    gate = ("import subprocess, sys; "
            "sys.exit(subprocess.call(sys.argv[1:], stdin=subprocess.DEVNULL) "
            "if sys.stdin.buffer.read(1) == b'x' else 1)")
    launcher = [sys.executable, "-I", "-S", "-c", gate, *map(str, command)]
    deadline = time.monotonic() + timeout
    try:
        set_windows_job_kill_on_close(kernel, job)
        # Regular temporary files also work for children inheriting stdout or
        # stderr after a compiler exits. Do not depend on pipe EOF for cleanup.
        with tempfile.TemporaryFile() as stdout, tempfile.TemporaryFile() as stderr:
            process = subprocess.Popen(launcher, cwd=cwd, env=process_environment(),
                                       stdin=subprocess.PIPE, stdout=stdout, stderr=stderr)
            try:
                if not kernel.AssignProcessToJobObject(job, int(process._handle)):
                    raise ctypes.WinError(ctypes.get_last_error())
                process.stdin.write(b"x")
                process.stdin.close()
                while True:
                    if os.fstat(stdout.fileno()).st_size + os.fstat(stderr.fileno()).st_size > MAX_PROCESS_OUTPUT:
                        raise SDKError("compiler diagnostics exceeded the output limit")
                    remaining = deadline - time.monotonic()
                    if remaining <= 0:
                        raise SDKError(f"compiler process exceeded {timeout:g} seconds")
                    try:
                        code = process.wait(timeout=min(remaining, 0.05))
                        break
                    except subprocess.TimeoutExpired:
                        pass
            finally:
                try:
                    if not kernel.TerminateJobObject(job, 1):
                        raise ctypes.WinError(ctypes.get_last_error())
                finally:
                    process.kill()  # Also handles a launcher whose assignment failed.
                    process.stdin.close()
                    process.wait(timeout=5)
            stdout.seek(0)
            stderr.seek(0)
            out = stdout.read(MAX_PROCESS_OUTPUT + 1)
            err = stderr.read(max(0, MAX_PROCESS_OUTPUT + 1 - len(out)))
            if len(out) + len(err) > MAX_PROCESS_OUTPUT:
                raise SDKError("compiler diagnostics exceeded the output limit")
            return report_process(command, code, out, err)
    finally:
        kernel.CloseHandle(job)


def run(command, *, cwd, timeout=PROCESS_TIMEOUT):
    """Capture complete bounded diagnostics and reap this invocation's group."""
    if os.name == "nt":
        return windows_run(command, cwd, timeout)
    process = subprocess.Popen([str(word) for word in command], cwd=cwd,
                          stdin=subprocess.DEVNULL, stdout=subprocess.PIPE,
                          stderr=subprocess.PIPE, start_new_session=True,
                          env=process_environment())
    buffers = {"stdout": bytearray(), "stderr": bytearray()}
    deadline = time.monotonic() + timeout
    try:
        with selectors.DefaultSelector() as selector:
            selector.register(process.stdout, selectors.EVENT_READ, "stdout")
            selector.register(process.stderr, selectors.EVENT_READ, "stderr")
            while selector.get_map():
                remaining = deadline - time.monotonic()
                if remaining <= 0:
                    raise SDKError(f"compiler process exceeded {timeout:g} seconds")
                for key, _ in selector.select(min(remaining, 0.1)):
                    block = os.read(key.fileobj.fileno(), 65536)
                    if not block:
                        selector.unregister(key.fileobj)
                        continue
                    buffers[key.data].extend(block)
                    if sum(map(len, buffers.values())) > MAX_PROCESS_OUTPUT:
                        raise SDKError("compiler diagnostics exceeded the output limit")
            remaining = deadline - time.monotonic()
            if remaining <= 0:
                raise SDKError(f"compiler process exceeded {timeout:g} seconds")
            code = process.wait(timeout=remaining)
        return report_process(command, code, buffers["stdout"], buffers["stderr"])
    finally:
        # Kill descendants too, including a provider that exited while a
        # child retained one of its pipes. Each invocation has its own group.
        try:
            reap_process(process)
        finally:
            process.stdout.close()
            process.stderr.close()


def reap_process(process):
    try:
        try:
            os.killpg(process.pid, signal.SIGKILL)
        except ProcessLookupError:
            pass
        except PermissionError:
            # Preserve the established Darwin exited-group race contract.
            if process.poll() is None:
                raise
            try:
                os.killpg(process.pid, 0)
            except ProcessLookupError:
                pass
            else:
                raise
    finally:
        # Never let Popen.__exit__ wait indefinitely on a refused group kill.
        # A denied live/surviving group remains an error; reap our direct child
        # where possible without converting that failure into a pass.
        if process.poll() is None:
            try:
                process.kill()
            except ProcessLookupError:
                pass
        process.wait(timeout=5)


def explicit_compiler(value):
    words = [value] if Path(value).is_file() else shlex.split(value)
    if len(words) != 1 or not shutil.which(words[0]):
        raise SDKError("--cc must name one installed compiler executable, without flags")
    return [str(Path(shutil.which(words[0])).absolute())]


def parse_frontend_inputs(stdout, source, cwd):
    opened = []
    for line in stdout.splitlines():
        line = line.lstrip(b" ")
        if line.startswith(b"> "):
            name = Path(os.fsdecode(line[2:]))
            opened.append(named_input(name if name.is_absolute() else Path(cwd) / name))
    if source not in opened:
        raise SDKError("Cowgol frontend did not report its opened source files")
    return list(dict.fromkeys(opened))


def describe_linux_provider(command, cwd, arch):
    provider = json.loads(run(command + ["--describe"], cwd=cwd), object_pairs_hook=no_duplicate_members)
    if (not isinstance(provider, dict) or provider.get("profile") != "clang-lld-static-musl" or
            architecture(provider.get("architecture")) != arch):
        raise SDKError("installed Linux provider does not match the SDK contract")
    paths = []
    for group, names in (("providerInputs", {"clang", "lld"}),
                         ("runtimeInputs", {"crt1.o", "crti.o", "libc.a", "crtn.o", "compiler-rt"}),
                         ("headerTrees", {"musl", "clang"})):
        rows = provider.get(group)
        if (not isinstance(rows, list) or len(rows) != len(names) or
                any(not isinstance(row, dict) for row in rows) or
                {row.get("name") for row in rows} != names):
            raise SDKError("installed Linux provider has an incomplete input inventory")
        for row in rows:
            value = row.get("path")
            if not isinstance(value, str) or not Path(value).is_absolute():
                raise SDKError("installed Linux provider input must have an absolute path")
            path = Path(value).resolve(strict=True)
            if (group == "headerTrees" and not path.is_dir() or
                    group != "headerTrees" and not path.is_file()):
                raise SDKError("installed Linux provider input has the wrong file type")
            paths.append(path)
    return provider, paths


def describe_apple_sdk(cwd):
    """Select the installed macOS SDK without trusting ambient SDKROOT."""
    command = ["/usr/bin/xcrun", "--sdk", "macosx"]
    value = run(command + ["--show-sdk-path"], cwd=cwd).decode("utf-8").strip()
    path = Path(value)
    if (not path.is_absolute() or not path.is_dir() or
            any(ord(character) < 32 or ord(character) == 127 for character in value)):
        raise SDKError("Apple SDK selection must name an installed absolute SDK directory")
    path = path.resolve(strict=True)
    version = run(command + ["--show-sdk-version"], cwd=cwd).decode("utf-8").strip()
    if not version or any(ord(character) < 32 or ord(character) == 127 for character in version):
        raise SDKError("selected Apple SDK has no valid version identity")
    settings = []
    for name in ("SDKSettings.json", "SDKSettings.plist"):
        item = path / name
        if item.exists() or item.is_symlink():
            record = file_record(regular_file(item, limit=MAX_MANIFEST_BYTES))
            settings.append({"name": name, "size": record["size"], "sha256": record["sha256"]})
    if not settings:
        raise SDKError("selected Apple SDK has no settings identity")
    # This records selection/version/settings, not every installed SDK byte.
    return {"path": str(path), "version": version, "settings": settings}


def compile_source(root, manifest, source, destination, *, emit="native", includes=(), cc=None):
    root = Path(root).resolve()
    source = named_input(source)
    destination = check_destination(destination, root, (source,))
    package_identity = file_record(root / "manifest.json")
    inputs = [source]
    protected = [named_input(sys.executable)]
    live_provider = None
    live_sdk = None
    system, arch = manifest["host"]["system"], architecture(manifest["host"]["architecture"])
    selected = None
    if emit == "native":
        if cc is not None:
            selected = explicit_compiler(cc)
            inputs.append(named_input(selected[0]))
        elif system == "Linux":
            selected = [sys.executable, str(root / "libexec/host-cc.py")]
        elif system == "Windows":
            raise SDKError("Windows SDK native output requires explicit --cc clang")
        else:
            raise SDKError("Apple SDK native output requires explicit --cc /usr/bin/clang")
        check_destination(destination, root, inputs + protected)
        if system == "Darwin":
            selected = selected + ["--no-default-config"]
            version = run(selected + ["--version"], cwd=source.parent).decode("utf-8", errors="replace")
            target = re.search(r"^Target:\s+(\S+)", version, re.MULTILINE)
            if "Apple clang version" not in version or target is None or "-apple-" not in target[1] or architecture(target[1].split("-", 1)[0]) != arch:
                raise SDKError("Apple SDK requires native Apple Clang as its explicit provider")
            live_sdk = describe_apple_sdk(source.parent)
            protected.append(Path(live_sdk["path"]))
            check_destination(destination, root, inputs + protected)
            selected += ["-isysroot", live_sdk["path"]]
        elif system == "Windows":
            selected += ["--no-default-config"]
            version = run(selected + ["--version"], cwd=source.parent)
            if not re.search(rb"^clang version ", version, re.MULTILINE) or not re.search(
                    rb"^Target:\s+x86_64-[^-\s]+-windows-msvc[0-9.]*\s*$", version, re.MULTILINE):
                raise SDKError("Windows SDK requires Clang targeting x86_64 Windows MSVC")
            selected.extend(WINDOWS_PE_FLAGS)
    destination.parent.mkdir(parents=True, exist_ok=True)
    with tempfile.TemporaryDirectory(prefix=".cowgol-sdk-", dir=destination.parent) as directory:
        work = Path(directory)
        if emit == "native" and system == "Linux" and cc is None:
            live_provider, provider_paths = describe_linux_provider(selected, work, arch)
            protected.extend(provider_paths)
            check_destination(destination, root, inputs + protected)
        paths = [source.parent] + [Path(path).resolve(strict=True) for path in includes] + [root / "rt/cgen", root / "rt"]
        if any(not path.is_dir() for path in paths):
            raise SDKError("include paths must name existing directories")
        if any(any(ord(character) < 32 or ord(character) == 127 for character in str(path)) for path in paths):
            raise SDKError("include paths must not contain control characters")
        flags = ["-I" + path.as_posix() + "/" for path in reversed(list(dict.fromkeys(paths)))]
        cob, coo, generated = (work / ("program." + suffix) for suffix in ("cob", "coo", "c"))
        stages = {name: root / "libexec" / stage_filename(name, system) for name in TOOLS}
        stdout = run([stages["cowfe"], *flags, source, cob], cwd=work)
        inputs.extend(parse_frontend_inputs(stdout, source, work))
        check_destination(destination, root, inputs + protected)
        identities = {path: hashlib.sha256(path.read_bytes()).hexdigest() for path in inputs}
        run([stages["cowbe"], cob, coo], cwd=work)
        run([stages["cowlink"], "-o", generated, coo], cwd=work)
        content = regular_file(generated).read_bytes()
        marker = b'#include "cowgol.h"\n'
        if not content.startswith(marker):
            raise SDKError("unexpected Cgen output: missing runtime include")
        license_text = (root / "COPYING").read_bytes().replace(b"*/", b"* /")
        content = (b"/* Generated by the packaged Cowgol Cgen compiler. Runtime license:\n" + license_text +
                   b"\n*/\n" + (root / "rt/cgen/cowgol.h").read_bytes() + b"\n" + content[len(marker):])
        generated.write_bytes(content)
        if emit == "c":
            candidate = generated
            candidate.chmod(0o644)
        else:
            candidate = work / stage_filename("program", system)
            run([*selected, *C_FLAGS, generated, "-o", candidate], cwd=work)
            verify_native(candidate, system, arch)
        for path, digest in identities.items():
            if hashlib.sha256(path.read_bytes()).hexdigest() != digest:
                raise SDKError(f"input or provider changed during compilation: {path}")
        if file_record(root / "manifest.json") != package_identity:
            raise SDKError("desktop SDK manifest changed during compilation")
        verify_package(root)
        if live_provider is not None and describe_linux_provider(selected, work, arch)[0] != live_provider:
            raise SDKError("installed Linux provider changed during compilation")
        if live_sdk is not None and describe_apple_sdk(work) != live_sdk:
            raise SDKError("selected Apple SDK changed during compilation")
        check_destination(destination, root, inputs + protected)
        candidate.replace(destination)
    return destination


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("source", nargs="?", type=Path)
    parser.add_argument("-o", "--output", type=Path)
    parser.add_argument("--emit", choices=("c", "native"), default="native")
    parser.add_argument("-I", "--include", action="append", type=Path, default=[])
    parser.add_argument("--cc", help="explicit compiler executable (required for Windows and Apple native output)")
    select = parser.add_mutually_exclusive_group()
    select.add_argument("--verify", action="store_true", help="verify every packaged file and native host")
    select.add_argument("--describe", action="store_true", help="print the validated SDK manifest")
    args = parser.parse_args(argv)
    if (args.verify or args.describe) and (args.source is not None or args.output is not None or args.include or args.cc):
        parser.error("--verify/--describe cannot be combined with compilation options")
    if not (args.verify or args.describe) and (args.source is None or args.output is None):
        parser.error("source and --output are required for compilation")
    try:
        root = Path(__file__).resolve().parents[1]
        manifest = verify_package(root)
        if args.describe:
            print(json.dumps(manifest, indent=2))
        elif args.verify:
            print(f"Verified {PRODUCT} for {manifest['host']['system']}/{manifest['host']['architecture']}")
        else:
            compile_source(root, manifest, args.source, args.output, emit=args.emit,
                           includes=args.include, cc=args.cc)
        return 0
    except (OSError, ValueError, KeyError, TypeError, subprocess.SubprocessError) as error:
        print(f"cowgol SDK: {error}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main())
