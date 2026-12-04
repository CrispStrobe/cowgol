from build.ab import (
    G,
    Rule,
    Target,
    Targets,
    export,
    simplerule,
    filenamesof,
    filenameof,
)
from build.c import cprogram, host_toolchain_inputs
from functools import partial
import os
import shlex
import shutil
from os.path import *
from types import SimpleNamespace
from build.tass64 import tass64
import config


@Rule
def cgen(self, name, srcs: Targets = []):
    cprogram(replaces=self, srcs=srcs + ["rt/cgen/cowgol.h"])


def buildgasimpl(self, prefix, flags="", lflags="", deps=[]):
    simplerule(
        replaces=self,
        ins=self.args["srcs"],
        outs=["=" + self.localname + ".elf"],
        commands=[
            prefix + "-as " + flags + " -g $[ins] -o $[outs[0]].s",
            prefix + "-ld " + lflags + " -g $[outs[0]].s -o $[outs[0]]",
        ],
        deps=deps,
        label="ASM-" + prefix.upper(),
    )


@Rule
def buildgasarm(self, name, srcs: Targets = None):
    if config.lxthumb2_provider == "gnu":
        buildgasimpl(self, "arm-linux-gnueabihf")
        return
    if len(srcs) != 1:
        raise ValueError("Linux ARM assembly requires exactly one source")
    simplerule(
        replaces=self,
        ins=[srcs[0], "scripts/link-lxthumb2.py"],
        outs=["=" + self.localname + ".elf"],
        commands=["$(PYTHON) $[ins[1]] $[ins[0]] -o $[outs[0]]"],
        deps=host_toolchain_inputs(),
        label="ASM-LLVM-ARM",
    )


@Rule
def buildgas386(self, name, srcs: Targets = None):
    if config.lx386_provider == "gnu":
        buildgasimpl(self, "i686-linux-gnu")
        return
    if len(srcs) != 1:
        raise ValueError("Linux i386 assembly requires exactly one source")
    simplerule(
        replaces=self,
        ins=[srcs[0], "scripts/link-lx386.py"],
        outs=["=" + self.localname + ".elf"],
        commands=["$(PYTHON) $[ins[1]] $[ins[0]] -o $[outs[0]]"],
        deps=host_toolchain_inputs(),
        label="ASM-LLVM-I386",
    )


@Rule
def buildgas68k(self, name, srcs: Targets = None):
    buildgasimpl(self, "m68k-linux-gnu")


@Rule
def buildgasppc(self, name, srcs: Targets = None):
    buildgasimpl(self, "powerpc-linux-gnu")


@Rule
def buildgasataritos(self, name, srcs: Targets = None):
    buildgasimpl(self, "m68k-atari-mint")


@Rule
def buildgasamigacpm(self, name, srcs: Targets = None):
    if len(srcs) != 1:
        raise ValueError("Amiga CP/M assembly requires exactly one source")
    simplerule(
        replaces=self,
        ins=[srcs[0], "scripts/link-amigacpm.py", "rt/amigacpm/image.ld"],
        outs=["=" + self.localname + ".elf"],
        commands=["$(PYTHON) $[ins[1]] $[ins[0]] -o $[outs[0]]"],
        label="ASM-AMIGA-CPM",
    )


@Rule
def buildtass64(self, name, srcs: Targets = None):
    tass64(replaces=self, srcs=srcs)


@Rule
def buildbbcca65(self, name, target, srcs: Targets = None):
    # Ninja must see a changed executable selection. Resolve it here while
    # relative paths and PATH entries still refer to the invocation directory.
    tools = [os.path.abspath(shutil.which(os.environ.get(name, fallback)))
             for name, fallback in (("CA65", "ca65"), ("LD65", "ld65"))]
    environment = shlex.join(["env", "CA65=" + tools[0], "LD65=" + tools[1]])
    provider_inputs = host_toolchain_inputs()
    make_receipt = getattr(G, "COWGOL_BBC_TOOLCHAIN_FILE", "")
    if make_receipt:
        provider_inputs.append(make_receipt)
    simplerule(
        replaces=self,
        ins=[*srcs, "scripts/bbc6502_ca65.py", "scripts/eater6502_ca65.py"],
        outs=["=" + self.localname + ".bin"],
        commands=[environment + " $(PYTHON) $[ins[1]] --target " + target + " $[ins[0]] -o $[outs[0]]"],
        deps=provider_inputs,
        label="ASM-CA65-BBC",
    )


