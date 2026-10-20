// RVA 0x6c1fd0


void World_Evolutions_Abilities_Attacks_PlayerAttackManager__Initialization
               (World_Evolutions_Abilities_Attacks_PlayerAttackManager_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  Helpers_Events_Event_o *source_00;
  code *pcVar2;
  bool bVar3;
  World_Characters_IStatCharacter_o *pWVar4;
  longlong lVar5;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_00;
  System_Action_o *listener;
  
  if (cRam0000000184bde56f == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_PlayerAttackManager_OnCooldownChanged__
                 );
    cRam0000000184bde56f = '\x01';
  }
  if (cRam0000000184bde539 == '\0') {
    il2cpp_init_metadata(&System_Action<EAppliedStatus>_TypeInfo);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_CharacterAttackManager_OnStatusAdded__)
    ;
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<EAppliedStatus>__);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    cRam0000000184bde539 = '\x01';
  }
  MoreMountains_TopDownEngine_CharacterAbility__Initialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  pWVar4 = (World_Characters_IStatCharacter_o *)
           func_0x00018044ee30(this->super.super._character,
                               World_Characters_IStatCharacter_TypeInfo);
  this->super._StatCharacter_k__BackingField = pWVar4;
  func_0x00018044ee10(&this->super._StatCharacter_k__BackingField,pWVar4);
  if (this->super._StatCharacter_k__BackingField !=
      (World_Characters_IStatCharacter_o *)0x0) {
    pHVar1 = this->super._eventBinder;
    lVar5 = FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo);
    if (lVar5 != 0) {
      source = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(lVar5 + 0x78);
      __this_00 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
                  func_0x00018044fd60(System_Action<EAppliedStatus>_TypeInfo);
      System_Action<int>___ctor
                (__this_00,(Il2CppObject *)__this,
                 _Method_World_Evolutions_Abilities_Attacks_CharacterAttackManager_OnStatusAdded__);
      if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (pHVar1,source,(System_Action_T0__T1__T2__T3__o *)__this_00,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<EAppliedStatus>__);
        lVar5 = *(longlong *)
                 (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
          lVar5 = FUN_18044d630(lVar5);
        }
        lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
        if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
          lVar5 = FUN_18044d630(lVar5);
        }
        if ((Unlockables_Challenges_ChallengeRuntimeManager_o *)**(undefined8 **)(lVar5 + 0xb8) !=
            (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) {
          bVar3 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                            ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                             **(undefined8 **)(lVar5 + 0xb8),0x100);
          if (bVar3) {
            return;
          }
          if (this->_startingAttackAbilityId != 0) {
            (*(__this->klass->vtable)._42_EquipAttackToSlot.methodPtr)
                      (__this,(ulonglong)(uint)this->_startingAttackAbilityId,1);
          }
          if (this->super._StatCharacter_k__BackingField !=
              (World_Characters_IStatCharacter_o *)0x0) {
            pHVar1 = this->super._eventBinder;
            lVar5 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo);
            if ((lVar5 != 0) && (*(longlong *)(lVar5 + 0x70) != 0)) {
              source_00 = *(Helpers_Events_Event_o **)(*(longlong *)(lVar5 + 0x70) + 0x20);
              listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
              Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
              if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
                Helpers_Events_EventBinder__Bind
                          (pHVar1,source_00,listener,false,0x3f2);
                return;
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c22e0


void World_Evolutions_Abilities_Attacks_PlayerAttackManager__OnCooldownChanged
               (World_Evolutions_Abilities_Attacks_PlayerAttackManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
  *__this_00;
  code *pcVar1;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *x;
  bool bVar2;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar3;
  float fVar4;
  float fVar5;
  float normalizedTimeToStart;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWStackX_20;
  undefined1 auStack_38 [8];
  undefined8 uStack_30;
  
  uStack_30 = &UNK_1806c22f6;
  World_Evolutions_Abilities_Attacks_PlayerAttackManager__TryRefreshCooldownOnActiveAttack
            (__this,1);
  uStack_30 = &UNK_1806c2306;
  World_Evolutions_Abilities_Attacks_PlayerAttackManager__TryRefreshCooldownOnActiveAttack
            (__this,2);
  if (cRam0000000184bde570 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TryGetValue__
                 );
    cRam0000000184bde570 = '\x01';
  }
  auStack_38._0_4_ = 0.0;
  auStack_38._4_4_ = 0.0;
  uStack_30._0_1_ = false;
  uStack_30._1_1_ = false;
  uStack_30._2_2_ = 0;
  uStack_30._4_4_ = 0.0;
  pWStackX_20 = (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0;
  pWVar3 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetAttackHandlerForSlot
                     ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)__this,3);
  if (pWVar3 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0) {
    pWStackX_20 = (pWVar3->fields)._CurrentAttack_k__BackingField;
    func_0x00018044ee10(&pWStackX_20);
    x = pWStackX_20;
    bVar2 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (!bVar2) {
      return;
    }
    __this_00 = this->super._attackSlotTypeCooldown;
    if (__this_00 !=
        (System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
         *)0x0) {
      bVar2 = System_Collections_Generic_Dictionary<Int32Enum__Color>__TryGetValue
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,3,
                         (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o
                          *)auStack_38,
                         _Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TryGetValue__
                        );
      if (!bVar2) {
        return;
      }
      if (uStack_30._1_1_ == false) {
        if ((float)auStack_38._4_4_ <= 0.0) {
          return;
        }
        fVar4 = UnityEngine_Time__get_time();
        if ((float)auStack_38._4_4_ <= fVar4) {
          return;
        }
        fVar4 = (fVar4 - (float)auStack_38._0_4_) /
                ((float)auStack_38._4_4_ - (float)auStack_38._0_4_);
        if (fVar4 < 0.0) {
          fVar4 = 0.0;
        }
        else if (1.0 < fVar4) {
          fVar4 = 1.0;
        }
      }
      else {
        fVar4 = uStack_30._4_4_;
      }
      if (fVar4 < 1.0) {
        if (pWStackX_20 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0)
        goto code_r0x0001806c2550;
        fVar4 = (pWStackX_20->fields).AttackCooldown;
        fVar5 = (float)(*(__this->klass->vtable)._40_GetGlobalCooldownMultiplier.methodPtr)(__this);
        normalizedTimeToStart =
             World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData__get_NormalizedCooldownTime
                       ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o
                         *)auStack_38);
        World_Evolutions_Abilities_Attacks_CharacterAttackManager__ResetCooldown
                  ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)__this,3,
                   fVar5 * fVar4,normalizedTimeToStart,false);
      }
      return;
    }
  }
