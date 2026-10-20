"""Developer tool: generate tools/crabconv/data/typetrees.json.gz.

Requires: UnityPy, TypeTreeGeneratorAPI, and an Il2CppDumper DummyDll folder:
    Il2CppDumper GameAssembly.dll global-metadata.dat <dumpdir>
    python tools/dev/gen_typetrees.py <game_root> <dumpdir>/DummyDll
Records every MonoBehaviour class used by the game data plus every
[SerializeReference] type encountered while parsing.
"""
import gzip, json, os, sys
sys.path.insert(0, os.path.join(os.path.dirname(__file__), '..'))
from crabconv import unity
from crabconv import plugins  # noqa: F401  (type tree fixes)

game_root, dll = sys.argv[1], sys.argv[2]
gen = unity.DummyDllGenerator(dll)
env = unity.load(game_root, generator=gen)
ok = bad = 0
for obj in env.objects:
    if obj.type.name != 'MonoBehaviour':
        continue
    try:
        unity.parse(obj); ok += 1
    except Exception:
        bad += 1
table = dict((k, v) for k, v in gen.table.items() if v)
out = os.path.join(unity.DATA_DIR, 'typetrees.json.gz')
with gzip.open(out, 'wt', encoding='utf-8') as f:
    json.dump(table, f, separators=(',', ':'))
print('parsed %d MonoBehaviours (%d failed); %d types -> %s' % (ok, bad, len(table), out))
