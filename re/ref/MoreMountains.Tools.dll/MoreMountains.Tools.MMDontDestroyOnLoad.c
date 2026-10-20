// RVA 0x1ffcd40


void MoreMountains_Tools_MMDontDestroyOnLoad__Awake
               (MoreMountains_Tools_MMDontDestroyOnLoad_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  
  obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    lVar1 = (obj->fields).super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)obj,_Str_target);
    }
    if (_DAT_184bf3378 == (code *)0x0) {
      _DAT_184bf3378 = (code *)FUN_18044fe30(&UNK_183ad0b90);
    }
                                            (*_DAT_184bf3378)(lVar1);
    return;
  }
  UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
            ((Il2CppObject *)0x0,_Str_target);
  /*NullRef*/ THROW();
  return;
}


