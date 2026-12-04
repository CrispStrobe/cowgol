"""Replay the archived Wasm matrix and DOS guest files against the original corpus."""
import gzip
import hashlib
import json
from pathlib import Path
from zipfile import ZipFile

HERE = Path(__file__).resolve().parent
TESTS = HERE.parents[2] / "tests"


def require(condition, detail):
    if not condition:
        raise ValueError(detail)


def read_report(path):
    with gzip.open(path) as stream:
        report = json.load(stream)
    require(report["failures"] == [], f"{path.name}: failed runs")
    rows = {(row["model"], row["name"]): row for row in report["live"]}
    require(len(rows) == len(report["live"]), f"{path.name}: duplicate fixture")
    return rows


def expected_stdout(name):
    directories = [d for d in (TESTS, TESTS / "em") if (d / f"{name}.test.cow").is_file()]
    require(len(directories) == 1, f"{name}: missing or ambiguous fixture")
    directory = directories[0]
    path = directory / f"{name}.msdos86.good"
    if not path.exists():
        path = directory / f"{name}.good"
    return path.read_bytes().replace(b"\r\n", b"\n")


def verify_dos(archive, name, mode, cell):
    prefix = f"{name}.{mode}-dos/"
    files = {f: archive.read(prefix + f) for f in
             ("TEST.COM", "STDOUT.TXT", "STDERR.TXT", "RESULT.BIN", "execution.json")}
    receipt = json.loads(files["execution.json"])
    require(receipt["status"] == "passed", prefix + "ACK execution failed")
    require(receipt["runnerProcess"]["exitCode"] == cell["hostExitCode"] == 0 and
            receipt["runnerProcess"]["timedOut"] is cell["timedOut"] is False, prefix + "host status")
    digest = hashlib.sha256(files["TEST.COM"]).hexdigest()
    require(digest == cell["artifactSha256"] == receipt["artifact"]["sha256"], prefix + "program digest")
    for filename in ("TEST.COM", "STDOUT.TXT", "STDERR.TXT", "RESULT.BIN"):
        require(hashlib.sha256(files[filename]).hexdigest() == receipt["files"][filename]["sha256"],
                prefix + filename + " digest")
    stdout = files["STDOUT.TXT"]
    require(hashlib.sha256(stdout).hexdigest() == cell["stdoutSha256"] and
            stdout.hex() == receipt["stdoutHex"] and stdout.replace(b"\r\n", b"\n") == expected_stdout(name),
            prefix + "guest stdout")
    require(files["STDERR.TXT"].hex() == receipt["stderrHex"] == cell["stderrHex"] == "" and
            files["RESULT.BIN"].hex() == receipt["dosResultHex"] == cell["dosResultHex"] == "0000",
            prefix + "guest stderr or termination")
    return {prefix + f for f in files}


def main():
    baseline = {}
    for model in ("em22", "em44"):
        baseline.update(read_report(HERE.parent / f"{model}.json.gz"))
    rows = read_report(HERE / "matrix.json.gz")
    require(len(baseline) == 98 and rows.keys() == baseline.keys(), "model/fixture matrix differs")
    executed = compared = 0
    used = set()
    with ZipFile(HERE / "dos-results.zip") as archive:
        for (model, name), row in rows.items():
            old = baseline[model, name]
            cells = row["results"]
            require(row["emSha256"] == old["emSha256"] and cells.keys() == old["results"].keys(),
                    f"{model}/{name}: changed EM or destination set")
            for mode, cell in cells.items():
                prior = old["results"][mode]
                require(prior["pass"] is True and cell["pass"] is True, f"{model}/{name}/{mode}: failed")
                if mode == "native-em":
                    compared += 1
                    continue
                require(cell["executed"] is True and cell["artifactSha256"] == prior["artifactSha256"],
                        f"{model}/{name}/{mode}: missing execution or changed artifact")
                executed += 1
                if mode.removesuffix("-O") == "msdos86":
                    used.update(verify_dos(archive, name, mode, cell))
        require(len(used) == len(archive.namelist()) == 490 and used == set(archive.namelist()),
                "missing, duplicate or unexpected DOS archive member")
    require((executed, compared) == (586, 98), "incomplete matrix")
    print(f"Verified {executed} target executions, {compared} native EM comparisons and 98 DOS guest records.")


if __name__ == "__main__":
    main()
