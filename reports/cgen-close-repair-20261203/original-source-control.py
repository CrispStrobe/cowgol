import importlib.util,json,unittest
from pathlib import Path
repo=Path('/tmp/cowgol-e31531c1fa51')
base=Path('/tmp/cowgol-cgen-negative-e31531c1fa51')
spec=importlib.util.spec_from_file_location('cgen_file_negative',repo/'tests/test_cgen_file_runtime.py')
module=importlib.util.module_from_spec(spec)
spec.loader.exec_module(module)
module.ROOT=base
module.CGEN.ROOT=base
suite=unittest.defaultTestLoader.loadTestsFromTestCase(module.CgenFileRuntimeTests)
result=unittest.TextTestRunner(verbosity=2).run(suite)
summary={'originalSource':'628df0a6196914718f9de444e3e188999bd77b26','testsRun':result.testsRun,'failures':[(str(t),error) for t,error in result.failures],'errors':[(str(t),error) for t,error in result.errors],'skips':[(str(t),why) for t,why in result.skipped]}
(base/'negative-results.json').write_text(json.dumps(summary,indent=2)+'\n')
if result.testsRun!=3 or len(result.failures)!=8 or result.errors or result.skipped:
    raise SystemExit('unexpected negative-control outcome')
print('EXPECTED NEGATIVE CONTROL: eight assertion failures, no errors or skips')
