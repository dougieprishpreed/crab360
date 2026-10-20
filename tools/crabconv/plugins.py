"""Imports all specialised converter modules so they can register with export.py."""
import importlib

for _m in ('anim', 'audio', 'loc', 'bd', 'meta'):
    try:
        importlib.import_module('crabconv.' + _m)
    except ImportError as e:
        if ("crabconv." + _m) not in str(e) and ("'" + _m + "'") not in str(e):
            raise
