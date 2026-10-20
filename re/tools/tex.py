import UnityPy, sys, collections
env = UnityPy.load(sys.argv[1])
c=collections.Counter(); sz=collections.Counter(); dims=collections.Counter()
big=[]
for obj in env.objects:
    if obj.type.name!="Texture2D": continue
    t=obj.read()
    f=str(t.m_TextureFormat).split('.')[-1]
    c[f]+=1; sz[f]+=t.m_CompleteImageSize
    dims[(t.m_Width,t.m_Height)]+=1
    big.append((t.m_CompleteImageSize,t.m_Name,t.m_Width,t.m_Height,f,t.m_MipCount))
for k,v in c.most_common(): print(k,v,sz[k]//1048576,"MB")
print(dims.most_common(15))
big.sort(reverse=True)
for b in big[:25]: print(b)
