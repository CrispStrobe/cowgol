import os
import shlex
import shutil
from native_targets import (NATIVE_TARGETS, DEFAULT_LX386_PROVIDER, LX386_PROVIDERS,
                            DEFAULT_LXTHUMB2_PROVIDER, LXTHUMB2_PROVIDERS,
                            BBC_TARGETS, DEFAULT_BBC_PROVIDER, BBC_PROVIDERS)

build_profile = os.environ.get("COWGOL_BUILD_PROFILE", "full")
if build_profile not in ("core", "selected", "bbc-disk", "production", "cpm-package", "full"):
    raise ValueError("COWGOL_BUILD_PROFILE must be core, selected, bbc-disk, production, cpm-package or full")
cpm_package_build = build_profile == "cpm-package"
core_build = build_profile in ("core", "cpm-package")
bbc_disk_build = build_profile == "bbc-disk"
selected_build = build_profile == "selected" or bbc_disk_build
production_build = build_profile == "production"
include_zmac_reference = os.environ.get("COWGOL_INCLUDE_ZMAC_REFERENCE", "0")
if cpm_package_build and include_zmac_reference not in ("0", "1"):
    raise ValueError("COWGOL_INCLUDE_ZMAC_REFERENCE must be 0 or 1")
include_zmac_reference = include_zmac_reference == "1"
# These target paths use owned assembly/linking, with NASM for DOS syntax.
# GNU/MiNT and 64tass cross targets remain available through explicit
# target/check/full requests, never by PATH auto-detection in normal builds.
PRODUCTION_TARGETS = frozenset(("ncgen", "nncgen", "ncpm", "ncpmz", "unixv7",
                                "bk10dx", "fuzix6303", "msdos"))
selected_targets = set(os.environ.get("COWGOL_BUILD_TARGETS", "").split()) if selected_build else set()
checked_targets = set(os.environ.get("COWGOL_CHECK_TARGETS", "").split()) if selected_build else set()
if bbc_disk_build:
    selected_targets, checked_targets = {"bbct"}, set()
lx386_provider = os.environ.get("COWGOL_LX386_PROVIDER", DEFAULT_LX386_PROVIDER)
if lx386_provider not in LX386_PROVIDERS:
    raise ValueError("COWGOL_LX386_PROVIDER must be llvm or gnu")
lxthumb2_provider = os.environ.get("COWGOL_LXTHUMB2_PROVIDER", DEFAULT_LXTHUMB2_PROVIDER)
if lxthumb2_provider not in LXTHUMB2_PROVIDERS:
    raise ValueError("COWGOL_LXTHUMB2_PROVIDER must be llvm or gnu")


# Explicit BBC goals accept either assembler. The aggregate reference keeps its historical provider.
bbc_provider = os.environ.get("COWGOL_BBC_PROVIDER", DEFAULT_BBC_PROVIDER) if selected_build else DEFAULT_BBC_PROVIDER
if bbc_provider not in BBC_PROVIDERS:
    raise ValueError("COWGOL_BBC_PROVIDER must be 64tass or ca65")


def lx386_commands():
    if lx386_provider == "llvm":
        # These selectors name literal executable files, including spaces.
        return (os.environ.get("COWGOL_LX386_CLANG", "clang"),
                os.environ.get("COWGOL_LX386_LLD", "ld.lld"))
    return LX386_PROVIDERS["gnu"]["commands"]


def lxthumb2_commands():
    if lxthumb2_provider == "llvm":
        return (os.environ.get("COWGOL_LXTHUMB2_CLANG", "clang"),
                os.environ.get("COWGOL_LXTHUMB2_LLD", "ld.lld"))
    return LXTHUMB2_PROVIDERS["gnu"]["commands"]


def include_toolchain(name, available=True):
    if selected_build:
        return name in selected_targets
    if production_build and name not in PRODUCTION_TARGETS:
        return False
    return not core_build and available


