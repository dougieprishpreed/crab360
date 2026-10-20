// RVA 0x20979b0


void MoreMountains_TopDownEngine_CharacterDamageDash3D__Initialization
               (MoreMountains_TopDownEngine_CharacterDamageDash3D_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  
  MoreMountains_TopDownEngine_CharacterDash3D__Initialization
            ((MoreMountains_TopDownEngine_CharacterDash3D_o *)__this);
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
      lVar1 = (obj->fields).super.m_CachedPtr;
      if (lVar1 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf3140 == (code *)0x0) {
        _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
      }
                                              (*_DAT_184bf3140)(lVar1,0);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20976b0


void MoreMountains_TopDownEngine_CharacterDamageDash3D__DashStart
               (MoreMountains_TopDownEngine_CharacterDamageDash3D_o *__this,MethodInfo *method)

{
  bool bVar1;
  float fVar2;
  MoreMountains_Tools_MMCooldown_o *pMVar3;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar4;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar5;
  MoreMountains_TopDownEngine_TopDownController3D_o *pMVar6;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar7;
  MoreMountains_TopDownEngine_Health_o *pMVar8;
  MoreMountains_TopDownEngine_DamageOnTouch_o *__this_00;
  code *pcVar9;
  float fVar10;
  char cVar11;
  UnityEngine_Transform_o *pUVar12;
  UnityEngine_Vector3_o *pUVar13;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  pMVar3 = this->super.Cooldown;
  if (pMVar3 == (MoreMountains_Tools_MMCooldown_o *)0x0) goto code_r0x000182097895;
  cVar11 = (*(pMVar3->klass->vtable)._6_Ready.methodPtr)();
  if (cVar11 != '\0') {
    pMVar3 = this->super.Cooldown;
    if (pMVar3 == (MoreMountains_Tools_MMCooldown_o *)0x0) goto code_r0x000182097895;
    (*(pMVar3->klass->vtable)._5_Start.methodPtr)(pMVar3,(pMVar3->klass->vtable)._5_Start.method);
    pMVar4 = this->super.super._movement;
    if (pMVar4 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)
    goto code_r0x000182097895;
    (*(pMVar4->klass->vtable)._12_ChangeState.methodPtr)();
    this->super._dashing = true;
    this->super._dashTimer = 0.0;
    pUVar12 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182097895;
    pUVar13 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_28,pUVar12);
    fVar2 = (pUVar13->fields).z;
    fVar10 = (pUVar13->fields).y;
    pMVar5 = this->super.super._controller;
    this->super._dashOrigin.fields.x = (pUVar13->fields).x;
    this->super._dashOrigin.fields.y = fVar10;
    this->super._dashOrigin.fields.z = fVar2;
    if (pMVar5 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0) goto code_r0x000182097895;
    (pMVar5->fields).FreeMovement = false;
    pMVar6 = this->super.super._controller3D;
    if (pMVar6 == (MoreMountains_TopDownEngine_TopDownController3D_o *)0x0)
    goto code_r0x000182097895;
    (*(pMVar6->klass->vtable)._63_DetachFromMovingPlatform.methodPtr)();
    pMVar7 = this->super.DashFeedback;
    if (pMVar7 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
      pUVar12 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182097895;
      pUVar13 = UnityEngine_Transform__get_position(&UStack_18,pUVar12);
      UStack_28.x = (pUVar13->fields).x;
      UStack_28.y = (pUVar13->fields).y;
      UStack_28.z = (pUVar13->fields).z;
      (*(pMVar7->klass->vtable)._17_PlayFeedbacks.methodPtr)
                (pMVar7,&UStack_28,0x3f800000,0,(pMVar7->klass->vtable)._17_PlayFeedbacks.method);
    }
    (*(__this->klass->vtable)._30_PlayAbilityStartFeedbacks.methodPtr)
              (__this,(__this->klass->vtable)._30_PlayAbilityStartFeedbacks.method);
    bVar1 = this->super.InvincibleWhileDashing;
    this->super._dashStartedThisFrame = true;
    if (bVar1 != false) {
      pMVar8 = this->super.super._health;
      if (pMVar8 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x000182097895;
      (*(pMVar8->klass->vtable)._40_DamageDisabled.methodPtr)
                (pMVar8,(pMVar8->klass->vtable)._40_DamageDisabled.method);
    }
    (*(__this->klass->vtable)._40_HandleDashMode.methodPtr)(__this);
  }
  __this_00 = this->TargetDamageOnTouch;
  if (__this_00 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00);
    if (__this_01 == (UnityEngine_GameObject_o *)0x0) {
code_r0x000182097895:
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_GameObject__SetActive(__this_01,true);
  }
  return;
}


// RVA 0x20978a0


void MoreMountains_TopDownEngine_CharacterDamageDash3D__DashStop
               (MoreMountains_TopDownEngine_CharacterDamageDash3D_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMCooldown_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar2;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar3;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar4;
  MoreMountains_TopDownEngine_Health_o *pMVar5;
  MoreMountains_TopDownEngine_DamageOnTouch_o *__this_00;
  longlong lVar6;
  code *pcVar7;
  UnityEngine_GameObject_o *obj;
  
  pMVar1 = this->super.Cooldown;
  if (pMVar1 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
    (*(pMVar1->klass->vtable)._7_Stop.methodPtr)(pMVar1,(pMVar1->klass->vtable)._7_Stop.method);
    pMVar2 = this->super.super._movement;
    if (pMVar2 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
      (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)
                (pMVar2,1,(pMVar2->klass->vtable)._12_ChangeState.method);
      pMVar3 = this->super.super._controller;
      this->super._dashing = false;
      if (pMVar3 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
        (pMVar3->fields).FreeMovement = true;
        pMVar4 = this->super.DashFeedback;
        if (pMVar4 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
          (*(pMVar4->klass->vtable)._33_StopFeedbacks.methodPtr)
                    (pMVar4,(pMVar4->klass->vtable)._33_StopFeedbacks.method);
        }
        (*(__this->klass->vtable)._31_StopStartFeedbacks.methodPtr)
                  (__this,(__this->klass->vtable)._31_StopStartFeedbacks.method);
        (*(__this->klass->vtable)._32_PlayAbilityStopFeedbacks.methodPtr)(__this);
        if (this->super.InvincibleWhileDashing != false) {
          pMVar5 = this->super.super._health;
          if (pMVar5 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001820979a3;
          (*(pMVar5->klass->vtable)._41_DamageEnabled.methodPtr)();
        }
        __this_00 = this->TargetDamageOnTouch;
        if (__this_00 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
          return;
        }
        obj = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this_00);
        if (obj != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_184bf30c0 == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                          ,0,0);
            DAT_184bf30c0 = '\x01';
          }
          if (obj != (UnityEngine_GameObject_o *)0x0) {
            lVar6 = (obj->fields).super.m_CachedPtr;
            if (lVar6 == 0) {
              UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                        ((Il2CppObject *)obj);
            }
            if (_DAT_184bf3140 == (code *)0x0) {
              _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
            }
                                                    (*_DAT_184bf3140)(lVar6,0);
            return;
          }
          /*NullRef*/ THROW();
          return;
        }
      }
    }
  }
