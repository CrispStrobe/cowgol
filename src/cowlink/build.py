from build.ab import simplerule, export
from src.build import cowgol
from src.toolchains import TOOLCHAINS

ARCHS = [
    "amigacpm",
    "ataritos",
    "basic",
    "bbct",
    "bbctn",
    "bk10",
    "bk10dx",
    "cgen",
    "eater6502",
    "fuzix6303",
    "lx386",
    "lx68k",
    "lxppc",
    "lxthumb2",
    "msdos",
    "ncpm",
    "ncpmz",
    "rt11",
    "v7unix",
]

# Built only for the host (ncgen) toolchain: ACK EM44 and EM22 output, see doc/ack-em-backend.md.
HOST_ARCHS = ["em", "em22"]

for arch in ARCHS + HOST_ARCHS:
    simplerule(
        name="arch-" + arch,
        ins=["./arch" + arch + ".coh"],
        outs=["=archlink.coh"],
        commands=["$(CP) $[ins] $[outs]"],
        label="COPY",
    )

items = {}
for toolchain in TOOLCHAINS:
    for arch in ARCHS + (HOST_ARCHS if toolchain.localname == "ncgen" else []):
        name = "cowlink-for-" + arch + "-with-" + toolchain.localname
        items["bin/" + name] = cowgol(
            name="cowlink-for-" + arch + "-with-" + toolchain.localname,
            toolchain=toolchain,
            srcs=[
                "include/coodecls.coh",
                ".+arch-" + arch,
                "./main.cow",
                "./asmwrite.coh",
                "./cooread.coh",
                "./emitter.coh",
                "./graph.coh",
                "./streams.coh",
                "./types.coh",
                "./utils.coh",
            ],
        )
export(name="cowlink", items=items)
