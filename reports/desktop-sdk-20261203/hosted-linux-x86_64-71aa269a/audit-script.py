from pathlib import Path,PurePosixPath
from datetime import datetime,timezone
from dulwich.repo import Repo
import ast,hashlib,json,re,stat,struct,subprocess,zipfile
BASE=Path('/home/agent');HOSTED=BASE/'cowgol-sdk-hosted-71aa269a';WORK=HOSTED/'artifacts/15777640481-extracted'
SOURCE=BASE/'cowgol-desktop-sdk-20261203';HEAD='71aa269a619744eb1392bc564a9854133b87d4e6';TREE='2f98ed322efcd55cf3c81fd030b0984b093b574b';PREVIEW='5534738ee28d4a86f6fc94ae1e361c88c1d6dbfe'
ARTIFACT=HOSTED/'artifacts/15777640481-original.zip'
def sha(data):return hashlib.sha256(data).hexdigest()
def file_record(p):return {'bytes':p.stat().st_size,'sha256':sha(p.read_bytes())}
def unique(pairs):
 out={}
 for k,v in pairs:assert k not in out;out[k]=v
 return out
def load(data):return json.loads(data,object_pairs_hook=unique)
def elf(data,cpu=62):
 assert len(data)>=64 and data[:7]==b'\x7fELF\x02\x01\x01'
 kind,machine,version,entry,phoff,shoff,flags,ehsize,phentsize,phnum,shentsize,shnum,shstrndx=struct.unpack_from('<HHIQQQIHHHHHH',data,16)
 assert kind==2 and machine==cpu and version==1 and ehsize==64 and phentsize==56 and 0<phnum<1024 and phoff>=64 and phoff+phnum*phentsize<=len(data)
 loads=[]
 for i in range(phnum):
  typ,pflags,offset,vaddr,paddr,filesize,memsize,align=struct.unpack_from('<IIQQQQQQ',data,phoff+i*phentsize)
  assert typ not in (2,3)
  if typ==1:
   assert filesize<=memsize and offset+filesize<=len(data) and vaddr+memsize<2**64
   loads.append((vaddr,vaddr+filesize,pflags))
 assert loads and any(a<=entry<b and f&1 for a,b,f in loads)
 return {'format':'ELF64 little-endian','machine':machine,'type':'ET_EXEC','bytes':len(data),'sha256':sha(data),'noDynamicOrInterpreterSegment':True,'executableEntryValidated':True}

api=load((HOSTED/'artifacts/15777640481-api-metadata.json').read_bytes())
assert api['id']==15777640481 and api['size_in_bytes']==1624009 and api['digest']=='sha256:'+sha(ARTIFACT.read_bytes())
assert api['workflow_run']['head_sha']==HEAD and api['workflow_run']['id']==47205873031
assert file_record(ARTIFACT)=={'bytes':1624009,'sha256':'c1650dd69aa350876af3e4e2b0bd778190a16c2df43bc82684d7b1d9011787e7'}
with zipfile.ZipFile(ARTIFACT) as z:
 assert z.testzip() is None
 outer_names=z.namelist();assert len(outer_names)==len(set(outer_names))==239
 for name in outer_names:
  p=PurePosixPath(name);assert not p.is_absolute() and '..' not in p.parts and str(p)==name and '\\' not in name
  assert z.read(name)==(WORK/name).read_bytes()
 assert sum(n.startswith('logs/') for n in outer_names)==232
 assert not any(n.startswith(('consumer outputs/','consumer inputs/','producer hidden/')) for n in outer_names)

