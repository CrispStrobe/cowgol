# Native Linux x86-64 SDK qualification

GitHub's Linux x86-64 runner built and used merge checkout `f117140d1210c9ea22fea2fb5cf2e3873a71d2cb`. Its parents are `8879575e` and [PR #74](https://github.com/CrispStrobe/cowgol/pull/74) head `ed295e70`. The head and checkout share tree `f1fbb13411ba262a55e6afaacdefec4c10fafc25`. [Hosting job](https://github.com/CrispStrobe/cowgol/actions/runs/47275610682/job/144848506552) · [Original GitHub artifact](https://github.com/CrispStrobe/cowgol/actions/runs/47275610682/artifacts/15816271778).

The [original artifact](original-artifact-15816271778.zip) matches GitHub's recorded size and SHA-256. Both copies of the [SDK](cowgol-sdk-linux-x86_64-ed295e70.zip) are byte-identical at 737,548 bytes, SHA-256 `e16faada28ea84395dc10d986cd49247146003709db25dd7bab774a1550cff6b`.

The [offline audit](audit.json) compared all 1,022 source records with Git, verified the 24 manifest payloads, and read all four compiler binaries as static x86-64 ELF executables. It checked four bootstrap fixed-point records, 232 command logs, output and status for 51 recorded native executions, ten controls, and the two focused test suites with 38 methods. The full job log and raw SDK receipt accompany the original archive. Installed provider files, intermediate generated C and ordinary consumer binaries were available to the runner only.

## Replay

Use a clone containing the preview Git object and the Dulwich dependency pinned in its `requirements-build.txt`. From this directory, run

```sh
python audit.py --repository "$COWGOL_REPO" --artifact original-artifact-15816271778.zip \
  --metadata artifact-api.json --job-metadata job-api.json --job-log full-job-144848506552.log \
  --artifact-id 15816271778 --run-id 47275610682 --job-id 144848506552 --output replay.json
cmp audit.json replay.json
```