if selected_build:
    if not selected_targets:
        raise ValueError("selected profile requires at least one target/<name> or check/<name>")
    unknown = selected_targets - NATIVE_TARGETS.keys()
    if unknown:
        raise ValueError("unknown native target(s): " + ", ".join(sorted(unknown)))
    if not checked_targets <= selected_targets:
        raise ValueError("checked targets must also be selected")
    for name in sorted(selected_targets):
        declaration = NATIVE_TARGETS[name]
        groups = [{"lx386": LX386_PROVIDERS[lx386_provider],
                   "lxthumb2": LXTHUMB2_PROVIDERS[lxthumb2_provider]}.get(name, declaration["assembler"])]
        if name in BBC_TARGETS:
            groups = [BBC_PROVIDERS[bbc_provider]]
        if name in checked_targets:
            if declaration["executor"] is None:
                raise ValueError(f"check/{name} has no qualified reference executor; use target/{name} for build-only output")
            groups += [declaration["executor"], {"name": "fixture comparison", "sources": (), "commands": ("timeout", "diff")}]
        for directory in (declaration["runtime"],):
            if not os.path.isdir(directory):
                raise ValueError(f"target/{name} requires runtime source {directory}")
        for group in groups:
            for source in group["sources"]:
                if not (os.path.isdir(source) or os.path.isfile(source)):
                    raise ValueError(f"{'check' if group is declaration['executor'] else 'target'}/{name} requires {group['name']} source {source}")
            # link-msdos.py treats NASM as one executable filename, including
            # spaces. Validate that same selection instead of an unrelated
            # command named nasm on PATH.
            commands = [os.environ.get("NASM", "nasm") if command == "nasm" else command
                        for command in group["commands"]]
            if name == "lx386" and group is LX386_PROVIDERS[lx386_provider]:
                commands = list(lx386_commands())
            if name == "lxthumb2" and group is LXTHUMB2_PROVIDERS[lxthumb2_provider]:
                commands = list(lxthumb2_commands())
            if name in BBC_TARGETS and group is BBC_PROVIDERS["ca65"]:
                commands = [os.environ.get("CA65", "ca65"), os.environ.get("LD65", "ld65")]
            for variable, default in group.get("commandVariables", {}).items():
                words = shlex.split(os.environ.get(variable, default))
                if not words:
                    raise ValueError(f"target {name} requires a nonempty {variable} command")
                commands.append(words[0])
            for command in commands:
                if not shutil.which(command):
                    raise ValueError(f"target {name} requires {group['name']} command {command}")


def enable_if(command):
    if core_build:
        return False
    return shutil.which(command) is not None


has_gccataritos = enable_if("m68k-atari-mint-as")
has_nasm = enable_if(os.environ.get("NASM", "nasm"))
has_lx386_tools = all(enable_if(command) for command in lx386_commands())
has_gcc68k = enable_if("m68k-linux-gnu-as")
has_lxthumb2_tools = all(enable_if(command) for command in lxthumb2_commands())
has_gccpowerpc = enable_if("powerpc-linux-gnu-as")
has_tass64 = enable_if("64tass")
has_qemuarm = enable_if("qemu-arm")
has_qemu386 = enable_if("qemu-i386")
has_qemuppc = enable_if("qemu-ppc")
has_qemu68k = enable_if("qemu-m68k")

has_ataritos = include_toolchain("ataritos", has_gccataritos)
has_amigacpm = include_toolchain("amigacpm", has_gccataritos)
has_msdos = include_toolchain("msdos", has_nasm)
has_lx386 = include_toolchain("lx386", has_lx386_tools)
has_lxthumb2 = include_toolchain("lxthumb2", has_lxthumb2_tools)
has_lx68k = include_toolchain("lx68k", has_gcc68k)
has_lxppc = include_toolchain("lxppc", has_gccpowerpc)
has_bbct = include_toolchain("bbct", has_tass64)
has_bbctiny = include_toolchain("bbctiny", has_tass64)
has_bbct6502 = include_toolchain("bbct6502", has_tass64)