first=WORK/'archives/sdk-a.zip';second=WORK/'archives/sdk-b.zip';assert first.read_bytes()==second.read_bytes()
assert file_record(first)=={'bytes':737251,'sha256':'e2691b6f5278e97fbe02395e12ab7a5ccb90277817fea22083621de6d063d717'}
with zipfile.ZipFile(first) as z:
 assert z.testzip() is None
 infos=z.infolist();names=[i.filename for i in infos];assert names==sorted(names) and len(names)==len(set(names))==25
 payload={i.filename:z.read(i) for i in infos}
 for i in infos:
  p=PurePosixPath(i.filename);mode=i.external_attr>>16
  assert not p.is_absolute() and '..' not in p.parts and str(p)==i.filename and '\\' not in i.filename
  assert stat.S_ISREG(mode) and stat.S_IMODE(mode) in (0o644,0o755) and i.date_time==(1980,1,1,0,0,0)
 m=load(payload['manifest.json']);b=load(payload['BUILD.json']);inventory={r['path']:r for r in m['files']}
 assert len(inventory)==len(m['files'])==24 and set(inventory)|{'manifest.json'}==set(payload)
 assert m['source']==b['source']=={'commit':PREVIEW,'tree':TREE,'dirty':False}
 assert m['product']=='cowgol-desktop-cgen-sdk' and m['host']=={'system':'Linux','architecture':'x86_64'}
 assert m['provider']==b['provider'] and m['provider']['profile']=='clang-lld-static-musl' and m['provider']['architecture']=='x86_64'
 assert m['defaultPayloadPolicySatisfied'] is False
 for i in infos:
  if i.filename=='manifest.json':continue
  r=inventory[i.filename];data=payload[i.filename]
  assert r['size']==len(data) and r['sha256']==sha(data) and r['executable']==bool((i.external_attr>>16)&0o111)
 mandatory={'BUILD.json','README.txt','COPYING','bin/cowgol','examples/helloworld.cow','libexec/host-cc.py','libexec/cowfe','libexec/cowbe','libexec/cowlink','libexec/cowwrap','licenses/COPYING.musl','licenses/COPYING.compiler-rt','rt/cgen/cowgol.h','rt/cgen/cowgol.coh','rt/cgen/file.coh','rt/cgen/argv.coh','rt/cgen/malloc.coh','rt/strings.coh'}
 assert mandatory<=set(inventory)

