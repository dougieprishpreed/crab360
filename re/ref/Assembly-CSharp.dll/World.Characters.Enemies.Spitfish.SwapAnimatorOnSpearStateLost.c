// RVA 0x731f60


void World_Characters_Enemies_Spitfish_SwapAnimatorOnSpearStateLost__set_HasSpear
               (World_Characters_Enemies_Spitfish_SwapAnimatorOnSpearStateLost_o *__this,bool value,
               MethodInfo *method)

{
  World_Characters_Enemies_Spitfish_SwapAnimatorOnSpearStateLost_c *pWVar1;
  
  if (value != this->__hasSpear) {
    pWVar1 = __this->klass;
    this->__hasSpear = value;
                                            (*(pWVar1->vtable)._5_RefreshCurrentAnimator.methodPtr)
              (__this,(pWVar1->vtable)._5_RefreshCurrentAnimator.method);
    return;
  }
  return;
}


// RVA 0x731e50


void World_Characters_Enemies_Spitfish_SwapAnimatorOnSpearStateLost__OnEnable
               (World_Characters_Enemies_Spitfish_SwapAnimatorOnSpearStateLost_o *__this,
               MethodInfo *method)

{
  bool bVar1;
  float fVar2;
  
  if (this->_shouldRandomiseStartingWithSpear == false) {
    bVar1 = this->_shouldStartWithSpear;
  }
  else {
    fVar2 = UnityEngine_Random__Range(0.0,1.0);
    bVar1 = fVar2 <= this->_chanceToStartWithSpear;
  }
  this->__hasSpear = bVar1;
                                          (*(__this->klass->vtable)._5_RefreshCurrentAnimator.methodPtr)
            (__this,(__this->klass->vtable)._5_RefreshCurrentAnimator.method);
  return;
}


// RVA 0x731ea0


void World_Characters_Enemies_Spitfish_SwapAnimatorOnSpearStateLost__RefreshCurrentAnimator
               (World_Characters_Enemies_Spitfish_SwapAnimatorOnSpearStateLost_o *__this,
               MethodInfo *method)

{
  UnityEngine_Animator_o *obj;
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  lVar3 = 0x28;
  if (this->__hasSpear == false) {
    lVar3 = 0x38;
  }
  obj = this->super._animator;
  if (obj == (UnityEngine_Animator_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  lVar3 = *(longlong *)((longlong)&__this->klass + lVar3);
  if (DAT_184bf0926 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,lVar3,
                  0);
    il2cpp_init_metadata(&
                  Method_UnityEngine_Object_MarshalledUnityObject_Marshal<RuntimeAnimatorController>__
                 );
    DAT_184bf0926 = '\x01';
  }
  if (obj != (UnityEngine_Animator_o *)0x0) {
    lVar1 = (obj->fields).super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (*(longlong *)
         (_Method_UnityEngine_Object_MarshalledUnityObject_Marshal<RuntimeAnimatorController>__ +
         0x38) == 0) {
      FUN_18044d6b0();
    }
    if (lVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined8 *)(lVar3 + 0x10);
    }
    if (_DAT_184bf0a70 == (code *)0x0) {
      _DAT_184bf0a70 = (code *)FUN_18044fe30(&UNK_183ab8840);
    }
                                            (*_DAT_184bf0a70)(lVar1,uVar4);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x731ee0


void World_Characters_Enemies_Spitfish_SwapAnimatorOnSpearStateLost___ctor
               (World_Characters_Enemies_Spitfish_SwapAnimatorOnSpearStateLost_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  bool bVar1;
  
  bVar1 = cRam0000000184bde954 == '\0';
  this->_shouldStartWithSpear = true;
  this->_chanceToStartWithSpear = 0.5;
  this->__hasSpear = true;
  if (bVar1) {
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    cRam0000000184bde954 = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->super._eventBinder = __this_00;
  func_0x00018044ee10(&this->super._eventBinder,__this_00);
  return;
}