def bbc_assembler(target):
    return partial(buildbbcca65, target=target) if config.bbc_provider == "ca65" else buildtass64


def buildcowasmimpl(self, asm):
    simplerule(
        replaces=self,
        ins=[asm] + self.args["srcs"],
        outs=["=" + self.localname + ".bin"],
        commands=["$(CHRONIC) $[ins[0]] -o $[outs[0]] $[ins[1]]"],
        label="ASM",
    )


@Rule
def buildcowasmpdp11(self, name, srcs: Targets = None):
    buildcowasmimpl(self, "src/cowasm+cowasm-for-pdp11-with-ncgen")


@Rule
def buildcowasm6303(self, name, srcs: Targets = None):
    buildcowasmimpl(self, "src/cowasm+cowasm-for-6303-with-ncgen")


@Rule
def buildcowasm8080(self, name, srcs: Targets = None):
    if len(srcs) != 1:
        raise ValueError("owned CP/M assembly requires exactly one source")
    simplerule(
        replaces=self,
        ins=["src/cowasm+cowasm-for-8080-with-nncgen", srcs[0],
             "scripts/assemble-8080.py", "scripts/compile.py"],
        outs=["=" + self.localname + ".com"],
        commands=["$(PYTHON) $[ins[2]] $[ins[1]] --assembler $[ins[0]] "
                  "--cpm-tpa-end 0xe400 -o $[outs[0]]"],
        label="COWASM-8080",
    )


@Rule
def buildcowasmz80(self, name, srcs: Targets = None):
    if len(srcs) != 1:
        raise ValueError("owned CP/M assembly requires exactly one source")
    simplerule(
        replaces=self,
        ins=["src/cowasm+cowasm-for-z80-with-nncgen", srcs[0],
             "scripts/assemble-z80.py", "scripts/assemble-8080.py", "scripts/compile.py"],
        outs=["=" + self.localname + ".com"],
        commands=["$(PYTHON) $[ins[2]] $[ins[1]] --assembler $[ins[0]] "
                  "--cpm-tpa-end 0xe400 -o $[outs[0]]"],
        label="COWASM-Z80",
    )


@Rule
def buildzmac(self, name, srcs: Targets = None):
    # Retain the explicitly selected historical/reference assembler.
    # Production CP/M targets do not import its graph.
    from third_party.zmac.build import zmac
    zmac(replaces=self, srcs=srcs)


@Rule
def buildnasm(self, name, srcs: Targets = None):
    if len(srcs) != 1:
        raise ValueError("DOS assembly requires exactly one source")
    simplerule(
        replaces=self,
        ins=[srcs[0], "scripts/link-msdos.py"],
        outs=["=" + self.localname + ".exe"],
        commands=["$(PYTHON) $[ins[1]] $[ins[0]] -o $[outs[0]]"],
        label="ASM-DOS-MZ",
    )


def testimpl(self, dep, command):
    goodfile = self.args["goodfile"]
    simplerule(
        replaces=self,
        ins=dep + [self.args["exe"], goodfile],
        outs=["=" + self.localname + ".bad"],
        commands=[
            # ab joins commands with && (or set -e in long shell rules).
            # Matching stdout must not hide a failed or timed-out execution.
            # A stuck emulator may ignore TERM; bound the grace period too.
            "timeout --kill-after=1s 5s " + command + " > $[outs]",
            "diff -u -w $[outs[0]] $[ins[-1]]",
        ],
        label="TEST",
    )


@Rule
def nativetest(self, name, goodfile: Target = None, exe: Target = None):
    testimpl(self, [], "$[ins[0]]")


@Rule
def tubeemutest(self, name, goodfile: Target = None, exe: Target = None):
    testimpl(self, ["tools/tubeemu"], "$[ins[0]] -l 0x400 -e 0x400 -f $[ins[1]]")


@Rule
def cpmtest(self, name, goodfile: Target = None, exe: Target = None):
    testimpl(self, ["tools/cpmemu"], "$[ins[0]] $[ins[1]]")


@Rule
def apouttest(self, name, goodfile: Target = None, exe: Target = None):
    testimpl(self, ["third_party/apout"], "$[ins[0]] $[ins[1]]")


