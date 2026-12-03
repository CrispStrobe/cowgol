"""Strict identities for the explicit Apple Clang Cgen qualification provider.

This selects no default provider and does not redistribute an Apple SDK.
SPDX-License-Identifier: BSD-2-Clause
"""

import hashlib
import os
from pathlib import Path
import platform
import struct
import subprocess


CPU_TYPES = {"x86_64": 0x01000007, "arm64": 0x0100000C}
RUNNER_ARCHES = {"x86_64": "X64", "arm64": "ARM64"}


def digest(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def validate_host(expected, host, *, require_runner=False):
    if expected not in CPU_TYPES:
        raise ValueError(f"unsupported Apple Cgen architecture: {expected}")
    if host["system"] != "Darwin" or host["architecture"] != expected:
        raise ValueError(f"native Apple host mismatch: expected Darwin/{expected}, observed {host}")
    runner = host.get("runnerArchitecture")
    if (require_runner or runner) and runner != RUNNER_ARCHES[expected]:
        raise ValueError(f"runner architecture mismatch: {host}")
    if host.get("translated") not in ("", "0"):
        raise ValueError(f"translated or unknown process architecture: {host}")
    return host


def command_output(command):
    result = subprocess.run(command, capture_output=True, check=True, text=True, timeout=30)
    return result.stdout.strip()


def apple_provider(expected, *, require_runner=False, cc=None):
    host = {"system": platform.system(), "architecture": platform.machine().lower(),
            "release": platform.release(), "runnerArchitecture": os.environ.get("RUNNER_ARCH")}
    # Reject a non-Apple host before looking for any Apple executable.
    if host["system"] != "Darwin" or host["architecture"] != expected:
        raise ValueError(f"native Apple host mismatch: expected Darwin/{expected}, observed {host}")
    host["translated"] = command_output(["/usr/sbin/sysctl", "-in", "sysctl.proc_translated"])
    validate_host(expected, host, require_runner=require_runner)
    host["osVersion"] = command_output(["/usr/bin/sw_vers", "-productVersion"])
    host["osBuild"] = command_output(["/usr/bin/sw_vers", "-buildVersion"])
    paths = {tool: Path(command_output(["/usr/bin/xcrun", "--find", tool]))
             for tool in ("clang", "ar")}
    selected = Path(cc) if cc is not None else paths["clang"]
    if not selected.is_absolute() or selected not in (Path("/usr/bin/clang"), paths["clang"]):
        raise ValueError("Apple qualification requires /usr/bin/clang or the selected xcrun clang")
    version = command_output([str(selected), "--no-default-config", "--version"])
    target = command_output([str(selected), "--no-default-config", "-dumpmachine"])
    if not version.startswith("Apple clang version") or not target.startswith(expected + "-apple-"):
        raise ValueError(f"Apple Clang provider mismatch: {version!r}, {target!r}")
    sdk = Path(command_output(["/usr/bin/xcrun", "--sdk", "macosx", "--show-sdk-path"]))
    settings = [sdk / name for name in ("SDKSettings.json", "SDKSettings.plist") if (sdk / name).is_file()]
    if not settings:
        raise ValueError("selected macOS SDK has no settings identity")
    provider = {
        "profile": "apple-clang", "architecture": expected,
        "host": host,
        "compiler": [str(selected), "--no-default-config"], "compilerVersion": version, "compilerTarget": target,
        "archiver": [str(paths["ar"])],
        "toolInputs": [{"role": role, "path": str(path), "sha256": digest(path)}
                       for role, path in (("compiler-entry", selected), ("compiler", paths["clang"]),
                                          ("archiver", paths["ar"]))],
        "sdk": {"path": str(sdk),
                "version": command_output(["/usr/bin/xcrun", "--sdk", "macosx", "--show-sdk-version"]),
                "settings": [{"name": p.name, "sha256": digest(p)} for p in settings]},
        "runtimeContract": "native macOS dyld and libSystem; supplied by the operating system",
        "sdkIdentityScope": "selected SDK version and settings; not a complete SDK content or license audit",
    }
    return provider


def inspect_macho(path, expected):
    """Require a thin, native executable and only the declared system runtime."""
    if expected not in CPU_TYPES:
        raise ValueError(f"unsupported Mach-O architecture: {expected}")
    path = Path(path)
    data = path.read_bytes()
    if len(data) < 32:
        raise ValueError("truncated Mach-O header")
    magic, cpu, subtype, kind, count, size, flags, reserved = struct.unpack_from("<8I", data)
    if magic != 0xFEEDFACF or cpu != CPU_TYPES[expected] or kind != 2:
        raise ValueError("expected a thin native 64-bit Mach-O executable")
    end = 32 + size
    if count == 0 or count > size // 8 or end > len(data):
        raise ValueError("invalid Mach-O load-command bounds")
    libraries, dylinkers, builds = [], [], []
    offset = 32
    for _ in range(count):
        if offset + 8 > end:
            raise ValueError("truncated Mach-O load command")
        command, length = struct.unpack_from("<II", data, offset)
        if length < 8 or length % 8 or offset + length > end:
            raise ValueError("invalid Mach-O load-command size")
        base = command & 0x7FFFFFFF
        if base in (0xC, 0x18, 0x1F, 0x20, 0x23, 0xE):
            minimum = 12 if base == 0xE else 24
            if length < minimum:
                raise ValueError("truncated Mach-O runtime command")
            name_offset = struct.unpack_from("<I", data, offset + 8)[0]
            if not minimum <= name_offset < length:
                raise ValueError("invalid Mach-O runtime-name offset")
            name_end = data.find(b"\0", offset + name_offset, offset + length)
            if name_end < 0:
                raise ValueError("unterminated Mach-O runtime name")
            name = data[offset + name_offset:name_end].decode("utf-8", errors="strict")
            (dylinkers if base == 0xE else libraries).append(name)
        elif base in (0x1C, 0x27):
            raise ValueError("unexpected Mach-O runtime search path or environment")
        elif base == 0x32:
            if length < 24:
                raise ValueError("truncated Mach-O build version")
            platform_id, minimum, sdk, ntools = struct.unpack_from("<4I", data, offset + 8)
            if platform_id != 1 or 24 + ntools * 8 != length:
                raise ValueError("unexpected Mach-O platform or build-tool table")
            builds.append({"command": "LC_BUILD_VERSION", "minimumOs": minimum, "sdk": sdk})
        elif base == 0x24:
            if length != 16:
                raise ValueError("invalid Mach-O minimum-version command")
            minimum, sdk = struct.unpack_from("<II", data, offset + 8)
            builds.append({"command": "LC_VERSION_MIN_MACOSX", "minimumOs": minimum, "sdk": sdk})
        offset += length
    if offset != end:
        raise ValueError("Mach-O load-command table does not consume declared bounds")
    if libraries != ["/usr/lib/libSystem.B.dylib"] or dylinkers != ["/usr/lib/dyld"] or len(builds) != 1:
        raise ValueError(f"unexpected Mach-O system runtime: {libraries}, {dylinkers}, {builds}")
    return {"bytes": len(data), "sha256": hashlib.sha256(data).hexdigest(),
            "format": "Mach-O 64", "architecture": expected, "cpuSubtype": subtype,
            "fileType": "MH_EXECUTE", "libraries": libraries,
            "dynamicLinker": dylinkers[0], "buildVersion": builds[0]}
