import sys, json
from UnityPy.helpers.TypeTreeGenerator import TypeTreeGenerator
gen = TypeTreeGenerator("6000.2.15f1"); gen.load_local_dll_folder(sys.argv[1])
for n in json.loads(gen.get_nodes_as_json("Assembly-CSharp.dll","World.Evolutions.Constraints.ConstraintData")): print(n)
for c in ["World.Evolutions.Constraints.AbilityLevelConstraint","World.Evolutions.Constraints.AConstraint"]:
  try:
    for n in json.loads(gen.get_nodes_as_json("Assembly-CSharp.dll",c)): print(n)
  except Exception as e: print(c,e)
