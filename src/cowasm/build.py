from build.ab import simplerule, export
from src.build import cowgol
from tools.newgen.build import newgencowgol
from src.toolchains import TOOLCHAINS

ARCHS = ["8080", "pdp11", "6303", "tlcs90", "obp"]

items = {}
for toolchain in TOOLCHAINS:
    toolchain.materialise()
    # The Z80 pilot is deliberately exported only for native C hosts until
    # actual small-host image/workspace capacity has been qualified.
    architectures = ARCHS + (["z80"] if toolchain.localname in ("ncgen", "nncgen") else [])
    for arch in architectures:
        name = "cowasm-for-" + arch + "-with-" + toolchain.localname
        items["bin/" + name] = cowgol(
            name=name,
            toolchain=toolchain,
            srcs=[
                "./arch" + arch + ".cow",
                "./cowasm.coh",
                "./stdsyms.coh",
            ],
        )

export(name="cowasm", items=items)
