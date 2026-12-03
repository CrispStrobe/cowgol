from pathlib import Path
import argparse, collections, hashlib, json

ROOT = Path(__file__).resolve().parent
parser = argparse.ArgumentParser()
parser.add_argument('snapshot', type=Path)
args = parser.parse_args()
data = json.loads(args.snapshot.read_text())
expected = json.loads((ROOT / 'expected-jobs.json').read_text())
jobs_expected = {(j['workflow'], j['name']): j for j in expected['expected_actual_jobs']}
assert len(jobs_expected) == 42
selected_expected = {w for w, _ in jobs_expected}
assert len(selected_expected) == 13
actual = {}
unexpected = []
placeholders = []
workflow_failures = []
for row in data['selectedWorkflowJobs']:
    run = row['run']
    if run['conclusion'] is not None and run['conclusion'] != 'success':
        workflow_failures.append({'workflow': run['name'], 'runId': run['id'], 'status': run['status'], 'conclusion': run['conclusion']})
    if row.get('error'):
        unexpected.append({'workflow': run['name'], 'error': row['error']})
    for job in row.get('jobs', []):
        key = (run['name'], job['name'])
        if key not in jobs_expected:
            if run['name'] == 'Brickwright C bridge' and job['name'] in ('eater6502-rom', 'avr-profiles') and job['conclusion'] == 'skipped':
                placeholders.append({'workflow': run['name'], 'runId': run['id'], 'id': job['id'], 'name': job['name'], 'status': job['status'], 'conclusion': job['conclusion']})
            else:
                unexpected.append({'workflow': run['name'], 'job': job})
            continue
        assert key not in actual, key
        actual[key] = {'workflow': run['name'], 'runId': run['id'], 'jobId': job['id'], 'name': job['name'],
                       'status': job['status'], 'conclusion': job['conclusion'],
                       'url': 'https://github.com/CrispStrobe/cowgol/actions/runs/' + str(run['id']) + '/job/' + str(job['id'])}
matrix = []
for key, spec in sorted(jobs_expected.items()):
    matrix.append(actual.get(key, {'workflow': key[0], 'name': key[1], 'status': 'not_created', 'conclusion': None, 'runId': None, 'jobId': None}))
counts = collections.Counter(row['conclusion'] or row['status'] for row in matrix)
failures = [row for row in matrix if row['conclusion'] is not None and row['conclusion'] != 'success']
excluded_workflows = [run for run in data['workflowRuns'] if run['name'] not in selected_expected]
assert len(excluded_workflows) == 8
assert all(run['status'] == 'completed' and run['conclusion'] == 'skipped' for run in excluded_workflows)
assert len(placeholders) == 2
complete = counts.get('success') == 42 and not failures and not unexpected and not workflow_failures
record = {'schemaVersion': 1, 'sourceHead': data['head'], 'expectedTree': expected['expectedTree'],
          'observedUtc': data['observedUtc'], 'requiredJobs': 42, 'selectedWorkflows': 13,
          'counts': dict(counts), 'allRequiredJobsPassed': complete,
          'unexpectedJobsOrErrors': unexpected, 'blockingVerdicts': failures,
          'blockingWorkflowVerdicts': workflow_failures,
          'excludedOptionalWorkflows': excluded_workflows, 'excludedCBridgePlaceholders': placeholders,
          'jobs': matrix, 'snapshot': str(args.snapshot.relative_to(ROOT)),
          'evidenceScope': 'Aggregate GitHub API job-state accounting only. This monitor downloaded no job logs or artifacts. Separate critical-job audits retain their own scopes and source identities.'}
(ROOT / 'latest-matrix.json').write_text(json.dumps(record, indent=2) + '\n')
(ROOT / 'latest-snapshot.json').write_bytes(args.snapshot.read_bytes())
history = ROOT / 'observations.jsonl'
with history.open('a') as f:
    f.write(json.dumps({k: record[k] for k in ('observedUtc','counts','allRequiredJobsPassed','snapshot')}) + '\n')
rows = ['| Workflow | Job | State | Job ID |', '| --- | --- | --- | --- |']
for job in matrix:
    rows.append('| ' + job['workflow'] + ' | ' + job['name'] + ' | ' + str(job['conclusion'] or job['status']) + ' | ' + str(job['jobId']) + ' |')
title = 'Completed' if complete else 'Pending'
content = '# ' + title + ' PR #71 hosted gate\n\n'
content += 'Frozen head `' + data['head'] + '`, expected tree `' + expected['expectedTree'] + '`.\n\n'
content += 'Observation: ' + data['observedUtc'] + '. Required gate: **42 actual jobs across 13 selected workflows**. Counts: `' + json.dumps(dict(counts),sort_keys=True) + '`.\n\n'
content += 'Eight optional opt-out workflows and two optional C-bridge placeholders are excluded; their skipped status is retained separately and never counted as a pass.\n\n'
content += 'This monitor records API job states. It downloaded no job logs or artifacts; separate critical-job source/log/artifact audits remain independently attributed.\n\n'
content += '\n'.join(rows) + '\n'
(ROOT / 'README.md').write_text(content)
files = ['README.md','expected-jobs.json','latest-matrix.json','latest-snapshot.json','observations.jsonl','summarize.py']
(ROOT / 'SHA256SUMS').write_text(''.join(hashlib.sha256((ROOT / p).read_bytes()).hexdigest()+'  '+p+'\n' for p in files))
print(json.dumps({'observedUtc':record['observedUtc'],'counts':dict(counts),'allRequiredJobsPassed':complete,'blockingVerdicts':failures,'blockingWorkflowVerdicts':workflow_failures,'unexpectedJobsOrErrors':unexpected,'pending':[j for j in matrix if j['conclusion']!='success']},indent=2))
