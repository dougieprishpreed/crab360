// RVA 0x641460


System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *
World_Evolutions_EEvolutionAbilityIdExt__AllEvolutionIdsOrderedByCategoryAndAlphabetically
          (MethodInfo *method)

{
  World_Evolutions_EEvolutionAbilityId_array *collection;
  code *pcVar1;
  System_Collections_Generic_List_T__o *__this;
  System_Comparison_T__o *comparison;
  System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *pSVar2;
  
  if (*(int *)&(World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_EEvolutionAbilityIdExt_TypeInfo);
  }
  collection = World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->static_fields->AllEvolutionIds;
  __this = (System_Collections_Generic_List_T__o *)
           func_0x00018044fd60(System_Collections_Generic_List<EEvolutionAbilityId>_TypeInfo);
  System_Collections_Generic_List<Int32Enum>___ctor
            (__this,(System_Collections_Generic_IEnumerable_T__o *)collection,
             _Method_System_Collections_Generic_List<EEvolutionAbilityId>__ctor__);
  if (__this != (System_Collections_Generic_List_T__o *)0x0) {
    System_Collections_Generic_List<Int32Enum>__Remove
              (__this,0,_Method_System_Collections_Generic_List<EEvolutionAbilityId>_Remove__);
    comparison = (System_Comparison_T__o *)
                 func_0x00018044fd60(System_Comparison<EEvolutionAbilityId>_TypeInfo);
    System_Func<int__int__object>___ctor();
    System_Collections_Generic_List<int>__Sort
              (__this,comparison,_Method_System_Collections_Generic_List<EEvolutionAbilityId>_Sort__
              );
    return (System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *)__this;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *)(*pcVar1)();
  return pSVar2;
}


// RVA 0x641580


System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *
World_Evolutions_EEvolutionAbilityIdExt__AllEvolutionIdsOrderedByRarityAndAlphabetically
          (MethodInfo *method)

{
  World_Evolutions_EEvolutionAbilityId_array *collection;
  code *pcVar1;
  System_Collections_Generic_List_T__o *__this;
  System_Comparison_T__o *comparison;
  System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *pSVar2;
  
  if (*(int *)&(World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_EEvolutionAbilityIdExt_TypeInfo);
  }
  collection = World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->static_fields->AllEvolutionIds;
  __this = (System_Collections_Generic_List_T__o *)
           func_0x00018044fd60(System_Collections_Generic_List<EEvolutionAbilityId>_TypeInfo);
  System_Collections_Generic_List<Int32Enum>___ctor
            (__this,(System_Collections_Generic_IEnumerable_T__o *)collection,
             _Method_System_Collections_Generic_List<EEvolutionAbilityId>__ctor__);
  if (__this != (System_Collections_Generic_List_T__o *)0x0) {
    System_Collections_Generic_List<Int32Enum>__Remove
              (__this,0,_Method_System_Collections_Generic_List<EEvolutionAbilityId>_Remove__);
    comparison = (System_Comparison_T__o *)
                 func_0x00018044fd60(System_Comparison<EEvolutionAbilityId>_TypeInfo);
    System_Func<int__int__object>___ctor();
    System_Collections_Generic_List<int>__Sort
              (__this,comparison,_Method_System_Collections_Generic_List<EEvolutionAbilityId>_Sort__
              );
    return (System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *)__this;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *)(*pcVar1)();
  return pSVar2;
}


// RVA 0x641d50


void World_Evolutions_EEvolutionAbilityIdExt___cctor(MethodInfo *method)