code_r0x0001806c2550:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c2380


void World_Evolutions_Abilities_Attacks_PlayerAttackManager__TryRefreshCooldownOnActiveAttack
               (World_Evolutions_Abilities_Attacks_PlayerAttackManager_o *__this,int32_t attackSlot,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
  *__this_00;
  code *pcVar1;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *x;
  bool bVar2;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar3;
  float fVar4;
  float fVar5;
  float normalizedTimeToStart;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWStackX_20;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_Fields aWStack_38 [3]
  ;
  
  if (cRam0000000184bde570 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TryGetValue__
                 );
    cRam0000000184bde570 = '\x01';
  }
  aWStack_38[0].LastUsedTime = 0.0;
  aWStack_38[0].TimeWhenWeCanNextUse = 0.0;
  aWStack_38[0].IsGlobalCooldown = false;
  aWStack_38[0].IsPaused = false;
  aWStack_38[0]._10_2_ = 0;
  aWStack_38[0]._frozenNormalizedTime = 0.0;
  pWStackX_20 = (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0;
  pWVar3 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetAttackHandlerForSlot
                     ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)__this,
                      attackSlot);
  if (pWVar3 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0) {
    pWStackX_20 = (pWVar3->fields)._CurrentAttack_k__BackingField;
    func_0x00018044ee10(&pWStackX_20);
    x = pWStackX_20;
    bVar2 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (!bVar2) {
      return;
    }
    __this_00 = this->super._attackSlotTypeCooldown;
    if (__this_00 !=
        (System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
         *)0x0) {
      bVar2 = System_Collections_Generic_Dictionary<Int32Enum__Color>__TryGetValue
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                         attackSlot,
                         (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o
                          *)aWStack_38,
                         _Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TryGetValue__
                        );
      if (!bVar2) {
        return;
      }
      if (aWStack_38[0].IsPaused == false) {
        if (aWStack_38[0].TimeWhenWeCanNextUse <= 0.0) {
          return;
        }
        fVar4 = UnityEngine_Time__get_time();
        if (aWStack_38[0].TimeWhenWeCanNextUse <= fVar4) {
          return;
        }
        fVar4 = (fVar4 - aWStack_38[0].LastUsedTime) /
                (aWStack_38[0].TimeWhenWeCanNextUse - aWStack_38[0].LastUsedTime);
        if (fVar4 < 0.0) {
          fVar4 = 0.0;
        }
        else if (1.0 < fVar4) {
          fVar4 = 1.0;
        }
      }
      else {
        fVar4 = aWStack_38[0]._frozenNormalizedTime;
      }
      if (fVar4 < 1.0) {
        if (pWStackX_20 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0)
        goto code_r0x0001806c2550;
        fVar4 = (pWStackX_20->fields).AttackCooldown;
        fVar5 = (float)(*(__this->klass->vtable)._40_GetGlobalCooldownMultiplier.methodPtr)(__this);
        normalizedTimeToStart =
             World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData__get_NormalizedCooldownTime
                       ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o
                         *)aWStack_38);
        World_Evolutions_Abilities_Attacks_CharacterAttackManager__ResetCooldown
                  ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)__this,attackSlot,
                   fVar5 * fVar4,normalizedTimeToStart,false);
      }
      return;
    }
  }
code_r0x0001806c2550:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c1d80


