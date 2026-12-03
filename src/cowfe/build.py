from build.ab import simplerule, export
from src.build import cowgol
from src.toolchains import TOOLCHAINS
from third_party.lemon.build import lemoncowgol

ARCHS = [
    "6502",
    "80386",
    "basic",
    "cgen",
    "pdp11",
    "16bit",
    "32bita2",
    "32bita",
]

# Built only for the host (ncgen) toolchain: ACK EM44 and EM22 output, see doc/ack-em-backend.md.
HOST_ARCHS = ["em", "em22"]

lemoncowgol(name="parser", src="src/cowfe/parser.y")

for arch in ARCHS + HOST_ARCHS:
    simplerule(
        name="arch-" + arch,
        ins=["./arch" + arch + ".coh"],
        outs=["=arch.coh"],
        commands=["$(CP) $[ins] $[outs]"],
        label="COPY",
    )

items = {}
for toolchain in TOOLCHAINS:
    for arch in ARCHS + (HOST_ARCHS if toolchain.localname == "ncgen" else []):
        name = "cowfe-for-" + arch + "-with-" + toolchain.localname
        items["bin/" + name] = cowgol(
            name="cowfe-for-" + arch + "-with-" + toolchain.localname,
            toolchain=toolchain,
            srcs=[
                ".+arch-" + arch,
                ".+parser",
                "./allocator.coh",
                "./codegen.coh",
                "./emitter.coh",
                "./expressions.coh",
                "./lexer.coh",
                "./main.cow",
                "./midcodec.coh",
                "./namespace.coh",
                "./regcache.coh",
                "./symbols.coh",
                "./treewalker.coh",
                "./types.coh",
                "include/coodecls.coh",
                "src+coboutcoh",
                "src+midcodesfecoh",
            ],
        )

export(name="cowfe", items=items)
