// RVA 0x67afa0


int32_t World_Evolutions_Abilities_Passive_Hyperkeratosis_EvoAbility__get_EvolutionAbilityId
                  (World_Evolutions_Abilities_Passive_Hyperkeratosis_EvoAbility_o *__this,
                  MethodInfo *method)

{
  return 0x4b4;
}


// RVA 0x67acd0


void World_Evolutions_Abilities_Passive_Hyperkeratosis_EvoAbility__OnDestroy
               (World_Evolutions_Abilities_Passive_Hyperkeratosis_EvoAbility_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  World_Characters_IStatCharacter_o *pWVar2;
  longlong lVar3;
  System_Delegate_o *pSVar4;
  System_Delegate_o *pSVar5;
  
  if (cRam0000000184bde2c0 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Hyperkeratosis_EvoAbilityData>_OnDestroy__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Hyperkeratosis_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Hyperkeratosis_EvoAbilityData>_get_StatCharacter__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_Hyperkeratosis_EvoAbility_OnHealthChanged__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_TypeInfo);
    cRam0000000184bde2c0 = '\x01';
  }
  World_Evolutions_Abilities_AEvolutionAbility<object>__OnDestroy
            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Hyperkeratosis_EvoAbilityData>_OnDestroy__
            );
  if ((this->super.super._CurrentLevel_k__BackingField < 1) ||
     (pWVar2 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                         ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                          _Method_World_Evolutions_Abilities_AEvolutionAbility<Hyperkeratosis_EvoAbilityData>_get_StatCharacter__
                         ), pWVar2 == (World_Characters_IStatCharacter_o *)0x0)) {
    return;
  }
  pWVar2 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                     ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                      _Method_World_Evolutions_Abilities_AEvolutionAbility<Hyperkeratosis_EvoAbilityData>_get_StatCharacter__
                     );
  if ((pWVar2 == (World_Characters_IStatCharacter_o *)0x0) ||
     (lVar3 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,pWVar2), lVar3 == 0)) {
    /*NullRef*/ THROW();
    return;
  }
  pSVar5 = *(System_Delegate_o **)(lVar3 + 0x170);
  pSVar4 = (System_Delegate_o *)
           func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_TypeInfo);
  System_Threading_ParameterizedThreadStart___ctor();
  pSVar5 = System_Delegate__Remove(pSVar5,pSVar4);
  if (pSVar5 == (System_Delegate_o *)0x0) {
    *(undefined8 *)(lVar3 + 0x170) = 0;
  }
  else {
    pSVar4 = (System_Delegate_o *)0x0;
    if ((MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_c *)pSVar5->klass ==
        MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_TypeInfo) {
      pSVar4 = pSVar5;
    }
    if (pSVar4 == (System_Delegate_o *)0x0) {
      FUN_18044ee50(pSVar5,MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_TypeInfo);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    *(System_Delegate_o **)(lVar3 + 0x170) = pSVar4;
    pSVar4 = (System_Delegate_o *)0x0;
    if ((MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_c *)pSVar5->klass ==
        MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_TypeInfo) {
      pSVar4 = pSVar5;
    }
    if (pSVar4 == (System_Delegate_o *)0x0) {
      FUN_18044ee50(pSVar5,MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_TypeInfo);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  func_0x00018044ee10(lVar3 + 0x170);
  return;
}


// RVA 0x67aac0


void World_Evolutions_Abilities_Passive_Hyperkeratosis_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Passive_Hyperkeratosis_EvoAbility_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  code *pcVar2;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar3;
  World_Evolutions_Abilities_Attacks_IntDataWrapper_o WVar4;
  World_Characters_IStatCharacter_o *pWVar5;
  longlong lVar6;
  System_Delegate_o *pSVar7;
  System_Delegate_o *pSVar8;
  undefined4 in_register_00000014;
  
  if (cRam0000000184bde2c1 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Hyperkeratosis_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                  ,CONCAT44(in_register_00000014,levelUpRarity));
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Hyperkeratosis_EvoAbilityData>_GetValueForCurrentLevel<IntDataWrapper__IntDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Hyperkeratosis_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Hyperkeratosis_EvoAbilityData>_get_StatCharacter__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_Hyperkeratosis_EvoAbility_OnHealthChanged__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_TypeInfo);
    cRam0000000184bde2c1 = '\x01';
  }
  if (this->super.super._CurrentLevel_k__BackingField == 1) {
    pWVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                       ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                        _Method_World_Evolutions_Abilities_AEvolutionAbility<Hyperkeratosis_EvoAbilityData>_get_StatCharacter__
                       );
    if (pWVar5 == (World_Characters_IStatCharacter_o *)0x0) goto code_r0x00018067acb4;
    lVar6 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,pWVar5);
    if (lVar6 == 0) goto code_r0x00018067acb4;
    pSVar8 = *(System_Delegate_o **)(lVar6 + 0x170);
    pSVar7 = (System_Delegate_o *)
             func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_TypeInfo
                                );
    System_Threading_ParameterizedThreadStart___ctor();
    pSVar8 = System_Delegate__Combine(pSVar8,pSVar7);
    if (pSVar8 == (System_Delegate_o *)0x0) {
      *(undefined8 *)(lVar6 + 0x170) = 0;
      pSVar7 = (System_Delegate_o *)0x0;
    }
    else {
      pSVar7 = (System_Delegate_o *)0x0;
      if ((MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_c *)pSVar8->klass ==
          MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_TypeInfo) {
        pSVar7 = pSVar8;
      }
      if (pSVar7 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar8);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      *(System_Delegate_o **)(lVar6 + 0x170) = pSVar7;
      pSVar7 = (System_Delegate_o *)0x0;
      if ((MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_c *)pSVar8->klass ==
          MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_TypeInfo) {
        pSVar7 = pSVar8;
      }
      if (pSVar7 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar8,MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_TypeInfo);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    func_0x00018044ee10(lVar6 + 0x170,pSVar7);
    pWVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                       ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                        _Method_World_Evolutions_Abilities_AEvolutionAbility<Hyperkeratosis_EvoAbilityData>_get_StatCharacter__
                       );
    if (pWVar5 == (World_Characters_IStatCharacter_o *)0x0) goto code_r0x00018067acb4;
    lVar6 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,pWVar5);
    if (lVar6 == 0) goto code_r0x00018067acb4;
    this->_lastPlayerHealth = *(float *)(lVar6 + 0x30);
  }
  pIVar1 = this->super.super._evolutionAbilityData;
  if (pIVar1 != (Il2CppObject *)0x0) {
    WVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar1[2].klass,
                       (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Hyperkeratosis_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                      );
    pIVar1 = this->super.super._evolutionAbilityData;
    this->_maxHpIncrease = (float)WVar3.fields.Value;
    if (pIVar1 != (Il2CppObject *)0x0) {
      WVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<IntDataWrapper__object>
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         (System_Object_array *)pIVar1[2].monitor,
                         (World_Evolutions_Abilities_Attacks_IntDataWrapper_o)0x0,
                         (System_Nullable_ERarity__o)0x0,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<Hyperkeratosis_EvoAbilityData>_GetValueForCurrentLevel<IntDataWrapper__IntDataRarityMappings>__
                        );
      this->_hpHealedBonusInterval = (int32_t)WVar4.fields.Value;
      return;
    }
  }