void World_Evolutions_Abilities_Attacks_PlayerAttackManager__EquipWeaponToFirstAvailableSlot
               (World_Evolutions_Abilities_Attacks_PlayerAttackManager_o *__this,
               int32_t attackAbilityId,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  World_Evolutions_Abilities_Attacks_PlayerAttackManager_c *pWVar5;
  System_Type_o *arg0;
  undefined8 uVar6;
  Il2CppObject *arg1;
  System_String_o *pSVar7;
  System_Exception_o *__this_00;
  ulonglong uVar8;
  ulonglong uVar9;
  MethodInfo *pMVar10;
  int32_t aiStackX_10 [4];
  World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *pWStackX_20;
  
  pWStackX_20 = (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0;
  bVar2 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__TryGetEvolutionAttackAbility
                    ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)__this,
                     attackAbilityId,&pWStackX_20);
  if (bVar2) {
    if (pWStackX_20 == (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    cVar3 = FUN_180003600(4,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo);
    if (cVar3 == '\0') {
      if ((attackAbilityId == 0xf2) &&
         (bVar2 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__HasAttackInSlot
                            ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)__this,2
                             ), !bVar2)) {
        (*(__this->klass->vtable)._42_EquipAttackToSlot.methodPtr)
                  (__this,0xf2,2,(__this->klass->vtable)._42_EquipAttackToSlot.method);
        return;
      }
      uVar4 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetSlotAssociatedWithAttack
                        ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)__this,100);
      if (uVar4 == 0) {
        bVar2 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__HasAttackInSlot
                          ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)__this,1);
        if (bVar2) {
          bVar2 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__HasAttackInSlot
                            ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)__this,2
                             );
          if (bVar2) {
            return;
          }
          pWVar5 = __this->klass;
          uVar9 = 2;
          uVar8 = (ulonglong)(uint)attackAbilityId;
          pMVar10 = (pWVar5->vtable)._42_EquipAttackToSlot.method;
        }
        else {
          pWVar5 = __this->klass;
          uVar9 = 1;
          uVar8 = (ulonglong)(uint)attackAbilityId;
          pMVar10 = (pWVar5->vtable)._42_EquipAttackToSlot.method;
        }
      }
      else {
        (*(__this->klass->vtable)._42_EquipAttackToSlot.methodPtr)
                  (__this,(ulonglong)(uint)attackAbilityId,(ulonglong)uVar4,
                   (__this->klass->vtable)._42_EquipAttackToSlot.method);
        bVar2 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__HasAttackInSlot
                          ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)__this,
                           (uVar4 == 1) + 1);
        if (bVar2) {
          return;
        }
        pWVar5 = __this->klass;
        uVar9 = (ulonglong)((uVar4 == 1) + 1);
        uVar8 = 100;
        pMVar10 = (pWVar5->vtable)._42_EquipAttackToSlot.method;
      }
      (*(pWVar5->vtable)._42_EquipAttackToSlot.methodPtr)(__this,uVar8,uVar9,pMVar10);
    }
    else {
      bVar2 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__HasAttackInSlot
                        ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)__this,3);
      if (!bVar2) {
        (*(__this->klass->vtable)._42_EquipAttackToSlot.methodPtr)
                  (__this,(ulonglong)(uint)attackAbilityId,3,
                   (__this->klass->vtable)._42_EquipAttackToSlot.method);
        return;
      }
    }
    return;
  }
  arg0 = System_Object__GetType((Il2CppObject *)__this);
  aiStackX_10[0] = attackAbilityId;
  uVar6 = func_0x00018044faf0(&World_Evolutions_Abilities_Attacks_EAttackAbilityId_TypeInfo);
  arg1 = (Il2CppObject *)func_0x00018044ede0(uVar6,aiStackX_10);
  pSVar7 = (System_String_o *)func_0x00018044faf0(&Str___0___Unknown_attack_abiity___1_);
  pSVar7 = System_String__Format(pSVar7,(Il2CppObject *)arg0,arg1);
  uVar6 = func_0x00018044faf0(&System_Exception_TypeInfo);
  __this_00 = (System_Exception_o *)func_0x00018044fd60(uVar6);
  System_Exception___ctor(__this_00,pSVar7);
  uVar6 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Attacks_PlayerAttackManager_EquipWeaponToFirstAvailableSlot__
                             );
  FUN_18044fd80(__this_00,uVar6);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x6c10e0


void World_Evolutions_Abilities_Attacks_PlayerAttackManager__EquipAttackToSlot
               (World_Evolutions_Abilities_Attacks_PlayerAttackManager_o *__this,
               int32_t attackAbilityId,int32_t attackSlot,MethodInfo *method)

{
  float fVar1;
  byte bVar2;
  World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_c *pWVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  UnityEngine_UIElements_BaseField_TValueType__o *__this_00;
  longlong lVar5;
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_01;
  System_Collections_Generic_Dictionary_EAttackAbilityId__float__o *__this_02;
  System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
  *pSVar6;
  code *pcVar7;
  bool bVar8;
  World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *pWVar9;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  ushort uVar29;
  ushort uVar30;
  bool bVar14;
  int iVar15;
  uint uVar16;
  int32_t iVar17;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar18;
  World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o **ppWVar19;
  VirtualInvokeData *pVVar20;
  UnityEngine_Object_o *x;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar21;
  AK_Wwise_Event_o *pAVar22;
  System_String_o *pSVar23;
  World_Evolutions_EvolutionAbilitiesData_o *__this_03;
  longlong *plVar24;
  undefined8 *puVar25;
  undefined8 uVar26;
  Il2CppObject *pIVar27;
  Il2CppObject *pIVar28;
  System_NotSupportedException_o *__this_04;
  Helpers_Events_Event_EAttackSlot__CharacterAttackManager_AttackCooldownData__o *__this_05;
  World_Evolutions_Abilities_Attacks_AAttackHandler_c *pWVar31;
  ulonglong uVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  uint auStackX_10 [2];
  float afStackX_18 [4];
  MethodInfo *pMVar36;
  World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *pWStack_d8;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWStack_d0;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStack_c8;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_Fields WStack_c0;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_Fields WStack_a8;
  undefined8 uStack_98;
  undefined8 uStack_90;
  
  if (cRam0000000184bde572 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAttackAbilityId__float>_TryGetValue__
                 );
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_Event<PlayerCharacter__EAttackSlot__EAttackAbilityId__EICCharacterAttack>_Invoke__
                 );
    il2cpp_init_metadata(&World_Evolutions_IEvolutionAbility_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_IEvolutionHandler_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bde572 = '\x01';
  }
  pWStack_d8 = (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0;
  pWStack_d0 = (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0;
  pWStack_c8 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  WStack_c0.LastUsedTime = 0.0;
  WStack_c0.TimeWhenWeCanNextUse = 0.0;
  WStack_c0.IsGlobalCooldown = false;
  WStack_c0.IsPaused = false;
  WStack_c0._10_2_ = 0;
  afStackX_18[0] = 0.0;
  pWVar18 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetAttackHandlerForSlot
                      ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)__this,
                       attackSlot);
  bVar8 = false;
  if (attackAbilityId != 0) {
    bVar14 = true;
    if (attackSlot == 1) {
code_r0x0001806c123b:
      ppWVar19 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetEvolutionAttackAbilityRefForSlot
                           ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)__this,2);
      if (*ppWVar19 != (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
        iVar15 = FUN_180003600(0,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo
                              );
        if (iVar15 == attackAbilityId) {
          (*(__this->klass->vtable)._42_EquipAttackToSlot.methodPtr)(__this,0);
          bVar8 = bVar14;
        }
      }
      if (attackSlot == 3) goto DAT_1806c12d5;
    }
    else {
      ppWVar19 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetEvolutionAttackAbilityRefForSlot
                           ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)__this,1);
      if (*ppWVar19 != (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
        iVar15 = FUN_180003600(0,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo
                              );
        if (iVar15 == attackAbilityId) {
          (*(__this->klass->vtable)._42_EquipAttackToSlot.methodPtr)(__this,0);
          bVar8 = bVar14;
        }
      }
      if (attackSlot != 2) goto code_r0x0001806c123b;
    }
    ppWVar19 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetEvolutionAttackAbilityRefForSlot
                         ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)__this,3);
    if (*ppWVar19 != (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
      iVar15 = FUN_180003600(0,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo);
      if (iVar15 == attackAbilityId) {
        (*(__this->klass->vtable)._42_EquipAttackToSlot.methodPtr)(__this,0,3);
        bVar8 = bVar14;
      }
    }
  }
