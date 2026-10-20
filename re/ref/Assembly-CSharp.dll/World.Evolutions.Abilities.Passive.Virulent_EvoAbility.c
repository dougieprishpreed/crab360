// RVA 0x699ce0


int32_t World_Evolutions_Abilities_Passive_Virulent_EvoAbility__get_EvolutionAbilityId
                  (World_Evolutions_Abilities_Passive_Virulent_EvoAbility_o *__this,
                  MethodInfo *method)

{
  return 0x391;
}


// RVA 0x699370


void World_Evolutions_Abilities_Passive_Virulent_EvoAbility__OnDestroy
               (World_Evolutions_Abilities_Passive_Virulent_EvoAbility_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_HealthAutoRefill_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  World_Characters_IStatCharacter_o *pWVar4;
  UnityEngine_Object_o *x;
  longlong lVar5;
  System_Delegate_o *pSVar6;
  System_Delegate_o *pSVar7;
  MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *pMVar8;
  MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *pMVar9;
  
  if (cRam0000000184bde398 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Virulent_EvoAbilityData>_OnDestroy__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Virulent_EvoAbilityData>_get_StatCharacter__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_TypeInfo
                 );
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_Virulent_EvoAbility_OnHealthRegenerated__
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Virulent_EvoAbility_OnTookHit__);
    cRam0000000184bde398 = '\x01';
  }
  World_Evolutions_Abilities_AEvolutionAbility<object>__OnDestroy
            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Virulent_EvoAbilityData>_OnDestroy__
            );
  pWVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                     ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                      _Method_World_Evolutions_Abilities_AEvolutionAbility<Virulent_EvoAbilityData>_get_StatCharacter__
                     );
  if (pWVar4 != (World_Characters_IStatCharacter_o *)0x0) {
    pWVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                       ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                        _Method_World_Evolutions_Abilities_AEvolutionAbility<Virulent_EvoAbilityData>_get_StatCharacter__
                       );
    if (pWVar4 == (World_Characters_IStatCharacter_o *)0x0) goto code_r0x00018069962e;
    x = (UnityEngine_Object_o *)FUN_180003600(3);
    bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      pWVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                         ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                          _Method_World_Evolutions_Abilities_AEvolutionAbility<Virulent_EvoAbilityData>_get_StatCharacter__
                         );
      if ((pWVar4 == (World_Characters_IStatCharacter_o *)0x0) ||
         (lVar5 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,pWVar4), lVar5 == 0))
      goto code_r0x00018069962e;
      pSVar7 = *(System_Delegate_o **)(lVar5 + 0x158);
      pSVar6 = (System_Delegate_o *)
               func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
      System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
      pSVar7 = System_Delegate__Remove(pSVar7,pSVar6);
      if (pSVar7 == (System_Delegate_o *)0x0) {
        *(undefined8 *)(lVar5 + 0x158) = 0;
      }
      else {
        pSVar6 = (System_Delegate_o *)0x0;
        if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar7->klass ==
            MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
          pSVar6 = pSVar7;
        }
        if (pSVar6 == (System_Delegate_o *)0x0) {
          FUN_18044ee50(pSVar7);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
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
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      func_0x00018044ee10(lVar5 + 0x158);
    }
  }
  pMVar1 = this->_healthAutoRefill;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    return;
  }
  pMVar1 = this->_healthAutoRefill;
  if (pMVar1 != (MoreMountains_TopDownEngine_HealthAutoRefill_o *)0x0) {
    pMVar8 = (pMVar1->fields).OnHealthRegenerated;
    pSVar7 = (System_Delegate_o *)
             func_0x00018044fd60(
                                MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar8 = (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)
             System_Delegate__Remove((System_Delegate_o *)pMVar8,pSVar7);
    if (pMVar8 == (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)0x0)
    {
      (pMVar1->fields).OnHealthRegenerated =
           (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)0x0;
      pMVar9 = (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)0x0;
    }
    else {
      pMVar9 = (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)0x0;
      if (pMVar8->klass ==
          MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_TypeInfo) {
        pMVar9 = pMVar8;
      }
      if (pMVar9 == (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)
                    0x0) {
        FUN_18044ee50(pMVar8);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      (pMVar1->fields).OnHealthRegenerated = pMVar9;
      pMVar9 = (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)0x0;
      if (pMVar8->klass ==
          MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_TypeInfo) {
        pMVar9 = pMVar8;
      }
      if (pMVar9 == (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)
                    0x0) {
        FUN_18044ee50(pMVar8,
                      MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_TypeInfo
                     );
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    func_0x00018044ee10(&(pMVar1->fields).OnHealthRegenerated,pMVar9);
    pMVar1 = this->_healthAutoRefill;
    if (pMVar1 != (MoreMountains_TopDownEngine_HealthAutoRefill_o *)0x0) {
      (pMVar1->fields).DurationBetweenBursts = this->_originalDurationBetweenBursts;
      this->_healthAutoRefill = (MoreMountains_TopDownEngine_HealthAutoRefill_o *)0x0;
      func_0x00018044ee10(&this->_healthAutoRefill,0);
      return;
    }
  }
code_r0x00018069962e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6992e0


void World_Evolutions_Abilities_Passive_Virulent_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Passive_Virulent_EvoAbility_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  float fVar1;
  bool bVar2;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  SafeVector2_o *pSVar3;
  Helpers_Events_Event_o *__this_01;
  Il2CppObject *pIVar4;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar5;
  code *pcVar6;
  char cVar7;
  World_Stats_PlayerStats_o *pWVar8;
  undefined4 in_register_00000014;
  float extraout_XMM0_Da;
  float fVar9;
  float fVar10;
  
  if (cRam0000000184bde399 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Virulent_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                  ,CONCAT44(in_register_00000014,levelUpRarity));
    cRam0000000184bde399 = '\x01';
  }
  pWVar8 = World_Stats_PlayerStats__get_Instance();
  pIVar4 = this->super.super._evolutionAbilityData;
  if (((pIVar4 != (Il2CppObject *)0x0) &&
      (fVar9 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetDeltaValueForCurrentLevel
                         ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                          (World_Evolutions_Abilities_Attacks_PercentageDataRarityMappings_array *)
                          pIVar4[2].klass,&this->_poisonDamageChangedSoFar,
                          (System_Nullable_ERarity__o)0x0,true,
                          _Method_World_Evolutions_Abilities_AEvolutionAbility<Virulent_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                         ), pWVar8 != (World_Stats_PlayerStats_o *)0x0)) &&
     (pWVar5 = (pWVar8->fields).super.PoisonDamageMultiplier,
     pWVar5 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
    fVar1 = (pWVar5->fields)._currentPercentageValue;
    __this_00 = (MoreMountains_InventoryEngine_Inventory_o *)
                (pWVar5->fields).super.super._multiplierModifier;
    fVar9 = (fVar9 + fVar1) - (pWVar5->fields)._currentPercentageValue;
    if (__this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      fVar9 = extraout_XMM0_Da * fVar9;
    }
    bVar2 = (pWVar5->fields).super.super._ShouldEnforceRangeLimits_k__BackingField;
    fVar1 = (pWVar5->fields)._currentPercentageValue;
    fVar9 = fVar9 + fVar1;
    (pWVar5->fields)._currentPercentageValue = fVar9;
    if (bVar2 != false) {
      pSVar3 = (pWVar5->fields)._minMaxRange;
      if (pSVar3 == (SafeVector2_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      fVar10 = (pSVar3->fields).x;
      if ((fVar10 <= fVar9) && (fVar10 = (pSVar3->fields).y, fVar9 <= fVar10)) {
        fVar10 = fVar9;
      }
      (pWVar5->fields)._currentPercentageValue = fVar10;
    }
    cVar7 = FUN_18058b250(fVar1,(pWVar5->fields)._currentPercentageValue,0);
    if ((cVar7 == '\0') &&
       (__this_01 = (pWVar5->fields).super.super.OnChanged,
       __this_01 != (Helpers_Events_Event_o *)0x0)) {
      Helpers_Events_Event__Invoke(__this_01);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x699290


void World_Evolutions_Abilities_Passive_Virulent_EvoAbility__DoSetSpecialization
               (World_Evolutions_Abilities_Passive_Virulent_EvoAbility_o *__this,
               int32_t specializationAbilityId,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_00;
  MoreMountains_TopDownEngine_HealthAutoRefill_o *pMVar2;
  World_Characters_PlayerCharacter_o *pWVar3;
  MoreMountains_TopDownEngine_HealthAutoRefill_o *pMVar4;
  code *pcVar5;
  bool bVar6;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar7;
  World_Stats_PlayerStats_o *pWVar8;
  World_Characters_IStatCharacter_o *pWVar9;
  longlong lVar10;
  System_Delegate_o *pSVar11;
  MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *pMVar12;
  MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *pMVar13;
  System_Delegate_o *pSVar14;
  MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *pMVar15;
  MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *pMVar16;
  
  if (cRam0000000184bde39a == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Virulent_EvoAbilityData>_DoSetSpecialization__
                 );
    cRam0000000184bde39a = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             (System_Type_o *)(ulonglong)(uint)specializationAbilityId,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Virulent_EvoAbilityData>_DoSetSpecialization__
            );
  if (cRam0000000184bde39b == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Virulent_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                  ,0);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Virulent_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Virulent_EvoAbilityData>_ResetStat__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Virulent_EvoAbilityData>_get_SpecializationAbilityId__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Virulent_EvoAbilityData>_get_StatCharacter__
                 );
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_HpRegenerator__);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_TypeInfo
                 );
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_Virulent_EvoAbility_OnHealthRegenerated__
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Virulent_EvoAbility_OnTookHit__);
    cRam0000000184bde39b = '\x01';
  }
  pIVar1 = this->super.super._evolutionAbilityData;
  if (pIVar1 != (Il2CppObject *)0x0) {
    pMVar16 = (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)0x0;
    WVar7 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar1[3].klass,
                       (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Virulent_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                      );
    pIVar1 = this->super.super._evolutionAbilityData;
    this->_regenerationSpeedDecreasePerPoisonTick = (float)WVar7.fields.Value;
    if (pIVar1 != (Il2CppObject *)0x0) {
      WVar7 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         (System_Object_array *)pIVar1[2].monitor,
                         (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                         (System_Nullable_ERarity__o)0x0,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<Virulent_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                        );
      this->_poisonTicksSpeedMultiplier = (float)WVar7.fields.Value;
      pWVar8 = World_Stats_PlayerStats__get_Instance();
      if (pWVar8 != (World_Stats_PlayerStats_o *)0x0) {
        World_Evolutions_Abilities_AEvolutionAbility<object>__ResetStat
                  ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                   (pWVar8->fields).super.PoisonTicksSpeedModifier,
                   &this->_poisonTickSpeedChangedSoFar,
                   _Method_World_Evolutions_Abilities_AEvolutionAbility<Virulent_EvoAbilityData>_ResetStat__
                  );
        if (this->super.super._SpecializationAbilityId_k__BackingField == 0x82) {
          __this_00 = (pWVar8->fields).super.PoisonTicksSpeedModifier;
          if (__this_00 == (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)
          goto code_r0x000180699c3b;
          World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                    (__this_00,
                     (__this_00->fields)._currentPercentageValue -
                     this->_poisonTicksSpeedMultiplier);
        }
        pWVar9 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                           ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                            _Method_World_Evolutions_Abilities_AEvolutionAbility<Virulent_EvoAbilityData>_get_StatCharacter__
                           );
        if ((pWVar9 != (World_Characters_IStatCharacter_o *)0x0) &&
           (lVar10 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,pWVar9), lVar10 != 0))
        {
          pSVar14 = *(System_Delegate_o **)(lVar10 + 0x158);
          pSVar11 = (System_Delegate_o *)
                    func_0x00018044fd60(
                                       MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo
                                       );
          System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
          pMVar12 = (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)
                    System_Delegate__Remove(pSVar14,pSVar11);
          pMVar13 = pMVar16;
          if (pMVar12 ==
              (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)0x0) {
            *(undefined8 *)(lVar10 + 0x158) = 0;
          }
          else {
            pMVar15 = pMVar16;
            if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pMVar12->klass ==
                MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
              pMVar15 = pMVar12;
            }
            if (pMVar15 ==
                (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)0x0) {
              FUN_18044ee50(pMVar12);
              pcVar5 = (code *)swi(3);
              (*pcVar5)();
              return;
            }
            *(MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o **)
             (lVar10 + 0x158) = pMVar15;
            if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pMVar12->klass ==
                MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
              pMVar13 = pMVar12;
            }
            if (pMVar13 ==
                (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)0x0) {
              FUN_18044ee50(pMVar12,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
              pcVar5 = (code *)swi(3);
              (*pcVar5)();
              return;
            }
          }
          func_0x00018044ee10(lVar10 + 0x158,pMVar13);
          if (this->super.super._SpecializationAbilityId_k__BackingField != 0x83) {
            return;
          }
          pWVar9 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                             ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this
                              ,
                              _Method_World_Evolutions_Abilities_AEvolutionAbility<Virulent_EvoAbilityData>_get_StatCharacter__
                             );
          if ((pWVar9 != (World_Characters_IStatCharacter_o *)0x0) &&
             (lVar10 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,pWVar9), lVar10 != 0
             )) {
            pSVar14 = *(System_Delegate_o **)(lVar10 + 0x158);
            pSVar11 = (System_Delegate_o *)
                      func_0x00018044fd60(
                                         MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo
                                         );
            System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
            pMVar13 = (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)
                      System_Delegate__Combine(pSVar14,pSVar11);
            if (pMVar13 ==
                (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)0x0) {
              *(undefined8 *)(lVar10 + 0x158) = 0;
            }
            else {
              pMVar12 = pMVar16;
              if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pMVar13->klass ==
                  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
                pMVar12 = pMVar13;
              }
              if (pMVar12 ==
                  (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)0x0)
              {
                FUN_18044ee50(pMVar13);
                pcVar5 = (code *)swi(3);
                (*pcVar5)();
                return;
              }
              *(MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o **)
               (lVar10 + 0x158) = pMVar12;
              pMVar12 = pMVar16;
              if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pMVar13->klass ==
                  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
                pMVar12 = pMVar13;
              }
              if (pMVar12 ==
                  (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)0x0)
              {
                FUN_18044ee50(pMVar13,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo)
                ;
                pcVar5 = (code *)swi(3);
                (*pcVar5)();
                return;
              }
            }
            func_0x00018044ee10(lVar10 + 0x158);
            pMVar2 = this->_healthAutoRefill;
            bVar6 = UnityEngine_Object__op_Equality
                              ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
            if (bVar6) {
              pWVar3 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                       _Instance_k__BackingField;
              if (pWVar3 == (World_Characters_PlayerCharacter_o *)0x0) goto code_r0x000180699c3b;
              this->_healthAutoRefill = (pWVar3->fields).super._hpRegenerator;
              func_0x00018044ee10(&this->_healthAutoRefill);
            }
            pMVar2 = this->_healthAutoRefill;
            if (pMVar2 != (MoreMountains_TopDownEngine_HealthAutoRefill_o *)0x0) {
              pMVar4 = this->_healthAutoRefill;
              this->_originalDurationBetweenBursts =
                   (pMVar2->fields).DurationBetweenBursts;
              if (pMVar4 != (MoreMountains_TopDownEngine_HealthAutoRefill_o *)0x0) {
                pMVar13 = (pMVar4->fields).OnHealthRegenerated;
                pSVar14 = (System_Delegate_o *)
                          func_0x00018044fd60(
                                             MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_TypeInfo
                                             );
                Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                pMVar12 = (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o
                           *)System_Delegate__Remove
                                       ((System_Delegate_o *)pMVar13,pSVar14);
                pMVar13 = pMVar16;
                if (pMVar12 ==
                    (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)
                    0x0) {
                  (pMVar4->fields).OnHealthRegenerated =
                       (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *
                       )0x0;
                }
                else {
                  pMVar15 = pMVar16;
                  if (pMVar12->klass ==
                      MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_TypeInfo
                     ) {
                    pMVar15 = pMVar12;
                  }
                  if (pMVar15 ==
                      (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)
                      0x0) {
                    FUN_18044ee50(pMVar12);
                    pcVar5 = (code *)swi(3);
                    (*pcVar5)();
                    return;
                  }
                  (pMVar4->fields).OnHealthRegenerated = pMVar15;
                  if (pMVar12->klass ==
                      MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_TypeInfo
                     ) {
                    pMVar13 = pMVar12;
                  }
                  if (pMVar13 ==
                      (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)
                      0x0) {
                    FUN_18044ee50(pMVar12,
                                  MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_TypeInfo
                                 );
                    pcVar5 = (code *)swi(3);
                    (*pcVar5)();
                    return;
                  }
                }
                func_0x00018044ee10(&(pMVar4->fields).OnHealthRegenerated,pMVar13);
                pMVar2 = this->_healthAutoRefill;
                if (pMVar2 != (MoreMountains_TopDownEngine_HealthAutoRefill_o *)0x0) {
                  pMVar13 = (pMVar2->fields).OnHealthRegenerated;
                  pSVar14 = (System_Delegate_o *)
                            func_0x00018044fd60(
                                               MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_TypeInfo
                                               );
                  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                  pMVar13 = (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o
                             *)System_Delegate__Combine
                                         ((System_Delegate_o *)pMVar13,pSVar14);
                  if (pMVar13 ==
                      (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)
                      0x0) {
                    (pMVar2->fields).OnHealthRegenerated =
                         (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o
                          *)0x0;
                  }
                  else {
                    pMVar12 = pMVar16;
                    if (pMVar13->klass ==
                        MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_TypeInfo
                       ) {
                      pMVar12 = pMVar13;
                    }
                    if (pMVar12 ==
                        (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o
                         *)0x0) {
                      FUN_18044ee50(pMVar13);
                      pcVar5 = (code *)swi(3);
                      (*pcVar5)();
                      return;
                    }
                    (pMVar2->fields).OnHealthRegenerated = pMVar12;
                    if (pMVar13->klass ==
                        MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_TypeInfo
                       ) {
                      pMVar16 = pMVar13;
                    }
                    if (pMVar16 ==
                        (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o
                         *)0x0) {
                      FUN_18044ee50(pMVar13,
                                    MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_TypeInfo
                                   );
                      pcVar5 = (code *)swi(3);
                      (*pcVar5)();
                      return;
                    }
                  }
                  func_0x00018044ee10(&(pMVar2->fields).OnHealthRegenerated,pMVar16);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x000180699c3b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x699720


void World_Evolutions_Abilities_Passive_Virulent_EvoAbility__RefreshSpecializationData
               (World_Evolutions_Abilities_Passive_Virulent_EvoAbility_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_00;
  MoreMountains_TopDownEngine_HealthAutoRefill_o *pMVar2;
  World_Characters_PlayerCharacter_o *pWVar3;
  MoreMountains_TopDownEngine_HealthAutoRefill_o *pMVar4;
  code *pcVar5;
  bool bVar6;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar7;
  World_Stats_PlayerStats_o *pWVar8;
  World_Characters_IStatCharacter_o *pWVar9;
  longlong lVar10;
  System_Delegate_o *pSVar11;
  MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *pMVar12;
  MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *pMVar13;
  System_Delegate_o *pSVar14;
  MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *pMVar15;
  MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *pMVar16;
  
  if (cRam0000000184bde39b == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Virulent_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Virulent_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Virulent_EvoAbilityData>_ResetStat__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Virulent_EvoAbilityData>_get_SpecializationAbilityId__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Virulent_EvoAbilityData>_get_StatCharacter__
                 );
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_HpRegenerator__);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_TypeInfo
                 );
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_Virulent_EvoAbility_OnHealthRegenerated__
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Virulent_EvoAbility_OnTookHit__);
    cRam0000000184bde39b = '\x01';
  }
  pIVar1 = this->super.super._evolutionAbilityData;
  if (pIVar1 != (Il2CppObject *)0x0) {
    pMVar16 = (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)0x0;
    WVar7 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar1[3].klass,
                       (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Virulent_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                      );
    pIVar1 = this->super.super._evolutionAbilityData;
    this->_regenerationSpeedDecreasePerPoisonTick = (float)WVar7.fields.Value;
    if (pIVar1 != (Il2CppObject *)0x0) {
      WVar7 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         (System_Object_array *)pIVar1[2].monitor,
                         (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                         (System_Nullable_ERarity__o)0x0,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<Virulent_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                        );
      this->_poisonTicksSpeedMultiplier = (float)WVar7.fields.Value;
      pWVar8 = World_Stats_PlayerStats__get_Instance();
      if (pWVar8 != (World_Stats_PlayerStats_o *)0x0) {
        World_Evolutions_Abilities_AEvolutionAbility<object>__ResetStat
                  ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                   (pWVar8->fields).super.PoisonTicksSpeedModifier,
                   &this->_poisonTickSpeedChangedSoFar,
                   _Method_World_Evolutions_Abilities_AEvolutionAbility<Virulent_EvoAbilityData>_ResetStat__
                  );
        if (this->super.super._SpecializationAbilityId_k__BackingField == 0x82) {
          __this_00 = (pWVar8->fields).super.PoisonTicksSpeedModifier;
          if (__this_00 == (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)
          goto code_r0x000180699c3b;
          World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                    (__this_00,
                     (__this_00->fields)._currentPercentageValue -
                     this->_poisonTicksSpeedMultiplier);
        }
        pWVar9 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                           ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                            _Method_World_Evolutions_Abilities_AEvolutionAbility<Virulent_EvoAbilityData>_get_StatCharacter__
                           );
        if ((pWVar9 != (World_Characters_IStatCharacter_o *)0x0) &&
           (lVar10 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,pWVar9), lVar10 != 0))
        {
          pSVar14 = *(System_Delegate_o **)(lVar10 + 0x158);
          pSVar11 = (System_Delegate_o *)
                    func_0x00018044fd60(
                                       MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo
                                       );
          System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
          pMVar12 = (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)
                    System_Delegate__Remove(pSVar14,pSVar11);
          pMVar13 = pMVar16;
          if (pMVar12 ==
              (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)0x0) {
            *(undefined8 *)(lVar10 + 0x158) = 0;
          }
          else {
            pMVar15 = pMVar16;
            if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pMVar12->klass ==
                MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
              pMVar15 = pMVar12;
            }
            if (pMVar15 ==
                (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)0x0) {
              FUN_18044ee50(pMVar12);
              pcVar5 = (code *)swi(3);
              (*pcVar5)();
              return;
            }
            *(MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o **)
             (lVar10 + 0x158) = pMVar15;
            if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pMVar12->klass ==
                MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
              pMVar13 = pMVar12;
            }
            if (pMVar13 ==
                (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)0x0) {
              FUN_18044ee50(pMVar12,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
              pcVar5 = (code *)swi(3);
              (*pcVar5)();
              return;
            }
          }
          func_0x00018044ee10(lVar10 + 0x158,pMVar13);
          if (this->super.super._SpecializationAbilityId_k__BackingField != 0x83) {
            return;
          }
          pWVar9 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                             ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this
                              ,
                              _Method_World_Evolutions_Abilities_AEvolutionAbility<Virulent_EvoAbilityData>_get_StatCharacter__
                             );
          if ((pWVar9 != (World_Characters_IStatCharacter_o *)0x0) &&
             (lVar10 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,pWVar9), lVar10 != 0
             )) {
            pSVar14 = *(System_Delegate_o **)(lVar10 + 0x158);
            pSVar11 = (System_Delegate_o *)
                      func_0x00018044fd60(
                                         MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo
                                         );
            System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
            pMVar13 = (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)
                      System_Delegate__Combine(pSVar14,pSVar11);
            if (pMVar13 ==
                (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)0x0) {
              *(undefined8 *)(lVar10 + 0x158) = 0;
            }
            else {
              pMVar12 = pMVar16;
              if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pMVar13->klass ==
                  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
                pMVar12 = pMVar13;
              }
              if (pMVar12 ==
                  (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)0x0)
              {
                FUN_18044ee50(pMVar13);
                pcVar5 = (code *)swi(3);
                (*pcVar5)();
                return;
              }
              *(MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o **)
               (lVar10 + 0x158) = pMVar12;
              pMVar12 = pMVar16;
              if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pMVar13->klass ==
                  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
                pMVar12 = pMVar13;
              }
              if (pMVar12 ==
                  (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)0x0)
              {
                FUN_18044ee50(pMVar13,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo)
                ;
                pcVar5 = (code *)swi(3);
                (*pcVar5)();
                return;
              }
            }
            func_0x00018044ee10(lVar10 + 0x158);
            pMVar2 = this->_healthAutoRefill;
            bVar6 = UnityEngine_Object__op_Equality
                              ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
            if (bVar6) {
              pWVar3 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                       _Instance_k__BackingField;
              if (pWVar3 == (World_Characters_PlayerCharacter_o *)0x0) goto code_r0x000180699c3b;
              this->_healthAutoRefill = (pWVar3->fields).super._hpRegenerator;
              func_0x00018044ee10(&this->_healthAutoRefill);
            }
            pMVar2 = this->_healthAutoRefill;
            if (pMVar2 != (MoreMountains_TopDownEngine_HealthAutoRefill_o *)0x0) {
              pMVar4 = this->_healthAutoRefill;
              this->_originalDurationBetweenBursts =
                   (pMVar2->fields).DurationBetweenBursts;
              if (pMVar4 != (MoreMountains_TopDownEngine_HealthAutoRefill_o *)0x0) {
                pMVar13 = (pMVar4->fields).OnHealthRegenerated;
                pSVar14 = (System_Delegate_o *)
                          func_0x00018044fd60(
                                             MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_TypeInfo
                                             );
                Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                pMVar12 = (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o
                           *)System_Delegate__Remove
                                       ((System_Delegate_o *)pMVar13,pSVar14);
                pMVar13 = pMVar16;
                if (pMVar12 ==
                    (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)
                    0x0) {
                  (pMVar4->fields).OnHealthRegenerated =
                       (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *
                       )0x0;
                }
                else {
                  pMVar15 = pMVar16;
                  if (pMVar12->klass ==
                      MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_TypeInfo
                     ) {
                    pMVar15 = pMVar12;
                  }
                  if (pMVar15 ==
                      (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)
                      0x0) {
                    FUN_18044ee50(pMVar12);
                    pcVar5 = (code *)swi(3);
                    (*pcVar5)();
                    return;
                  }
                  (pMVar4->fields).OnHealthRegenerated = pMVar15;
                  if (pMVar12->klass ==
                      MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_TypeInfo
                     ) {
                    pMVar13 = pMVar12;
                  }
                  if (pMVar13 ==
                      (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)
                      0x0) {
                    FUN_18044ee50(pMVar12,
                                  MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_TypeInfo
                                 );
                    pcVar5 = (code *)swi(3);
                    (*pcVar5)();
                    return;
                  }
                }
                func_0x00018044ee10(&(pMVar4->fields).OnHealthRegenerated,pMVar13);
                pMVar2 = this->_healthAutoRefill;
                if (pMVar2 != (MoreMountains_TopDownEngine_HealthAutoRefill_o *)0x0) {
                  pMVar13 = (pMVar2->fields).OnHealthRegenerated;
                  pSVar14 = (System_Delegate_o *)
                            func_0x00018044fd60(
                                               MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_TypeInfo
                                               );
                  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                  pMVar13 = (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o
                             *)System_Delegate__Combine
                                         ((System_Delegate_o *)pMVar13,pSVar14);
                  if (pMVar13 ==
                      (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)
                      0x0) {
                    (pMVar2->fields).OnHealthRegenerated =
                         (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o
                          *)0x0;
                  }
                  else {
                    pMVar12 = pMVar16;
                    if (pMVar13->klass ==
                        MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_TypeInfo
                       ) {
                      pMVar12 = pMVar13;
                    }
                    if (pMVar12 ==
                        (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o
                         *)0x0) {
                      FUN_18044ee50(pMVar13);
                      pcVar5 = (code *)swi(3);
                      (*pcVar5)();
                      return;
                    }
                    (pMVar2->fields).OnHealthRegenerated = pMVar12;
                    if (pMVar13->klass ==
                        MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_TypeInfo
                       ) {
                      pMVar16 = pMVar13;
                    }
                    if (pMVar16 ==
                        (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o
                         *)0x0) {
                      FUN_18044ee50(pMVar13,
                                    MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_TypeInfo
                                   );
                      pcVar5 = (code *)swi(3);
                      (*pcVar5)();
                      return;
                    }
                  }
                  func_0x00018044ee10(&(pMVar2->fields).OnHealthRegenerated,pMVar16);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x000180699c3b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x699680


void World_Evolutions_Abilities_Passive_Virulent_EvoAbility__OnTookHit
               (World_Evolutions_Abilities_Passive_Virulent_EvoAbility_o *__this,
               MoreMountains_TopDownEngine_HitResponseInfo_o *hitResponseInfo,MethodInfo *method)

{
  MoreMountains_TopDownEngine_HealthAutoRefill_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  
  if ((hitResponseInfo->fields).DamageMode == 1) {
    pMVar1 = this->_healthAutoRefill;
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar3) {
      pMVar1 = this->_healthAutoRefill;
      if (pMVar1 == (MoreMountains_TopDownEngine_HealthAutoRefill_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      fVar4 = (pMVar1->fields).DurationBetweenBursts -
              this->_regenerationSpeedDecreasePerPoisonTick;
      fVar5 = 0.1;
      if (0.1 <= fVar4) {
        fVar5 = fVar4;
      }
      (pMVar1->fields).DurationBetweenBursts = fVar5;
    }
  }
  return;
}


// RVA 0x699660


void World_Evolutions_Abilities_Passive_Virulent_EvoAbility__OnHealthRegenerated
               (World_Evolutions_Abilities_Passive_Virulent_EvoAbility_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_HealthAutoRefill_o *pMVar1;
  code *pcVar2;
  
  pMVar1 = this->_healthAutoRefill;
  if (pMVar1 != (MoreMountains_TopDownEngine_HealthAutoRefill_o *)0x0) {
    (pMVar1->fields).DurationBetweenBursts = this->_originalDurationBetweenBursts;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x698fc0


void World_Evolutions_Abilities_Passive_Virulent_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Passive_Virulent_EvoAbility_o *__this,MethodInfo *method)

{
  float *pfVar1;
  MoreMountains_TopDownEngine_HealthAutoRefill_o *pMVar2;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_00;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  World_Characters_IStatCharacter_o *pWVar6;
  longlong lVar7;
  System_Delegate_o *pSVar8;
  System_Delegate_o *pSVar9;
  MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *pMVar10;
  World_Stats_PlayerStats_o *pWVar11;
  MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *pMVar12;
  undefined8 unaff_RDI;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde39d == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Virulent_EvoAbilityData>_DoResetToInitialLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Virulent_EvoAbilityData>_ResetStat__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Virulent_EvoAbilityData>_get_StatCharacter__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_TypeInfo
                 );
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_Virulent_EvoAbility_OnHealthRegenerated__
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Virulent_EvoAbility_OnTookHit__);
    cRam0000000184bde39d = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Virulent_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  pWVar6 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                     ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                      _Method_World_Evolutions_Abilities_AEvolutionAbility<Virulent_EvoAbilityData>_get_StatCharacter__
                     );
  if (pWVar6 != (World_Characters_IStatCharacter_o *)0x0) {
    lVar7 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,pWVar6);
    if (lVar7 != 0) {
      pSVar9 = *(System_Delegate_o **)(lVar7 + 0x158);
      pSVar8 = (System_Delegate_o *)
               func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
      System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
      pSVar9 = System_Delegate__Remove(pSVar9,pSVar8);
      if (pSVar9 == (System_Delegate_o *)0x0) {
        *(undefined8 *)(lVar7 + 0x158) = 0;
      }
      else {
        pSVar8 = (System_Delegate_o *)0x0;
        if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar9->klass ==
            MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
          pSVar8 = pSVar9;
        }
        if (pSVar8 == (System_Delegate_o *)0x0) {
          FUN_18044ee50(pSVar9);
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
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
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
      }
      func_0x00018044ee10(lVar7 + 0x158);
      pMVar2 = this->_healthAutoRefill;
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        pMVar2 = this->_healthAutoRefill;
        if (pMVar2 == (MoreMountains_TopDownEngine_HealthAutoRefill_o *)0x0)
        goto code_r0x00018069925c;
        pMVar10 = (pMVar2->fields).OnHealthRegenerated;
        pSVar9 = (System_Delegate_o *)
                 func_0x00018044fd60(
                                    MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_TypeInfo
                                    );
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        pMVar10 = (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)
                  System_Delegate__Remove((System_Delegate_o *)pMVar10,pSVar9);
        if (pMVar10 ==
            (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)0x0) {
          (pMVar2->fields).OnHealthRegenerated =
               (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)0x0;
          pMVar12 = (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)
                    0x0;
        }
        else {
          pMVar12 = (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)
                    0x0;
          if (pMVar10->klass ==
              MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_TypeInfo) {
            pMVar12 = pMVar10;
          }
          if (pMVar12 ==
              (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)0x0) {
            FUN_18044ee50(pMVar10);
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          (pMVar2->fields).OnHealthRegenerated = pMVar12;
          pMVar12 = (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)
                    0x0;
          if (pMVar10->klass ==
              MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_TypeInfo) {
            pMVar12 = pMVar10;
          }
          if (pMVar12 ==
              (MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_o *)0x0) {
            FUN_18044ee50(pMVar10,
                          MoreMountains_TopDownEngine_HealthAutoRefill_OnHealthRegeneratedDelegate_TypeInfo
                         );
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
        }
        func_0x00018044ee10(&(pMVar2->fields).OnHealthRegenerated,pMVar12);
        pMVar2 = this->_healthAutoRefill;
        if (pMVar2 == (MoreMountains_TopDownEngine_HealthAutoRefill_o *)0x0)
        goto code_r0x00018069925c;
        (pMVar2->fields).DurationBetweenBursts = this->_originalDurationBetweenBursts;
        this->_healthAutoRefill = (MoreMountains_TopDownEngine_HealthAutoRefill_o *)0x0;
        func_0x00018044ee10(&this->_healthAutoRefill,0);
      }
      pWVar11 = World_Stats_PlayerStats__get_Instance();
      if (pWVar11 != (World_Stats_PlayerStats_o *)0x0) {
        World_Evolutions_Abilities_AEvolutionAbility<object>__ResetStat
                  ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                   (pWVar11->fields).super.PoisonDamageMultiplier,
                   &this->_poisonDamageChangedSoFar,
                   _Method_World_Evolutions_Abilities_AEvolutionAbility<Virulent_EvoAbilityData>_ResetStat__
                  );
        pfVar1 = &this->_poisonTickSpeedChangedSoFar;
        __this_00 = (pWVar11->fields).super.PoisonTicksSpeedModifier;
        cVar5 = FUN_18058b250(*pfVar1,0,0,
                              _Method_World_Evolutions_Abilities_AEvolutionAbility<Virulent_EvoAbilityData>_ResetStat__
                              ,unaff_RDI);
        if (cVar5 == '\0') {
          if (__this_00 == (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
            /*NullRef*/ THROW();
            return;
          }
          World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                    (__this_00,(__this_00->fields)._currentPercentageValue - *pfVar1);
          *pfVar1 = 0.0;
        }
        return;
      }
    }
  }
code_r0x00018069925c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x699ca0


void World_Evolutions_Abilities_Passive_Virulent_EvoAbility___ctor
               (World_Evolutions_Abilities_Passive_Virulent_EvoAbility_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde39e == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_APassiveEvolutionAbility<Virulent_EvoAbilityData>__ctor__
                 );
    cRam0000000184bde39e = '\x01';
  }
  return;
}


