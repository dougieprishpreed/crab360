// RVA 0x667cc0


World_Evolutions_SpecializationAbilitiesData_o *
World_Evolutions_SpecializationAbilitiesData__get_Instance(MethodInfo *method)

{
  code *pcVar1;
  GlobalGameDataHolder_o *pGVar2;
  World_Evolutions_SpecializationAbilitiesData_o *pWVar3;
  
  pGVar2 = GlobalGameDataHolder__get_Instance();
  if (pGVar2 != (GlobalGameDataHolder_o *)0x0) {
    return (pGVar2->fields)._specializationAbilitiesData;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pWVar3 = (World_Evolutions_SpecializationAbilitiesData_o *)(*pcVar1)();
  return pWVar3;
}


// RVA 0x667bc0


bool World_Evolutions_SpecializationAbilitiesData__TryGetSpecializationDataEntry
               (World_Evolutions_SpecializationAbilitiesData_o *__this,
               int32_t specializationAbilityId,
               World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o
               **specializationAbilityIdInformationEntry,MethodInfo *method)

{
  World_Evolutions_SpecializationAbilitiesData_SpecializationAbilityIdDataMappings_o *__this_00;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  uint uVar4;
  
  if (DAT_184bde15a == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__SpecializationAbilityIdInformationEntry>_TryGetValue__
                 );
    DAT_184bde15a = '\x01';
  }
  __this_00 = this->_specializationAbilityIdDataMappings;
  if (__this_00 ==
      (World_Evolutions_SpecializationAbilitiesData_SpecializationAbilityIdDataMappings_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  uVar4 = System_Collections_Generic_Dictionary<Int32Enum__EvolutionUpgradeData>__FindEntry
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                     specializationAbilityId,
                     *(MethodInfo_17F2270 **)
                      (*(longlong *)
                        (*(longlong *)
                          (
                          _Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__SpecializationAbilityIdInformationEntry>_TryGetValue__
                          + 0x20) + 0xc0) + 0x110));
  if ((int)uVar4 < 0) {
    *specializationAbilityIdInformationEntry =
         (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0;
    return false;
  }
  pSVar1 = (__this_00->fields).super.super.super._entries;
  if (pSVar1 != (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
    if (uVar4 < (uint)pSVar1->max_length) {
      *specializationAbilityIdInformationEntry =
           (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)
           pSVar1->m_Items[(int)uVar4].fields.value;
      func_0x00018044ee10(specializationAbilityIdInformationEntry);
      return true;
    }
    /*IndexOutOfRange*/ THROW();
    return (bool)uVar3;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x667830


int32_t World_Evolutions_SpecializationAbilitiesData__GetAssociatedEvolutionAbilityId
                  (World_Evolutions_SpecializationAbilitiesData_o *__this,
                  int32_t specializationAbilityId,MethodInfo *method)

{
  World_Evolutions_EEvolutionAbilityId_array *pWVar1;
  System_Collections_Generic_HashSet_EEvolutionAbilityId__o *__this_00;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  System_Collections_Generic_Dictionary_ESpecializationAbilityId__EEvolutionAbilityId__o *pSVar5;
  World_Evolutions_EvolutionAbilitiesData_o *__this_01;
  System_Type_o *arg0;
  undefined8 uVar6;
  Il2CppObject *arg1;
  System_String_o *pSVar7;
  System_NotImplementedException_o *__this_02;
  uint uVar8;
  int32_t value;
  int32_t aiStackX_10 [4];
  int32_t aiStackX_20 [2];
  float fStack_58;
  int32_t iStack_54;
  int32_t aiStack_50 [2];
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *apWStack_48 [2];
  
  if (cRam0000000184bde15b == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__EEvolutionAbilityId>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__EEvolutionAbilityId>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__EEvolutionAbilityId>_set_Item__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<ESpecializationAbilityId__EEvolutionAbilityId>_TypeInfo
                 );
    il2cpp_init_metadata(&World_Evolutions_EEvolutionAbilityIdExt_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Contains__);
    il2cpp_init_metadata(&RemoteConfigManager_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_SpecializationAbilitiesData_TypeInfo);
    cRam0000000184bde15b = '\x01';
  }
  uVar8 = 0;
  fStack_58 = 0.0;
  apWStack_48[0] = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  aiStackX_10[0] = 0;
  aiStackX_20[0] = 0;
  iStack_54 = 0;
  if (specializationAbilityId == 0) {
    return 0;
  }
  if (World_Evolutions_SpecializationAbilitiesData_TypeInfo->static_fields->
      _specializationToEvolutionAbilityIdMappings ==
      (System_Collections_Generic_Dictionary_ESpecializationAbilityId__EEvolutionAbilityId__o *)0x0)
  {
    pSVar5 = (System_Collections_Generic_Dictionary_ESpecializationAbilityId__EEvolutionAbilityId__o
              *)func_0x00018044fd60(
                                   System_Collections_Generic_Dictionary<ESpecializationAbilityId__EEvolutionAbilityId>_TypeInfo
                                   );
    System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar5,
               _Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__EEvolutionAbilityId>__ctor__
              );
    World_Evolutions_SpecializationAbilitiesData_TypeInfo->static_fields->
    _specializationToEvolutionAbilityIdMappings = pSVar5;
    func_0x00018044ee10(World_Evolutions_SpecializationAbilitiesData_TypeInfo->static_fields,pSVar5)
    ;
    __this_01 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
    pWVar1 = World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->static_fields->AllEvolutionIds;
    if (pWVar1 == (World_Evolutions_EEvolutionAbilityId_array *)0x0) goto code_r0x000180667bb0;
    for (; (int)uVar8 < (int)pWVar1->max_length; uVar8 = uVar8 + 1) {
      if ((uint)pWVar1->max_length <= uVar8) {
        /*IndexOutOfRange*/ THROW();
        return iVar4;
      }
      if (__this_01 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0) goto code_r0x000180667bb0;
      iVar4 = pWVar1->m_Items[(int)uVar8];
      bVar3 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                        (__this_01,iVar4,apWStack_48);
      if (bVar3) {
        if (apWStack_48[0] == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
        goto code_r0x000180667bb0;
        bVar3 = World_Evolutions_EvolutionAbilityIdInformationEntry__TryGetSpecializations
                          (apWStack_48[0],&iStack_54,aiStackX_10,aiStackX_20);
        if (bVar3) {
          if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(RemoteConfigManager_TypeInfo);
          }
          __this_00 = RemoteConfigManager_TypeInfo->static_fields->BannedSpecialisations;
          if (__this_00 == (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0)
          goto code_r0x000180667bb0;
          bVar3 = System_Collections_Generic_HashSet<int>__Contains
                            ((System_Collections_Generic_HashSet_T__o *)__this_00,iVar4,
                             _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Contains__
                            );
          value = 0;
          if (!bVar3) {
            value = iVar4;
          }
          pSVar5 = World_Evolutions_SpecializationAbilitiesData_TypeInfo->static_fields->
                   _specializationToEvolutionAbilityIdMappings;
          if (pSVar5 == (System_Collections_Generic_Dictionary_ESpecializationAbilityId__EEvolutionAbilityId__o
                         *)0x0) goto code_r0x000180667bb0;
          System_Collections_Generic_Dictionary<Int32Enum__Int32Enum>__set_Item
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar5,aiStackX_10[0],
                     value,
                     _Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__EEvolutionAbilityId>_set_Item__
                    );
          pSVar5 = World_Evolutions_SpecializationAbilitiesData_TypeInfo->static_fields->
                   _specializationToEvolutionAbilityIdMappings;
          if (pSVar5 == (System_Collections_Generic_Dictionary_ESpecializationAbilityId__EEvolutionAbilityId__o
                         *)0x0) goto code_r0x000180667bb0;
          System_Collections_Generic_Dictionary<Int32Enum__Int32Enum>__set_Item
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar5,aiStackX_20[0],
                     value,
                     _Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__EEvolutionAbilityId>_set_Item__
                    );
        }
      }
    }
  }
  pSVar5 = World_Evolutions_SpecializationAbilitiesData_TypeInfo->static_fields->
           _specializationToEvolutionAbilityIdMappings;
  if (pSVar5 != (System_Collections_Generic_Dictionary_ESpecializationAbilityId__EEvolutionAbilityId__o
                 *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar5,
                       specializationAbilityId,&fStack_58,
                       _Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__EEvolutionAbilityId>_TryGetValue__
                      );
    if (!bVar3) {
      arg0 = System_Object__GetType((Il2CppObject *)__this);
      aiStack_50[0] = specializationAbilityId;
      uVar6 = func_0x00018044faf0(&
                                  World_Evolutions_Specializations_ESpecializationAbilityId_TypeInfo
                                 );
      arg1 = (Il2CppObject *)func_0x00018044ede0(uVar6,aiStack_50);
      pSVar7 = (System_String_o *)
               func_0x00018044faf0(&Str___0___Unable_to_find_matching_EvolutionAbilityId_for_ESpecia
                                  );
      pSVar7 = System_String__Format(pSVar7,(Il2CppObject *)arg0,arg1);
      uVar6 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
      __this_02 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar6);
      System_NotImplementedException___ctor(__this_02,pSVar7);
      uVar6 = func_0x00018044faf0(&
                                  Method_World_Evolutions_SpecializationAbilitiesData_GetAssociatedEvolutionAbilityId__
                                 );
      FUN_18044fd80(__this_02,uVar6);
      pcVar2 = (code *)swi(3);
      iVar4 = (*pcVar2)();
      return iVar4;
    }
    return (int32_t)fStack_58;
  }
code_r0x000180667bb0:
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x667c30


void World_Evolutions_SpecializationAbilitiesData___ctor
               (World_Evolutions_SpecializationAbilitiesData_o *__this,MethodInfo *method)

{
  World_Evolutions_SpecializationAbilitiesData_SpecializationAbilityIdDataMappings_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde15c == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_SpecializationAbilitiesData_SpecializationAbilityIdDataMappings_TypeInfo
                 );
    cRam0000000184bde15c = '\x01';
  }
  __this_00 = (World_Evolutions_SpecializationAbilitiesData_SpecializationAbilityIdDataMappings_o *)
              func_0x00018044fd60(
                                 World_Evolutions_SpecializationAbilitiesData_SpecializationAbilityIdDataMappings_TypeInfo
                                 );
  if (cRam0000000184bde15d == '\0') {
    il2cpp_init_metadata(&
                  Method_SerializableDictionary<ESpecializationAbilityId__SpecializationAbilityIdInformationEntry>__ctor__
                 );
    cRam0000000184bde15d = '\x01';
  }
  SerializableDictionary<Int32Enum__AffinityGrowth>___ctor
            ((SerializableDictionary_TKey__TValue__o *)__this_00,
             _Method_SerializableDictionary<ESpecializationAbilityId__SpecializationAbilityIdInformationEntry>__ctor__
            );
  this->_specializationAbilityIdDataMappings = __this_00;
  func_0x00018044ee10(&this->_specializationAbilityIdDataMappings);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


