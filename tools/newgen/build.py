from build.ab import Rule, Targets, simplerule
from build.c import cprogram
import os
from build.gpp import gpp
from third_party.lemon.build import lemon

lemon(name="parser", src="./parser.y")

lexer_provider = os.environ.get("COWGOL_NEWGEN_LEXER", "owned")
if lexer_provider == "owned":
    lexer_source = "./lexer.c"
elif lexer_provider == "flex":
    from build.yacc import flex
    flex(name="lexer", src="./lexer.l")
    lexer_source = ".+lexer"
else:
    raise ValueError("COWGOL_NEWGEN_LEXER must be owned or flex")

cprogram(
    name="newgen",
    srcs=[
        "./main.c",
        "./utils.c",
        "./globals.h",
        ".+parser",
        lexer_source,
        "src+iburgcodes",
    ],
    cflags=["-DCOWGOL"],
)


@Rule
def newgencowgol(self, name, srcs: Targets = []):
    preprocessed = gpp(name=name + "/preprocessed", srcs=srcs)

    simplerule(
        replaces=self,
        ins=["tools/newgen", preprocessed],
        outs=["=inssel.coh", "=inssel.decl.coh"],
        commands=["$[ins[0]] $[ins[1]] $[outs[0]] $[outs[1]]"],
        label="NEWGEN",
    )
