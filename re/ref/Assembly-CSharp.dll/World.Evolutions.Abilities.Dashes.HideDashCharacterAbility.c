// RVA 0x68c920


System_String_o *
World_Evolutions_Abilities_Dashes_HideDashCharacterAbility__get_StatusProviderName
          (World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_o *__this,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  System_String_o *pSVar4;
  undefined8 uVar5;
  System_IndexOutOfRangeException_o *pSVar6;
  System_String_o *pSVar7;
  
  pSVar3 = (System_String_o *)func_0x00018347d990(__this,0);
  pSVar7 = _Str__HideDashCharacterAbility;
  if ((pSVar3 == (System_String_o *)0x0) || ((pSVar3->fields)._stringLength == 0)) {
    if ((_Str__HideDashCharacterAbility != (System_String_o *)0x0) &&
       ((_Str__HideDashCharacterAbility->fields)._stringLength != 0)) {
      return _Str__HideDashCharacterAbility;
    }
    return (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  }
  if ((_Str__HideDashCharacterAbility == (System_String_o *)0x0) ||
     ((_Str__HideDashCharacterAbility->fields)._stringLength == 0)) {
    return pSVar3;
  }
  iVar1 = (pSVar3->fields)._stringLength;
  pSVar4 = (System_String_o *)
           func_0x000180474550((_Str__HideDashCharacterAbility->fields)._stringLength + iVar1,
                               _Str__HideDashCharacterAbility,0);
  if (pSVar4 == (System_String_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pSVar7 = (System_String_o *)(*pcVar2)();
    return pSVar7;
  }
  if ((pSVar3->fields)._stringLength <= (pSVar4->fields)._stringLength) {
    System_Buffer__Memmove
              ((uint8_t *)&(pSVar4->fields)._firstChar,(uint8_t *)&(pSVar3->fields)._firstChar,
               (pSVar3->fields)._stringLength * 2);
    if ((pSVar7->fields)._stringLength <= (pSVar4->fields)._stringLength - iVar1) {
      System_Buffer__Memmove
                ((uint8_t *)(&(pSVar4->fields)._firstChar + iVar1),
                 (uint8_t *)&(pSVar7->fields)._firstChar,(pSVar7->fields)._stringLength * 2);
      return pSVar4;
    }
    uVar5 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
    pSVar6 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar5);
    System_IndexOutOfRangeException___ctor(pSVar6);
    uVar5 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
    FUN_18044fd80(pSVar6,uVar5);
    pcVar2 = (code *)swi(3);
    pSVar7 = (System_String_o *)(*pcVar2)();
    return pSVar7;
  }
  uVar5 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
  pSVar6 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar5);
  System_IndexOutOfRangeException___ctor(pSVar6);
  uVar5 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
  FUN_18044fd80(pSVar6,uVar5);
  pcVar2 = (code *)swi(3);
  pSVar7 = (System_String_o *)(*pcVar2)();
  return pSVar7;
}


// RVA 0x68c190


