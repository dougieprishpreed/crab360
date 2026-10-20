// RVA 0x691200


int32_t World_Evolutions_Abilities_Passive_Ruminant_EvoAbility__get_EvolutionAbilityId
                  (World_Evolutions_Abilities_Passive_Ruminant_EvoAbility_o *__this,
                  MethodInfo *method)

{
  return 0x312;
}


// RVA 0x690cc0


void World_Evolutions_Abilities_Passive_Ruminant_EvoAbility__OnDestroy
               (World_Evolutions_Abilities_Passive_Ruminant_EvoAbility_o *__this,MethodInfo *method)

{
  EvolutionHandler_o *pEVar1;
  code *pcVar2;
  longlong lVar3;
  System_Delegate_o *pSVar4;
  System_Delegate_o *pSVar5;
  
  if (cRam0000000184bde338 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Ruminant_EvoAbilityData>_OnDestroy__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Ruminant_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Ruminant_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Ruminant_EvoAbility_OnTookHit__);
    cRam0000000184bde338 = '\x01';
  }
  World_Evolutions_Abilities_AEvolutionAbility<object>__OnDestroy
            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Ruminant_EvoAbilityData>_OnDestroy__
            );
  if (0 < this->super.super._CurrentLevel_k__BackingField) {
    pEVar1 = this->super.super._evolutionHandler;
    if (pEVar1 == (EvolutionHandler_o *)0x0) {
DAT_180690e22:
      /*NullRef*/ THROW();
      return;
    }
    if ((pEVar1->fields)._StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0)
    {
      lVar3 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,
                            (pEVar1->fields)._StatCharacter_k__BackingField);
      if (lVar3 == 0) goto DAT_180690e22;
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


// RVA 0x690fe0


void World_Evolutions_Abilities_Passive_Ruminant_EvoAbility__Update
               (World_Evolutions_Abilities_Passive_Ruminant_EvoAbility_o *__this,MethodInfo *method)

{
  float *pfVar1;
  EvolutionHandler_o *pEVar2;
  World_Characters_IStatCharacter_o *pWVar3;
  World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this_00;
  Il2CppObject *pIVar4;
  MoreMountains_InventoryEngine_Inventory_o *__this_01;
  code *pcVar5;
  int32_t iVar6;
  World_WorldStats_o *pWVar7;
  World_Stats_PlayerStats_o *pWVar8;
  bool bVar9;
  float fVar10;
  float extraout_XMM0_Da;
  float fVar11;
  
  if (cRam0000000184bde339 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Ruminant_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Ruminant_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata();
    cRam0000000184bde339 = '\x01';
  }
  if (0 < this->super.super._CurrentLevel_k__BackingField) {
    fVar10 = UnityEngine_Time__get_time();
    fVar11 = (fVar10 - this->_timeLastProgressGained) / this->_abilityCooldown
    ;
    if (fVar11 < 0.0) {
      fVar11 = 0.0;
    }
    else if (1.0 < fVar11) {
      fVar11 = 1.0;
    }
    pEVar2 = this->super.super._evolutionHandler;
    if ((pEVar2 == (EvolutionHandler_o *)0x0) ||
       (pWVar3 = (pEVar2->fields)._StatCharacter_k__BackingField,
       pWVar3 == (World_Characters_IStatCharacter_o *)0x0)) goto DAT_1806911b0;
    FUN_180006be0(0x15,World_Characters_IStatCharacter_TypeInfo,pWVar3,5,fVar11);
    pfVar1 = &this->_timeUntilProgressIncrease;
    if (*pfVar1 <= fVar10 && fVar10 != *pfVar1) {
      bVar9 = cRam0000000184bde33a == '\0';
      this->_canGainProgress = true;
      if (bVar9) {
        il2cpp_init_metadata(&
                      Method_World_Evolutions_Abilities_AEvolutionAbility<Ruminant_EvoAbilityData>_get_EvolutionHandler__
                     );
        il2cpp_init_metadata();
        cRam0000000184bde33a = '\x01';
      }
      if (this->_canGainProgress != false) {
        this->_canGainProgress = false;
        fVar10 = UnityEngine_Time__get_time();
        this->_timeLastProgressGained = fVar10;
        this->_timeUntilProgressIncrease = fVar10 + this->_abilityCooldown;
        pWVar7 = World_WorldStats__get_Instance();
        if ((pWVar7 != (World_WorldStats_o *)0x0) &&
           (__this_00 = (pWVar7->fields)._CurrentAffinityPoints_k__BackingField,
           __this_00 != (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0)) {
          iVar6 = World_Evolutions_Affinities_AffinityPointsSnapshot__GetAffinityScore
                            (__this_00,2);
          pIVar4 = this->super.super._evolutionAbilityData;
          if (pIVar4 != (Il2CppObject *)0x0) {
            if (*(char *)&pIVar4[3].monitor == '\0') {
              fVar10 = 0.0;
            }
            else {
              pWVar8 = World_Stats_PlayerStats__get_Instance();
              if ((pWVar8 == (World_Stats_PlayerStats_o *)0x0) ||
                 (__this_01 = (MoreMountains_InventoryEngine_Inventory_o *)
                              (pWVar8->fields).VegetationFoodContributionMultiplier,
                 __this_01 == (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto DAT_1806911b0;
              World_Stats_StatValueTypes_AStatValue<int>__get_Value
                        (__this_01,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__)
              ;
              fVar10 = extraout_XMM0_Da;
            }
            fVar10 = (float)iVar6 * this->_affinityMultiplierProgressIncrease *
                     (fVar10 + 1.0);
            if (fVar10 <= 0.0) {
              return;
            }
            pEVar2 = this->super.super._evolutionHandler;
            if (pEVar2 != (EvolutionHandler_o *)0x0) {
              EvolutionHandler__AddEvolutionPoints(pEVar2,fVar10,true);
              return;
            }
          }
        }
DAT_1806911b0:
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  return;
}


// RVA 0x690980


void World_Evolutions_Abilities_Passive_Ruminant_EvoAbility__GainProgress
               (World_Evolutions_Abilities_Passive_Ruminant_EvoAbility_o *__this,MethodInfo *method)

{
  World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this_00;
  Il2CppObject *pIVar1;
  MoreMountains_InventoryEngine_Inventory_o *__this_01;
  EvolutionHandler_o *__this_02;
  code *pcVar2;
  int32_t iVar3;
  World_WorldStats_o *pWVar4;
  World_Stats_PlayerStats_o *pWVar5;
  float fVar6;
  float extraout_XMM0_Da;
  
  if (cRam0000000184bde33a == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Ruminant_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata();
    cRam0000000184bde33a = '\x01';
  }
  if (this->_canGainProgress == false) {
    return;
  }
  this->_canGainProgress = false;
  fVar6 = UnityEngine_Time__get_time();
  this->_timeLastProgressGained = fVar6;
  this->_timeUntilProgressIncrease = fVar6 + this->_abilityCooldown;
  pWVar4 = World_WorldStats__get_Instance();
  if ((pWVar4 != (World_WorldStats_o *)0x0) &&
     (__this_00 = (pWVar4->fields)._CurrentAffinityPoints_k__BackingField,
     __this_00 != (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0)) {
    iVar3 = World_Evolutions_Affinities_AffinityPointsSnapshot__GetAffinityScore
                      (__this_00,2);
    pIVar1 = this->super.super._evolutionAbilityData;
    if (pIVar1 != (Il2CppObject *)0x0) {
      if (*(char *)&pIVar1[3].monitor == '\0') {
        fVar6 = 0.0;
      }
      else {
        pWVar5 = World_Stats_PlayerStats__get_Instance();
        if ((pWVar5 == (World_Stats_PlayerStats_o *)0x0) ||
           (__this_01 = (MoreMountains_InventoryEngine_Inventory_o *)
                        (pWVar5->fields).VegetationFoodContributionMultiplier,
           __this_01 == (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto DAT_180690a8a;
        World_Stats_StatValueTypes_AStatValue<int>__get_Value
                  (__this_01,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
        fVar6 = extraout_XMM0_Da;
      }
      fVar6 = (float)iVar3 * this->_affinityMultiplierProgressIncrease * (fVar6 + 1.0);
      if (0.0 < fVar6) {
        __this_02 = this->super.super._evolutionHandler;
        if (__this_02 == (EvolutionHandler_o *)0x0) goto DAT_180690a8a;
        EvolutionHandler__AddEvolutionPoints(__this_02,fVar6,true);
      }
      return;
    }
  }
DAT_180690a8a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x690a90


void World_Evolutions_Abilities_Passive_Ruminant_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Passive_Ruminant_EvoAbility_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  float fVar1;
  EvolutionHandler_o *pEVar2;
  Il2CppObject *pIVar3;
  code *pcVar4;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar5;
  longlong lVar6;
  System_Delegate_o *pSVar7;
  System_Delegate_o *pSVar8;
  undefined4 in_register_00000014;
  float fVar9;
  
  if (cRam0000000184bde33b == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Ruminant_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                  ,CONCAT44(in_register_00000014,levelUpRarity));
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Ruminant_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Ruminant_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Ruminant_EvoAbility_OnTookHit__);
    cRam0000000184bde33b = '\x01';
  }
  if (this->super.super._CurrentLevel_k__BackingField == 1) {
    pEVar2 = this->super.super._evolutionHandler;
    if ((pEVar2 == (EvolutionHandler_o *)0x0) ||
       ((pEVar2->fields)._StatCharacter_k__BackingField == (World_Characters_IStatCharacter_o *)0x0)
       ) goto code_r0x000180690c9b;
    lVar6 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo);
    if (lVar6 == 0) goto code_r0x000180690c9b;
    pSVar8 = *(System_Delegate_o **)(lVar6 + 0x158);
    pSVar7 = (System_Delegate_o *)
             func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
    pSVar8 = System_Delegate__Combine(pSVar8,pSVar7);
    if (pSVar8 == (System_Delegate_o *)0x0) {
      *(undefined8 *)(lVar6 + 0x158) = 0;
      pSVar7 = (System_Delegate_o *)0x0;
    }
    else {
      pSVar7 = (System_Delegate_o *)0x0;
      if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar8->klass ==
          MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
        pSVar7 = pSVar8;
      }
      if (pSVar7 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar8);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      *(System_Delegate_o **)(lVar6 + 0x158) = pSVar7;
      pSVar7 = (System_Delegate_o *)0x0;
      if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar8->klass ==
          MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
        pSVar7 = pSVar8;
      }
      if (pSVar7 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar8,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
    }
    func_0x00018044ee10(lVar6 + 0x158,pSVar7);
  }
  pIVar3 = this->super.super._evolutionAbilityData;
  if (pIVar3 != (Il2CppObject *)0x0) {
    WVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar3[2].klass,
                       (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Ruminant_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                      );
    pIVar3 = this->super.super._evolutionAbilityData;
    this->_affinityMultiplierProgressIncrease = (float)WVar5.fields.Value;
    if (pIVar3 != (Il2CppObject *)0x0) {
      WVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         (System_Object_array *)pIVar3[2].monitor,
                         (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                         (System_Nullable_ERarity__o)0x0,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<Ruminant_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                        );
      pIVar3 = this->super.super._evolutionAbilityData;
      this->_abilityCooldown = (float)WVar5.fields.Value;
      if (pIVar3 != (Il2CppObject *)0x0) {
        WVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                          ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                           (System_Object_array *)pIVar3[3].klass,
                           (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                           (System_Nullable_ERarity__o)0x0,
                           _Method_World_Evolutions_Abilities_AEvolutionAbility<Ruminant_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                          );
        this->_cooldownOnHit = (float)WVar5.fields.Value;
        fVar9 = UnityEngine_Time__get_time();
        fVar9 = fVar9 + this->_abilityCooldown;
        if ((this->super.super._CurrentLevel_k__BackingField != 1) &&
           (fVar1 = this->_timeUntilProgressIncrease, fVar1 <= fVar9)) {
          fVar9 = fVar1;
        }
        this->_timeUntilProgressIncrease = fVar9;
        return;
      }
    }
  }
code_r0x000180690c9b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x690e40


void World_Evolutions_Abilities_Passive_Ruminant_EvoAbility__OnTookHit
               (World_Evolutions_Abilities_Passive_Ruminant_EvoAbility_o *__this,
               MoreMountains_TopDownEngine_HitResponseInfo_o *hitResponseInfo,MethodInfo *method)

{
  EvolutionHandler_o *pEVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *pUVar4;
  UnityEngine_Object_o *y;
  float fVar5;
  World_Characters_IAttackableEntity_o *pWStackX_10;
  
  if (cRam0000000184bde33c == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Ruminant_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IAttackableEntity_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde33c = '\x01';
  }
  pUVar4 = (UnityEngine_Object_o *)(hitResponseInfo->fields).Instigator;
  pWStackX_10 = (World_Characters_IAttackableEntity_o *)0x0;
  bVar3 = UnityEngine_Object__op_Equality(pUVar4,(UnityEngine_Object_o *)0x0);
  if (((!bVar3) && ((hitResponseInfo->fields).DidAvoidDamage == bVar3)) &&
     ((hitResponseInfo->fields).DamageMode != 1)) {
    bVar3 = GameObjectExtensions__TryGetIAttackableEntity
                      ((UnityEngine_GameObject_o *)pUVar4,&pWStackX_10);
    if (bVar3) {
      if (pWStackX_10 == (World_Characters_IAttackableEntity_o *)0x0) {
code_r0x000180690fd8:
        /*NullRef*/ THROW();
        return;
      }
      pUVar4 = (UnityEngine_Object_o *)FUN_180003600(0xb);
      bVar3 = UnityEngine_Object__op_Equality(pUVar4,(UnityEngine_Object_o *)0x0);
      if (!bVar3) {
        pEVar1 = this->super.super._evolutionHandler;
        if ((pEVar1 == (EvolutionHandler_o *)0x0) ||
           ((pEVar1->fields)._StatCharacter_k__BackingField ==
            (World_Characters_IStatCharacter_o *)0x0)) goto code_r0x000180690fd8;
        y = (UnityEngine_Object_o *)FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo);
        bVar3 = UnityEngine_Object__op_Equality(pUVar4,y);
        if (!bVar3) {
          this->_canGainProgress = bVar3;
          fVar5 = UnityEngine_Time__get_time();
          this->_timeLastProgressGained = fVar5;
          this->_timeUntilProgressIncrease = fVar5 + this->_abilityCooldown;
        }
      }
    }
  }
  return;
}


// RVA 0x6907e0


void World_Evolutions_Abilities_Passive_Ruminant_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Passive_Ruminant_EvoAbility_o *__this,MethodInfo *method)

{
  EvolutionHandler_o *pEVar1;
  World_Characters_IStatCharacter_o *pWVar2;
  code *pcVar3;
  longlong lVar4;
  System_Delegate_o *pSVar5;
  System_Delegate_o *pSVar6;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde33d == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Ruminant_EvoAbilityData>_DoResetToInitialLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Ruminant_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Ruminant_EvoAbility_OnTookHit__);
    cRam0000000184bde33d = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Ruminant_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  pEVar1 = this->super.super._evolutionHandler;
  if ((pEVar1 != (EvolutionHandler_o *)0x0) &&
     (pWVar2 = (pEVar1->fields)._StatCharacter_k__BackingField,
     pWVar2 != (World_Characters_IStatCharacter_o *)0x0)) {
    FUN_180004190(0x17,World_Characters_IStatCharacter_TypeInfo,pWVar2,5);
    pEVar1 = this->super.super._evolutionHandler;
    if (pEVar1 != (EvolutionHandler_o *)0x0) {
      if ((pEVar1->fields)._StatCharacter_k__BackingField !=
          (World_Characters_IStatCharacter_o *)0x0) {
        lVar4 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,
                              (pEVar1->fields)._StatCharacter_k__BackingField);
        if (lVar4 == 0) goto code_r0x000180690960;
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
      }
      return;
    }
  }
code_r0x000180690960:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6911c0


void World_Evolutions_Abilities_Passive_Ruminant_EvoAbility___ctor
               (World_Evolutions_Abilities_Passive_Ruminant_EvoAbility_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde33e == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_APassiveEvolutionAbility<Ruminant_EvoAbilityData>__ctor__
                 );
    cRam0000000184bde33e = '\x01';
  }
  return;
}


