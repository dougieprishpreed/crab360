// RVA 0x681530


int32_t World_Evolutions_Abilities_Passive_PrehensileTail_EvoAbility__get_EvolutionAbilityId
                  (World_Evolutions_Abilities_Passive_PrehensileTail_EvoAbility_o *__this,
                  MethodInfo *method)

{
  return 0x2ef;
}


// RVA 0x6813a0


void World_Evolutions_Abilities_Passive_PrehensileTail_EvoAbility__Update
               (World_Evolutions_Abilities_Passive_PrehensileTail_EvoAbility_o *__this,
               MethodInfo *method)

{
  float *pfVar1;
  int iVar2;
  World_Characters_EffectArea_o *pWVar3;
  World_Stats_StatValueTypes_HybridStatValue_o *__this_00;
  code *pcVar4;
  char cVar5;
  int iVar6;
  World_Stats_PlayerStats_o *pWVar7;
  float fVar8;
  float fVar9;
  
  if (cRam0000000184bde31a == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<PrehensileTail_EvoAbilityData>_get_SpecializationAbilityId__
                 );
    il2cpp_init_metadata();
    cRam0000000184bde31a = '\x01';
  }
  if (this->super.super._SpecializationAbilityId_k__BackingField != 0x28) {
    return;
  }
  pWVar3 = this->_effectArea;
  if ((pWVar3 == (World_Characters_EffectArea_o *)0x0) ||
     ((pWVar3->fields)._treesWithinArea == (System_Collections_Generic_HashSet_AMapElement__o *)0x0)
     ) goto DAT_1806814db;
  iVar6 = FUN_180003600(0,System_Collections_Generic_IReadOnlyCollection<AMapElement>_TypeInfo);
  if (iVar6 != this->_lastNumberOfTrees) {
    iVar2 = this->_cappedNumTrees;
    if (iVar6 < iVar2) {
      iVar2 = iVar6;
    }
    this->_lastNumberOfTrees = iVar6;
    this->_targetSpeedMultiplier =
         (float)iVar2 * this->_speedMultiplierPerTree;
  }
  cVar5 = FUN_18058b250();
  if (cVar5 != '\0') {
    return;
  }
  fVar8 = this->_targetSpeedMultiplier;
  pfVar1 = &this->_currentSpeedMultiplier;
  if (*pfVar1 <= fVar8 && fVar8 != *pfVar1) {
    fVar8 = UnityEngine_Time__get_deltaTime();
    fVar8 = fVar8 * this->_increaseToTargetSpeedPerSecond;
    fVar9 = fVar8 + this->_currentSpeedMultiplier;
    pfVar1 = &this->_targetSpeedMultiplier;
    if (*pfVar1 <= fVar9 && fVar9 != *pfVar1) {
      fVar9 = this->_targetSpeedMultiplier;
      goto code_r0x00018068149c;
    }
  }
  else {
    fVar8 = UnityEngine_Time__get_deltaTime();
    fVar9 = this->_targetSpeedMultiplier;
    fVar8 = fVar8 * this->_decreaseToTargetSpeedPerSecond * -1.0;
    if (fVar8 + this->_currentSpeedMultiplier < fVar9) {
code_r0x00018068149c:
      fVar8 = fVar9 - this->_currentSpeedMultiplier;
    }
  }
  pWVar7 = World_Stats_PlayerStats__get_Instance();
  if ((pWVar7 != (World_Stats_PlayerStats_o *)0x0) &&
     (__this_00 = (pWVar7->fields).super.MovementSpeed,
     __this_00 != (World_Stats_StatValueTypes_HybridStatValue_o *)0x0)) {
    World_Stats_StatValueTypes_HybridStatValue__set_PercentageMultiplier
              (__this_00,fVar8 + (__this_00->fields)._percentageMultiplier);
    this->_currentSpeedMultiplier = fVar8 + this->_currentSpeedMultiplier;
    return;
  }
DAT_1806814db:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x681070


