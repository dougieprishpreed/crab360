import UnityPy, sys, collections
env = UnityPy.load(sys.argv[1])
c = collections.Counter()
per = collections.defaultdict(collections.Counter)
for f in env.files.values():
    pass
for obj in env.objects:
    c[obj.type.name]+=1
    per[obj.assets_file.name][obj.type.name]+=1
for k,v in c.most_common(): print(v,k)
print()
for fn,cc in per.items(): print(fn, dict(cc.most_common(8)))
