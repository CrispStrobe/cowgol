# L03a hosted qualification audit, 2 December 2026

## Result

All six required actual hosted jobs for implementation PR #44 at
`d835a5478a81dd07cfb157f1e59058170dfd0c93` passed. The checkout recorded by
the successful jobs and receipts is GitHub's merge preview
`328fb41d827a580708be33590d8099665f5cda01`. Both commits have the exact tree
`b43f954011af775b7b25dd62d490eeb2c108ba5b`. The preview's parents are the
then-current main `fac19bb8b3764a73710ee8bad70bc99a98dc995c` and the
implementation head. Exact raw commit objects are included and their Git
object IDs were independently recomputed.

This verifies the original L03a candidate. Incorporating A04b #42 and A03
#39 changes its prospective tree and requires fresh applicable qualification.
No refs or PR metadata were changed during this audit.

## Required jobs

| Workflow / run | Actual job | Job ID | Outcome |
| --- | --- | --- | --- |
| C/C++ CI / 46753149009 | build-linux | 143021425886 | success |
| Brickwright C bridge / 46753149020 | cgen-host | 143021426026 | success |
| Cowgol isolated core and bootstrap / 46753148978 | selected-targets | 143021426033 | success |
| Cowgol isolated core and bootstrap / 46753148978 | isolated-core | 143021426554 | success |
| Musashi 68000 dependency isolation / 46753148967 | macos-15-intel | 143021425628 | success |
| Musashi 68000 dependency isolation / 46753148967 | ubuntu-24.04 | 143021426129 | success |

All steps in these six jobs succeeded. Other unselected workflow placeholders
are explicitly skipped and are not counted as passed gates. Full decoded logs
for all six jobs, raw job/artifact metadata and five original artifact ZIPs are
preserved alongside this report.

## Independent content verification

`verify-hosted.py` passes against the preserved evidence. Its complete result
is in `verification-result.json`.

- All five ZIPs match their GitHub API size and SHA-256 digest; all 1,279
  archive members pass ZIP integrity and safe path/member checks. Extracted
  bytes match their original archive entries.
- Both dedicated Linux/Intel macOS receipts are clean and bound to the exact
  candidate tree. Each has 117 independently verified Git source inputs and
  both test-source hashes, including correctly resolved repository symlinks.
  All 28 recorded commands have the expected return status.
- Both 68000 build graphs omit the SoftFloat, FPU and PMMU dependencies. The
  uploaded linked-symbol results have no floating-point arithmetic dependency
  symbols in the two CPU-only hosts; the complete profile retains its FPU
  positive control.
- For each focused host, three library profiles produce identical checked
  results for four 68000 programs: 12 cases in all. Arithmetic, TRAP/RTE and
  line-F state match the independent expected values. The separate 68040
  floating-point program returns integer/memory value 42 and single-precision
  bits `0x42280000`.
- Both real loaders produce the expected `M\n` and `M68K\n`, have the recorded
  image hashes, and reject malformed images without stdout. Seven incompatible
  profile/configuration controls return failure as required.
- The native compiler job's complete log contains precisely all 46 expected
  fixtures for each of Amiga CP/M, Atari TOS and Linux m68k. The Linux m68k
  compiler cohort uses the existing QEMU route; it is separate from the
  focused full-Musashi 68040 positive control.
- The native Z80 artifact independently verifies 264 source bindings, another
  171 CP/M-hosted source bindings and 944 payload bindings. All 49 native
  cases, 96 observed executions and six CP/M-hosted assembler cases pass.
  Actual captured stdout matches expected output after the existing explicit
  CRLF normalization on both actual and expected text.
- The core and selected-target receipts name the same checkout and report
  passing scoped controls. cgen-host does not upload an artifact; its full
  successful log and job-step results are retained.

The audit checks the retained execution observations and source/artifact
identity. It does not rerun downloaded executables or claim physical-device
validation. Uploaded Musashi artifacts contain build graphs, logs, witnesses
and hashes; the original compiled host binaries are not included by that
workflow. Their recorded hashes are not presented as a fresh binary rehash.

## Code review and continuation

Reviewed the complete 12-file L03a change, including the production build
rules, profile guards, FPU/MMU opcode fallback, integer typedef replacements,
host configurations, focused tests and workflow. No correctness defect was
found within its stated fixed-68000 scope. Existing notices and the complete
68040 path remain. Runtime CPU-model switching and cross-profile raw CPU
contexts are explicitly outside this fixed profile's contract.

The raw archive preserves the audit's original continuation instructions.
At the subsequent publication-preparation check, #42 and #39 had integrated
at `645ac9ce` and `91be4e4a`; main and master were both
`91be4e4a028616d179f7ac47b755d733f5763c03`. The next reviewed integration
sequence is evidence #43, evidence #38, then the combined L03a #44 candidate,
with each exact gate satisfied before integration. Stack/reconcile #44 on
the final #38 evidence candidate so its six jobs can run concurrently with
the evidence PR's routine jobs. #45 follows the implementation. Preserve
this historical source identity; never relabel these observations with that
future combined revision.

The complete archive is [l03-hosted-audit-d835a547-20261202.tar.gz](l03-hosted-audit-d835a547-20261202.tar.gz),
**3,707,353 bytes**, SHA-256
`a4fe559392d728e662ed4bdd30d9b095e10284174fdb2f246904f749e568c13c`.
It includes all original ZIPs and their extracted contents, complete decoded
logs, raw metadata, both commit objects, the verifier and an index of all
**1,296 preserved files**, plus the index itself. The
[source identity proof](source-identity-verification.json) also verifies
the four workflow blobs against the exact required-gate inventory.

To repeat content verification, obtain the two immutable Git commits,
extract the archive into an empty directory and run its retained verifier:

```sh
mkdir /tmp/l03-hosted-audit
tar -xzf l03-hosted-audit-d835a547-20261202.tar.gz -C /tmp/l03-hosted-audit
python /tmp/l03-hosted-audit/verify-hosted.py /path/to/cowgol
```

The GitHub connector successfully provided all metadata, logs and artifact
downloads. There was no artifact-access blocker. The local `gh` CLI was not
authenticated and was not used for repository mutations.

Raw Git commit objects are stored as lossless `.commit.gz` files so signed-commit continuation whitespace is preserved exactly. The source-identity record gives both compressed and decompressed identities.
