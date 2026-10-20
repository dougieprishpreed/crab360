// RVA 0x64c190


World_Evolutions_SaveableCreature_o *
World_Evolutions_SaveableCreature__GenerateSavableCreature
          (int32_t runId,GameState_FactDB_o *factDB,
          World_Evolutions_IEvolutionHandler_o *evolutionHandler,
          World_Evolutions_Affinities_AffinityPointsSnapshot_o *affinityPointsSnapshot,
          MethodInfo *method)

{
  byte bVar1;
  World_Evolutions_IEvolutionHandler_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  longlong lVar4;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  ushort uVar22;
  ushort uVar8;
  World_Evolutions_SaveableCreature_o *pWVar9;
  System_Collections_Generic_List_KeyValuePair_string__int___o *pSVar10;
  System_Collections_Generic_List_KeyValuePair_string__string___o *pSVar11;
  System_Collections_Generic_List_EvolutionUpgradeData__o *pSVar12;
  System_Collections_Generic_List_ESpecializationAbilityId__o *pSVar13;
  System_Collections_Generic_List_AffinityPointsSnapshot_SerializableAffinityData__o *pSVar14;
  World_Stats_PlayerStats_o *pWVar15;
  System_Guid_o *pSVar16;
  System_String_o *pSVar17;
  VirtualInvokeData *pVVar18;
  longlong *plVar19;
  undefined8 *puVar20;
  World_Stats_PlayerStats_o *pWVar21;
  MethodInfo *method_00;
  System_Guid_Fields SStack_58;
  System_Guid_o SStack_48;
  
  method_00 = (MethodInfo *)evolutionHandler;
  SStack_58._a = 0;
  SStack_58._b = 0;
  SStack_58._c = 0;
  SStack_58._d = 0;
  SStack_58._e = 0;
  SStack_58._f = 0;
  SStack_58._g = 0;
  SStack_58._h = 0;
  SStack_58._i = 0;
  SStack_58._j = 0;
  SStack_58._k = 0;
  pWVar9 = (World_Evolutions_SaveableCreature_o *)
           func_0x00018044fd60(World_Evolutions_SaveableCreature_TypeInfo);
  if (cRam0000000184bde0f6 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<AffinityPointsSnapshot_SerializableAffinityData>__ctor__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<string__int>>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EvolutionUpgradeData>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<string__string>>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ESpecializationAbilityId>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<EvolutionUpgradeData>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<KeyValuePair<string__string>>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<KeyValuePair<string__int>>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<ESpecializationAbilityId>_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_List<AffinityPointsSnapshot_SerializableAffinityData>_TypeInfo
                 );
    il2cpp_init_metadata(&World_Stats_PlayerStats_TypeInfo);
    cRam0000000184bde0f6 = '\x01';
  }
  pSVar10 = (System_Collections_Generic_List_KeyValuePair_string__int___o *)
            func_0x00018044fd60(System_Collections_Generic_List<KeyValuePair<string__int>>_TypeInfo)
  ;
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar10,
             _Method_System_Collections_Generic_List<KeyValuePair<string__int>>__ctor__);
  (pWVar9->fields).IntFacts = pSVar10;
  func_0x00018044ee10(&(pWVar9->fields).IntFacts,pSVar10);
  pSVar11 = (System_Collections_Generic_List_KeyValuePair_string__string___o *)
            func_0x00018044fd60(
                               System_Collections_Generic_List<KeyValuePair<string__string>>_TypeInfo
                               );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar11,
             _Method_System_Collections_Generic_List<KeyValuePair<string__string>>__ctor__);
  (pWVar9->fields).StringFacts = pSVar11;
  func_0x00018044ee10(&(pWVar9->fields).StringFacts,pSVar11);
  pSVar12 = (System_Collections_Generic_List_EvolutionUpgradeData__o *)
            func_0x00018044fd60(System_Collections_Generic_List<EvolutionUpgradeData>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar12,
             _Method_System_Collections_Generic_List<EvolutionUpgradeData>__ctor__);
  (pWVar9->fields).Evolutions = pSVar12;
  func_0x00018044ee10(&(pWVar9->fields).Evolutions,pSVar12);
  pSVar13 = (System_Collections_Generic_List_ESpecializationAbilityId__o *)
            func_0x00018044fd60(System_Collections_Generic_List<ESpecializationAbilityId>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar13,
             _Method_System_Collections_Generic_List<ESpecializationAbilityId>__ctor__);
  (pWVar9->fields).Specialisations = pSVar13;
  func_0x00018044ee10(&(pWVar9->fields).Specialisations,pSVar13);
  pSVar14 = (System_Collections_Generic_List_AffinityPointsSnapshot_SerializableAffinityData__o *)
            func_0x00018044fd60(
                               System_Collections_Generic_List<AffinityPointsSnapshot_SerializableAffinityData>_TypeInfo
                               );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar14,
             _Method_System_Collections_Generic_List<AffinityPointsSnapshot_SerializableAffinityData>__ctor__
            );
  (pWVar9->fields).AffinityPoints = pSVar14;
  func_0x00018044ee10(&(pWVar9->fields).AffinityPoints);
  pWVar15 = (World_Stats_PlayerStats_o *)func_0x00018044fd60(World_Stats_PlayerStats_TypeInfo);
  World_Stats_PlayerStats___ctor(pWVar15);
  (pWVar9->fields).PlayerStats = pWVar15;
  func_0x00018044ee10(&(pWVar9->fields).PlayerStats);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pWVar9,(System_Type_o *)0x0,
             method_00);
  pSVar16 = System_Guid__NewGuid(&SStack_48);
  SStack_58._a = (pSVar16->fields)._a;
  SStack_58._b = (pSVar16->fields)._b;
  SStack_58._c = (pSVar16->fields)._c;
  SStack_58._d = (pSVar16->fields)._d;
  SStack_58._e = (pSVar16->fields)._e;
  SStack_58._f = (pSVar16->fields)._f;
  SStack_58._g = (pSVar16->fields)._g;
  SStack_58._h = (pSVar16->fields)._h;
  SStack_58._i = (pSVar16->fields)._i;
  SStack_58._j = (pSVar16->fields)._j;
  SStack_58._k = (pSVar16->fields)._k;
  pSVar17 = System_Guid__ToString((System_Guid_o *)&SStack_58);
  (pWVar9->fields).UID = pSVar17;
  func_0x00018044ee10(&pWVar9->fields);
  (pWVar9->fields).RunId = runId;
  if (factDB != (GameState_FactDB_o *)0x0) {
    pSVar10 = GameState_FactDB__GetIntFacts(factDB);
    (pWVar9->fields).IntFacts = pSVar10;
    func_0x00018044ee10(&(pWVar9->fields).IntFacts);
    pSVar11 = GameState_FactDB__GetStringFacts(factDB);
    (pWVar9->fields).StringFacts = pSVar11;
    func_0x00018044ee10(&(pWVar9->fields).StringFacts,pSVar11);
    if (evolutionHandler != (World_Evolutions_IEvolutionHandler_o *)0x0) {
      pSVar12 = (System_Collections_Generic_List_EvolutionUpgradeData__o *)
                FUN_180003600(0xb,World_Evolutions_IEvolutionHandler_TypeInfo,evolutionHandler);
      (pWVar9->fields).Evolutions = pSVar12;
      func_0x00018044ee10(&(pWVar9->fields).Evolutions,pSVar12);
      pWVar2 = evolutionHandler->klass;
      uVar8 = 0;
      uVar22._0_1_ = (pWVar2->_2).rank;
      uVar22._1_1_ = (pWVar2->_2).minimumAlignment;
      if (uVar22 != 0) {
        pIVar3 = (pWVar2->_1).interfaceOffsets;
        do {
          if (pIVar3[uVar8].interfaceType ==
              (Il2CppClass *)World_Evolutions_IEvolutionHandler_TypeInfo) {
            pVVar18 = pWVar2->vtable + (pIVar3[uVar8].offset + 0xc);
            goto code_r0x00018064c497;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar22);
      }
      pVVar18 = (VirtualInvokeData *)
                FUN_18044cf50(evolutionHandler,World_Evolutions_IEvolutionHandler_TypeInfo,0xc);
code_r0x00018064c497:
      pSVar13 = (System_Collections_Generic_List_ESpecializationAbilityId__o *)
                (*pVVar18->methodPtr)(evolutionHandler,pVVar18->method);
      (pWVar9->fields).Specialisations = pSVar13;
      func_0x00018044ee10(&(pWVar9->fields).Specialisations);
      if (affinityPointsSnapshot != (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0) {
        pSVar14 = World_Evolutions_Affinities_AffinityPointsSnapshot__GenerateSerializableValues
                            (affinityPointsSnapshot);
        (pWVar9->fields).AffinityPoints = pSVar14;
        func_0x00018044ee10(&(pWVar9->fields).AffinityPoints,pSVar14);
        bVar6 = true;
        plVar19 = (longlong *)
                  FUN_180003600(1,World_Evolutions_IEvolutionHandler_TypeInfo,evolutionHandler);
        if (plVar19 != (longlong *)0x0) {
          lVar4 = *plVar19;
          if (*(ushort *)(lVar4 + 0x12e) != 0) {
            uVar22 = 0;
            do {
              if (*(World_Characters_IVisualStatCharacter_c **)
                   (*(longlong *)(lVar4 + 0xb0) + (ulonglong)uVar22 * 0x10) ==
                  World_Characters_IVisualStatCharacter_TypeInfo) {
                puVar20 = (undefined8 *)
                          ((longlong)
                           (*(int *)(*(longlong *)(lVar4 + 0xb0) + 8 + (ulonglong)uVar22 * 0x10) + 1
                           ) * 0x10 + 0x138 + lVar4);
                goto code_r0x00018064c542;
              }
              uVar22 = uVar22 + 1;
            } while (uVar22 < *(ushort *)(lVar4 + 0x12e));
          }
          puVar20 = (undefined8 *)
                    FUN_18044cf50(plVar19,World_Characters_IVisualStatCharacter_TypeInfo,1);
code_r0x00018064c542:
          pWVar15 = (World_Stats_PlayerStats_o *)(*(code *)*puVar20)(plVar19,puVar20[1]);
          if (pWVar15 == (World_Stats_PlayerStats_o *)0x0) {
            (pWVar9->fields).PlayerStats = (World_Stats_PlayerStats_o *)0x0;
            pWVar21 = pWVar15;
          }
          else {
            bVar1 = (World_Stats_PlayerStats_TypeInfo->_2).naturalAligment;
            if (((pWVar15->klass->_2).naturalAligment < bVar1) ||
               ((pWVar15->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                (Il2CppClass *)World_Stats_PlayerStats_TypeInfo)) {
              bVar7 = false;
            }
            else {
              bVar7 = true;
            }
            pWVar21 = (World_Stats_PlayerStats_o *)0x0;
            if (bVar7) {
              pWVar21 = pWVar15;
            }
            (pWVar9->fields).PlayerStats = pWVar21;
            bVar1 = (World_Stats_PlayerStats_TypeInfo->_2).naturalAligment;
            if (((pWVar15->klass->_2).naturalAligment < bVar1) ||
               ((pWVar15->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                (Il2CppClass *)World_Stats_PlayerStats_TypeInfo)) {
              bVar6 = false;
            }
            pWVar21 = (World_Stats_PlayerStats_o *)0x0;
            if (bVar6) {
              pWVar21 = pWVar15;
            }
          }
          func_0x00018044ee10(&(pWVar9->fields).PlayerStats,pWVar21);
          return pWVar9;
        }
      }
    }
  }
  FUN_18044fdc0();
  pcVar5 = (code *)swi(3);
  pWVar9 = (World_Evolutions_SaveableCreature_o *)(*pcVar5)();
  return pWVar9;
}


// RVA 0x64c640


void World_Evolutions_SaveableCreature___ctor
               (World_Evolutions_SaveableCreature_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_KeyValuePair_string__int___o *__this_00;
  System_Collections_Generic_List_KeyValuePair_string__string___o *__this_01;
  System_Collections_Generic_List_EvolutionUpgradeData__o *__this_02;
  System_Collections_Generic_List_ESpecializationAbilityId__o *__this_03;
  System_Collections_Generic_List_AffinityPointsSnapshot_SerializableAffinityData__o *__this_04;
  World_Stats_PlayerStats_o *__this_05;
  
  if (cRam0000000184bde0f6 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<AffinityPointsSnapshot_SerializableAffinityData>__ctor__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<string__int>>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EvolutionUpgradeData>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<string__string>>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ESpecializationAbilityId>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<EvolutionUpgradeData>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<KeyValuePair<string__string>>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<KeyValuePair<string__int>>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<ESpecializationAbilityId>_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_List<AffinityPointsSnapshot_SerializableAffinityData>_TypeInfo
                 );
    il2cpp_init_metadata(&World_Stats_PlayerStats_TypeInfo);
    cRam0000000184bde0f6 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_KeyValuePair_string__int___o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<KeyValuePair<string__int>>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<KeyValuePair<string__int>>__ctor__);
  this->IntFacts = __this_00;
  func_0x00018044ee10(&this->IntFacts,__this_00);
  __this_01 = (System_Collections_Generic_List_KeyValuePair_string__string___o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<KeyValuePair<string__string>>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<KeyValuePair<string__string>>__ctor__);
  this->StringFacts = __this_01;
  func_0x00018044ee10(&this->StringFacts,__this_01);
  __this_02 = (System_Collections_Generic_List_EvolutionUpgradeData__o *)
              func_0x00018044fd60(System_Collections_Generic_List<EvolutionUpgradeData>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_02,
             _Method_System_Collections_Generic_List<EvolutionUpgradeData>__ctor__);
  this->Evolutions = __this_02;
  func_0x00018044ee10(&this->Evolutions,__this_02);
  __this_03 = (System_Collections_Generic_List_ESpecializationAbilityId__o *)
              func_0x00018044fd60(System_Collections_Generic_List<ESpecializationAbilityId>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_03,
             _Method_System_Collections_Generic_List<ESpecializationAbilityId>__ctor__);
  this->Specialisations = __this_03;
  func_0x00018044ee10(&this->Specialisations,__this_03);
  __this_04 = (System_Collections_Generic_List_AffinityPointsSnapshot_SerializableAffinityData__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<AffinityPointsSnapshot_SerializableAffinityData>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_04,
             _Method_System_Collections_Generic_List<AffinityPointsSnapshot_SerializableAffinityData>__ctor__
            );
  this->AffinityPoints = __this_04;
  func_0x00018044ee10(&this->AffinityPoints);
  __this_05 = (World_Stats_PlayerStats_o *)func_0x00018044fd60(World_Stats_PlayerStats_TypeInfo);
  World_Stats_PlayerStats___ctor(__this_05);
  this->PlayerStats = __this_05;
  func_0x00018044ee10(&this->PlayerStats,__this_05);
  return;
}


