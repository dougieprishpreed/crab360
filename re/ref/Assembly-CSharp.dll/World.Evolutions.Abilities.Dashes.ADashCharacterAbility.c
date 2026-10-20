// RVA 0x684ba0


void World_Evolutions_Abilities_Dashes_ADashCharacterAbility__set_StatCharacter
               (Newtonsoft_Json_Serialization_JsonObjectContract_o *__this,
               Newtonsoft_Json_Serialization_ObjectConstructor_object__o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Newtonsoft_Json_Serialization_ObjectConstructor_object__o **ppNVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_parameterizedCreator = value;
  ppNVar3 = &this->_parameterizedCreator;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppNVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppNVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x684b70


float World_Evolutions_Abilities_Dashes_ADashCharacterAbility__get_NormalizedCooldownTime
                (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *__this,
                MethodInfo *method)

{
  MoreMountains_Tools_MMCooldown_o *pMVar1;
  code *pcVar2;
  float fVar3;
  
  pMVar1 = this->_cooldown;
  if (pMVar1 == (MoreMountains_Tools_MMCooldown_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    fVar3 = (float)(*pcVar2)();
    return fVar3;
  }
  if ((pMVar1->fields).Unlimited == false) {
    if (((pMVar1->fields).CooldownState == 1) || ((pMVar1->fields).CooldownState == 2)) {
      return 0.0;
    }
    if ((pMVar1->fields).CooldownState == 3) {
      return (pMVar1->fields).CurrentDurationLeft / (pMVar1->fields).RefillDuration;
    }
  }
  return 1.0;
}


// RVA 0x684b40


float World_Evolutions_Abilities_Dashes_ADashCharacterAbility__get_CooldownRefillDuration
                (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *__this,
                MethodInfo *method)

{
  MoreMountains_Tools_MMCooldown_o *pMVar1;
  code *pcVar2;
  float fVar3;
  
  pMVar1 = this->_cooldown;
  if (pMVar1 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
    return (pMVar1->fields).RefillDuration;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}


// RVA 0x684250


void World_Evolutions_Abilities_Dashes_ADashCharacterAbility__OnDisable
               (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *__this,MethodInfo *method
               )

{
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  (*(__this->klass->vtable)._28_StopAbilityUsedSfx.methodPtr)();
  World_Evolutions_Abilities_Dashes_ADashCharacterAbility__SetForceWalking
            (__this,false);
  x = (UnityEngine_Object_o *)this->super._animator;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = this->super._animator;
    if (*(int *)&(World_Evolutions_Abilities_Dashes_ADashCharacterAbility_TypeInfo->_2).field_0x1c
        == 0) {
      func_0x00018044fe60(World_Evolutions_Abilities_Dashes_ADashCharacterAbility_TypeInfo);
    }
    if (__this_00 == (UnityEngine_Animator_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Animator__SetFloat
              (__this_00,
               World_Evolutions_Abilities_Dashes_ADashCharacterAbility_TypeInfo->static_fields->
               WALK_SPEED_MULTPILER_PARAM_HASH,1.0);
  }
  return;
}


// RVA 0x6841f0


void World_Evolutions_Abilities_Dashes_ADashCharacterAbility__OnDestroy
               (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *__this,MethodInfo *method
               )

{
  System_Action_ADashCharacterAbility__o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  MoreMountains_TopDownEngine_CharacterAbility__OnDestroy
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  ppSVar1 = &this->_markDashEndedCallback;
  this->_markDashEndedCallback = (System_Action_ADashCharacterAbility__o *)0x0;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x684400


void World_Evolutions_Abilities_Dashes_ADashCharacterAbility__SetCooldown
               (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *__this,float cooldown,
               MethodInfo *method)

{
  MoreMountains_Tools_MMCooldown_o *pMVar1;
  code *pcVar2;
  
  pMVar1 = this->_cooldown;
  if (pMVar1 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
    (pMVar1->fields).RefillDuration = cooldown;
                                            (*(__this->klass->vtable)._39_DoSetCooldown.methodPtr)
              (__this,cooldown,(__this->klass->vtable)._39_DoSetCooldown.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x684030


void World_Evolutions_Abilities_Dashes_ADashCharacterAbility__Initialization
               (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *__this,MethodInfo *method
               )

{
  ushort uVar1;
  MoreMountains_Tools_MMCooldown_o *pMVar2;
  MoreMountains_TopDownEngine_Character_o *pMVar3;
  MoreMountains_TopDownEngine_IGuiManager_o *pMVar4;
  MoreMountains_TopDownEngine_IGuiManager_c *pMVar5;
  System_String_o *pSVar6;
  Il2CppRuntimeInterfaceOffsetPair *pIVar7;
  code *pcVar8;
  bool bVar9;
  World_Characters_IStatCharacter_o *pWVar10;
  UnityEngine_Camera_o *pUVar11;
  VirtualInvokeData *pVVar12;
  ushort uVar13;
  MoreMountains_TopDownEngine_IGuiManager_c *pMVar14;
  
  MoreMountains_TopDownEngine_CharacterAbility__Initialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  pWVar10 = (World_Characters_IStatCharacter_o *)
            func_0x00018044ee30(this->super._character,
                                World_Characters_IStatCharacter_TypeInfo);
  this->_StatCharacter_k__BackingField = pWVar10;
  func_0x00018044ee10(&this->_StatCharacter_k__BackingField,pWVar10);
  pMVar2 = this->_cooldown;
  if (pMVar2 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
    (*(pMVar2->klass->vtable)._4_Initialization.methodPtr)
              (pMVar2,(pMVar2->klass->vtable)._4_Initialization.method);
    pUVar11 = UnityEngine_Camera__get_main();
    this->_mainCamera = pUVar11;
    func_0x00018044ee10(&this->_mainCamera,pUVar11);
    bVar9 = MoreMountains_TopDownEngine_IGuiManager__get_HasInstance();
    if (!bVar9) {
      return;
    }
    pMVar3 = this->super._character;
    if (pMVar3 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
      if ((pMVar3->fields).CharacterType != 0) {
        return;
      }
      pMVar3 = this->super._character;
      if ((pMVar3 != (MoreMountains_TopDownEngine_Character_o *)0x0) &&
         (pMVar4 = MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields->
                   _Instance_k__BackingField,
         pMVar4 != (MoreMountains_TopDownEngine_IGuiManager_o *)0x0)) {
        pMVar5 = pMVar4->klass;
        pSVar6 = (pMVar3->fields).PlayerID;
        uVar1._0_1_ = (pMVar5->_2).rank;
        uVar1._1_1_ = (pMVar5->_2).minimumAlignment;
        pMVar14 = MoreMountains_TopDownEngine_IGuiManager_TypeInfo;
        if (uVar1 != 0) {
          pIVar7 = (pMVar5->_1).interfaceOffsets;
          uVar13 = 0;
          do {
            if (pIVar7[uVar13].interfaceType ==
                (Il2CppClass *)MoreMountains_TopDownEngine_IGuiManager_TypeInfo) {
              pVVar12 = pMVar5->vtable + (pIVar7[uVar13].offset + 9);
              goto code_r0x000180684193;
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 < uVar1);
        }
        pVVar12 = (VirtualInvokeData *)
                  FUN_18044cf50(pMVar4,MoreMountains_TopDownEngine_IGuiManager_TypeInfo,9);
code_r0x000180684193:
        (*pVVar12->methodPtr)
                  (pMVar4,CONCAT71((int7)((ulonglong)pMVar14 >> 8),1),pSVar6,pVVar12->method);
        (*(__this->klass->vtable)._41_UpdateDashBar.methodPtr)
                  (__this,(__this->klass->vtable)._41_UpdateDashBar.method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x684500


void World_Evolutions_Abilities_Dashes_ADashCharacterAbility__SetSpecialization
               (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *__this,
               int32_t specializationAbilityId,MethodInfo *method)

{
  World_Evolutions_Abilities_Dashes_ADashCharacterAbility_c *pWVar1;
  
  pWVar1 = __this->klass;
  this->_SpecializationAbilityId_k__BackingField = specializationAbilityId;
                                          (*(pWVar1->vtable)._40_DoSetSpecialization.methodPtr)
            (__this,specializationAbilityId,(pWVar1->vtable)._40_DoSetSpecialization.method);
  return;
}


// RVA 0x684390


void World_Evolutions_Abilities_Dashes_ADashCharacterAbility__ProcessAbility
               (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *__this,MethodInfo *method
               )

{
  MoreMountains_Tools_MMCooldown_o *pMVar1;
  code *pcVar2;
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  pMVar1 = this->_cooldown;
  if (pMVar1 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
    (*(pMVar1->klass->vtable)._8_Update.methodPtr)(pMVar1,(pMVar1->klass->vtable)._8_Update.method);
                                            (*(__this->klass->vtable)._41_UpdateDashBar.methodPtr)
              (__this,(__this->klass->vtable)._41_UpdateDashBar.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x684950


void World_Evolutions_Abilities_Dashes_ADashCharacterAbility__UpdateDashBar
               (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *__this,MethodInfo *method
               )

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  MoreMountains_TopDownEngine_Character_o *pMVar4;
  MoreMountains_Tools_MMCooldown_o *pMVar5;
  MoreMountains_TopDownEngine_IGuiManager_o *pMVar6;
  MoreMountains_TopDownEngine_IGuiManager_c *pMVar7;
  System_String_o *pSVar8;
  Il2CppRuntimeInterfaceOffsetPair *pIVar9;
  code *pcVar10;
  bool bVar11;
  VirtualInvokeData *pVVar12;
  ushort uVar13;
  
  bVar11 = MoreMountains_TopDownEngine_IGuiManager__get_HasInstance();
  if (bVar11) {
    pMVar4 = this->super._character;
    if (pMVar4 == (MoreMountains_TopDownEngine_Character_o *)0x0) {
DAT_180684aa3:
      /*NullRef*/ THROW();
      return;
    }
    if ((pMVar4->fields).CharacterType == 0) {
      pMVar5 = this->_cooldown;
      if (((pMVar5 == (MoreMountains_Tools_MMCooldown_o *)0x0) ||
          (pMVar4 = this->super._character,
          pMVar4 == (MoreMountains_TopDownEngine_Character_o *)0x0)) ||
         (pMVar6 = MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields->
                   _Instance_k__BackingField,
         pMVar6 == (MoreMountains_TopDownEngine_IGuiManager_o *)0x0)) goto DAT_180684aa3;
      pMVar7 = pMVar6->klass;
      pSVar8 = (pMVar4->fields).PlayerID;
      fVar1 = (pMVar5->fields).CurrentDurationLeft;
      uVar3._0_1_ = (pMVar7->_2).rank;
      uVar3._1_1_ = (pMVar7->_2).minimumAlignment;
      fVar2 = (pMVar5->fields).ConsumptionDuration;
      if (uVar3 != 0) {
        pIVar9 = (pMVar7->_1).interfaceOffsets;
        uVar13 = 0;
        do {
          if (pIVar9[uVar13].interfaceType ==
              (Il2CppClass *)MoreMountains_TopDownEngine_IGuiManager_TypeInfo) {
            pVVar12 = pMVar7->vtable + (pIVar9[uVar13].offset + 0xe);
            goto code_r0x000180684a53;
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < uVar3);
      }
      pVVar12 = (VirtualInvokeData *)
                FUN_18044cf50(pMVar6,MoreMountains_TopDownEngine_IGuiManager_TypeInfo,0xe);
code_r0x000180684a53:
      (*pVVar12->methodPtr)(pMVar6,fVar1,0,fVar2,pSVar8,pVVar12->method);
    }
  }
  return;
}


// RVA 0x6845f0


bool World_Evolutions_Abilities_Dashes_ADashCharacterAbility__StartDash
               (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *__this,MethodInfo *method
               )

{
  MoreMountains_Tools_MMCooldown_o *pMVar1;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar2;
  AK_Wwise_Event_o *pAVar3;
  MoreMountains_TopDownEngine_Health_o *pMVar4;
  code *pcVar5;
  char cVar6;
  bool bVar7;
  undefined1 uVar8;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar9;
  UnityEngine_GameObject_o *gameObject;
  undefined8 uStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  pMVar1 = this->_cooldown;
  if (pMVar1 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
    cVar6 = (*(pMVar1->klass->vtable)._6_Ready.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._6_Ready.method);
    if (cVar6 == '\0') {
      return false;
    }
    pMVar1 = this->_cooldown;
    if (pMVar1 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
      (*(pMVar1->klass->vtable)._5_Start.methodPtr)();
      pMVar2 = this->_dashFeedback;
      bVar7 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
      if (bVar7) {
        pMVar2 = this->_dashFeedback;
        __this_00 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
        if (__this_00 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001806847a9;
        pUVar9 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
        if (pMVar2 == (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) goto code_r0x0001806847a9;
        uStack_28._0_4_ = (pUVar9->fields).x;
        uStack_28._4_4_ = (pUVar9->fields).y;
        fStack_20 = (pUVar9->fields).z;
        (*(pMVar2->klass->vtable)._17_PlayFeedbacks.methodPtr)
                  (pMVar2,&uStack_28,0x3f800000,0,(pMVar2->klass->vtable)._17_PlayFeedbacks.method);
      }
      (*(__this->klass->vtable)._30_PlayAbilityStartFeedbacks.methodPtr)
                (__this,(__this->klass->vtable)._30_PlayAbilityStartFeedbacks.method);
      pAVar3 = this->_abilityStartedAudioEvent;
      if (pAVar3 != (AK_Wwise_Event_o *)0x0) {
        cVar6 = (*(pAVar3->klass->vtable)._8_IsValid.methodPtr)();
        if (cVar6 != '\0') {
          pAVar3 = this->_abilityStartedAudioEvent;
          gameObject = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this);
          if (pAVar3 == (AK_Wwise_Event_o *)0x0) goto code_r0x0001806847a9;
          AK_Wwise_Event__Post(pAVar3,gameObject);
        }
        if (this->_invincibleWhileDashing != false) {
          pMVar4 = this->super._health;
          if (pMVar4 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001806847a9;
          (*(pMVar4->klass->vtable)._40_DamageDisabled.methodPtr)
                    (pMVar4,(pMVar4->klass->vtable)._40_DamageDisabled.method);
        }
        (*(__this->klass->vtable)._42_unknown.methodPtr)
                  (__this,(__this->klass->vtable)._42_unknown.method);
        return true;
      }
    }
  }
code_r0x0001806847a9:
  /*NullRef*/ THROW();
  return (bool)uVar8;
}


// RVA 0x684820


void World_Evolutions_Abilities_Dashes_ADashCharacterAbility__StopDash
               (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *__this,MethodInfo *method
               )

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  MoreMountains_TopDownEngine_Health_o *pMVar2;
  MoreMountains_Tools_MMCooldown_o *pMVar3;
  System_Action_ADashCharacterAbility__o *pSVar4;
  code *pcVar5;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar6;
  undefined8 uStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  pMVar1 = this->_dashFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180684945;
    pUVar6 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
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
  (*(__this->klass->vtable)._28_StopAbilityUsedSfx.methodPtr)
            (__this,(__this->klass->vtable)._28_StopAbilityUsedSfx.method);
  if (this->_invincibleWhileDashing != false) {
    pMVar2 = this->super._health;
    if (pMVar2 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x000180684945;
    (*(pMVar2->klass->vtable)._41_DamageEnabled.methodPtr)
              (pMVar2,(pMVar2->klass->vtable)._41_DamageEnabled.method);
  }
  pMVar3 = this->_cooldown;
  if (pMVar3 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
    (*(pMVar3->klass->vtable)._7_Stop.methodPtr)(pMVar3,(pMVar3->klass->vtable)._7_Stop.method);
    (*(__this->klass->vtable)._43_unknown.methodPtr)
              (__this,(__this->klass->vtable)._43_unknown.method);
    pSVar4 = this->_markDashEndedCallback;
    if (pSVar4 != (System_Action_ADashCharacterAbility__o *)0x0) {
                                              (*(code *)(pSVar4->fields).super.super.invoke_impl)
                ((pSVar4->fields).super.super.method_code,__this,(pSVar4->fields).super.super.method
                );
      return;
    }
  }
code_r0x000180684945:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x684430


void World_Evolutions_Abilities_Dashes_ADashCharacterAbility__SetForceWalking
               (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *__this,bool isForced,
               MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  x = (UnityEngine_Object_o *)this->super._animator;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = this->super._animator;
    if (*(int *)&(World_Evolutions_Abilities_Dashes_ADashCharacterAbility_TypeInfo->_2).field_0x1c
        == 0) {
      func_0x00018044fe60(World_Evolutions_Abilities_Dashes_ADashCharacterAbility_TypeInfo);
    }
    if (__this_00 == (UnityEngine_Animator_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Animator__SetBool
              (__this_00,
               World_Evolutions_Abilities_Dashes_ADashCharacterAbility_TypeInfo->static_fields->
               FORCE_WALKING_ANIM_HASH,isForced);
  }
  return;
}


// RVA 0x684520


void World_Evolutions_Abilities_Dashes_ADashCharacterAbility__SetWalkingSpeed
               (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *__this,float multiplier,
               MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  x = (UnityEngine_Object_o *)this->super._animator;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = this->super._animator;
    if (*(int *)&(World_Evolutions_Abilities_Dashes_ADashCharacterAbility_TypeInfo->_2).field_0x1c
        == 0) {
      func_0x00018044fe60(World_Evolutions_Abilities_Dashes_ADashCharacterAbility_TypeInfo);
    }
    if (__this_00 == (UnityEngine_Animator_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Animator__SetFloat
              (__this_00,
               World_Evolutions_Abilities_Dashes_ADashCharacterAbility_TypeInfo->static_fields->
               WALK_SPEED_MULTPILER_PARAM_HASH,multiplier);
  }
  return;
}


// RVA 0x6842b0


void World_Evolutions_Abilities_Dashes_ADashCharacterAbility__PlayAbilityStartSfx
               (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *__this,MethodInfo *method
               )

{
  AK_Wwise_Event_o *pAVar1;
  code *pcVar2;
  char cVar3;
  UnityEngine_GameObject_o *gameObject;
  
  pAVar1 = this->_abilityStartedAudioEvent;
  if (pAVar1 != (AK_Wwise_Event_o *)0x0) {
    cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
    if (cVar3 != '\0') {
      pAVar1 = this->_abilityStartedAudioEvent;
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
      if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018068430c;
      AK_Wwise_Event__Post(pAVar1,gameObject);
    }
    return;
  }
code_r0x00018068430c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x684320


void World_Evolutions_Abilities_Dashes_ADashCharacterAbility__PlayAbilityUsedSfx
               (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *__this,MethodInfo *method
               )

{
  AK_Wwise_Event_o *pAVar1;
  code *pcVar2;
  char cVar3;
  UnityEngine_GameObject_o *gameObject;
  
  pAVar1 = this->_abilityBeingUsedAudioEvent;
  if (pAVar1 != (AK_Wwise_Event_o *)0x0) {
    cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
    if (cVar3 != '\0') {
      pAVar1 = this->_abilityBeingUsedAudioEvent;
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
      if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018068437c;
      AK_Wwise_Event__Post(pAVar1,gameObject);
    }
    return;
  }
code_r0x00018068437c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6847b0


void World_Evolutions_Abilities_Dashes_ADashCharacterAbility__StopAbilityUsedSfx
               (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *__this,MethodInfo *method
               )

{
  AK_Wwise_Event_o *pAVar1;
  code *pcVar2;
  char cVar3;
  UnityEngine_GameObject_o *gameObject;
  
  pAVar1 = this->_abilityStoppedAudioEvent;
  if (pAVar1 != (AK_Wwise_Event_o *)0x0) {
    cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
    if (cVar3 != '\0') {
      pAVar1 = this->_abilityStoppedAudioEvent;
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
      if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018068480c;
      AK_Wwise_Event__Post(pAVar1,gameObject);
    }
    return;
  }
code_r0x00018068480c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6843e0


void World_Evolutions_Abilities_Dashes_ADashCharacterAbility__RegisterDashEndedCallback
               (UnityEngine_InputSystem_XR_BoneControl_o *__this,
               UnityEngine_InputSystem_Controls_QuaternionControl_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_InputSystem_Utilities_FourCC_o *pUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  *(UnityEngine_InputSystem_Controls_QuaternionControl_o **)
   &this->super.super.m_OptimizedControlDataType = value;
  pUVar3 = &this->super.super.m_OptimizedControlDataType;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x684290


void World_Evolutions_Abilities_Dashes_ADashCharacterAbility__OverrideDashStoppedSfx
               (MoreMountains_InventoryEngine_InventoryDisplay_o *__this,
               System_Collections_Generic_List_InventorySlot__o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_Collections_Generic_List_InventorySlot__o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_SlotContainer_k__BackingField = value;
  ppSVar3 = &this->_SlotContainer_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x684b30


void World_Evolutions_Abilities_Dashes_ADashCharacterAbility___ctor
               (MoreMountains_TopDownEngine_CharacterStun_o *__this,MethodInfo *method)

{
  this->super.AbilityPermitted = true;
  return;
}


// RVA 0x684ab0


void World_Evolutions_Abilities_Dashes_ADashCharacterAbility___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_ForceWalking);
  World_Evolutions_Abilities_Dashes_ADashCharacterAbility_TypeInfo->static_fields->
  FORCE_WALKING_ANIM_HASH = iVar1;
  iVar1 = UnityEngine_Animator__StringToHash(_Str_WalkSpeedMultiplier);
  World_Evolutions_Abilities_Dashes_ADashCharacterAbility_TypeInfo->static_fields->
  WALK_SPEED_MULTPILER_PARAM_HASH = iVar1;
  return;
}


