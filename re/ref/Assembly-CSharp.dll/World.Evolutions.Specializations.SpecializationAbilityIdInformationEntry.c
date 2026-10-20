// RVA 0x667ef0


void World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry___ctor
               (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *__this,
               UnityEngine_Sprite_o *icon,bool isCarcinisationAbility,MethodInfo *method)

{
  UnityEngine_Localization_LocalizedString_o *pUVar1;
  System_Collections_Generic_List_EAffinity__o *__this_00;
  MethodInfo *method_00;
  
  pUVar1 = (UnityEngine_Localization_LocalizedString_o *)
           func_0x00018044fd60(UnityEngine_Localization_LocalizedString_TypeInfo);
  UnityEngine_Localization_LocalizedString___ctor(pUVar1);
  this->_unlockDescriptionLocKey = pUVar1;
  func_0x00018044ee10(&this->_unlockDescriptionLocKey,pUVar1);
  __this_00 = (System_Collections_Generic_List_EAffinity__o *)
              func_0x00018044fd60(System_Collections_Generic_List<EAffinity>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<EAffinity>__ctor__);
  this->_hiddenLinkedAffinities = __this_00;
  func_0x00018044ee10(&this->_hiddenLinkedAffinities,__this_00);
  method_00 = (MethodInfo *)(ulonglong)isCarcinisationAbility;
  pUVar1 = (UnityEngine_Localization_LocalizedString_o *)
           func_0x00018044fd60(UnityEngine_Localization_LocalizedString_TypeInfo);
  UnityEngine_Localization_LocalizedString___ctor(pUVar1);
  this->super._titleLocKey = pUVar1;
  func_0x00018044ee10(&this->super._titleLocKey);
  pUVar1 = (UnityEngine_Localization_LocalizedString_o *)
           func_0x00018044fd60(UnityEngine_Localization_LocalizedString_TypeInfo);
  UnityEngine_Localization_LocalizedString___ctor(pUVar1);
  this->super._descriptionLocKey = pUVar1;
  func_0x00018044ee10(&this->super._descriptionLocKey);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method_00);
  this->super._icon = icon;
  func_0x00018044ee10(&__this->fields,icon);
  this->super._isCarcinisationAbility = isCarcinisationAbility;
  return;
}


// RVA 0x667d20


System_String_o *
World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry__BuildFullDescription
          (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *__this,
          int32_t specializationAbilityId,System_Nullable_ERarity__o rarityOverride,
          System_Nullable_int__o levelOverride,System_Collections_Generic_List_string__o *keywords,
          bool isHidingDeltas,MethodInfo *method)

{
  int32_t key;
  int32_t rarity;
  Unlockables_Evolutions_EvolutionRuntimeManager_o *__this_00;
  World_Evolutions_SpecializationAbilitiesData_o *__this_01;
  World_Evolutions_SimulatedEvolutionHandler_o *pWVar1;
  World_Evolutions_Abilities_AEvolutionAbilityData_o *abilityData;
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__EvolutionUpgradeData__o *__this_02;
  code *pcVar2;
  int32_t iVar3;
  int32_t abilityId;
  longlong lVar4;
  GlobalGameDataHolder_o *pGVar5;
  Unlockables_Evolutions_EvolutionInfo_o *pUVar6;
  System_String_o *pSVar7;
  World_Evolutions_EvolutionUpgradeData_o WStack_68;
  Unlockables_Evolutions_EvolutionInfo_o UStack_58;
  
  lVar4 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<EvolutionRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630();
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630();
  }
  __this_00 = (Unlockables_Evolutions_EvolutionRuntimeManager_o *)**(undefined8 **)(lVar4 + 0xb8);
  pGVar5 = GlobalGameDataHolder__get_Instance();
  if ((pGVar5 != (GlobalGameDataHolder_o *)0x0) &&
     (__this_01 = (pGVar5->fields)._specializationAbilitiesData,
     __this_01 != (World_Evolutions_SpecializationAbilitiesData_o *)0x0)) {
    abilityId = World_Evolutions_SpecializationAbilitiesData__GetAssociatedEvolutionAbilityId
                          (__this_01,specializationAbilityId);
    if (__this_00 != (Unlockables_Evolutions_EvolutionRuntimeManager_o *)0x0) {
      pUVar6 = Unlockables_Evolutions_EvolutionRuntimeManager__GenerateEvolutionInfo
                         (&UStack_58,__this_00,abilityId,rarityOverride,levelOverride);
      pWVar1 = (__this_00->fields).SharedSimulatedEvoHandler;
      if (pWVar1 != (World_Evolutions_SimulatedEvolutionHandler_o *)0x0) {
        key = (pUVar6->fields).EvolutionAbilityId;
        rarity = (pUVar6->fields).MinRarity;
        iVar3 = (pUVar6->fields).CurrentLevel;
        abilityData = (pUVar6->fields).AbilityData;
        if (cRam0000000184bde150 == '\0') {
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionUpgradeData>_set_Item__
                       );
          cRam0000000184bde150 = '\x01';
        }
        __this_02 = (pWVar1->fields)._currentEvolutions;
        if (__this_02 !=
            (System_Collections_Generic_Dictionary_EEvolutionAbilityId__EvolutionUpgradeData__o *)
            0x0) {
          WStack_68.fields.EvolutionAbilityId = key;
          WStack_68.fields.Rarity = rarity;
          WStack_68.fields.NumLevels = iVar3;
          System_Collections_Generic_Dictionary<Int32Enum__EvolutionUpgradeData>__set_Item
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,key,
                     &WStack_68,
                     _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionUpgradeData>_set_Item__
                    );
          pSVar7 = World_Evolutions_AAbilityIdInformationEntry__BuildFullDescription
                             ((World_Evolutions_AAbilityIdInformationEntry_o *)__this,
                              (World_Evolutions_IEvolutionHandler_o *)
                              (__this_00->fields).SharedSimulatedEvoHandler,abilityData,abilityId,
                              rarity,keywords,isHidingDeltas,0);
          return pSVar7;
        }
      }
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar7 = (System_String_o *)(*pcVar2)();
  return pSVar7;
}


