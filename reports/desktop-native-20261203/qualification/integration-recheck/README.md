# Final Cowgol intake reconciliation — 3 December 2026

The 16:41 UTC observations show **153 live branch heads**, versus 152 in the
previous inventory. The sole addition is our final-evidence branch
`work/desktop-native-final-evidence-20261203` at
`a48a0512eeb31f1fddcaf8f1a13b384fcf4c953e`. No branch was deleted. The only
changed existing refs are main/master's recorded implementation integration
and the evidence branch's recorded advance; no other concurrent work appears.

Both `main` and default `master` are aligned at
`ed7ba7e5b5a5087ea5d204488daf9baaacfeedc2`. PRs #68, #70 and #71 are merged;
their implementation heads are all verified ancestors of this integration.

**PR #72 is the only open PR**, non-draft and mergeable, with no reviews or
review threads. Its head remains `852248485abb1dc00dccbdae85480c3ac66202aa`,
base `ed7ba7e5b5a5087ea5d204488daf9baaacfeedc2`, current preview
`b581e8586c72f2eaa09bf9db35513aaa1c6e2bd7`. The head, current preview and an
independent conflict-free merge calculation have the identical tree recorded
in `assessment.json` (`a4ad63eb…`). The live preview ref still retains its former stacked first
parent `6ebaaa29`, while PR metadata is now retargeted to actual main
`ed7ba7e5`. The prospective-tree calculation explicitly uses actual main;
the old preview and current prospective source are distinguished even though
their trees are equal. All source commit hashes and tree fields were checked
in an isolated bare repository.

This is read-only intake and integration-source evidence. Root owns PR #72's
remaining hosted gates and final merge. Refresh exact refs before mutation;
this snapshot does not claim that those gates have completed. API state,
full branch inventory, exact branch delta and raw source objects are retained.
