import UnityPy, sys, json, collections, pickle
from UnityPy.helpers.TypeTreeGenerator import TypeTreeGenerator
root = sys.argv[1]
env = UnityPy.load(root + "/Everything is Crab_Data")
gen = TypeTreeGenerator("6000.2.15f1")
gen.load_local_dll_folder(sys.argv[2])
env.typetree_generator = gen
cnt = collections.Counter(); fails=collections.Counter()
for obj in env.objects:
    if obj.type.name != "MonoBehaviour": continue
    try:
        d = obj.parse_as_dict()
        cnt['ok']+=1
    except Exception as e:
        fails[str(e)[:100]]+=1; continue
print(cnt, fails.most_common(10))
