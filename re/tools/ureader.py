"""UnityPy helpers: typetree generation from Il2CppDumper DummyDll with fixes for
m_Enabled alignment and [SerializeReference] (managed reference) support."""
import UnityPy
from UnityPy.helpers import TypeTreeHelper
from UnityPy.helpers.TypeTreeGenerator import TypeTreeGenerator
from UnityPy.helpers.TypeTreeNode import TypeTreeNode

HEADER = {'m_GameObject', 'm_Enabled', 'm_Script', 'm_Name'}

class FixedGen(TypeTreeGenerator):
    def get_nodes(self, assembly, fullname):
        nodes = super().get_nodes(assembly, fullname)
        for n in nodes:
            if n.m_Level == 1 and n.m_Name == 'm_Enabled':
                n.m_MetaFlag |= 0x4000
        return nodes

    def ref_node(self, cls, ns, asm):
        key = ('ref', asm, ns, cls)
        if key in self.cache: return self.cache[key]
        if not asm.endswith('.dll'): asm += '.dll'
        full = (ns + '.' if ns else '') + cls
        try:
            base = super().get_nodes(asm, full)
        except Exception:
            self.cache[key] = None; return None
        out = []; skip_level = None
        for n in base:
            if skip_level is not None:
                if n.m_Level > skip_level: continue
                skip_level = None
            if n.m_Level == 1 and n.m_Name in HEADER:
                skip_level = 1; continue
            out.append(TypeTreeNode(n.m_Level, n.m_Type, n.m_Name, 0, 0, m_MetaFlag=n.m_MetaFlag))
        node = TypeTreeNode.from_list(out)
        self.cache[key] = node
        return node

GEN = None
def _get_ref_type_node(ref_object, assetfile):
    typ = ref_object["type"]
    cls, ns, asm = typ["class"], typ["ns"], typ["asm"]
    if cls == "": return None
    node = GEN.ref_node(cls, ns, asm)
    if node is None: raise ValueError("Referenced type not found: %s %s %s" % (cls, ns, asm))
    return node
TypeTreeHelper.get_ref_type_node = _get_ref_type_node

def load(game_root, dummy_dll_dir, unity_version="6000.2.15f1"):
    global GEN
    import os
    data = [d for d in os.listdir(game_root) if d.endswith('_Data')][0]
    env = UnityPy.load(os.path.join(game_root, data))
    GEN = FixedGen(unity_version)
    GEN.load_local_dll_folder(dummy_dll_dir)
    env.typetree_generator = GEN
    return env

def parse(obj):
    """parse object to dict; fall back to python reader (supports managed refs)."""
    try:
        return obj.parse_as_dict()
    except Exception as e:
        if 'ref type' not in str(e) and 'Referenced' not in str(e):
            raise
    boost = TypeTreeHelper.read_typetree_boost
    TypeTreeHelper.read_typetree_boost = None
    try:
        return obj.parse_as_dict()
    finally:
        TypeTreeHelper.read_typetree_boost = boost