code_r0x0001820979a3:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2097a00


void MoreMountains_TopDownEngine_CharacterDamageDash3D__InitializeAnimatorParameters
               (MoreMountains_TopDownEngine_CharacterDamageDash3D_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_Dashing,4,&this->super._dashingAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_DashStarted,4,&this->super._dashStartedAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_DashingDirectionX,1,
             &this->super._dashingDirectionXAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_DashingDirectionY,1,
             &this->super._dashingDirectionYAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_DashingDirectionZ,1,
             &this->super._dashingDirectionZAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_DamageDashing,4,&this->_damageDashingAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  return;
}


// RVA 0x2097b90


void MoreMountains_TopDownEngine_CharacterDamageDash3D__UpdateAnimator
               (MoreMountains_TopDownEngine_CharacterDamageDash3D_o *__this,MethodInfo *method)

{
  bool performSanityCheck;
  int32_t parameter;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar1;
  UnityEngine_Animator_o *animator;
  MoreMountains_TopDownEngine_Character_o *pMVar2;
  code *pcVar3;
  int iVar4;
  System_Collections_Generic_HashSet_int__o *parameterList;
  
  MoreMountains_TopDownEngine_CharacterDash3D__UpdateAnimator
            ((MoreMountains_TopDownEngine_CharacterDash3D_o *)__this);
  pMVar1 = this->super.super._movement;
  if (pMVar1 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
    animator = this->super.super._animator;
    parameter = this->_damageDashingAnimationParameter;
    iVar4 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
    pMVar2 = this->super.super._character;
    if (pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
      parameterList =
           (System_Collections_Generic_HashSet_int__o *)
           (*(pMVar2->klass->vtable)._10_get__animatorParameters.methodPtr)
                     (pMVar2,(pMVar2->klass->vtable)._10_get__animatorParameters.method);
      pMVar2 = this->super.super._character;
      if (pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
        performSanityCheck = (pMVar2->fields).RunAnimatorSanityChecks;
        MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
                  (animator,parameter,iVar4 == 7,parameterList,performSanityCheck)
        ;
        this->super._dashStartedThisFrame = false;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2097cb0


void MoreMountains_TopDownEngine_CharacterDamageDash3D___ctor
               (MoreMountains_TopDownEngine_CharacterDash3D_o *__this,MethodInfo *method)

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
  this->DashDistance = 10.0;
  this->DashDuration = 0.5;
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