void World_Evolutions_Abilities_Dashes_HideDashCharacterAbility__Start
               (World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_o *__this,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong lVar4;
  System_Delegate_o *pSVar5;
  System_Delegate_o *pSVar6;
  ulonglong uVar7;
  bool bVar8;
  
  if (cRam0000000184bde3d7 == '\0') {
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_TryStunEnemy__)
    ;
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    cRam0000000184bde3d7 = '\x01';
  }
  World_Stats_StatValueTypes_AStatValue<int>__get_Value
            ((MoreMountains_InventoryEngine_Inventory_o *)__this);
  if ((this->super._StatCharacter_k__BackingField ==
       (World_Characters_IStatCharacter_o *)0x0) ||
     (lVar4 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo), lVar4 == 0)) {
    /*NullRef*/ THROW();
    return;
  }
  pSVar6 = *(System_Delegate_o **)(lVar4 + 0x158);
  pSVar5 = (System_Delegate_o *)
           func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
  System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
  pSVar6 = System_Delegate__Combine(pSVar6,pSVar5);
  if (pSVar6 == (System_Delegate_o *)0x0) {
    *(undefined8 *)(lVar4 + 0x158) = 0;
  }
  else {
    pSVar5 = (System_Delegate_o *)0x0;
    if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar6->klass ==
        MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
      pSVar5 = pSVar6;
    }
    if (pSVar5 == (System_Delegate_o *)0x0) {
      FUN_18044ee50(pSVar6,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    *(System_Delegate_o **)(lVar4 + 0x158) = pSVar5;
    pSVar5 = (System_Delegate_o *)0x0;
    if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar6->klass ==
        MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
      pSVar5 = pSVar6;
    }
    if (pSVar5 == (System_Delegate_o *)0x0) {
      FUN_18044ee50(pSVar6,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)(lVar4 + 0x158U >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar8 = uVar2 == *puVar1;
      if (bVar8) {
        *puVar1 = uVar2 | 1L << ((uint)(lVar4 + 0x158U >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar8);
  }
  return;
}


// RVA 0x68ba90


void World_Evolutions_Abilities_Dashes_HideDashCharacterAbility__OnDestroy
               (World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_Object_o *x;
  longlong lVar3;
  System_Delegate_o *pSVar4;
  System_Delegate_o *pSVar5;
  System_Delegate_o *pSVar6;
  
  if (cRam0000000184bde3d8 == '\0') {
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_TryStunEnemy__)
    ;
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    cRam0000000184bde3d8 = '\x01';
  }
  MoreMountains_TopDownEngine_CharacterAbility__OnDestroy
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  pSVar6 = (System_Delegate_o *)0x0;
  this->super._markDashEndedCallback = (System_Action_ADashCharacterAbility__o *)0x0;
  func_0x00018044ee10(&this->super._markDashEndedCallback);
  this->super._StatCharacter_k__BackingField = (World_Characters_IStatCharacter_o *)0x0;
  func_0x00018044ee10(&this->super._StatCharacter_k__BackingField);
  this->super._mainCamera = (UnityEngine_Camera_o *)0x0;
  func_0x00018044ee10(&this->super._mainCamera);
  __this_00 = this->_eventBinder;
  if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) {
code_r0x00018068bc73:
    /*NullRef*/ THROW();
    return;
  }
  Helpers_Events_EventBinder__UnBind(__this_00);
  if (this->super._StatCharacter_k__BackingField !=
      (World_Characters_IStatCharacter_o *)0x0) {
    x = (UnityEngine_Object_o *)FUN_180003600(3);
    bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar2) {
      if ((this->super._StatCharacter_k__BackingField !=
           (World_Characters_IStatCharacter_o *)0x0) &&
         (lVar3 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo), lVar3 != 0)) {
        pSVar5 = *(System_Delegate_o **)(lVar3 + 0x158);
        pSVar4 = (System_Delegate_o *)
                 func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
        System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
        pSVar5 = System_Delegate__Remove(pSVar5,pSVar4);
        if (pSVar5 == (System_Delegate_o *)0x0) {
          *(undefined8 *)(lVar3 + 0x158) = 0;
        }
        else {
          pSVar4 = pSVar6;
          if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar5->klass ==
              MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
            pSVar4 = pSVar5;
          }
          if (pSVar4 == (System_Delegate_o *)0x0) {
            FUN_18044ee50(pSVar5);
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          *(System_Delegate_o **)(lVar3 + 0x158) = pSVar4;
          if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar5->klass ==
              MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
            pSVar6 = pSVar5;
          }
          if (pSVar6 == (System_Delegate_o *)0x0) {
            FUN_18044ee50(pSVar5,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
        }
        func_0x00018044ee10(lVar3 + 0x158,pSVar6);
        return;
      }
      goto code_r0x00018068bc73;
    }
  }
  return;
}


// RVA 0x68c7c0


