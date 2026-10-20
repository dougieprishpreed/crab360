// RVA 0x200aeb0


void MoreMountains_Tools_MMToggleActive__Awake
               (MoreMountains_Tools_MMToggleActive_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  bool bVar1;
  UnityEngine_GameObject_o *pUVar2;
  
  x = (UnityEngine_Object_o *)this->TargetGameObject;
  bVar1 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (bVar1) {
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    this->TargetGameObject = pUVar2;
    func_0x00018044ee10(&this->TargetGameObject,pUVar2);
  }
  return;
}


// RVA 0x200af30


void MoreMountains_Tools_MMToggleActive__ToggleActive
               (MoreMountains_Tools_MMToggleActive_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  
  __this_00 = this->TargetGameObject;
  if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  bVar3 = UnityEngine_GameObject__get_activeInHierarchy(__this_00);
  if (DAT_184bf30c0 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                  !bVar3,0);
    DAT_184bf30c0 = '\x01';
  }
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    lVar1 = (__this_00->fields).super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)__this_00);
    }
    if (_DAT_184bf3140 == (code *)0x0) {
      _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
    }
                                            (*_DAT_184bf3140)(lVar1,!bVar3);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


