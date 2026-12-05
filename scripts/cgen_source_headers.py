"""Build the generated Cowgol headers for the native Cgen compiler stages."""

import os
from pathlib import Path
import subprocess
import sys
import tempfile


ROOT = Path(__file__).resolve().parents[1]
MIDCODE_GENERATORS = (
    ("mkmidcodescoh", "headers/midcodesfe.coh", ("fe",)),
    ("mkmidcodescoh", "headers/midcodesbe.coh", ("be",)),
    ("mkcobin", "headers/cobin.coh", ()),
    ("mkcobout", "headers/cobout.coh", ()),
    ("mkiburgcodes", "iburgcodes-coh.h", ()),
)


def generate_headers(output: Path, clang: str, lua: str) -> Path:
    """Generate the eight Cgen headers into output and return its absolute path."""
    output = output.resolve()
    output.mkdir(parents=True, exist_ok=True)
    with tempfile.TemporaryDirectory(prefix=".cgen-", dir=output) as temporary:
        work = Path(temporary)
        headers = work / "headers"
        headers.mkdir()
        # Relative ASCII names let the narrow C and Lua argument/file APIs
        # operate inside a Unicode checkout or temporary directory. Keep the
        # names used in generated #line directives independent of its location.
        sources = {
            "src/cowfe/parser.y", "src/cowfe/lempar.coh",
            "tools/newgen/parser.y", "third_party/lemon/lempar.c",
            "src/midcodes.coh.tab", "scripts/libcowgol.lua",
        }
        sources.update(f"scripts/{script}.lua" for script, _, _ in MIDCODE_GENERATORS)
        for name in sorted(sources):
            path = work / name
            path.parent.mkdir(parents=True, exist_ok=True)
            # Lemon reads its grammars and templates in binary mode.
            path.write_bytes((ROOT / name).read_bytes().replace(b"\r\n", b"\n"))

        def run(*arguments):
            subprocess.run(arguments, cwd=work, check=True)

        suffix = ".exe" if os.name == "nt" else ""
        for generator, template, grammar, directory in (
            ("lemon", "third_party/lemon/lempar.c", "tools/newgen/parser.y", "."),
            ("lemon-cowgol", "src/cowfe/lempar.coh", "src/cowfe/parser.y", "headers"),
        ):
            executable = work / (generator + suffix)
            run(clang, "-std=gnu99", "-O2", ROOT / f"third_party/lemon/{generator}.c",
                "-o", executable.name)
            run(executable, "-q", f"-T{template}", f"-d{directory}", grammar)

        for script, destination, options in MIDCODE_GENERATORS:
            run(lua, f"scripts/{script}.lua", "--", "src/midcodes.coh.tab", destination, *options)

        newgen = ROOT / "tools/newgen"
        executable = work / ("newgen" + suffix)
        run(clang, "-std=gnu99", "-O2", "-DCOWGOL", "-I.", "-I", newgen,
            newgen / "main.c", newgen / "utils.c", newgen / "lexer.c", "parser.c",
            "-o", executable.name)
        run(sys.executable, ROOT / "scripts/preprocess-newgen.py",
            ROOT / "src/cowbe/archcgen.cow.ng", "-o", "preprocessed.i")
        run(executable, "preprocessed.i", "headers/inssel.coh", "headers/inssel.decl.coh")

        generated = ["parser.coh", "parser.tokens.coh", "inssel.coh", "inssel.decl.coh"]
        generated.extend(Path(name).name for _, name, _ in MIDCODE_GENERATORS
                         if name.startswith("headers/"))
        for name in generated:
            (headers / name).replace(output / name)
    return output