code_r0x00018067acb4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x67ae70


void World_Evolutions_Abilities_Passive_Hyperkeratosis_EvoAbility__OnHealthChanged
               (World_Evolutions_Abilities_Passive_Hyperkeratosis_EvoAbility_o *__this,
               MoreMountains_TopDownEngine_Health_o *affectedHealth,MethodInfo *method)

{
  float fVar1;
  World_Stats_StatValueTypes_HybridStatValue_o *__this_00;
  code *pcVar2;
  World_Characters_IStatCharacter_o *pWVar3;
  longlong lVar4;
  World_Stats_PlayerStats_o *pWVar5;
  float fVar6;
  
  if (cRam0000000184bde2c2 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Hyperkeratosis_EvoAbilityData>_get_StatCharacter__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    cRam0000000184bde2c2 = '\x01';
  }
  pWVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                     ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                      _Method_World_Evolutions_Abilities_AEvolutionAbility<Hyperkeratosis_EvoAbilityData>_get_StatCharacter__
                     );
  if (pWVar3 != (World_Characters_IStatCharacter_o *)0x0) {
    lVar4 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo);
    if (lVar4 != 0) {
      fVar1 = *(float *)(lVar4 + 0x30);
      fVar6 = fVar1 - this->_lastPlayerHealth;
      if (0.0 < fVar6) {
        fVar6 = fVar6 + this->_hpHealed;
        this->_hpHealed = fVar6;
        if ((float)this->_hpHealedBonusInterval <= fVar6) {
          this->_hpHealed = fVar6 - (float)this->_hpHealedBonusInterval;
          pWVar5 = World_Stats_PlayerStats__get_Instance();
          if ((pWVar5 == (World_Stats_PlayerStats_o *)0x0) ||
             (__this_00 = (pWVar5->fields).super.MaxHp,
             __this_00 == (World_Stats_StatValueTypes_HybridStatValue_o *)0x0))
          goto code_r0x00018067af4b;
          World_Stats_StatValueTypes_HybridStatValue__set_FlatValue
                    (__this_00,
                     (__this_00->fields)._currentFlatValue + this->_maxHpIncrease);
        }
      }
      this->_lastPlayerHealth = fVar1;
      return;
    }
  }
code_r0x00018067af4b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x67aa60


void World_Evolutions_Abilities_Passive_Hyperkeratosis_EvoAbility__GrantHpBonus
               (World_Evolutions_Abilities_Passive_Hyperkeratosis_EvoAbility_o *__this,
               MethodInfo *method)