r=load((WORK/'receipt.json').read_bytes());assert r['passed'] and r['sourceCommit']==PREVIEW and r['archiveSource']==m['source'] and r['producer']==b and r['payloadFiles']==24
assert r['host']=={'system':'Linux','architecture':'x86_64','runnerArchitecture':'X64'}
assert r['archive']=={'bytes':737251,'sha256':sha(first.read_bytes()),'secondSha256':sha(second.read_bytes()),'byteIdenticalRebuild':True}
assert r['fixtureOutputPolicy']=={'stdout':'exact','referenceNewlines':'CRLF to LF','exitStatus':0,'stderr':'empty'}
preview=subprocess.check_output(['git','-C',str(SOURCE),'show','-s','--format=%H %T %P',PREVIEW],text=True).strip().split()
assert preview[0]==PREVIEW and preview[1]==TREE and preview[-1]==HEAD
fixed=[];stages=[];copied=0;crlf=[]
with Repo(SOURCE) as repo:
 c=repo[HEAD.encode()];assert c.tree.decode()==TREE
 source_map={e.path.decode():e for e in repo.object_store.iter_tree_contents(c.tree)}
 def source_bytes(name):return repo[source_map[name].sha].data
 records=b['sourceFiles'];assert len(records)==len({x['path'] for x in records})==len([p for p in source_map if not p.startswith('reports/')])==1018
 assert {x['path'] for x in records}=={p for p in source_map if not p.startswith('reports/')}
 links=[]
 for x in records:
  data=source_bytes(x['path']);entry=source_map[x['path']]
  assert x['size']==len(data) and x['sha256']==sha(data) and x['gitBlob']==entry.sha.decode()
  if stat.S_ISLNK(entry.mode):assert x['type']=='symlink' and x['linkTarget'].encode()==data;links.append(x['path'])
 for name in inventory:
  origin={'bin/cowgol':'scripts/desktop-sdk-driver.py','libexec/host-cc.py':'scripts/host-cc.py','licenses/COPYING.musl':'rt/cgen-host/COPYING.musl','licenses/COPYING.compiler-rt':'rt/cgen-host/COPYING.compiler-rt'}.get(name,name)
  if origin in source_map:assert payload[name]==source_bytes(origin);copied+=1
 assert copied==18
 assert len(b['bootstrapFixedPoints'])==4
 for stage in ('cowfe','cowbe','cowlink','cowwrap'):
  path='bootstrap/'+('cowwrap.bootstrap.c' if stage=='cowwrap' else stage+'-cgen.bootstrap.c')
  x=next(x for x in b['bootstrapFixedPoints'] if x['stage']==stage)
  assert x['ncgenEqualsNncgenEqualsBootstrap'] is True and x['sha256']==sha(source_bytes(path))
  fixed.append({'stage':stage,'sha256':x['sha256'],'recordMatchesExactGitBootstrap':True,'threeGeneratedSourceBytesPresent':False})
  stages.append({'stage':stage,'architecture':'x86_64',**elf(payload['libexec/'+stage])})
 for x in b['hostToolchain']['graphSources']:assert x['sha256']==sha(source_bytes(x['path']))
 tree=ast.parse(source_bytes('tests/build.py'));native_names=next(ast.literal_eval(n.value) for n in tree.body if isinstance(n,ast.Assign) and any(isinstance(t,ast.Name) and t.id=='TESTS' for t in n.targets));assert len(native_names)==46
 commands={x['label']:x for x in r['commands']};assert len(commands)==len(r['commands'])==116
 for label,x in commands.items():
  assert not x['timedOut']
  for stream in ('stdout','stderr'):assert x[stream+'Sha256']==sha((WORK/'logs'/(label+'.'+stream)).read_bytes())
 expected_names=['hello-extracted']+['suite-'+n for n in native_names]+['hello-relocated-recovery','arithmetic-relocated','argv-relocated','files-relocated']
 assert [x['name'] for x in r['fixtures']]==expected_names
 for x in r['fixtures']:
  label=x['name'];assert x['passed'] is True and re.fullmatch('[0-9a-f]{64}',x['imageSha256'])
  if label.startswith('suite-'):
   name=label[len('suite-'):];raw=source_bytes('tests/'+name+'.good');expected=raw.replace(b'\r\n',b'\n');assert x['referenceSha256']==sha(raw)
   if raw!=expected:crlf.append(name)
  elif label in ('hello-extracted','hello-relocated-recovery'):expected=b'Hello, world!\n'
  elif label=='arithmetic-relocated':expected=source_bytes('tests/divrem-32bit-s.good').replace(b'\r\n',b'\n')
  elif label=='argv-relocated':expected="00: 'two words'\n01: 'Grüße'\nDone.\n".encode()
  elif label=='files-relocated':expected=b'file write recovered\n'
  else:raise AssertionError(label)
  assert (WORK/'logs'/(label+'-execute.stdout')).read_bytes()==expected and x['stdoutSha256']==sha(expected)
  assert (WORK/'logs'/(label+'-execute.stderr')).read_bytes()==b''
  assert commands[label+'-execute']['returncode']==commands[label+'-compile']['returncode']==0
 assert crlf==['nested-calls']
 assert len(r['consumerInputs'])==95 and len({x['path'] for x in r['consumerInputs']})==95
 for x in r['consumerInputs']:assert x['sha256']==sha(source_bytes(x['path']))
 assert r['producerCopy']['sourceCommit']==PREVIEW and not r['producerCopy']['sourceDirty']
 assert {x['path'] for x in r['producerCopy']['trackedSymlinks']}==set(links)
 for x in r['producerCopy']['trackedSymlinks']:
  assert x['sha256']==sha(source_bytes(x['path'])) and x['gitBlob']==source_map[x['path']].sha.decode() and x['target'].encode()==source_bytes(x['path'])

diagnostics={'missing-final-provider':b'--cc must name','invalid-cowgol':b'exited with status','included-source-alias':b'must not overwrite an input','failing-final-provider':b'intentional final compiler failure','false-success-nonnative':b'native program must','false-success-wrong-architecture':b'static ELF64 executable for the SDK architecture','corrupt-runtime':b'payload identity differs','missing-runtime':b'inventory refers to absent files','wrong-host-manifest':b'host mismatch'}
assert len(r['controls'])==10 and {x['name'] for x in r['controls']}==set(diagnostics)|{'emit-c-without-provider'}
for label,diagnostic in diagnostics.items():
 assert commands[label]['returncode']!=0 and diagnostic in (WORK/'logs'/(label+'.stdout')).read_bytes()+(WORK/'logs'/(label+'.stderr')).read_bytes()
for x in r['controls']:
 assert x['passed'] is True
 if x['name']=='emit-c-without-provider':
  assert commands[x['name']]['returncode']==0 and re.fullmatch('[0-9a-f]{64}',x['sha256'])
 else:
  expected=b'const sample_value := 7;\n' if x['name']=='included-source-alias' else b'previous published output\0\xff\n'
  assert x['preservedSha256']==sha(expected)
