from build.ab import Rule, export
from os.path import *
import config

if config.core_build:
    # The graph materialises every registered rule, so the profile must select
    # its toolchains before source build files are imported.
    export(
        name="core",
        deps=["src/cowfe", "src/cowbe", "src/cowlink", "src/cowwrap",
              "src/cowasm", "tests"],
    )
    export(
        name="bootstrap-candidates",
        deps=["src/cowfe+cowfe-for-cgen-with-nncgen",
              "src/cowbe+cowbe-for-cgen-with-nncgen",
              "src/cowlink+cowlink-for-cgen-with-nncgen",
              "src/cowwrap+cowwrap-with-nncgen"],
    )
elif config.selected_build:
    from src.toolchains import TOOLCHAINS

    for toolchain in TOOLCHAINS:
        if toolchain.localname not in config.selected_targets:
            continue
        toolchain.materialise()
        name = toolchain.localname
        built = export(
            name="target-" + name,
            deps=[toolchain, toolchain.runtime + "+cowgolcoo"],
            items={f"bin/targets/{name}/{program}{toolchain.binext}":
                   f"examples+{program}-for-{name}"
                   for program in ("argv", "file", "filetester", "helloworld", "icando", "mandel")},
        )
        if name in config.checked_targets:
            export(name="check-" + name, deps=[built, "tests+tests-" + name])
else:
    export(
        name="all",
        items={
            "bin/amigacpmemu": "tools/amigacpmemu",
            "bin/apout": "third_party/apout",
            "bin/ataritosemu": "tools/ataritosemu",
            "bin/basicify": "src/misc+basicify-with-nncgen",
            "bin/cowbdmp": "src/cowbdmp+cowbdmp-with-nncgen",
            "bin/cowdis-tlcs90": "src/cowdis+cowdis-for-tlcs90-with-nncgen",
            "bin/cpmemu": "tools/cpmemu",
            "bin/emu2": "third_party/emu2",
            "bin/fuzix6303emu": "tools/fuzix6303emu",
            "bin/lx68kemu": "tools/lx68kemu",
            "bin/mkadfs": "tools+mkadfs",
            "bin/mkdfs": "tools+mkdfs",
            "bin/obpemu": "tools/obpemu",
            "bin/tubeemu": "tools/tubeemu",
            "bin/zmac": "third_party/zmac",
        },
        deps=[
            "dist/cpm",
            "dist/cpmz",
            "examples",
            "src/cowasm",
            "src/cowbe",
            "src/cowfe",
            "src/cowlink",
            "src/cowwrap",
            "rt/eater6502+cowgolcoo",
            "tests",
            "third_party/djlink+djlink-programs",
        ]
        + (["dist/msdos"] if config.has_msdos else [])
        + (["dist/ataritos"] if config.has_ataritos else [])
        + (["dist/amigacpm"] if config.has_amigacpm else [])
        + (["dist/bbct"] if config.has_bbct else []),
    )
