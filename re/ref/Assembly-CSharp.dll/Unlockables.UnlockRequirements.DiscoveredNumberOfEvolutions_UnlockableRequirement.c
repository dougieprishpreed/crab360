// RVA 0x6cefe0


bool Unlockables_UnlockRequirements_DiscoveredNumberOfEvolutions_UnlockableRequirement__IsRequirementMet
               (Unlockables_UnlockRequirements_DiscoveredNumberOfEvolutions_UnlockableRequirement_o
                *__this,int32_t progress,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = Unlockables_UnlockRequirements_DiscoveredNumberOfEvolutions_UnlockableRequirement__CalculateNumberDiscovered
                    (__this);
  return this->_numberOfUniqueEvolutionsNeeded <= iVar1;
}


// RVA 0x6ced30


int32_t Unlockables_UnlockRequirements_DiscoveredNumberOfEvolutions_UnlockableRequirement__CalculateNumberDiscovered
                  (Unlockables_UnlockRequirements_DiscoveredNumberOfEvolutions_UnlockableRequirement_o
                   *__this,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  SaveSystem_CodexSaveDataSnapshot_o *pSVar3;
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__Evolution_CodexSaveDataEntry__o
  *__this_00;
  code cVar4;
  code *pcVar5;
  undefined4 key;
  bool bVar6;
  int32_t iVar7;
  SaveSystem_SaveManager_o *pSVar8;
  World_Evolutions_EvolutionAbilitiesData_o *__this_01;
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *__this_02;
  int iVar9;
  MethodInfo *method_00;
  Il2CppMethodPointer pIStack_78;
  Il2CppMethodPointer pIStack_70;
  undefined1 auStack_60 [16];
  _union_14 _Stack_50;
  undefined1 auStack_48 [8];
  _union_13 _Stack_40;
  _union_14 a_Stack_38 [2];
  
  if (cRam0000000184bde671 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_get_Keys__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_get_Current__
                 );
    il2cpp_init_metadata();
    cRam0000000184bde671 = '\x01';
  }
  auStack_48 = (undefined1  [8])0x0;
  _Stack_40.rgctx_data = (Il2CppRGCTXData *)0x0;
  a_Stack_38[0].genericMethod = (Il2CppType *)0x0;
  pIStack_78 = (Il2CppMethodPointer)0x0;
  pIStack_70 = (Il2CppMethodPointer)0x0;
  pSVar8 = SaveSystem_SaveManager__get_Instance();
  if ((pSVar8 != (SaveSystem_SaveManager_o *)0x0) &&
     (pSVar3 = (pSVar8->fields)._CurrentCodexSaveData_k__BackingField,
     pSVar3 != (SaveSystem_CodexSaveDataSnapshot_o *)0x0)) {
    __this_00 = (pSVar3->fields).EvolutionsCodexMappings;
    if ((__this_00 ==
         (System_Collections_Generic_Dictionary_EEvolutionAbilityId__Evolution_CodexSaveDataEntry__o
          *)0x0) ||
       (iVar7 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                           _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_get_Count__
                          ), iVar7 == 0)) {
      return 0;
    }
    uVar1 = this->_applyMode;
    __this_01 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
    __this_02 = (System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *)
                System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Keys
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                           _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_get_Keys__
                          );
    if (__this_02 != (System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *)0x0) {
      iVar9 = 0;
      method_00 = 
      _Method_System_Collections_Generic_Dictionary_KeyCollection<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_GetEnumerator__
      ;
      System_Collections_Generic_Dictionary_KeyCollection<int__DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>__GetEnumerator
                ((System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o *
                 )auStack_60,__this_02,
                 (MethodInfo_D883F0 *)
                 _Method_System_Collections_Generic_Dictionary_KeyCollection<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_GetEnumerator__
                );
      auStack_48 = (undefined1  [8])auStack_60._0_8_;
      _Stack_40 = (_union_13)auStack_60._8_8_;
      a_Stack_38[0] = _Stack_50;
      auStack_60._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
      auStack_60._8_8_ = (Il2CppRGCTXData *)auStack_48;
      do {
        do {
          do {
            do {
              do {
                bVar6 = System_Collections_Generic_Dictionary_KeyCollection_Enumerator<int__long>__MoveNext
                                  ((System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o
                                    *)auStack_48,
                                   _Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_MoveNext__
                                  );
                if (!bVar6) {
                  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                            ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48,
                             _Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_Dispose__
                             ,method_00);
                  return iVar9;
                }
                key = a_Stack_38[0]._0_4_;
              } while (a_Stack_38[0]._0_4_ == 0);
              if (__this_01 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0)
              goto code_r0x0001806cefcc;
              method_00 = (MethodInfo *)&pIStack_78;
              bVar6 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                                (__this_01,a_Stack_38[0]._0_4_,
                                 (World_Evolutions_EvolutionAbilityIdInformationEntry_o **)method_00
                                 );
            } while (!bVar6);
            if (pIStack_78 == (Il2CppMethodPointer)0x0) goto code_r0x0001806cefc7;
            uVar2 = *(uint *)(pIStack_78 + 0x48);
            method_00 = (MethodInfo *)(ulonglong)uVar2;
          } while ((uVar2 == 0) || (((uVar1 & uVar2 == 1) == 0 && (uVar2 != 2 || (uVar1 & 2) == 0)))
                  );
          method_00 = (MethodInfo *)&pIStack_70;
          bVar6 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,key,
                             (Il2CppObject **)method_00,
                             _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__Evolution_CodexSaveDataEntry>_TryGetValue__
                            );
        } while ((!bVar6) || (pIStack_70 == (Il2CppMethodPointer)0x0));
        if (this->_hasToHaveChosenEvolutionsToCount == false) {
          if (pIStack_70 == (Il2CppMethodPointer)0x0) goto code_r0x0001806cefc2;
          cVar4 = pIStack_70[0x15];
        }
        else {
          if (pIStack_70 == (Il2CppMethodPointer)0x0) goto code_r0x0001806cefbc;
          cVar4 = (code)(*(int *)(pIStack_70 + 0x18) != 0);
        }
        if (cVar4 != (code)0x0) {
          iVar9 = iVar9 + 1;
        }
      } while( true );
    }
  }
  FUN_18044fdc0();
code_r0x0001806cefbc:
  FUN_18044fdc0();
code_r0x0001806cefc2:
  FUN_18044fdc0();
code_r0x0001806cefc7:
  FUN_18044fdc0();
code_r0x0001806cefcc:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar5 = (code *)swi(3);
  iVar7 = (*pcVar5)();
  return iVar7;
}


// RVA 0x6cf000


void Unlockables_UnlockRequirements_DiscoveredNumberOfEvolutions_UnlockableRequirement___ctor
               (Unlockables_UnlockRequirements_DiscoveredNumberOfEvolutions_UnlockableRequirement_o
                *__this,MethodInfo *method)

{
  this->_hasToHaveChosenEvolutionsToCount = true;
  return;
}


