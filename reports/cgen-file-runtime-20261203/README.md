# Cgen file-runtime observation — 3 December 2026

This is the separate Cgen follow-up identified while qualifying
[EM file-runtime PR #65](https://github.com/CrispStrobe/cowgol/pull/65).
PR #65 repairs the EM runtime; this note records the related Cgen defect
without changing that frozen implementation. The note is intended for
`work/cgen-close-observation-20261203`, based on source revision
`30cba7b2b523594956c456afeb18e86330a31fec`, under
`reports/cgen-file-runtime-20261203/`. It is documentation/evidence only.
Repository issue creation was unavailable because issues are disabled.

## Saved evidence and replay status

The following original observation records are copied byte for byte:
[program results](results.json), [frontend results](frontend-results.json),
[host-provider identity](host-provider.json), [source identity](source-identity.json)
and [four-bootstrap comparison](bootstrap-close-comparison.json).
The exact [diagnostic source](observe.cow), public fixture copies and raw
stdout/stderr are retained alongside them. Absolute paths inside these
original receipts identify the observed run and are intentionally unchanged.

`source-snapshot/` contains the 12 small original source snapshots. The
original source-identity receipt describes all 16 inspected files; its four
full bootstrap C snapshots are already present at the pinned repository
revision and are not duplicated here. Their exact extracted close bodies,
full-source hashes and normalized comparison remain in
`bootstrap-close-comparison.json`, and immutable source URLs are listed in
[manifest.json](manifest.json). Binaries are omitted; their observed hashes
and producing commands are retained.

**Replay caveat:** [reproduce.sh](reproduce.sh) is copied from the reviewed
issue body and assembled from the commands used for the recorded probes.
That combined script has not been rerun. It does not create an additional
test result. Run it with `bash` from the repository root after installing the
normal host providers; the inline commands below are the same script body.
The script creates a fresh temporary directory and prints its location.
[SHA256SUMS](SHA256SUMS) covers the saved note files except the checksum list
itself.

## Problem

At `30cba7b2b523594956c456afeb18e86330a31fec`, the C-generator runtime can report a successful `FCBClose` after a buffered write failed. This affects callers that check only the close result, including the compiler emitters. A direct bootstrap frontend run reproduced exit status **0** with a **three-byte truncated `.cob`**.

[`rt/cgen/file.coh`](https://github.com/CrispStrobe/cowgol/blob/30cba7b2b523594956c456afeb18e86330a31fec/rt/cgen/file.coh) already checks `pwrite` against the requested length and sets `FCB_FLAG_ERROR` correctly. Its `FCBClose` then runs `FCBFlush`, clears host `errno`, calls `close`, and returns only the close errno. A successful descriptor close therefore hides the earlier write failure.

This is the close-masking part of the EM file-runtime defect, without EM's separate missing short-count check. The explicit `FCBError` accessor still exposes the failure, but `src/cowfe/emitter.coh`, `src/cowbe/emitter.coh`, `src/cowlink/emitter.coh` and `src/cowwrap/emitter.coh` rely on `FCBClose` to report output failure.

## Observed results

These are real host-file writes under `RLIMIT_FSIZE=3`, with `SIGXFSZ` ignored so that the service returns its result to the runtime. No file-service mocks were used.

| Probe | Actual result |
| --- | --- |
| Unchanged public `tests/em/fixtures/file-short-write.cow`, compiled through Cgen | Exit **1** because the fixture expects a nonzero close result; output file contains `00 7f 80`. |
| Diagnostic Cowgol program below | Exit **0**, stdout **`close=0 error=1 pos=0 index=4`**, output file contains `00 7f 80`. |
| Unchanged public `tests/em/fixtures/file-recovery.cow`, normal limits | Exit **0**, stdout `file write recovered`, complete file `00 7f 80 ff`. |
| Freshly built bootstrap `cowfe`, normal limits | Exit **0**, **10,151-byte** `.cob` with the recorded source paths. |
| Same `cowfe` and source, three-byte limit | Exit **0**, **3-byte** `.cob`, empty stderr. |

The frontend observation proves false success at the **direct compiler-stage boundary**. It does not establish that the full `compile.py` pipeline accepts the truncated intermediate; subsequent stages and publication checks were not tested under that limit.

All four checked-in bootstrap C files contain the same generated `FCBClose` body after normalizing workspace addresses alone: `cowfe-cgen.bootstrap.c`, `cowbe-cgen.bootstrap.c`, `cowlink-cgen.bootstrap.c`, and `cowwrap.bootstrap.c`. This is not a stale-bootstrap-only discrepancy.

## Reproduce

Use a checkout at the exact revision above on Linux with the normal host providers available. The [native host guide](https://github.com/CrispStrobe/cowgol/blob/30cba7b2b523594956c456afeb18e86330a31fec/doc/native-host-build.md) describes the LLVM/LLD/compiler-rt and musl prerequisites. `scripts/host-cc.py --describe` must succeed; set `COWGOL_MUSL_ROOT` only if musl is installed outside its default prefix. Run from the repository root:

```sh
git rev-parse HEAD
python3 scripts/host-cc.py --describe
python3 - <<'PY'
from pathlib import Path
import resource, shlex, signal, subprocess, sys, tempfile

repo = Path.cwd()
work = Path(tempfile.mkdtemp(prefix="cowgol-cgen-close-"))
host_cc = shlex.join([sys.executable, str(repo / "scripts/host-cc.py")])
for name, original in (("short-write", "file-short-write.cow"),
                       ("recovery", "file-recovery.cow")):
    (work / (name + ".cow")).write_bytes(
        (repo / "tests/em/fixtures" / original).read_bytes())
(work / "observe.cow").write_text('''include "cowgol.coh";
include "file.coh";
var f: FCB;
if FCBOpenOut(&f, "result.bin") != 0 then ExitWithError(); end if;
FCBPutChar(&f, 0); FCBPutChar(&f, 127);
FCBPutChar(&f, 128); FCBPutChar(&f, 255);
var e := FCBClose(&f);
print("close="); print_i8(e);
print(" error="); print_i8(FCBError(&f));
print(" pos="); print_i32(f.pos);
print(" index="); print_i16(f.index); print_nl();
''')
for name in ("short-write", "observe", "recovery"):
    subprocess.run([sys.executable, "scripts/compile.py",
        "--build-dir", str(work / "build"), "--bootstrap-cc", host_cc,
        "--cc", host_cc, str(work / (name + ".cow")),
        "-o", str(work / name)], check=True)

def limit_file():
    signal.signal(signal.SIGXFSZ, signal.SIG_IGN)
    resource.setrlimit(resource.RLIMIT_FSIZE, (3, 3))

for name, limited in (("short-write", True), ("observe", True),
                      ("recovery", False)):
    r = subprocess.run([str(work / name)], cwd=work,
        stdin=subprocess.DEVNULL, capture_output=True, timeout=10,
        preexec_fn=limit_file if limited else None)
    print(name, "exit=", r.returncode, "stdout=", repr(r.stdout),
          "stderr=", repr(r.stderr),
          "file=", (work / "result.bin").read_bytes().hex())

for limited in (False, True):
    output = work / ("limited.cob" if limited else "normal.cob")
    command = [str(work / "build/bootstrap/cowfe"),
        "-I" + str(repo / "rt") + "/",
        "-I" + str(repo / "rt/cgen") + "/",
        str(work / "short-write.cow"), str(output)]
    r = subprocess.run(command, cwd=work, stdin=subprocess.DEVNULL,
        capture_output=True, timeout=10,
        preexec_fn=limit_file if limited else None)
    print(output.name, "exit=", r.returncode,
          "bytes=", output.stat().st_size, "stderr=", repr(r.stderr))
print("Preserved source, binaries and outputs:", work)
PY
```

The normal `.cob` size can depend on recorded paths; the failure is exit **0** with only **3 bytes**. The commands keep all generated artifacts in a fresh temporary directory and use the explicit normal host provider for both bootstrap tools and generated applications.

## Recorded provider identity

Observed on Linux x86_64 with profile `clang-lld-static-musl`, Debian Clang **19.1.7 (3+b1)** and LLD **19.1.7**. The original provider receipt contains these SHA-256 identities:

- Clang: `0a3c55936ac43954fbe4914e6e73b577ca9e35e75d89ef13d3e28c187f41ca1a`
- LLD: `7a2fd87d82662beac4371a1a21067b37cd4b7d43777aa61c089d85c45f772f6e`
- Static musl `libc.a`: `8bc2e4ae908fd91ffeb8ad004b339e6e6b52c29c058d28c28a62e8d62cb379c0`
- Compiler-rt builtins: `40f81d93515a4cc6d45563fd504ed5602e49633a76739fdd5852c107c24d2789`
- Fresh bootstrap frontend used for the stage witness: `95a0d17494a341a8e033cf7c5607ee8391f1906f970a77dbc777b5623b13e5be`

## Fix ownership and acceptance

The owning source is `rt/cgen/file.coh`. Propagate failure of pending buffered writes through `FCBClose`, still release the descriptor, and preserve the existing real close-errno behavior. Preserve successful zero-length writes and the previous read-error-only close contract. No shared FCB or unrelated-backend change is implied by this report.

Add independent `pwrite`/close fault controls, the real file-size-limit witness, normal recovery, and a direct compiler-stage exit-status regression. Regenerate all four checked-in bootstrap C files through the maintained bootstrap process and verify the ncgen/nncgen fixed point with `tests/verify_bootstrap_fixed_point.py`. Apply the existing native, original-source/reproducibility and portable-consumer qualification gates to the resulting changes. This issue records an observed defect; no Cgen repair or hosted qualification is claimed.
