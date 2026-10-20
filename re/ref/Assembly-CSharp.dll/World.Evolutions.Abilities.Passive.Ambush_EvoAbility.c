// RVA 0x670ed0


int32_t World_Evolutions_Abilities_Passive_Ambush_EvoAbility__get_EvolutionAbilityId
                  (World_Evolutions_Abilities_Passive_Ambush_EvoAbility_o *__this,MethodInfo *method
                  )

{
  return 0x38b;
}


// RVA 0x670ae0


void World_Evolutions_Abilities_Passive_Ambush_EvoAbility__OnDestroy
               (World_Evolutions_Abilities_Passive_Ambush_EvoAbility_o *__this,MethodInfo *method)

{
  EvolutionHandler_o *pEVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar3;
  World_Characters_IStatCharacter_o *pWVar4;
  code *pcVar5;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_CharacterStates_CharacterConditions__c
  *pMVar6;
  bool bVar7;
  System_Delegate_o *pSVar8;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *pMVar9;
  longlong lVar10;
  undefined8 uVar11;
  
  if (cRam0000000184bde230 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Ambush_EvoAbilityData>_OnDestroy__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Ambush_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Ambush_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Ambush_EvoAbility_AdjustDamageValue__);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Ambush_EvoAbility_OnStateChanged__);
    il2cpp_init_metadata(&World_Characters_DamageValueAdjustment_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&
                  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
                 );
    cRam0000000184bde230 = '\x01';
  }
  World_Evolutions_Abilities_AEvolutionAbility<object>__OnDestroy
            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Ambush_EvoAbilityData>_OnDestroy__
            );
  if (this->super.super._CurrentLevel_k__BackingField < 1) {
    return;
  }
  pEVar1 = this->super.super._evolutionHandler;
  if (pEVar1 != (EvolutionHandler_o *)0x0) {
    pWVar2 = (pEVar1->fields)._PlayerCharacter_k__BackingField;
    bVar7 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar7) {
      pEVar1 = this->super.super._evolutionHandler;
      if ((pEVar1 == (EvolutionHandler_o *)0x0) ||
         (pWVar2 = (pEVar1->fields)._PlayerCharacter_k__BackingField,
         pWVar2 == (World_Characters_PlayerCharacter_o *)0x0)) goto DAT_180670ced;
      if ((pWVar2->fields).super.super.ConditionState !=
          (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0) {
        pMVar3 = (pWVar2->fields).super.super.ConditionState;
        pMVar9 = (pMVar3->fields).OnStateChange;
        pSVar8 = (System_Delegate_o *)
                 func_0x00018044fd60(
                                    MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
                                    );
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        pSVar8 = System_Delegate__Remove((System_Delegate_o *)pMVar9,pSVar8);
        pMVar6 = 
        MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
        ;
        if (pSVar8 == (System_Delegate_o *)0x0) {
          (pMVar3->fields).OnStateChange =
               (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0;
          lVar10 = 0;
        }
        else {
          pMVar9 = (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)
                   func_0x00018044ee30(pSVar8,
                                       MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
                                      );
          if (pMVar9 == (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0) {
            FUN_18044ee50(pSVar8,pMVar6);
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
          (pMVar3->fields).OnStateChange = pMVar9;
          pMVar6 = 
          MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
          ;
          lVar10 = func_0x00018044ee30(pSVar8,
                                       MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
                                      );
          if (lVar10 == 0) {
            FUN_18044ee50(pSVar8,pMVar6);
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
        }
        func_0x00018044ee10(&(pMVar3->fields).OnStateChange,lVar10);
      }
    }
    pEVar1 = this->super.super._evolutionHandler;
    if (pEVar1 != (EvolutionHandler_o *)0x0) {
      if ((pEVar1->fields)._StatCharacter_k__BackingField ==
          (World_Characters_IStatCharacter_o *)0x0) {
        return;
      }
      pWVar4 = (pEVar1->fields)._StatCharacter_k__BackingField;
      uVar11 = func_0x00018044fd60(World_Characters_DamageValueAdjustment_TypeInfo);
      World_Characters_DamageValueAdjustment___ctor();
      FUN_1800043c0(0x11,World_Characters_IStatCharacter_TypeInfo,pWVar4,uVar11);
      return;
    }
  }
DAT_180670ced:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x670e20


void World_Evolutions_Abilities_Passive_Ambush_EvoAbility__Update
               (World_Evolutions_Abilities_Passive_Ambush_EvoAbility_o *__this,MethodInfo *method)

{
  float *pfVar1;
  ushort uVar2;
  World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_c *pWVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  EvolutionHandler_o *pEVar5;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *pWVar6;
  World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *pWVar7;
  code *pcVar8;
  ushort uVar9;
  undefined8 *puVar10;
  undefined8 unaff_RBX;
  bool bVar11;
  float fVar12;
  
  if (this->_shouldApplyAdjustment != false) {
    fVar12 = UnityEngine_Time__get_time();
    pfVar1 = &this->_timeAmbushExpires;
    if (*pfVar1 <= fVar12 && fVar12 != *pfVar1) {
      bVar11 = cRam0000000184bde233 == '\0';
      this->_shouldApplyAdjustment = false;
      if (bVar11) {
        il2cpp_init_metadata(&
                      Method_World_Evolutions_Abilities_AEvolutionAbility<Ambush_EvoAbilityData>_get_EvolutionHandler__
                     );
        cRam0000000184bde233 = '\x01';
      }
      pEVar5 = this->super.super._evolutionHandler;
      if ((pEVar5 == (EvolutionHandler_o *)0x0) ||
         (pWVar6 = (pEVar5->fields)._characterAttackManager,
         pWVar6 == (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) {
        /*NullRef*/ THROW();
        return;
      }
      if ((pWVar6->fields)._primaryAttackAbility !=
          (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
        FUN_180002010(9,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                      (pWVar6->fields)._primaryAttackAbility);
      }
      if ((pWVar6->fields)._secondaryAttackAbility !=
          (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
        FUN_180002010(9,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                      (pWVar6->fields)._secondaryAttackAbility);
      }
      if ((pWVar6->fields)._tertiaryAttackAbility !=
          (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
        FUN_180002010(9,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                      (pWVar6->fields)._tertiaryAttackAbility);
      }
      if ((pWVar6->fields)._quaternaryAttackAbility !=
          (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
        FUN_180002010(9,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                      (pWVar6->fields)._quaternaryAttackAbility);
      }
      if ((pWVar6->fields)._quinaryAttackAbility !=
          (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
        pWVar7 = (pWVar6->fields)._quinaryAttackAbility;
        pWVar3 = pWVar7->klass;
        uVar9 = 0;
        uVar2._0_1_ = (pWVar3->_2).rank;
        uVar2._1_1_ = (pWVar3->_2).minimumAlignment;
        if (uVar2 != 0) {
          pIVar4 = (pWVar3->_1).interfaceOffsets;
          do {
            if (pIVar4[uVar9].interfaceType ==
                (Il2CppClass *)World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo)
            {
                                                      (*pWVar3->vtable[pIVar4[uVar9].offset + 9].methodPtr)
                        (pWVar7,pWVar3->vtable[pIVar4[uVar9].offset + 9].method);
              return;
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar2);
        }
        puVar10 = (undefined8 *)
                  FUN_18044cf50(pWVar7,
                                World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                                9,uVar2,unaff_RBX);
                                                (*(code *)*puVar10)(pWVar7,puVar10[1]);
        return;
      }
      return;
    }
  }
  return;
}


// RVA 0x670860


void World_Evolutions_Abilities_Passive_Ambush_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Passive_Ambush_EvoAbility_o *__this,int32_t levelUpRarity
               ,MethodInfo *method)

{
  ushort uVar1;
  World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  EvolutionHandler_o *pEVar4;
  World_Characters_PlayerCharacter_o *pWVar5;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar6;
  World_Characters_IStatCharacter_o *pWVar7;
  Il2CppObject *pIVar8;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *pWVar9;
  World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *pWVar10;
  code *pcVar11;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_CharacterStates_CharacterConditions__c
  *pMVar12;
  ushort uVar13;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar14;
  undefined8 *puVar15;
  System_Delegate_o *pSVar16;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *pMVar17;
  longlong lVar18;
  undefined4 in_register_00000014;
  undefined8 unaff_RBX;
  bool bVar19;
  
  if (cRam0000000184bde231 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Ambush_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                  ,CONCAT44(in_register_00000014,levelUpRarity));
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Ambush_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Ambush_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Ambush_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Ambush_EvoAbility_AdjustDamageValue__);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Ambush_EvoAbility_OnStateChanged__);
    il2cpp_init_metadata(&World_Characters_DamageValueAdjustment_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&
                  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
                 );
    cRam0000000184bde231 = '\x01';
  }
  if (this->super.super._CurrentLevel_k__BackingField == 1) {
    pEVar4 = this->super.super._evolutionHandler;
    if (((pEVar4 == (EvolutionHandler_o *)0x0) ||
        (pWVar5 = (pEVar4->fields)._PlayerCharacter_k__BackingField,
        pWVar5 == (World_Characters_PlayerCharacter_o *)0x0)) ||
       (pMVar6 = (pWVar5->fields).super.super.ConditionState,
       pMVar6 == (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0))
    goto code_r0x000180670ac1;
    pMVar17 = (pMVar6->fields).OnStateChange;
    pSVar16 = (System_Delegate_o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
                                 );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pSVar16 = System_Delegate__Combine((System_Delegate_o *)pMVar17,pSVar16);
    pMVar12 = 
    MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
    ;
    if (pSVar16 == (System_Delegate_o *)0x0) {
      (pMVar6->fields).OnStateChange =
           (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0;
      lVar18 = 0;
    }
    else {
      pMVar17 = (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)
                func_0x00018044ee30(pSVar16,
                                    MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
                                   );
      if (pMVar17 == (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0) {
        FUN_18044ee50(pSVar16,pMVar12);
        pcVar11 = (code *)swi(3);
        (*pcVar11)();
        return;
      }
      (pMVar6->fields).OnStateChange = pMVar17;
      pMVar12 = 
      MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
      ;
      lVar18 = func_0x00018044ee30(pSVar16,
                                   MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
                                  );
      if (lVar18 == 0) {
        FUN_18044ee50(pSVar16,pMVar12);
        pcVar11 = (code *)swi(3);
        (*pcVar11)();
        return;
      }
    }
    func_0x00018044ee10(&(pMVar6->fields).OnStateChange,lVar18);
    pEVar4 = this->super.super._evolutionHandler;
    if (pEVar4 == (EvolutionHandler_o *)0x0) goto code_r0x000180670ac1;
    pWVar7 = (pEVar4->fields)._StatCharacter_k__BackingField;
    func_0x00018044fd60(World_Characters_DamageValueAdjustment_TypeInfo);
    World_Characters_DamageValueAdjustment___ctor();
    if (pWVar7 == (World_Characters_IStatCharacter_o *)0x0) goto code_r0x000180670ac1;
    FUN_1800043c0(0x10,World_Characters_IStatCharacter_TypeInfo,pWVar7);
  }
  pIVar8 = this->super.super._evolutionAbilityData;
  if (pIVar8 != (Il2CppObject *)0x0) {
    WVar14 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                       ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                        (System_Object_array *)pIVar8[2].klass,
                        (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                        (System_Nullable_ERarity__o)0x0,
                        _Method_World_Evolutions_Abilities_AEvolutionAbility<Ambush_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                       );
    pIVar8 = this->super.super._evolutionAbilityData;
    this->_ambushPercentageDamageAddon = (float)WVar14.fields.Value;
    if (pIVar8 != (Il2CppObject *)0x0) {
      WVar14 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                         ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                          (System_Object_array *)pIVar8[2].monitor,
                          (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                          (System_Nullable_ERarity__o)0x0,
                          _Method_World_Evolutions_Abilities_AEvolutionAbility<Ambush_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                         );
      bVar19 = cRam0000000184bde233 == '\0';
      this->_ambushDuration = (float)WVar14.fields.Value;
      if (bVar19) {
        il2cpp_init_metadata(&
                      Method_World_Evolutions_Abilities_AEvolutionAbility<Ambush_EvoAbilityData>_get_EvolutionHandler__
                     );
        cRam0000000184bde233 = '\x01';
      }
      pEVar4 = this->super.super._evolutionHandler;
      if ((pEVar4 != (EvolutionHandler_o *)0x0) &&
         (pWVar9 = (pEVar4->fields)._characterAttackManager,
         pWVar9 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) {
        if ((pWVar9->fields)._primaryAttackAbility !=
            (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
          FUN_180002010(9,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                        (pWVar9->fields)._primaryAttackAbility);
        }
        if ((pWVar9->fields)._secondaryAttackAbility !=
            (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
          FUN_180002010(9,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                        (pWVar9->fields)._secondaryAttackAbility);
        }
        if ((pWVar9->fields)._tertiaryAttackAbility !=
            (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
          FUN_180002010(9,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                        (pWVar9->fields)._tertiaryAttackAbility);
        }
        if ((pWVar9->fields)._quaternaryAttackAbility !=
            (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
          FUN_180002010(9,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                        (pWVar9->fields)._quaternaryAttackAbility);
        }
        if ((pWVar9->fields)._quinaryAttackAbility !=
            (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
          pWVar10 = (pWVar9->fields)._quinaryAttackAbility;
          pWVar2 = pWVar10->klass;
          uVar13 = 0;
          uVar1._0_1_ = (pWVar2->_2).rank;
          uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
          if (uVar1 != 0) {
            pIVar3 = (pWVar2->_1).interfaceOffsets;
            do {
              if (pIVar3[uVar13].interfaceType ==
                  (Il2CppClass *)World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo
                 ) {
                                                        (*pWVar2->vtable[pIVar3[uVar13].offset + 9].methodPtr)
                          (pWVar10,pWVar2->vtable[pIVar3[uVar13].offset + 9].method);
                return;
              }
              uVar13 = uVar13 + 1;
            } while (uVar13 < uVar1);
          }
          puVar15 = (undefined8 *)
                    FUN_18044cf50(pWVar10,
                                  World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo
                                  ,9,uVar1,unaff_RBX);
                                                  (*(code *)*puVar15)(pWVar10,puVar15[1]);
          return;
        }
        return;
      }
    }
  }
code_r0x000180670ac1:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x670610


float World_Evolutions_Abilities_Passive_Ambush_EvoAbility__AdjustDamageValue
                (World_Evolutions_Abilities_Passive_Ambush_EvoAbility_o *__this,
                World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *owningAttack,
                int32_t attackDamageType,World_Stats_AEntityStats_o *stats,float originalDamage,
                float currentAdjustedDamage,int32_t damageMode,MethodInfo *method)

{
  if (this->_shouldApplyAdjustment != false) {
    return ((this->_ambushPercentageDamageAddon + 1.0) * originalDamage - originalDamage)
           + currentAdjustedDamage;
  }
  return currentAdjustedDamage;
}


// RVA 0x670d10


void World_Evolutions_Abilities_Passive_Ambush_EvoAbility__OnStateChanged
               (World_Evolutions_Abilities_Passive_Ambush_EvoAbility_o *__this,MethodInfo *method)

{
  EvolutionHandler_o *pEVar1;
  World_Characters_PlayerCharacter_o *__this_00;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_01;
  code *pcVar2;
  bool bVar3;
  float fVar4;
  
  if (cRam0000000184bde232 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Ambush_EvoAbilityData>_get_EvolutionHandler__
                 );
    cRam0000000184bde232 = '\x01';
  }
  pEVar1 = this->super.super._evolutionHandler;
  if ((pEVar1 != (EvolutionHandler_o *)0x0) &&
     (__this_00 = (pEVar1->fields)._PlayerCharacter_k__BackingField,
     __this_00 != (World_Characters_PlayerCharacter_o *)0x0)) {
    bVar3 = World_Characters_PlayerCharacter__get_IsInBurrow(__this_00);
    if (bVar3) {
      this->_wasInBurrow = true;
      return;
    }
    if (this->_wasInBurrow != bVar3) {
      fVar4 = UnityEngine_Time__get_time();
      bVar3 = cRam0000000184bde233 == '\0';
      this->_shouldApplyAdjustment = true;
      this->_timeAmbushExpires = fVar4 + this->_ambushDuration;
      if (bVar3) {
        il2cpp_init_metadata(&
                      Method_World_Evolutions_Abilities_AEvolutionAbility<Ambush_EvoAbilityData>_get_EvolutionHandler__
                     );
        cRam0000000184bde233 = '\x01';
      }
      pEVar1 = this->super.super._evolutionHandler;
      if ((pEVar1 == (EvolutionHandler_o *)0x0) ||
         (__this_01 = (pEVar1->fields)._characterAttackManager,
         __this_01 == (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0))
      goto code_r0x000180670dbb;
      World_Evolutions_Abilities_Attacks_CharacterAttackManager__RecalculateDamage
                (__this_01);
    }
    this->_wasInBurrow = false;
    return;
  }
code_r0x000180670dbb:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x670dd0


void World_Evolutions_Abilities_Passive_Ambush_EvoAbility__RecalculateDamage
               (World_Evolutions_Abilities_Passive_Ambush_EvoAbility_o *__this,MethodInfo *method)

{
  ushort uVar1;
  World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  EvolutionHandler_o *pEVar4;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *pWVar5;
  World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *pWVar6;
  code *pcVar7;
  ushort uVar8;
  undefined8 *puVar9;
  undefined8 unaff_RBX;
  
  if (cRam0000000184bde233 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Ambush_EvoAbilityData>_get_EvolutionHandler__
                 );
    cRam0000000184bde233 = '\x01';
  }
  pEVar4 = this->super.super._evolutionHandler;
  if ((pEVar4 == (EvolutionHandler_o *)0x0) ||
     (pWVar5 = (pEVar4->fields)._characterAttackManager,
     pWVar5 == (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  if ((pWVar5->fields)._primaryAttackAbility !=
      (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
    FUN_180002010(9,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                  (pWVar5->fields)._primaryAttackAbility);
  }
  if ((pWVar5->fields)._secondaryAttackAbility !=
      (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
    FUN_180002010(9,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                  (pWVar5->fields)._secondaryAttackAbility);
  }
  if ((pWVar5->fields)._tertiaryAttackAbility !=
      (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
    FUN_180002010(9,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                  (pWVar5->fields)._tertiaryAttackAbility);
  }
  if ((pWVar5->fields)._quaternaryAttackAbility !=
      (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
    FUN_180002010(9,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                  (pWVar5->fields)._quaternaryAttackAbility);
  }
  if ((pWVar5->fields)._quinaryAttackAbility !=
      (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
    pWVar6 = (pWVar5->fields)._quinaryAttackAbility;
    pWVar2 = pWVar6->klass;
    uVar8 = 0;
    uVar1._0_1_ = (pWVar2->_2).rank;
    uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar3 = (pWVar2->_1).interfaceOffsets;
      do {
        if (pIVar3[uVar8].interfaceType ==
            (Il2CppClass *)World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo) {
                                                  (*pWVar2->vtable[pIVar3[uVar8].offset + 9].methodPtr)
                    (pWVar6,pWVar2->vtable[pIVar3[uVar8].offset + 9].method);
          return;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar1);
    }
    puVar9 = (undefined8 *)
             FUN_18044cf50(pWVar6,
                           World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,9,
                           uVar1,unaff_RBX);
                                            (*(code *)*puVar9)(pWVar6,puVar9[1]);
    return;
  }
  return;
}


// RVA 0x670640


void World_Evolutions_Abilities_Passive_Ambush_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Passive_Ambush_EvoAbility_o *__this,MethodInfo *method)

{
  EvolutionHandler_o *pEVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar3;
  World_Characters_IStatCharacter_o *pWVar4;
  code *pcVar5;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_CharacterStates_CharacterConditions__c
  *pMVar6;
  bool bVar7;
  System_Delegate_o *pSVar8;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *pMVar9;
  longlong lVar10;
  undefined8 uVar11;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde234 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Ambush_EvoAbilityData>_DoResetToInitialLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Ambush_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Ambush_EvoAbility_AdjustDamageValue__);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Ambush_EvoAbility_OnStateChanged__);
    il2cpp_init_metadata(&World_Characters_DamageValueAdjustment_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&
                  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
                 );
    cRam0000000184bde234 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Ambush_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  pEVar1 = this->super.super._evolutionHandler;
  this->_ambushPercentageDamageAddon = 0.0;
  if (pEVar1 != (EvolutionHandler_o *)0x0) {
    pWVar2 = (pEVar1->fields)._PlayerCharacter_k__BackingField;
    bVar7 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar7) {
      pEVar1 = this->super.super._evolutionHandler;
      if ((pEVar1 == (EvolutionHandler_o *)0x0) ||
         (pWVar2 = (pEVar1->fields)._PlayerCharacter_k__BackingField,
         pWVar2 == (World_Characters_PlayerCharacter_o *)0x0)) goto code_r0x00018067083e;
      if ((pWVar2->fields).super.super.ConditionState !=
          (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0) {
        pMVar3 = (pWVar2->fields).super.super.ConditionState;
        pMVar9 = (pMVar3->fields).OnStateChange;
        pSVar8 = (System_Delegate_o *)
                 func_0x00018044fd60(
                                    MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
                                    );
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        pSVar8 = System_Delegate__Remove((System_Delegate_o *)pMVar9,pSVar8);
        pMVar6 = 
        MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
        ;
        if (pSVar8 == (System_Delegate_o *)0x0) {
          (pMVar3->fields).OnStateChange =
               (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0;
          lVar10 = 0;
        }
        else {
          pMVar9 = (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)
                   func_0x00018044ee30(pSVar8,
                                       MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
                                      );
          if (pMVar9 == (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0) {
            FUN_18044ee50(pSVar8,pMVar6);
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
          (pMVar3->fields).OnStateChange = pMVar9;
          pMVar6 = 
          MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
          ;
          lVar10 = func_0x00018044ee30(pSVar8,
                                       MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
                                      );
          if (lVar10 == 0) {
            FUN_18044ee50(pSVar8,pMVar6);
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
        }
        func_0x00018044ee10(&(pMVar3->fields).OnStateChange,lVar10);
      }
    }
    pEVar1 = this->super.super._evolutionHandler;
    if (pEVar1 != (EvolutionHandler_o *)0x0) {
      if ((pEVar1->fields)._StatCharacter_k__BackingField !=
          (World_Characters_IStatCharacter_o *)0x0) {
        pWVar4 = (pEVar1->fields)._StatCharacter_k__BackingField;
        uVar11 = func_0x00018044fd60(World_Characters_DamageValueAdjustment_TypeInfo);
        World_Characters_DamageValueAdjustment___ctor();
        FUN_1800043c0(0x11,World_Characters_IStatCharacter_TypeInfo,pWVar4,uVar11);
      }
      return;
    }
  }
code_r0x00018067083e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x670e90


void World_Evolutions_Abilities_Passive_Ambush_EvoAbility___ctor
               (World_Evolutions_Abilities_Passive_Ambush_EvoAbility_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde235 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_APassiveEvolutionAbility<Ambush_EvoAbilityData>__ctor__
                 );
    cRam0000000184bde235 = '\x01';
  }
  return;
}


