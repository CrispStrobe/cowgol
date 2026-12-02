# Prepared hosted audit and exact continuation

This directory is a **pending** audit, frozen at 10:05:12 CET on 2 December
2026. All six required implementation jobs were still queued, with zero
steps, logs or archives. [The state record](prepared-audit-state.json)
lists their exact job identities, the five expected archive names and the
SHA-256 identities of the prepared audit files. It is not a hosted pass.

Implementation `8a98e64e`, tree `8862edc6`, is unchanged. The retained raw
implementation, prerequisite and preview commit objects prove that hosted
checkout `62b51678` has the same tree. The prepared loader-content verifier
was exercised against the clean local receipt; that
[local control](local-verifier-control.json) is separate from hosted work.
Raw commit objects are stored with binary Git attributes to preserve their
signature continuation spaces and original line endings on every host.

Continue in a fresh audit directory so these pending observations remain
unchanged:

1. Re-read all PR and main/master heads. Require the exact intended source;
   reconcile any newer changes instead of updating a ref from an old lease.
2. Obtain completed metadata for runs `46845610282`, `46845610399`,
   `46845610280` and `46845610099`, all six full decoded job logs and all five
   original ZIPs. Keep every failure or incomplete observation explicit.
3. Copy the prepared scripts and raw commit objects into the new audit
   directory. Save each run's raw connector job/artifact results in
   `hosted-metadata.json`, keyed by decimal run ID; use `jobs` and `artifacts`
   members as consumed by `verify-hosted.py`. Verify ZIP sizes and GitHub
   digests before safe extraction under their artifact names. Preserve each
   original archive as `<artifact-name>.zip` and each full log as
   `job-<job-id>.log`.
4. Run `python3 verify-hosted.py /path/to/cowgol`. The verifier reads the
   frozen implementation's source from Git, independently reconstructs all
   63 image fixtures and eleven expected RAM images, and requires every
   actual job/step, all 64 loader cases per OS, retained CPU/FPU/profile
   controls, native compiler cohorts and other source/artifact identities.
   It does not execute downloaded binaries.
5. Preserve a new successful result and complete immutable archive before
   integration. #45 must first pass its two actual routine jobs and merge
   into main. Retarget qualified #46 to main, verify unchanged prospective
   tree and use its expected head for merging. #47 follows the implementation
   and needs its own routine checks and exact-tree gate.

The prepared full hosted verifier has not run because its required inputs do
not yet exist. If a rerun or source change produces different identities,
record and review the verifier adaptation separately; do not silently reuse
the old source/job identities. The earlier initial queued archive remains
unchanged, and [the additional strict checks](prepared-verifier-additional-checks.patch)
record the verifier's subsequent preparation work.
