// RVA 0x667590


void World_Evolutions_SimulatedEvolutionHandler__ResetToInitialState
               (World_Evolutions_SimulatedEvolutionHandler_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__EvolutionUpgradeData__o *__this_00;
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__ESpecializationAbilityId__o *pSVar2;
  System_Int32_array *pSVar3;
  code *pcVar4;
  
  if (cRam0000000184bde14e == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionUpgradeData>_Clear__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__ESpecializationAbilityId>_Clear__
                 );
    cRam0000000184bde14e = '\x01';
  }
  __this_00 = this->_currentEvolutions;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EEvolutionAbilityId__EvolutionUpgradeData__o *)0x0) {
    System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
               _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionUpgradeData>_Clear__
              );
    pSVar2 = this->_currentSpecializations;
    if (pSVar2 != (System_Collections_Generic_Dictionary_EEvolutionAbilityId__ESpecializationAbilityId__o
                   *)0x0) {
      length = (pSVar2->fields)._count;
      if (0 < length) {
        pSVar3 = (pSVar2->fields)._buckets;
        if (pSVar3 == (System_Int32_array *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        System_Array__Clear((System_Array_o *)(pSVar2->fields)._buckets,0,
                            (int32_t)pSVar3->max_length);
        (pSVar2->fields)._count = 0;
        (pSVar2->fields)._freeCount = 0;
        (pSVar2->fields)._freeList = -1;
        System_Array__Clear((System_Array_o *)(pSVar2->fields)._entries,0,length);
      }
      piVar1 = &(pSVar2->fields)._version;
      *piVar1 = *piVar1 + 1;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x666f30


void World_Evolutions_SimulatedEvolutionHandler__ApplyEvolution
               (World_Evolutions_SimulatedEvolutionHandler_o *__this,
               World_Evolutions_EvolutionUpgradeData_o *evolutionUpgradeData,
               bool shouldIncreaseLevel,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__EvolutionUpgradeData__o *__this_00;
  code *pcVar1;
  undefined7 in_register_00000081;
  World_Evolutions_EvolutionUpgradeData_Fields WStack_18;
  
  if (cRam0000000184bde14f == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionUpgradeData>_set_Item__
                  ,evolutionUpgradeData,CONCAT71(in_register_00000081,shouldIncreaseLevel));
    cRam0000000184bde14f = '\x01';
  }
  __this_00 = this->_currentEvolutions;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EEvolutionAbilityId__EvolutionUpgradeData__o *)0x0) {
    WStack_18.EvolutionAbilityId = (evolutionUpgradeData->fields).EvolutionAbilityId;
    WStack_18.Rarity = (evolutionUpgradeData->fields).Rarity;
    WStack_18.NumLevels = (evolutionUpgradeData->fields).NumLevels;
    System_Collections_Generic_Dictionary<Int32Enum__EvolutionUpgradeData>__set_Item
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
               (evolutionUpgradeData->fields).EvolutionAbilityId,
               (World_Evolutions_EvolutionUpgradeData_o *)&WStack_18,
               _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionUpgradeData>_set_Item__
              );
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x666fa0


void World_Evolutions_SimulatedEvolutionHandler__ApplyEvolution
               (World_Evolutions_SimulatedEvolutionHandler_o *__this,
               Unlockables_Evolutions_EvolutionInfo_o *rawEvolutionInfo,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__EvolutionUpgradeData__o *__this_00;
  code *pcVar1;
  World_Evolutions_EvolutionUpgradeData_o WStack_18;
  
  if (cRam0000000184bde150 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionUpgradeData>_set_Item__
                 );
    cRam0000000184bde150 = '\x01';
  }
  __this_00 = this->_currentEvolutions;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EEvolutionAbilityId__EvolutionUpgradeData__o *)0x0) {
    WStack_18.fields.EvolutionAbilityId = (rawEvolutionInfo->fields).EvolutionAbilityId;
    WStack_18.fields.Rarity = (rawEvolutionInfo->fields).MinRarity;
    WStack_18.fields.NumLevels = (rawEvolutionInfo->fields).CurrentLevel;
    System_Collections_Generic_Dictionary<Int32Enum__EvolutionUpgradeData>__set_Item
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
               (rawEvolutionInfo->fields).EvolutionAbilityId,&WStack_18,
               _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionUpgradeData>_set_Item__
              );
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x667010


