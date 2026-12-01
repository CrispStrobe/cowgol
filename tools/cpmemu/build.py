from build.c import cprogram
from build.utils import objectify
from build.ab import simplerule

simplerule(
    name="biosbdos",
    ins=["src/cowasm+cowasm-for-z80-with-nncgen", "./biosbdos.z80",
         "scripts/assemble-z80.py", "scripts/assemble-8080.py", "scripts/compile.py"],
    outs=["=biosbdos.cim"],
    commands=["$(PYTHON) $[ins[2]] $[ins[1]] --assembler $[ins[0]] -o $[outs[0]]"],
    label="COWASM-Z80-BIOS",
)

objectify(name="biosbdosdata", src=".+biosbdos", symbol="biosbdosdata")

cprogram(
    name="cpmemu",
    srcs=[
        ".+biosbdosdata",
        "./biosbdos.c",
        "./emulator.c",
        "./fileio.c",
        "./globals.h",
        "./main.c",
    ],
    ldflags=["-lreadline"],
    deps=["third_party/z80ex"],
)