{
  code *pcVar1;
  Il2CppType *handle;
  Il2CppClass *pIVar2;
  System_Collections_Generic_IEqualityComparer_TKey__o *comparer;
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__string__o *__this;
  System_Type_o *enumType;
  System_Array_o *pSVar3;
  World_Evolutions_EEvolutionAbilityId_array *pWVar4;
  longlong lVar5;
  undefined1 auStackX_10 [24];
  
  if (cRam0000000184bde107 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__string>__ctor__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<EEvolutionAbilityId__string>_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_EEvolutionAbilityIdExt_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_EEvolutionAbilityId___TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_EEvolutionAbilityId_var);
    il2cpp_init_metadata(&Helpers_EnumEqualityComparer<EEvolutionAbilityId>_TypeInfo);
    cRam0000000184bde107 = '\x01';
  }
  auStackX_10[0] = 0;
  comparer = (System_Collections_Generic_IEqualityComparer_TKey__o *)
             func_0x00018044ede0(Helpers_EnumEqualityComparer<EEvolutionAbilityId>_TypeInfo,
                                 auStackX_10);
  __this = (System_Collections_Generic_Dictionary_EEvolutionAbilityId__string__o *)
           func_0x00018044fd60(
                              System_Collections_Generic_Dictionary<EEvolutionAbilityId__string>_TypeInfo
                              );
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,comparer,
             _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__string>__ctor__);
  World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->static_fields->_cachedEvoNames = __this;
  func_0x00018044ee10(&World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->static_fields->
                       _cachedEvoNames);
  handle = World_Evolutions_EEvolutionAbilityId_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  enumType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar3 = System_Enum__GetValues(enumType);
  pIVar2 = World_Evolutions_EEvolutionAbilityId___TypeInfo;
  if (pSVar3 == (System_Array_o *)0x0) {
    lVar5 = 0;
    World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->static_fields->AllEvolutionIds =
         (World_Evolutions_EEvolutionAbilityId_array *)0x0;
  }
  else {
    pWVar4 = (World_Evolutions_EEvolutionAbilityId_array *)
             func_0x00018044ee30(pSVar3,World_Evolutions_EEvolutionAbilityId___TypeInfo);
    if (pWVar4 == (World_Evolutions_EEvolutionAbilityId_array *)0x0) {
      FUN_18044ee50(pSVar3,pIVar2);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->static_fields->AllEvolutionIds = pWVar4;
    pIVar2 = World_Evolutions_EEvolutionAbilityId___TypeInfo;
    lVar5 = func_0x00018044ee30(pSVar3,World_Evolutions_EEvolutionAbilityId___TypeInfo);
    if (lVar5 == 0) {
      FUN_18044ee50(pSVar3,pIVar2);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  func_0x00018044ee10(World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->static_fields,lVar5);
  pWVar4 = World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->static_fields->AllEvolutionIds;
  if (pWVar4 != (World_Evolutions_EEvolutionAbilityId_array *)0x0) {
    World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->static_fields->NumEvolutionIds =
         (int)pWVar4->max_length + -1;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x641c20


System_String_o *
World_Evolutions_EEvolutionAbilityIdExt__ToStringFast(int32_t evolutionAbilityId,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__string__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  System_String_o *pSVar4;
  System_String_o *apSStackX_18 [2];
  System_Enum_o SStack_28;
  int32_t iStack_18;
  
  if (cRam0000000184bde108 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__string>_Add__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__string>_TryGetValue__
                 );
    il2cpp_init_metadata(&World_Evolutions_EEvolutionAbilityIdExt_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
    cRam0000000184bde108 = '\x01';
  }
  apSStackX_18[0] = (System_String_o *)0x0;
  if (*(int *)&(World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_EEvolutionAbilityIdExt_TypeInfo);
  }
  pSVar1 = World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->static_fields->_cachedEvoNames;
  if (pSVar1 != (System_Collections_Generic_Dictionary_EEvolutionAbilityId__string__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                       evolutionAbilityId,(Il2CppObject **)apSStackX_18,
                       _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__string>_TryGetValue__
                      );
    if (!bVar3) {
      SStack_28.klass = (System_Enum_c *)World_Evolutions_EEvolutionAbilityId_TypeInfo;
      SStack_28.monitor = (void *)0xffffffffffffffff;
      iStack_18 = evolutionAbilityId;
      apSStackX_18[0] = System_Enum__ToString(&SStack_28);
      if (*(int *)&(World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_Evolutions_EEvolutionAbilityIdExt_TypeInfo);
      }
      pSVar1 = World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->static_fields->_cachedEvoNames;
      if (pSVar1 == (System_Collections_Generic_Dictionary_EEvolutionAbilityId__string__o *)0x0) {
        FUN_18044fdc0();
        pcVar2 = (code *)swi(3);
        pSVar4 = (System_String_o *)(*pcVar2)();
        return pSVar4;
      }
      System_Collections_Generic_Dictionary<Int32Enum__object>__Add
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,evolutionAbilityId,
                 (Il2CppObject *)apSStackX_18[0],
                 _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__string>_Add__);
    }
    return apSStackX_18[0];
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar4 = (System_String_o *)(*pcVar2)();
  return pSVar4;
}


// RVA 0x6416a0


int32_t World_Evolutions_EEvolutionAbilityIdExt__GetAbilityCategory
                  (int32_t evolutionAbilityId,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = World_Evolutions_EEvolutionAbilityIdExt__IsAttack(evolutionAbilityId);
  if (!bVar1) {
    bVar1 = World_Evolutions_EEvolutionAbilityIdExt__IsDash(evolutionAbilityId);
    return 2 - (uint)bVar1;
  }
  return 0;
}


// RVA 0x641720


bool World_Evolutions_EEvolutionAbilityIdExt__IsAttack
               (int32_t evolutionAbilityId,MethodInfo *method)

{
  Il2CppType *handle;
  bool bVar1;
  System_Type_o *enumType;
  Il2CppObject *value;
  int32_t aiStackX_8 [2];
  
  handle = World_Evolutions_Abilities_Attacks_EAttackAbilityId_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  enumType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  aiStackX_8[0] = evolutionAbilityId;
  value = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_8);
  if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  bVar1 = System_Enum__IsDefined(enumType,value);
  return bVar1;
}


// RVA 0x641950


bool World_Evolutions_EEvolutionAbilityIdExt__IsUltimateAttack
               (int32_t evolutionAbilityId,MethodInfo *method)

{
  Il2CppType *handle;
  bool bVar1;
  System_Type_o *enumType;
  Il2CppObject *value;
  int32_t aiStackX_8 [8];
  
  if (99 < evolutionAbilityId - 300U) {
    return false;
  }
  handle = World_Evolutions_Abilities_Attacks_EAttackAbilityId_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  enumType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  aiStackX_8[0] = evolutionAbilityId;
  value = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_8);
  if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  bVar1 = System_Enum__IsDefined(enumType,value);
  return bVar1;
}


// RVA 0x6417c0


bool World_Evolutions_EEvolutionAbilityIdExt__IsDash(int32_t evolutionAbilityId,MethodInfo *method)

{
  Il2CppType *handle;
  bool bVar1;
  System_Type_o *enumType;
  Il2CppObject *value;
  int32_t aiStackX_8 [2];
  
  handle = World_Evolutions_Abilities_Dashes_EDashAbilityId_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  enumType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  aiStackX_8[0] = evolutionAbilityId;
  value = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_8);
  if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  bVar1 = System_Enum__IsDefined(enumType,value);
  return bVar1;
}


// RVA 0x641860


bool World_Evolutions_EEvolutionAbilityIdExt__IsPassive
               (int32_t evolutionAbilityId,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = World_Evolutions_EEvolutionAbilityIdExt__IsAttack(evolutionAbilityId);
  if (bVar1) {
    return false;
  }
  bVar1 = World_Evolutions_EEvolutionAbilityIdExt__IsDash(evolutionAbilityId);
  return !bVar1;
}


// RVA 0x6418e0


bool World_Evolutions_EEvolutionAbilityIdExt__IsSameCategory
               (int32_t evolutionAbilityId,int32_t otherAbilityId,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  
  iVar1 = World_Evolutions_EEvolutionAbilityIdExt__GetAbilityCategory
                    (evolutionAbilityId);
  iVar2 = World_Evolutions_EEvolutionAbilityIdExt__GetAbilityCategory
                    (otherAbilityId);
  return iVar1 == iVar2;
}


// RVA 0x6419b0


int32_t World_Evolutions_EEvolutionAbilityIdExt__SortAlphabeticallyByCategory
                  (int32_t evolutionAbilityId,int32_t otherAbilityId,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  int32_t value;
  System_String_o *__this;
  System_String_o *strB;
  int32_t aiStackX_8 [2];
  System_Enum_o SStack_38;
  int32_t iStack_28;
  System_Enum_o SStack_20;
  int32_t iStack_10;
  
  aiStackX_8[0] = 0;
  iVar2 = World_Evolutions_EEvolutionAbilityIdExt__GetAbilityCategory
                    (evolutionAbilityId);
  value = World_Evolutions_EEvolutionAbilityIdExt__GetAbilityCategory
                    (otherAbilityId);
  if (iVar2 == value) {
    SStack_38.klass = (System_Enum_c *)World_Evolutions_EEvolutionAbilityId_TypeInfo;
    SStack_38.monitor = (void *)0xffffffffffffffff;
    iStack_28 = evolutionAbilityId;
    __this = System_Enum__ToString(&SStack_38);
    SStack_20.klass = (System_Enum_c *)World_Evolutions_EEvolutionAbilityId_TypeInfo;
    SStack_20.monitor = (void *)0xffffffffffffffff;
    iStack_10 = otherAbilityId;
    strB = System_Enum__ToString(&SStack_20);
    if (__this != (System_String_o *)0x0) {
      iVar2 = System_String__Compare(__this,strB);
      return iVar2;
    }
    /*NullRef*/ THROW();
    return iVar2;
  }
  aiStackX_8[0] = iVar2;
  iVar2 = System_Int32__CompareTo((int32_t)aiStackX_8,value);
  return iVar2;
}


// RVA 0x641ac0


int32_t World_Evolutions_EEvolutionAbilityIdExt__SortAlphabeticallyByRarity
                  (int32_t evolutionAbilityId,int32_t otherAbilityId,MethodInfo *method)

{
  World_Evolutions_EvolutionAbilitiesData_o *pWVar1;
  World_Evolutions_EvolutionAbilitiesData_EvolutionAbilityIdDataMappings_o *pWVar2;
  code *pcVar3;
  int32_t iVar4;
  GlobalGameDataHolder_o *pGVar5;
  System_String_o *__this;
  System_String_o *strB;
  int iVar6;
  int value;
  int aiStackX_20 [2];
  Il2CppObject *pIStack_38;
  Il2CppObject *apIStack_30 [2];
  
  pIStack_38 = (Il2CppObject *)0x0;
  apIStack_30[0] = (Il2CppObject *)0x0;
  aiStackX_20[0] = 0;
  pGVar5 = GlobalGameDataHolder__get_Instance();
  if ((pGVar5 != (GlobalGameDataHolder_o *)0x0) &&
     (pWVar1 = (pGVar5->fields)._evolutionAbilitiesData,
     pWVar1 != (World_Evolutions_EvolutionAbilitiesData_o *)0x0)) {
    if (DAT_184bde111 == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionAbilityIdInformationEntry>_TryGetValue__
                   );
      DAT_184bde111 = '\x01';
    }
    pWVar2 = (pWVar1->fields)._evolutionAbilityIdDataMappings;
    if (pWVar2 != (World_Evolutions_EvolutionAbilitiesData_EvolutionAbilityIdDataMappings_o *)0x0) {
      System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pWVar2,evolutionAbilityId,
                 &pIStack_38,
                 _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionAbilityIdInformationEntry>_TryGetValue__
                );
      if (pIStack_38 != (Il2CppObject *)0x0) {
        value = 4;
        if (*(int *)&pIStack_38[4].monitor == 2) {
          iVar6 = 4;
        }
        else {
          iVar6 = *(int *)((longlong)&pIStack_38[5].klass + 4);
        }
        if (DAT_184bde111 == '\0') {
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionAbilityIdInformationEntry>_TryGetValue__
                       );
          DAT_184bde111 = '\x01';
        }
        pWVar2 = (pWVar1->fields)._evolutionAbilityIdDataMappings;
        if (pWVar2 != (World_Evolutions_EvolutionAbilitiesData_EvolutionAbilityIdDataMappings_o *)
                      0x0) {
          System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pWVar2,otherAbilityId,
                     apIStack_30,
                     _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionAbilityIdInformationEntry>_TryGetValue__
                    );
          if (apIStack_30[0] != (Il2CppObject *)0x0) {
            if (*(int *)&apIStack_30[0][4].monitor != 2) {
              value = *(int *)((longlong)&apIStack_30[0][5].klass + 4);
            }
            if (iVar6 != value) {
              aiStackX_20[0] = iVar6;
              iVar4 = System_Int32__CompareTo((int32_t)aiStackX_20,value);
              return iVar4;
            }
            if ((pIStack_38 != (Il2CppObject *)0x0) && (pIStack_38[2].klass != (Il2CppClass *)0x0))
            {
              __this = UnityEngine_Localization_LocalizedString__GetLocalizedString
                                 ((UnityEngine_Localization_LocalizedString_o *)pIStack_38[2].klass);
              if ((apIStack_30[0] != (Il2CppObject *)0x0) &&
                 (apIStack_30[0][2].klass != (Il2CppClass *)0x0)) {
                strB = UnityEngine_Localization_LocalizedString__GetLocalizedString
                                 ((UnityEngine_Localization_LocalizedString_o *)
                                  apIStack_30[0][2].klass);
                if (__this != (System_String_o *)0x0) {
                  iVar4 = System_String__Compare(__this,strB);
                  return iVar4;
                }
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar4;
}


