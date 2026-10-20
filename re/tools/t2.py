import UnityPy, sys
from UnityPy.helpers.TypeTreeGenerator import TypeTreeGenerator
gen = TypeTreeGenerator("6000.2.15f1")
gen.load_local_dll_folder(sys.argv[1])
for a,n in [("Assembly-CSharp","World.TimeManagement.TimeManager"),("MoreMountains.TopDownEngine","MoreMountains.TopDownEngine.Character"),("UnityEngine.UI","UnityEngine.UI.Image")]:
    try:
        r=gen.get_nodes_as_json(a+".dll",n); print(n, r[:600])
    except Exception as e: print(n,"ERR",e)
