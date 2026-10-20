// RVA 0x1ffd3d0


void MoreMountains_Tools_MMParentingOnStart__Parent
               (MoreMountains_Tools_MMParentingOnStart_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  UnityEngine_Transform_o *obj;
  intptr_t iVar4;
  
  obj = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this);
  if (obj == (UnityEngine_Transform_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pUVar1 = this->TargetParent;
  if (cRam0000000184bf3854 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Transform>__,
                  pUVar1,0);
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_Marshal<Transform>__);
    cRam0000000184bf3854 = '\x01';
  }
  if (obj != (UnityEngine_Transform_o *)0x0) {
    lVar2 = (obj->fields).super.super.m_CachedPtr;
    if (lVar2 != 0) {
      if (*(longlong *)
           (_Method_UnityEngine_Object_MarshalledUnityObject_Marshal<Transform>__ + 0x38) == 0) {
        FUN_18044d6b0();
      }
      if (pUVar1 == (UnityEngine_Transform_o *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (pUVar1->fields).super.super.m_CachedPtr;
      }
      if (pcRam0000000184bf38c8 == (code *)0x0) {
        pcRam0000000184bf38c8 = (code *)FUN_18044fe30(&UNK_183ad3cc0);
      }
                                              (*pcRam0000000184bf38c8)(lVar2,iVar4,1);
      return;
    }
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)obj);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


