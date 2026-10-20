// RVA 0x66ebc0


World_Evolutions_Affinities_AffinityMappings_o *
World_Evolutions_Affinities_AffinityMappings__get_Instance(MethodInfo *method)

{
  code *pcVar1;
  GlobalGameDataHolder_o *pGVar2;
  World_Evolutions_Affinities_AffinityMappings_o *pWVar3;
  
  pGVar2 = GlobalGameDataHolder__get_Instance();
  if (pGVar2 != (GlobalGameDataHolder_o *)0x0) {
    return (pGVar2->fields)._affinityMappings;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pWVar3 = (World_Evolutions_Affinities_AffinityMappings_o *)(*pcVar1)();
  return pWVar3;
}


// RVA 0x66e980


System_Collections_Generic_IReadOnlyList_EAffinity__o *
World_Evolutions_Affinities_AffinityMappings__get_HiddenPickableAffinities(MethodInfo *method)

{
  int32_t value;
  code *pcVar1;
  Il2CppType *handle;
  bool bVar2;
  System_Collections_Generic_LowLevelList_T__o *__this;
  System_Type_o *enumType;
  System_Array_o *pSVar3;
  longlong lVar4;
  System_Collections_Generic_IReadOnlyList_EAffinity__o *pSVar5;
  uint uVar6;
  
  if (World_Evolutions_Affinities_AffinityMappings_TypeInfo->static_fields->
      _hiddenPickableAffinities == (System_Collections_Generic_IReadOnlyList_EAffinity__o *)0x0) {
    __this = (System_Collections_Generic_LowLevelList_T__o *)
             func_0x00018044fd60(System_Collections_Generic_List<EAffinity>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              (__this,_Method_System_Collections_Generic_List<EAffinity>__ctor__);
    handle = World_Evolutions_Affinities_EAffinity_var;
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    enumType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
    if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    pSVar3 = System_Enum__GetValues(enumType);
    lVar4 = func_0x00018044ee30(pSVar3,World_Evolutions_Affinities_EAffinity___TypeInfo);
    if (lVar4 == 0) {
code_r0x00018066eba5:
      FUN_18044fdc0();
      pcVar1 = (code *)swi(3);
      pSVar5 = (System_Collections_Generic_IReadOnlyList_EAffinity__o *)(*pcVar1)();
      return pSVar5;
    }
    for (uVar6 = 0; (int)uVar6 < *(int *)(lVar4 + 0x18); uVar6 = uVar6 + 1) {
      if (*(uint *)(lVar4 + 0x18) <= uVar6) {
        FUN_18044fdb0();
        pcVar1 = (code *)swi(3);
        pSVar5 = (System_Collections_Generic_IReadOnlyList_EAffinity__o *)(*pcVar1)();
        return pSVar5;
      }
      value = *(int32_t *)(lVar4 + 0x20 + (longlong)(int)uVar6 * 4);
      if (value == 0) {
code_r0x00018066eb01:
        if (__this == (System_Collections_Generic_LowLevelList_T__o *)0x0)
        goto code_r0x00018066eba5;
        FUN_1800044a0(__this,value,_Method_System_Collections_Generic_List<EAffinity>_Add__);
      }
      else {
        bVar2 = System_Linq_Enumerable__Contains<Int32Enum>
                          ((System_Collections_Generic_IEnumerable_TSource__o *)
                           World_Evolutions_Affinities_AffinityMappings_TypeInfo->static_fields->
                           PrimaryPickableAffinities,value,
                           _Method_System_Linq_Enumerable_Contains<EAffinity>__);
        if (!bVar2) goto code_r0x00018066eb01;
      }
    }
    if (*(int *)&(World_Evolutions_Affinities_AffinityMappings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_Evolutions_Affinities_AffinityMappings_TypeInfo);
    }
    World_Evolutions_Affinities_AffinityMappings_TypeInfo->static_fields->_hiddenPickableAffinities
         = (System_Collections_Generic_IReadOnlyList_EAffinity__o *)__this;
    func_0x00018044ee10(&World_Evolutions_Affinities_AffinityMappings_TypeInfo->static_fields->
                         _hiddenPickableAffinities,__this);
  }
  return World_Evolutions_Affinities_AffinityMappings_TypeInfo->static_fields->
         _hiddenPickableAffinities;
}


// RVA 0x66e4f0


UnityEngine_Localization_LocalizedString_o *
World_Evolutions_Affinities_AffinityMappings__GetName
          (World_Evolutions_Affinities_AffinityMappings_o *__this,int32_t affinity,
          MethodInfo *method)

{
  World_Evolutions_Affinities_AffinityMappings_AffinityDataEntryMappingsDictionary_o *__this_00;
  code *pcVar1;
  Il2CppObject *pIVar2;
  UnityEngine_Localization_LocalizedString_o *pUVar3;
  
  if (cRam0000000184bde20c == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAffinity__AffinityDataEntry>_get_Item__
                 );
    cRam0000000184bde20c = '\x01';
  }
  __this_00 = this->_affinityMappings;
  if (__this_00 !=
      (World_Evolutions_Affinities_AffinityMappings_AffinityDataEntryMappingsDictionary_o *)0x0) {
    pIVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                       ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,affinity,
                        _Method_System_Collections_Generic_Dictionary<EAffinity__AffinityDataEntry>_get_Item__
                       );
    if (pIVar2 != (Il2CppObject *)0x0) {
      return (UnityEngine_Localization_LocalizedString_o *)pIVar2[1].klass;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar3 = (UnityEngine_Localization_LocalizedString_o *)(*pcVar1)();
  return pUVar3;
}


// RVA 0x66e430


UnityEngine_Localization_LocalizedString_o *
World_Evolutions_Affinities_AffinityMappings__GetDescription
          (World_Evolutions_Affinities_AffinityMappings_o *__this,int32_t affinity,
          MethodInfo *method)

{
  World_Evolutions_Affinities_AffinityMappings_AffinityDataEntryMappingsDictionary_o *__this_00;
  code *pcVar1;
  Il2CppObject *pIVar2;
  UnityEngine_Localization_LocalizedString_o *pUVar3;
  
  if (cRam0000000184bde20d == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAffinity__AffinityDataEntry>_get_Item__
                 );
    cRam0000000184bde20d = '\x01';
  }
  __this_00 = this->_affinityMappings;
  if (__this_00 !=
      (World_Evolutions_Affinities_AffinityMappings_AffinityDataEntryMappingsDictionary_o *)0x0) {
    pIVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                       ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,affinity,
                        _Method_System_Collections_Generic_Dictionary<EAffinity__AffinityDataEntry>_get_Item__
                       );
    if (pIVar2 != (Il2CppObject *)0x0) {
      return (UnityEngine_Localization_LocalizedString_o *)pIVar2[2].klass;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar3 = (UnityEngine_Localization_LocalizedString_o *)(*pcVar1)();
  return pUVar3;
}


// RVA 0x66e490


UnityEngine_Sprite_o *
World_Evolutions_Affinities_AffinityMappings__GetIcon
          (World_Evolutions_Affinities_AffinityMappings_o *__this,int32_t affinity,
          MethodInfo *method)

{
  World_Evolutions_Affinities_AffinityMappings_AffinityDataEntryMappingsDictionary_o *__this_00;
  code *pcVar1;
  Il2CppObject *pIVar2;
  UnityEngine_Sprite_o *pUVar3;
  
  if (DAT_184bde20e == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAffinity__AffinityDataEntry>_get_Item__
                 );
    DAT_184bde20e = '\x01';
  }
  __this_00 = this->_affinityMappings;
  if (__this_00 !=
      (World_Evolutions_Affinities_AffinityMappings_AffinityDataEntryMappingsDictionary_o *)0x0) {
    pIVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                       ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,affinity,
                        _Method_System_Collections_Generic_Dictionary<EAffinity__AffinityDataEntry>_get_Item__
                       );
    if (pIVar2 != (Il2CppObject *)0x0) {
      return (UnityEngine_Sprite_o *)pIVar2[2].monitor;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar3 = (UnityEngine_Sprite_o *)(*pcVar1)();
  return pUVar3;
}


// RVA 0x66e550


bool World_Evolutions_Affinities_AffinityMappings__TryGetApexScoreForAffinity
               (World_Evolutions_Affinities_AffinityMappings_o *__this,int32_t primaryAffinity,
               float *apexRankIncrease,MethodInfo *method)

{
  World_Evolutions_Affinities_AffinityMappings_AffinityDataEntryMappingsDictionary_o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  Il2CppObject *pIVar4;
  
  if (cRam0000000184bde20f == '\0') {
    il2cpp_init_metadata(&World_Evolutions_Affinities_AffinityMappings_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAffinity__AffinityDataEntry>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_Contains<EAffinity>__);
    cRam0000000184bde20f = '\x01';
  }
  if (primaryAffinity != 0) {
    bVar2 = System_Linq_Enumerable__Contains<Int32Enum>
                      ((System_Collections_Generic_IEnumerable_TSource__o *)
                       World_Evolutions_Affinities_AffinityMappings_TypeInfo->static_fields->
                       PrimaryPickableAffinities,primaryAffinity,
                       _Method_System_Linq_Enumerable_Contains<EAffinity>__);
    if (bVar2) {
      __this_00 = this->_affinityMappings;
      if (__this_00 !=
          (World_Evolutions_Affinities_AffinityMappings_AffinityDataEntryMappingsDictionary_o *)0x0)
      {
        pIVar4 = System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                           ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                            primaryAffinity,
                            _Method_System_Collections_Generic_Dictionary<EAffinity__AffinityDataEntry>_get_Item__
                           );
        if (pIVar4 != (Il2CppObject *)0x0) {
          *apexRankIncrease = *(float *)&pIVar4[3].klass;
          return true;
        }
      }
      /*NullRef*/ THROW();
      return (bool)uVar3;
    }
  }
  *apexRankIncrease = 0.0;
  return false;
}


// RVA 0x66e8d0


void World_Evolutions_Affinities_AffinityMappings___ctor
               (World_Evolutions_Affinities_AffinityMappings_o *__this,MethodInfo *method)

{
  World_Evolutions_Affinities_AffinityMappings_AffinityDataEntryMappingsDictionary_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde210 == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Affinities_AffinityMappings_AffinityDataEntryMappingsDictionary_TypeInfo
                 );
    cRam0000000184bde210 = '\x01';
  }
  this->_scoreIncreasePerPrimaryLinkedAffinity = 2;
  this->_scoreMultiplierPerEvoStatDrivenAffinityGrowth = 1;
  this->_affinityPointToPercentageMultiplier = 10.0;
  this->_neutralAffinityPercentageIncreasePerLevelUp = 0.333;
  __this_00 = (World_Evolutions_Affinities_AffinityMappings_AffinityDataEntryMappingsDictionary_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Affinities_AffinityMappings_AffinityDataEntryMappingsDictionary_TypeInfo
                                 );
  SerializableDictionary<Int32Enum__AffinityGrowth>___ctor
            ((SerializableDictionary_TKey__TValue__o *)__this_00,
             _Method_SerializableDictionary<EAffinity__AffinityDataEntry>__ctor__);
  this->_affinityMappings = __this_00;
  func_0x00018044ee10(&this->_affinityMappings);
  this->_defaultApexRankIncreaseWithNoAffinitiesOnEvolution = 0.5;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


