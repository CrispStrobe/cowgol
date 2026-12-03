# Native provider cache continuation — 3 December 2026

## Combined implementation and local qualification

The saved implementation is [PR #53](https://github.com/CrispStrobe/cowgol/pull/53),
head `f283c03097234762d1e7f45991cfb713aea0f7cb`, tree
`8211dcdfa87817dc6565bf3b79a4af2f0f3e17f9`. Both the actual hosted prospective
merge `70e6831c2e27bddcda0a3603efdc71e9a907b68b` and the candidate have that
same tree. The PR's live hosted/merge record supplies the current acceptance
state; this report preserves the exact implementation and local evidence.

| Combined-source gate | Actual result | Receipt |
| --- | --- | --- |
| Driver, artifact, publication, source-package, dependency and host-wrapper suites | 97 tests passed across seven suites; zero skips | [Local suites](combined-local-suites.json) |
| Full direct-native integration | All five methods passed; 63 commands including 12 intended failures | [Native qualification](combined-native-qualification.json) |
| Production and consumers | 48 production images, six DOS recovery images, 46 executed compiler fixtures, seven CP/M compiler stages | [Native qualification](combined-native-qualification.json) |
| Independent static output inspections | 20 static ELF outputs inspected | [Native qualification](combined-native-qualification.json) |
| Source/tool isolation | 691 source files in each of five cohorts match frozen Git; final copied bytes and installed tool bytes unchanged; zero invocations of 40 forbidden witnesses per cohort | [Public source hashes](source-inputs.json) |
| Independent helper-consumer review | Prior failing publication and inventory controls pass; both copied builders run and reject deliberate helper removal; five workflow filters track the helper | [Review](helper-propagation-review.json) |

The source checkout stayed clean before and after the combined runs. The
native gate took 548.1 seconds on the recorded Linux x86_64 environment.
Normal C outputs remain static musl/compiler-rt. The selected tools' own
shared libraries are outside this executable-byte inventory and remain an
explicit policy boundary.

Current-head hosted acceptance comprises 38 actual jobs: direct-native (1),
native (1), bridge (1), core (2), original-source (3), owned Z80 (2), production
CP/M (7), reference emulator (7), application-host (7) and C profiles (7).
Fourteen opt-in jobs are intentionally skipped and never counted as passes.
Use the live [PR qualification record](https://github.com/CrispStrobe/cowgol/pull/53)
for completion and integration; do not treat an earlier queue snapshot as a
current blocker or relabel it as a pass. Raw local environment and reproduction
logs are not republished here; these receipts retain normalized commands,
public source/tool hashes and checked outcomes.

## Reconciliation and scope

Read `PLAN.md`, the shared roadmap definition of done and the qualification
policy before extending the latest native host work. The initial scan covered
[129 remote heads](remote-start.json). While the independent review and hosted
audit ran, another session integrated PR #51 at `400f4295` and PR #52 at
`a115c60b`. The [Git source receipt](integration-source-equality.json) verifies
that each normal merge has the exact tree of its qualified candidate. This
continuation starts from that integrated history and preserves earlier work.

| Earlier increment | Original candidate | Actual hosted checkout | Passed jobs | Skipped jobs | Verified archives |
| --- | --- | --- | ---: | ---: | ---: |
| [PR #51](https://github.com/CrispStrobe/cowgol/pull/51) | `208c85ba` | `80a0fd09` | 40 | 14 | 45 |
| [PR #52](https://github.com/CrispStrobe/cowgol/pull/52) | `a72b7d21` | `52f811d0` | 15 | 14 | 20 |

The independent audit checked every original archive against GitHub's size
and SHA-256, all ZIP CRCs, all 55 actual job checkout identities, package
payload/source inventories and recorded execution/recovery outcomes. Fresh
CP/M packages matched both Linux and Intel macOS original-source packages
across all 26 files for each PR. This is verification of existing hosted
evidence, not a new execution or qualification of the follow-up below.
The [public archive identity summary](prior-hosted-summary.json) retains all
65 artifact IDs, names, SHA-256 digests and audited outcomes.

Three #51 application/C-profile manifests retain `sourceDirty=true`.
Their workflows acquire an SDK under an unignored dependency directory, but
the archived evidence does not establish that as the only cause. Their
recorded source/payload/execution checks pass; no independently clean-source
claim is made for those three packages. Dedicated direct-native and CP/M
source inventories are separately clean and verified.

## Reproduced defects and changes

The convenience bootstrap consumer keyed explicit compilers by command text.
A wrapper changed in place to return status 73, with unchanged size and
timestamp, was not invoked: all three cached compiler programs were returned
as successful. The two new real-build tests reproduce that failure against
`a72b7d21`. A shared file-identity helper now binds the selected executable and
literal file arguments in both bootstrap and direct native build receipts.

Native DOS builds likewise omitted NASM from their provider receipt. On
frozen `208c85ba`, switching to a provider that returns status 91 reported
`ninja: no work to do.` and success. Forcing actual assembly exposed the
intended failure. DOS availability, execution and receipt identity now use
the same literal NASM executable. Inspecting the requested Ninja command
closure binds it for aggregate/selected/raw owned DOS builds while keeping
core, CP/M and unrelated raw compiler stages independent of that assembler.

The new tests exercise real bootstrap compilation and DOS images, not mock
successes: changed path/bytes, same-size timestamp-preserved replacement,
paths with spaces, missing providers, failed-output preservation, recovery
and unchanged cache hits. Bootstrap tests also execute a generated Hello
World application and verify independent bootstrap/final compiler selection.
DOS tests preserve all six published example images across failed providers.

Independent review found an additional integration requirement introduced by
the shared helper. Both optional-reference emulator source archives, their
trusted required-source contract and copied-source test fixtures now include
it. A new archive-source test starts both copied builders; the existing owned
BIOS test rebuilds its assembler and checks the canonical 134-byte BIOS.
Five source-filtered workflows also track future helper-only changes.

## Saved checkpoints and acceptance

| Checkpoint | Scope |
| --- | --- |
| `d5f2d787` | First combined implementation, saved through the authenticated GitHub connector |
| `6174be82` | Real bootstrap and DOS regressions; focused component runs passed |
| Component tree `122e4927` | Two normal-provider bootstrap regressions and the existing direct compiler replacement regression pass; explicit `cc` compatibility passes separately |
| Component source `6d134344` | Three native methods pass: 32 commands including seven intended failures, six DOS images, 46 compiler fixtures and seven static compiler stages |

Component results retain their original producing source. The combined local
qualification above includes the source-archive integration repairs and
supersedes these component runs for the saved combined tree. Current-head
direct-native, native/bridge, core, original-source and affected
package/consumer hosted jobs remain the required acceptance gate recorded in
PR #53. Pending or skipped jobs are not passed checks.

The installed tools' transitive runtime dependencies, other host defaults,
SDK attribution and broader package disposition remain open. The optional
DJLINK reference fixtures retain their existing assembler invocation; this
change qualifies the owned DOS producer. `defaultPayloadPolicySatisfied`
remains false.