assert all(x['returncode']==0 for x in r['commands'] if x['label'] not in diagnostics)
wrong=WORK/'control providers/wrong architecture image';wrong_info=elf(wrong.read_bytes(),cpu=183)
assert all((WORK/'control providers'/name).is_file() for name in ('failing compiler','nonnative compiler','wrong architecture compiler'))
assert r['relocated'] and r['producerHiddenBeforeConsumption'] and r['producerStillHidden'] and r['nativeSuiteExecutions']==46
assert any('extracted SDK' in x for x in commands['hello-extracted-compile']['command'])
assert any('relocated SDK' in x for x in commands['hello-relocated-recovery-compile']['command'])
provider=m['provider'];assert b['hostToolchain']['nativeRuntime']=='static-musl-compiler-rt'
assert b['hostToolchain']['newgenLexer']==b['hostToolchain']['newgenPreprocessor']=='owned'
for group,names in (('providerInputs',{'clang','lld'}),('runtimeInputs',{'crt1.o','crti.o','libc.a','crtn.o','compiler-rt'}),('headerTrees',{'musl','clang'})):
 assert {x['name'] for x in provider[group]}==names
 for x in provider[group]:assert Path(x['path']).is_absolute() and re.fullmatch('[0-9a-f]{64}',x['sha256'])
source_build=(WORK/'logs/build-a.stdout').read_text();assert re.findall(r'\[(\d+)/(\d+)\]',source_build)[-1]==('69','69')
job_log=HOSTED/'full-job-144609764759.log';log=job_log.read_bytes().decode('utf-8')
assert file_record(job_log)=={'bytes':41265,'sha256':'f9b48bd9b306048a1ae76377ebba9af4be0882dc7fcb3b382b644f681d60fc0f'}
checkout_lines=re.findall(r'(?m)^[0-9]{4}-[0-9]{2}-[0-9]{2}T[^ ]+Z ([0-9a-f]{40})[ ]*$',log)
assert checkout_lines and checkout_lines[0]==PREVIEW
assert '+'+PREVIEW+':refs/remotes/pull/74/merge' in log
assert 'SHA256 digest of uploaded artifact zip is '+sha(ARTIFACT.read_bytes()) in log
assert 'Artifact ID 15777640481' in log
job=load((HOSTED/'job-144609764759.json').read_bytes())
assert job['id']==144609764759 and job['run_id']==47205873031 and job['head_sha']==HEAD
assert job['name']=='desktop-sdk-linux-x86_64' and job['status']=='completed' and job['conclusion']=='success'
assert job['run_attempt']==1 and job['labels']==['ubuntu-24.04'] and job['runner_id']>0
assert len(job['steps'])==11 and all(x['status']=='completed' and x['conclusion']=='success' for x in job['steps'])
binding=load((HOSTED/'checkpoint-20261203T214242Z/source-binding.json').read_bytes())
objects=binding['immutableGitCommitDocumentsRetrievedEarlierThisSession']
assert objects['head']['sha']==HEAD and objects['head']['tree']['sha']==TREE
assert objects['preview']['sha']==PREVIEW and objects['preview']['tree']['sha']==TREE
assert [x['sha'] for x in objects['preview']['parents']]==preview[2:]==['409f5d9c2e1fbad4b3beace4f071c2b5613f13e0',HEAD]
assert binding['currentPrSourceAtCheckpoint']['head']==HEAD and binding['currentPrSourceAtCheckpoint']['mergeCommit']==PREVIEW
assert binding['currentPrSourceAtCheckpoint']['base']==preview[2]
log_row={'jobId':job['id'],'runId':job['run_id'],'name':job['name'],'conclusion':job['conclusion'],'path':job_log.name,**file_record(job_log),'initialCheckoutCommit':checkout_lines[0],'initialCheckoutTree':TREE,'allLoggedFullCommitLines':checkout_lines,'capture':'Exact MCP decoded UTF-8 job log payload; preserved BOM and terminal newline, no appended newline.'}