@Rule
def fuzix6303test(self, name, goodfile: Target = None, exe: Target = None):
    testimpl(self, ["tools/fuzix6303emu"], "$[ins[0]] -f $[ins[1]]")


@Rule
def ataritostest(self, name, goodfile: Target = None, exe: Target = None):
    testimpl(self, ["tools/ataritosemu"], "$[ins[0]] $[ins[1]]")


@Rule
def amigacpmtest(self, name, goodfile: Target = None, exe: Target = None):
    testimpl(self, ["tools/amigacpmemu"], "$[ins[0]] $[ins[1]]")


@Rule
def qemuarmtest(self, name, goodfile: Target = None, exe: Target = None):
    testimpl(self, [], "qemu-arm $[ins[0]]")


@Rule
def qemu386test(self, name, goodfile: Target = None, exe: Target = None):
    testimpl(self, [], "qemu-i386 $[ins[0]]")


@Rule
def qemu68ktest(self, name, goodfile: Target = None, exe: Target = None):
    testimpl(self, [], "qemu-m68k $[ins[0]]")


@Rule
def qemuppctest(self, name, goodfile: Target = None, exe: Target = None):
    testimpl(self, [], "qemu-ppc $[ins[0]]")


@Rule
def msdostest(self, name, goodfile: Target = None, exe: Target = None):
    testimpl(self, ["third_party/emu2"], "$[ins[0]] $[ins[1]]")


@Rule
def toolchain(
    self,
    name,
    cowfe: Target = None,
    cowbe: Target = None,
    cowlink: Target = None,
    cowwrap: Target = None,
    runtime=None,
    asmext=None,
    binext=None,
    assembler=None,
    tester=None,
):
    id = self.localname

    for k, v in self.args.items():
        setattr(self, k, v)

    if config.selected_build:
        if id in config.NATIVE_TARGETS and runtime != config.NATIVE_TARGETS[id]["runtime"]:
            raise ValueError(f"native input declaration differs from {id} runtime {runtime}")
        if id not in config.checked_targets:
            self.tester = None

    items = {}
    if cowfe:
        items["bin/cowfe-" + id] = cowfe
    if cowbe:
        items["bin/cowbe-" + id] = cowbe
    if cowlink:
        items["bin/cowlink-" + id] = cowlink
    if cowwrap:
        items["bin/cowwrap-" + id] = cowwrap

    export(replaces=self, items=items)


TOOLCHAINS = []

# Compile-only board targets are kept out of TOOLCHAINS: the latter also
# schedules self-hosted compiler builds, which require a filesystem.
BOARD_TOOLCHAINS = []

TOOLCHAINS.append(
    toolchain(
        name="ncgen",
        cowfe="bootstrap+cowfe",
        cowbe="bootstrap+cowbe",
        cowlink="bootstrap+cowlink",
        cowwrap="bootstrap+cowwrap",
        runtime="rt/cgen",
        asmext=".c",
        binext=".exe",
        assembler=cgen,
    )
)

TOOLCHAINS.append(
    toolchain(
        name="nncgen",
        cowfe="src/cowfe+cowfe-for-cgen-with-ncgen",
        cowbe="src/cowbe+cowbe-for-cgen-with-ncgen",
        cowlink="src/cowlink+cowlink-for-cgen-with-ncgen",
        cowwrap="src/cowwrap+cowwrap-with-ncgen",
        runtime="rt/cgen",
        asmext=".c",
        binext=".exe",
        assembler=cgen,
        tester=nativetest,
    )
)

if config.include_toolchain("ncpm"):
    TOOLCHAINS.append(
        toolchain(
            name="ncpm",
            cowfe="src/cowfe+cowfe-for-16bit-with-nncgen",
            cowbe="src/cowbe+cowbe-for-8080-with-ncgen",
            cowlink="src/cowlink+cowlink-for-ncpm-with-ncgen",
            cowwrap="src/cowwrap+cowwrap-with-ncgen",
            runtime="rt/cpm",
            asmext=".asm",
            binext=".com",
            assembler=buildcowasm8080,
            tester=cpmtest,
        )
    )

