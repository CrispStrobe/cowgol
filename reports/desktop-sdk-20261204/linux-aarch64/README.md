# Cowgol desktop SDK: linux-aarch64, `ed295e70`

[Build job](https://github.com/CrispStrobe/cowgol/actions/runs/47275610682/job/144848506457) · [Original Actions artifact](https://github.com/CrispStrobe/cowgol/actions/runs/47275610682/artifacts/15812134713) · [Extracted SDK](cowgol-sdk-linux-aarch64-ed295e70.zip) · [Independent audit](audit.json).

The job compiled and tested merge preview `f117140d1210c9ea22fea2fb5cf2e3873a71d2cb`, tree `f1fbb13411ba262a55e6afaacdefec4c10fafc25`, with PR head `ed295e700efdbdda202e9a24933da4400e856221`. The original ZIP matches the GitHub API size and SHA-256. Both SDK builds are byte-identical at **758,918 bytes**, SHA-256 `d93e50968ae8488ca7a3542ae06371d70f37c28f640d50f07342a1bd23812799`.

The offline audit matches 1,022 non-report source entries to Git, checks every SDK manifest file, parses all four actual native stage binaries, verifies four bootstrap fixed-point records, compares outputs for all 51 recorded native consumer executions against the committed fixture references and relocation examples, and verifies ten controls. The comparison is specific to this host and source. The archive does not contain all intermediate compiler outputs, consumer binaries or installed providers; their receipt/log evidence is distinguished from bytes independently inspected.

## Reproduce

Use an existing clone of CrispStrobe/cowgol containing the exact preview Git object and its files, and Python with Dulwich (the qualification used the repository-pinned build-metadata dependency). Set `COWGOL_REPO` to that clone. From this directory:

```sh
python audit.py --repository "$COWGOL_REPO" --artifact original-artifact-15812134713.zip \
  --metadata artifact-api.json --job-metadata job-api.json --job-log full-job-144848506457.log \
  --artifact-id 15812134713 --run-id 47275610682 --job-id 144848506457 --output replay.json
```

The extracted ZIP is a qualification artifact. The four-host gate, release publication and downstream acceptance have their own records.
