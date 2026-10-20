// RVA 0x1ffa630


void MoreMountains_Tools_MMAnimationParameter__Initialization
               (MoreMountains_Tools_MMAnimationParameter_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(this->ParameterName);
  this->_parameter = iVar1;
  return;
}


// RVA 0x1ffa6e0


void MoreMountains_Tools_MMAnimationParameter__SetTrigger
               (MoreMountains_Tools_MMAnimationParameter_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Animator_o *obj;
  longlong lVar2;
  code *pcVar3;
  
  obj = this->TargetAnimator;
  if (obj == (UnityEngine_Animator_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  iVar1 = this->_parameter;
  if (cRam0000000184bf093a == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,iVar1,
                  0);
    cRam0000000184bf093a = '\x01';
  }
  if (obj != (UnityEngine_Animator_o *)0x0) {
    lVar2 = (obj->fields).super.super.super.m_CachedPtr;
    if (lVar2 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (pcRam0000000184bf0b08 == (code *)0x0) {
      pcRam0000000184bf0b08 = (code *)FUN_18044fe30(&UNK_183ab8f80);
    }
                                            (*pcRam0000000184bf0b08)(lVar2,iVar1);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x1ffa6b0


void MoreMountains_Tools_MMAnimationParameter__SetInt
               (MoreMountains_Tools_MMAnimationParameter_o *__this,int32_t value,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Animator_o *obj;
  longlong lVar2;
  code *pcVar3;
  
  obj = this->TargetAnimator;
  if (obj == (UnityEngine_Animator_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  iVar1 = this->_parameter;
  if (DAT_184bf0936 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,iVar1,
                  value,0);
    DAT_184bf0936 = '\x01';
  }
  if (obj != (UnityEngine_Animator_o *)0x0) {
    lVar2 = (obj->fields).super.super.super.m_CachedPtr;
    if (lVar2 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf0ae8 == (code *)0x0) {
      _DAT_184bf0ae8 = (code *)FUN_18044fe30(&UNK_183ab8df0);
    }
                                            (*_DAT_184bf0ae8)(lVar2,iVar1,value);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x1ffa680


void MoreMountains_Tools_MMAnimationParameter__SetFloat
               (MoreMountains_Tools_MMAnimationParameter_o *__this,float value,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Animator_o *obj;
  longlong lVar2;
  code *pcVar3;
  
  obj = this->TargetAnimator;
  if (obj == (UnityEngine_Animator_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  iVar1 = this->_parameter;
  if (DAT_184bf092e == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,iVar1,
                  value,0);
    DAT_184bf092e = '\x01';
  }
  if (obj != (UnityEngine_Animator_o *)0x0) {
    lVar2 = (obj->fields).super.super.super.m_CachedPtr;
    if (lVar2 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf0aa8 == (code *)0x0) {
      _DAT_184bf0aa8 = (code *)FUN_18044fe30(&UNK_183ab8ab0);
    }
                                            (*_DAT_184bf0aa8)(lVar2,iVar1,value);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x1ffa650


void MoreMountains_Tools_MMAnimationParameter__SetBool
               (MoreMountains_Tools_MMAnimationParameter_o *__this,bool value,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Animator_o *obj;
  longlong lVar2;
  code *pcVar3;
  undefined7 in_register_00000011;
  
  obj = this->TargetAnimator;
  if (obj == (UnityEngine_Animator_o *)0x0) {
    FUN_18044fdc0(__this,CONCAT71(in_register_00000011,value));
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  iVar1 = this->_parameter;
  if (DAT_184bf0932 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,iVar1,
                  value,0);
    DAT_184bf0932 = '\x01';
  }
  if (obj != (UnityEngine_Animator_o *)0x0) {
    lVar2 = (obj->fields).super.super.super.m_CachedPtr;
    if (lVar2 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf0ac8 == (code *)0x0) {
      _DAT_184bf0ac8 = (code *)FUN_18044fe30(&UNK_183ab8c50);
    }
                                            (*_DAT_184bf0ac8)(lVar2,iVar1,value);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


