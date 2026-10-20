// RVA 0x86f980


void World_UI_Codex_MyStats_MyStatsSubsectionUI_Evolutions__Awake
               (World_UI_Codex_MyStats_MyStatsSubsectionUI_Evolutions_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *__this_00;
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__AEvolutionAbilityData__o *__this_01;
  code *pcVar3;
  ushort uVar4;
  int32_t key;
  UnityEngine_GameObject_o *__this_02;
  System_Object_array *pSVar5;
  Il2CppMethodPointer *ppIVar6;
  Il2CppObject *pIVar7;
  ushort uVar8;
  uint uVar9;
  
  if (cRam0000000184bdf6d1 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__AEvolutionAbilityData>_set_Item__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentsInChildren<IEvolutionAbility>__);
    il2cpp_init_metadata(&World_Evolutions_IEvolutionAbility_TypeInfo);
    cRam0000000184bdf6d1 = '\x01';
  }
  __this_00 = this->_playerCharacterPrefab;
  if (__this_00 != (World_Characters_PlayerCharacter_o *)0x0) {
    __this_02 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00);
    if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
      pSVar5 = UnityEngine_GameObject__GetComponentsInChildren<object>
                         (__this_02,
                          _Method_UnityEngine_GameObject_GetComponentsInChildren<IEvolutionAbility>__
                         );
      if (pSVar5 != (System_Object_array *)0x0) {
        uVar9 = 0;
        while( true ) {
          if ((int)pSVar5->max_length <= (int)uVar9) {
            return;
          }
          if ((uint)pSVar5->max_length <= uVar9) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          pIVar7 = pSVar5->m_Items[(int)uVar9];
          if (pIVar7 == (Il2CppObject *)0x0) break;
          pIVar1 = pIVar7->klass;
          uVar4 = 0;
          uVar8._0_1_ = (pIVar1->_2).rank;
          uVar8._1_1_ = (pIVar1->_2).minimumAlignment;
          if (uVar8 != 0) {
            pIVar2 = (pIVar1->_1).interfaceOffsets;
            do {
              if (pIVar2[uVar4].interfaceType ==
                  (Il2CppClass *)World_Evolutions_IEvolutionAbility_TypeInfo) {
                ppIVar6 = &pIVar1->vtable[pIVar2[uVar4].offset].methodPtr;
                goto code_r0x00018086fa86;
              }
              uVar4 = uVar4 + 1;
            } while (uVar4 < uVar8);
          }
          ppIVar6 = (Il2CppMethodPointer *)
                    FUN_18044cf50(pIVar7,World_Evolutions_IEvolutionAbility_TypeInfo,0);
code_r0x00018086fa86:
          key = (**ppIVar6)();
          pIVar1 = pIVar7->klass;
          uVar4._0_1_ = (pIVar1->_2).rank;
          uVar4._1_1_ = (pIVar1->_2).minimumAlignment;
          if (uVar4 != 0) {
            pIVar2 = (pIVar1->_1).interfaceOffsets;
            uVar8 = 0;
            do {
              if (pIVar2[uVar8].interfaceType ==
                  (Il2CppClass *)World_Evolutions_IEvolutionAbility_TypeInfo) {
                ppIVar6 = &pIVar1->vtable[pIVar2[uVar8].offset + 4].methodPtr;
                goto code_r0x00018086fada;
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < uVar4);
          }
          ppIVar6 = (Il2CppMethodPointer *)
                    FUN_18044cf50(pIVar7,World_Evolutions_IEvolutionAbility_TypeInfo,4);
code_r0x00018086fada:
          pIVar7 = (Il2CppObject *)(**ppIVar6)(pIVar7,(MethodInfo *)ppIVar6[1]);
          __this_01 = this->_abilityData;
          if (__this_01 ==
              (System_Collections_Generic_Dictionary_EEvolutionAbilityId__AEvolutionAbilityData__o *
              )0x0) break;
          System_Collections_Generic_Dictionary<Int32Enum__object>__set_Item
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,key,pIVar7,
                     _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__AEvolutionAbilityData>_set_Item__
                    );
          uVar9 = uVar9 + 1;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86fb70


void World_UI_Codex_MyStats_MyStatsSubsectionUI_Evolutions__ContinueSetupSubsection
               (World_UI_Codex_MyStats_MyStatsSubsectionUI_Evolutions_o *__this,MethodInfo *method)

{
  SaveSystem_CodexSaveDataSnapshot_o *__this_00;
  System_Collections_Generic_Dictionary_uint__int__o *__this_01;
  code *pcVar1;
  bool bVar2;
  SaveSystem_SaveManager_o *pSVar3;
  System_Collections_Generic_IReadOnlyList_Evolution_CodexSaveDataEntry__o *pSVar4;
  World_Evolutions_Affinities_AffinityMappings_o *pWVar5;
  UnityEngine_Localization_LocalizedString_o *pUVar6;
  uint uVar7;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar8;
  int iVar9;
  MethodInfo *pMVar10;
  MethodInfo *pMVar11;
  uint uVar12;
  MethodInfo *method_00;
  MethodInfo *pMVar13;
  undefined1 auStackY_78 [16];
  Il2CppObject *pIStackY_68;
  Il2CppObject *pIStackY_60;
  System_Configuration_ConfigurationCollectionAttribute_o SStackY_58;
  Il2CppObject *pIStackY_48;
  Il2CppObject *pIStackY_40;
  
  pIStackY_60 = (Il2CppObject *)&UNK_18086fb84;
  pSVar3 = SaveSystem_SaveManager__get_Instance();
  if ((pSVar3 == (SaveSystem_SaveManager_o *)0x0) ||
     (__this_00 = (pSVar3->fields)._CurrentCodexSaveData_k__BackingField,
     __this_00 == (SaveSystem_CodexSaveDataSnapshot_o *)0x0)) {
    pIStackY_60 = (Il2CppObject *)&UNK_18086fc23;
    /*NullRef*/ THROW();
    return;
  }
  pIStackY_60 = (Il2CppObject *)&UNK_18086fba4;
  pSVar4 = SaveSystem_CodexSaveDataSnapshot__GetEvolutionsByMostPicked(__this_00);
  pIStackY_60 = (Il2CppObject *)&UNK_18086fbbf;
  World_UI_Codex_MyStats_MyStatsSubsectionUI_Evolutions__SetupPickOrSuccess
            (__this,this->_pickedEvolutionEntries,pSVar4,true);
  pIStackY_60 = (Il2CppObject *)&UNK_18086fbc9;
  pSVar4 = SaveSystem_CodexSaveDataSnapshot__GetEvolutionsByMostSuccessful
                     (__this_00);
  pIStackY_60 = (Il2CppObject *)&UNK_18086fbe4;
  World_UI_Codex_MyStats_MyStatsSubsectionUI_Evolutions__SetupPickOrSuccess
            (__this,this->_successfulEvolutionEntries,pSVar4,false);
  pIStackY_60 = (Il2CppObject *)&UNK_18086fc0a;
  World_UI_Codex_MyStats_MyStatsSubsectionUI_Evolutions__RefreshAffinityStar
            (__this,(SaveSystem_CodexSaveDataSnapshot_AffinityPointsData_o *)
                    &stack0xffffffffffffffd8);
  if (cRam0000000184bdf6d4 == '\0') {
    il2cpp_init_metadata(&World_Evolutions_Affinities_AffinityMappings_TypeInfo,0);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EAffinity__int>_GetEnumerator__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary_Enumerator<EAffinity__int>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EAffinity__int>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EAffinity__int>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<EAffinity__int>_get_Key__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<EAffinity__int>_get_Value__);
    cRam0000000184bdf6d4 = '\x01';
  }
  SStackY_58.klass = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
  SStackY_58.monitor = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pIStackY_48 = (Il2CppObject *)0x0;
  pIStackY_40 = (Il2CppObject *)0x0;
  __this_01 = (System_Collections_Generic_Dictionary_uint__int__o *)this->_affinityValues
  ;
  if (__this_01 != (System_Collections_Generic_Dictionary_uint__int__o *)0x0) {
    pMVar11 = (MethodInfo *)0x0;
    uVar12 = 0x7fffffff;
    method_00 = _Method_System_Collections_Generic_Dictionary<EAffinity__int>_GetEnumerator__;
    System_Collections_Generic_Dictionary<char__int>__GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStackY_78,
               __this_01,
               (MethodInfo_1783BB0 *)
               _Method_System_Collections_Generic_Dictionary<EAffinity__int>_GetEnumerator__);
    SStackY_58.klass = (System_Configuration_ConfigurationCollectionAttribute_c *)auStackY_78._0_8_;
    SStackY_58.monitor = (void *)auStackY_78._8_8_;
    pIStackY_48 = pIStackY_68;
    pIStackY_40 = pIStackY_60;
    auStackY_78._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
    pMVar10 = pMVar11;
    pMVar13 = pMVar11;
    auStackY_78._8_8_ = &SStackY_58;
    while( true ) {
      bVar2 = System_Collections_Generic_Dictionary_Enumerator<int__int>__MoveNext
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         &SStackY_58,
                         _Method_System_Collections_Generic_Dictionary_Enumerator<EAffinity__int>_MoveNext__
                        );
      if (!bVar2) break;
      iVar9 = (int)((ulonglong)pIStackY_48 >> 0x20);
      method_00 = (MethodInfo *)((ulonglong)pIStackY_48 >> 0x20);
      if ((int)uVar12 <= iVar9) {
        method_00 = (MethodInfo *)(ulonglong)uVar12;
      }
      uVar7 = (uint)pIStackY_48;
      if ((int)uVar12 <= iVar9) {
        uVar7 = (uint)pMVar11;
      }
      pMVar11 = (MethodInfo *)(ulonglong)uVar7;
      uVar12 = (uint)method_00;
      if ((int)pMVar10 < iVar9) {
        pMVar13 = (MethodInfo *)((ulonglong)pIStackY_48 & 0xffffffff);
        pMVar10 = (MethodInfo *)((ulonglong)pIStackY_48 >> 0x20);
      }
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              (&SStackY_58,
               _Method_System_Collections_Generic_Dictionary_Enumerator<EAffinity__int>_Dispose__,
               method_00);
    pUVar8 = this->_favAffinityLocHandler;
    if ((int)pMVar13 < 1) {
      if (pUVar8 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
        UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                  (pUVar8,this->_noDataFoundLocKey);
        pUVar8 = this->_unfavAffinityLocHandler;
        if (pUVar8 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
          pUVar6 = this->_noDataFoundLocKey;
          goto code_r0x000180870044;
        }
      }
    }
    else {
      pWVar5 = World_Evolutions_Affinities_AffinityMappings__get_Instance();
      if ((pWVar5 != (World_Evolutions_Affinities_AffinityMappings_o *)0x0) &&
         (pUVar6 = World_Evolutions_Affinities_AffinityMappings__GetName
                             (pWVar5,(int)pMVar13),
         pUVar8 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)) {
        UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                  (pUVar8,pUVar6);
        uVar12 = (uint)pMVar11;
        if ((int)pMVar10 < 1) {
          uVar12 = 0;
        }
        pUVar8 = this->_unfavAffinityLocHandler;
        pWVar5 = World_Evolutions_Affinities_AffinityMappings__get_Instance();
        if ((pWVar5 != (World_Evolutions_Affinities_AffinityMappings_o *)0x0) &&
           (pUVar6 = World_Evolutions_Affinities_AffinityMappings__GetName
                               (pWVar5,uVar12),
           pUVar8 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)) {
code_r0x000180870044:
          UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                    (pUVar8,pUVar6);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x870090


void World_UI_Codex_MyStats_MyStatsSubsectionUI_Evolutions__SetupPickOrSuccess
               (World_UI_Codex_MyStats_MyStatsSubsectionUI_Evolutions_o *__this,
               World_UI_Codex_MyStats_MyStatsEvolutionEntryUI_array *evolutionEntries,
               System_Collections_Generic_IReadOnlyList_Evolution_CodexSaveDataEntry__o
               *evolutionsSorted,bool isMostPicked,MethodInfo *method)

{
  World_UI_Codex_MyStats_MyStatsEvolutionEntryUI_o *__this_00;
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__AEvolutionAbilityData__o *__this_01;
  code *pcVar1;
  int iVar2;
  SaveSystem_Evolution_CodexSaveDataEntry_o *evolutionData;
  uint index;
  World_Evolutions_Abilities_AEvolutionAbilityData_o *pWStackX_18;
  
  if (cRam0000000184bdf6d2 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__AEvolutionAbilityData>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_IReadOnlyCollection<Evolution_CodexSaveDataEntry>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<Evolution_CodexSaveDataEntry>_TypeInfo);
    cRam0000000184bdf6d2 = '\x01';
  }
  index = 0;
  pWStackX_18 = (World_Evolutions_Abilities_AEvolutionAbilityData_o *)0x0;
  if (evolutionsSorted !=
      (System_Collections_Generic_IReadOnlyList_Evolution_CodexSaveDataEntry__o *)0x0) {
    iVar2 = FUN_180003600(0,
                          System_Collections_Generic_IReadOnlyCollection<Evolution_CodexSaveDataEntry>_TypeInfo
                          ,evolutionsSorted);
    if (evolutionEntries != (World_UI_Codex_MyStats_MyStatsEvolutionEntryUI_array *)0x0) {
      do {
        if ((uint)evolutionEntries->max_length <= index) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        __this_00 = evolutionEntries->m_Items[(int)index];
        if ((int)index < iVar2) {
          evolutionData =
               (SaveSystem_Evolution_CodexSaveDataEntry_o *)
               FUN_180004190(0,
                             System_Collections_Generic_IReadOnlyList<Evolution_CodexSaveDataEntry>_TypeInfo
                             ,evolutionsSorted,index);
          if (!isMostPicked) {
            if (evolutionData == (SaveSystem_Evolution_CodexSaveDataEntry_o *)0x0) break;
            if ((evolutionData->fields).NumTimesWonBySurviving +
                (evolutionData->fields).NumTimesWonByKilling == 0) {
              evolutionData = (SaveSystem_Evolution_CodexSaveDataEntry_o *)0x0;
            }
          }
          pWStackX_18 = (World_Evolutions_Abilities_AEvolutionAbilityData_o *)0x0;
          if (evolutionData != (SaveSystem_Evolution_CodexSaveDataEntry_o *)0x0) {
            __this_01 = this->_abilityData;
            if (__this_01 ==
                (System_Collections_Generic_Dictionary_EEvolutionAbilityId__AEvolutionAbilityData__o
                 *)0x0) break;
            System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                       (evolutionData->fields).EvolutionAbilityId,(Il2CppObject **)&pWStackX_18,
                       _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__AEvolutionAbilityData>_TryGetValue__
                      );
          }
          if (__this_00 == (World_UI_Codex_MyStats_MyStatsEvolutionEntryUI_o *)0x0) break;
          World_UI_Codex_MyStats_MyStatsEvolutionEntryUI__SetEvolution
                    (__this_00,evolutionData,isMostPicked,index,pWStackX_18);
        }
        else {
          if (__this_00 == (World_UI_Codex_MyStats_MyStatsEvolutionEntryUI_o *)0x0) break;
          World_UI_Codex_MyStats_MyStatsEvolutionEntryUI__SetEvolution
                    (__this_00,(SaveSystem_Evolution_CodexSaveDataEntry_o *)0x0,isMostPicked,index,
                     (World_Evolutions_Abilities_AEvolutionAbilityData_o *)0x0);
        }
        index = index + 1;
        if (2 < (int)index) {
          return;
        }
      } while( true );
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86fc30


void World_UI_Codex_MyStats_MyStatsSubsectionUI_Evolutions__RefreshAffinityStar
               (World_UI_Codex_MyStats_MyStatsSubsectionUI_Evolutions_o *__this,
               SaveSystem_CodexSaveDataSnapshot_AffinityPointsData_o *affinityData,
               MethodInfo *method)

{
  int iVar1;
  int32_t value;
  int32_t value_00;
  int32_t value_01;
  int32_t value_02;
  int32_t value_03;
  General_ImageManipulators_GreyscaleMaterialController_o *y;
  System_Collections_Generic_List_Image__o *pSVar2;
  System_Collections_Generic_List_GreyscaleMaterialController__o *pSVar3;
  System_Collections_Generic_Dictionary_EAffinity__int__o *pSVar4;
  World_UI_CharacterScreen_AffinityStarDrawer_o *pWVar5;
  code *pcVar6;
  bool bVar7;
  Il2CppObject *pIVar8;
  UnityEngine_Material_o *pUVar9;
  UnityEngine_Material_o *__this_00;
  General_ImageManipulators_GreyscaleMaterialController_o *__this_01;
  World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this_02;
  int iVar10;
  
  pSVar4 = this->_affinityValues;
  if (pSVar4 != (System_Collections_Generic_Dictionary_EAffinity__int__o *)0x0) {
    value = (affinityData->fields).PredatorAffinityPoints;
    System_Collections_Generic_Dictionary<Int32Enum__int>__set_Item
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar4,1,value,
               _Method_System_Collections_Generic_Dictionary<EAffinity__int>_set_Item__);
    pSVar4 = this->_affinityValues;
    if (pSVar4 != (System_Collections_Generic_Dictionary_EAffinity__int__o *)0x0) {
      value_00 = (affinityData->fields).PreyAffinityPoints;
      System_Collections_Generic_Dictionary<Int32Enum__int>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar4,2,value_00,
                 _Method_System_Collections_Generic_Dictionary<EAffinity__int>_set_Item__);
      pSVar4 = this->_affinityValues;
      if (pSVar4 != (System_Collections_Generic_Dictionary_EAffinity__int__o *)0x0) {
        value_01 = (affinityData->fields).TricksterAffinityPoints;
        System_Collections_Generic_Dictionary<Int32Enum__int>__set_Item
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar4,3,value_01,
                   _Method_System_Collections_Generic_Dictionary<EAffinity__int>_set_Item__);
        pSVar4 = this->_affinityValues;
        if (pSVar4 != (System_Collections_Generic_Dictionary_EAffinity__int__o *)0x0) {
          value_02 = (affinityData->fields).ImposingAffinityPoints;
          System_Collections_Generic_Dictionary<Int32Enum__int>__set_Item
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar4,4,value_02,
                     _Method_System_Collections_Generic_Dictionary<EAffinity__int>_set_Item__);
          pSVar4 = this->_affinityValues;
          if (pSVar4 != (System_Collections_Generic_Dictionary_EAffinity__int__o *)0x0) {
            value_03 = (affinityData->fields).GregariousAffinityPoints;
            System_Collections_Generic_Dictionary<Int32Enum__int>__set_Item
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar4,5,value_03,
                       _Method_System_Collections_Generic_Dictionary<EAffinity__int>_set_Item__);
            __this_02 = (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)
                        func_0x00018044fd60(
                                           World_Evolutions_Affinities_AffinityPointsSnapshot_TypeInfo
                                           );
            World_Evolutions_Affinities_AffinityPointsSnapshot___ctor(__this_02);
            if (__this_02 != (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0) {
              World_Evolutions_Affinities_AffinityPointsSnapshot__SetAffinityScore
                        (__this_02,1,value);
              World_Evolutions_Affinities_AffinityPointsSnapshot__SetAffinityScore
                        (__this_02,2,value_00);
              World_Evolutions_Affinities_AffinityPointsSnapshot__SetAffinityScore
                        (__this_02,3,value_01);
              World_Evolutions_Affinities_AffinityPointsSnapshot__SetAffinityScore
                        (__this_02,4,value_02);
              World_Evolutions_Affinities_AffinityPointsSnapshot__SetAffinityScore
                        (__this_02,5,value_03);
              pWVar5 = this->_affinityStarDrawer;
              if (pWVar5 != (World_UI_CharacterScreen_AffinityStarDrawer_o *)0x0) {
                World_UI_CharacterScreen_AffinityStarDrawer__RefreshPoints
                          (pWVar5,__this_02);
                pWVar5 = this->_affinityStarDrawer;
                if (pWVar5 != (World_UI_CharacterScreen_AffinityStarDrawer_o *)0x0) {
                  y = (pWVar5->fields)._greyscaleMaterialController;
                  if (y == (General_ImageManipulators_GreyscaleMaterialController_o *)0x0) {
                    /*NullRef*/ THROW();
                    return;
                  }
                  if (DAT_184bdf1e2 == '\0') {
                    il2cpp_init_metadata(&General_ImageManipulators_GreyscaleMaterialController_TypeInfo,1,
                                  0);
                    il2cpp_init_metadata(&
                                  Method_System_Collections_Generic_List<GreyscaleMaterialController>_get_Count__
                                 );
                    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Image>_get_Count__);
                    il2cpp_init_metadata(&
                                  Method_System_Collections_Generic_List<GreyscaleMaterialController>_get_Item__
                                 );
                    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Image>_get_Item__);
                    il2cpp_init_metadata(&UnityEngine_Material_TypeInfo);
                    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
                    DAT_184bdf1e2 = '\x01';
                  }
                  pSVar2 = (y->fields)._affectedImages;
                  if (pSVar2 != (System_Collections_Generic_List_Image__o *)0x0) {
                    iVar1 = (pSVar2->fields)._size;
                    iVar10 = 0;
                    if (0 < iVar1) {
                      do {
                        pSVar2 = (y->fields)._affectedImages;
                        if ((pSVar2 == (System_Collections_Generic_List_Image__o *)0x0) ||
                           (pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                               ((System_Collections_Generic_List_object__o *)pSVar2,
                                                iVar10,
                                                _Method_System_Collections_Generic_List<Image>_get_Item__
                                               ), pIVar8 == (Il2CppObject *)0x0))
                        goto LAB_1807dc547;
                        if ((y->fields)._hasReplacedMaterials == false) {
                          pUVar9 = (UnityEngine_Material_o *)
                                   (*pIVar8->klass->vtable[0x20].methodPtr)
                                             (pIVar8,pIVar8->klass->vtable[0x20].method);
                          __this_00 = (UnityEngine_Material_o *)
                                      func_0x00018044fd60(UnityEngine_Material_TypeInfo);
                          UnityEngine_Material___ctor(__this_00,pUVar9);
                          (*pIVar8->klass->vtable[0x21].methodPtr)
                                    (pIVar8,__this_00,pIVar8->klass->vtable[0x21].method);
                        }
                        pUVar9 = (UnityEngine_Material_o *)
                                 (*pIVar8->klass->vtable[0x20].methodPtr)
                                           (pIVar8,pIVar8->klass->vtable[0x20].method);
                        if (*(int *)&(General_ImageManipulators_GreyscaleMaterialController_TypeInfo
                                     ->_2).field_0x1c == 0) {
                          func_0x00018044fe60(
                                             General_ImageManipulators_GreyscaleMaterialController_TypeInfo
                                             );
                        }
                        if (pUVar9 == (UnityEngine_Material_o *)0x0) goto LAB_1807dc547;
                        UnityEngine_Material__SetFloatImpl
                                  (pUVar9,General_ImageManipulators_GreyscaleMaterialController_TypeInfo
                                          ->static_fields->GREYSCALE_MATERIAL_SHADER_HASH,0.0);
                        iVar10 = iVar10 + 1;
                      } while (iVar10 < iVar1);
                    }
                    pSVar3 = (y->fields)._affectedControllers;
                    (y->fields)._hasReplacedMaterials = true;
                    if (pSVar3 != (System_Collections_Generic_List_GreyscaleMaterialController__o *)
                                  0x0) {
                      iVar1 = (pSVar3->fields)._size;
                      iVar10 = 0;
                      if (0 < iVar1) {
                        do {
                          pSVar3 = (y->fields)._affectedControllers;
                          if (pSVar3 == (System_Collections_Generic_List_GreyscaleMaterialController__o
                                         *)0x0) goto LAB_1807dc547;
                          __this_01 = (General_ImageManipulators_GreyscaleMaterialController_o *)
                                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                                ((System_Collections_Generic_List_object__o *)pSVar3
                                                 ,iVar10,
                                                 _Method_System_Collections_Generic_List<GreyscaleMaterialController>_get_Item__
                                                );
                          bVar7 = UnityEngine_Object__op_Inequality
                                            ((UnityEngine_Object_o *)__this_01,
                                             (UnityEngine_Object_o *)y);
                          if (bVar7) {
                            if (__this_01 ==
                                (General_ImageManipulators_GreyscaleMaterialController_o *)0x0)
                            goto LAB_1807dc547;
                            General_ImageManipulators_GreyscaleMaterialController__DoSetGreyScale
                                      (__this_01,0.0);
                          }
                          iVar10 = iVar10 + 1;
                        } while (iVar10 < iVar1);
                      }
                      return;
                    }
                  }
LAB_1807dc547:
                  /*NullRef*/ THROW();
                  return;
                }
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


// RVA 0x86fe10


void World_UI_Codex_MyStats_MyStatsSubsectionUI_Evolutions__SetMinMaxAffinity
               (World_UI_Codex_MyStats_MyStatsSubsectionUI_Evolutions_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_uint__int__o *__this_00;
  code *pcVar1;
  bool bVar2;
  World_Evolutions_Affinities_AffinityMappings_o *pWVar3;
  UnityEngine_Localization_LocalizedString_o *pUVar4;
  uint uVar5;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar6;
  int iVar7;
  MethodInfo *pMVar8;
  MethodInfo *pMVar9;
  uint uVar10;
  MethodInfo *method_00;
  MethodInfo *pMVar11;
  undefined1 auStack_78 [16];
  Il2CppObject *pIStack_68;
  Il2CppObject *pIStack_60;
  System_Configuration_ConfigurationCollectionAttribute_o SStack_58;
  Il2CppObject *pIStack_48;
  Il2CppObject *pIStack_40;
  
  if (cRam0000000184bdf6d4 == '\0') {
    il2cpp_init_metadata(&World_Evolutions_Affinities_AffinityMappings_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EAffinity__int>_GetEnumerator__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary_Enumerator<EAffinity__int>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EAffinity__int>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EAffinity__int>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<EAffinity__int>_get_Key__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<EAffinity__int>_get_Value__);
    cRam0000000184bdf6d4 = '\x01';
  }
  SStack_58.klass = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
  SStack_58.monitor = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pIStack_48 = (Il2CppObject *)0x0;
  pIStack_40 = (Il2CppObject *)0x0;
  __this_00 = (System_Collections_Generic_Dictionary_uint__int__o *)this->_affinityValues
  ;
  if (__this_00 != (System_Collections_Generic_Dictionary_uint__int__o *)0x0) {
    pMVar9 = (MethodInfo *)0x0;
    uVar10 = 0x7fffffff;
    method_00 = _Method_System_Collections_Generic_Dictionary<EAffinity__int>_GetEnumerator__;
    System_Collections_Generic_Dictionary<char__int>__GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_78,
               __this_00,
               (MethodInfo_1783BB0 *)
               _Method_System_Collections_Generic_Dictionary<EAffinity__int>_GetEnumerator__);
    SStack_58.klass = (System_Configuration_ConfigurationCollectionAttribute_c *)auStack_78._0_8_;
    SStack_58.monitor = (void *)auStack_78._8_8_;
    pIStack_48 = pIStack_68;
    pIStack_40 = pIStack_60;
    auStack_78._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
    pMVar8 = pMVar9;
    pMVar11 = pMVar9;
    auStack_78._8_8_ = &SStack_58;
    while( true ) {
      bVar2 = System_Collections_Generic_Dictionary_Enumerator<int__int>__MoveNext
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         &SStack_58,
                         _Method_System_Collections_Generic_Dictionary_Enumerator<EAffinity__int>_MoveNext__
                        );
      if (!bVar2) break;
      iVar7 = (int)((ulonglong)pIStack_48 >> 0x20);
      method_00 = (MethodInfo *)((ulonglong)pIStack_48 >> 0x20);
      if ((int)uVar10 <= iVar7) {
        method_00 = (MethodInfo *)(ulonglong)uVar10;
      }
      uVar5 = (uint)pIStack_48;
      if ((int)uVar10 <= iVar7) {
        uVar5 = (uint)pMVar9;
      }
      pMVar9 = (MethodInfo *)(ulonglong)uVar5;
      uVar10 = (uint)method_00;
      if ((int)pMVar8 < iVar7) {
        pMVar11 = (MethodInfo *)((ulonglong)pIStack_48 & 0xffffffff);
        pMVar8 = (MethodInfo *)((ulonglong)pIStack_48 >> 0x20);
      }
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              (&SStack_58,
               _Method_System_Collections_Generic_Dictionary_Enumerator<EAffinity__int>_Dispose__,
               method_00);
    pUVar6 = this->_favAffinityLocHandler;
    if ((int)pMVar11 < 1) {
      if (pUVar6 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
        UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                  (pUVar6,this->_noDataFoundLocKey);
        pUVar6 = this->_unfavAffinityLocHandler;
        if (pUVar6 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
          pUVar4 = this->_noDataFoundLocKey;
          goto code_r0x000180870044;
        }
      }
    }
    else {
      pWVar3 = World_Evolutions_Affinities_AffinityMappings__get_Instance();
      if ((pWVar3 != (World_Evolutions_Affinities_AffinityMappings_o *)0x0) &&
         (pUVar4 = World_Evolutions_Affinities_AffinityMappings__GetName
                             (pWVar3,(int)pMVar11),
         pUVar6 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)) {
        UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                  (pUVar6,pUVar4);
        uVar10 = (uint)pMVar9;
        if ((int)pMVar8 < 1) {
          uVar10 = 0;
        }
        pUVar6 = this->_unfavAffinityLocHandler;
        pWVar3 = World_Evolutions_Affinities_AffinityMappings__get_Instance();
        if ((pWVar3 != (World_Evolutions_Affinities_AffinityMappings_o *)0x0) &&
           (pUVar4 = World_Evolutions_Affinities_AffinityMappings__GetName
                               (pWVar3,uVar10),
           pUVar6 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)) {
code_r0x000180870044:
          UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                    (pUVar6,pUVar4);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x870220


void World_UI_Codex_MyStats_MyStatsSubsectionUI_Evolutions___ctor
               (World_UI_Codex_MyStats_MyStatsSubsectionUI_Evolutions_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EAffinity__int__o *__this_00;
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__AEvolutionAbilityData__o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bdf6d5 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__AEvolutionAbilityData>__ctor__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EAffinity__int>__ctor__);
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<EEvolutionAbilityId__AEvolutionAbilityData>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<EAffinity__int>_TypeInfo);
    cRam0000000184bdf6d5 = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_EAffinity__int__o *)
              func_0x00018044fd60(System_Collections_Generic_Dictionary<EAffinity__int>_TypeInfo);
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
             _Method_System_Collections_Generic_Dictionary<EAffinity__int>__ctor__);
  this->_affinityValues = __this_00;
  func_0x00018044ee10(&this->_affinityValues,__this_00);
  __this_01 = (System_Collections_Generic_Dictionary_EEvolutionAbilityId__AEvolutionAbilityData__o *
              )func_0x00018044fd60(
                                  System_Collections_Generic_Dictionary<EEvolutionAbilityId__AEvolutionAbilityData>_TypeInfo
                                  );
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
             _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__AEvolutionAbilityData>__ctor__
            );
  this->_abilityData = __this_01;
  func_0x00018044ee10(&this->_abilityData,__this_01);
  return;
}