DAT_1806c12d5:
  bVar14 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__TryGetEvolutionAttackAbility
                     ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)__this,
                      attackAbilityId,&pWStack_d8);
  pWVar9 = pWStack_d8;
  if (bVar14) {
    if (pWStack_d8 == (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0)
    goto code_r0x0001806c1cd6;
    pWVar3 = pWStack_d8->klass;
    uVar30._0_1_ = (pWVar3->_2).rank;
    uVar30._1_1_ = (pWVar3->_2).minimumAlignment;
    if (uVar30 != 0) {
      pIVar4 = (pWVar3->_1).interfaceOffsets;
      uVar29 = 0;
      do {
        if (pIVar4[uVar29].interfaceType ==
            (Il2CppClass *)World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo) {
          pVVar20 = pWVar3->vtable + (pIVar4[uVar29].offset + 1);
          goto code_r0x0001806c13b6;
        }
        uVar29 = uVar29 + 1;
      } while (uVar29 < uVar30);
    }
    pVVar20 = (VirtualInvokeData *)
              FUN_18044cf50(pWStack_d8,
                            World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo);
code_r0x0001806c13b6:
    x = (UnityEngine_Object_o *)(*pVVar20->methodPtr)(pWVar9,pVVar20->method);
    pWVar21 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetAttackHandlerForSlot
                        ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)__this,
                         attackSlot);
    bVar14 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar14) {
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x0001806c1cd6;
      uVar26 = (*(code *)x->klass[1]._1.image)(x,x->klass[1]._1.gc_desc);
      if (pWVar21 == (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0)
      goto code_r0x0001806c1cd6;
      pWVar31 = pWVar21->klass;
      pMVar36 = (pWVar31->vtable)._57_ChangeWeapon.method;
    }
    else {
      if (pWVar21 == (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0)
      goto code_r0x0001806c1cd6;
      x = (UnityEngine_Object_o *)0x0;
      pWVar31 = pWVar21->klass;
      pMVar36 = (pWVar31->vtable)._57_ChangeWeapon.method;
      uVar26 = **(undefined8 **)(_DAT_184bf8b80 + 0xb8);
    }
    (*(pWVar31->vtable)._57_ChangeWeapon.methodPtr)(pWVar21,x,uVar26,0,pMVar36);
    if ((pWVar18 == (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0) ||
       (__this_00 = (UnityEngine_UIElements_BaseField_TValueType__o *)
                    (pWVar18->fields)._CurrentAttack_k__BackingField,
       __this_00 == (UnityEngine_UIElements_BaseField_TValueType__o *)0x0))
    goto code_r0x0001806c1cd6;
    World_Evolutions_Abilities_Attacks_EICCharacterAttack__set_PlayerAttackAbilityId
              (__this_00,attackAbilityId,(MethodInfo_6A5150 *)0x0);
    if (pWStack_d8 == (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0)
    goto code_r0x0001806c1cd6;
    pAVar22 = (AK_Wwise_Event_o *)
              FUN_180003600(5,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo);
    (pWVar18->fields).super.AbilityStartedAudioEvent = pAVar22;
    func_0x00018044ee10(&(pWVar18->fields).super.AbilityStartedAudioEvent,pAVar22);
    if (pWStack_d8 == (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0)
    goto code_r0x0001806c1cd6;
    pAVar22 = (AK_Wwise_Event_o *)
              FUN_180003600(6,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo);
    (pWVar18->fields).super.AbilityStoppedAudioEvent = pAVar22;
    func_0x00018044ee10(&(pWVar18->fields).super.AbilityStoppedAudioEvent,pAVar22);
    if (pWStack_d8 == (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0)
    goto code_r0x0001806c1cd6;
    uVar16 = FUN_180003600(7,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo);
    if (*(int *)&(World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt_TypeInfo->_2).
                 field_0x1c == 0) {
      func_0x00018044fe60();
    }
    if (uVar16 == 0) {
      if (*(int *)&(World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt_TypeInfo->_2).
                   field_0x1c == 0) {
        func_0x00018044fe60();
      }
      iVar17 = World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt_TypeInfo->static_fields->
               HEAD_ANIMATION_ATTACK_PARAM;
    }
    else if (uVar16 == 1) {
      if (*(int *)&(World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt_TypeInfo->_2).
                   field_0x1c == 0) {
        func_0x00018044fe60();
      }
      iVar17 = World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt_TypeInfo->static_fields->
               ARMS_ANIMATION_ATTACK_PARAM;
    }
    else if (uVar16 == 2) {
      if (*(int *)&(World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt_TypeInfo->_2).
                   field_0x1c == 0) {
        func_0x00018044fe60();
      }
      iVar17 = World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt_TypeInfo->static_fields->
               LOWER_BODY_ANIMATION_ATTACK_PARAM;
    }
    else {
      if (uVar16 != 3) {
        auStackX_10[0] = uVar16;
        uVar26 = func_0x00018044faf0(&
                                     World_Evolutions_Abilities_Attacks_EAttackAnimationType_TypeInfo
                                    );
        pIVar27 = (Il2CppObject *)func_0x00018044ede0(uVar26,auStackX_10);
        pIVar28 = (Il2CppObject *)func_0x00018044faf0(&Str_EAttackAnimationTypeExt);
        pSVar23 = (System_String_o *)
                  func_0x00018044faf0(&Str__EAttackAnimationTypeExt__Unsupported___0___1_);
        pSVar23 = System_String__Format(pSVar23,pIVar28,pIVar27);
        uVar26 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
        __this_04 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar26);
        System_NotSupportedException___ctor(__this_04,pSVar23);
        uVar26 = func_0x00018044faf0(&
                                     Method_World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt_ToAttackAnimationParam__
                                    );
        FUN_18044fd80(__this_04,uVar26);
        pcVar7 = (code *)swi(3);
        (*pcVar7)();
        return;
      }
      if (*(int *)&(World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt_TypeInfo->_2).
                   field_0x1c == 0) {
        func_0x00018044fe60();
      }
      iVar17 = World_Evolutions_Abilities_Attacks_EAttackAnimationTypeExt_TypeInfo->static_fields->
               RANGED_ANIMATION_ATTACK_PARAM;
    }
    (pWVar18->fields).super.MainAttackTypeAnimationToPlay = iVar17;
    if (pWStack_d8 == (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0)
    goto code_r0x0001806c1cd6;
    pSVar23 = (System_String_o *)FUN_180003600(8);
    iVar17 = UnityEngine_Animator__StringToHash(pSVar23);
    (pWVar18->fields).super.SpecialisedAttackAnimationToPlay = iVar17;
    if (pWStack_d8 == (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0)
    goto code_r0x0001806c1cd6;
    FUN_180004190(3,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo);
  }
  else {
    if (pWVar18 == (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0)
    goto code_r0x0001806c1cd6;
    (*(pWVar18->klass->vtable)._57_ChangeWeapon.methodPtr)
              (pWVar18,0,**(undefined8 **)(_DAT_184bf8b80 + 0xb8),0,
               (pWVar18->klass->vtable)._57_ChangeWeapon.method);
  }
  ppWVar19 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetEvolutionAttackAbilityRefForSlot
                       ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)__this,
                        attackSlot);
  auStackX_10[0] = 0;
  uVar32 = 0;
  if (*ppWVar19 != (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
    FUN_180004190(3,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo);
    if (attackSlot == 1) {
      bVar14 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__HasAttackInSlot
                         ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)__this,2);
      if (!bVar14) {
        if (*ppWVar19 == (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0)
        goto code_r0x0001806c1cd6;
        uVar16 = FUN_180003600(0,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo
                              );
        auStackX_10[0] = 2;
code_r0x0001806c1734:
        uVar32 = (ulonglong)uVar16;
      }
    }
    else {
      uVar32 = 0;
      if (attackSlot == 2) {
        bVar14 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__HasAttackInSlot
                           ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)__this,1);
        if (!bVar14) {
          if (*ppWVar19 == (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0)
          goto code_r0x0001806c1cd6;
          uVar16 = FUN_180003600(0,
                                 World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo
                                );
          auStackX_10[0] = 1;
          goto code_r0x0001806c1734;
        }
      }
    }
  }
  *ppWVar19 = pWStack_d8;
  func_0x00018044ee10(ppWVar19);
  if (attackAbilityId != 0) {
    if (pWStack_d8 == (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0)
    goto code_r0x0001806c1cd6;
    iVar15 = FUN_180003600(5,World_Evolutions_IEvolutionAbility_TypeInfo);
    if ((iVar15 < 1) && (attackAbilityId != 100)) {
      __this_03 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
      if (__this_03 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0) goto code_r0x0001806c1cd6;
      World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                (__this_03,attackAbilityId,&pWStack_c8);
      if (pWStack_c8 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
      goto code_r0x0001806c1cd6;
      iVar17 = World_Evolutions_EvolutionAbilityIdInformationEntry__get_MinRarity
                         (pWStack_c8);
      Helpers_FpsCaptureData___ctor
                ((MoreMountains_Tools_MMGeometry_MMEdge_o *)&WStack_c0,attackAbilityId,iVar17,1);
      if (this->super._StatCharacter_k__BackingField ==
          (World_Characters_IStatCharacter_o *)0x0) goto code_r0x0001806c1cd6;
      plVar24 = (longlong *)FUN_180003600(2,World_Characters_IVisualStatCharacter_TypeInfo);
      uVar12 = WStack_c0._8_4_;
      uVar26 = WStack_c0._0_8_;
      if (plVar24 == (longlong *)0x0) goto code_r0x0001806c1cd6;
      lVar5 = *plVar24;
      if (*(ushort *)(lVar5 + 0x12e) != 0) {
        uVar30 = 0;
        do {
          if (*(World_Evolutions_IEvolutionHandler_c **)
               (*(longlong *)(lVar5 + 0xb0) + (ulonglong)uVar30 * 0x10) ==
              World_Evolutions_IEvolutionHandler_TypeInfo) {
            puVar25 = (undefined8 *)
                      ((longlong)
                       (*(int *)(*(longlong *)(lVar5 + 0xb0) + 8 + (ulonglong)uVar30 * 0x10) + 4) *
                       0x10 + 0x138 + lVar5);
            goto code_r0x0001806c1859;
          }
          uVar30 = uVar30 + 1;
        } while (uVar30 < *(ushort *)(lVar5 + 0x12e));
      }
      puVar25 = (undefined8 *)FUN_18044cf50(plVar24,World_Evolutions_IEvolutionHandler_TypeInfo,4);
code_r0x0001806c1859:
      uVar13 = WStack_c0._8_4_;
      uVar11 = WStack_c0._0_8_;
      WStack_c0.LastUsedTime = (float)uVar26;
      WStack_c0.TimeWhenWeCanNextUse = SUB84(uVar26,4);
      WStack_a8.LastUsedTime = WStack_c0.LastUsedTime;
      WStack_a8.TimeWhenWeCanNextUse = WStack_c0.TimeWhenWeCanNextUse;
      WStack_c0.IsGlobalCooldown = SUB41(uVar12,0);
      WStack_c0.IsPaused = SUB41(uVar12,1);
      WStack_c0._10_2_ = SUB42(uVar12,2);
      WStack_a8.IsGlobalCooldown = WStack_c0.IsGlobalCooldown;
      WStack_a8.IsPaused = WStack_c0.IsPaused;
      WStack_a8._10_2_ = WStack_c0._10_2_;
      WStack_c0._0_8_ = uVar11;
      WStack_c0._8_4_ = uVar13;
      (*(code *)*puVar25)(plVar24,&WStack_a8,1,puVar25[1]);
    }
  }
  pWVar18 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetAttackHandlerForSlot
                      ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)__this,
                       attackSlot);
  if (pWVar18 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0) {
    pWStack_d0 = (pWVar18->fields)._CurrentAttack_k__BackingField;
    func_0x00018044ee10(&pWStack_d0);
    pWVar10 = pWStack_d0;
    UnityEngine_Object__op_Inequality
              ((UnityEngine_Object_o *)pWVar10,(UnityEngine_Object_o *)0x0);
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    __this_01 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                World_WorldEvents_TypeInfo->static_fields->PlayerAttackAbilityChanged;
    if (__this_01 != (Helpers_Events_Event_T0__T1__T2__T3__o *)0x0) {
      pIVar27 = (Il2CppObject *)this->super._StatCharacter_k__BackingField;
      if (pIVar27 == (Il2CppObject *)0x0) {
        pIVar28 = (Il2CppObject *)0x0;
      }
      else {
        bVar2 = (World_Characters_PlayerCharacter_TypeInfo->_2).naturalAligment;
        if (((pIVar27->klass->_2).naturalAligment < bVar2) ||
           ((pIVar27->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
            (Il2CppClass *)World_Characters_PlayerCharacter_TypeInfo)) {
          bVar14 = false;
        }
        else {
          bVar14 = true;
        }
        pIVar28 = (Il2CppObject *)0x0;
        if (bVar14) {
          pIVar28 = pIVar27;
        }
      }
      Helpers_Events_Event<object__Int32Enum__Int32Enum__object>__Invoke
                (__this_01,pIVar28,attackSlot,attackAbilityId,(Il2CppObject *)pWStack_d0,
                 _Method_Helpers_Events_Event<PlayerCharacter__EAttackSlot__EAttackAbilityId__EICCharacterAttack>_Invoke__
                );
      pWVar10 = pWStack_d0;
      bVar14 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)pWVar10,(UnityEngine_Object_o *)0x0);
      if (bVar14) {
        if ((pWStack_d0 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) ||
           (__this_02 = this->_timeAttackWasLastUsed,
           __this_02 == (System_Collections_Generic_Dictionary_EAttackAbilityId__float__o *)0x0))
        goto code_r0x0001806c1cd6;
        bVar14 = System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>__TryGetValue
                           ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,
                            (pWStack_d0->fields)._PlayerAttackAbilityId_k__BackingField,afStackX_18,
                            _Method_System_Collections_Generic_Dictionary<EAttackAbilityId__float>_TryGetValue__
                           );
        pWVar10 = pWStack_d0;
        if (bVar14) {
          fVar33 = UnityEngine_Time__get_time();
          pWVar10 = pWStack_d0;
          if (pWStack_d0 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0)
          goto code_r0x0001806c1cd6;
          fVar1 = (pWStack_d0->fields).AttackCooldown;
          if (fVar1 <= 0.0) {
            fVar33 = 1.0;
          }
          else {
            fVar33 = (fVar33 - afStackX_18[0]) / fVar1;
          }
          if (fVar33 < 0.0) {
            fVar33 = 0.0;
          }
          else if (1.0 < fVar33) {
            fVar33 = 1.0;
          }
          if (cRam0000000184bde536 == '\0') {
            il2cpp_init_metadata(&
                          Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TryGetValue__
                         );
            il2cpp_init_metadata(&
                          Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_set_Item__
                         );
            il2cpp_init_metadata(&
                          Method_Helpers_Events_Event<EAttackSlot__CharacterAttackManager_AttackCooldownData>_Invoke__
                         );
            cRam0000000184bde536 = '\x01';
          }
          pWVar18 = (pWVar10->fields)._AttackHandler_k__BackingField;
          uStack_98 = 0;
          uStack_90 = 0;
          WStack_a8.LastUsedTime = 0.0;
          WStack_a8.TimeWhenWeCanNextUse = 0.0;
          WStack_a8.IsGlobalCooldown = false;
          WStack_a8.IsPaused = false;
          WStack_a8._10_2_ = 0;
          WStack_a8._frozenNormalizedTime = 0.0;
          if (pWVar18 == (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0) {
code_r0x0001806c1d6c:
            /*NullRef*/ THROW();
            return;
          }
          iVar17 = (*(code *)pWVar18->klass[1]._1.image)(pWVar18,pWVar18->klass[1]._1.gc_desc);
          fVar34 = UnityEngine_Time__get_time();
          uVar26 = WStack_a8._8_8_;
          if (fVar33 < 0.0) {
            fVar33 = 0.0;
          }
          else if (1.0 < fVar33) {
            fVar33 = 1.0;
          }
          fVar35 = 0.0;
          if (0.0 <= fVar33 * fVar1) {
            fVar35 = fVar33 * fVar1;
          }
          fVar34 = fVar34 - fVar35;
          WStack_a8._8_8_ = WStack_a8._8_8_ & 0xffffffffffff0000;
          pSVar6 = this->super._attackSlotTypeCooldown;
          if (pSVar6 == (System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
                         *)0x0) goto code_r0x0001806c1d6c;
          uVar16 = WStack_a8._8_4_;
          WStack_a8.TimeWhenWeCanNextUse = fVar34 + fVar1;
          WStack_a8.LastUsedTime = fVar34;
          WStack_a8._8_8_ = uVar26 & 0xffff0000;
          System_Collections_Generic_Dictionary<Int32Enum__CharacterAttackManager_AttackCooldownData>__set_Item
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar6,iVar17,
                     (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o
                      *)&WStack_a8,
                     _Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_set_Item__
                    );
          __this_05 = this->super.OnAttackCooldownSlotTimeChanged;
          if (__this_05 ==
              (Helpers_Events_Event_EAttackSlot__CharacterAttackManager_AttackCooldownData__o *)0x0)
          goto code_r0x0001806c1b0f;
          WStack_a8._8_4_ = uVar16;
        }
        else {
          if ((bool)cRam0000000184bde536 == bVar14) {
            il2cpp_init_metadata(&
                          Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TryGetValue__
                         );
            il2cpp_init_metadata(&
                          Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_set_Item__
                         );
            il2cpp_init_metadata(&
                          Method_Helpers_Events_Event<EAttackSlot__CharacterAttackManager_AttackCooldownData>_Invoke__
                         );
            cRam0000000184bde536 = '\x01';
          }
          uStack_98 = 0;
          uStack_90 = 0;
          WStack_a8.LastUsedTime = 0.0;
          WStack_a8.TimeWhenWeCanNextUse = 0.0;
          WStack_a8.IsGlobalCooldown = false;
          WStack_a8.IsPaused = false;
          WStack_a8._10_2_ = 0;
          WStack_a8._frozenNormalizedTime = 0.0;
          if ((pWVar10 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) ||
             (pWVar18 = (pWVar10->fields)._AttackHandler_k__BackingField,
             pWVar18 == (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0)) {
code_r0x0001806c1d66:
            /*NullRef*/ THROW();
            return;
          }
          iVar17 = (*(code *)pWVar18->klass[1]._1.image)(pWVar18,pWVar18->klass[1]._1.gc_desc);
          fVar33 = UnityEngine_Time__get_time();
          uVar26 = WStack_a8._8_8_;
          fVar33 = fVar33 - 0.0;
          WStack_a8._8_8_ = WStack_a8._8_8_ & 0xffffffffffff0000;
          pSVar6 = this->super._attackSlotTypeCooldown;
          if (pSVar6 == (System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
                         *)0x0) goto code_r0x0001806c1d66;
          uVar16 = WStack_a8._8_4_;
          WStack_a8.TimeWhenWeCanNextUse = fVar33 + 0.01;
          WStack_a8.LastUsedTime = fVar33;
          WStack_a8._8_8_ = uVar26 & 0xffff0000;
          System_Collections_Generic_Dictionary<Int32Enum__CharacterAttackManager_AttackCooldownData>__set_Item
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar6,iVar17,
                     (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o
                      *)&WStack_a8,
                     _Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_set_Item__
                    );
          __this_05 = this->super.OnAttackCooldownSlotTimeChanged;
          if (__this_05 ==
              (Helpers_Events_Event_EAttackSlot__CharacterAttackManager_AttackCooldownData__o *)0x0)
          goto code_r0x0001806c1b0f;
          WStack_a8._8_4_ = uVar16;
        }
        WStack_a8._frozenNormalizedTime = 0.0;
        Helpers_Events_Event<Int32Enum__CharacterAttackManager_AttackCooldownData>__Invoke
                  ((Helpers_Events_Event_T0__T1__o *)__this_05,iVar17,
                   (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o *
                   )&WStack_a8,
                   _Method_Helpers_Events_Event<EAttackSlot__CharacterAttackManager_AttackCooldownData>_Invoke__
                  );
      }
code_r0x0001806c1b0f:
      if (((bVar8) && ((int)uVar32 != 0)) && (auStackX_10[0] != 0)) {
        (*(__this->klass->vtable)._42_EquipAttackToSlot.methodPtr)
                  (__this,uVar32,(ulonglong)auStackX_10[0],
                   (__this->klass->vtable)._42_EquipAttackToSlot.method);
      }
      return;
    }
  }
code_r0x0001806c1cd6:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c2560


bool World_Evolutions_Abilities_Attacks_PlayerAttackManager__UnequipIfSameAbilityDifferentSlot
               (World_Evolutions_Abilities_Attacks_PlayerAttackManager_o *__this,
               int32_t attackAbilityId,int32_t attackSlot,MethodInfo *method)

{
  int iVar1;
  World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o **ppWVar2;
  bool bVar3;
  
  bVar3 = false;
  if (attackSlot != 1) {
    ppWVar2 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetEvolutionAttackAbilityRefForSlot
                        ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)__this,1);
    if ((*ppWVar2 != (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) &&
       (iVar1 = FUN_180003600(0,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo)
       , iVar1 == attackAbilityId)) {
      (*(__this->klass->vtable)._42_EquipAttackToSlot.methodPtr)
                (__this,0,1,(__this->klass->vtable)._42_EquipAttackToSlot.method);
      bVar3 = true;
    }
    if (attackSlot == 2) goto code_r0x0001806c262c;
  }
  ppWVar2 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetEvolutionAttackAbilityRefForSlot
                      ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)__this,2);
  if ((*ppWVar2 != (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) &&
     (iVar1 = FUN_180003600(0,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo),
     iVar1 == attackAbilityId)) {
    (*(__this->klass->vtable)._42_EquipAttackToSlot.methodPtr)
              (__this,0,2,(__this->klass->vtable)._42_EquipAttackToSlot.method);
    bVar3 = true;
  }
  if (attackSlot == 3) {
    return bVar3;
  }
code_r0x0001806c262c:
  ppWVar2 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetEvolutionAttackAbilityRefForSlot
                      ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)__this,3);
  if ((*ppWVar2 != (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) &&
     (iVar1 = FUN_180003600(0,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo),
     iVar1 == attackAbilityId)) {
    (*(__this->klass->vtable)._42_EquipAttackToSlot.methodPtr)
              (__this,0,3,(__this->klass->vtable)._42_EquipAttackToSlot.method);
    return true;
  }
  return bVar3;
}


