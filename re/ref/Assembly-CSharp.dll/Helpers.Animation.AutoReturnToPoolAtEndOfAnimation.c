// RVA 0x7d3190


void Helpers_Animation_AutoReturnToPoolAtEndOfAnimation__Awake
               (Helpers_Animation_AutoReturnToPoolAtEndOfAnimation_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  UnityEngine_AnimatorStateInfo_o *pUVar3;
  undefined1 auStack_58 [80];
  
  __this_00 = this->_animator;
  auStack_58._32_4_ = 0;
  auStack_58._0_4_ = 0;
  auStack_58._4_4_ = 0.0;
  auStack_58._8_4_ = 0.0;
  auStack_58._12_4_ = 0.0;
  auStack_58._16_4_ = 0.0;
  auStack_58._20_4_ = 0.0;
  auStack_58._24_4_ = 0.0;
  auStack_58._28_4_ = 0.0;
  if (__this_00 != (UnityEngine_Animator_o *)0x0) {
    pUVar3 = UnityEngine_Animator__GetCurrentAnimatorStateInfo
                       ((UnityEngine_AnimatorStateInfo_o *)(auStack_58 + 0x28),__this_00,0);
    auStack_58._0_4_ = (pUVar3->fields).m_Name;
    auStack_58._4_4_ = (pUVar3->fields).m_Path;
    auStack_58._8_4_ = (pUVar3->fields).m_FullPath;
    auStack_58._12_4_ = (pUVar3->fields).m_NormalizedTime;
    auStack_58._16_4_ = (pUVar3->fields).m_Length;
    auStack_58._20_4_ = (pUVar3->fields).m_Speed;
    auStack_58._24_4_ = (pUVar3->fields).m_SpeedMultiplier;
    auStack_58._28_4_ = (pUVar3->fields).m_Tag;
    auStack_58._32_4_ = (pUVar3->fields).m_Loop;
    iVar2 = UnityEngine_UIElements_BackgroundSize__get_sizeType
                      ((UnityEngine_Touch_o *)auStack_58);
    this->_startingStateHash = iVar2;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d3230


void Helpers_Animation_AutoReturnToPoolAtEndOfAnimation__OnEnable
               (Helpers_Animation_AutoReturnToPoolAtEndOfAnimation_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  AK_Wwise_Event_o *__this_00;
  UnityEngine_Animator_o *obj;
  longlong lVar2;
  code *pcVar3;
  UnityEngine_GameObject_o *gameObject;
  
  __this_00 = this->_onSpawnSfx;
  if (__this_00 != (AK_Wwise_Event_o *)0x0) {
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
    AK_Wwise_Event__Post(__this_00,gameObject);
  }
  obj = this->_animator;
  if (obj == (UnityEngine_Animator_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  iVar1 = this->_startingStateHash;
  if (DAT_184bf091e == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,iVar1,
                  0);
    DAT_184bf091e = '\x01';
  }
  if (obj != (UnityEngine_Animator_o *)0x0) {
    lVar2 = (obj->fields).super.super.super.m_CachedPtr;
    if (lVar2 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf0a38 == (code *)0x0) {
      _DAT_184bf0a38 = (code *)FUN_18044fe30(&UNK_183ab8620);
    }
                                            (*_DAT_184bf0a38)(lVar2,iVar1,0xffffffff,0xff800000);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d3200


void Helpers_Animation_AutoReturnToPoolAtEndOfAnimation__OnDisable
               (Helpers_Animation_AutoReturnToPoolAtEndOfAnimation_o *__this,MethodInfo *method)

{
  AK_Wwise_Event_o *pAVar1;
  code *pcVar2;
  char cVar3;
  uint32_t uVar4;
  longlong lVar5;
  UnityEngine_GameObject_o *in_gameObjectID;
  
  pAVar1 = this->_onDisappearSfx;
  if (pAVar1 == (AK_Wwise_Event_o *)0x0) {
    return;
  }
  in_gameObjectID =
       UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
  cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)
                    (pAVar1,(pAVar1->klass->vtable)._8_IsValid.method);
  if (cVar3 != '\0') {
    cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)
                      (pAVar1,(pAVar1->klass->vtable)._8_IsValid.method);
    if (cVar3 == '\0') {
      uVar4 = 0;
    }
    else {
      lVar5 = (*(pAVar1->klass->vtable)._4_get_ObjectReference.methodPtr)
                        (pAVar1,(pAVar1->klass->vtable)._4_get_ObjectReference.method);
      if (lVar5 == 0) {
        /*NullRef*/ THROW();
        return;
      }
      uVar4 = *(uint32_t *)(lVar5 + 0x20);
    }
    uVar4 = AkSoundEngine__PostEvent(uVar4,in_gameObjectID);
    (pAVar1->fields).m_playingId = uVar4;
    return;
  }
  return;
}


// RVA 0x7d3310


void Helpers_Animation_AutoReturnToPoolAtEndOfAnimation__Update
               (Helpers_Animation_AutoReturnToPoolAtEndOfAnimation_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *__this_00;
  code *pcVar1;
  UnityEngine_AnimatorStateInfo_o *pUVar2;
  float fVar3;
  UnityEngine_TextCore_LowLevel_GlyphValueRecord_Fields UStack_58;
  undefined8 uStack_48;
  undefined8 uStack_40;
  int32_t iStack_38;
  UnityEngine_AnimatorStateInfo_o UStack_30;
  
  if (cRam0000000184bdf1a4 == '\0') {
    il2cpp_init_metadata(&
                  Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<AutoReturnToPoolAtEndOfAnimation>__
                 );
    cRam0000000184bdf1a4 = '\x01';
  }
  __this_00 = this->_animator;
  iStack_38 = 0;
  UStack_58.m_XPlacement = 0.0;
  UStack_58.m_YPlacement = 0.0;
  UStack_58.m_XAdvance = 0.0;
  UStack_58.m_YAdvance = 0.0;
  uStack_48 = 0;
  uStack_40 = 0;
  if (__this_00 != (UnityEngine_Animator_o *)0x0) {
    pUVar2 = UnityEngine_Animator__GetCurrentAnimatorStateInfo
                       (&UStack_30,__this_00,0);
    UStack_58.m_XPlacement = (float)(pUVar2->fields).m_Name;
    UStack_58.m_YPlacement = (float)(pUVar2->fields).m_Path;
    UStack_58.m_XAdvance = (float)(pUVar2->fields).m_FullPath;
    UStack_58.m_YAdvance = (pUVar2->fields).m_NormalizedTime;
    uStack_48._0_4_ = (pUVar2->fields).m_Length;
    uStack_48._4_4_ = (pUVar2->fields).m_Speed;
    uStack_40._0_4_ = (pUVar2->fields).m_SpeedMultiplier;
    uStack_40._4_4_ = (pUVar2->fields).m_Tag;
    iStack_38 = (pUVar2->fields).m_Loop;
    fVar3 = UnityEngine_Keyframe__get_outTangent
                      ((UnityEngine_TextCore_LowLevel_GlyphValueRecord_o *)&UStack_58);
    if (1.0 <= fVar3) {
      ISpawningPoolBehaviourExt__ReturnToSpawningPool<object>
                ((Il2CppObject *)__this,
                 _Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<AutoReturnToPoolAtEndOfAnimation>__
                );
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d3280


void Helpers_Animation_AutoReturnToPoolAtEndOfAnimation__OnPulledFromSpawningPool
               (Helpers_Animation_AutoReturnToPoolAtEndOfAnimation_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *__this_00;
  code *pcVar1;
  int32_t value;
  
  if (this->_hasRandomIntIndexOnSpawn != false) {
    value = UnityRandomExtensions__GetRandomValueInRange
                      ((UnityEngine_Vector2Int_o)this->_validRandomIntIndexRange.fields);
    __this_00 = this->_animator;
    if (*(int *)&(Helpers_Animation_AutoReturnToPoolAtEndOfAnimation_TypeInfo->_2).field_0x1c == 0)
    {
      func_0x00018044fe60(Helpers_Animation_AutoReturnToPoolAtEndOfAnimation_TypeInfo);
    }
    if (__this_00 == (UnityEngine_Animator_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Animator__SetInteger
              (__this_00,
               Helpers_Animation_AutoReturnToPoolAtEndOfAnimation_TypeInfo->static_fields->
               RANDOM_INT_HAS,value);
  }
  return;
}


// RVA 0x6b8dd0


UnityEngine_Transform_o *
Helpers_Animation_AutoReturnToPoolAtEndOfAnimation__get_Transform
          (World_Evolutions_Abilities_Attacks_Ultimates_ConstrictionTemplate_o *__this,
          MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  
  if (this->__cachedTransform == (UnityEngine_Transform_o *)0x0) {
    pUVar1 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    this->__cachedTransform = pUVar1;
    func_0x00018044ee10(&this->__cachedTransform,pUVar1);
    return this->__cachedTransform;
  }
  return this->__cachedTransform;
}


// RVA 0x7d3400


void Helpers_Animation_AutoReturnToPoolAtEndOfAnimation___ctor
               (Helpers_Animation_AutoReturnToPoolAtEndOfAnimation_o *__this,MethodInfo *method)

{
  this->_validRandomIntIndexRange.fields = (UnityEngine_Vector2Int_Fields)0x300000000;
  return;
}


// RVA 0x7d33b0


void Helpers_Animation_AutoReturnToPoolAtEndOfAnimation___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_RandomIntIndex);
  Helpers_Animation_AutoReturnToPoolAtEndOfAnimation_TypeInfo->static_fields->RANDOM_INT_HAS = iVar1
  ;
  return;
}


// RVA 0x5e6690


UnityEngine_GameObject_o *
Helpers_Animation_AutoReturnToPoolAtEndOfAnimation__IMonoBehaviour_get_gameObject
          (UnityEngine_UI_MaskableGraphic_o *__this,MethodInfo *method)

{
  UnityEngine_Object_Fields UVar1;
  code *pcVar2;
  Il2CppObject *pIVar3;
  longlong lVar4;
  UnityEngine_GameObject_o *pUVar5;
  Unity_Collections_NativeText_ReadOnly_o *pUVar6;
  
  if (__this == (UnityEngine_UI_MaskableGraphic_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pUVar5 = (UnityEngine_GameObject_o *)(*pcVar2)();
    return pUVar5;
  }
  UVar1.m_CachedPtr = this->super.super.super.super.super.super.m_CachedPtr;
  if (UVar1.m_CachedPtr == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)__this);
  }
  if (_DAT_184bf3070 == (code *)0x0) {
    _DAT_184bf3070 = (code *)FUN_18044fe30(&UNK_183acf1d8);
  }
  pUVar6 = (Unity_Collections_NativeText_ReadOnly_o *)(*_DAT_184bf3070)(UVar1.m_CachedPtr);
  lVar4 = _Method_UnityEngine_Bindings_Unmarshal_UnmarshalUnityObject<GameObject>__;
  if (*(longlong *)
       (_Method_UnityEngine_Bindings_Unmarshal_UnmarshalUnityObject<GameObject>__ + 0x38) == 0) {
    FUN_18044d6b0(_Method_UnityEngine_Bindings_Unmarshal_UnmarshalUnityObject<GameObject>__);
  }
  if (pUVar6 != (Unity_Collections_NativeText_ReadOnly_o *)0x0) {
    if (((ulonglong)pUVar6 & 1) == 0) {
      pUVar6 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter(pUVar6,(MethodInfo_5F6C50 *)0x0);
      pIVar3 = (Il2CppObject *)(pUVar6->fields).m_Data;
    }
    else {
      pIVar3 = System_Runtime_InteropServices_GCHandle__GetTarget
                         ((intptr_t)pUVar6);
    }
    lVar4 = **(longlong **)(lVar4 + 0x38);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    if (pIVar3 != (Il2CppObject *)0x0) {
      pUVar5 = (UnityEngine_GameObject_o *)func_0x00018044ee30(pIVar3,lVar4);
      if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
        return pUVar5;
      }
      FUN_18044ee50(pIVar3,lVar4);
      pcVar2 = (code *)swi(3);
      pUVar5 = (UnityEngine_GameObject_o *)(*pcVar2)();
      return pUVar5;
    }
  }
  return (UnityEngine_GameObject_o *)0x0;
}


// RVA 0x5e66a0


bool Helpers_Animation_AutoReturnToPoolAtEndOfAnimation__IMonoBehaviour_get_isActiveAndEnabled
               (UnityEngine_EventSystems_UIBehaviour_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  if (__this != (UnityEngine_EventSystems_UIBehaviour_o *)0x0) {
    lVar1 = this->super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)__this);
    }
    if (_DAT_184bf3050 == (code *)0x0) {
      _DAT_184bf3050 = (code *)FUN_18044fe30(&UNK_183acf150);
    }
                                            uVar3 = (*_DAT_184bf3050)(lVar1);
    return (bool)uVar3;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x5df650


System_String_o *
Helpers_Animation_AutoReturnToPoolAtEndOfAnimation__IMonoBehaviour_get_name
          (BehaviorDesigner_Runtime_ExternalBehavior_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  undefined8 uStackX_8;
  void *pvStack_48;
  undefined8 uStack_40;
  UnityEngine_Bindings_ManagedSpanWrapper_o UStack_38;
  undefined8 uStack_28;
  void **ppvStack_20;
  undefined8 *puStack_18;
  
  pvStack_48 = (void *)0x0;
  uStack_40._0_4_ = 0;
  uStack_40._4_4_ = 0;
  uStackX_8 = 0;
  uStack_28 = 0;
  ppvStack_20 = &pvStack_48;
  puStack_18 = &uStackX_8;
  if (__this != (BehaviorDesigner_Runtime_ExternalBehavior_o *)0x0) {
    lVar1 = this->super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)__this);
    }
    if (_DAT_184bf33d8 == (code *)0x0) {
      _DAT_184bf33d8 = (code *)FUN_18044fe30(&UNK_183ad10e0);
    }
    (*_DAT_184bf33d8)(lVar1);
    UStack_38.fields.begin = pvStack_48;
    UStack_38.fields.length = (int32_t)uStack_40;
    UStack_38.fields._12_4_ = uStack_40._4_4_;
    pSVar3 = UnityEngine_Bindings_OutStringMarshaller__GetStringAndDispose
                       (&UStack_38);
    return pSVar3;
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar2)();
  return pSVar3;
}


// RVA 0x5e6680


int32_t Helpers_Animation_AutoReturnToPoolAtEndOfAnimation__IMonoBehaviour_GetInstanceID
                  (UnityEngine_U2D_SpriteShapeGeometryModifier_o *__this,MethodInfo *method)

{
  Unity_Collections_NativeText_ReadOnly_o *pUVar1;
  
  if (this->super.super.m_CachedPtr != 0) {
    pUVar1 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                       ((Unity_Collections_NativeText_ReadOnly_o *)
                        this->super.super.m_CachedPtr,(MethodInfo_5F6C50 *)0x0);
    return *(int32_t *)
            ((longlong)&(pUVar1->fields).m_Data +
            (longlong)
            UnityEngine_Object_TypeInfo->static_fields->OffsetOfInstanceIDInCPlusPlusObject);
  }
  return 0;
}


