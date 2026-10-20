// RVA 0x6d0dc0


void Unlockables_Genetics_EnvoyOfChaos_EnvoyOfChaos_GeneticRuntimeLogic__TriggerOnGameReady
               (Unlockables_Genetics_EnvoyOfChaos_EnvoyOfChaos_GeneticRuntimeLogic_o *__this,
               MethodInfo *method)

{
  Unlockables_Genetics_EnvoyOfChaos_EnvoyOfChaos_GeneticData_o *pUVar1;
  World_Evolutions_Affinities_AffinityPointsSnapshot_o *pWVar2;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this_00;
  System_Collections_Generic_IReadOnlyList_EAffinity__o *pSVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields affinity;
  int32_t iVar7;
  System_Int32_array *seedPlacementIndices;
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *pSVar8;
  World_WorldStats_o *pWVar9;
  uint uVar10;
  int iVar11;
  
  if (cRam0000000184bde6ea == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_AGeneticRuntimeLogic<EnvoyOfChaos_GeneticData>_TriggerOnGameReady__
                 );
    il2cpp_init_metadata(&int___TypeInfo);
    il2cpp_init_metadata(&SeededRandom_SeedIndexBased_SeedDrivenRandomValue_TypeInfo);
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_ED7EB7DE70E748224F5C922A4AB1884BDD06F52A799D5EE672EBD0D28187F37A
                 );
    cRam0000000184bde6ea = '\x01';
  }
  Unlockables_Genetics_AGeneticRuntimeLogic<object>__TriggerOnGameReady
            ((Unlockables_Genetics_AGeneticRuntimeLogic_TGeneticData__o *)__this,
             _Method_Unlockables_Genetics_AGeneticRuntimeLogic<EnvoyOfChaos_GeneticData>_TriggerOnGameReady__
            );
  seedPlacementIndices = (System_Int32_array *)func_0x00018044ee90(int___TypeInfo,5);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            ((System_Array_o *)seedPlacementIndices,
             _Field_<PrivateImplementationDetails>_ED7EB7DE70E748224F5C922A4AB1884BDD06F52A799D5EE672EBD0D28187F37A
             );
  pSVar8 = (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *)
           func_0x00018044fd60(SeededRandom_SeedIndexBased_SeedDrivenRandomValue_TypeInfo);
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue___ctor
            (pSVar8,(SeededRandom_Seed_o *)0x0,seedPlacementIndices);
  this->_seedDrivenRandomValue = pSVar8;
  func_0x00018044ee10(&this->_seedDrivenRandomValue);
  Unlockables_Genetics_EnvoyOfChaos_EnvoyOfChaos_GeneticRuntimeLogic__AssignAffinities
            (__this);
  if (cRam0000000184bde6ec == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_AGeneticRuntimeLogic<EnvoyOfChaos_GeneticData>_get_Data__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EAffinity>_get_Count__);
    il2cpp_init_metadata();
    cRam0000000184bde6ec = '\x01';
  }
  pWVar9 = World_WorldStats__get_Instance();
  if ((pWVar9 != (World_WorldStats_o *)0x0) &&
     (pUVar1 = this->super._data,
     pUVar1 != (Unlockables_Genetics_EnvoyOfChaos_EnvoyOfChaos_GeneticData_o *)0x0)) {
    iVar11 = 0;
    pWVar2 = (pWVar9->fields)._CurrentAffinityPoints_k__BackingField;
    iVar5 = (pUVar1->fields)._numAssignedOrRandomAffinityBumps * 2;
    if (0 < iVar5) {
      do {
        pSVar8 = this->_seedDrivenRandomValue;
        if (pSVar8 == (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *)0x0)
        goto code_r0x0001806d10ad;
        uVar10 = (byte)~(byte)iVar11 & 0xffffff01;
        uVar6 = SeededRandom_ASeedDrivenRandomValue__DoGetNextInt(pSVar8);
        if ((uVar6 & 1) == 0) {
          __this_00 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                      (&this->_positiveAffinities)[(byte)((byte)uVar10 ^ 1)];
          if ((__this_00 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) ||
             (pSVar8 = this->_seedDrivenRandomValue,
             pSVar8 == (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *)0x0))
          goto code_r0x0001806d10ad;
          iVar7 = SeededRandom_ASeedDrivenRandomValue__DoGetNextInt
                            (pSVar8,0,(__this_00->fields)._size);
          affinity = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                     System_Collections_Generic_List<Color32>__get_Item
                               (__this_00,iVar7,
                                _Method_System_Collections_Generic_List<EAffinity>_get_Item__);
        }
        else {
          affinity = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                     this->_flexAffinity;
        }
        if (pWVar2 == (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0)
        goto code_r0x0001806d10ad;
        World_Evolutions_Affinities_AffinityPointsSnapshot__AddAffinityScore
                  (pWVar2,(int32_t)affinity,uVar10 * 2 + -1);
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar5);
    }
    if (cRam0000000184bde6ed == '\0') {
      il2cpp_init_metadata(&
                    Method_Unlockables_Genetics_AGeneticRuntimeLogic<EnvoyOfChaos_GeneticData>_get_Data__
                   );
      il2cpp_init_metadata(&World_Evolutions_Affinities_EAffinityExt_TypeInfo);
      il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<EAffinity>_TypeInfo);
      il2cpp_init_metadata();
      cRam0000000184bde6ed = '\x01';
    }
    pWVar9 = World_WorldStats__get_Instance();
    if (pWVar9 != (World_WorldStats_o *)0x0) {
      pWVar2 = (pWVar9->fields)._CurrentAffinityPoints_k__BackingField;
      if (*(int *)&(World_Evolutions_Affinities_EAffinityExt_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_Evolutions_Affinities_EAffinityExt_TypeInfo);
      }
      pUVar1 = this->super._data;
      if (pUVar1 != (Unlockables_Genetics_EnvoyOfChaos_EnvoyOfChaos_GeneticData_o *)0x0) {
        uVar6 = 0;
        iVar5 = (pUVar1->fields)._numRandomAffinityBumps * 2;
        pSVar3 = World_Evolutions_Affinities_EAffinityExt_TypeInfo->static_fields->PrimaryAffinities
        ;
        if (0 < iVar5) {
          do {
            if (pSVar3 == (System_Collections_Generic_IReadOnlyList_EAffinity__o *)0x0)
            goto code_r0x0001806d10ad;
            pSVar8 = this->_seedDrivenRandomValue;
            iVar7 = FUN_180003600(0,
                                  System_Collections_Generic_IReadOnlyCollection<EAffinity>_TypeInfo
                                  ,pSVar3);
            if (pSVar8 == (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *)0x0)
            goto code_r0x0001806d10ad;
            SeededRandom_ASeedDrivenRandomValue__DoGetNextInt(pSVar8,0,iVar7);
            iVar7 = FUN_180004190(0,System_Collections_Generic_IReadOnlyList<EAffinity>_TypeInfo,
                                  pSVar3);
            if (pWVar2 == (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0)
            goto code_r0x0001806d10ad;
            World_Evolutions_Affinities_AffinityPointsSnapshot__AddAffinityScore
                      (pWVar2,iVar7,(uVar6 & 1 ^ 1) * 2 + -1);
            uVar6 = uVar6 + 1;
          } while ((int)uVar6 < iVar5);
        }
        return;
      }
    }
  }
code_r0x0001806d10ad:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6d0910


void Unlockables_Genetics_EnvoyOfChaos_EnvoyOfChaos_GeneticRuntimeLogic__AssignAffinities
               (Unlockables_Genetics_EnvoyOfChaos_EnvoyOfChaos_GeneticRuntimeLogic_o *__this,
               MethodInfo *method)

{
  World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this_00;
  System_Collections_Generic_IEnumerable_T__o *collection;
  System_Collections_Generic_List_EAffinity__o *pSVar1;
  code *pcVar2;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o item;
  World_WorldStats_o *pWVar3;
  System_Collections_Generic_List_T__o *__this_01;
  int index;
  int32_t value;
  
  pWVar3 = World_WorldStats__get_Instance();
  if (pWVar3 != (World_WorldStats_o *)0x0) {
    __this_00 = (pWVar3->fields)._CurrentAffinityPoints_k__BackingField;
    if (*(int *)&(World_Evolutions_Affinities_EAffinityExt_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_Evolutions_Affinities_EAffinityExt_TypeInfo);
    }
    collection = (System_Collections_Generic_IEnumerable_T__o *)
                 World_Evolutions_Affinities_EAffinityExt_TypeInfo->static_fields->PrimaryAffinities
    ;
    __this_01 = (System_Collections_Generic_List_T__o *)
                func_0x00018044fd60(System_Collections_Generic_List<EAffinity>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
               _Method_System_Collections_Generic_List<EAffinity>__ctor__);
    if (__this_01 != (System_Collections_Generic_List_T__o *)0x0) {
      System_Collections_Generic_List<Int32Enum>__AddRange
                (__this_01,collection,_Method_System_Collections_Generic_List<EAffinity>_AddRange__)
      ;
      SeededRandom_ShuffleHelper__ShuffleDeterministic<int>
                (__this_01,
                 (SeededRandom_IRandomIntProvider_o *)this->_seedDrivenRandomValue,
                 _Method_SeededRandom_ShuffleHelper_ShuffleDeterministic<EAffinity>__);
      index = 0;
code_r0x0001806d0a40:
      do {
        if ((__this_01->fields)._size <= index) {
          return;
        }
        item = System_Collections_Generic_List<Color32>__get_Item
                         ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)__this_01
                          ,index,_Method_System_Collections_Generic_List<EAffinity>_get_Item__);
        if (index < 2) {
          pSVar1 = this->_positiveAffinities;
          ListExtensions__AddIfNotExists<Int32Enum>
                    ((System_Collections_Generic_IList_T__o *)pSVar1,(int32_t)item.fields,
                     _Method_ListExtensions_AddIfNotExists<EAffinity>__);
          if (__this_00 == (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0) break;
          value = 1;
        }
        else {
          if (3 < index) {
            index = index + 1;
            this->_flexAffinity = (int32_t)item.fields;
            goto code_r0x0001806d0a40;
          }
          pSVar1 = this->_negativeAffinities;
          ListExtensions__AddIfNotExists<Int32Enum>
                    ((System_Collections_Generic_IList_T__o *)pSVar1,(int32_t)item.fields,
                     _Method_ListExtensions_AddIfNotExists<EAffinity>__);
          if (__this_00 == (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0) break;
          value = -1;
        }
        World_Evolutions_Affinities_AffinityPointsSnapshot__AddAffinityScore
                  (__this_00,(int32_t)item.fields,value);
        index = index + 1;
      } while( true );
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6d0c80


void Unlockables_Genetics_EnvoyOfChaos_EnvoyOfChaos_GeneticRuntimeLogic__RunInitialBumps
               (Unlockables_Genetics_EnvoyOfChaos_EnvoyOfChaos_GeneticRuntimeLogic_o *__this,
               MethodInfo *method)

{
  Unlockables_Genetics_EnvoyOfChaos_EnvoyOfChaos_GeneticData_o *pUVar1;
  World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this_00;
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *pSVar2;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this_01;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  int32_t index;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields affinity;
  World_WorldStats_o *pWVar6;
  byte bVar7;
  int iVar8;
  
  if (cRam0000000184bde6ec == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_AGeneticRuntimeLogic<EnvoyOfChaos_GeneticData>_get_Data__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EAffinity>_get_Count__);
    il2cpp_init_metadata();
    cRam0000000184bde6ec = '\x01';
  }
  pWVar6 = World_WorldStats__get_Instance();
  if ((pWVar6 != (World_WorldStats_o *)0x0) &&
     (pUVar1 = this->super._data,
     pUVar1 != (Unlockables_Genetics_EnvoyOfChaos_EnvoyOfChaos_GeneticData_o *)0x0)) {
    iVar8 = 0;
    __this_00 = (pWVar6->fields)._CurrentAffinityPoints_k__BackingField;
    iVar4 = (pUVar1->fields)._numAssignedOrRandomAffinityBumps * 2;
    if (0 < iVar4) {
      do {
        pSVar2 = this->_seedDrivenRandomValue;
        if (pSVar2 == (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *)0x0)
        goto code_r0x0001806d0db8;
        bVar7 = ~(byte)iVar8 & 1;
        uVar5 = SeededRandom_ASeedDrivenRandomValue__DoGetNextInt(pSVar2);
        if ((uVar5 & 1) == 0) {
          __this_01 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                      (&this->_positiveAffinities)[bVar7 ^ 1];
          if ((__this_01 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) ||
             (pSVar2 = this->_seedDrivenRandomValue,
             pSVar2 == (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *)0x0))
          goto code_r0x0001806d0db8;
          index = SeededRandom_ASeedDrivenRandomValue__DoGetNextInt
                            (pSVar2,0,(__this_01->fields)._size);
          affinity = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                     System_Collections_Generic_List<Color32>__get_Item
                               (__this_01,index,
                                _Method_System_Collections_Generic_List<EAffinity>_get_Item__);
        }
        else {
          affinity = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                     this->_flexAffinity;
        }
        if (__this_00 == (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0)
        goto code_r0x0001806d0db8;
        World_Evolutions_Affinities_AffinityPointsSnapshot__AddAffinityScore
                  (__this_00,(int32_t)affinity,(uint)bVar7 * 2 + -1);
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar4);
    }
    return;
  }
code_r0x0001806d0db8:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6d0b20


void Unlockables_Genetics_EnvoyOfChaos_EnvoyOfChaos_GeneticRuntimeLogic__RunFinalBumps
               (Unlockables_Genetics_EnvoyOfChaos_EnvoyOfChaos_GeneticRuntimeLogic_o *__this,
               MethodInfo *method)

{
  World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this_00;
  Unlockables_Genetics_EnvoyOfChaos_EnvoyOfChaos_GeneticData_o *pUVar1;
  System_Collections_Generic_IReadOnlyList_EAffinity__o *pSVar2;
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *__this_01;
  code *pcVar3;
  int iVar4;
  int32_t iVar5;
  World_WorldStats_o *pWVar6;
  uint uVar7;
  
  if (cRam0000000184bde6ed == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_AGeneticRuntimeLogic<EnvoyOfChaos_GeneticData>_get_Data__
                 );
    il2cpp_init_metadata(&World_Evolutions_Affinities_EAffinityExt_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<EAffinity>_TypeInfo);
    il2cpp_init_metadata();
    cRam0000000184bde6ed = '\x01';
  }
  pWVar6 = World_WorldStats__get_Instance();
  if (pWVar6 != (World_WorldStats_o *)0x0) {
    __this_00 = (pWVar6->fields)._CurrentAffinityPoints_k__BackingField;
    if (*(int *)&(World_Evolutions_Affinities_EAffinityExt_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_Evolutions_Affinities_EAffinityExt_TypeInfo);
    }
    pUVar1 = this->super._data;
    if (pUVar1 != (Unlockables_Genetics_EnvoyOfChaos_EnvoyOfChaos_GeneticData_o *)0x0) {
      uVar7 = 0;
      iVar4 = (pUVar1->fields)._numRandomAffinityBumps * 2;
      pSVar2 = World_Evolutions_Affinities_EAffinityExt_TypeInfo->static_fields->PrimaryAffinities;
      if (0 < iVar4) {
        do {
          if (pSVar2 == (System_Collections_Generic_IReadOnlyList_EAffinity__o *)0x0)
          goto code_r0x0001806d0c72;
          __this_01 = this->_seedDrivenRandomValue;
          iVar5 = FUN_180003600(0,System_Collections_Generic_IReadOnlyCollection<EAffinity>_TypeInfo
                                ,pSVar2);
          if (__this_01 == (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *)0x0)
          goto code_r0x0001806d0c72;
          SeededRandom_ASeedDrivenRandomValue__DoGetNextInt(__this_01,0,iVar5);
          iVar5 = FUN_180004190(0,System_Collections_Generic_IReadOnlyList<EAffinity>_TypeInfo,
                                pSVar2);
          if (__this_00 == (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0)
          goto code_r0x0001806d0c72;
          World_Evolutions_Affinities_AffinityPointsSnapshot__AddAffinityScore
                    (__this_00,iVar5,(uVar7 & 1 ^ 1) * 2 + -1);
          uVar7 = uVar7 + 1;
        } while ((int)uVar7 < iVar4);
      }
      return;
    }
  }
code_r0x0001806d0c72:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6d10c0


void Unlockables_Genetics_EnvoyOfChaos_EnvoyOfChaos_GeneticRuntimeLogic___ctor
               (Unlockables_Genetics_EnvoyOfChaos_EnvoyOfChaos_GeneticRuntimeLogic_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_List_EAffinity__o *pSVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde6ee == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_AGeneticRuntimeLogic<EnvoyOfChaos_GeneticData>__ctor__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EAffinity>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<EAffinity>_TypeInfo);
    cRam0000000184bde6ee = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_EAffinity__o *)
           func_0x00018044fd60(System_Collections_Generic_List<EAffinity>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar1,
             _Method_System_Collections_Generic_List<EAffinity>__ctor__);
  this->_positiveAffinities = pSVar1;
  func_0x00018044ee10(&this->_positiveAffinities,pSVar1);
  pSVar1 = (System_Collections_Generic_List_EAffinity__o *)
           func_0x00018044fd60(System_Collections_Generic_List<EAffinity>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar1,
             _Method_System_Collections_Generic_List<EAffinity>__ctor__);
  this->_negativeAffinities = pSVar1;
  func_0x00018044ee10(&this->_negativeAffinities,pSVar1);
  return;
}


