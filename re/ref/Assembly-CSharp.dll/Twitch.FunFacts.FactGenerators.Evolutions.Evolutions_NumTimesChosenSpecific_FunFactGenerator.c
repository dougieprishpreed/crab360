// RVA 0x6d25b0


bool Twitch_FunFacts_FactGenerators_Evolutions_Evolutions_NumTimesChosenSpecific_FunFactGenerator__TryGenerateFunFact
               (Twitch_FunFacts_FactGenerators_Evolutions_Evolutions_NumTimesChosenSpecific_FunFactGenerator_o
                *__this,Twitch_LocalizationSupport_LocalizedDataBlob_o **funFactDataBlob,
               MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_KeyValuePair_EEvolutionAbilityId__uint___o *pSVar2;
  SaveSystem_CodexSaveDataSnapshot_o *__this_00;
  World_Evolutions_EEvolutionAbilityId_array *pWVar3;
  System_Collections_Generic_HashSet_EEvolutionAbilityId__o *pSVar4;
  code *pcVar5;
  bool bVar6;
  undefined1 uVar7;
  uint32_t tileZ;
  int32_t iVar8;
  SaveSystem_SaveManager_o *pSVar9;
  Il2CppObject *pIVar10;
  World_Evolutions_EvolutionAbilitiesData_o *__this_01;
  System_String_o *itemLocKey;
  Twitch_LocalizationSupport_LocalizedDataBlob_o *pTVar11;
  uint uVar12;
  undefined8 uStackX_8;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStackX_20;
  
  if (cRam0000000184bde62b == '\0') {
    il2cpp_init_metadata(&World_Evolutions_EEvolutionAbilityIdExt_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Contains__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<EEvolutionAbilityId__uint>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EEvolutionAbilityId__uint>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EEvolutionAbilityId__uint>_get_Value__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__uint>>_Add__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__uint>>_Clear__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__uint>>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__uint>>_get_Item__
                 );
    il2cpp_init_metadata(&Str_TXT_FUNFACT_EVOLUTIONS_TITLE);
    cRam0000000184bde62b = '\x01';
  }
  pSVar2 = this->_evolutionsToConsider;
  uVar12 = 0;
  pWStackX_20 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  if (pSVar2 != (System_Collections_Generic_List_KeyValuePair_EEvolutionAbilityId__uint___o *)0x0) {
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar2->fields)._size = 0;
    pSVar9 = SaveSystem_SaveManager__get_Instance();
    if (pSVar9 != (SaveSystem_SaveManager_o *)0x0) {
      __this_00 = (pSVar9->fields)._CurrentCodexSaveData_k__BackingField;
      pWVar3 = World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->static_fields->AllEvolutionIds;
      if (pWVar3 != (World_Evolutions_EEvolutionAbilityId_array *)0x0) {
        for (; (int)uVar12 < (int)pWVar3->max_length; uVar12 = uVar12 + 1) {
          if ((uint)pWVar3->max_length <= uVar12) {
            /*IndexOutOfRange*/ THROW();
            return (bool)uVar7;
          }
          iVar8 = pWVar3->m_Items[(int)uVar12];
          if (iVar8 != 0) {
            pSVar4 = this->_evolutionsShownSoFarThisSession;
            if (pSVar4 == (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0)
            goto code_r0x0001806d2891;
            bVar6 = System_Collections_Generic_HashSet<int>__Contains
                              ((System_Collections_Generic_HashSet_T__o *)pSVar4,iVar8,
                               _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Contains__
                              );
            if (!bVar6) {
              if (__this_00 == (SaveSystem_CodexSaveDataSnapshot_o *)0x0) goto code_r0x0001806d2891;
              tileZ = SaveSystem_CodexSaveDataSnapshot__GetNumTimesChosen
                                (__this_00,iVar8);
              if (1 < tileZ) {
                pSVar2 = this->_evolutionsToConsider;
                uStackX_8 = (Il2CppObject *)0x0;
                DebugHelpers_ForcedEvolutionPickerData___ctor
                          ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&uStackX_8,iVar8,tileZ,
                           _Method_System_Collections_Generic_KeyValuePair<EEvolutionAbilityId__uint>__ctor__
                          );
                if (pSVar2 == (System_Collections_Generic_List_KeyValuePair_EEvolutionAbilityId__uint___o
                               *)0x0) {
                  /*NullRef*/ THROW();
                  return (bool)uVar7;
                }
                FUN_180004ed0();
              }
            }
          }
        }
        pSVar2 = this->_evolutionsToConsider;
        if (pSVar2 != (System_Collections_Generic_List_KeyValuePair_EEvolutionAbilityId__uint___o *)
                      0x0) {
          if ((pSVar2->fields)._size == 0) {
code_r0x0001806d287f:
            *funFactDataBlob = (Twitch_LocalizationSupport_LocalizedDataBlob_o *)0x0;
            func_0x00018044ee10(funFactDataBlob,0);
            return false;
          }
          iVar8 = UnityEngine_Random__Range(0,(pSVar2->fields)._size);
          pSVar2 = this->_evolutionsToConsider;
          if (pSVar2 != (System_Collections_Generic_List_KeyValuePair_EEvolutionAbilityId__uint___o
                         *)0x0) {
            pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar2,iVar8,
                                 _Method_System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__uint>>_get_Item__
                                );
            uStackX_8 = pIVar10;
            __this_01 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
            if (__this_01 != (World_Evolutions_EvolutionAbilitiesData_o *)0x0) {
              bVar6 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                                (__this_01,(int32_t)pIVar10,&pWStackX_20);
              if (!bVar6) goto code_r0x0001806d287f;
              if (pWStackX_20 != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) {
                itemLocKey = LocalizedStringExt__GetLocKeyId
                                       ((pWStackX_20->fields).super._titleLocKey);
                pSVar4 = this->_evolutionsShownSoFarThisSession;
                if (pSVar4 != (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0) {
                  System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
                            ((System_Collections_Generic_HashSet_T__o *)pSVar4,(int32_t)pIVar10,
                             _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Add__);
                  pTVar11 = Twitch_FunFacts_AFunFactGenerator__GenerateNumTimesChosenFunFact
                                      ((Twitch_FunFacts_AFunFactGenerator_o *)__this,
                                       _Str_TXT_FUNFACT_EVOLUTIONS_TITLE,9,itemLocKey,
                                       uStackX_8._4_4_);
                  *funFactDataBlob = pTVar11;
                  func_0x00018044ee10(funFactDataBlob,pTVar11);
                  return true;
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x0001806d2891:
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x6d28b0


void Twitch_FunFacts_FactGenerators_Evolutions_Evolutions_NumTimesChosenSpecific_FunFactGenerator___ctor
               (Twitch_FunFacts_FactGenerators_Evolutions_Evolutions_NumTimesChosenSpecific_FunFactGenerator_o
                *__this,MethodInfo *method)

{
  System_Collections_Generic_List_KeyValuePair_EEvolutionAbilityId__uint___o *__this_00;
  System_Collections_Generic_HashSet_EEvolutionAbilityId__o *__this_01;
  
  if (cRam0000000184bde62c == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_HashSet<EEvolutionAbilityId>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__uint>>__ctor__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__uint>>_TypeInfo
                 );
    cRam0000000184bde62c = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_KeyValuePair_EEvolutionAbilityId__uint___o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__uint>>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__uint>>__ctor__
            );
  this->_evolutionsToConsider = __this_00;
  func_0x00018044ee10(&__this->fields,__this_00);
  __this_01 = (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<EEvolutionAbilityId>_TypeInfo);
  System_Collections_Generic_HashSet<Int32Enum>___ctor
            ((System_Collections_Generic_HashSet_T__o *)__this_01,
             _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>__ctor__);
  this->_evolutionsShownSoFarThisSession = __this_01;
  func_0x00018044ee10(&this->_evolutionsShownSoFarThisSession,__this_01);
  return;
}


