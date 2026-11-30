# P03 local compiler-generation qualification

Tested public source:
[`edef51ad8f4179263441899aa70df4537696c251`](https://github.com/CrispStrobe/cowgol/commit/edef51ad8f4179263441899aa70df4537696c251),
tree `995f4b706b952c9ffbd2abe87dca24909573216a`.
The original package builds and executions used that clean checkout. The
initial evidence-only follow-up did not alter the tested implementation.
The later Lua 5.5 compatibility repair is recorded separately below.

The full machine-readable receipt is
[local-qualification.json](local-qualification.json). It records tools, host,
source identities, checks, the earlier environmental failure and remaining
unqualified environments.

## Observed results

| Check | Result and evidence |
| --- | --- |
| Lua traversal perturbations | Four tests pass independently with Lua 5.1.5, 5.3.6 and 5.4.7. Forward/reverse and fresh native table traversals produce identical real-table output. The original source has seven failed comparisons in [lua-before.log](lua-before.log). |
| Instruction rule priority | Both tests pass with libc `qsort` and a deliberately unstable valid sort. The baseline reverses same-cost rules; the repair preserves declaration priority, including same-line and included rules. [Negative control](newgen-negative-control.json). |
| Bootstrap fixed point | Exact generated C matches between `ncgen` and `nncgen` for frontend, backend, linker and wrapper. [Four hashes](bootstrap-fixed-point.json). |
| Two clean original-source package builds | 777 original inputs, all 25 prepared inputs, both runtime objects and all 25 package files including archive and manifest match byte for byte. [Comparison](same-host-comparison.json). |
| Build-comparison rejection checks | Four tests pass, including individually valid packages with different source records or generated C and a rejected same-directory comparison. |
| Native fixtures | All 46 fixtures execute successfully on each of `nncgen`, `ncpm`, `ncpmz`, `unixv7`, and `fuzix6303`: 230 total. [Final published-source log](native-published.log). |
| Node 22.16.0, Linux x86-64 | 19 executions in the main host and 19 in a dedicated worker; matched receipts, parent responsiveness, entered-loop cancellation, fresh recovery and host exit-status preservation. [Receipt](node22.json). |
| Chromium 151.0.7922.34, Linux | 20 executions each in a page and dedicated worker; entered-loop cancellation, responsiveness and fresh recovery pass. [Receipt](chromium.json). |
| Firefox 153.0, Linux | Same page/worker execution and lifecycle gates pass. [Receipt](firefox.json). |
| WebKit 26.5, Linux | Same page/worker execution and lifecycle gates pass with explicitly supplied local shared libraries. [Receipt](webkit.json). |

The portable executions consume the same newly built package. Each surface
includes the 14 ordinary source/target combinations, independent expected
console/file/completion results, native COM-byte comparison, compiler-error
recovery and repeated/concurrent request cases. Browser suites additionally
exercise default fetch loading. Node uses explicit filesystem byte loading.
The machine source is `CrispStrobe/bw-board` commit
`7ae919fdd9c88901617d0379bb537152154868de`, containing the repaired CP/M BIOS.

## Earlier failure retained

The [initial native log](native-initial.log) records a local CP/M emulator
link failure: extracted `readline` development files had a dangling shared
library link, causing the linker to select its static archive without its
terminal-library dependencies. Correcting only those local dependency links
to the existing runtime libraries allowed the unchanged compiler source to
complete all remaining checks in the
[recovery log](native-after-local-dependency-repair.log). All 230 fixtures were
then executed again at the published revision; that final successful run is
recorded separately.

## Scope and pending gates

### Hosted Lua 5.5 failure and portable repair

The subsequent [hosted run](https://github.com/CrispStrobe/cowgol/actions/runs/46511662244)
at `10f8f79d444aa69a4bfc0cbc25562ad957a2a5ae` passed its Linux original-source
job. macOS installed Lua 5.5.1 and failed while parsing `libcowgol.lua` because
the discarded `string.find` positions were assigned to the loop's read-only
control variable `_`. The cross-host comparison was skipped, not passed.
[The compact job receipt](hosted-lua55-failure.json) retains those outcomes
and the original failure excerpt.

The repair at
[`5ca21946b4cb32a55f7c1f5e5dceb4c5ca704c42`](https://github.com/CrispStrobe/cowgol/commit/5ca21946b4cb32a55f7c1f5e5dceb4c5ca704c42)
captures argument fields directly into local variables and strips comments
into a separate local line. Fixing only the first assignment exposes the
second read-only control-variable error, which is also retained as a
negative control. The change follows
[Lua 5.5's documented loop-variable rule](https://www.lua.org/manual/5.5/manual.html#8.1);
it does not disable a gate or restrict the workflow to an older Lua release.

The [repair receipt](lua55-repair.json) records the exact local/public tree
mapping and an upstream Lua 5.5.1 build. All four ordering tests pass with
Lua 5.1.5, 5.3.6, 5.4.7 and 5.5.1. All six real generated outputs match each
other and the pre-repair Lua 5.4 output byte for byte. With Lua 5.5.1 selected
for the native build, all four bootstrap stages still reach the same exact
fixed point, and all 46 `nncgen` fixtures pass. These local checks do not
replace the pending repaired macOS build and actual cross-host comparison.

### Hosted macOS native-test prerequisite

The next [hosted run](https://github.com/CrispStrobe/cowgol/actions/runs/46516131013),
associated with PR head `d97048a3cc585390cb03043f128124bc9bb6f297`, confirms
the Lua repair on macOS: all four Lua ordering tests, both `newgen` tests
and all four bootstrap fixed-point comparisons passed with Lua 5.5.1.
The bootstrap receipt identifies the actual PR merge checkout
`0cce6df7784f3542bf8684b3808e3e43049eed41`; its four generated-C hashes match
the earlier local hashes.

The subsequent native fixture command failed because `timeout` was absent
from the macOS PATH. The shell returned 127 and the combined workflow step
ended with status 2. Thus the overall step failed despite its earlier
generator checks succeeding; native fixture execution and the downstream
macOS package builds remain unqualified. The Linux job passed its full
ordering/native and independent two-package checks. The final cross-host
comparison was skipped. The
[actual job receipt and failure excerpt](hosted-macos-timeout-failure.json)
preserve these distinctions.

The [workflow-only repair](https://github.com/CrispStrobe/cowgol/commit/dfe3482e1d6302cf96e38c2ac55b8899b709b6e9)
installs Homebrew `coreutils` and exposes its `libexec/gnubin` directory,
then explicitly checks the resolved command, GNU version and existing
`--kill-after=1s` syntax before the build. Successful host receipts also
record the actual timeout version. YAML parsing, shell syntax and the
GNU timeout smoke command passed locally. No product or generator source
changed, and no native test or deadline was skipped or weakened. The
repaired hosted macOS and cross-host gates still need their own passing
results.

### Initial receipt snapshot

These are observed Linux results. They do not establish original-source
reproducibility between Linux and macOS, Node execution on Windows or macOS,
the other ten native execution configurations, Safari on an Apple device, or
physical hardware behavior.

At this receipt snapshot, the new
[original-source workflow](https://github.com/CrispStrobe/cowgol/actions/runs/46510278856)
is queued. It independently builds twice on Linux and twice on macOS, using
Emscripten 3.1.64 from the pinned SDK commit, records native tool versions and
compares complete packages across those hosts. The existing
[CP/M portability matrix](https://github.com/CrispStrobe/cowgol/actions/runs/46510278467)
and [full native workflow](https://github.com/CrispStrobe/cowgol/actions/runs/46510278443)
are pending/queued. Their eventual results must be recorded before treating
those environments as qualified or marking P03 fully done.

Linux WebKit used supplemental shared libraries through `LD_LIBRARY_PATH`
and skipped Playwright's system-package preflight using
`PLAYWRIGHT_SKIP_VALIDATE_HOST_REQUIREMENTS=1`. The unmodified browser and
worker qualification itself ran and passed; this local dependency setup is
explicitly distinct from hosted browser installation and macOS/Safari.

See [the reproducibility guide](../../doc/source-reproducibility.md) for the
ordering contracts and repeatable commands. Prepared-source reconstruction
remains separate from these original-source regeneration checks.
