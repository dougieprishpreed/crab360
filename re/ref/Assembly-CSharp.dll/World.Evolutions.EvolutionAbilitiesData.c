// RVA 0x643960


World_Evolutions_EvolutionAbilitiesData_o *
World_Evolutions_EvolutionAbilitiesData__get_Instance(MethodInfo *method)

{
  code *pcVar1;
  GlobalGameDataHolder_o *pGVar2;
  World_Evolutions_EvolutionAbilitiesData_o *pWVar3;
  
  pGVar2 = GlobalGameDataHolder__get_Instance();
  if (pGVar2 != (GlobalGameDataHolder_o *)0x0) {
    return (pGVar2->fields)._evolutionAbilitiesData;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pWVar3 = (World_Evolutions_EvolutionAbilitiesData_o *)(*pcVar1)();
  return pWVar3;
}


// RVA 0x643620


int32_t World_Evolutions_EvolutionAbilitiesData__GetPointsNeededToLevelUp
                  (World_Evolutions_EvolutionAbilitiesData_o *__this,int32_t evolutionLevel,
                  bool applyDiscounts,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  World_Evolutions_EvolutionAbilitiesData_EvolutionLevelData_array *pWVar3;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  World_WorldStats_o *pWVar7;
  World_Stats_PlayerStats_o *pWVar8;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  System_String_o *pSVar9;
  undefined8 uVar10;
  System_ArgumentException_o *__this_01;
  UnityEngine_AnimationCurve_o *__this_02;
  int iVar11;
  longlong lVar12;
  float fVar13;
  float extraout_XMM0_Da;
  int32_t aiStackX_8 [2];
  UnityEngine_AnimationCurve_o *apUStack_18 [2];
  
  lVar12 = (longlong)evolutionLevel;
  apUStack_18[0] = (UnityEngine_AnimationCurve_o *)0x0;
  bVar5 = RemoteConfigManager__TryGetGlobalXpOverride(apUStack_18);
  __this_02 = apUStack_18[0];
  if (!bVar5) {
    __this_02 = this->_evoPointsCurve;
  }
  if (this->_determineEvolutionPointsViaCurve == false) {
    if (evolutionLevel < 0) {
      arg0 = System_Object__GetType((Il2CppObject *)__this);
      aiStackX_8[0] = evolutionLevel;
      arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_8);
      pSVar9 = (System_String_o *)
               func_0x00018044faf0(&Str___0___Must_be_level_0_or_greater___1__is_invalid);
      pSVar9 = System_String__Format(pSVar9,(Il2CppObject *)arg0,arg1);
      uVar10 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
      __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar10);
      System_ArgumentException___ctor(__this_01,pSVar9);
      uVar10 = func_0x00018044faf0(&
                                   Method_World_Evolutions_EvolutionAbilitiesData_GetEvolutionDataForLevel__
                                  );
      FUN_18044fd80(__this_01,uVar10);
      pcVar4 = (code *)swi(3);
      iVar6 = (*pcVar4)();
      return iVar6;
    }
    pWVar3 = this->_evolutionLevels;
    if (pWVar3 == (World_Evolutions_EvolutionAbilitiesData_EvolutionLevelData_array *)0x0)
    goto LAB_1806437bc;
    uVar1 = (uint)pWVar3->max_length;
    if (evolutionLevel < (int)uVar1) {
      if (uVar1 <= (uint)evolutionLevel) {
LAB_1806437c2:
        /*IndexOutOfRange*/ THROW();
        return iVar6;
      }
    }
    else {
      lVar12 = (longlong)(int)pWVar3->max_length + -1;
      if ((uint)pWVar3->max_length <= (uint)lVar12) goto LAB_1806437c2;
    }
    if ((pWVar3 == (World_Evolutions_EvolutionAbilitiesData_EvolutionLevelData_array *)0x0) ||
       (pWVar3->m_Items[lVar12] ==
        (World_Evolutions_EvolutionAbilitiesData_EvolutionLevelData_o *)0x0)) goto LAB_1806437bc;
    iVar2 = (int)pWVar3->max_length;
    iVar11 = (pWVar3->m_Items[lVar12]->fields)._totalNumPointsNeededForCurrentLevel;
    if ((iVar2 <= evolutionLevel) &&
       ((iVar11 = iVar11 + ((evolutionLevel - iVar2) + 1) *
                           this->_additionalXpNeededPerFutureLevel,
        this->_hasMaximumXpPerLevelLimit != false &&
        (iVar2 = this->_maximumXpPerLevelLimit, iVar2 <= iVar11)))) {
      iVar11 = iVar2;
    }
  }
  else {
    if (__this_02 == (UnityEngine_AnimationCurve_o *)0x0) goto LAB_1806437bc;
    fVar13 = UnityEngine_AnimationCurve__Evaluate(__this_02,(float)evolutionLevel)
    ;
    iVar11 = (int)fVar13;
  }
  pWVar7 = World_WorldStats__get_Instance();
  if (pWVar7 == (World_WorldStats_o *)0x0) {
LAB_1806437bc:
    /*NullRef*/ THROW();
    return iVar6;
  }
  if ((pWVar7->fields).MinLevelForProgressNeededToLevelUpMultiplierToAffect <= evolutionLevel) {
    iVar11 = FUN_1805db360((float)iVar11 * (pWVar7->fields).ProgressNeededToLevelUpMultiplier,0);
  }
  if (applyDiscounts) {
    pWVar8 = World_Stats_PlayerStats__get_Instance();
    if ((pWVar8 == (World_Stats_PlayerStats_o *)0x0) ||
       (__this_00 = (MoreMountains_InventoryEngine_Inventory_o *)
                    (pWVar8->fields).ProgressToNextLevelReductionPercentage,
       __this_00 == (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto LAB_1806437bc;
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    fVar13 = extraout_XMM0_Da;
    if (0.95 <= extraout_XMM0_Da) {
      fVar13 = 0.95;
    }
    iVar11 = iVar11 - (int)((float)iVar11 * fVar13);
  }
  return iVar11;
}


// RVA 0x643530


World_Evolutions_EvolutionAbilitiesData_EvolutionLevelData_o *
World_Evolutions_EvolutionAbilitiesData__GetEvolutionDataForLevel
          (World_Evolutions_EvolutionAbilitiesData_o *__this,int32_t evolutionLevel,
          MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  World_Evolutions_EvolutionAbilitiesData_EvolutionLevelData_array *pWVar3;
  code *pcVar4;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  System_String_o *pSVar5;
  undefined8 uVar6;
  System_ArgumentException_o *__this_00;
  World_Evolutions_EvolutionAbilitiesData_EvolutionLevelData_o *pWVar7;
  int32_t aiStackX_10 [6];
  
  if (evolutionLevel < 0) {
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    aiStackX_10[0] = evolutionLevel;
    arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_10);
    pSVar5 = (System_String_o *)
             func_0x00018044faf0(&Str___0___Must_be_level_0_or_greater___1__is_invalid);
    pSVar5 = System_String__Format(pSVar5,(Il2CppObject *)arg0,arg1);
    uVar6 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
    __this_00 = (System_ArgumentException_o *)func_0x00018044fd60(uVar6);
    System_ArgumentException___ctor(__this_00,pSVar5);
    uVar6 = func_0x00018044faf0(&
                                Method_World_Evolutions_EvolutionAbilitiesData_GetEvolutionDataForLevel__
                               );
    FUN_18044fd80(__this_00,uVar6);
  }
  else {
    pWVar3 = this->_evolutionLevels;
    if (pWVar3 == (World_Evolutions_EvolutionAbilitiesData_EvolutionLevelData_array *)0x0) {
      FUN_18044fdc0();
      pcVar4 = (code *)swi(3);
      pWVar7 = (World_Evolutions_EvolutionAbilitiesData_EvolutionLevelData_o *)(*pcVar4)();
      return pWVar7;
    }
    uVar1 = (uint)pWVar3->max_length;
    if (evolutionLevel < (int)uVar1) {
      if ((uint)evolutionLevel < uVar1) {
        return pWVar3->m_Items[evolutionLevel];
      }
    }
    else {
      iVar2 = (int)pWVar3->max_length;
      if (iVar2 - 1U < (uint)pWVar3->max_length) {
        return pWVar3->m_Items[(longlong)iVar2 + -1];
      }
    }
  }
  FUN_18044fdb0();
  pcVar4 = (code *)swi(3);
  pWVar7 = (World_Evolutions_EvolutionAbilitiesData_EvolutionLevelData_o *)(*pcVar4)();
  return pWVar7;
}


// RVA 0x643850


bool World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
               (World_Evolutions_EvolutionAbilitiesData_o *__this,int32_t evolutionAbilityId,
               World_Evolutions_EvolutionAbilityIdInformationEntry_o
               **evolutionAbilityIdInformationEntry,MethodInfo *method)

{
  World_Evolutions_EvolutionAbilitiesData_EvolutionAbilityIdDataMappings_o *__this_00;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  uint uVar4;
  
  if (DAT_184bde111 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionAbilityIdInformationEntry>_TryGetValue__
                 );
    DAT_184bde111 = '\x01';
  }
  __this_00 = this->_evolutionAbilityIdDataMappings;
  if (__this_00 == (World_Evolutions_EvolutionAbilitiesData_EvolutionAbilityIdDataMappings_o *)0x0)
  {
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  uVar4 = System_Collections_Generic_Dictionary<Int32Enum__EvolutionUpgradeData>__FindEntry
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                     evolutionAbilityId,
                     *(MethodInfo_17F2270 **)
                      (*(longlong *)
                        (*(longlong *)
                          (
                          _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionAbilityIdInformationEntry>_TryGetValue__
                          + 0x20) + 0xc0) + 0x110));
  if ((int)uVar4 < 0) {
    *evolutionAbilityIdInformationEntry =
         (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
    return false;
  }
  pSVar1 = (__this_00->fields).super.super.super._entries;
  if (pSVar1 != (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
    if (uVar4 < (uint)pSVar1->max_length) {
      *evolutionAbilityIdInformationEntry =
           (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)
           pSVar1->m_Items[(int)uVar4].fields.value;
      func_0x00018044ee10(evolutionAbilityIdInformationEntry);
      return true;
    }
    /*IndexOutOfRange*/ THROW();
    return (bool)uVar3;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x6438c0


void World_Evolutions_EvolutionAbilitiesData___ctor
               (World_Evolutions_EvolutionAbilitiesData_o *__this,MethodInfo *method)

{
  World_Evolutions_EvolutionAbilitiesData_EvolutionAbilityIdDataMappings_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (World_Evolutions_EvolutionAbilitiesData_EvolutionAbilityIdDataMappings_o *)
              func_0x00018044fd60(
                                 World_Evolutions_EvolutionAbilitiesData_EvolutionAbilityIdDataMappings_TypeInfo
                                 );
  if (cRam0000000184bde113 == '\0') {
    il2cpp_init_metadata(&
                  Method_SerializableDictionary<EEvolutionAbilityId__EvolutionAbilityIdInformationEntry>__ctor__
                 );
    cRam0000000184bde113 = '\x01';
  }
  SerializableDictionary<Int32Enum__AffinityGrowth>___ctor
            ((SerializableDictionary_TKey__TValue__o *)__this_00,
             _Method_SerializableDictionary<EEvolutionAbilityId__EvolutionAbilityIdInformationEntry>__ctor__
            );
  this->_evolutionAbilityIdDataMappings = __this_00;
  func_0x00018044ee10(&this->_evolutionAbilityIdDataMappings);
  this->_additionalXpNeededPerFutureLevel = 10;
  this->_maximumXpPerLevelLimit = 100;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