void World_Evolutions_SimulatedEvolutionHandler__ApplySpecialization
               (World_Evolutions_SimulatedEvolutionHandler_o *__this,int32_t evolutionAbilityId,
               int32_t specializationAbilityId,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__ESpecializationAbilityId__o *__this_00;
  code *pcVar1;
  
  if (cRam0000000184bde151 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__ESpecializationAbilityId>_set_Item__
                 );
    cRam0000000184bde151 = '\x01';
  }
  __this_00 = this->_currentSpecializations;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EEvolutionAbilityId__ESpecializationAbilityId__o *)0x0)
  {
    System_Collections_Generic_Dictionary<Int32Enum__Int32Enum>__TryInsert
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,evolutionAbilityId
               ,specializationAbilityId,1,
               *(MethodInfo_180D4B0 **)
                (*(longlong *)
                  (*(longlong *)
                    (
                    _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__ESpecializationAbilityId>_set_Item__
                    + 0x20) + 0xc0) + 0x118));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x667340


int32_t World_Evolutions_SimulatedEvolutionHandler__GetCurrentEvolutionAbilityLevel
                  (World_Evolutions_SimulatedEvolutionHandler_o *__this,int32_t evolutionAbilityId,
                  MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__EvolutionUpgradeData__o *__this_00;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  UnityEngine_Vector3_Fields UStack_18;
  
  if (cRam0000000184bde152 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionUpgradeData>_TryGetValue__
                 );
    cRam0000000184bde152 = '\x01';
  }
  __this_00 = this->_currentEvolutions;
  UStack_18.x = 0.0;
  UStack_18.y = 0.0;
  UStack_18.z = 0.0;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EEvolutionAbilityId__EvolutionUpgradeData__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__EvolutionUpgradeData>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       evolutionAbilityId,(UnityEngine_Vector3_o *)&UStack_18,
                       _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionUpgradeData>_TryGetValue__
                      );
    if (!bVar2) {
      UStack_18.z = 0.0;
    }
    return (int32_t)UStack_18.z;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x6673b0


bool World_Evolutions_SimulatedEvolutionHandler__HasEvolution
               (World_Evolutions_SimulatedEvolutionHandler_o *__this,int32_t evolutionAbilityId,
               int32_t *level,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__EvolutionUpgradeData__o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  UnityEngine_Vector3_Fields UStack_18;
  
  if (cRam0000000184bde153 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionUpgradeData>_TryGetValue__
                 );
    cRam0000000184bde153 = '\x01';
  }
  __this_00 = this->_currentEvolutions;
  UStack_18.x = 0.0;
  UStack_18.y = 0.0;
  UStack_18.z = 0.0;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EEvolutionAbilityId__EvolutionUpgradeData__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__EvolutionUpgradeData>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       evolutionAbilityId,(UnityEngine_Vector3_o *)&UStack_18,
                       _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionUpgradeData>_TryGetValue__
                      );
    if (bVar2) {
      *level = (int32_t)UStack_18.z;
      return 0 < (int)UStack_18.z;
    }
    *level = 0;
    return false;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x667450


