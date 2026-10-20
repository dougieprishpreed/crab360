// RVA 0x682400


int32_t World_Evolutions_Abilities_Passive_Revenge_EvoAbility__get_EvolutionAbilityId
                  (World_Evolutions_Abilities_Passive_Revenge_EvoAbility_o *__this,
                  MethodInfo *method)

{
  return 0x38f;
}


// RVA 0x682010


void World_Evolutions_Abilities_Passive_Revenge_EvoAbility__OnDestroy
               (World_Evolutions_Abilities_Passive_Revenge_EvoAbility_o *__this,MethodInfo *method)

{
  EvolutionHandler_o *pEVar1;
  World_Characters_IStatCharacter_o *pWVar2;
  code *pcVar3;
  longlong lVar4;
  System_Delegate_o *pSVar5;
  System_Delegate_o *pSVar6;
  undefined8 uVar7;
  
  if (cRam0000000184bde32c == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Revenge_EvoAbilityData>_OnDestroy__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Revenge_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Revenge_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Characters_DamageValueAdjustment_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Revenge_EvoAbility_AdjustDamageValue__)
    ;
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Revenge_EvoAbility_OnTookHit__);
    cRam0000000184bde32c = '\x01';
  }
  World_Evolutions_Abilities_AEvolutionAbility<object>__OnDestroy
            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Revenge_EvoAbilityData>_OnDestroy__
            );
  if (this->super.super._CurrentLevel_k__BackingField < 1) {
    return;
  }
  pEVar1 = this->super.super._evolutionHandler;
  if (pEVar1 != (EvolutionHandler_o *)0x0) {
    if ((pEVar1->fields)._StatCharacter_k__BackingField == (World_Characters_IStatCharacter_o *)0x0)
    {
      return;
    }
    lVar4 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,
                          (pEVar1->fields)._StatCharacter_k__BackingField);
    if (lVar4 != 0) {
      pSVar6 = *(System_Delegate_o **)(lVar4 + 0x158);
      pSVar5 = (System_Delegate_o *)
               func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
      System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
      pSVar6 = System_Delegate__Remove(pSVar6,pSVar5);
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
      func_0x00018044ee10(lVar4 + 0x158);
      pEVar1 = this->super.super._evolutionHandler;
      if (pEVar1 != (EvolutionHandler_o *)0x0) {
        pWVar2 = (pEVar1->fields)._StatCharacter_k__BackingField;
        uVar7 = func_0x00018044fd60(World_Characters_DamageValueAdjustment_TypeInfo);
        World_Characters_DamageValueAdjustment___ctor();
        if (pWVar2 != (World_Characters_IStatCharacter_o *)0x0) {
          FUN_1800043c0(0x11,World_Characters_IStatCharacter_TypeInfo,pWVar2,uVar7);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x682340


void World_Evolutions_Abilities_Passive_Revenge_EvoAbility__Update
               (World_Evolutions_Abilities_Passive_Revenge_EvoAbility_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  float fVar3;
  
  if ((0 < this->super.super._CurrentLevel_k__BackingField) &&
     (0 < this->_stackCount)) {
    fVar3 = this->_stackDurationRemaining;
    fVar2 = UnityEngine_Time__get_deltaTime();
    fVar3 = fVar3 - fVar2;
    this->_stackDurationRemaining = fVar3;
    if (fVar3 <= 0.0) {
      piVar1 = &this->_stackCount;
      *piVar1 = *piVar1 + -1;
      World_Evolutions_Abilities_Passive_Revenge_EvoAbility__RecalculateDamage
                (__this);
      this->_stackDurationRemaining = this->_stackDuration;
    }
  }
  return;
}


// RVA 0x681d80


void World_Evolutions_Abilities_Passive_Revenge_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Passive_Revenge_EvoAbility_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  EvolutionHandler_o *pEVar1;
  World_Characters_IStatCharacter_o *pWVar2;
  Il2CppObject *pIVar3;
  code *pcVar4;
  World_Evolutions_Abilities_Attacks_IntDataWrapper_o WVar5;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar6;
  longlong lVar7;
  System_Delegate_o *pSVar8;
  System_Delegate_o *pSVar9;
  undefined4 in_register_00000014;
  
  if (cRam0000000184bde32e == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Revenge_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                  ,CONCAT44(in_register_00000014,levelUpRarity));
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Revenge_EvoAbilityData>_GetValueForCurrentLevel<IntDataWrapper__IntDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Revenge_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Revenge_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Revenge_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Characters_DamageValueAdjustment_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Revenge_EvoAbility_AdjustDamageValue__)
    ;
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Revenge_EvoAbility_OnTookHit__);
    cRam0000000184bde32e = '\x01';
  }
  if (this->super.super._CurrentLevel_k__BackingField == 1) {
    pEVar1 = this->super.super._evolutionHandler;
    if ((pEVar1 == (EvolutionHandler_o *)0x0) ||
       ((pEVar1->fields)._StatCharacter_k__BackingField == (World_Characters_IStatCharacter_o *)0x0)
       ) goto code_r0x000180681ff1;
    lVar7 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo);
    if (lVar7 == 0) goto code_r0x000180681ff1;
    pSVar9 = *(System_Delegate_o **)(lVar7 + 0x158);
    pSVar8 = (System_Delegate_o *)
             func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
    pSVar9 = System_Delegate__Combine(pSVar9,pSVar8);
    if (pSVar9 == (System_Delegate_o *)0x0) {
      *(undefined8 *)(lVar7 + 0x158) = 0;
      pSVar8 = (System_Delegate_o *)0x0;
    }
    else {
      pSVar8 = (System_Delegate_o *)0x0;
      if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar9->klass ==
          MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
        pSVar8 = pSVar9;
      }
      if (pSVar8 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar9);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      *(System_Delegate_o **)(lVar7 + 0x158) = pSVar8;
      pSVar8 = (System_Delegate_o *)0x0;
      if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar9->klass ==
          MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
        pSVar8 = pSVar9;
      }
      if (pSVar8 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar9,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
    }
    func_0x00018044ee10(lVar7 + 0x158,pSVar8);
    pEVar1 = this->super.super._evolutionHandler;
    if (pEVar1 == (EvolutionHandler_o *)0x0) goto code_r0x000180681ff1;
    pWVar2 = (pEVar1->fields)._StatCharacter_k__BackingField;
    func_0x00018044fd60(World_Characters_DamageValueAdjustment_TypeInfo);
    World_Characters_DamageValueAdjustment___ctor();
    if (pWVar2 == (World_Characters_IStatCharacter_o *)0x0) goto code_r0x000180681ff1;
    FUN_1800043c0(0x10,World_Characters_IStatCharacter_TypeInfo);
  }
  pIVar3 = this->super.super._evolutionAbilityData;
  if (pIVar3 != (Il2CppObject *)0x0) {
    WVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<IntDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar3[3].klass,
                       (World_Evolutions_Abilities_Attacks_IntDataWrapper_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Revenge_EvoAbilityData>_GetValueForCurrentLevel<IntDataWrapper__IntDataRarityMappings>__
                      );
    pIVar3 = this->super.super._evolutionAbilityData;
    this->_maxNumStacks = (int32_t)WVar5.fields.Value;
    if (pIVar3 != (Il2CppObject *)0x0) {
      WVar6 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         (System_Object_array *)pIVar3[2].klass,
                         (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                         (System_Nullable_ERarity__o)0x0,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<Revenge_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                        );
      pIVar3 = this->super.super._evolutionAbilityData;
      this->_damageIncreasePerStack = (float)WVar6.fields.Value;
      if (pIVar3 != (Il2CppObject *)0x0) {
        WVar6 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                          ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                           (System_Object_array *)pIVar3[2].monitor,
                           (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                           (System_Nullable_ERarity__o)0x0,
                           _Method_World_Evolutions_Abilities_AEvolutionAbility<Revenge_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                          );
        this->_stackDuration = (float)WVar6.fields.Value;
        return;
      }
    }
  }