// RVA 0x66e630


void World_Evolutions_Affinities_AffinityMappings___cctor(MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_UInt32_array *pSVar5;
  World_Evolutions_Affinities_AffinityMappings_StaticFields *pWVar6;
  code *pcVar7;
  longlong lVar8;
  System_Collections_Generic_List_uint__o *__this;
  ulonglong uVar9;
  bool bVar10;
  
  __this = (System_Collections_Generic_List_uint__o *)
           func_0x00018044fd60(System_Collections_Generic_List<EAffinity>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this,
             _Method_System_Collections_Generic_List<EAffinity>__ctor__);
  lVar8 = _Method_System_Collections_Generic_List<EAffinity>_Add__;
  if (__this != (System_Collections_Generic_List_uint__o *)0x0) {
    piVar1 = &this->_version;
    *piVar1 = *piVar1 + 1;
    pSVar5 = this->_items;
    if (pSVar5 == (System_UInt32_array *)0x0) goto code_r0x00018066e8bc;
    uVar3 = this->_size;
    if (uVar3 < (uint)pSVar5->max_length) {
      this->_size = uVar3 + 1;
      if ((uint)pSVar5->max_length <= uVar3) goto code_r0x00018066e8c2;
      pSVar5->m_Items[(int)uVar3] = 0;
    }
    else {
      System_Collections_Generic_List<Int32Enum>__AddWithResize
                (__this,0,*(MethodInfo_E79B40 **)
                           (*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x70));
    }
    lVar8 = _Method_System_Collections_Generic_List<EAffinity>_Add__;
    piVar1 = &this->_version;
    *piVar1 = *piVar1 + 1;
    pSVar5 = this->_items;
    if (pSVar5 == (System_UInt32_array *)0x0) goto code_r0x00018066e8bc;
    uVar3 = this->_size;
    if (uVar3 < (uint)pSVar5->max_length) {
      this->_size = uVar3 + 1;
      if ((uint)pSVar5->max_length <= uVar3) goto code_r0x00018066e8c2;
      pSVar5->m_Items[(int)uVar3] = 1;
    }
    else {
      System_Collections_Generic_List<Int32Enum>__AddWithResize
                (__this,1,*(MethodInfo_E79B40 **)
                           (*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x70));
    }
    lVar8 = _Method_System_Collections_Generic_List<EAffinity>_Add__;
    piVar1 = &this->_version;
    *piVar1 = *piVar1 + 1;
    pSVar5 = this->_items;
    if (pSVar5 == (System_UInt32_array *)0x0) goto code_r0x00018066e8bc;
    uVar3 = this->_size;
    if (uVar3 < (uint)pSVar5->max_length) {
      this->_size = uVar3 + 1;
      if ((uint)pSVar5->max_length <= uVar3) goto code_r0x00018066e8c2;
      pSVar5->m_Items[(int)uVar3] = 2;
    }
    else {
      System_Collections_Generic_List<Int32Enum>__AddWithResize
                (__this,2,*(MethodInfo_E79B40 **)
                           (*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x70));
    }
    lVar8 = _Method_System_Collections_Generic_List<EAffinity>_Add__;
    piVar1 = &this->_version;
    *piVar1 = *piVar1 + 1;
    pSVar5 = this->_items;
    if (pSVar5 == (System_UInt32_array *)0x0) goto code_r0x00018066e8bc;
    uVar3 = this->_size;
    if (uVar3 < (uint)pSVar5->max_length) {
      this->_size = uVar3 + 1;
      if ((uint)pSVar5->max_length <= uVar3) goto code_r0x00018066e8c2;
      pSVar5->m_Items[(int)uVar3] = 3;
    }
    else {
      System_Collections_Generic_List<Int32Enum>__AddWithResize
                (__this,3,*(MethodInfo_E79B40 **)
                           (*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x70));
    }
    lVar8 = _Method_System_Collections_Generic_List<EAffinity>_Add__;
    piVar1 = &this->_version;
    *piVar1 = *piVar1 + 1;
    pSVar5 = this->_items;
    if (pSVar5 == (System_UInt32_array *)0x0) goto code_r0x00018066e8bc;
    uVar3 = this->_size;
    if (uVar3 < (uint)pSVar5->max_length) {
      this->_size = uVar3 + 1;
      if ((uint)pSVar5->max_length <= uVar3) goto code_r0x00018066e8c2;
      pSVar5->m_Items[(int)uVar3] = 4;
    }
    else {
      System_Collections_Generic_List<Int32Enum>__AddWithResize
                (__this,4,*(MethodInfo_E79B40 **)
                           (*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x70));
    }
    lVar8 = _Method_System_Collections_Generic_List<EAffinity>_Add__;
    piVar1 = &this->_version;
    *piVar1 = *piVar1 + 1;
    pSVar5 = this->_items;
    if (pSVar5 != (System_UInt32_array *)0x0) {
      uVar3 = this->_size;
      if (uVar3 < (uint)pSVar5->max_length) {
        this->_size = uVar3 + 1;
        if ((uint)pSVar5->max_length <= uVar3) {
code_r0x00018066e8c2:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pSVar5->m_Items[(int)uVar3] = 5;
      }
      else {
        System_Collections_Generic_List<Int32Enum>__AddWithResize
                  (__this,5,*(MethodInfo_E79B40 **)
                             (*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x70));
      }
      World_Evolutions_Affinities_AffinityMappings_TypeInfo->static_fields->
      PrimaryPickableAffinities = (System_Collections_Generic_IReadOnlyList_EAffinity__o *)__this;
      pWVar6 = World_Evolutions_Affinities_AffinityMappings_TypeInfo->static_fields;
      if (_DAT_184bfa5b8 != 0) {
        uVar9 = (ulonglong)((uint)((ulonglong)pWVar6 >> 0x12) & 0x7fff);
        do {
          uVar4 = *(ulonglong *)(uVar9 * 8 + 0x184c42760);
          puVar2 = (ulonglong *)(uVar9 * 8 + 0x184c42760);
          LOCK();
          bVar10 = uVar4 == *puVar2;
          if (bVar10) {
            *puVar2 = uVar4 | 1L << ((uint)((ulonglong)pWVar6 >> 0xc) & 0x3f);
          }
          UNLOCK();
        } while (!bVar10);
      }
      return;
    }
  }
code_r0x00018066e8bc:
  /*NullRef*/ THROW();
  return;
}