bool World_Evolutions_SimulatedEvolutionHandler__HasSpecialization
               (World_Evolutions_SimulatedEvolutionHandler_o *__this,int32_t specializationAbilityId
               ,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_uint__int__o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  MethodInfo *method_00;
  undefined1 auStack_50 [16];
  Il2CppObject *pIStack_40;
  Il2CppObject *pIStack_38;
  undefined1 auStack_30 [8];
  void *pvStack_28;
  Il2CppObject *pIStack_20;
  Il2CppObject *pIStack_18;
  
  if (cRam0000000184bde154 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__ESpecializationAbilityId>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EEvolutionAbilityId__ESpecializationAbilityId>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EEvolutionAbilityId__ESpecializationAbilityId>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EEvolutionAbilityId__ESpecializationAbilityId>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EEvolutionAbilityId__ESpecializationAbilityId>_get_Value__
                 );
    cRam0000000184bde154 = '\x01';
  }
  auStack_30 = (undefined1  [8])0x0;
  pvStack_28 = (void *)0x0;
  pIStack_20 = (Il2CppObject *)0x0;
  pIStack_18 = (Il2CppObject *)0x0;
  __this_00 = (System_Collections_Generic_Dictionary_uint__int__o *)
              this->_currentSpecializations;
  if (__this_00 != (System_Collections_Generic_Dictionary_uint__int__o *)0x0) {
    method_00 = 
    _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__ESpecializationAbilityId>_GetEnumerator__
    ;
    System_Collections_Generic_Dictionary<char__int>__GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_50,
               __this_00,
               (MethodInfo_1783BB0 *)
               _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__ESpecializationAbilityId>_GetEnumerator__
              );
    auStack_30 = (undefined1  [8])auStack_50._0_8_;
    pvStack_28 = (void *)auStack_50._8_8_;
    pIStack_20 = pIStack_40;
    pIStack_18 = pIStack_38;
    auStack_50._0_8_ = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
    auStack_50._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_30;
    do {
      bVar2 = System_Collections_Generic_Dictionary_Enumerator<int__int>__MoveNext
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         auStack_30,
                         _Method_System_Collections_Generic_Dictionary_Enumerator<EEvolutionAbilityId__ESpecializationAbilityId>_MoveNext__
                        );
      if (!bVar2) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_30,
                   _Method_System_Collections_Generic_Dictionary_Enumerator<EEvolutionAbilityId__ESpecializationAbilityId>_Dispose__
                   ,method_00);
        return false;
      }
    } while ((int)((ulonglong)pIStack_20 >> 0x20) != specializationAbilityId);
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_30,
               _Method_System_Collections_Generic_Dictionary_Enumerator<EEvolutionAbilityId__ESpecializationAbilityId>_Dispose__
               ,method_00);
    return true;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x667640


bool World_Evolutions_SimulatedEvolutionHandler__TryGetRarityForAbility
               (World_Evolutions_SimulatedEvolutionHandler_o *__this,int32_t evolutionAbilityId,
               int32_t *rarity,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__EvolutionUpgradeData__o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  UnityEngine_Vector3_Fields UStack_18;
  
  if (cRam0000000184bde155 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionUpgradeData>_TryGetValue__
                 );
    cRam0000000184bde155 = '\x01';
  }
  __this_00 = this->_currentEvolutions;
  UStack_18.x = 0.0;
  UStack_18.y = 0.0;
  UStack_18.z = 0.0;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EEvolutionAbilityId__EvolutionUpgradeData__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__EvolutionUpgradeData>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       evolutionAbilityId,(UnityEngine_Vector3_o *)&UStack_18,
                       _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionUpgradeData>_TryGetValue__
                      );
    if (bVar2) {
      *rarity = (int32_t)UStack_18.y;
      return true;
    }
    *rarity = 0;
    return false;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x667080