if config.include_toolchain("ncpmz"):
    TOOLCHAINS.append(
        toolchain(
            name="ncpmz",
            cowfe="src/cowfe+cowfe-for-16bit-with-nncgen",
            cowbe="src/cowbe+cowbe-for-z80-with-ncgen",
            cowlink="src/cowlink+cowlink-for-ncpmz-with-ncgen",
            cowwrap="src/cowwrap+cowwrap-with-ncgen",
            runtime="rt/cpmz",
            asmext=".z80",
            binext=".com",
            assembler=buildcowasmz80,
            tester=cpmtest,
        )
    )

if config.include_toolchain("unixv7"):
    TOOLCHAINS.append(
        toolchain(
            name="unixv7",
            cowfe="src/cowfe+cowfe-for-pdp11-with-nncgen",
            cowbe="src/cowbe+cowbe-for-pdp11-with-ncgen",
            cowlink="src/cowlink+cowlink-for-v7unix-with-ncgen",
            cowwrap="src/cowwrap+cowwrap-with-ncgen",
            runtime="rt/unixv7",
            asmext=".asm",
            binext=".exe",
            assembler=buildcowasmpdp11,
            tester=apouttest,
        )
    )

if config.include_toolchain("bk10dx"):
    TOOLCHAINS.append(
        toolchain(
            name="bk10dx",
            cowfe="src/cowfe+cowfe-for-pdp11-with-nncgen",
            cowbe="src/cowbe+cowbe-for-pdp11-with-ncgen",
            cowlink="src/cowlink+cowlink-for-bk10dx-with-ncgen",
            cowwrap="src/cowwrap+cowwrap-with-ncgen",
            runtime="rt/bk10dx",
            asmext=".asm",
            binext=".exe",
            assembler=buildcowasmpdp11,
        )
    )

if config.include_toolchain("fuzix6303"):
    TOOLCHAINS.append(
        toolchain(
            name="fuzix6303",
            cowfe="src/cowfe+cowfe-for-16bit-with-nncgen",
            cowbe="src/cowbe+cowbe-for-6303-with-ncgen",
            cowlink="src/cowlink+cowlink-for-fuzix6303-with-ncgen",
            cowwrap="src/cowwrap+cowwrap-with-ncgen",
            runtime="rt/fuzix6303",
            asmext=".asm",
            binext=".exe",
            assembler=buildcowasm6303,
            tester=fuzix6303test,
        )
    )

if config.has_lxthumb2:
    TOOLCHAINS.append(
        toolchain(
            name="lxthumb2",
            cowfe="src/cowfe+cowfe-for-32bita-with-nncgen",
            cowbe="src/cowbe+cowbe-for-thumb2-with-ncgen",
            cowlink="src/cowlink+cowlink-for-lxthumb2-with-ncgen",
            cowwrap="src/cowwrap+cowwrap-with-ncgen",
            runtime="rt/lxthumb2",
            asmext=".s",
            binext=".exe",
            assembler=buildgasarm,
            tester=qemuarmtest if config.has_qemuarm else None,
        )
    )

if config.has_lx386:
    TOOLCHAINS.append(
        toolchain(
            name="lx386",
            cowfe="src/cowfe+cowfe-for-80386-with-nncgen",
            cowbe="src/cowbe+cowbe-for-80386-with-ncgen",
            cowlink="src/cowlink+cowlink-for-lx386-with-ncgen",
            cowwrap="src/cowwrap+cowwrap-with-ncgen",
            runtime="rt/lx386",
            asmext=".s",
            binext=".exe",
            assembler=buildgas386,
            tester=qemu386test if config.has_qemu386 else None,
        )
    )

if config.has_lx68k:
    TOOLCHAINS.append(
        toolchain(
            name="lx68k",
            cowfe="src/cowfe+cowfe-for-32bita2-with-nncgen",
            cowbe="src/cowbe+cowbe-for-68000-with-ncgen",
            cowlink="src/cowlink+cowlink-for-lx68k-with-ncgen",
            cowwrap="src/cowwrap+cowwrap-with-ncgen",
            runtime="rt/lx68k",
            asmext=".s",
            binext=".exe",
            assembler=buildgas68k,
            tester=qemu68ktest if config.has_qemu68k else None,
        )
    )

if config.has_lxppc:
    TOOLCHAINS.append(
        toolchain(
            name="lxppc",
            cowfe="src/cowfe+cowfe-for-32bita-with-nncgen",
            cowbe="src/cowbe+cowbe-for-powerpc-with-ncgen",
            cowlink="src/cowlink+cowlink-for-lxppc-with-ncgen",
            cowwrap="src/cowwrap+cowwrap-with-ncgen",
            runtime="rt/lxppc",
            asmext=".s",
            binext=".exe",
            assembler=buildgasppc,
            tester=qemuppctest if config.has_qemuppc else None,
        )
    )

