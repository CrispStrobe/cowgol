# PR72 completed hosted gate

The pre-merge observation at 2026-12-03T16:54:20Z records all four latest
required jobs as completed/success, with every reported step successful.
The three required workflows were refreshed once after the latest cgen job
completed. Twelve expected label-gated job placeholders are skipped; there
are no unexpected skips or current gate failures.

All four complete job logs identify checkout b581e8586c72f2eaa09bf9db35513aaa1c6e2bd7.
Its tree equals a4ad63ebfe6a88db30b0e5d0b24436f98be1569b, the tree of evidence head 852248485abb1dc00dccbdae85480c3ac66202aa.
The API comparison and local immutable head-tree check accompany the gate.
These logs remain bound to that actual historical checkout. Subsequent
integration commits and branch updates belong in separate integration receipts.

| Job | Run | Job ID |
| --- | --- | --- |
| build-linux | 47150860164 | 144411612515 |
| cgen-host | 47150860604 | 144411684732 |
| linux-native | 47147836256 | 144400687452 |
| linux-native-arm64 | 47147836256 | 144400687965 |

gate.json is the compact result and source proof. api-snapshot.json retains
the full final API observation. log-manifest.json describes the six complete,
unmodified decoded logs. logs-and-history.tar.gz contains those logs and the
complete retained monitoring history, including the original PPA503 failure,
its cancelled queued retry, and the superseded cgen success. The cancelled
retry has API history but no reported executed steps or execution claim.
The superseded cgen success is not counted toward the current gate.

archive-manifest.json records every archive member and its SHA256. Every
member was read back after compression and verified. Log transport was
checked against the original decoded UTF16 length and two independent
32-bit transport sums; SHA256 identifies the written UTF8 log bytes.
No signed URLs were found and no log redactions were necessary.

This gate audit inspected full logs for source identity and actual job/step
conclusions. It did not repeat artifact payload deep audits. The monitor made
no repository, branch, label, workflow, rerun, or merge mutation.