{
  bool bVar1;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  SafeVector2_o *pSVar2;
  Helpers_Events_Event_o *__this_01;
  World_Stats_StatValueTypes_HybridStatValue_o *pWVar3;
  code *pcVar4;
  char cVar5;
  World_Stats_PlayerStats_o *pWVar6;
  float extraout_XMM0_Da;
  float fVar7;
  float fVar8;
  
  this->_hpHealed =
       this->_hpHealed - (float)this->_hpHealedBonusInterval;
  pWVar6 = World_Stats_PlayerStats__get_Instance();
  if ((pWVar6 != (World_Stats_PlayerStats_o *)0x0) &&
     (pWVar3 = (pWVar6->fields).super.MaxHp,
     pWVar3 != (World_Stats_StatValueTypes_HybridStatValue_o *)0x0)) {
    fVar8 = (pWVar3->fields)._currentFlatValue;
    fVar7 = this->_maxHpIncrease;
    __this_00 = (MoreMountains_InventoryEngine_Inventory_o *)
                (pWVar3->fields).super.super._multiplierModifier;
    fVar8 = (fVar8 + fVar7) - (pWVar3->fields)._currentFlatValue;
    if (__this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      fVar8 = extraout_XMM0_Da * fVar8;
    }
    bVar1 = (pWVar3->fields).super.super._ShouldEnforceRangeLimits_k__BackingField;
    fVar8 = fVar8 + (pWVar3->fields)._currentFlatValue;
    (pWVar3->fields)._currentFlatValue = fVar8;
    if (bVar1 != false) {
      pSVar2 = (pWVar3->fields)._minMaxRange;
      if (pSVar2 == (SafeVector2_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      fVar7 = (pSVar2->fields).x;
      if ((fVar7 <= fVar8) && (fVar7 = (pSVar2->fields).y, fVar8 <= fVar7)) {
        fVar7 = fVar8;
      }
      (pWVar3->fields)._currentFlatValue = fVar7;
    }
    cVar5 = FUN_18058b250();
    if ((cVar5 == '\0') &&
       (__this_01 = (pWVar3->fields).super.super.OnChanged,
       __this_01 != (Helpers_Events_Event_o *)0x0)) {
      Helpers_Events_Event__Invoke(__this_01);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x67a910


void World_Evolutions_Abilities_Passive_Hyperkeratosis_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Passive_Hyperkeratosis_EvoAbility_o *__this,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  code *pcVar3;
  World_Characters_IStatCharacter_o *pWVar4;
  longlong lVar5;
  System_Delegate_o *pSVar6;
  System_Delegate_o *pSVar7;
  ulonglong uVar8;
  bool bVar9;
  
  if (cRam0000000184bde2c3 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Hyperkeratosis_EvoAbilityData>_get_StatCharacter__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_Hyperkeratosis_EvoAbility_OnHealthChanged__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_TypeInfo);
    cRam0000000184bde2c3 = '\x01';
  }
  pWVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                     ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                      _Method_World_Evolutions_Abilities_AEvolutionAbility<Hyperkeratosis_EvoAbilityData>_get_StatCharacter__
                     );
  if ((pWVar4 == (World_Characters_IStatCharacter_o *)0x0) ||
     (lVar5 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,pWVar4), lVar5 == 0)) {
    /*NullRef*/ THROW();
    return;
  }
  pSVar7 = *(System_Delegate_o **)(lVar5 + 0x170);
  pSVar6 = (System_Delegate_o *)
           func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_TypeInfo);
  System_Threading_ParameterizedThreadStart___ctor();
  pSVar7 = System_Delegate__Remove(pSVar7,pSVar6);
  if (pSVar7 == (System_Delegate_o *)0x0) {
    *(undefined8 *)(lVar5 + 0x170) = 0;
  }
  else {
    pSVar6 = (System_Delegate_o *)0x0;
    if ((MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_c *)pSVar7->klass ==
        MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_TypeInfo) {
      pSVar6 = pSVar7;
    }
    if (pSVar6 == (System_Delegate_o *)0x0) {
      FUN_18044ee50(pSVar7,MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_TypeInfo);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    *(System_Delegate_o **)(lVar5 + 0x170) = pSVar6;
    pSVar6 = (System_Delegate_o *)0x0;
    if ((MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_c *)pSVar7->klass ==
        MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_TypeInfo) {
      pSVar6 = pSVar7;
    }
    if (pSVar6 == (System_Delegate_o *)0x0) {
      FUN_18044ee50(pSVar7,MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_TypeInfo);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  if (_DAT_184bfa5b8 != 0) {
    uVar8 = (ulonglong)((uint)(lVar5 + 0x170U >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar8 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar8 * 8 + 0x184c42760);
      LOCK();
      bVar9 = uVar2 == *puVar1;
      if (bVar9) {
        *puVar1 = uVar2 | 1L << ((uint)(lVar5 + 0x170U >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar9);
  }
  return;
}


// RVA 0x67af60


void World_Evolutions_Abilities_Passive_Hyperkeratosis_EvoAbility___ctor
               (World_Evolutions_Abilities_Passive_Hyperkeratosis_EvoAbility_o *__this,
               MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde2c4 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_APassiveEvolutionAbility<Hyperkeratosis_EvoAbilityData>__ctor__
                 );
    cRam0000000184bde2c4 = '\x01';
  }
  return;
}


