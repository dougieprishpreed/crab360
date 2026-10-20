// RVA 0x6d3140


bool Twitch_FunFacts_FunFactManager__TryGenerateRandomFunFactData
               (Twitch_LocalizationSupport_LocalizedDataBlob_o **dataBlob,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  System_Collections_Generic_List_EFunFactType__o *pSVar3;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this;
  code *pcVar4;
  int32_t index;
  bool bVar5;
  bool bVar6;
  undefined1 uVar7;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields funFact;
  int iVar8;
  int iVar9;
  
  Twitch_FunFacts_FunFactManager__TryInit();
  *dataBlob = (Twitch_LocalizationSupport_LocalizedDataBlob_o *)0x0;
  func_0x00018044ee10(dataBlob,0);
  pSVar3 = Twitch_FunFacts_FunFactManager_TypeInfo->static_fields->_funFactTypes;
  if (pSVar3 == (System_Collections_Generic_List_EFunFactType__o *)0x0) {
code_r0x0001806d3409:
    /*NullRef*/ THROW();
    return (bool)uVar7;
  }
  bVar6 = false;
  iVar2 = (pSVar3->fields)._size;
  iVar9 = Twitch_FunFacts_FunFactManager_TypeInfo->static_fields->_lastFunFactIndex + 1;
  iVar8 = 0;
  if (0 < iVar2) {
    do {
      iVar1 = iVar8 + iVar9;
      index = iVar1 - iVar2;
      if (iVar1 < iVar2) {
        index = iVar1;
      }
      __this = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
               Twitch_FunFacts_FunFactManager_TypeInfo->static_fields->_funFactTypes;
      if (__this == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
      goto code_r0x0001806d3409;
      funFact = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                System_Collections_Generic_List<Color32>__get_Item
                          (__this,index,
                           _Method_System_Collections_Generic_List<EFunFactType>_get_Item__);
      if (funFact != (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)0x0) {
        bVar5 = Twitch_FunFacts_FunFactManager__TryGenerateFunFactData
                          ((int32_t)funFact,dataBlob);
        if (bVar5) {
          if (*(int *)&(Twitch_FunFacts_FunFactManager_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(Twitch_FunFacts_FunFactManager_TypeInfo);
          }
          bVar6 = true;
          Twitch_FunFacts_FunFactManager_TypeInfo->static_fields->_lastFunFactIndex = index;
          break;
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar2);
  }
  if (Twitch_FunFacts_FunFactManager_TypeInfo->static_fields->_lastFunFactIndex < iVar9) {
    pSVar3 = Twitch_FunFacts_FunFactManager_TypeInfo->static_fields->_funFactTypes;
    ListExtensions__Shuffle<Int32Enum>
              ((System_Collections_Generic_IList_T__o *)pSVar3,
               _Method_ListExtensions_Shuffle<EFunFactType>__);
    Twitch_FunFacts_FunFactManager_TypeInfo->static_fields->_lastFunFactIndex = 0;
  }
  if (!bVar6) {
    bVar6 = Twitch_FunFacts_FunFactManager__TryGenerateFunFactData(1,dataBlob);
    if (!bVar6) {
      UnityEngine_Debug__LogError
                (_Str__FunFactManager__Unable_to_generate_a_FunFact_nor_a_fallback,(MethodInfo *)0x0
                );
      *dataBlob = (Twitch_LocalizationSupport_LocalizedDataBlob_o *)0x0;
      func_0x00018044ee10(dataBlob,0);
      return false;
    }
    UnityEngine_Debug__LogWarning
              (_Str__FunFactManager__Unable_to_generate_a_random_FunFact__Had_to);
  }
  return true;
}


// RVA 0x6d3060


bool Twitch_FunFacts_FunFactManager__TryGenerateFunFactData
               (int32_t funFact,Twitch_LocalizationSupport_LocalizedDataBlob_o **dataBlob,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EFunFactType__AFunFactGenerator__o *__this;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  Il2CppObject *pIStackX_20;
  
  if (cRam0000000184bde61c == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EFunFactType__AFunFactGenerator>_TryGetValue__
                 );
    il2cpp_init_metadata(&Twitch_FunFacts_FunFactManager_TypeInfo);
    cRam0000000184bde61c = '\x01';
  }
  pIStackX_20 = (Il2CppObject *)0x0;
  Twitch_FunFacts_FunFactManager__TryInit();
  __this = Twitch_FunFacts_FunFactManager_TypeInfo->static_fields->_generatorMappings;
  if (__this != (System_Collections_Generic_Dictionary_EFunFactType__AFunFactGenerator__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,funFact,
                       &pIStackX_20,
                       _Method_System_Collections_Generic_Dictionary<EFunFactType__AFunFactGenerator>_TryGetValue__
                      );
    if (!bVar2) {
      *dataBlob = (Twitch_LocalizationSupport_LocalizedDataBlob_o *)0x0;
      func_0x00018044ee10(dataBlob,0);
      return false;
    }
    if (pIStackX_20 != (Il2CppObject *)0x0) {
      uVar3 = (*pIStackX_20->klass->vtable[4].methodPtr)
                        (pIStackX_20,dataBlob,pIStackX_20->klass->vtable[4].method);
      return (bool)uVar3;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x6d3410


void Twitch_FunFacts_FunFactManager__TryInit(MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_Dictionary_EFunFactType__AFunFactGenerator__o *__this;
  System_Collections_Generic_List_EFunFactType__o *pSVar2;
  code *pcVar3;
  Il2CppType *handle;
  Il2CppClass *pIVar4;
  int32_t iVar5;
  System_Type_o *enumType;
  System_Array_o *pSVar6;
  longlong lVar7;
  uint uVar8;
  
  if (cRam0000000184bde61d == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EFunFactType__AFunFactGenerator>_get_Count__
                 );
    il2cpp_init_metadata(&Twitch_FunFacts_EFunFactType___TypeInfo);
    il2cpp_init_metadata(&Twitch_FunFacts_EFunFactType_var);
    il2cpp_init_metadata(&Twitch_FunFacts_FunFactManager_TypeInfo);
    il2cpp_init_metadata(&Method_ListExtensions_Shuffle<EFunFactType>__);
    il2cpp_init_metadata(&ListExtensions_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EFunFactType>_Add__);
    cRam0000000184bde61d = '\x01';
  }
  if (*(int *)&(Twitch_FunFacts_FunFactManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_FunFacts_FunFactManager_TypeInfo);
  }
  __this = Twitch_FunFacts_FunFactManager_TypeInfo->static_fields->_generatorMappings;
  if (__this != (System_Collections_Generic_Dictionary_EFunFactType__AFunFactGenerator__o *)0x0) {
    iVar5 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,
                       _Method_System_Collections_Generic_Dictionary<EFunFactType__AFunFactGenerator>_get_Count__
                      );
    handle = Twitch_FunFacts_EFunFactType_var;
    if (iVar5 < 1) {
      if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
        func_0x00018044fe60();
      }
      enumType = System_Type__GetTypeFromHandle
                           ((System_RuntimeTypeHandle_o)handle);
      if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
        func_0x00018044fe60();
      }
      pSVar6 = System_Enum__GetValues(enumType);
      pIVar4 = Twitch_FunFacts_EFunFactType___TypeInfo;
      if (pSVar6 == (System_Array_o *)0x0) goto code_r0x0001806d3609;
      lVar7 = func_0x00018044ee30(pSVar6,Twitch_FunFacts_EFunFactType___TypeInfo);
      if (lVar7 == 0) {
        FUN_18044ee50(pSVar6,pIVar4);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      for (uVar8 = 0; (int)uVar8 < *(int *)(lVar7 + 0x18); uVar8 = uVar8 + 1) {
        if (*(uint *)(lVar7 + 0x18) <= uVar8) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        uVar1 = *(uint *)(lVar7 + 0x20 + (longlong)(int)uVar8 * 4);
        if (1 < uVar1) {
          if (*(int *)&(Twitch_FunFacts_FunFactManager_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(Twitch_FunFacts_FunFactManager_TypeInfo);
          }
          pSVar2 = Twitch_FunFacts_FunFactManager_TypeInfo->static_fields->_funFactTypes;
          if (pSVar2 == (System_Collections_Generic_List_EFunFactType__o *)0x0)
          goto code_r0x0001806d3609;
          FUN_1800044a0(pSVar2,uVar1,_Method_System_Collections_Generic_List<EFunFactType>_Add__);
        }
      }
      if (*(int *)&(Twitch_FunFacts_FunFactManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(Twitch_FunFacts_FunFactManager_TypeInfo);
      }
      pSVar2 = Twitch_FunFacts_FunFactManager_TypeInfo->static_fields->_funFactTypes;
      ListExtensions__Shuffle<Int32Enum>
                ((System_Collections_Generic_IList_T__o *)pSVar2,
                 _Method_ListExtensions_Shuffle<EFunFactType>__);
      Twitch_FunFacts_FunFactManager__CreateGenerators();
    }
    return;
  }
code_r0x0001806d3609:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6d2bd0


void Twitch_FunFacts_FunFactManager__CreateGenerators(MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EFunFactType__AFunFactGenerator__o *pSVar1;
  code *pcVar2;
  Unity_Services_Core_Environments_Internal_Environments_o *pUVar3;
  Twitch_FunFacts_FactGenerators_Genetics_ANumTimesUsedGenetic_FunFactGenerator_o *pTVar4;
  System_Collections_Generic_LowLevelList_T__o *pSVar5;
  Unity_Services_Core_Environments_Internal_Environments_c *pUVar6;
  
  if (cRam0000000184bde61e == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EFunFactType__AFunFactGenerator>_Add__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EFunFactType__AFunFactGenerator>_Clear__
                 );
    il2cpp_init_metadata(&
                  Twitch_FunFacts_FactGenerators_Enemies_Enemies_SpecificNumKilled_FunFactGenerator_TypeInfo
                 );
    il2cpp_init_metadata(&
                  Twitch_FunFacts_FactGenerators_Enemies_Enemies_TotalNumKilled_FunFactGenerator_TypeInfo
                 );
    il2cpp_init_metadata(&
                  Twitch_FunFacts_FactGenerators_Evolutions_Evolutions_NumTimesChosenSpecific_FunFactGenerator_TypeInfo
                 );
    il2cpp_init_metadata(&Twitch_FunFacts_FactGenerators_Fallback_Generator_TypeInfo);
    il2cpp_init_metadata(&Twitch_FunFacts_FunFactManager_TypeInfo);
    il2cpp_init_metadata(&
                  Twitch_FunFacts_FactGenerators_Genetics_Genetics_ChosenSpecificNumTimes_FunFactGenerator_TypeInfo
                 );
    il2cpp_init_metadata(&
                  Twitch_FunFacts_FactGenerators_Genetics_Genetics_NeverTriedSpecific_FunFactGenerator_TypeInfo
                 );
    il2cpp_init_metadata(&
                  Twitch_FunFacts_FactGenerators_Runs_Runs_NumInCurrentSession_FunFactGenerator_TypeInfo
                 );
    il2cpp_init_metadata(&
                  Twitch_FunFacts_FactGenerators_Runs_Runs_NumLifetimeRuns_FunFactGenerator_TypeInfo
                 );
    cRam0000000184bde61e = '\x01';
  }
  if (*(int *)&(Twitch_FunFacts_FunFactManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_FunFacts_FunFactManager_TypeInfo);
  }
  pSVar1 = Twitch_FunFacts_FunFactManager_TypeInfo->static_fields->_generatorMappings;
  if (pSVar1 != (System_Collections_Generic_Dictionary_EFunFactType__AFunFactGenerator__o *)0x0) {
    System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
               _Method_System_Collections_Generic_Dictionary<EFunFactType__AFunFactGenerator>_Clear__
              );
    pSVar1 = Twitch_FunFacts_FunFactManager_TypeInfo->static_fields->_generatorMappings;
    pUVar3 = (Unity_Services_Core_Environments_Internal_Environments_o *)
             func_0x00018044fd60(Twitch_FunFacts_FactGenerators_Fallback_Generator_TypeInfo);
    ExampleSceneManagerController_<>c___ctor(pUVar3);
    if (pSVar1 != (System_Collections_Generic_Dictionary_EFunFactType__AFunFactGenerator__o *)0x0) {
      System_Collections_Generic_Dictionary<Int32Enum__object>__Add
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,1,
                 (Il2CppObject *)pUVar3,
                 _Method_System_Collections_Generic_Dictionary<EFunFactType__AFunFactGenerator>_Add__
                );
      pSVar1 = Twitch_FunFacts_FunFactManager_TypeInfo->static_fields->_generatorMappings;
      pUVar3 = (Unity_Services_Core_Environments_Internal_Environments_o *)
               func_0x00018044fd60(
                                  Twitch_FunFacts_FactGenerators_Runs_Runs_NumLifetimeRuns_FunFactGenerator_TypeInfo
                                  );
      ExampleSceneManagerController_<>c___ctor(pUVar3);
      if (pSVar1 != (System_Collections_Generic_Dictionary_EFunFactType__AFunFactGenerator__o *)0x0)
      {
        System_Collections_Generic_Dictionary<Int32Enum__object>__Add
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,10,
                   (Il2CppObject *)pUVar3,
                   _Method_System_Collections_Generic_Dictionary<EFunFactType__AFunFactGenerator>_Add__
                  );
        pSVar1 = Twitch_FunFacts_FunFactManager_TypeInfo->static_fields->_generatorMappings;
        pUVar3 = (Unity_Services_Core_Environments_Internal_Environments_o *)
                 func_0x00018044fd60(
                                    Twitch_FunFacts_FactGenerators_Runs_Runs_NumInCurrentSession_FunFactGenerator_TypeInfo
                                    );
        ExampleSceneManagerController_<>c___ctor(pUVar3);
        if (pSVar1 != (System_Collections_Generic_Dictionary_EFunFactType__AFunFactGenerator__o *)
                      0x0) {
          System_Collections_Generic_Dictionary<Int32Enum__object>__Add
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,0xb,
                     (Il2CppObject *)pUVar3,
                     _Method_System_Collections_Generic_Dictionary<EFunFactType__AFunFactGenerator>_Add__
                    );
          pSVar1 = Twitch_FunFacts_FunFactManager_TypeInfo->static_fields->_generatorMappings;
          pTVar4 = (Twitch_FunFacts_FactGenerators_Genetics_ANumTimesUsedGenetic_FunFactGenerator_o
                    *)func_0x00018044fd60(
                                         Twitch_FunFacts_FactGenerators_Genetics_Genetics_ChosenSpecificNumTimes_FunFactGenerator_TypeInfo
                                         );
          Twitch_FunFacts_FactGenerators_Genetics_AGeneticFunFactGenerator___ctor
                    (pTVar4);
          if (pSVar1 != (System_Collections_Generic_Dictionary_EFunFactType__AFunFactGenerator__o *)
                        0x0) {
            System_Collections_Generic_Dictionary<Int32Enum__object>__Add
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,100,
                       (Il2CppObject *)pTVar4,
                       _Method_System_Collections_Generic_Dictionary<EFunFactType__AFunFactGenerator>_Add__
                      );
            pSVar1 = Twitch_FunFacts_FunFactManager_TypeInfo->static_fields->_generatorMappings;
            pTVar4 = (Twitch_FunFacts_FactGenerators_Genetics_ANumTimesUsedGenetic_FunFactGenerator_o
                      *)func_0x00018044fd60(
                                           Twitch_FunFacts_FactGenerators_Genetics_Genetics_NeverTriedSpecific_FunFactGenerator_TypeInfo
                                           );
            Twitch_FunFacts_FactGenerators_Genetics_AGeneticFunFactGenerator___ctor
                      (pTVar4);
            if (pSVar1 != (System_Collections_Generic_Dictionary_EFunFactType__AFunFactGenerator__o
                           *)0x0) {
              System_Collections_Generic_Dictionary<Int32Enum__object>__Add
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,0x65,
                         (Il2CppObject *)pTVar4,
                         _Method_System_Collections_Generic_Dictionary<EFunFactType__AFunFactGenerator>_Add__
                        );
              pSVar1 = Twitch_FunFacts_FunFactManager_TypeInfo->static_fields->_generatorMappings;
              pUVar3 = (Unity_Services_Core_Environments_Internal_Environments_o *)
                       func_0x00018044fd60(
                                          Twitch_FunFacts_FactGenerators_Enemies_Enemies_TotalNumKilled_FunFactGenerator_TypeInfo
                                          );
              ExampleSceneManagerController_<>c___ctor(pUVar3);
              if (pSVar1 != (System_Collections_Generic_Dictionary_EFunFactType__AFunFactGenerator__o
                             *)0x0) {
                System_Collections_Generic_Dictionary<Int32Enum__object>__Add
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,200,
                           (Il2CppObject *)pUVar3,
                           _Method_System_Collections_Generic_Dictionary<EFunFactType__AFunFactGenerator>_Add__
                          );
                pSVar1 = Twitch_FunFacts_FunFactManager_TypeInfo->static_fields->_generatorMappings;
                pUVar3 = (Unity_Services_Core_Environments_Internal_Environments_o *)
                         func_0x00018044fd60(
                                            Twitch_FunFacts_FactGenerators_Enemies_Enemies_SpecificNumKilled_FunFactGenerator_TypeInfo
                                            );
                if (cRam0000000184bde62e == '\0') {
                  il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEnemyArchetype>__ctor__)
                  ;
                  il2cpp_init_metadata(&System_Collections_Generic_HashSet<EEnemyArchetype>_TypeInfo);
                  il2cpp_init_metadata(&
                                Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__uint>>__ctor__
                               );
                  il2cpp_init_metadata(&
                                System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__uint>>_TypeInfo
                               );
                  cRam0000000184bde62e = '\x01';
                }
                pSVar5 = (System_Collections_Generic_LowLevelList_T__o *)
                         func_0x00018044fd60(
                                            System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__uint>>_TypeInfo
                                            );
                System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                          (pSVar5,
                           _Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__uint>>__ctor__
                          );
                (pUVar3->fields).m_Current = (System_String_o *)pSVar5;
                func_0x00018044ee10(&pUVar3->fields,pSVar5);
                pUVar6 = (Unity_Services_Core_Environments_Internal_Environments_c *)
                         func_0x00018044fd60(
                                            System_Collections_Generic_HashSet<EEnemyArchetype>_TypeInfo
                                            );
                System_Collections_Generic_HashSet<Int32Enum>___ctor
                          ((System_Collections_Generic_HashSet_T__o *)pUVar6,
                           _Method_System_Collections_Generic_HashSet<EEnemyArchetype>__ctor__);
                pUVar3[1].klass = pUVar6;
                func_0x00018044ee10(pUVar3 + 1);
                ExampleSceneManagerController_<>c___ctor(pUVar3);
                if (pSVar1 != (System_Collections_Generic_Dictionary_EFunFactType__AFunFactGenerator__o
                               *)0x0) {
                  System_Collections_Generic_Dictionary<Int32Enum__object>__Add
                            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,0xc9,
                             (Il2CppObject *)pUVar3,
                             _Method_System_Collections_Generic_Dictionary<EFunFactType__AFunFactGenerator>_Add__
                            );
                  pSVar1 = Twitch_FunFacts_FunFactManager_TypeInfo->static_fields->
                           _generatorMappings;
                  pUVar3 = (Unity_Services_Core_Environments_Internal_Environments_o *)
                           func_0x00018044fd60(
                                              Twitch_FunFacts_FactGenerators_Evolutions_Evolutions_NumTimesChosenSpecific_FunFactGenerator_TypeInfo
                                              );
                  if (cRam0000000184bde62c == '\0') {
                    il2cpp_init_metadata(&
                                  Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>__ctor__
                                 );
                    il2cpp_init_metadata(&System_Collections_Generic_HashSet<EEvolutionAbilityId>_TypeInfo)
                    ;
                    il2cpp_init_metadata(&
                                  Method_System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__uint>>__ctor__
                                 );
                    il2cpp_init_metadata(&
                                  System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__uint>>_TypeInfo
                                 );
                    cRam0000000184bde62c = '\x01';
                  }
                  pSVar5 = (System_Collections_Generic_LowLevelList_T__o *)
                           func_0x00018044fd60(
                                              System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__uint>>_TypeInfo
                                              );
                  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                            (pSVar5,
                             _Method_System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__uint>>__ctor__
                            );
                  (pUVar3->fields).m_Current = (System_String_o *)pSVar5;
                  func_0x00018044ee10(&pUVar3->fields,pSVar5);
                  pUVar6 = (Unity_Services_Core_Environments_Internal_Environments_c *)
                           func_0x00018044fd60(
                                              System_Collections_Generic_HashSet<EEvolutionAbilityId>_TypeInfo
                                              );
                  System_Collections_Generic_HashSet<Int32Enum>___ctor
                            ((System_Collections_Generic_HashSet_T__o *)pUVar6,
                             _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>__ctor__
                            );
                  pUVar3[1].klass = pUVar6;
                  func_0x00018044ee10(pUVar3 + 1);
                  ExampleSceneManagerController_<>c___ctor(pUVar3);
                  if (pSVar1 != (System_Collections_Generic_Dictionary_EFunFactType__AFunFactGenerator__o
                                 *)0x0) {
                    System_Collections_Generic_Dictionary<Int32Enum__object>__TryInsert
                              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,300,
                               (Il2CppObject *)pUVar3,2,
                               (MethodInfo_180E490 *)
                               _Method_System_Collections_Generic_Dictionary<EFunFactType__AFunFactGenerator>_Add__
                               ->klass->rgctx_data->
                               _35_System_Collections_Generic_Dictionary_TKey__TValue__TryInsert);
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6d3630


void Twitch_FunFacts_FunFactManager___cctor(MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EFunFactType__AFunFactGenerator__o *__this;
  System_Collections_Generic_List_EFunFactType__o *__this_00;
  
  if (cRam0000000184bde61f == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EFunFactType__AFunFactGenerator>__ctor__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<EFunFactType__AFunFactGenerator>_TypeInfo);
    il2cpp_init_metadata(&Twitch_FunFacts_FunFactManager_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EFunFactType>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<EFunFactType>_TypeInfo);
    cRam0000000184bde61f = '\x01';
  }
  __this = (System_Collections_Generic_Dictionary_EFunFactType__AFunFactGenerator__o *)
           func_0x00018044fd60(
                              System_Collections_Generic_Dictionary<EFunFactType__AFunFactGenerator>_TypeInfo
                              );
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,
             _Method_System_Collections_Generic_Dictionary<EFunFactType__AFunFactGenerator>__ctor__)
  ;
  Twitch_FunFacts_FunFactManager_TypeInfo->static_fields->_generatorMappings = __this;
  func_0x00018044ee10(Twitch_FunFacts_FunFactManager_TypeInfo->static_fields,__this);
  __this_00 = (System_Collections_Generic_List_EFunFactType__o *)
              func_0x00018044fd60(System_Collections_Generic_List<EFunFactType>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<EFunFactType>__ctor__);
  Twitch_FunFacts_FunFactManager_TypeInfo->static_fields->_funFactTypes = __this_00;
  func_0x00018044ee10(&Twitch_FunFacts_FunFactManager_TypeInfo->static_fields->_funFactTypes,
                      __this_00);
  Twitch_FunFacts_FunFactManager_TypeInfo->static_fields->_lastFunFactIndex = -1;
  return;
}


