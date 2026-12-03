#!/usr/bin/env python3
"""Characterize EM publication boundaries in an isolated temporary directory.

This is an independent review probe, not production implementation. Real ACK
checks use an already installed tool without rebuilding or modifying it.
"""
import argparse
import hashlib
import importlib.util
import json
from pathlib import Path
import subprocess
import tempfile


def sha256(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def provider(path, body):
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text("#!/usr/bin/env python3\nimport pathlib,sys\n" + body)
    path.chmod(0o755)


def call(function):
    try:
        function()
        return None
    except Exception as error:
        return type(error).__name__ + ": " + str(error)


def preserved(path, original):
    return path.exists() and path.read_bytes() == original


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--repo", required=True, type=Path)
    parser.add_argument("--ack", type=Path)
    parser.add_argument("--report", type=Path)
    args = parser.parse_args()
    module_path = args.repo.resolve() / "scripts/build-em.py"
    spec = importlib.util.spec_from_file_location("review_build_em", module_path)
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    report = {
        "producer": subprocess.check_output(["git", "-C", str(args.repo), "rev-parse", "HEAD"], text=True).strip(),
        "tree": subprocess.check_output(["git", "-C", str(args.repo), "rev-parse", "HEAD^{tree}"], text=True).strip(),
        "driverSha256": sha256(module_path),
        "scope": "Independent failure/publication characterization; no compiler semantic qualification.",
        "cases": [],
    }
    previous = b"PREVIOUS OUTPUT"
    user_file = b"UNRELATED USER FILE"
    with tempfile.TemporaryDirectory(prefix="cowgol-em-output-review-") as temporary:
        root = Path(temporary)
        output_dir = root / "published"
        output_dir.mkdir()
        output = output_dir / "program.eout"
        side = output_dir / "program.k"
        source = root / "program.e"
        source.write_bytes(b" mes 2,4,4\n")
        ack = root / "fake-sdk/bin/ack"
        for name, payload, status in [
            ("fake_ack_nonzero", b"PARTIAL", 7),
            ("fake_ack_invalid_image", b"INVALID", 0),
            ("fake_ack_truncated_header", b"\xad\x0e" + bytes(6) + b"\x04\x00\x04\x00", 0),
        ]:
            provider(ack, "pathlib.Path('program.k').write_bytes(b'COLLISION')\n"
                     "pathlib.Path(sys.argv[sys.argv.index('-o')+1]).write_bytes(%r)\n"
                     "sys.exit(%d)\n" % (payload, status))
            output.write_bytes(previous)
            side.write_bytes(user_file)
            error = call(lambda: module.ack_build(ack, source, output))
            report["cases"].append({
                "name": name, "error": error,
                "outputPreserved": preserved(output, previous),
                "unrelatedFilePreserved": preserved(side, user_file),
            })

        if args.ack:
            real_ack = args.ack.resolve()
            report["realAck"] = {"path": str(real_ack), "sha256": sha256(real_ack),
                                 "qualification": "Existing installed tool; current Git checkout is not asserted as its producer."}
            c_source = root / "program.c"
            for name, source_text in [
                ("real_ack_valid_c", "int main(void) { return 0; }\n"),
                ("real_ack_unresolved_external", "extern int missing(void); int main(void) { return missing(); }\n"),
            ]:
                c_source.write_text(source_text)
                output.write_bytes(previous)
                side.write_bytes(user_file)
                error = call(lambda: module.ack_build(real_ack, c_source, output))
                report["cases"].append({
                    "name": name, "sourceText": source_text, "error": error,
                    "scope": "ANSI C primary input accepted by the current ack_build API, em44 C runtime.",
                    "outputExists": output.exists(),
                    "outputPreserved": preserved(output, previous),
                    "unrelatedFilePreserved": preserved(side, user_file),
                })

        bindir = root / "compiler"
        for name in ("cowfe-for-em", "cowbe-for-em", "cowwrap"):
            provider(bindir / (name + "-with-ncgen"),
                     "pathlib.Path(sys.argv[-1]).write_bytes(b'stage')\n")
        linker = bindir / "cowlink-for-em-with-ncgen"
        cow_source = root / "source.cow"
        cow_source.write_text('include "cowgol.coh";\n')
        emit = output_dir / "program.e"
        for name, payload, status in [
            ("fake_cowlink_nonzero", b"PARTIAL", 7),
            ("fake_cowlink_invalid_module", b"INVALID", 0),
        ]:
            provider(linker, "pathlib.Path(sys.argv[sys.argv.index('-o')+1]).write_bytes(%r)\n"
                     "sys.exit(%d)\n" % (payload, status))
            emit.write_bytes(previous)
            error = call(lambda: module.compile_em(cow_source, emit, bindir))
            report["cases"].append({"name": name, "error": error,
                                     "outputPreserved": preserved(emit, previous)})

        provider(linker, "pathlib.Path(sys.argv[sys.argv.index('-o')+1]).write_bytes(b' mes 2,4,4\\nNEW MODULE\\n')\n")
        provider(ack, "pathlib.Path(sys.argv[sys.argv.index('-o')+1]).write_bytes(b'PARTIAL')\nsys.exit(9)\n")
        emit.write_bytes(previous)
        output.write_bytes(previous)
        result = module.main(["--bindir", str(bindir), "--ack", str(ack),
                              "--emit-em", str(emit), "-o", str(output), str(cow_source)])
        report["cases"].append({"name": "cli_ack_failure_after_emit_em", "status": result,
                                 "emPreserved": preserved(emit, previous),
                                 "outputPreserved": preserved(output, previous)})
    serialized = json.dumps(report, indent=2) + "\n"
    if args.report:
        args.report.write_text(serialized)
    print(serialized, end="")


if __name__ == "__main__":
    main()