System_Collections_Generic_List_EvolutionUpgradeData__o *
World_Evolutions_SimulatedEvolutionHandler__GenerateEvolutionUpgrades
          (World_Evolutions_SimulatedEvolutionHandler_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__EvolutionUpgradeData__o *__this_00;
  code *pcVar1;
  longlong lVar2;
  System_Collections_Generic_IEnumerable_TValue__o *source;
  System_Func_EvolutionUpgradeData__bool__o *predicate;
  System_Collections_Generic_IEnumerable_TSource__o *collection;
  longlong lVar3;
  System_Collections_Generic_List_EvolutionUpgradeData__o *pSVar4;
  System_String_o *s;
  System_Exception_o *pSVar5;
  
  if (cRam0000000184bde156 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionUpgradeData>_get_Values__
                 );
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_ToList<EvolutionUpgradeData>__);
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_Where<EvolutionUpgradeData>__);
    il2cpp_init_metadata(&System_Func<EvolutionUpgradeData__bool>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_SimulatedEvolutionHandler_<>c_<GenerateEvolutionUpgrades>b__18_0__
                 );
    il2cpp_init_metadata(&World_Evolutions_SimulatedEvolutionHandler_<>c_TypeInfo);
    cRam0000000184bde156 = '\x01';
  }
  __this_00 = this->_currentEvolutions;
  if (__this_00 ==
      (System_Collections_Generic_Dictionary_EEvolutionAbilityId__EvolutionUpgradeData__o *)0x0) {
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    pSVar4 = (System_Collections_Generic_List_EvolutionUpgradeData__o *)(*pcVar1)();
    return pSVar4;
  }
  source = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Values
                     ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                      _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionUpgradeData>_get_Values__
                     );
  if (*(int *)&(World_Evolutions_SimulatedEvolutionHandler_<>c_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_SimulatedEvolutionHandler_<>c_TypeInfo);
  }
  predicate = World_Evolutions_SimulatedEvolutionHandler_<>c_TypeInfo->static_fields->__9__18_0;
  if (predicate == (System_Func_EvolutionUpgradeData__bool__o *)0x0) {
    if (*(int *)&(World_Evolutions_SimulatedEvolutionHandler_<>c_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_Evolutions_SimulatedEvolutionHandler_<>c_TypeInfo);
    }
    predicate = (System_Func_EvolutionUpgradeData__bool__o *)
                func_0x00018044fd60(System_Func<EvolutionUpgradeData__bool>_TypeInfo);
    System_Func<EvolutionUpgradeData__bool>___ctor();
    World_Evolutions_SimulatedEvolutionHandler_<>c_TypeInfo->static_fields->__9__18_0 = predicate;
    func_0x00018044ee10(&World_Evolutions_SimulatedEvolutionHandler_<>c_TypeInfo->static_fields->
                         __9__18_0,predicate);
  }
  collection = System_Linq_Enumerable__Where<KeyValuePair<long__object>>
                         ((System_Collections_Generic_IEnumerable_TSource__o *)source,
                          (System_Func_TSource__bool__o *)predicate,
                          _Method_System_Linq_Enumerable_Where<EvolutionUpgradeData>__);
  lVar2 = _Method_System_Linq_Enumerable_ToList<EvolutionUpgradeData>__;
  if (*(longlong *)(_Method_System_Linq_Enumerable_ToList<EvolutionUpgradeData>__ + 0x38) == 0) {
    FUN_18044d6b0(_Method_System_Linq_Enumerable_ToList<EvolutionUpgradeData>__);
  }
  if (collection != (System_Collections_Generic_IEnumerable_TSource__o *)0x0) {
    lVar3 = *(longlong *)(*(longlong *)(lVar2 + 0x38) + 8);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    pSVar4 = (System_Collections_Generic_List_EvolutionUpgradeData__o *)func_0x00018044fd60(lVar3);
    System_Collections_Generic_List<EvolutionUpgradeData>___ctor
              (pSVar4,(System_Collections_Generic_IEnumerable_T__o *)collection,
               *(MethodInfo_E68AF0 **)(*(longlong *)(lVar2 + 0x38) + 0x10));
    return pSVar4;
  }
  s = (System_String_o *)func_0x00018044faf0(&Str_source);
  pSVar5 = System_Linq_Error__ArgumentNull(s);
  FUN_18044fd80(pSVar5,lVar2);
  pcVar1 = (code *)swi(3);
  pSVar4 = (System_Collections_Generic_List_EvolutionUpgradeData__o *)(*pcVar1)();
  return pSVar4;
}


// RVA 0x6671e0