if config.has_bbct:
    TOOLCHAINS.append(
        toolchain(
            name="bbct",
            cowfe="src/cowfe+cowfe-for-6502-with-nncgen",
            cowbe="src/cowbe+cowbe-for-65c02-with-ncgen",
            cowlink="src/cowlink+cowlink-for-bbct-with-ncgen",
            cowwrap="src/cowwrap+cowwrap-with-ncgen",
            runtime="rt/bbct",
            asmext=".asm",
            binext=".bin",
            assembler=bbc_assembler("bbct"),
            tester=tubeemutest,
        )
    )

if config.has_bbctiny:
    TOOLCHAINS.append(
        toolchain(
            name="bbctiny",
            cowfe="src/cowfe+cowfe-for-6502-with-nncgen",
            cowbe="src/cowbe+cowbe-for-65c02-tiny-with-ncgen",
            cowlink="src/cowlink+cowlink-for-bbct-with-ncgen",
            cowwrap="src/cowwrap+cowwrap-with-ncgen",
            runtime="rt/bbct",
            asmext=".asm",
            binext=".bin",
            assembler=bbc_assembler("bbctiny"),
            tester=tubeemutest,
        )
    )

if config.has_bbct6502:
    TOOLCHAINS.append(
        toolchain(
            name="bbct6502",
            cowfe="src/cowfe+cowfe-for-6502-with-nncgen",
            cowbe="src/cowbe+cowbe-for-6502-with-ncgen",
            cowlink="src/cowlink+cowlink-for-bbct-with-ncgen",
            cowwrap="src/cowwrap+cowwrap-with-ncgen",
            runtime="rt/bbct",
            asmext=".asm",
            binext=".bin",
            assembler=bbc_assembler("bbct6502"),
            tester=tubeemutest,
        )
    )

if config.has_msdos:
    TOOLCHAINS.append(
        toolchain(
            name="msdos",
            cowfe="src/cowfe+cowfe-for-16bit-with-nncgen",
            cowbe="src/cowbe+cowbe-for-8086-with-ncgen",
            cowlink="src/cowlink+cowlink-for-msdos-with-ncgen",
            cowwrap="src/cowwrap+cowwrap-with-ncgen",
            runtime="rt/msdos",
            asmext=".asm",
            binext=".exe",
            assembler=buildnasm,
            tester=msdostest,
        )
    )

if config.has_ataritos:
    TOOLCHAINS.append(
        toolchain(
            name="ataritos",
            cowfe="src/cowfe+cowfe-for-32bita2-with-nncgen",
            cowbe="src/cowbe+cowbe-for-68000-with-ncgen",
            cowlink="src/cowlink+cowlink-for-ataritos-with-ncgen",
            cowwrap="src/cowwrap+cowwrap-with-ncgen",
            runtime="rt/ataritos",
            asmext=".asm",
            binext=".tos",
            assembler=buildgasataritos,
            tester=ataritostest,
        )
    )

if config.has_amigacpm:
    TOOLCHAINS.append(
        toolchain(
            name="amigacpm",
            cowfe="src/cowfe+cowfe-for-32bita2-with-nncgen",
            cowbe="src/cowbe+cowbe-for-68000-with-ncgen",
            cowlink="src/cowlink+cowlink-for-amigacpm-with-ncgen",
            cowwrap="src/cowwrap+cowwrap-with-ncgen",
            runtime="rt/amigacpm",
            asmext=".asm",
            binext=".68k",
            assembler=buildgasamigacpm,
            tester=amigacpmtest,
        )
    )

if config.has_tass64 and not config.selected_build:
    BOARD_TOOLCHAINS.append(
        toolchain(
            name="eater6502",
            cowfe="src/cowfe+cowfe-for-6502-with-nncgen",
            cowbe="src/cowbe+cowbe-for-65c02-rom-with-ncgen",
            cowlink="src/cowlink+cowlink-for-eater6502-with-ncgen",
            runtime="rt/eater6502",
            asmext=".asm",
            binext=".bin",
            assembler=buildtass64,
        )
    )
