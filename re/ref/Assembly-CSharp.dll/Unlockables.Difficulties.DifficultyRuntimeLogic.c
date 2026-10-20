// RVA 0x6ce3c0


void Unlockables_Difficulties_DifficultyRuntimeLogic__ApplyEntityDataModifiers
               (Unlockables_Difficulties_DifficultyRuntimeLogic_o *__this,
               World_Stats_AEntityStats_o *stats,int32_t targetCharacterType,MethodInfo *method)

{
  Unlockables_Difficulties_DifficultyData_o *pUVar1;
  Unlockables_Difficulties_EntityDataModifierData_o *__this_00;
  code *pcVar2;
  bool bVar3;
  
  pUVar1 = this->_data;
  if (pUVar1 != (Unlockables_Difficulties_DifficultyData_o *)0x0) {
    __this_00 = (pUVar1->fields)._entityDataModifierData;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      if (__this_00 == (Unlockables_Difficulties_EntityDataModifierData_o *)0x0)
      goto code_r0x0001806ce450;
      Unlockables_Difficulties_EntityDataModifierData__ApplyDifficultyModifiers
                (__this_00,stats,targetCharacterType);
    }
    return;
  }
code_r0x0001806ce450:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6ce460


void Unlockables_Difficulties_DifficultyRuntimeLogic__TriggerOnBeforeMapSetupStarted
               (Unlockables_Difficulties_DifficultyRuntimeLogic_o *__this,MethodInfo *method)