System_Collections_Generic_List_ESpecializationAbilityId__o *
World_Evolutions_SimulatedEvolutionHandler__GenerateSpecialisationUpgrades
          (World_Evolutions_SimulatedEvolutionHandler_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__ESpecializationAbilityId__o *__this_00;
  code *pcVar1;
  longlong lVar2;
  System_Collections_Generic_IEnumerable_TValue__o *source;
  System_Func_ESpecializationAbilityId__bool__o *predicate;
  System_Collections_Generic_IEnumerable_TSource__o *collection;
  longlong lVar3;
  System_Collections_Generic_List_T__o *__this_01;
  System_String_o *s;
  System_Exception_o *pSVar4;
  System_Collections_Generic_List_ESpecializationAbilityId__o *pSVar5;
  
  if (cRam0000000184bde157 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__ESpecializationAbilityId>_get_Values__
                 );
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_ToList<ESpecializationAbilityId>__);
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_Where<ESpecializationAbilityId>__);
    il2cpp_init_metadata(&System_Func<ESpecializationAbilityId__bool>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_SimulatedEvolutionHandler_<>c_<GenerateSpecialisationUpgrades>b__19_0__
                 );
    il2cpp_init_metadata(&World_Evolutions_SimulatedEvolutionHandler_<>c_TypeInfo);
    cRam0000000184bde157 = '\x01';
  }
  __this_00 = this->_currentSpecializations;
  if (__this_00 ==
      (System_Collections_Generic_Dictionary_EEvolutionAbilityId__ESpecializationAbilityId__o *)0x0)
  {
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    pSVar5 = (System_Collections_Generic_List_ESpecializationAbilityId__o *)(*pcVar1)();
    return pSVar5;
  }
  source = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Values
                     ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                      _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__ESpecializationAbilityId>_get_Values__
                     );
  if (*(int *)&(World_Evolutions_SimulatedEvolutionHandler_<>c_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_SimulatedEvolutionHandler_<>c_TypeInfo);
  }
  predicate = World_Evolutions_SimulatedEvolutionHandler_<>c_TypeInfo->static_fields->__9__19_0;
  if (predicate == (System_Func_ESpecializationAbilityId__bool__o *)0x0) {
    if (*(int *)&(World_Evolutions_SimulatedEvolutionHandler_<>c_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_Evolutions_SimulatedEvolutionHandler_<>c_TypeInfo);
    }
    predicate = (System_Func_ESpecializationAbilityId__bool__o *)
                func_0x00018044fd60(System_Func<ESpecializationAbilityId__bool>_TypeInfo);
    System_Func<int__bool>___ctor();
    World_Evolutions_SimulatedEvolutionHandler_<>c_TypeInfo->static_fields->__9__19_0 = predicate;
    func_0x00018044ee10(&World_Evolutions_SimulatedEvolutionHandler_<>c_TypeInfo->static_fields->
                         __9__19_0,predicate);
  }
  collection = System_Linq_Enumerable__Where<Int32Enum>
                         ((System_Collections_Generic_IEnumerable_TSource__o *)source,
                          (System_Func_TSource__bool__o *)predicate,
                          _Method_System_Linq_Enumerable_Where<ESpecializationAbilityId>__);
  lVar2 = _Method_System_Linq_Enumerable_ToList<ESpecializationAbilityId>__;
  if (*(longlong *)(_Method_System_Linq_Enumerable_ToList<ESpecializationAbilityId>__ + 0x38) == 0)
  {
    FUN_18044d6b0(_Method_System_Linq_Enumerable_ToList<ESpecializationAbilityId>__);
  }
  if (collection != (System_Collections_Generic_IEnumerable_TSource__o *)0x0) {
    lVar3 = *(longlong *)(*(longlong *)(lVar2 + 0x38) + 8);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    __this_01 = (System_Collections_Generic_List_T__o *)func_0x00018044fd60(lVar3);
    System_Collections_Generic_List<Int32Enum>___ctor
              (__this_01,(System_Collections_Generic_IEnumerable_T__o *)collection,
               *(MethodInfo_E855C0 **)(*(longlong *)(lVar2 + 0x38) + 0x10));
    return (System_Collections_Generic_List_ESpecializationAbilityId__o *)__this_01;
  }
  s = (System_String_o *)func_0x00018044faf0(&Str_source);
  pSVar4 = System_Linq_Error__ArgumentNull(s);
  FUN_18044fd80(pSVar4,lVar2);
  pcVar1 = (code *)swi(3);
  pSVar5 = (System_Collections_Generic_List_ESpecializationAbilityId__o *)(*pcVar1)();
  return pSVar5;
}


