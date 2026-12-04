"""Inputs of the existing native toolchains, distinct from artifact targets.

The selected build profile validates only the requested production closure.
Reference executors enter that closure only through an explicit check/<name>.
This inventory describes dependencies; it is not a license or execution claim.
"""


def inputs(name, sources=(), commands=(), command_variables=None):
    return {"name": name, "sources": sources, "commands": commands,
            "commandVariables": command_variables or {}}


ZMAC = inputs("zmac", ("third_party/zmac",), ("bison",))
# The optional reference uses the owned Z80 assembler for its BIOS.
# Z80Ex remains a separately selected execution dependency.
CPM = inputs("cpmemu", ("tools/cpmemu", "third_party/z80ex", "src/cowasm"))
TASS = inputs("64tass", commands=("64tass",))
DEFAULT_BBC_PROVIDER = "64tass"
BBC_TARGETS = ("bbct", "bbctiny", "bbct6502")
BBC_PROVIDERS = {
    "64tass": TASS,
    "ca65": inputs("ca65/ld65 BBC Tube", ("scripts/bbc6502_ca65.py", "scripts/eater6502_ca65.py"),
                   ("ca65", "ld65")),
}
TUBE = inputs("tubeemu", ("tools/tubeemu", "third_party/lib6502"))
DEFAULT_LX386_PROVIDER = "llvm"
LX386_PROVIDERS = {
    "llvm": inputs("LLVM i386 assembler/linker", ("scripts/link-lx386.py",),
                   ("clang", "ld.lld")),
    "gnu": inputs("GNU i386 assembler/linker",
                  commands=("i686-linux-gnu-as", "i686-linux-gnu-ld")),
}
DEFAULT_LXTHUMB2_PROVIDER = "llvm"
LXTHUMB2_PROVIDERS = {
    "llvm": inputs("LLVM ARM assembler/linker", ("scripts/link-lxthumb2.py",),
                   ("clang", "ld.lld")),
    "gnu": inputs("GNU ARM assembler/linker",
                  commands=("arm-linux-gnueabihf-as", "arm-linux-gnueabihf-ld")),
}


def target(runtime, assembler, executor=None):
    return {"runtime": runtime, "assembler": assembler, "executor": executor}


NATIVE_TARGETS = {
    "nncgen": target("rt/cgen", inputs("C compiler", command_variables={"CC": "gcc"}),
                      inputs("native host")),
    "ncpm": target("rt/cpm", inputs("cowasm8080", ("src/cowasm",)), CPM),
    "ncpmz": target("rt/cpmz", inputs("cowasmz80", ("src/cowasm",)), CPM),
    "unixv7": target("rt/unixv7", inputs("cowasm-pdp11", ("src/cowasm",)),
                      inputs("apout", ("third_party/apout",))),
    "bk10dx": target("rt/bk10dx", inputs("cowasm-pdp11", ("src/cowasm",))),
    "fuzix6303": target("rt/fuzix6303", inputs("cowasm-6303", ("src/cowasm",)),
                         inputs("fuzix6303emu", ("tools/fuzix6303emu", "third_party/rc2014emu"))),
    "lxthumb2": target("rt/lxthumb2", LXTHUMB2_PROVIDERS[DEFAULT_LXTHUMB2_PROVIDER],
                        inputs("qemu-arm", commands=("qemu-arm",))),
    "lx386": target("rt/lx386", LX386_PROVIDERS[DEFAULT_LX386_PROVIDER],
                     inputs("qemu-i386", commands=("qemu-i386",))),
    "lx68k": target("rt/lx68k", inputs("GNU m68k assembler/linker",
                       commands=("m68k-linux-gnu-as", "m68k-linux-gnu-ld")),
                     inputs("qemu-m68k", commands=("qemu-m68k",))),
    "lxppc": target("rt/lxppc", inputs("GNU PowerPC assembler/linker",
                       commands=("powerpc-linux-gnu-as", "powerpc-linux-gnu-ld")),
                     inputs("qemu-ppc", commands=("qemu-ppc",))),
    "bbct": target("rt/bbct", TASS, TUBE),
    "bbctiny": target("rt/bbct", TASS, TUBE),
    "bbct6502": target("rt/bbct", TASS, TUBE),
    "msdos": target("rt/msdos", inputs("NASM + owned MZ image driver", ("scripts/link-msdos.py",), ("nasm",)),
                     inputs("emu2", ("third_party/emu2",))),
    "ataritos": target("rt/ataritos", inputs("GNU MiNT assembler/linker",
                          commands=("m68k-atari-mint-as", "m68k-atari-mint-ld")),
                        inputs("ataritosemu", ("tools/ataritosemu", "third_party/musashi"))),
    "amigacpm": target("rt/amigacpm", inputs("GNU MiNT tools and owned image layout",
                          ("rt/amigacpm", "scripts"),
                          ("m68k-atari-mint-as", "m68k-atari-mint-ld")),
                        inputs("amigacpmemu", ("tools/amigacpmemu", "third_party/musashi"))),
}
