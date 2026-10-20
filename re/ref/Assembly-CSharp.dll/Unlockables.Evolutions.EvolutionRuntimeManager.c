// RVA 0x6d13c0


void Unlockables_Evolutions_EvolutionRuntimeManager__ContinueAwake
               (Unlockables_Evolutions_EvolutionRuntimeManager_o *__this,MethodInfo *method)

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
  
  if (cRam0000000184bde6f6 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__AEvolutionAbilityData>_set_Item__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentsInChildren<IEvolutionAbility>__);
    il2cpp_init_metadata(&World_Evolutions_IEvolutionAbility_TypeInfo);
    cRam0000000184bde6f6 = '\x01';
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
                goto code_r0x0001806d14c6;
              }
              uVar4 = uVar4 + 1;
            } while (uVar4 < uVar8);
          }
          ppIVar6 = (Il2CppMethodPointer *)
                    FUN_18044cf50(pIVar7,World_Evolutions_IEvolutionAbility_TypeInfo,0);
code_r0x0001806d14c6:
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
                goto code_r0x0001806d151a;
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < uVar4);
          }
          ppIVar6 = (Il2CppMethodPointer *)
                    FUN_18044cf50(pIVar7,World_Evolutions_IEvolutionAbility_TypeInfo,4);
code_r0x0001806d151a:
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


// RVA 0x6d1840


