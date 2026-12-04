"""Verify the recorded status and checkout identities; successful capture does not imply successful CI."""
import hashlib,json,re
from pathlib import Path
from collections import Counter
root=Path(__file__).resolve().parent
s=json.loads((root/'snapshot.json').read_bytes())
expected={(r['workflow'],r['name']) for r in json.loads((root/'expected-jobs.json').read_bytes())['expectedActualJobs']}
assert len(expected)==22 and len(set(x[0] for x in expected))==9
available={(r['workflow'],r['name']) for r in s['jobs']}
assert len(s['jobs'])==len(available)<=len(expected) and available<=expected
assert all(j['head_sha']==s['head'] for j in s['jobs'])
assert s['states']['counts']==dict(Counter(j['conclusion'] or j['status'] for j in s['jobs']))
assert s['states']['missing']==len(expected-available)
proof={r['id']:r for r in s['checkoutProofs']}
assert len(proof)==len(s['checkoutProofs'])
for j in s['jobs']:
    if j['conclusion']!='success':
        assert j['id'] not in proof
        continue
    r=proof[j['id']]
    assert (j['workflow'], j['name'], j['run_id'])==(r['workflow'], r['job'], r['runId'])
    data=(root/r['savedLog']).read_bytes()
    assert len(data)==r['bytes'] and hashlib.sha256(data).hexdigest()==r['sha256']
    lines=data.decode('utf-8-sig').splitlines()
    hashes=[]
    for i,l in enumerate(lines[:-1]):
        if '[command]' in l and re.search(r'git(?:\.exe)?"? log -1 --format=%H$',l):
            hashes.append(re.search(r' ([0-9a-f]{40})$',lines[i+1])[1])
    assert hashes==[h['sha'] for h in r['checkoutObservations']] and hashes[0]==s['preview']
passed=(expected==available and len(proof)==len(expected) and all(j['conclusion']=='success' for j in s['jobs']))
print(json.dumps({'captureVerified':True,'expected':len(expected),'observed':len(available),'sourceBoundSuccesses':len(proof),'completeCIJobGatePassed':passed,'separateOriginalDesktopArtifactAudits':s['successfulIndependentCohorts']},indent=2))
