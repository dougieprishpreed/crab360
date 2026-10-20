// RVA 0x656ef0


System_String_o *
World_Evolutions_Specializations_ESpecializationAbilityIdExt__ToStringFast
          (int32_t specializationAbilityId,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_ESpecializationAbilityId__string__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  System_String_o *pSVar4;
  System_String_o *apSStackX_18 [2];
  System_Enum_o SStack_28;
  int32_t iStack_18;
  
  if (cRam0000000184bde1c9 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__string>_Add__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__string>_TryGetValue__
                 );
    il2cpp_init_metadata(&World_Evolutions_Specializations_ESpecializationAbilityIdExt_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_Specializations_ESpecializationAbilityId_TypeInfo);
    cRam0000000184bde1c9 = '\x01';
  }
  apSStackX_18[0] = (System_String_o *)0x0;
  if (*(int *)&(World_Evolutions_Specializations_ESpecializationAbilityIdExt_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_Specializations_ESpecializationAbilityIdExt_TypeInfo);
  }
  pSVar1 = World_Evolutions_Specializations_ESpecializationAbilityIdExt_TypeInfo->static_fields->
           _cachedNames;
  if (pSVar1 != (System_Collections_Generic_Dictionary_ESpecializationAbilityId__string__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                       specializationAbilityId,(Il2CppObject **)apSStackX_18,
                       _Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__string>_TryGetValue__
                      );
    if (!bVar3) {
      SStack_28.klass =
           (System_Enum_c *)World_Evolutions_Specializations_ESpecializationAbilityId_TypeInfo;
      SStack_28.monitor = (void *)0xffffffffffffffff;
      iStack_18 = specializationAbilityId;
      apSStackX_18[0] = System_Enum__ToString(&SStack_28);
      if (*(int *)&(World_Evolutions_Specializations_ESpecializationAbilityIdExt_TypeInfo->_2).
                   field_0x1c == 0) {
        func_0x00018044fe60(World_Evolutions_Specializations_ESpecializationAbilityIdExt_TypeInfo);
      }
      pSVar1 = World_Evolutions_Specializations_ESpecializationAbilityIdExt_TypeInfo->static_fields
               ->_cachedNames;
      if (pSVar1 == (System_Collections_Generic_Dictionary_ESpecializationAbilityId__string__o *)0x0
         ) {
        FUN_18044fdc0();
        pcVar2 = (code *)swi(3);
        pSVar4 = (System_String_o *)(*pcVar2)();
        return pSVar4;
      }
      System_Collections_Generic_Dictionary<Int32Enum__object>__Add
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                 specializationAbilityId,(Il2CppObject *)apSStackX_18[0],
                 _Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__string>_Add__
                );
    }
    return apSStackX_18[0];
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar4 = (System_String_o *)(*pcVar2)();
  return pSVar4;
}


// RVA 0x657020


void World_Evolutions_Specializations_ESpecializationAbilityIdExt___cctor(MethodInfo *method)

{
  code *pcVar1;
  Il2CppType *handle;
  Il2CppClass *pIVar2;
  System_Type_o *enumType;
  System_Array_o *pSVar3;
  World_Evolutions_Specializations_ESpecializationAbilityId_array *pWVar4;
  longlong lVar5;
  System_Collections_Generic_IEqualityComparer_TKey__o *comparer;
  System_Collections_Generic_Dictionary_ESpecializationAbilityId__string__o *__this;
  undefined1 auStackX_10 [24];
  
  if (cRam0000000184bde1ca == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__string>__ctor__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<ESpecializationAbilityId__string>_TypeInfo)
    ;
    il2cpp_init_metadata(&World_Evolutions_Specializations_ESpecializationAbilityIdExt_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_Specializations_ESpecializationAbilityId___TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_Specializations_ESpecializationAbilityId_var);
    il2cpp_init_metadata(&Helpers_EnumEqualityComparer<ESpecializationAbilityId>_TypeInfo);
    cRam0000000184bde1ca = '\x01';
  }
  handle = World_Evolutions_Specializations_ESpecializationAbilityId_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  enumType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar3 = System_Enum__GetValues(enumType);
  pIVar2 = World_Evolutions_Specializations_ESpecializationAbilityId___TypeInfo;
  if (pSVar3 == (System_Array_o *)0x0) {
    lVar5 = 0;
    World_Evolutions_Specializations_ESpecializationAbilityIdExt_TypeInfo->static_fields->
    AllSpecializationAbilityIds =
         (World_Evolutions_Specializations_ESpecializationAbilityId_array *)0x0;
  }
  else {
    pWVar4 = (World_Evolutions_Specializations_ESpecializationAbilityId_array *)
             func_0x00018044ee30(pSVar3,
                                 World_Evolutions_Specializations_ESpecializationAbilityId___TypeInfo
                                );
    if (pWVar4 == (World_Evolutions_Specializations_ESpecializationAbilityId_array *)0x0) {
      FUN_18044ee50(pSVar3,pIVar2);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    World_Evolutions_Specializations_ESpecializationAbilityIdExt_TypeInfo->static_fields->
    AllSpecializationAbilityIds = pWVar4;
    pIVar2 = World_Evolutions_Specializations_ESpecializationAbilityId___TypeInfo;
    lVar5 = func_0x00018044ee30(pSVar3,
                                World_Evolutions_Specializations_ESpecializationAbilityId___TypeInfo
                               );
    if (lVar5 == 0) {
      FUN_18044ee50(pSVar3,pIVar2);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  func_0x00018044ee10(World_Evolutions_Specializations_ESpecializationAbilityIdExt_TypeInfo->
                      static_fields,lVar5);
  auStackX_10[0] = 0;
  comparer = (System_Collections_Generic_IEqualityComparer_TKey__o *)
             func_0x00018044ede0(Helpers_EnumEqualityComparer<ESpecializationAbilityId>_TypeInfo,
                                 auStackX_10);
  __this = (System_Collections_Generic_Dictionary_ESpecializationAbilityId__string__o *)
           func_0x00018044fd60(
                              System_Collections_Generic_Dictionary<ESpecializationAbilityId__string>_TypeInfo
                              );
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,comparer,
             _Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__string>__ctor__
            );
  World_Evolutions_Specializations_ESpecializationAbilityIdExt_TypeInfo->static_fields->_cachedNames
       = __this;
  func_0x00018044ee10(&World_Evolutions_Specializations_ESpecializationAbilityIdExt_TypeInfo->
                       static_fields->_cachedNames,__this);
  return;
}