bool Unlockables_Evolutions_EvolutionRuntimeManager__TryGetData
               (Unlockables_Evolutions_EvolutionRuntimeManager_o *__this,int32_t evolutionAbilityId,
               World_Evolutions_Abilities_AEvolutionAbilityData_o **evolutionAbilityData,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__AEvolutionAbilityData__o *__this_00;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  uint uVar4;
  
  if (cRam0000000184bde6f7 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__AEvolutionAbilityData>_TryGetValue__
                 );
    cRam0000000184bde6f7 = '\x01';
  }
  __this_00 = this->_abilityData;
  if (__this_00 ==
      (System_Collections_Generic_Dictionary_EEvolutionAbilityId__AEvolutionAbilityData__o *)0x0) {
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
                          _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__AEvolutionAbilityData>_TryGetValue__
                          + 0x20) + 0xc0) + 0x110));
  if ((int)uVar4 < 0) {
    *evolutionAbilityData = (World_Evolutions_Abilities_AEvolutionAbilityData_o *)0x0;
    return false;
  }
  pSVar1 = ((System_Collections_Generic_Dictionary_TKey__TValue__Fields *)&__this_00->fields)->
           _entries;
  if (pSVar1 != (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
    if (uVar4 < (uint)pSVar1->max_length) {
      *evolutionAbilityData =
           (World_Evolutions_Abilities_AEvolutionAbilityData_o *)
           pSVar1->m_Items[(int)uVar4].fields.value;
      func_0x00018044ee10(evolutionAbilityData);
      return true;
    }
    /*IndexOutOfRange*/ THROW();
    return (bool)uVar3;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x6d15b0


Unlockables_Evolutions_EvolutionInfo_o *
Unlockables_Evolutions_EvolutionRuntimeManager__GenerateEvolutionInfo
          (Unlockables_Evolutions_EvolutionInfo_o *__return_storage_ptr__,
          Unlockables_Evolutions_EvolutionRuntimeManager_o *__this,int32_t abilityId,
          System_Nullable_ERarity__o rarityOverride,System_Nullable_int__o currentLevelOverride,
          MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__AEvolutionAbilityData__o *pSVar1;
  System_Collections_Generic_HashSet_EEvolutionAbilityId__o *__this_00;
  code *pcVar2;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWVar3;
  bool bVar4;
  int32_t iVar5;
  int32_t iVar6;
  World_Evolutions_EvolutionAbilitiesData_o *__this_01;
  Unlockables_Evolutions_EvolutionInfo_o *pUVar7;
  int32_t value;
  int32_t aiStackX_8 [2];
  int32_t aiStackX_10 [2];
  int32_t aiStackX_18 [2];
  System_Nullable_ERarity__Fields SStackX_20;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStack_88;
  undefined8 uStack_80;
  World_Evolutions_Abilities_AEvolutionAbilityData_o *pWStack_78;
  Il2CppObject *pIStack_70;
  int32_t iStack_68;
  int32_t iStack_64;
  int32_t iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  World_Evolutions_Abilities_AEvolutionAbilityData_o *pWStack_50;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *apWStack_48 [2];
  
  SStackX_20 = rarityOverride.fields;
  if (cRam0000000184bde6f8 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__AEvolutionAbilityData>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Contains__);
    il2cpp_init_metadata(&Method_System_Nullable<int>_GetValueOrDefault__);
    il2cpp_init_metadata(&Method_System_Nullable<ERarity>_GetValueOrDefault__);
    il2cpp_init_metadata(&Method_System_Nullable<int>__ctor__);
    il2cpp_init_metadata(&RemoteConfigManager_TypeInfo);
    cRam0000000184bde6f8 = '\x01';
  }
  pIStack_70 = (Il2CppObject *)0x0;
  pWStack_88 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  pWStack_78 = (World_Evolutions_Abilities_AEvolutionAbilityData_o *)0x0;
  aiStackX_18[0] = 0;
  uStack_80 = 0;
  aiStackX_10[0] = 0;
  aiStackX_8[0] = 0;
  if (cRam0000000184bde6f7 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__AEvolutionAbilityData>_TryGetValue__
                 );
    cRam0000000184bde6f7 = '\x01';
  }
  pSVar1 = this->_abilityData;
  if (pSVar1 == (System_Collections_Generic_Dictionary_EEvolutionAbilityId__AEvolutionAbilityData__o
                 *)0x0) {
code_r0x0001806d1839:
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pUVar7 = (Unlockables_Evolutions_EvolutionInfo_o *)(*pcVar2)();
    return pUVar7;
  }
  bVar4 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,abilityId,
                     &pIStack_70,
                     _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__AEvolutionAbilityData>_TryGetValue__
                    );
  if (!bVar4) {
    (__return_storage_ptr__->fields).EvolutionAbilityId = 0;
    (__return_storage_ptr__->fields).MinRarity = 0;
    (__return_storage_ptr__->fields).CurrentLevel = 0;
    (__return_storage_ptr__->fields).SpecializationLevel.fields.hasValue = false;
    *(undefined3 *)&(__return_storage_ptr__->fields).SpecializationLevel.fields.field_0x1 = 0;
    *(undefined8 *)&(__return_storage_ptr__->fields).SpecializationLevel.fields.value = 0;
    (__return_storage_ptr__->fields).AbilityData =
         (World_Evolutions_Abilities_AEvolutionAbilityData_o *)0x0;
    (__return_storage_ptr__->fields).AbilityInformationEntry =
         (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
    return __return_storage_ptr__;
  }
  __this_01 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
  if (__this_01 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0) goto code_r0x0001806d1839;
  World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
            (__this_01,abilityId,&pWStack_88);
  pSVar1 = this->_abilityData;
  if ((pSVar1 == (System_Collections_Generic_Dictionary_EEvolutionAbilityId__AEvolutionAbilityData__o
                  *)0x0) ||
     (System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,abilityId,
                 (Il2CppObject **)&pWStack_78,
                 _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__AEvolutionAbilityData>_TryGetValue__
                ), pWStack_88 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0))
  goto code_r0x0001806d1839;
  iVar6 = SStackX_20.value;
  iVar5 = World_Evolutions_EvolutionAbilityIdInformationEntry__get_MinRarity
                    (pWStack_88);
  if (iVar5 < iVar6) {
    iVar5 = iVar6;
  }
  if (pWStack_88 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
  goto code_r0x0001806d1839;
  iVar6 = World_Evolutions_EvolutionAbilityIdInformationEntry__get_MaxNumUpgrades
                    (pWStack_88);
  if (currentLevelOverride.fields.value < 1) {
    iVar6 = 1;
  }
  else if (currentLevelOverride.fields.value <= iVar6) {
    iVar6 = currentLevelOverride.fields.value;
  }
  if (pWStack_88 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
  goto code_r0x0001806d1839;
  bVar4 = World_Evolutions_EvolutionAbilityIdInformationEntry__TryGetSpecializations
                    (pWStack_88,aiStackX_18,aiStackX_10,aiStackX_8);
  if (bVar4) {
    if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(RemoteConfigManager_TypeInfo);
    }
    __this_00 = RemoteConfigManager_TypeInfo->static_fields->BannedSpecialisations;
    if (__this_00 == (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0)
    goto code_r0x0001806d1839;
    bVar4 = System_Collections_Generic_HashSet<int>__Contains
                      ((System_Collections_Generic_HashSet_T__o *)__this_00,abilityId,
                       _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Contains__);
    value = aiStackX_18[0];
    if (!bVar4) goto code_r0x0001806d179c;
  }
  value = 0;
code_r0x0001806d179c:
  System_Nullable<EventToken>___ctor
            ((Unity_Cinemachine_PrioritySettings_o)&uStack_80,value,
             _Method_System_Nullable<int>__ctor__);
  pWVar3 = pWStack_88;
  uStack_5c = (undefined4)uStack_80;
  uStack_58 = (undefined4)((ulonglong)uStack_80 >> 0x20);
  pWStack_50 = pWStack_78;
  uStack_54 = 0;
  apWStack_48[0] = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  iStack_68 = abilityId;
  iStack_64 = iVar5;
  iStack_60 = iVar6;
  func_0x00018044ee10(&pWStack_50);
  apWStack_48[0] = pWVar3;
  func_0x00018044ee10(apWStack_48,pWVar3);
  (__return_storage_ptr__->fields).EvolutionAbilityId = iStack_68;
  (__return_storage_ptr__->fields).MinRarity = iStack_64;
  (__return_storage_ptr__->fields).CurrentLevel = iStack_60;
  (__return_storage_ptr__->fields).SpecializationLevel.fields.hasValue = (bool)(char)uStack_5c;
  *(int3 *)&(__return_storage_ptr__->fields).SpecializationLevel.fields.field_0x1 =
       (int3)((uint)uStack_5c >> 8);
  *(ulonglong *)&(__return_storage_ptr__->fields).SpecializationLevel.fields.value =
       CONCAT44(uStack_54,uStack_58);
  (__return_storage_ptr__->fields).AbilityData = pWStack_50;
  (__return_storage_ptr__->fields).AbilityInformationEntry = apWStack_48[0];
  return __return_storage_ptr__;
}


// RVA 0x6d18b0


void Unlockables_Evolutions_EvolutionRuntimeManager___ctor
               (Unlockables_Evolutions_EvolutionRuntimeManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__AEvolutionAbilityData__o *__this_00;
  World_Evolutions_SimulatedEvolutionHandler_o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde6f9 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<EvolutionRuntimeManager>__ctor__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__AEvolutionAbilityData>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<EEvolutionAbilityId__AEvolutionAbilityData>_TypeInfo
                 );
    il2cpp_init_metadata(&World_Evolutions_SimulatedEvolutionHandler_TypeInfo);
    cRam0000000184bde6f9 = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_EEvolutionAbilityId__AEvolutionAbilityData__o *
              )func_0x00018044fd60(
                                  System_Collections_Generic_Dictionary<EEvolutionAbilityId__AEvolutionAbilityData>_TypeInfo
                                  );
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
             _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__AEvolutionAbilityData>__ctor__
            );
  this->_abilityData = __this_00;
  func_0x00018044ee10(&this->_abilityData);
  __this_01 = (World_Evolutions_SimulatedEvolutionHandler_o *)
              func_0x00018044fd60(World_Evolutions_SimulatedEvolutionHandler_TypeInfo);
  World_Evolutions_SimulatedEvolutionHandler___ctor(__this_01);
  this->SharedSimulatedEvoHandler = __this_01;
  func_0x00018044ee10(&this->SharedSimulatedEvoHandler,__this_01);
  return;
}


