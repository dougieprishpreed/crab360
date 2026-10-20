// RVA 0x1ffa4d0


void MoreMountains_Tools_MMAnimationModifier__OnStateEnter
               (MoreMountains_Tools_MMAnimationModifier_o *__this,UnityEngine_Animator_o *animator,
               UnityEngine_AnimatorStateInfo_o *stateInfo,int32_t layerIndex,MethodInfo *method)

{
  code *pcVar1;
  int32_t stateNameHash;
  bool bVar2;
  float fVar3;
  Il2CppMethodPointer pIStack_58;
  Il2CppMethodPointer pIStack_50;
  InvokerMethod pIStack_48;
  char *pcStack_40;
  int32_t iStack_38;
  
  pIStack_58 = *(Il2CppMethodPointer *)&stateInfo->fields;
  pIStack_50 = *(Il2CppMethodPointer *)&(stateInfo->fields).m_FullPath;
  iStack_38 = (stateInfo->fields).m_Loop;
  pIStack_48 = *(InvokerMethod *)&(stateInfo->fields).m_Length;
  pcStack_40 = *(char **)&(stateInfo->fields).m_SpeedMultiplier;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             (System_Type_o *)animator,(MethodInfo *)&pIStack_58);
  if (animator != (UnityEngine_Animator_o *)0x0) {
    fVar3 = UnityEngine_Animator__get_speed(animator);
    this->_initialSpeed = fVar3;
    fVar3 = UnityEngine_Random__Range
                      (this->AnimationSpeed.fields.x,
                       this->AnimationSpeed.fields.y);
    UnityEngine_Animator__set_speed(animator,fVar3);
    bVar2 = this->_enteredState == false;
    if (bVar2) {
      stateNameHash =
           UnityEngine_UIElements_StyleBackgroundRepeat__get_keyword
                     ((UnityEngine_U2D_SpriteShapeSegment_o *)stateInfo);
      fVar3 = UnityEngine_Random__Range
                        (this->StartPosition.fields.x,
                         this->StartPosition.fields.y);
      UnityEngine_Animator__Play(animator,stateNameHash,layerIndex,fVar3);
      bVar2 = this->_enteredState == false;
    }
    this->_enteredState = bVar2;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x1ffa5a0


void MoreMountains_Tools_MMAnimationModifier__OnStateExit
               (MoreMountains_Tools_MMAnimationModifier_o *__this,UnityEngine_Animator_o *animator,
               UnityEngine_AnimatorStateInfo_o *stateInfo,int32_t layerIndex,MethodInfo *method)

{
  float fVar1;
  longlong lVar2;
  code *pcVar3;
  Il2CppMethodPointer pIStack_38;
  Il2CppMethodPointer pIStack_30;
  InvokerMethod pIStack_28;
  char *pcStack_20;
  int32_t iStack_18;
  
  pIStack_38 = *(Il2CppMethodPointer *)&stateInfo->fields;
  pIStack_30 = *(Il2CppMethodPointer *)&(stateInfo->fields).m_FullPath;
  iStack_18 = (stateInfo->fields).m_Loop;
  pIStack_28 = *(InvokerMethod *)&(stateInfo->fields).m_Length;
  pcStack_20 = *(char **)&(stateInfo->fields).m_SpeedMultiplier;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             (System_Type_o *)animator,(MethodInfo *)&stack0xffffffffffffffc8);
  if (animator == (UnityEngine_Animator_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  fVar1 = this->_initialSpeed;
  if (cRam0000000184bf091b == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,fVar1,
                  0);
    cRam0000000184bf091b = '\x01';
  }
  if (animator != (UnityEngine_Animator_o *)0x0) {
    lVar2 = (animator->fields).super.super.super.m_CachedPtr;
    if (lVar2 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)animator);
    }
    if (pcRam0000000184bf0a20 == (code *)0x0) {
      pcRam0000000184bf0a20 = (code *)FUN_18044fe30(&UNK_183ab8500);
    }
                                            (*pcRam0000000184bf0a20)(lVar2,fVar1);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x1ffa610


void MoreMountains_Tools_MMAnimationModifier___ctor
               (MoreMountains_Tools_MMAnimationModifier_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  this->AnimationSpeed.fields.x = 1.0;
  this->StartPosition.fields = (UnityEngine_Vector2_Fields)0x0;
  this->AnimationSpeed.fields.y = 1.0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


