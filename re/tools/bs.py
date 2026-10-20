import UnityPy, sys
env = UnityPy.load(sys.argv[1]+"/globalgamemanagers")
for obj in env.objects:
    if obj.type.name in ("BuildSettings",):
        d=obj.parse_as_dict(check_read=False); print(d.get('scenes'))
    if obj.type.name=="TagManager":
        d=obj.parse_as_dict(check_read=False); print('layers',d['layers']); print('sorting',[s['name'] for s in d['m_SortingLayers']]); print('tags',d['tags'])
    if obj.type.name=="Physics2DSettings":
        d=obj.parse_as_dict(check_read=False); print({k:v for k,v in d.items() if k!='m_LayerCollisionMatrix'}); print(d['m_LayerCollisionMatrix'])
    if obj.type.name=="TimeManager":
        print(obj.parse_as_dict(check_read=False))
    if obj.type.name=="PlayerSettings":
        d=obj.parse_as_dict(check_read=False); print(d.get("productName"), d.get('defaultScreenWidth'), d.get('defaultScreenHeight'), d.get('bundleVersion'))