void World_Evolutions_Abilities_Dashes_HideDashCharacterAbility__Update
               (World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_o *__this,
               MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  MoreMountains_TopDownEngine_Health_o *pMVar2;
  MoreMountains_Tools_MMCooldown_o *pMVar3;
  System_Action_ADashCharacterAbility__o *pSVar4;
  code *pcVar5;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar6;
  float fVar7;
  float fVar8;
  undefined8 uStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  if (this->_isHiding == false) {
    return;
  }
  fVar8 = this->_timeLeft;
  fVar7 = UnityEngine_Time__get_deltaTime();
  fVar8 = fVar8 - fVar7;
  this->_timeLeft = fVar8;
  if (0.0 <= fVar8) {
    return;
  }
  pMVar1 = this->super._dashFeedback;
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
  if (this->super._invincibleWhileDashing != false) {
    pMVar2 = this->super.super._health;
    if (pMVar2 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x000180684945;
    (*(pMVar2->klass->vtable)._41_DamageEnabled.methodPtr)
              (pMVar2,(pMVar2->klass->vtable)._41_DamageEnabled.method);
  }
  pMVar3 = this->super._cooldown;
  if (pMVar3 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
    (*(pMVar3->klass->vtable)._7_Stop.methodPtr)(pMVar3,(pMVar3->klass->vtable)._7_Stop.method);
    (*(__this->klass->vtable)._43_DoStopDash.methodPtr)
              (__this,(__this->klass->vtable)._43_DoStopDash.method);
    pSVar4 = this->super._markDashEndedCallback;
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


// RVA 0x68bec0


void World_Evolutions_Abilities_Dashes_HideDashCharacterAbility__SetData
               (World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_o *__this,
               float hideDuration,float recoveryTime,float stunDuration,MethodInfo *method)

{
  byte bVar1;
  Helpers_Events_EventBinder_o *pHVar2;
  MoreMountains_Tools_MMCooldown_o *pMVar3;
  Helpers_Events_Event_o *pHVar4;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar5;
  longlong *plVar6;
  System_Action_o *pSVar7;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float fVar8;
  float fVar9;
  
  if (cRam0000000184bde3d9 == '\0') {
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<PlayerThermometer>__);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_RefreshCooldown__
                 );
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    il2cpp_init_metadata(&World_Stats_PlayerStats_TypeInfo);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bde3d9 = '\x01';
  }
  pHVar2 = this->_eventBinder;
  if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) {
code_r0x00018068c186:
    /*NullRef*/ THROW();
    return;
  }
  Helpers_Events_EventBinder__UnBind(pHVar2);
  pMVar3 = this->super._cooldown;
  this->_hideDuration = hideDuration;
  this->_recoveryDuration = recoveryTime;
  this->_stunDuration = stunDuration;
  if (pMVar3 == (MoreMountains_Tools_MMCooldown_o *)0x0) goto code_r0x00018068c186;
  (pMVar3->fields).ConsumptionDuration = hideDuration;
  if (this->super._StatCharacter_k__BackingField ==
      (World_Characters_IStatCharacter_o *)0x0) goto code_r0x00018068c186;
  plVar6 = (longlong *)FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo);
  if (plVar6 != (longlong *)0x0) {
    bVar1 = (World_Stats_PlayerStats_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= *(byte *)(*plVar6 + 0x130)) &&
       (*(World_Stats_PlayerStats_c **)(*(longlong *)(*plVar6 + 200) + -8 + (ulonglong)bVar1 * 8) ==
        World_Stats_PlayerStats_TypeInfo)) {
      if (plVar6[0x21] == 0) goto code_r0x00018068c186;
      pHVar2 = this->_eventBinder;
      pHVar4 = *(Helpers_Events_Event_o **)(plVar6[0x21] + 0x20);
      pSVar7 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018068c186;
      Helpers_Events_EventBinder__Bind(pHVar2,pHVar4,pSVar7,false,1000);
      if (plVar6[0xe] == 0) goto code_r0x00018068c186;
      pHVar2 = this->_eventBinder;
      pHVar4 = *(Helpers_Events_Event_o **)(plVar6[0xe] + 0x20);
      pSVar7 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018068c186;
      Helpers_Events_EventBinder__Bind(pHVar2,pHVar4,pSVar7,false,1000);
      pHVar2 = this->_eventBinder;
      if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_WorldEvents_TypeInfo);
      }
      source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
               World_WorldEvents_TypeInfo->static_fields->PlayerSoakStateChanged;
      pSVar7 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018068c186;
      Helpers_Events_EventBinder__Bind<int>
                (pHVar2,source,pSVar7,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<PlayerThermometer>__);
    }
  }
  if (this->super._StatCharacter_k__BackingField ==
      (World_Characters_IStatCharacter_o *)0x0) goto code_r0x00018068beab;
  fVar8 = this->_recoveryDuration;
  plVar6 = (longlong *)FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo);
  if (plVar6 != (longlong *)0x0) {
    bVar1 = (World_Stats_PlayerStats_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= *(byte *)(*plVar6 + 0x130)) &&
       (*(World_Stats_PlayerStats_c **)(*(longlong *)(*plVar6 + 200) + -8 + (ulonglong)bVar1 * 8) ==
        World_Stats_PlayerStats_TypeInfo)) {
      if ((MoreMountains_InventoryEngine_Inventory_o *)plVar6[0xe] ==
          (MoreMountains_InventoryEngine_Inventory_o *)0x0) goto code_r0x00018068beab;
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                ((MoreMountains_InventoryEngine_Inventory_o *)plVar6[0xe],
                 _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      if ((MoreMountains_InventoryEngine_Inventory_o *)plVar6[0x21] ==
          (MoreMountains_InventoryEngine_Inventory_o *)0x0) goto code_r0x00018068beab;
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                ((MoreMountains_InventoryEngine_Inventory_o *)plVar6[0x21],
                 _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      fVar8 = extraout_XMM0_Da_00 * extraout_XMM0_Da * fVar8;
      if (fVar8 <= 0.1) {
        fVar8 = 0.1;
      }
    }
  }
  if (this->super._StatCharacter_k__BackingField !=
      (World_Characters_IStatCharacter_o *)0x0) {
    plVar6 = (longlong *)FUN_180003600(5,World_Characters_IStatCharacter_TypeInfo);
    if (plVar6 != (longlong *)0x0) {
      fVar9 = (float)(**(code **)(*plVar6 + 0x3d8))(plVar6,*(undefined8 *)(*plVar6 + 0x3e0));
      pMVar3 = this->super._cooldown;
      if (pMVar3 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
        (pMVar3->fields).RefillDuration = fVar9 * fVar8;
        return;
      }
    }
  }
code_r0x00018068beab:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x68b8e0


void World_Evolutions_Abilities_Dashes_HideDashCharacterAbility__DoStartDash
               (World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_o *__this,
               MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o *pSVar2;
  Helpers_Events_Event_uint__o *__this_00;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar3;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar4;
  World_Characters_IStatCharacter_o *pWVar5;
  code *pcVar6;
  bool bVar7;
  uint uVar8;
  System_Collections_Generic_HashSet_object__o *pSVar9;
  World_Statuses_StatusController_o *__this_01;
  float fVar10;
  System_Collections_Generic_HashSet_object__o *apSStackX_8 [4];
  
  this->_isHiding = true;
  this->_hasPlayedStunVfx = false;
  fVar10 = UnityEngine_Time__get_time();
  fVar10 = fVar10 + this->_stunWindowStart;
  pMVar3 = this->super.super._movement;
  this->_stunWindowStartTime = fVar10;
  this->_stunWindowEndTime = fVar10 + this->_stunWindowDuration;
  if (pMVar3 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
    (*(pMVar3->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar3,7,(pMVar3->klass->vtable)._12_ChangeState.method);
    pMVar4 = this->super.super._condition;
    if (pMVar4 != (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0)
    {
      (*(pMVar4->klass->vtable)._12_ChangeState.methodPtr)
                (pMVar4,2,(pMVar4->klass->vtable)._12_ChangeState.method);
      pWVar5 = this->super._StatCharacter_k__BackingField;
      this->_timeLeft = this->_hideDuration;
      if ((pWVar5 != (World_Characters_IStatCharacter_o *)0x0) &&
         (__this_01 = (World_Statuses_StatusController_o *)
                      FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo),
         __this_01 != (World_Statuses_StatusController_o *)0x0)) {
        if (DAT_184bddd66 == '\0') {
          il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponentInParent<AIDetectionController>__,
                        1,__this,0);
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_Add__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                       );
          il2cpp_init_metadata(&Method_Helpers_Events_Event<EAppliedStatus>_Invoke__);
          il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>_Add__);
          il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
          il2cpp_init_metadata(&System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
          il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
          il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
          il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
          il2cpp_init_metadata(&World_Statuses_StatusController_TypeInfo);
          DAT_184bddd66 = '\x01';
        }
        apSStackX_8[0] = (System_Collections_Generic_HashSet_object__o *)0x0;
        pSVar9 = (System_Collections_Generic_HashSet_object__o *)
                 func_0x00018044fd60(System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
        System_Collections_Generic_HashSet<object>___ctor
                  (pSVar9,_Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
        pSVar2 = (__this_01->fields)._appliedStatusChanges;
        apSStackX_8[0] = pSVar9;
        if (pSVar2 != (System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o
                       *)0x0) {
          bVar7 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,1,
                             (Il2CppObject **)apSStackX_8,
                             _Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                            );
          if (!bVar7) {
            pSVar9 = (System_Collections_Generic_HashSet_object__o *)
                     func_0x00018044fd60(System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo
                                        );
            System_Collections_Generic_HashSet<object>___ctor
                      (pSVar9,_Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
            pSVar2 = (__this_01->fields)._appliedStatusChanges;
            apSStackX_8[0] = pSVar9;
            if (pSVar2 == (System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o
                           *)0x0) goto LAB_1805ee9fb;
            System_Collections_Generic_Dictionary<Int32Enum__object>__Add
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,1,
                       (Il2CppObject *)pSVar9,
                       _Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_Add__
                      );
          }
          if (apSStackX_8[0] != (System_Collections_Generic_HashSet_object__o *)0x0) {
            System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                      (apSStackX_8[0],(Il2CppObject *)__this,
                       _Method_System_Collections_Generic_HashSet<IStatusChanger>_Add__);
            uVar1 = (__this_01->fields)._CurrentStatus_k__BackingField;
            uVar8 = uVar1 | 1;
            (__this_01->fields)._CurrentStatus_k__BackingField = uVar8;
            if (uVar1 != uVar8) {
              World_Statuses_StatusController__UpdateStatus(__this_01,1);
              __this_00 = (Helpers_Events_Event_uint__o *)(__this_01->fields).OnStatusAdded;
              if (__this_00 != (Helpers_Events_Event_uint__o *)0x0) {
                Helpers_Events_Event<int>__Invoke
                          (__this_00,1,_Method_Helpers_Events_Event<EAppliedStatus>_Invoke__);
              }
            }
            return;
          }
        }
LAB_1805ee9fb:
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x68b9d0


void World_Evolutions_Abilities_Dashes_HideDashCharacterAbility__DoStopDash
               (World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o *__this_00;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar1;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar2;
  code *pcVar3;
  bool bVar4;
  System_Collections_Generic_HashSet_object__o *__this_01;
  World_Statuses_StatusController_o *__this_02;
  System_Collections_Generic_HashSet_object__o *apSStackX_8 [4];
  
  World_Evolutions_Abilities_Dashes_HideDashCharacterAbility__RefreshCooldown
            (__this);
  pMVar1 = this->super.super._movement;
  this->_isHiding = false;
  if (pMVar1 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
    (*(pMVar1->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar1,1,(pMVar1->klass->vtable)._12_ChangeState.method);
    pMVar2 = this->super.super._condition;
    if (((pMVar2 != (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0
         ) && ((*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)
                         (pMVar2,0,(pMVar2->klass->vtable)._12_ChangeState.method),
              this->super._StatCharacter_k__BackingField !=
              (World_Characters_IStatCharacter_o *)0x0)) &&
       (__this_02 = (World_Statuses_StatusController_o *)
                    FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo),
       __this_02 != (World_Statuses_StatusController_o *)0x0)) {
      if (DAT_184bddd67 == '\0') {
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                      ,1,__this,0);
        il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>_Remove__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>_get_Count__);
        il2cpp_init_metadata(&System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
        DAT_184bddd67 = '\x01';
      }
      apSStackX_8[0] = (System_Collections_Generic_HashSet_object__o *)0x0;
      __this_01 = (System_Collections_Generic_HashSet_object__o *)
                  func_0x00018044fd60(System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
      System_Collections_Generic_HashSet<object>___ctor
                (__this_01,_Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
      __this_00 = (__this_02->fields)._appliedStatusChanges;
      apSStackX_8[0] = __this_01;
      if (__this_00 !=
          (System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o *)0x0) {
        bVar4 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,1,
                           (Il2CppObject **)apSStackX_8,
                           _Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                          );
        if (!bVar4) {
          return;
        }
        if ((apSStackX_8[0] != (System_Collections_Generic_HashSet_object__o *)0x0) &&
           (System_Collections_Generic_HashSet<object>__Remove
                      (apSStackX_8[0],(Il2CppObject *)__this,
                       _Method_System_Collections_Generic_HashSet<IStatusChanger>_Remove__),
           apSStackX_8[0] != (System_Collections_Generic_HashSet_object__o *)0x0)) {
          if (0 < (apSStackX_8[0]->fields)._count) {
            return;
          }
          World_Statuses_StatusController__DoRemoveStatus(__this_02,1);
          return;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x68c2d0


void World_Evolutions_Abilities_Dashes_HideDashCharacterAbility__TryStunEnemy
               (World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_o *__this,
               MoreMountains_TopDownEngine_HitResponseInfo_o *hitResponseInfo,MethodInfo *method)

{
  float *pfVar1;
  byte bVar2;
  World_Characters_IStatCharacter_o *pWVar3;
  AK_Wwise_Event_o *__this_00;
  UnityEngine_Animator_o *__this_01;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  Il2CppObject *pIVar7;
  UnityEngine_Object_o *pUVar8;
  UnityEngine_Object_o *y;
  longlong *plVar9;
  longlong lVar10;
  World_Statuses_StatusController_o *__this_02;
  UnityEngine_GameObject_o *gameObject;
  float fVar11;
  float extraout_XMM0_Da;
  
  if ((((this->_isHiding != false) && ((hitResponseInfo->fields).DamageMode != 1)) &&
      (fVar11 = UnityEngine_Time__get_time(),
      this->_stunWindowStartTime <= fVar11)) &&
     (pfVar1 = &this->_stunWindowEndTime, fVar11 < *pfVar1 || fVar11 == *pfVar1)) {
    pUVar8 = (UnityEngine_Object_o *)(hitResponseInfo->fields).Instigator;
    bVar5 = UnityEngine_Object__op_Equality(pUVar8,(UnityEngine_Object_o *)0x0);
    if (!bVar5) {
      if (pUVar8 == (UnityEngine_Object_o *)0x0) goto DAT_18068c70b;
      pIVar7 = UnityEngine_GameObject__GetComponentInParent<object>
                         ((UnityEngine_GameObject_o *)pUVar8,true,
                          _Method_UnityEngine_GameObject_GetComponentInParent<IAttackableEntity>__);
      if (pIVar7 != (Il2CppObject *)0x0) {
        pUVar8 = (UnityEngine_Object_o *)FUN_180003600(0xb);
        bVar5 = UnityEngine_Object__op_Equality
                          (pUVar8,(UnityEngine_Object_o *)0x0);
        if (!bVar5) {
          if (this->super._StatCharacter_k__BackingField !=
              (World_Characters_IStatCharacter_o *)0x0) {
            y = (UnityEngine_Object_o *)FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo);
            bVar5 = UnityEngine_Object__op_Equality(pUVar8,y);
            if (bVar5) {
              return;
            }
            if (this->super._StatCharacter_k__BackingField !=
                (World_Characters_IStatCharacter_o *)0x0) {
              fVar11 = this->_stunDuration;
              plVar9 = (longlong *)FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo);
              if (plVar9 != (longlong *)0x0) {
                bVar2 = (World_Stats_PlayerStats_TypeInfo->_2).naturalAligment;
                if ((bVar2 <= *(byte *)(*plVar9 + 0x130)) &&
                   (*(World_Stats_PlayerStats_c **)
                     (*(longlong *)(*plVar9 + 200) + -8 + (ulonglong)bVar2 * 8) ==
                    World_Stats_PlayerStats_TypeInfo)) {
                  if ((MoreMountains_InventoryEngine_Inventory_o *)plVar9[0x18] ==
                      (MoreMountains_InventoryEngine_Inventory_o *)0x0) goto DAT_18068c70b;
                  World_Stats_StatValueTypes_AStatValue<int>__get_Value
                            ((MoreMountains_InventoryEngine_Inventory_o *)plVar9[0x18],
                             _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
                  fVar11 = extraout_XMM0_Da * fVar11;
                }
              }
              lVar10 = FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo,pIVar7);
              if ((lVar10 != 0) &&
                 (__this_02 = (World_Statuses_StatusController_o *)
                              FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo,lVar10)
                 , __this_02 != (World_Statuses_StatusController_o *)0x0)) {
                bVar5 = World_Statuses_StatusController__AddStatusForTime
                                  (__this_02,4,(World_Statuses_IStatusChanger_o *)__this,fVar11);
                if (!bVar5) {
                  return;
                }
                if (this->super._StatCharacter_k__BackingField !=
                    (World_Characters_IStatCharacter_o *)0x0) {
                  cVar6 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo);
                  if (cVar6 != '\0') {
                    if (cRam0000000184bde3dd == '\0') {
                      il2cpp_init_metadata(&
                                    Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__
                                   );
                      cRam0000000184bde3dd = '\x01';
                    }
                    lVar10 = *(longlong *)
                              (
                              _Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__
                              + 0x20);
                    if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
                      lVar10 = FUN_18044d630(lVar10);
                    }
                    lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x10);
                    if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
                      lVar10 = FUN_18044d630(lVar10);
                    }
                    plVar9 = (longlong *)**(longlong **)(lVar10 + 0xb8);
                    if (plVar9 == (longlong *)0x0) goto DAT_18068c70b;
                    (**(code **)(*plVar9 + 0x1f8))
                              (plVar9,0x3be,1,0,*(undefined8 *)(*plVar9 + 0x200));
                  }
                  if (this->_hasPlayedStunVfx != false) {
                    return;
                  }
                  pWVar3 = this->super._StatCharacter_k__BackingField;
                  this->_hasPlayedStunVfx = true;
                  if (pWVar3 != (World_Characters_IStatCharacter_o *)0x0) {
                    __this_00 = this->_parrySfx;
                    gameObject = (UnityEngine_GameObject_o *)
                                 FUN_180003600(1,IMonoBehaviour_TypeInfo);
                    if (__this_00 != (AK_Wwise_Event_o *)0x0) {
                      AK_Wwise_Event__Post(__this_00,gameObject);
                      if (cRam0000000184bde3de == '\0') {
                        il2cpp_init_metadata(&
                                      World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_TypeInfo
                                     );
                        il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
                        cRam0000000184bde3de = '\x01';
                      }
                      pUVar8 = (UnityEngine_Object_o *)this->super.super._animator;
                      bVar5 = UnityEngine_Object__op_Inequality
                                        (pUVar8,(UnityEngine_Object_o *)0x0);
                      if (!bVar5) {
                        return;
                      }
                      __this_01 = this->super.super._animator;
                      if (*(int *)&(
                                   World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_TypeInfo
                                   ->_2).field_0x1c == 0) {
                        func_0x00018044fe60(
                                           World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_TypeInfo
                                           );
                      }
                      if (__this_01 != (UnityEngine_Animator_o *)0x0) {
                        UnityEngine_Animator__SetTrigger
                                  (__this_01,
                                   World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_TypeInfo
                                   ->static_fields->HIDE_STUN_ANIM_HASH);
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
DAT_18068c70b:
          /*NullRef*/ THROW();
          return;
        }
      }
    }
  }
  return;
}


// RVA 0x68c720


void World_Evolutions_Abilities_Dashes_HideDashCharacterAbility__TryUnlockAchievement
               (World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_o *__this,
               MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  plVar1 = (longlong *)**(longlong **)(lVar3 + 0xb8);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x1f8))(plVar1,0x3be,1,0,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x68bc90


void World_Evolutions_Abilities_Dashes_HideDashCharacterAbility__PlayAnimation
               (World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_o *__this,
               MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  x = (UnityEngine_Object_o *)this->super.super._animator;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = this->super.super._animator;
    if (*(int *)&(World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_TypeInfo->_2).
                 field_0x1c == 0) {
      func_0x00018044fe60(World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_TypeInfo);
    }
    if (__this_00 == (UnityEngine_Animator_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Animator__SetTrigger
              (__this_00,
               World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_TypeInfo->static_fields->
               HIDE_STUN_ANIM_HASH);
  }
  return;
}


// RVA 0x68bd50


void World_Evolutions_Abilities_Dashes_HideDashCharacterAbility__RefreshCooldown
               (World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_o *__this,
               MethodInfo *method)

{
  byte bVar1;
  MoreMountains_Tools_MMCooldown_o *pMVar2;
  code *pcVar3;
  longlong *plVar4;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float fVar5;
  float fVar6;
  
  if (this->super._StatCharacter_k__BackingField ==
      (World_Characters_IStatCharacter_o *)0x0) goto code_r0x00018068beab;
  fVar5 = this->_recoveryDuration;
  plVar4 = (longlong *)FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo);
  if (plVar4 != (longlong *)0x0) {
    bVar1 = (World_Stats_PlayerStats_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= *(byte *)(*plVar4 + 0x130)) &&
       (*(World_Stats_PlayerStats_c **)(*(longlong *)(*plVar4 + 200) + -8 + (ulonglong)bVar1 * 8) ==
        World_Stats_PlayerStats_TypeInfo)) {
      if ((MoreMountains_InventoryEngine_Inventory_o *)plVar4[0xe] ==
          (MoreMountains_InventoryEngine_Inventory_o *)0x0) goto code_r0x00018068beab;
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                ((MoreMountains_InventoryEngine_Inventory_o *)plVar4[0xe],
                 _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      if ((MoreMountains_InventoryEngine_Inventory_o *)plVar4[0x21] ==
          (MoreMountains_InventoryEngine_Inventory_o *)0x0) goto code_r0x00018068beab;
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                ((MoreMountains_InventoryEngine_Inventory_o *)plVar4[0x21],
                 _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      fVar5 = extraout_XMM0_Da_00 * extraout_XMM0_Da * fVar5;
      if (fVar5 <= 0.1) {
        fVar5 = 0.1;
      }
    }
  }
  if (this->super._StatCharacter_k__BackingField !=
      (World_Characters_IStatCharacter_o *)0x0) {
    plVar4 = (longlong *)FUN_180003600(5,World_Characters_IStatCharacter_TypeInfo);
    if (plVar4 != (longlong *)0x0) {
      fVar6 = (float)(**(code **)(*plVar4 + 0x3d8))(plVar4,*(undefined8 *)(*plVar4 + 0x3e0));
      pMVar2 = this->super._cooldown;
      if (pMVar2 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
        (pMVar2->fields).RefillDuration = fVar6 * fVar5;
        return;
      }
    }
  }
code_r0x00018068beab:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x68c870


void World_Evolutions_Abilities_Dashes_HideDashCharacterAbility___ctor
               (World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_stunWindowStart = 0.2;
  this->_stunWindowDuration = 0.2;
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  if (*(int *)&(World_Evolutions_Abilities_Dashes_ADashCharacterAbility_TypeInfo->_2).field_0x1c ==
      0) {
    func_0x00018044fe60();
  }
  this->super.super.AbilityPermitted = true;
  return;
}


// RVA 0x68c820


void World_Evolutions_Abilities_Dashes_HideDashCharacterAbility___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Reaction_HideStun);
  World_Evolutions_Abilities_Dashes_HideDashCharacterAbility_TypeInfo->static_fields->
  HIDE_STUN_ANIM_HASH = iVar1;
  return;
}


