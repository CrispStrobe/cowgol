# PR #71 integration eligibility — 3 December 2026

The frozen head remains `6ebaaa292ffb0454f400f927b204b759df913246`.
Fresh GitHub metadata reports **open, non-draft, mergeable**, with no reviews
and no review threads. The earlier mergeable=false observation is superseded;
this audit does not claim to establish its cause.

PR #70 merged concurrently at 15:48:35 UTC. Live `main` is now
`218361ef8ed89b32e2aa2938e9571a676980ca8c`; `master` remains
`22204bb6e8a3c0590780bb56f2b40b8851bf8fe7`. The #70 head `735d1472` was
already an ancestor of #71, so this main advance introduces no new source
content into the candidate.

GitHub regenerated the merge preview from `fd900577` to `84d30fcd`.
Both previews, the frozen head, and an independent `git merge-tree` result
have the **identical tree** `1f10614467ace62a827ff13c56f9e5658ec4e786`.
Raw commit-object hashes, parents and tree identities were verified in an
isolated bare repository; no shared checkout refs or files were mutated.

The connector still labels PR71 base_sha with the older `22204bb6`.
Live refs and the current preview's verified first parent establish the
actual `218361ef` integration base. Refresh that exact base/head lease before
integration. Root owns the current CI acceptance; this report supplies no
new execution result or independent CI pass claim.

The branch comparison accounts for 152 live heads: the saved intake had
151, with our evidence branch as the sole addition and no deletions. The only
other changes are main's #70 integration, master's already recorded fast
forward, and our continuation head. API snapshots, live refs, branch delta,
raw source objects and the assessment are retained alongside this file.
