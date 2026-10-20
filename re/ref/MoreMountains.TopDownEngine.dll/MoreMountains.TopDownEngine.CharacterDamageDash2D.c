// RVA 0x2097380


void MoreMountains_TopDownEngine_CharacterDamageDash2D__Initialization
               (MoreMountains_TopDownEngine_CharacterDamageDash2D_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMCooldown_o *pMVar1;
  MoreMountains_TopDownEngine_Character_o *pMVar2;
  MoreMountains_TopDownEngine_IGuiManager_o *pMVar3;
  MoreMountains_TopDownEngine_DamageOnTouch_o *__this_00;
  longlong lVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_Camera_o *pUVar7;
  UnityEngine_GameObject_o *obj;
  
  MoreMountains_TopDownEngine_CharacterAbility__Initialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  pMVar1 = this->super.Cooldown;
  if (pMVar1 == (MoreMountains_Tools_MMCooldown_o *)0x0) goto code_r0x0001820974a4;
  (*(pMVar1->klass->vtable)._4_Initialization.methodPtr)
            (pMVar1,(pMVar1->klass->vtable)._4_Initialization.method);
  pUVar7 = UnityEngine_Camera__get_main();
  this->super._mainCamera = pUVar7;
  func_0x00018044ee10();
  bVar6 = MoreMountains_TopDownEngine_IGuiManager__get_HasInstance();
  if (bVar6) {
    pMVar2 = this->super.super._character;
    if (pMVar2 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x0001820974a4;
    if ((pMVar2->fields).CharacterType == 0) {
      pMVar2 = this->super.super._character;
      if (pMVar2 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x0001820974a4;
      pMVar3 = MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields->
               _Instance_k__BackingField;
      if (pMVar3 == (MoreMountains_TopDownEngine_IGuiManager_o *)0x0) goto code_r0x0001820974a4;
      FUN_180006c70(9,MoreMountains_TopDownEngine_IGuiManager_TypeInfo,pMVar3,
                    CONCAT71((int7)((ulonglong)pMVar2 >> 8),1),(pMVar2->fields).PlayerID);
      (*(__this->klass->vtable)._42_UpdateDashBar.methodPtr)(__this);
    }
  }
  __this_00 = this->TargetDamageOnTouch;
  if (__this_00 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
    return;
  }
  obj = UnityEngine_Component__get_gameObject
                  ((UnityEngine_Component_o *)__this_00);
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_184bf30c0 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,0,
                    0);
      DAT_184bf30c0 = '\x01';
    }
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      lVar4 = (obj->fields).super.m_CachedPtr;
      if (lVar4 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf3140 == (code *)0x0) {
        _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
      }
                                              (*_DAT_184bf3140)(lVar4,0);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
code_r0x0001820974a4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2097080


void MoreMountains_TopDownEngine_CharacterDamageDash2D__DashStart
               (MoreMountains_TopDownEngine_CharacterDamageDash2D_o *__this,MethodInfo *method)

{
  float fVar1;
  MoreMountains_Tools_MMCooldown_o *pMVar2;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar3;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar4;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar5;
  MoreMountains_TopDownEngine_Health_o *pMVar6;
  MoreMountains_TopDownEngine_DamageOnTouch_o *__this_00;
  code *pcVar7;
  float fVar8;
  char cVar9;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_Vector3_o *pUVar11;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  pMVar2 = this->super.Cooldown;
  if (pMVar2 == (MoreMountains_Tools_MMCooldown_o *)0x0) goto code_r0x00018209723e;
  cVar9 = (*(pMVar2->klass->vtable)._6_Ready.methodPtr)();
  if (cVar9 != '\0') {
    pMVar2 = this->super.Cooldown;
    if (pMVar2 == (MoreMountains_Tools_MMCooldown_o *)0x0) goto code_r0x00018209723e;
    (*(pMVar2->klass->vtable)._5_Start.methodPtr)(pMVar2,(pMVar2->klass->vtable)._5_Start.method);
    pMVar3 = this->super.super._movement;
    if (pMVar3 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)
    goto code_r0x00018209723e;
    (*(pMVar3->klass->vtable)._12_ChangeState.methodPtr)();
    this->super._dashing = true;
    this->super._dashTimer = 0.0;
    pUVar10 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018209723e;
    pUVar11 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_28,pUVar10);
    fVar1 = (pUVar11->fields).z;
    fVar8 = (pUVar11->fields).y;
    pMVar4 = this->super.super._controller;
    this->super._dashOrigin.fields.x = (pUVar11->fields).x;
    this->super._dashOrigin.fields.y = fVar8;
    this->super._dashOrigin.fields.z = fVar1;
    if (pMVar4 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0) goto code_r0x00018209723e;
    (pMVar4->fields).FreeMovement = false;
    pMVar5 = this->super.DashFeedback;
    if (pMVar5 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
      pUVar10 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018209723e;
      pUVar11 = UnityEngine_Transform__get_position(&UStack_18,pUVar10);
      UStack_28.x = (pUVar11->fields).x;
      UStack_28.y = (pUVar11->fields).y;
      UStack_28.z = (pUVar11->fields).z;
      (*(pMVar5->klass->vtable)._17_PlayFeedbacks.methodPtr)
                (pMVar5,&UStack_28,0x3f800000,0,(pMVar5->klass->vtable)._17_PlayFeedbacks.method);
    }
    (*(__this->klass->vtable)._30_PlayAbilityStartFeedbacks.methodPtr)
              (__this,(__this->klass->vtable)._30_PlayAbilityStartFeedbacks.method);
    if (this->super.InvincibleWhileDashing != false) {
      pMVar6 = this->super.super._health;
      if (pMVar6 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x00018209723e;
      (*(pMVar6->klass->vtable)._40_DamageDisabled.methodPtr)
                (pMVar6,(pMVar6->klass->vtable)._40_DamageDisabled.method);
    }
    (*(__this->klass->vtable)._40_HandleDashMode.methodPtr)(__this);
  }
  __this_00 = this->TargetDamageOnTouch;
  if (__this_00 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00);
    if (__this_01 == (UnityEngine_GameObject_o *)0x0) {
code_r0x00018209723e:
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_GameObject__SetActive(__this_01,true);
  }
  return;
}


// RVA 0x2097250


void MoreMountains_TopDownEngine_CharacterDamageDash2D__DashStop
               (MoreMountains_TopDownEngine_CharacterDamageDash2D_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  MoreMountains_TopDownEngine_Health_o *pMVar2;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar3;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar4;
  MoreMountains_TopDownEngine_DamageOnTouch_o *__this_00;
  code *pcVar5;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_GameObject_o *__this_02;
  undefined8 uStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  pMVar1 = this->super.DashFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_01 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182097379;
    pUVar6 = UnityEngine_Transform__get_position(&UStack_18,__this_01);
    uStack_28._0_4_ = (pUVar6->fields).x;
    uStack_28._4_4_ = (pUVar6->fields).y;
    fStack_20 = (pUVar6->fields).z;
    (*(pMVar1->klass->vtable)._35_StopFeedbacks.methodPtr)
              (pMVar1,&uStack_28,0x3f800000,1,(pMVar1->klass->vtable)._35_StopFeedbacks.method);
  }
  (*(__this->klass->vtable)._31_StopStartFeedbacks.methodPtr)
            (__this,(__this->klass->vtable)._31_StopStartFeedbacks.method);
  (*(__this->klass->vtable)._32_PlayAbilityStopFeedbacks.methodPtr)
            (__this,(__this->klass->vtable)._32_PlayAbilityStopFeedbacks.method);
  if (this->super.InvincibleWhileDashing != false) {
    pMVar2 = this->super.super._health;
    if (pMVar2 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x000182097379;
    (*(pMVar2->klass->vtable)._41_DamageEnabled.methodPtr)
              (pMVar2,(pMVar2->klass->vtable)._41_DamageEnabled.method);
  }
  pMVar3 = this->super.super._movement;
  if (pMVar3 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
    (*(pMVar3->klass->vtable)._12_ChangeState.methodPtr)();
    pMVar4 = this->super.super._controller;
    this->super._dashing = false;
    if (pMVar4 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
      (pMVar4->fields).FreeMovement = true;
      __this_00 = this->TargetDamageOnTouch;
      if (__this_00 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
        __this_02 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this_00);
        if (__this_02 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000182097379;
        UnityEngine_GameObject__SetActive(__this_02,false);
      }
      return;
    }
  }
code_r0x000182097379:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20974b0


void MoreMountains_TopDownEngine_CharacterDamageDash2D___ctor
               (MoreMountains_TopDownEngine_CharacterDash2D_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  code *pcVar3;
  float fVar4;
  undefined8 uVar5;
  UnityEngine_Keyframe_array *keys;
  UnityEngine_AnimationCurve_o *__this_00;
  UnityEngine_Keyframe_Fields UStack_68;
  UnityEngine_Keyframe_Fields UStack_48;
  UnityEngine_Keyframe_Fields UStack_28;
  
  this->DashMode = 1;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar4 = (pUVar2->forwardVector).fields.y;
  fVar1 = (pUVar2->forwardVector).fields.z;
  this->DashDirection.fields.x = (pUVar2->forwardVector).fields.x;
  this->DashDirection.fields.y = fVar4;
  this->DashDirection.fields.z = fVar1;
  this->DashDistance = 6.0;
  this->DashDuration = 0.2;
  keys = (UnityEngine_Keyframe_array *)func_0x00018044ee90(UnityEngine_Keyframe___TypeInfo,2);
  UStack_68.m_Time = 0.0;
  UStack_68.m_Value = 0.0;
  UStack_68.m_InTangent = 0.0;
  UStack_68.m_OutTangent = 0.0;
  UStack_68.m_WeightedMode = 0;
  UStack_68.m_InWeight = 0.0;
  UStack_68.m_OutWeight = 0.0;
  UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_68,0.0,0.0);
  if (keys != (UnityEngine_Keyframe_array *)0x0) {
    if ((int)keys->max_length != 0) {
      UStack_28.m_Time = UStack_68.m_Time;
      UStack_28.m_Value = UStack_68.m_Value;
      UStack_28.m_InTangent = UStack_68.m_InTangent;
      UStack_28.m_OutTangent = UStack_68.m_OutTangent;
      UStack_28.m_WeightedMode = UStack_68.m_WeightedMode;
      UStack_28.m_InWeight = UStack_68.m_InWeight;
      UStack_28.m_OutWeight = UStack_68.m_OutWeight;
      keys->m_Items[0].fields.m_Time = UStack_68.m_Time;
      keys->m_Items[0].fields.m_Value = UStack_68.m_Value;
      keys->m_Items[0].fields.m_InTangent = UStack_68.m_InTangent;
      keys->m_Items[0].fields.m_OutTangent = UStack_68.m_OutTangent;
      keys->m_Items[0].fields.m_OutTangent = UStack_68.m_OutTangent;
      keys->m_Items[0].fields.m_WeightedMode = UStack_68.m_WeightedMode;
      keys->m_Items[0].fields.m_InWeight = UStack_68.m_InWeight;
      keys->m_Items[0].fields.m_OutWeight = UStack_68.m_OutWeight;
      UStack_48.m_Time = 0.0;
      UStack_48.m_Value = 0.0;
      UStack_48.m_InTangent = 0.0;
      UStack_48.m_OutTangent = 0.0;
      UStack_48.m_WeightedMode = 0;
      UStack_48.m_InWeight = 0.0;
      UStack_48.m_OutWeight = 0.0;
      UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_48,1.0,1.0);
      if (1 < (uint)keys->max_length) {
        fVar1 = UStack_48.m_InWeight;
        fVar4 = UStack_48.m_OutWeight;
        UStack_28.m_Time = UStack_48.m_Time;
        UStack_28.m_Value = UStack_48.m_Value;
        uVar5 = UStack_28._0_8_;
        UStack_28.m_InTangent = UStack_48.m_InTangent;
        UStack_28.m_OutTangent = UStack_48.m_OutTangent;
        UStack_28.m_WeightedMode = UStack_48.m_WeightedMode;
        UStack_28.m_InWeight = UStack_48.m_InWeight;
        UStack_28.m_OutWeight = UStack_48.m_OutWeight;
        UStack_28.m_Time = UStack_48.m_Time;
        UStack_28.m_Value = UStack_48.m_Value;
        keys->m_Items[1].fields.m_Time = UStack_28.m_Time;
        keys->m_Items[1].fields.m_Value = UStack_28.m_Value;
        keys->m_Items[1].fields.m_InTangent = UStack_48.m_InTangent;
        keys->m_Items[1].fields.m_OutTangent = UStack_48.m_OutTangent;
        keys->m_Items[1].fields.m_OutTangent = UStack_48.m_OutTangent;
        keys->m_Items[1].fields.m_WeightedMode = UStack_48.m_WeightedMode;
        keys->m_Items[1].fields.m_InWeight = fVar1;
        keys->m_Items[1].fields.m_OutWeight = fVar4;
        UStack_28._0_8_ = uVar5;
        __this_00 = (UnityEngine_AnimationCurve_o *)
                    func_0x00018044fd60(UnityEngine_AnimationCurve_TypeInfo);
        UnityEngine_AnimationCurve___ctor(__this_00,keys);
        this->DashCurve = __this_00;
        func_0x00018044ee10(&this->DashCurve);
        pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
        fVar4 = (pUVar2->zeroVector).fields.y;
        fVar1 = (pUVar2->zeroVector).fields.z;
        this->_dashAngle.fields.x = (pUVar2->zeroVector).fields.x;
        this->_dashAngle.fields.y = fVar4;
        this->_dashAngle.fields.z = fVar1;
        this->super.AbilityPermitted = true;
        ExampleSceneManagerController___ctor
                  ((Unity_Services_Core_Components_ServicesBehaviour_o *)__this);
        return;
      }
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