// RVA 0x6c2320


void World_Evolutions_Abilities_Attacks_PlayerAttackManager__ResetAttacksToDefaultState
               (World_Evolutions_Abilities_Attacks_PlayerAttackManager_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._42_EquipAttackToSlot.methodPtr)
            (__this,100,1,(__this->klass->vtable)._42_EquipAttackToSlot.method);
  (*(__this->klass->vtable)._42_EquipAttackToSlot.methodPtr)
            (__this,0,2,(__this->klass->vtable)._42_EquipAttackToSlot.method);
                                          (*(__this->klass->vtable)._42_EquipAttackToSlot.methodPtr)
            (__this,0,3,(__this->klass->vtable)._42_EquipAttackToSlot.method);
  return;
}


// RVA 0x6c2260


void World_Evolutions_Abilities_Attacks_PlayerAttackManager__MarkAttackStarted
               (World_Evolutions_Abilities_Attacks_PlayerAttackManager_o *__this,
               World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *attack,MethodInfo *method)

{
  int32_t key;
  System_Collections_Generic_Dictionary_EAttackAbilityId__float__o *__this_00;
  code *pcVar1;
  float value;
  
  if (cRam0000000184bde574 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EAttackAbilityId__float>_set_Item__)
    ;
    cRam0000000184bde574 = '\x01';
  }
  World_Evolutions_Abilities_Attacks_CharacterAttackManager__MarkAttackStarted
            ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)__this,attack);
  if (attack != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
    __this_00 = this->_timeAttackWasLastUsed;
    key = (attack->fields)._PlayerAttackAbilityId_k__BackingField;
    value = UnityEngine_Time__get_time();
    if (__this_00 != (System_Collections_Generic_Dictionary_EAttackAbilityId__float__o *)0x0) {
      System_Collections_Generic_Dictionary<Int32Enum__float>__TryInsert
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,key,value,1,
                 *(MethodInfo_180DF60 **)
                  (*(longlong *)
                    (*(longlong *)
                      (
                      _Method_System_Collections_Generic_Dictionary<EAttackAbilityId__float>_set_Item__
                      + 0x20) + 0xc0) + 0x118));
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c2690


void World_Evolutions_Abilities_Attacks_PlayerAttackManager___ctor
               (World_Evolutions_Abilities_Attacks_PlayerAttackManager_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  MoreMountains_Tools_MMCircularList_KeyValuePair_EICCharacterAttack__float___o *__this_00;
  System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
  *__this_01;
  Helpers_Events_EventBinder_o *__this_02;
  System_Collections_Generic_Dictionary_EAttackAbilityId__float__o *__this_03;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_03 = (System_Collections_Generic_Dictionary_EAttackAbilityId__float__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_Dictionary<EAttackAbilityId__float>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_03,
             _Method_System_Collections_Generic_Dictionary<EAttackAbilityId__float>__ctor__);
  this->_timeAttackWasLastUsed = __this_03;
  func_0x00018044ee10(&this->_timeAttackWasLastUsed,__this_03);
  if (DAT_184bde546 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>__ctor__
                  ,0,in_R8,in_R9,unaff_RDI);
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TypeInfo
                 );
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<EICCharacterAttack>__ctor__);
    il2cpp_init_metadata(&Helpers_Events_Event<EICCharacterAttack>_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<AAttackHandler__Health>__ctor__);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_Event<EAttackSlot__CharacterAttackManager_AttackCooldownData>__ctor__
                 );
    il2cpp_init_metadata(&Helpers_Events_Event<AAttackHandler__Health>_TypeInfo);
    il2cpp_init_metadata(&
                  Helpers_Events_Event<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_MMCircularList<KeyValuePair<EICCharacterAttack__float>>__ctor__
                 );
    il2cpp_init_metadata(&
                  MoreMountains_Tools_MMCircularList<KeyValuePair<EICCharacterAttack__float>>_TypeInfo
                 );
    DAT_184bde546 = '\x01';
  }
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<EICCharacterAttack>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<EICCharacterAttack>__ctor__);
  this->super.OnBeforeAttack = (Helpers_Events_Event_EICCharacterAttack__o *)pHVar1;
  func_0x00018044ee10(&this->super.OnBeforeAttack,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<EICCharacterAttack>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<EICCharacterAttack>__ctor__);
  this->super.OnAfterAttack = (Helpers_Events_Event_EICCharacterAttack__o *)pHVar1;
  func_0x00018044ee10(&this->super.OnAfterAttack,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(
                              Helpers_Events_Event<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TypeInfo
                              );
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,
             _Method_Helpers_Events_Event<EAttackSlot__CharacterAttackManager_AttackCooldownData>__ctor__
            );
  this->super.OnAttackCooldownSlotTimeChanged =
       (Helpers_Events_Event_EAttackSlot__CharacterAttackManager_AttackCooldownData__o *)pHVar1;
  func_0x00018044ee10(&this->super.OnAttackCooldownSlotTimeChanged,pHVar1);
  __this_00 = (MoreMountains_Tools_MMCircularList_KeyValuePair_EICCharacterAttack__float___o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMCircularList<KeyValuePair<EICCharacterAttack__float>>_TypeInfo
                                 );
  MoreMountains_Tools_MMCircularList<KeyValuePair<int__float>>___ctor
            ((MoreMountains_Tools_MMCircularList_T__o *)__this_00,
             _Method_MoreMountains_Tools_MMCircularList<KeyValuePair<EICCharacterAttack__float>>__ctor__
            );
  this->super.LastUsedAttacks = __this_00;
  func_0x00018044ee10(&this->super.LastUsedAttacks,__this_00);
  this->super._GlobalAttackDamageMultiplier_k__BackingField = 1.0;
  __this_01 = (System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
               *)func_0x00018044fd60(
                                    System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TypeInfo
                                    );
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
             _Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>__ctor__
            );
  this->super._attackSlotTypeCooldown = __this_01;
  func_0x00018044ee10(&this->super._attackSlotTypeCooldown,__this_01);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<AAttackHandler__Health>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<AAttackHandler__Health>__ctor__);
  this->super.OnDealtDamage = (Helpers_Events_Event_AAttackHandler__Health__o *)pHVar1;
  func_0x00018044ee10(&this->super.OnDealtDamage);
  __this_02 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_02);
  this->super._eventBinder = __this_02;
  func_0x00018044ee10(&this->super._eventBinder,__this_02);
  this->super.super.AbilityPermitted = true;
  return;
}