// RVA 0x6677b0


int32_t World_Evolutions_SimulatedEvolutionHandler__get_NumPointsTillNextLevel
                  (World_Evolutions_SimulatedEvolutionHandler_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  int32_t iVar3;
  System_NotImplementedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar2);
  System_NotImplementedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_SimulatedEvolutionHandler_get_NumPointsTillNextLevel__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  iVar3 = (*pcVar1)();
  return iVar3;
}


// RVA 0x6677f0


World_Characters_IStatCharacter_o *
World_Evolutions_SimulatedEvolutionHandler__get_StatCharacter
          (World_Evolutions_SimulatedEvolutionHandler_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotImplementedException_o *__this_00;
  World_Characters_IStatCharacter_o *pWVar3;
  
  uVar2 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar2);
  System_NotImplementedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&Method_World_Evolutions_SimulatedEvolutionHandler_get_StatCharacter__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  pWVar3 = (World_Characters_IStatCharacter_o *)(*pcVar1)();
  return pWVar3;
}


// RVA 0x666ef0


void World_Evolutions_SimulatedEvolutionHandler__AddEvolutionPoints
               (World_Evolutions_SimulatedEvolutionHandler_o *__this,float xp,
               bool applyGlobalTimeMultiplier,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotImplementedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar2);
  System_NotImplementedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_SimulatedEvolutionHandler_AddEvolutionPoints__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x667600


bool World_Evolutions_SimulatedEvolutionHandler__TryGetEvolutionAbility
               (World_Evolutions_SimulatedEvolutionHandler_o *__this,int32_t evolutionAbilityId,
               World_Evolutions_IEvolutionAbility_o **evolutionAbility,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  bool bVar3;
  System_NotImplementedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar2);
  System_NotImplementedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_SimulatedEvolutionHandler_TryGetEvolutionAbility__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  bVar3 = (bool)(*pcVar1)();
  return bVar3;
}


// RVA 0x6676e0


void World_Evolutions_SimulatedEvolutionHandler___ctor
               (World_Evolutions_SimulatedEvolutionHandler_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__EvolutionUpgradeData__o *__this_00;
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__ESpecializationAbilityId__o *__this_01;
  
  if (cRam0000000184bde158 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__ESpecializationAbilityId>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionUpgradeData>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionUpgradeData>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<EEvolutionAbilityId__ESpecializationAbilityId>_TypeInfo
                 );
    cRam0000000184bde158 = '\x01';
  }
  this->_IsPlayerCharacter_k__BackingField = true;
  __this_00 = (System_Collections_Generic_Dictionary_EEvolutionAbilityId__EvolutionUpgradeData__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionUpgradeData>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
             _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EvolutionUpgradeData>__ctor__
            );
  this->_currentEvolutions = __this_00;
  func_0x00018044ee10(&this->_currentEvolutions,__this_00);
  __this_01 = (System_Collections_Generic_Dictionary_EEvolutionAbilityId__ESpecializationAbilityId__o
               *)func_0x00018044fd60(
                                    System_Collections_Generic_Dictionary<EEvolutionAbilityId__ESpecializationAbilityId>_TypeInfo
                                    );
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
             _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__ESpecializationAbilityId>__ctor__
            );
  this->_currentSpecializations = __this_01;
  func_0x00018044ee10(&this->_currentSpecializations,__this_01);
  return;
}