code_r0x000180681ff1:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x682200


void World_Evolutions_Abilities_Passive_Revenge_EvoAbility__OnTookHit
               (World_Evolutions_Abilities_Passive_Revenge_EvoAbility_o *__this,
               MoreMountains_TopDownEngine_HitResponseInfo_o *hitResponseInfo,MethodInfo *method)

{
  int32_t *piVar1;
  bool bVar2;
  char cVar3;
  float fVar4;
  
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)(hitResponseInfo->fields).Instigator,
                     (UnityEngine_Object_o *)0x0);
  if (((!bVar2) && ((hitResponseInfo->fields).DamageMode != 1)) &&
     (this->_stackCount < this->_maxNumStacks)) {
    fVar4 = UnityEngine_Time__get_time();
    fVar4 = fVar4 + this->_stackDuration;
    cVar3 = FUN_18058b250(fVar4,this->_lastAddedTime,0);
    if (cVar3 == '\0') {
      piVar1 = &this->_stackCount;
      *piVar1 = *piVar1 + 1;
      this->_stackDurationRemaining = this->_stackDuration;
      this->_lastAddedTime = fVar4;
      World_Evolutions_Abilities_Passive_Revenge_EvoAbility__RecalculateDamage
                (__this);
    }
  }
  return;
}


// RVA 0x681b40


float World_Evolutions_Abilities_Passive_Revenge_EvoAbility__AdjustDamageValue
                (World_Evolutions_Abilities_Passive_Revenge_EvoAbility_o *__this,
                World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *owningAttack,
                int32_t attackDamageType,World_Stats_AEntityStats_o *stats,float originalDamage,
                float currentAdjustedDamage,int32_t damageMode,MethodInfo *method)