{
  Unlockables_Difficulties_DifficultyData_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  pUVar1 = this->_data;
  if ((pUVar1 != (Unlockables_Difficulties_DifficultyData_o *)0x0) &&
     (**(longlong **)(lVar3 + 0xb8) != 0)) {
    *(bool *)(**(longlong **)(lVar3 + 0xb8) + 0x1b4) =
         (pUVar1->fields)._forceStartingSafeAreaToBeGrass;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6ce4f0


void Unlockables_Difficulties_DifficultyRuntimeLogic__TriggerOnBeforePlayerSpawned
               (Unlockables_Difficulties_DifficultyRuntimeLogic_o *__this,MethodInfo *method)

{
  Unlockables_Difficulties_DifficultyData_o *pUVar1;
  OverridableFloatValue_o *pOVar2;
  Unlockables_Difficulties_PlayerSpeedStatToSpeedData_o *pUVar3;
  Unlockables_Difficulties_PlayerDamageReductionStatToDamageReductionData_o *pUVar4;
  Unlockables_Difficulties_OverrideableFloat_Fields UVar5;
  Unlockables_Difficulties_OverrideableInt_Fields UVar6;
  Unlockables_Difficulties_EventMomentsData_o *pUVar7;
  code *pcVar8;
  bool bVar9;
  World_WorldStats_o *pWVar10;
  longlong lVar11;
  float fStackX_c;
  
  pWVar10 = World_WorldStats__get_Instance();
  pUVar1 = this->_data;
  if ((pUVar1 != (Unlockables_Difficulties_DifficultyData_o *)0x0) &&
     (pWVar10 != (World_WorldStats_o *)0x0)) {
    (pWVar10->fields).TerrainEnvironmentDamageModifier = (pUVar1->fields)._terrainDamageMultiplier;
    pUVar1 = this->_data;
    if (pUVar1 != (Unlockables_Difficulties_DifficultyData_o *)0x0) {
      (pWVar10->fields).TerrainEnvironmentTimeBetweenBuildupPlayerModifier =
           (pUVar1->fields)._terrainTimeBetweenBuildupPlayerMultiplier;
      pUVar1 = this->_data;
      if (pUVar1 != (Unlockables_Difficulties_DifficultyData_o *)0x0) {
        (pWVar10->fields).TerrainEnvironmentTimeBetweenBuildupEnemyModifier =
             (pUVar1->fields)._terrainTimeBetweenBuildupEnemyMultiplier;
        pUVar1 = this->_data;
        if (pUVar1 != (Unlockables_Difficulties_DifficultyData_o *)0x0) {
          (pWVar10->fields)._MinDelayBeforeInitialWeatherEvents_k__BackingField =
               (pUVar1->fields)._minDelayBeforeInitialWeatherEvents;
          pUVar1 = this->_data;
          if (pUVar1 != (Unlockables_Difficulties_DifficultyData_o *)0x0) {
            (pWVar10->fields)._TimeBetweenWeatherEventsMultiplier_k__BackingField =
                 (pUVar1->fields)._timeBetweenWeatherEventsMultiplier;
            pUVar1 = this->_data;
            if (pUVar1 != (Unlockables_Difficulties_DifficultyData_o *)0x0) {
              (pWVar10->fields).ProgressNeededToLevelUpMultiplier =
                   (pUVar1->fields)._progressNeededToLevelUpMultiplier;
              pUVar1 = this->_data;
              if (pUVar1 != (Unlockables_Difficulties_DifficultyData_o *)0x0) {
                (pWVar10->fields).MinLevelForProgressNeededToLevelUpMultiplierToAffect =
                     (pUVar1->fields)._minLevelForProgressNeededToLevelUpMultiplierToAffect;
                pUVar1 = this->_data;
                if (pUVar1 != (Unlockables_Difficulties_DifficultyData_o *)0x0) {
                  (pWVar10->fields)._HpFoodPlayerHealingModifier_k__BackingField =
                       (pUVar1->fields)._hpFoodPlayerHealingMultiplier;
                  pUVar1 = this->_data;
                  if (pUVar1 != (Unlockables_Difficulties_DifficultyData_o *)0x0) {
                    (pWVar10->fields)._MushroomDamageLethalityMultiplier_k__BackingField =
                         (pUVar1->fields)._mushroomDamageLethalityMultiplier;
                    pUVar1 = this->_data;
                    if (pUVar1 != (Unlockables_Difficulties_DifficultyData_o *)0x0) {
                      (pWVar10->fields)._MushroomHealingPotencyMultiplier_k__BackingField =
                           (pUVar1->fields)._mushroomHealingPotencyMultiplier;
                      pUVar1 = this->_data;
                      if ((pUVar1 != (Unlockables_Difficulties_DifficultyData_o *)0x0) &&
                         (pOVar2 = (pUVar1->fields)._maxHpGainPerLevel,
                         pOVar2 != (OverridableFloatValue_o *)0x0)) {
                        if ((pOVar2->fields).super._isOverriding != false) {
                          (pWVar10->fields)._MaxHpGainPerLevel_k__BackingField =
                               ((((this->_data)->fields)._maxHpGainPerLevel)->fields).
                               super._value;
                        }
                        pUVar1 = this->_data;
                        if (pUVar1 != (Unlockables_Difficulties_DifficultyData_o *)0x0) {
                          (pWVar10->fields)._PlayerHiddenSpeedFlatAddition_k__BackingField =
                               (pUVar1->fields)._playerHiddenSpeedFlatAddition;
                          pUVar1 = this->_data;
                          if (pUVar1 != (Unlockables_Difficulties_DifficultyData_o *)0x0) {
                            (pWVar10->fields)._EnemyHiddenSpeedFlatAddition_k__BackingField =
                                 (pUVar1->fields)._enemyHiddenSpeedFlatAddition;
                            pUVar1 = this->_data;
                            if (pUVar1 != (Unlockables_Difficulties_DifficultyData_o *)0x0) {
                              pUVar3 = (pUVar1->fields)._playerSpeedStatToSpeedOverride;
                              bVar9 = UnityEngine_Object__op_Inequality
                                                ((UnityEngine_Object_o *)pUVar3,
                                                 (UnityEngine_Object_o *)0x0);
                              if (bVar9) {
                                pUVar1 = this->_data;
                                if ((pUVar1 == (Unlockables_Difficulties_DifficultyData_o *)0x0) ||
                                   (pUVar3 = (pUVar1->fields)._playerSpeedStatToSpeedOverride,
                                   pUVar3 == (Unlockables_Difficulties_PlayerSpeedStatToSpeedData_o
                                              *)0x0)) goto code_r0x0001806ceb10;
                                (pWVar10->fields).PlayerSpeedStatToActualSpeedCurve =
                                     (pUVar3->fields)._playerSpeedStatToActualSpeedCurve;
                                func_0x00018044ee10(&(pWVar10->fields).
                                                     PlayerSpeedStatToActualSpeedCurve);
                              }
                              pUVar1 = this->_data;
                              if (pUVar1 != (Unlockables_Difficulties_DifficultyData_o *)0x0) {
                                pUVar4 = (pUVar1->fields).
                                         _playerDamageReductionStatToDamageReductionOverride;
                                bVar9 = UnityEngine_Object__op_Inequality
                                                  ((UnityEngine_Object_o *)pUVar4,
                                                   (UnityEngine_Object_o *)0x0);
                                if (bVar9) {
                                  pUVar1 = this->_data;
                                  if ((pUVar1 == (Unlockables_Difficulties_DifficultyData_o *)0x0)
                                     || (pUVar4 = (pUVar1->fields).
                                                  _playerDamageReductionStatToDamageReductionOverride
                                        , pUVar4 == (
                                                  Unlockables_Difficulties_PlayerDamageReductionStatToDamageReductionData_o
                                                  *)0x0)) goto code_r0x0001806ceb10;
                                  (pWVar10->fields).PlayerDamageReductionStatToDamageReductionCurve
                                       = (pUVar4->fields)._playerStatToActualStatCurve;
                                  func_0x00018044ee10(&(pWVar10->fields).
                                                                                                              
                                                  PlayerDamageReductionStatToDamageReductionCurve);
                                }
                                pUVar1 = this->_data;
                                if (pUVar1 != (Unlockables_Difficulties_DifficultyData_o *)0x0) {
                                  UVar5 = (pUVar1->fields).
                                          _overrideCarcinisationToFoodRarityUpgradeChance.fields;
                                  if (UVar5.ShouldOverride != false) {
                                    fStackX_c = UVar5.Value;
                                    (pWVar10->fields).
                                    ChanceToUpgradeFoodRarityDropsIncreasePerCarcinisationPoint =
                                         fStackX_c;
                                  }
                                  pUVar1 = this->_data;
                                  if (pUVar1 != (Unlockables_Difficulties_DifficultyData_o *)0x0) {
                                    UVar6 = (pUVar1->fields)._overrideEvolutionUpgradeInitialCost.
                                            fields;
                                    if (UVar6.ShouldOverride != false) {
                                      (pWVar10->fields).UpgradeInitialCost = UVar6.Value;
                                    }
                                    pUVar1 = this->_data;
                                    if (pUVar1 != (Unlockables_Difficulties_DifficultyData_o *)0x0)
                                    {
                                      UVar6 = (pUVar1->fields).
                                              _overrideEvolutionUpgradeIncrementalCost.fields;
                                      if (UVar6.ShouldOverride != false) {
                                        (pWVar10->fields).UpgradeIncrementalCost = UVar6.Value;
                                      }
                                      pUVar1 = this->_data;
                                      if (pUVar1 != (Unlockables_Difficulties_DifficultyData_o *)0x0
                                         ) {
                                        UVar6 = (pUVar1->fields)._overrideEvolutionRerollInitialCost
                                                .fields;
                                        if (UVar6.ShouldOverride != false) {
                                          (pWVar10->fields).RerollInitialCost = UVar6.Value;
                                        }
                                        pUVar1 = this->_data;
                                        if (pUVar1 != (Unlockables_Difficulties_DifficultyData_o *)
                                                      0x0) {
                                          UVar6 = (pUVar1->fields).
                                                  _overrideEvolutionRerollIncrementalCost.fields;
                                          if (UVar6.ShouldOverride != false) {
                                            (pWVar10->fields).RerollIncrementalCost = UVar6.Value;
                                          }
                                          pUVar1 = this->_data;
                                          if (pUVar1 != (Unlockables_Difficulties_DifficultyData_o *
                                                        )0x0) {
                                            (pWVar10->fields).
                                            _LastStandChanceDifficultyMultiplier_k__BackingField =
                                                 (pUVar1->fields)._lastStandChanceMultiplier;
                                            pUVar1 = this->_data;
                                            if (pUVar1 != (Unlockables_Difficulties_DifficultyData_o
                                                           *)0x0) {
                                              (pWVar10->fields).
                                              _CooldownsBetweenLastStand_k__BackingField =
                                                   (pUVar1->fields)._lastStandCooldown;
                                              pUVar1 = this->_data;
                                              if (pUVar1 != (
                                                  Unlockables_Difficulties_DifficultyData_o *)0x0) {
                                                (pWVar10->fields).
                                                _EntityStatProgressionTimeMultiplier_k__BackingField
                                                     = (pUVar1->fields).
                                                       _entityStatProgressionTimeMultiplier;
                                                pUVar1 = this->_data;
                                                if (pUVar1 != (
                                                  Unlockables_Difficulties_DifficultyData_o *)0x0) {
                                                  (pWVar10->fields).
                                                  _EntityStatProgressionValueMultiplier_k__BackingField
                                                       = (pUVar1->fields).
                                                         _entityStatProgressionValueMultiplier;
                                                  pUVar1 = this->_data;
                                                  if (pUVar1 != (
                                                  Unlockables_Difficulties_DifficultyData_o *)0x0) {
                                                    (pWVar10->fields).
                                                    _NormalizedMaxNumEnemiesAllowed_k__BackingField
                                                         = (pUVar1->fields).
                                                           _normalizedMaxEnemiesAllowedModifier;
                                                    pUVar1 = this->_data;
                                                    if (pUVar1 != (
                                                  Unlockables_Difficulties_DifficultyData_o *)0x0) {
                                                    (pWVar10->fields).
                                                    EnemyAggressivityChanceTowardsPlayerMultiplier =
                                                         (pUVar1->fields).
                                                                                                                  
                                                  _enemyAggressivityChanceTowardsPlayerMultiplier;
                                                  pUVar1 = this->_data;
                                                  if (pUVar1 != (
                                                  Unlockables_Difficulties_DifficultyData_o *)0x0) {
                                                    (pWVar10->fields).
                                                    WillingnessToGiveUpChaseDuringDayMultiplier =
                                                         (pUVar1->fields).
                                                         _willingnessToGiveUpChasingMultiplier *
                                                         (pWVar10->fields).
                                                         WillingnessToGiveUpChaseDuringDayMultiplier
                                                    ;
                                                    (pWVar10->fields).
                                                    WillingnessToGiveUpChaseDuringNightMultiplier =
                                                         (pUVar1->fields).
                                                         _willingnessToGiveUpChasingMultiplier *
                                                         (pWVar10->fields).
                                                                                                                  
                                                  WillingnessToGiveUpChaseDuringNightMultiplier;
                                                  (pWVar10->fields).
                                                  _SpawnMultipleBossesOnLastRegularBossFight_k__BackingField
                                                       = (pUVar1->fields).
                                                         _spawnMultipleBossesOnLastRegularBossFight;
                                                  pUVar1 = this->_data;
                                                  if (pUVar1 != (
                                                  Unlockables_Difficulties_DifficultyData_o *)0x0) {
                                                    (pWVar10->fields).
                                                                                                        
                                                  _HealthMultiplierOfMainBossOnLastRegularBossFight_k__BackingField
                                                       = (pUVar1->fields).
                                                                                                                  
                                                  _healthMultiplierOfMainBossOnLastRegularBossFight;
                                                  pUVar1 = this->_data;
                                                  if (pUVar1 != (
                                                  Unlockables_Difficulties_DifficultyData_o *)0x0) {
                                                    (pWVar10->fields).
                                                                                                        
                                                  _HealthMultiplierOfExtraBossesOnLastRegularBossFight_k__BackingField
                                                       = (pUVar1->fields).
                                                                                                                  
                                                  _healthMultiplierOfExtraBossesOnLastRegularBossFight
                                                  ;
                                                  pUVar1 = this->_data;
                                                  if (pUVar1 != (
                                                  Unlockables_Difficulties_DifficultyData_o *)0x0) {
                                                    (pWVar10->fields).
                                                                                                        
                                                  _BossMinimumAllowedAggroToPlayerDuringFight_k__BackingField
                                                       = (pUVar1->fields).
                                                                                                                  
                                                  _minPossibleAggroTowardsPlayerDuringBossFight;
                                                  pUVar1 = this->_data;
                                                  if (pUVar1 != (
                                                  Unlockables_Difficulties_DifficultyData_o *)0x0) {
                                                    (pWVar10->fields).
                                                    _SpawnOffSpringWithBosses_k__BackingField =
                                                         (pUVar1->fields)._spawnOffSpringWithBosses;
                                                    pUVar1 = this->_data;
                                                    if (pUVar1 != (
                                                  Unlockables_Difficulties_DifficultyData_o *)0x0) {
                                                    (pWVar10->fields).
                                                    _ChanceToSpawn2OffSpringInRun_k__BackingField =
                                                         (pUVar1->fields).
                                                         _chanceToSpawn2OffSpringInRun;
                                                    pUVar1 = this->_data;
                                                    if (pUVar1 != (
                                                  Unlockables_Difficulties_DifficultyData_o *)0x0) {
                                                    (pWVar10->fields).
                                                    _CritterToBossDamageMultiplier_k__BackingField =
                                                         (pUVar1->fields).
                                                         _critterToBossDamageMultiplier;
                                                    lVar11 = *(longlong *)
                                                              (
                                                  _Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__
                                                  + 0x20);
                                                  if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
                                                    lVar11 = FUN_18044d630(lVar11);
                                                  }
                                                  lVar11 = *(longlong *)
                                                            (*(longlong *)(lVar11 + 0xc0) + 0x10);
                                                  if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
                                                    lVar11 = FUN_18044d630(lVar11);
                                                  }
                                                  pUVar1 = this->_data;
                                                  if (pUVar1 != (
                                                  Unlockables_Difficulties_DifficultyData_o *)0x0) {
                                                    pUVar7 = (pUVar1->fields)._eventMomentsData;
                                                    lVar11 = **(longlong **)(lVar11 + 0xb8);
                                                    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).
                                                                 field_0x1c == 0) {
                                                      func_0x00018044fe60();
                                                    }
                                                    bVar9 = UnityEngine_Object__op_Inequality
                                                                      ((UnityEngine_Object_o *)
                                                                       pUVar7,(UnityEngine_Object_o
                                                                               *)0x0);
                                                    if (bVar9) {
                                                      pUVar1 = this->_data;
                                                      if ((pUVar1 == (
                                                  Unlockables_Difficulties_DifficultyData_o *)0x0)
                                                  || (pUVar7 = (pUVar1->fields)._eventMomentsData,
                                                     pUVar7 == (
                                                  Unlockables_Difficulties_EventMomentsData_o *)0x0)
                                                  ) goto code_r0x0001806ceb10;
                                                  bVar9 = 
                                                  Unlockables_Difficulties_EventMomentsData__get_IsValid
                                                            (pUVar7);
                                                  if (bVar9) {
                                                    pUVar1 = this->_data;
                                                    if (((pUVar1 == (
                                                  Unlockables_Difficulties_DifficultyData_o *)0x0)
                                                  || (pUVar7 = (pUVar1->fields)._eventMomentsData,
                                                     pUVar7 == (
                                                  Unlockables_Difficulties_EventMomentsData_o *)0x0)
                                                  ) || (lVar11 == 0)) goto code_r0x0001806ceb10;
                                                  *(
                                                  System_Collections_Generic_List_EventMomentData__o
                                                  **)(lVar11 + 0x38) =
                                                       (pUVar7->fields)._eventMoments;
                                                  func_0x00018044ee10(lVar11 + 0x38);
                                                  }
                                                  }
                                                  pUVar1 = this->_data;
                                                  if ((pUVar1 != (
                                                  Unlockables_Difficulties_DifficultyData_o *)0x0)
                                                  && (lVar11 != 0)) {
                                                    *(float *)(lVar11 + 0x94) =
                                                         (pUVar1->fields).
                                                         _progressTimeBracketsStartOffset;
                                                    pUVar1 = this->_data;
                                                    if (pUVar1 != (
                                                  Unlockables_Difficulties_DifficultyData_o *)0x0) {
                                                    *(float *)(lVar11 + 0x98) =
                                                         (pUVar1->fields).
                                                         _progressTimeBracketsMultiplier *
                                                         *(float *)(lVar11 + 0x98);
                                                    lVar11 = *(longlong *)
                                                              (
                                                  _Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__
                                                  + 0x20);
                                                  if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
                                                    lVar11 = FUN_18044d630(lVar11);
                                                  }
                                                  lVar11 = *(longlong *)
                                                            (*(longlong *)(lVar11 + 0xc0) + 0x10);
                                                  if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
                                                    lVar11 = FUN_18044d630(lVar11);
                                                  }
                                                  pUVar1 = this->_data;
                                                  if ((pUVar1 != (
                                                  Unlockables_Difficulties_DifficultyData_o *)0x0)
                                                  && (lVar11 = **(longlong **)(lVar11 + 0xb8),
                                                     lVar11 != 0)) {
                                                    *(float *)(lVar11 + 0x154) =
                                                         (pUVar1->fields).
                                                         _protectBossDurationTimeAfterSpawn;
                                                    pUVar1 = this->_data;
                                                    if (pUVar1 != (
                                                  Unlockables_Difficulties_DifficultyData_o *)0x0) {
                                                    *(float *)(lVar11 + 0x158) =
                                                         (pUVar1->fields).
                                                         _protectBossDurationTimeAfterEnragement;
                                                    return;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x0001806ceb10:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6ceb20


void Unlockables_Difficulties_DifficultyRuntimeLogic__TriggerOnGameReady
               (Unlockables_Difficulties_DifficultyRuntimeLogic_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  Unlockables_Difficulties_DifficultyData_o *pUVar3;
  World_CarcinisationEffects_CarcinisationEffectsManager_o *__this_00;
  UnityEngine_ILogger_o *pUVar4;
  code *pcVar5;
  undefined8 uVar6;
  bool bVar7;
  longlong lVar8;
  
  pUVar3 = this->_data;
  if (pUVar3 != (Unlockables_Difficulties_DifficultyData_o *)0x0) {
    if ((pUVar3->fields)._numAdditionalBossCarcinisationEffectsToApplyAtTheStart < 1) {
      return;
    }
    lVar8 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<CarcinisationEffectsManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    pUVar3 = this->_data;
    if ((pUVar3 != (Unlockables_Difficulties_DifficultyData_o *)0x0) &&
       (__this_00 = (World_CarcinisationEffects_CarcinisationEffectsManager_o *)
                    **(undefined8 **)(lVar8 + 0xb8),
       __this_00 != (World_CarcinisationEffects_CarcinisationEffectsManager_o *)0x0)) {
      iVar2 = (pUVar3->fields)._numAdditionalBossCarcinisationEffectsToApplyAtTheStart;
      (__this_00->fields)._NumAdditionalEffectsFromStartup_k__BackingField = 0;
      if (iVar2 != 0) {
        bVar7 = World_CarcinisationEffects_CarcinisationEffectsManager__AddRandomEffect
                          (__this_00,false,&(__this_00->fields)._additionalEffectOnStartup_1);
        if (bVar7) {
          piVar1 = &(__this_00->fields)._NumAdditionalEffectsFromStartup_k__BackingField;
          *piVar1 = *piVar1 + 1;
          if (1 < iVar2) {
            bVar7 = World_CarcinisationEffects_CarcinisationEffectsManager__AddRandomEffect
                              (__this_00,false,&(__this_00->fields)._additionalEffectOnStartup_2);
            if (bVar7) {
              piVar1 = &(__this_00->fields)._NumAdditionalEffectsFromStartup_k__BackingField;
              *piVar1 = *piVar1 + 1;
              return;
            }
            uVar6 = _Str__CarcinisationEffectsManager__Unable_to_add_random_additiona;
            pUVar4 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
            if (pUVar4 != (UnityEngine_ILogger_o *)0x0) {
              FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar4,2,uVar6);
              return;
            }
            /*NullRef*/ THROW();
            return;
          }
        }
        else {
          UnityEngine_Debug__LogWarning
                    (_Str__CarcinisationEffectsManager__Unable_to_add_random_additiona);
        }
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6cec00


void Unlockables_Difficulties_DifficultyRuntimeLogic__TryApplyOverride
               (Unlockables_Difficulties_DifficultyRuntimeLogic_o *__this,
               Unlockables_Difficulties_OverrideableFloat_o overrideableFloat,
               float *targetWorldStatsValue,MethodInfo *method)

{
  undefined4 uStackX_14;
  
  if (overrideableFloat.fields.ShouldOverride != false) {
    uStackX_14 = overrideableFloat.fields.Value;
    *targetWorldStatsValue = uStackX_14;
  }
  return;
}


// RVA 0x6cebd0


void Unlockables_Difficulties_DifficultyRuntimeLogic__TryApplyOverride
               (Unlockables_Difficulties_DifficultyRuntimeLogic_o *__this,
               Unlockables_Difficulties_OverrideableInt_o overrideableInt,
               int32_t *targetWorldStatsValue,MethodInfo *method)

{
  if (overrideableInt.fields.ShouldOverride != false) {
    *targetWorldStatsValue = overrideableInt.fields.Value;
  }
  return;
}


// RVA 0x6cebe0


void Unlockables_Difficulties_DifficultyRuntimeLogic__TryApplyOverride
               (Unlockables_Difficulties_DifficultyRuntimeLogic_o *__this,
               UnityEngine_AnimationCurve_o *overrideableCurve,
               UnityEngine_AnimationCurve_o **targetWorldStatsValue,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  bool bVar4;
  
  if (overrideableCurve == (UnityEngine_AnimationCurve_o *)0x0) {
    return;
  }
  *targetWorldStatsValue = overrideableCurve;
  if (_DAT_184bfa5b8 != 0) {
    uVar3 = (ulonglong)((uint)((ulonglong)targetWorldStatsValue >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar3 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar3 * 8 + 0x184c42760);
      LOCK();
      bVar4 = uVar2 == *puVar1;
      if (bVar4) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)targetWorldStatsValue >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar4);
  }
  return;
}