void World_Evolutions_Abilities_Passive_PrehensileTail_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Passive_PrehensileTail_EvoAbility_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  World_Stats_StatValueTypes_FlatStatValue_o *__this_00;
  EvolutionHandler_o *__this_01;
  code *pcVar2;
  bool bVar3;
  World_Evolutions_Abilities_Attacks_IntDataWrapper_o WVar4;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar5;
  World_Stats_PlayerStats_o *pWVar6;
  undefined4 in_register_00000014;
  float fVar7;
  float fVar8;
  
  if (cRam0000000184bde31b == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<PrehensileTail_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                  ,CONCAT44(in_register_00000014,levelUpRarity));
    cRam0000000184bde31b = '\x01';
  }
  pWVar6 = World_Stats_PlayerStats__get_Instance();
  pIVar1 = this->super.super._evolutionAbilityData;
  if (((pIVar1 != (Il2CppObject *)0x0) &&
      (fVar7 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetDeltaValueForCurrentLevel
                         ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                          (World_Evolutions_Abilities_Attacks_FloatDataRarityMappings_array *)
                          pIVar1[2].klass,&this->_feedingDistanceChangedSoFar,
                          (System_Nullable_ERarity__o)0x0,true,
                          _Method_World_Evolutions_Abilities_AEvolutionAbility<PrehensileTail_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                         ), pWVar6 != (World_Stats_PlayerStats_o *)0x0)) &&
     (__this_00 = (pWVar6->fields).super.FeedingDistance,
     __this_00 != (World_Stats_StatValueTypes_FlatStatValue_o *)0x0)) {
    World_Stats_StatValueTypes_FlatStatValue__set_FlatValue
              (__this_00,fVar7 + (__this_00->fields)._currentFlatValue);
    if (cRam0000000184bde31d == '\0') {
      il2cpp_init_metadata(&
                    Method_World_Evolutions_Abilities_AEvolutionAbility<PrehensileTail_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                    ,0);
      il2cpp_init_metadata(&
                    Method_World_Evolutions_Abilities_AEvolutionAbility<PrehensileTail_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                   );
      il2cpp_init_metadata(&
                    Method_World_Evolutions_Abilities_AEvolutionAbility<PrehensileTail_EvoAbilityData>_GetValueForCurrentLevel<IntDataWrapper__IntDataRarityMappings>__
                   );
      il2cpp_init_metadata(&
                    Method_World_Evolutions_Abilities_AEvolutionAbility<PrehensileTail_EvoAbilityData>_get_EvolutionHandler__
                   );
      il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_TypeInfo);
      cRam0000000184bde31d = '\x01';
    }
    pIVar1 = this->super.super._evolutionAbilityData;
    if (pIVar1 != (Il2CppObject *)0x0) {
      fVar7 = this->_speedMultiplierPerTree;
      fVar8 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetDeltaValueForCurrentLevel
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         (World_Evolutions_Abilities_Attacks_PercentageDataRarityMappings_array *)
                         pIVar1[2].monitor,&this->_speedMultiplierPerTree,
                         (System_Nullable_ERarity__o)0x0,true,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<PrehensileTail_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                        );
      pIVar1 = this->super.super._evolutionAbilityData;
      this->_speedMultiplierPerTree = fVar8 + fVar7;
      if (pIVar1 != (Il2CppObject *)0x0) {
        WVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<IntDataWrapper__object>
                          ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                           (System_Object_array *)pIVar1[3].klass,
                           (World_Evolutions_Abilities_Attacks_IntDataWrapper_o)0x0,
                           (System_Nullable_ERarity__o)0x0,
                           _Method_World_Evolutions_Abilities_AEvolutionAbility<PrehensileTail_EvoAbilityData>_GetValueForCurrentLevel<IntDataWrapper__IntDataRarityMappings>__
                          );
        pIVar1 = this->super.super._evolutionAbilityData;
        this->_cappedNumTrees = (int32_t)WVar4.fields.Value;
        if (pIVar1 != (Il2CppObject *)0x0) {
          WVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                             (System_Object_array *)pIVar1[3].monitor,
                             (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                             (System_Nullable_ERarity__o)0x0,
                             _Method_World_Evolutions_Abilities_AEvolutionAbility<PrehensileTail_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                            );
          pIVar1 = this->super.super._evolutionAbilityData;
          this->_increaseToTargetSpeedPerSecond = (float)WVar5.fields.Value;
          if (pIVar1 != (Il2CppObject *)0x0) {
            WVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                              ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                               __this,(System_Object_array *)pIVar1[4].klass,
                               (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                               (System_Nullable_ERarity__o)0x0,
                               _Method_World_Evolutions_Abilities_AEvolutionAbility<PrehensileTail_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                              );
            __this_01 = this->super.super._evolutionHandler;
            this->_decreaseToTargetSpeedPerSecond = (float)WVar5.fields.Value;
            if ((__this_01 != (EvolutionHandler_o *)0x0) &&
               (bVar3 = EvolutionHandler__TryGetEvolutionAbility
                                  (__this_01,0x85,
                                   (World_Evolutions_IEvolutionAbility_o **)&stack0x00000008), !bVar3)) {
              return;
            }
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x680fe0


void World_Evolutions_Abilities_Passive_PrehensileTail_EvoAbility__DoSetSpecialization
               (World_Evolutions_Abilities_Passive_PrehensileTail_EvoAbility_o *__this,
               int32_t specializationAbilityId,MethodInfo *method)

{
  float fVar1;
  World_Characters_EffectArea_o *__this_00;
  Il2CppObject *pIVar2;
  EvolutionHandler_o *__this_01;
  code *pcVar3;
  bool bVar4;
  World_Evolutions_Abilities_Attacks_IntDataWrapper_o WVar5;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar6;
  float fVar7;
  
  if (cRam0000000184bde31c == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<PrehensileTail_EvoAbilityData>_DoSetSpecialization__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<PrehensileTail_EvoAbilityData>_get_SpecializationAbilityId__
                 );
    cRam0000000184bde31c = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             (System_Type_o *)(ulonglong)(uint)specializationAbilityId,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<PrehensileTail_EvoAbilityData>_DoSetSpecialization__
            );
  __this_00 = this->_effectArea;
  if (__this_00 == (World_Characters_EffectArea_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (this->super.super._SpecializationAbilityId_k__BackingField == 0x28) {
    World_Characters_EffectArea__RegisterUser
              (__this_00,(World_Characters_IAreaOfEffectUser_o *)__this);
  }
  else {
    World_Characters_EffectArea__UnregisterUser
              (__this_00,(World_Characters_IAreaOfEffectUser_o *)__this);
  }
  if (cRam0000000184bde31d == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<PrehensileTail_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                  ,0);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<PrehensileTail_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<PrehensileTail_EvoAbilityData>_GetValueForCurrentLevel<IntDataWrapper__IntDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<PrehensileTail_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_TypeInfo);
    cRam0000000184bde31d = '\x01';
  }
  pIVar2 = this->super.super._evolutionAbilityData;
  if (pIVar2 != (Il2CppObject *)0x0) {
    fVar1 = this->_speedMultiplierPerTree;
    fVar7 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetDeltaValueForCurrentLevel
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (World_Evolutions_Abilities_Attacks_PercentageDataRarityMappings_array *)
                       pIVar2[2].monitor,&this->_speedMultiplierPerTree,
                       (System_Nullable_ERarity__o)0x0,true,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<PrehensileTail_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                      );
    pIVar2 = this->super.super._evolutionAbilityData;
    this->_speedMultiplierPerTree = fVar7 + fVar1;
    if (pIVar2 != (Il2CppObject *)0x0) {
      WVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<IntDataWrapper__object>
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         (System_Object_array *)pIVar2[3].klass,
                         (World_Evolutions_Abilities_Attacks_IntDataWrapper_o)0x0,
                         (System_Nullable_ERarity__o)0x0,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<PrehensileTail_EvoAbilityData>_GetValueForCurrentLevel<IntDataWrapper__IntDataRarityMappings>__
                        );
      pIVar2 = this->super.super._evolutionAbilityData;
      this->_cappedNumTrees = (int32_t)WVar5.fields.Value;
      if (pIVar2 != (Il2CppObject *)0x0) {
        WVar6 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                          ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                           (System_Object_array *)pIVar2[3].monitor,
                           (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                           (System_Nullable_ERarity__o)0x0,
                           _Method_World_Evolutions_Abilities_AEvolutionAbility<PrehensileTail_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                          );
        pIVar2 = this->super.super._evolutionAbilityData;
        this->_increaseToTargetSpeedPerSecond = (float)WVar6.fields.Value;
        if (pIVar2 != (Il2CppObject *)0x0) {
          WVar6 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                             (System_Object_array *)pIVar2[4].klass,
                             (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                             (System_Nullable_ERarity__o)0x0,
                             _Method_World_Evolutions_Abilities_AEvolutionAbility<PrehensileTail_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                            );
          __this_01 = this->super.super._evolutionHandler;
          this->_decreaseToTargetSpeedPerSecond = (float)WVar6.fields.Value;
          if ((__this_01 != (EvolutionHandler_o *)0x0) &&
             (bVar4 = EvolutionHandler__TryGetEvolutionAbility
                                (__this_01,0x85,
                                 (World_Evolutions_IEvolutionAbility_o **)&stack0x00000008), !bVar4)) {
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x681200


void World_Evolutions_Abilities_Passive_PrehensileTail_EvoAbility__RefreshSpecializationData
               (World_Evolutions_Abilities_Passive_PrehensileTail_EvoAbility_o *__this,
               MethodInfo *method)

{
  float fVar1;
  Il2CppObject *pIVar2;
  EvolutionHandler_o *__this_00;
  code *pcVar3;
  bool bVar4;
  World_Evolutions_Abilities_Attacks_IntDataWrapper_o WVar5;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar6;
  World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_o *pWVar7;
  float fVar8;
  World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_o *apWStackX_8 [4];
  
  if (cRam0000000184bde31d == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<PrehensileTail_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<PrehensileTail_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<PrehensileTail_EvoAbilityData>_GetValueForCurrentLevel<IntDataWrapper__IntDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<PrehensileTail_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_TypeInfo);
    cRam0000000184bde31d = '\x01';
  }
  pIVar2 = this->super.super._evolutionAbilityData;
  apWStackX_8[0] = (World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_o *)0x0;
  if (pIVar2 != (Il2CppObject *)0x0) {
    fVar1 = this->_speedMultiplierPerTree;
    fVar8 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetDeltaValueForCurrentLevel
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (World_Evolutions_Abilities_Attacks_PercentageDataRarityMappings_array *)
                       pIVar2[2].monitor,&this->_speedMultiplierPerTree,
                       (System_Nullable_ERarity__o)0x0,true,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<PrehensileTail_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                      );
    pIVar2 = this->super.super._evolutionAbilityData;
    this->_speedMultiplierPerTree = fVar8 + fVar1;
    if (pIVar2 != (Il2CppObject *)0x0) {
      WVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<IntDataWrapper__object>
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         (System_Object_array *)pIVar2[3].klass,
                         (World_Evolutions_Abilities_Attacks_IntDataWrapper_o)0x0,
                         (System_Nullable_ERarity__o)0x0,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<PrehensileTail_EvoAbilityData>_GetValueForCurrentLevel<IntDataWrapper__IntDataRarityMappings>__
                        );
      pIVar2 = this->super.super._evolutionAbilityData;
      this->_cappedNumTrees = (int32_t)WVar5.fields.Value;
      if (pIVar2 != (Il2CppObject *)0x0) {
        WVar6 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                          ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                           (System_Object_array *)pIVar2[3].monitor,
                           (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                           (System_Nullable_ERarity__o)0x0,
                           _Method_World_Evolutions_Abilities_AEvolutionAbility<PrehensileTail_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                          );
        pIVar2 = this->super.super._evolutionAbilityData;
        this->_increaseToTargetSpeedPerSecond = (float)WVar6.fields.Value;
        if (pIVar2 != (Il2CppObject *)0x0) {
          WVar6 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                             (System_Object_array *)pIVar2[4].klass,
                             (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                             (System_Nullable_ERarity__o)0x0,
                             _Method_World_Evolutions_Abilities_AEvolutionAbility<PrehensileTail_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                            );
          __this_00 = this->super.super._evolutionHandler;
          this->_decreaseToTargetSpeedPerSecond = (float)WVar6.fields.Value;
          if (__this_00 != (EvolutionHandler_o *)0x0) {
            bVar4 = EvolutionHandler__TryGetEvolutionAbility
                              (__this_00,0x85,(World_Evolutions_IEvolutionAbility_o **)apWStackX_8);
            if (!bVar4) {
              return;
            }
            if (apWStackX_8[0] != (World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_o *)0x0) {
              pWVar7 = (World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_o *)0x0;
              if (apWStackX_8[0]->klass ==
                  World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_TypeInfo) {
                pWVar7 = apWStackX_8[0];
              }
              if (pWVar7 != (World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_o *)0x0) {
                pWVar7 = (World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_o *)0x0;
                if (apWStackX_8[0]->klass ==
                    World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_TypeInfo) {
                  pWVar7 = apWStackX_8[0];
                }
                World_Evolutions_Abilities_Attacks_Stoner_EvoAbility__RefreshWeaponStats
                          (pWVar7);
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


// RVA 0x681110


void World_Evolutions_Abilities_Passive_PrehensileTail_EvoAbility__RecalculateArborealTargetSpeed
               (World_Evolutions_Abilities_Passive_PrehensileTail_EvoAbility_o *__this,
               int32_t numOfNearbyTrees,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = this->_cappedNumTrees;
  if (numOfNearbyTrees < iVar1) {
    iVar1 = numOfNearbyTrees;
  }
  this->_targetSpeedMultiplier = (float)iVar1 * this->_speedMultiplierPerTree;
  return;
}


// RVA 0x681130


void World_Evolutions_Abilities_Passive_PrehensileTail_EvoAbility__RefreshArborealCurrentSpeed
               (World_Evolutions_Abilities_Passive_PrehensileTail_EvoAbility_o *__this,
               MethodInfo *method)

{
  float *pfVar1;
  World_Stats_StatValueTypes_HybridStatValue_o *__this_00;
  code *pcVar2;
  char cVar3;
  World_Stats_PlayerStats_o *pWVar4;
  float fVar5;
  float fVar6;
  
  cVar3 = FUN_18058b250(this->_currentSpeedMultiplier,
                        this->_targetSpeedMultiplier);
  if (cVar3 != '\0') {
    return;
  }
  fVar5 = this->_targetSpeedMultiplier;
  pfVar1 = &this->_currentSpeedMultiplier;
  if (*pfVar1 <= fVar5 && fVar5 != *pfVar1) {
    fVar5 = UnityEngine_Time__get_deltaTime();
    fVar5 = fVar5 * this->_increaseToTargetSpeedPerSecond;
    fVar6 = fVar5 + this->_currentSpeedMultiplier;
    pfVar1 = &this->_targetSpeedMultiplier;
    if (fVar6 < *pfVar1 || fVar6 == *pfVar1) goto code_r0x0001806811b6;
    fVar6 = this->_targetSpeedMultiplier;
  }
  else {
    fVar5 = UnityEngine_Time__get_deltaTime();
    fVar6 = this->_targetSpeedMultiplier;
    fVar5 = fVar5 * this->_decreaseToTargetSpeedPerSecond * -1.0;
    if (fVar6 <= fVar5 + this->_currentSpeedMultiplier) goto code_r0x0001806811b6;
  }
  fVar5 = fVar6 - this->_currentSpeedMultiplier;
code_r0x0001806811b6:
  pWVar4 = World_Stats_PlayerStats__get_Instance();
  if ((pWVar4 != (World_Stats_PlayerStats_o *)0x0) &&
     (__this_00 = (pWVar4->fields).super.MovementSpeed,
     __this_00 != (World_Stats_StatValueTypes_HybridStatValue_o *)0x0)) {
    World_Stats_StatValueTypes_HybridStatValue__set_PercentageMultiplier
              (__this_00,fVar5 + (__this_00->fields)._percentageMultiplier);
    this->_currentSpeedMultiplier = fVar5 + this->_currentSpeedMultiplier;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x680f40


void World_Evolutions_Abilities_Passive_PrehensileTail_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Passive_PrehensileTail_EvoAbility_o *__this,
               MethodInfo *method)

{
  float *pfVar1;
  World_Stats_StatValueTypes_HybridStatValue_o *__this_00;
  code *pcVar2;
  char cVar3;
  World_Stats_PlayerStats_o *pWVar4;
  undefined8 unaff_RDI;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde31e == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<PrehensileTail_EvoAbilityData>_DoResetToInitialLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<PrehensileTail_EvoAbilityData>_ResetHybridStat_Multiplier__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<PrehensileTail_EvoAbilityData>_ResetStat__
                 );
    cRam0000000184bde31e = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<PrehensileTail_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  pWVar4 = World_Stats_PlayerStats__get_Instance();
  if (pWVar4 != (World_Stats_PlayerStats_o *)0x0) {
    World_Evolutions_Abilities_AEvolutionAbility<object>__ResetStat
              ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
               (pWVar4->fields).super.FeedingDistance,&this->_feedingDistanceChangedSoFar
               ,
               _Method_World_Evolutions_Abilities_AEvolutionAbility<PrehensileTail_EvoAbilityData>_ResetStat__
              );
    pfVar1 = &this->_currentSpeedMultiplier;
    __this_00 = (pWVar4->fields).super.MovementSpeed;
    cVar3 = FUN_18058b250(*pfVar1,0,0,
                          _Method_World_Evolutions_Abilities_AEvolutionAbility<PrehensileTail_EvoAbilityData>_ResetHybridStat_Multiplier__
                          ,unaff_RDI);
    if (cVar3 == '\0') {
      if (__this_00 == (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      World_Stats_StatValueTypes_HybridStatValue__set_PercentageMultiplier
                (__this_00,(__this_00->fields)._percentageMultiplier - *pfVar1);
      *pfVar1 = 0.0;
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6814f0


void World_Evolutions_Abilities_Passive_PrehensileTail_EvoAbility___ctor
               (World_Evolutions_Abilities_Passive_PrehensileTail_EvoAbility_o *__this,
               MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde31f == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_APassiveEvolutionAbility<PrehensileTail_EvoAbilityData>__ctor__
                 );
    cRam0000000184bde31f = '\x01';
  }
  return;
}


