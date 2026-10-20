// RVA 0x6bf000


int32_t World_Evolutions_Abilities_Attacks_Ultimates_LickWounds_EvoAbility__get_AttackAbilityId
                  (World_Evolutions_Abilities_Attacks_Ultimates_LickWounds_EvoAbility_o *__this,
                  MethodInfo *method)

{
  return 0x132;
}


// RVA 0x6be8b0


void World_Evolutions_Abilities_Attacks_Ultimates_LickWounds_EvoAbility__OnDestroy
               (World_Evolutions_Abilities_Attacks_Ultimates_LickWounds_EvoAbility_o *__this,
               MethodInfo *method)

{
  EvolutionHandler_o *pEVar1;
  code *pcVar2;
  longlong lVar3;
  System_Delegate_o *pSVar4;
  System_Delegate_o *pSVar5;
  
  if (cRam0000000184bde5d8 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<LickWounds_EvoAbilityData>_OnDestroy__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<LickWounds_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<LickWounds_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_LickWounds_EvoAbility_OnTookHit__
                 );
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    cRam0000000184bde5d8 = '\x01';
  }
  World_Evolutions_Abilities_Dashes_ADashEvolutionAbility<object>__OnDestroy
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<LickWounds_EvoAbilityData>_OnDestroy__
            );
  if (0 < this->super.super.super._CurrentLevel_k__BackingField) {
    pEVar1 = this->super.super.super._evolutionHandler;
    if (pEVar1 == (EvolutionHandler_o *)0x0) {
DAT_1806bea12:
      /*NullRef*/ THROW();
      return;
    }
    if ((pEVar1->fields)._StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0)
    {
      lVar3 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,
                            (pEVar1->fields)._StatCharacter_k__BackingField);
      if (lVar3 == 0) goto DAT_1806bea12;
      pSVar5 = *(System_Delegate_o **)(lVar3 + 0x158);
      pSVar4 = (System_Delegate_o *)
               func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
      System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
      pSVar5 = System_Delegate__Remove(pSVar5,pSVar4);
      if (pSVar5 == (System_Delegate_o *)0x0) {
        *(undefined8 *)(lVar3 + 0x158) = 0;
      }
      else {
        pSVar4 = (System_Delegate_o *)0x0;
        if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar5->klass ==
            MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
          pSVar4 = pSVar5;
        }
        if (pSVar4 == (System_Delegate_o *)0x0) {
          FUN_18044ee50(pSVar5,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        *(System_Delegate_o **)(lVar3 + 0x158) = pSVar4;
        pSVar4 = (System_Delegate_o *)0x0;
        if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar5->klass ==
            MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
          pSVar4 = pSVar5;
        }
        if (pSVar4 == (System_Delegate_o *)0x0) {
          FUN_18044ee50(pSVar5,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      func_0x00018044ee10(lVar3 + 0x158);
    }
  }
  return;
}


// RVA 0x6be470


void World_Evolutions_Abilities_Attacks_Ultimates_LickWounds_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Attacks_Ultimates_LickWounds_EvoAbility_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  EvolutionHandler_o *pEVar1;
  Il2CppObject *pIVar2;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar3;
  World_Evolutions_Abilities_Attacks_IntDataWrapper_o WVar4;
  longlong lVar5;
  System_Delegate_o *pSVar6;
  System_Delegate_o *pSVar7;
  World_Stats_PlayerStats_o *pWVar8;
  bool bVar9;
  float time;
  float fVar10;
  
  if (cRam0000000184bde5d9 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<LickWounds_EvoAbilityData>_OnAddedLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<LickWounds_EvoAbilityData>_GetValueForCurrentLevel<IntDataWrapper__IntDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<LickWounds_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<LickWounds_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_LickWounds_EvoAbility_OnTookHit__
                 );
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    cRam0000000184bde5d9 = '\x01';
  }
  World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__OnAddedLevel
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,levelUpRarity,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<LickWounds_EvoAbilityData>_OnAddedLevel__
            );
  if (this->super.super.super._CurrentLevel_k__BackingField == 1) {
    pEVar1 = this->super.super.super._evolutionHandler;
    if ((pEVar1 == (EvolutionHandler_o *)0x0) ||
       ((pEVar1->fields)._StatCharacter_k__BackingField == (World_Characters_IStatCharacter_o *)0x0)
       ) goto code_r0x0001806be6bb;
    lVar5 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo);
    if (lVar5 == 0) goto code_r0x0001806be6bb;
    pSVar7 = *(System_Delegate_o **)(lVar5 + 0x158);
    pSVar6 = (System_Delegate_o *)
             func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
    pSVar7 = System_Delegate__Combine(pSVar7,pSVar6);
    if (pSVar7 == (System_Delegate_o *)0x0) {
      *(undefined8 *)(lVar5 + 0x158) = 0;
      pSVar6 = (System_Delegate_o *)0x0;
    }
    else {
      pSVar6 = (System_Delegate_o *)0x0;
      if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar7->klass ==
          MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
        pSVar6 = pSVar7;
      }
      if (pSVar6 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar7);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      *(System_Delegate_o **)(lVar5 + 0x158) = pSVar6;
      pSVar6 = (System_Delegate_o *)0x0;
      if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar7->klass ==
          MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
        pSVar6 = pSVar7;
      }
      if (pSVar6 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar7,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    func_0x00018044ee10(lVar5 + 0x158,pSVar6);
  }
  pIVar2 = this->super.super.super._evolutionAbilityData;
  if (pIVar2 != (Il2CppObject *)0x0) {
    WVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<IntDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar2[5].monitor,
                       (World_Evolutions_Abilities_Attacks_IntDataWrapper_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<LickWounds_EvoAbilityData>_GetValueForCurrentLevel<IntDataWrapper__IntDataRarityMappings>__
                      );
    bVar9 = cRam0000000184bde5db == '\0';
    this->_healAmountForCurrentLevel = (int32_t)WVar4.fields.Value;
    if (bVar9) {
      il2cpp_init_metadata();
      cRam0000000184bde5db = '\x01';
    }
    pWVar8 = World_Stats_PlayerStats__get_Instance();
    if ((pWVar8 != (World_Stats_PlayerStats_o *)0x0) &&
       (__this_00 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar8->fields).super.FeedingSpeed
       , __this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      pIVar2 = this->super.super.super._evolutionAbilityData;
      if ((pIVar2 != (Il2CppObject *)0x0) &&
         (__this_01 = (UnityEngine_AnimationCurve_o *)pIVar2[6].monitor,
         __this_01 != (UnityEngine_AnimationCurve_o *)0x0)) {
        fVar10 = UnityEngine_AnimationCurve__Evaluate(__this_01,time);
        if (fVar10 < 0.0) {
          fVar10 = 0.0;
        }
        else if (1.0 < fVar10) {
          fVar10 = 1.0;
        }
        pIVar2 = this->super.super.super._evolutionAbilityData;
        if (pIVar2 != (Il2CppObject *)0x0) {
          this->_cooldownReductionPerDamageForCurrentLevel =
               (*(float *)((longlong)&pIVar2[6].klass + 4) - *(float *)&pIVar2[6].klass) * fVar10 +
               *(float *)&pIVar2[6].klass;
          return;
        }
      }
    }
  }