{
  if (this->_stackCount != 0) {
    return (((float)this->_stackCount * this->_damageIncreasePerStack + 1.0) *
            originalDamage - originalDamage) + currentAdjustedDamage;
  }
  return currentAdjustedDamage;
}


// RVA 0x6822b0


void World_Evolutions_Abilities_Passive_Revenge_EvoAbility__RecalculateDamage
               (World_Evolutions_Abilities_Passive_Revenge_EvoAbility_o *__this,MethodInfo *method)

{
  EvolutionHandler_o *pEVar1;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_00;
  World_Characters_IStatCharacter_o *pWVar2;
  code *pcVar3;
  
  if (cRam0000000184bde330 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Revenge_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    cRam0000000184bde330 = '\x01';
  }
  pEVar1 = this->super.super._evolutionHandler;
  if ((pEVar1 != (EvolutionHandler_o *)0x0) &&
     (__this_00 = (pEVar1->fields)._characterAttackManager,
     __this_00 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) {
    World_Evolutions_Abilities_Attacks_CharacterAttackManager__RecalculateDamage
              (__this_00);
    pEVar1 = this->super.super._evolutionHandler;
    if ((pEVar1 != (EvolutionHandler_o *)0x0) &&
       (pWVar2 = (pEVar1->fields)._StatCharacter_k__BackingField,
       pWVar2 != (World_Characters_IStatCharacter_o *)0x0)) {
      FUN_1800058d0(0x13,World_Characters_IStatCharacter_TypeInfo,pWVar2,1,
                    this->_stackCount);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x681b80


void World_Evolutions_Abilities_Passive_Revenge_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Passive_Revenge_EvoAbility_o *__this,MethodInfo *method)

{
  EvolutionHandler_o *pEVar1;
  World_Characters_IStatCharacter_o *pWVar2;
  code *pcVar3;
  undefined8 uVar4;
  longlong lVar5;
  System_Delegate_o *pSVar6;
  System_Delegate_o *pSVar7;
  System_Delegate_o *pSVar8;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde331 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Revenge_EvoAbilityData>_DoResetToInitialLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Revenge_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Characters_DamageValueAdjustment_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Revenge_EvoAbility_AdjustDamageValue__)
    ;
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Revenge_EvoAbility_OnTookHit__);
    cRam0000000184bde331 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Revenge_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  pEVar1 = this->super.super._evolutionHandler;
  pSVar8 = (System_Delegate_o *)0x0;
  this->_stackDuration = 0.0;
  this->_maxNumStacks = 0;
  this->_damageIncreasePerStack = 0.0;
  this->_lastAddedTime = 0.0;
  this->_stackDurationRemaining = 0.0;
  this->_stackCount = 0;
  if (pEVar1 != (EvolutionHandler_o *)0x0) {
    if ((pEVar1->fields)._StatCharacter_k__BackingField == (World_Characters_IStatCharacter_o *)0x0)
    {
      return;
    }
    pWVar2 = (pEVar1->fields)._StatCharacter_k__BackingField;
    uVar4 = func_0x00018044fd60(World_Characters_DamageValueAdjustment_TypeInfo);
    World_Characters_DamageValueAdjustment___ctor();
    FUN_1800043c0(0x11,World_Characters_IStatCharacter_TypeInfo,pWVar2,uVar4);
    pEVar1 = this->super.super._evolutionHandler;
    if (((pEVar1 != (EvolutionHandler_o *)0x0) &&
        ((pEVar1->fields)._StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0
        )) && (lVar5 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo), lVar5 != 0)) {
      pSVar7 = *(System_Delegate_o **)(lVar5 + 0x158);
      pSVar6 = (System_Delegate_o *)
               func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
      System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
      pSVar7 = System_Delegate__Remove(pSVar7,pSVar6);
      if (pSVar7 == (System_Delegate_o *)0x0) {
        *(undefined8 *)(lVar5 + 0x158) = 0;
      }
      else {
        pSVar6 = pSVar8;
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
        if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar7->klass ==
            MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
          pSVar8 = pSVar7;
        }
        if (pSVar8 == (System_Delegate_o *)0x0) {
          FUN_18044ee50(pSVar7,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
      }
      func_0x00018044ee10(lVar5 + 0x158,pSVar8);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6823c0


void World_Evolutions_Abilities_Passive_Revenge_EvoAbility___ctor
               (World_Evolutions_Abilities_Passive_Revenge_EvoAbility_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde332 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_APassiveEvolutionAbility<Revenge_EvoAbilityData>__ctor__
                 );
    cRam0000000184bde332 = '\x01';
  }
  return;
}


