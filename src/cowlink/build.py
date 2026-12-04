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
HOST_ARCHS = ["em", "em22", "stc89"]
EM22_HEAPS = {"em22": "rt/em22/em22-heap.coh", "stc89": "rt/em22-stc89/em22-heap.coh"}

for arch in ARCHS + HOST_ARCHS:
    adapter = "./archem22.coh" if arch in EM22_HEAPS else "./arch" + arch + ".coh"
    inputs = [adapter]
    outputs = ["=archlink.coh"]
    commands = ["$(CP) $[ins[0]] $[outs[0]]"]
    if arch in EM22_HEAPS:
        # Keep the target header with the adapter. Adding its runtime directory
        # to cowfe's search path would also select the target's cowgol.coh
        # when compiling the linker itself for the native host.
        inputs.append(EM22_HEAPS[arch])
        outputs.append("=em22-heap.coh")
        commands.append("$(CP) $[ins[1]] $[outs[1]]")
    simplerule(
        name="arch-" + arch,
        ins=inputs,
        outs=outputs,
        commands=commands,
        label="COPY",
    )

items = {}
board_items = {}
for toolchain in TOOLCHAINS:
    for arch in ARCHS + (HOST_ARCHS if toolchain.localname == "ncgen" else []):
        name = "cowlink-for-" + arch + "-with-" + toolchain.localname
        exports = board_items if arch == "stc89" else items
        exports["bin/" + name] = cowgol(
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
export(name="stc89", items=board_items)