code_r0x0001806be6bb:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6bea30


void World_Evolutions_Abilities_Attacks_Ultimates_LickWounds_EvoAbility__OnLinkedToNewWeapon
               (World_Evolutions_Abilities_Attacks_Ultimates_LickWounds_EvoAbility_o *__this,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  Helpers_Events_EventBinder_o *pHVar2;
  Helpers_Events_Event_o *source;
  Helpers_Events_Event_T0__T1__T2__T3__o *source_00;
  code *pcVar3;
  longlong lVar4;
  System_Action_o *listener;
  System_Action_T0__T1__T2__T3__o *listener_00;
  
  if (cRam0000000184bde5da == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<LickWounds_EvoAbilityData>_OnLinkedToNewWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<LickWounds_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&System_Action<EICCharacterAttack>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<EICCharacterAttack>__);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_LickWounds_EvoAbility_OnAfterAttack__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_LickWounds_EvoAbility_RecalculateCooldownReductionWhenDamaged__
                 );
    cRam0000000184bde5da = '\x01';
  }
  World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__OnLinkedToNewWeapon
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<LickWounds_EvoAbilityData>_OnLinkedToNewWeapon__
            );
  pWVar1 = this->super.super._CurrentLinkedWeapon_k__BackingField;
  if ((pWVar1 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) &&
     ((pWVar1->fields)._StatCharacterOwner_k__BackingField !=
      (World_Characters_IStatCharacter_o *)0x0)) {
    pHVar2 = this->super.super._linkedWeaponEventBinder;
    lVar4 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo);
    if ((lVar4 != 0) && (*(longlong *)(lVar4 + 0xd8) != 0)) {
      source = *(Helpers_Events_Event_o **)(*(longlong *)(lVar4 + 0xd8) + 0x20);
      listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind(pHVar2,source,listener,false,1000);
        pWVar1 = this->super.super._CurrentLinkedWeapon_k__BackingField;
        if ((pWVar1 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) &&
           ((pWVar1->fields)._StatCharacterOwner_k__BackingField !=
            (World_Characters_IStatCharacter_o *)0x0)) {
          pHVar2 = this->super.super._linkedWeaponEventBinder;
          lVar4 = FUN_180003600(4,World_Characters_IStatCharacter_TypeInfo);
          if (lVar4 != 0) {
            source_00 = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(lVar4 + 0x110);
            listener_00 = (System_Action_T0__T1__T2__T3__o *)
                          func_0x00018044fd60(System_Action<EICCharacterAttack>_TypeInfo);
            System_Action<object>___ctor();
            if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
              Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                        (pHVar2,source_00,listener_00,false,1000,
                         _Method_Helpers_Events_EventBinder_Bind<EICCharacterAttack>__);
              return;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6beeb0


void World_Evolutions_Abilities_Attacks_Ultimates_LickWounds_EvoAbility__RecalculateCooldownReductionWhenDamaged
               (World_Evolutions_Abilities_Attacks_Ultimates_LickWounds_EvoAbility_o *__this,
               MethodInfo *method)

{
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  Il2CppObject *pIVar1;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar2;
  World_Stats_PlayerStats_o *pWVar3;
  float time;
  float fVar4;
  
  pWVar3 = World_Stats_PlayerStats__get_Instance();
  if ((pWVar3 != (World_Stats_PlayerStats_o *)0x0) &&
     (__this_00 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar3->fields).super.FeedingSpeed,
     __this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    pIVar1 = this->super.super.super._evolutionAbilityData;
    if ((pIVar1 != (Il2CppObject *)0x0) &&
       (__this_01 = (UnityEngine_AnimationCurve_o *)pIVar1[6].monitor,
       __this_01 != (UnityEngine_AnimationCurve_o *)0x0)) {
      fVar4 = UnityEngine_AnimationCurve__Evaluate(__this_01,time);
      if (fVar4 < 0.0) {
        fVar4 = 0.0;
      }
      else if (1.0 < fVar4) {
        fVar4 = 1.0;
      }
      pIVar1 = this->super.super.super._evolutionAbilityData;
      if (pIVar1 != (Il2CppObject *)0x0) {
        this->_cooldownReductionPerDamageForCurrentLevel =
             (*(float *)((longlong)&pIVar1[6].klass + 4) - *(float *)&pIVar1[6].klass) * fVar4 +
             *(float *)&pIVar1[6].klass;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6bec20


void World_Evolutions_Abilities_Attacks_Ultimates_LickWounds_EvoAbility__OnTookHit
               (World_Evolutions_Abilities_Attacks_Ultimates_LickWounds_EvoAbility_o *__this,
               MoreMountains_TopDownEngine_HitResponseInfo_o *hitResponseInfo,MethodInfo *method)

{
  float cooldown;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  World_Characters_PlayerCharacter_o *__this_00;
  World_Characters_IStatCharacter_o *pWVar4;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_01;
  float fVar5;
  
  if (cRam0000000184bde5dc == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<LickWounds_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<LickWounds_EvoAbilityData>_get_StatCharacter__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    cRam0000000184bde5dc = '\x01';
  }
  pWVar1 = this->super.super._CurrentLinkedWeapon_k__BackingField;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)(hitResponseInfo->fields).Instigator,
                       (UnityEngine_Object_o *)0x0);
    if (((!bVar3) && ((hitResponseInfo->fields).DamageMode != 1)) &&
       ((hitResponseInfo->fields).DidAvoidDamage == bVar3)) {
      __this_00 = (World_Characters_PlayerCharacter_o *)FUN_1805a2f60(0);
      if (__this_00 != (World_Characters_PlayerCharacter_o *)0x0) {
        bVar3 = World_Characters_PlayerCharacter__get_IsInBurrow(__this_00);
        if (bVar3) {
          return;
        }
        pWVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                           ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                            _Method_World_Evolutions_Abilities_AEvolutionAbility<LickWounds_EvoAbilityData>_get_StatCharacter__
                           );
        if (pWVar4 != (World_Characters_IStatCharacter_o *)0x0) {
          __this_01 = (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)
                      FUN_180003600(4,World_Characters_IStatCharacter_TypeInfo,pWVar4);
          pWVar1 = this->super.super._CurrentLinkedWeapon_k__BackingField;
          if (pWVar1 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
            fVar5 = (float)(*(pWVar1->klass->vtable)._12_get_NormalizedCooldownTime.methodPtr)
                                     (pWVar1,(pWVar1->klass->vtable)._12_get_NormalizedCooldownTime.
                                             method);
            if (1.0 <= fVar5) {
              return;
            }
            pWVar1 = this->super.super._CurrentLinkedWeapon_k__BackingField;
            if (pWVar1 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
              cooldown = (pWVar1->fields).AttackCooldown;
              fVar5 = this->_cooldownReductionPerDamageForCurrentLevel / cooldown + fVar5
              ;
              if (fVar5 < 0.0) {
                fVar5 = 0.0;
              }
              else if (1.0 < fVar5) {
                fVar5 = 1.0;
              }
              if (__this_01 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0) {
                World_Evolutions_Abilities_Attacks_CharacterAttackManager__ResetCooldown
                          (__this_01,pWVar1,cooldown,fVar5,false);
                return;
              }
            }
          }
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x6be6e0


void World_Evolutions_Abilities_Attacks_Ultimates_LickWounds_EvoAbility__OnAfterAttack
               (World_Evolutions_Abilities_Attacks_Ultimates_LickWounds_EvoAbility_o *__this,
               World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *characterAttack,
               MethodInfo *method)

{
  longlong lVar1;
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *__this_00;
  code *pcVar2;
  bool bVar3;
  World_Characters_IStatCharacter_o *pWVar4;
  MoreMountains_TopDownEngine_Health_o *__this_01;
  longlong *plVar5;
  
  if (cRam0000000184bde5dd == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<LickWounds_EvoAbilityData>_get_StatCharacter__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde5dd = '\x01';
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)characterAttack,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    if (characterAttack == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0)
    goto code_r0x0001806be89b;
    if ((characterAttack->fields)._PlayerAttackAbilityId_k__BackingField != 0x132) {
      return;
    }
  }
  pWVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                     ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                      _Method_World_Evolutions_Abilities_AEvolutionAbility<LickWounds_EvoAbilityData>_get_StatCharacter__
                     );
  if ((pWVar4 != (World_Characters_IStatCharacter_o *)0x0) &&
     (__this_01 = (MoreMountains_TopDownEngine_Health_o *)FUN_180003600(3),
     __this_01 != (MoreMountains_TopDownEngine_Health_o *)0x0)) {
    bVar3 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_01);
    if (bVar3) {
      pWVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                         ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                          _Method_World_Evolutions_Abilities_AEvolutionAbility<LickWounds_EvoAbilityData>_get_StatCharacter__
                         );
      if ((pWVar4 == (World_Characters_IStatCharacter_o *)0x0) ||
         (plVar5 = (longlong *)FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo),
         plVar5 == (longlong *)0x0)) goto code_r0x0001806be89b;
      lVar1 = *plVar5;
      (**(code **)(lVar1 + 0x378))(plVar5,lVar1,0,*(undefined8 *)(lVar1 + 0x380));
    }
    x = (UnityEngine_Object_o *)this->_animator;
    bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      __this_00 = this->_animator;
      if (*(int *)&(World_Evolutions_Abilities_Attacks_Ultimates_LickWounds_EvoAbility_TypeInfo->_2)
                   .field_0x1c == 0) {
        func_0x00018044fe60(
                           World_Evolutions_Abilities_Attacks_Ultimates_LickWounds_EvoAbility_TypeInfo
                           );
      }
      if (__this_00 == (UnityEngine_Animator_o *)0x0) goto code_r0x0001806be89b;
      UnityEngine_Animator__SetTrigger
                (__this_00,
                 World_Evolutions_Abilities_Attacks_Ultimates_LickWounds_EvoAbility_TypeInfo->
                 static_fields->LICK_REACTION_ANIM_HASH);
    }
    return;
  }
code_r0x0001806be89b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6bedf0


void World_Evolutions_Abilities_Attacks_Ultimates_LickWounds_EvoAbility__PlayAnimation
               (World_Evolutions_Abilities_Attacks_Ultimates_LickWounds_EvoAbility_o *__this,
               MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  x = (UnityEngine_Object_o *)this->_animator;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = this->_animator;
    if (*(int *)&(World_Evolutions_Abilities_Attacks_Ultimates_LickWounds_EvoAbility_TypeInfo->_2).
                 field_0x1c == 0) {
      func_0x00018044fe60(
                         World_Evolutions_Abilities_Attacks_Ultimates_LickWounds_EvoAbility_TypeInfo
                         );
    }
    if (__this_00 == (UnityEngine_Animator_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Animator__SetTrigger
              (__this_00,
               World_Evolutions_Abilities_Attacks_Ultimates_LickWounds_EvoAbility_TypeInfo->
               static_fields->LICK_REACTION_ANIM_HASH);
  }
  return;
}


// RVA 0x6be2f0


void World_Evolutions_Abilities_Attacks_Ultimates_LickWounds_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Attacks_Ultimates_LickWounds_EvoAbility_o *__this,
               MethodInfo *method)

{
  EvolutionHandler_o *pEVar1;
  code *pcVar2;
  longlong lVar3;
  System_Delegate_o *pSVar4;
  System_Delegate_o *pSVar5;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde5df == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<LickWounds_EvoAbilityData>_DoResetToInitialLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<LickWounds_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_LickWounds_EvoAbility_OnTookHit__
                 );
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    cRam0000000184bde5df = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<LickWounds_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  pEVar1 = this->super.super.super._evolutionHandler;
  this->_healAmountForCurrentLevel = 0;
  this->_cooldownReductionPerDamageForCurrentLevel = 0.0;
  if (pEVar1 != (EvolutionHandler_o *)0x0) {
    if ((pEVar1->fields)._StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0)
    {
      lVar3 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,
                            (pEVar1->fields)._StatCharacter_k__BackingField);
      if (lVar3 == 0) goto code_r0x0001806be448;
      pSVar5 = *(System_Delegate_o **)(lVar3 + 0x158);
      pSVar4 = (System_Delegate_o *)
               func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
      System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
      pSVar5 = System_Delegate__Remove(pSVar5,pSVar4);
      if (pSVar5 == (System_Delegate_o *)0x0) {
        *(undefined8 *)(lVar3 + 0x158) = 0;
        pSVar4 = (System_Delegate_o *)0x0;
      }
      else {
        pSVar4 = (System_Delegate_o *)0x0;
        if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar5->klass ==
            MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
          pSVar4 = pSVar5;
        }
        if (pSVar4 == (System_Delegate_o *)0x0) {
          FUN_18044ee50(pSVar5);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        *(System_Delegate_o **)(lVar3 + 0x158) = pSVar4;
        pSVar4 = (System_Delegate_o *)0x0;
        if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar5->klass ==
            MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
          pSVar4 = pSVar5;
        }
        if (pSVar4 == (System_Delegate_o *)0x0) {
          FUN_18044ee50(pSVar5,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      func_0x00018044ee10(lVar3 + 0x158,pSVar4);
    }
    return;
  }
code_r0x0001806be448:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6befc0


void World_Evolutions_Abilities_Attacks_Ultimates_LickWounds_EvoAbility___ctor
               (World_Evolutions_Abilities_Attacks_Ultimates_LickWounds_EvoAbility_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde5e0 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_AUltimateAttackEvolutionAbility<LickWounds_EvoAbilityData>__ctor__
                 );
    cRam0000000184bde5e0 = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->super.super._linkedWeaponEventBinder = __this_00;
  func_0x00018044ee10(&this->super.super._linkedWeaponEventBinder,__this_00);
  return;
}


// RVA 0x6bef70


void World_Evolutions_Abilities_Attacks_Ultimates_LickWounds_EvoAbility___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Reaction_LickWounds);
  World_Evolutions_Abilities_Attacks_Ultimates_LickWounds_EvoAbility_TypeInfo->static_fields->
  LICK_REACTION_ANIM_HASH = iVar1;
  return;
}