result={
 'schemaVersion':1,'scope':'Independent audit of the successful current-candidate hosted Linux x86_64 desktop SDK artifact and complete command logs',
 'auditedUtc':datetime.now(timezone.utc).strftime('%Y-%m-%d %H:%M:%S UTC'),
 'source':{'candidateCommit':HEAD,'executedPreviewCommit':PREVIEW,'tree':TREE,'previewParents':preview[2:],'dirty':False},
 'github':{'repository':'CrispStrobe/cowgol','pullRequest':74,'runId':47205873031,'jobId':144609764759,'jobName':'desktop-sdk-linux-x86_64','conclusion':'success','artifactId':15777640481},
 'originalArtifact':{**file_record(ARTIFACT),'members':239,'githubApiDigestSizeAndSourceMatch':True,'allCrcAndExtractedBytesChecked':True},
 'archiveAuditPassed':True,'hostedQualificationEvidenceAuditPassed':True,
 'innerSdkArchives':{'bytesEach':737251,'sha256':sha(first.read_bytes()),'byteIdentical':True,'payloadFiles':24,'members':25,'allMemberBytesSizesModesAndDatesVerified':True},
 'sourceBinding':{'nonReportSourceRecords':len(records),'allInventoryRecordsMatchExactGitBlobBytes':True,'copiedPayloadFilesBoundToGit':18,'graphSourceRecordsVerified':len(b['hostToolchain']['graphSources']),'consumerInputHashRecordsBoundToGit':95,'actualConsumerInputFilesUploaded':False,'internalSymlinkRecordsBoundToGit':len(links)},
 'nativePackagedStages':stages,'fixedPointRecords':fixed,
 'provider':{'profile':provider['profile'],'architecture':provider['architecture'],'compilerVersion':provider['compilerVersion'],'linkerVersion':provider['linkerVersion'],'providerRuntimeAndHeaderIdentitiesRecorded':True,'remoteInstalledBytesAvailableForIndependentRehash':False},
 'executionEvidence':{'receiptSha256':sha((WORK/'receipt.json').read_bytes()),'host':r['host'],'recordedNativeExecutions':51,'owningSuiteFixtures':46,'commandRecords':116,'rawLogFilesHashed':232,'allRecordedExecutionsExitZeroExactStdoutEmptyStderr':True,'actualConsumerProgramImagesUploaded':False,'referencePolicy':r['fixtureOutputPolicy'],'rawReferenceHashesVerified':46,'expectedOnlyCRLFCanonicalized':crlf,'controlsPassed':10,'controlFailureDiagnosticsVerified':9,'preservedOutputHashRecordsMatchKnownSentinels':True,'actualPreservedOutputBytesUploaded':False,'wrongArchitectureSpecimen':wrong_info,'producerHiddenAndRelocatedRecorded':True,'relocatedCommandPathsVerified':True,'binaryFileRoundTripAssertedByCompletedSourceBoundHarness':True,'binaryResultBytesUploaded':False,'sameSourceBuildActions':69},
 'fullJobLog':file_record(job_log),'jobApiCompletedAt':job['completed_at'],'sourceApiCheckpointObservedUtc':binding['checkpointObservedUtc'],
 'limits':['The four packaged compiler images are present and independently parsed; ordinary consumer executables, emitted C and file outputs were not uploaded and cannot be rehashed here.',
           'The four fixed-point records bind to exact Git bootstrap bytes; generated ncgen/nncgen C files were not uploaded for an independent three-way byte comparison.',
           'The source inventory and consumer input hash records match Git objects; only the 18 copied source payloads are physically present inside the SDK.',
           'Remote provider executables, runtime archives and header trees are not present on this auditor; their declared identities are retained without independent rehash claims.',
           'Recorded source hiding, output preservation and binary-file checks are supported by the exact harness source and completed receipt; the remote filesystem is unavailable for independent inspection.',
           'This successful current Linux x86_64 job does not by itself complete the 22-job gate or establish another platform, release publication or full dependency closure.']}
out=BASE/'cowgol-sdk-hosted-linux-x86_64-71aa269a-audit.json';out.write_text(json.dumps(result,indent=2)+'\n')
metadata={'auditedUtc':result['auditedUtc'],'candidateHead':HEAD,'expectedTree':TREE,'workflowRun':api['workflow_run'],'job':job,'fullLogIdentity':log_row,'sourceApiCheckpoint':binding,'preview':{'commit':PREVIEW,'tree':TREE,'parents':preview[2:]}}
(BASE/'cowgol-sdk-hosted-linux-x86_64-71aa269a-job-api.json').write_text(json.dumps(metadata,indent=2)+'\n')
print(json.dumps({'audit':str(out),**file_record(out),'hostedQualificationEvidenceAuditPassed':True,'packagedNativeStages':4,'recordedNativeExecutions':51,'controls':10,'localFocusedMethodsAudited':0},indent=2))
