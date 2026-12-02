from build.ab import Rule, Target, simplerule
from build.c import clibrary, cprogram

cprogram(name="m68kmake", srcs=["./m68kmake.c"])

simplerule(
    name="m68kops",
    ins=[".+m68kmake", "./m68k_in.c"],
    outs=["=m68kops.c", "=m68kops.h"],
    commands=[
        "$[ins[0]] $[dirname(filenameof(outs[0]))] $[ins[1]] > /dev/null"
    ],
    label="MUSASHILIB",
)


@Rule
def musashilib(self, name, m68kconf: Target = None, cpu_only=False):
    # Keep the original FPU/PMMU closure for general Musashi consumers.
    # The explicit 68000 profile must also build when those sources are absent.
    fpu_sources = [] if cpu_only else [
        "third_party/musashi/m68kmmu.h",
        "third_party/musashi/softfloat/softfloat.c",
        "third_party/musashi/softfloat/softfloat.h",
        "third_party/musashi/softfloat/milieu.h",
        "third_party/musashi/softfloat/mamesf.h",
    ]
    fpu_deps = [] if cpu_only else [
        "third_party/musashi/softfloat/softfloat-macros",
        "third_party/musashi/softfloat/softfloat-specialize",
        "third_party/musashi/m68kfpu.c",
    ]
    clibrary(
        replaces=self,
        srcs=[
            m68kconf,
            "third_party/musashi/m68kcpu.c",
            "third_party/musashi/m68kcpu.h",
            "third_party/musashi/m68kdasm.c",
            "third_party/musashi/m68k.h",
            "third_party/musashi+m68kops",
        ] + fpu_sources,
        deps=fpu_deps,
        cflags=["-DM68K_68000_ONLY=1"] if cpu_only else [],
        hdrs={"m68kconf.h": m68kconf},
    )
