// RVA 0x673d60


int32_t World_Evolutions_Abilities_Passive_ConvergentEvolution_EvoAbility__get_EvolutionAbilityId
                  (World_Evolutions_Abilities_Passive_ConvergentEvolution_EvoAbility_o *__this,
                  MethodInfo *method)

{
  return 0x5e8;
}


// RVA 0x673920


void World_Evolutions_Abilities_Passive_ConvergentEvolution_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Passive_ConvergentEvolution_EvoAbility_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  int32_t *piVar1;
  World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this_00;
  System_Collections_Generic_IReadOnlyList_EAffinity__o *pSVar2;
  System_Collections_Generic_IReadOnlyList_EAffinity__c *pSVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  SeededRandom_PureRandom_NonSeeded_o *__this_01;
  Il2CppObject *pIVar5;
  code *pcVar6;
  ushort uVar12;
  ushort uVar13;
  int iVar7;
  int32_t affinity;
  int32_t iVar8;
  int32_t iVar9;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o affinity_00;
  World_Evolutions_Abilities_Attacks_IntDataWrapper_o value;
  World_WorldStats_o *pWVar10;
  System_Collections_Generic_List_T__o *container;
  VirtualInvokeData *pVVar11;
  undefined4 in_register_00000014;
  ulonglong uVar15;
  ulonglong uVar16;
  float fVar17;
  ulonglong uVar14;
  
  if (cRam0000000184bde25a == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<ConvergentEvolution_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                  ,CONCAT44(in_register_00000014,levelUpRarity));
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<ConvergentEvolution_EvoAbilityData>_GetValueForCurrentLevel<IntDataWrapper__IntDataRarityMappings>__
                 );
    il2cpp_init_metadata(&World_Evolutions_Affinities_AffinityMappings_TypeInfo);
    il2cpp_init_metadata(&Helpers_ChanceHelpers_TypeInfo);
    il2cpp_init_metadata(&Method_ContainerExtensions_EnsureCapacity<EAffinity>__);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<EAffinity>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<EAffinity>_TypeInfo);
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Get<EAffinity>__);
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Return<EAffinity>__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EAffinity>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EAffinity>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EAffinity>_get_Count__);
    il2cpp_init_metadata();
    cRam0000000184bde25a = '\x01';
  }
  pWVar10 = World_WorldStats__get_Instance();
  if (pWVar10 != (World_WorldStats_o *)0x0) {
    __this_00 = (pWVar10->fields)._CurrentAffinityPoints_k__BackingField;
    if (*(int *)&(World_Evolutions_Affinities_AffinityMappings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_Evolutions_Affinities_AffinityMappings_TypeInfo);
    }
    pSVar2 = World_Evolutions_Affinities_AffinityMappings_TypeInfo->static_fields->
             PrimaryPickableAffinities;
    container = HashSetBasedSpawningPool__Get<GridCellId>
                          (_Method_ListBasedSpawningPool_Get<EAffinity>__);
    if (pSVar2 != (System_Collections_Generic_IReadOnlyList_EAffinity__o *)0x0) {
      iVar7 = FUN_180003600(0,System_Collections_Generic_IReadOnlyCollection<EAffinity>_TypeInfo,
                            pSVar2);
      ContainerExtensions__EnsureCapacity<KeyValuePair<Int32Enum__float>>
                (container,iVar7 + -1,_Method_ContainerExtensions_EnsureCapacity<EAffinity>__);
      uVar16 = 0;
      iVar9 = -0x80000000;
      uVar15 = uVar16;
      do {
        pSVar3 = pSVar2->klass;
        uVar13._0_1_ = (pSVar3->_2).rank;
        uVar13._1_1_ = (pSVar3->_2).minimumAlignment;
        if (uVar13 != 0) {
          pIVar4 = (pSVar3->_1).interfaceOffsets;
          uVar14 = uVar16;
          do {
            if (pIVar4[uVar14].interfaceType ==
                (Il2CppClass *)System_Collections_Generic_IReadOnlyCollection<EAffinity>_TypeInfo) {
              pVVar11 = pSVar3->vtable + pIVar4[uVar14].offset;
              goto code_r0x000180673ae6;
            }
            uVar12 = (short)uVar14 + 1;
            uVar14 = (ulonglong)uVar12;
          } while (uVar12 < uVar13);
        }
        pVVar11 = (VirtualInvokeData *)
                  FUN_18044cf50(pSVar2,
                                System_Collections_Generic_IReadOnlyCollection<EAffinity>_TypeInfo,0
                               );
code_r0x000180673ae6:
        iVar7 = (*pVVar11->methodPtr)(pSVar2);
        if (iVar7 <= (int)uVar15) {
          if (container != (System_Collections_Generic_List_T__o *)0x0) {
            iVar9 = (container->fields)._size;
            if (*(int *)&(Helpers_ChanceHelpers_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(Helpers_ChanceHelpers_TypeInfo);
            }
            __this_01 = Helpers_ChanceHelpers_TypeInfo->static_fields->PureRandom;
            if (__this_01 != (SeededRandom_PureRandom_NonSeeded_o *)0x0) {
              iVar9 = SeededRandom_PureRandom_NonSeeded__GetNextInt
                                (__this_01,0,iVar9);
              affinity_00 = System_Collections_Generic_List<Color32>__get_Item
                                      ((System_Collections_Generic_List_RegexCharClass_SingleRange__o
                                        *)container,iVar9,
                                       _Method_System_Collections_Generic_List<EAffinity>_get_Item__
                                      );
              pIVar5 = this->super.super._evolutionAbilityData;
              if ((pIVar5 != (Il2CppObject *)0x0) &&
                 (value = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<IntDataWrapper__object>
                                    ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *
                                     )__this,(System_Object_array *)pIVar5[2].klass,
                                     (World_Evolutions_Abilities_Attacks_IntDataWrapper_o)0x0,
                                     (System_Nullable_ERarity__o)0x0,
                                     _Method_World_Evolutions_Abilities_AEvolutionAbility<ConvergentEvolution_EvoAbilityData>_GetValueForCurrentLevel<IntDataWrapper__IntDataRarityMappings>__
                                    ),
                 __this_00 != (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0)) {
                World_Evolutions_Affinities_AffinityPointsSnapshot__AddAffinityScore
                          (__this_00,(int32_t)affinity_00.fields,(int32_t)value.fields.Value);
                ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
                          (container,_Method_ListBasedSpawningPool_Return<EAffinity>__);
                pIVar5 = this->super.super._evolutionAbilityData;
                if (pIVar5 != (Il2CppObject *)0x0) {
                  fVar17 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetDeltaValueForCurrentLevel
                                     ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o
                                       *)__this,
                                      (World_Evolutions_Abilities_Attacks_FloatDataRarityMappings_array
                                       *)pIVar5[2].monitor,
                                      &this->_carcinisationEvolutionsBonusChangedSoFar,
                                      (System_Nullable_ERarity__o)0x0,true,
                                      _Method_World_Evolutions_Abilities_AEvolutionAbility<ConvergentEvolution_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                                     );
                  pWVar10 = World_WorldStats__get_Instance();
                  if (pWVar10 != (World_WorldStats_o *)0x0) {
                    (pWVar10->fields)._CarcinisationEvolutionsBonus_k__BackingField =
                         fVar17 + (pWVar10->fields)._CarcinisationEvolutionsBonus_k__BackingField;
                    return;
                  }
                }
              }
            }
          }
          break;
        }
        pSVar3 = pSVar2->klass;
        uVar12._0_1_ = (pSVar3->_2).rank;
        uVar12._1_1_ = (pSVar3->_2).minimumAlignment;
        if (uVar12 != 0) {
          pIVar4 = (pSVar3->_1).interfaceOffsets;
          uVar14 = uVar16;
          do {
            if (pIVar4[uVar14].interfaceType ==
                (Il2CppClass *)System_Collections_Generic_IReadOnlyList<EAffinity>_TypeInfo) {
              pVVar11 = pSVar3->vtable + pIVar4[uVar14].offset;
              goto code_r0x000180673b42;
            }
            uVar13 = (short)uVar14 + 1;
            uVar14 = (ulonglong)uVar13;
          } while (uVar13 < uVar12);
        }
        pVVar11 = (VirtualInvokeData *)
                  FUN_18044cf50(pSVar2,System_Collections_Generic_IReadOnlyList<EAffinity>_TypeInfo,
                                0);
code_r0x000180673b42:
        affinity = (*pVVar11->methodPtr)(pSVar2,uVar15);
        if (affinity != 0) {
          if (__this_00 == (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0) break;
          iVar8 = World_Evolutions_Affinities_AffinityPointsSnapshot__GetAffinityScore
                            (__this_00,affinity);
          if (iVar9 < iVar8) {
            if (container == (System_Collections_Generic_List_T__o *)0x0) break;
            piVar1 = &(container->fields)._version;
            *piVar1 = *piVar1 + 1;
            (container->fields)._size = 0;
            iVar9 = iVar8;
          }
          else {
            if (iVar8 != iVar9) goto code_r0x000180673bda;
            if (container == (System_Collections_Generic_List_T__o *)0x0) break;
          }
          FUN_1800044a0(container,affinity);
        }
code_r0x000180673bda:
        uVar15 = (ulonglong)((int)uVar15 + 1);
      } while( true );
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6738b0


void World_Evolutions_Abilities_Passive_ConvergentEvolution_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Passive_ConvergentEvolution_EvoAbility_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  World_WorldStats_o *pWVar2;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde25b == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<ConvergentEvolution_EvoAbilityData>_DoResetToInitialLevel__
                 );
    cRam0000000184bde25b = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<ConvergentEvolution_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  pWVar2 = World_WorldStats__get_Instance();
  if (pWVar2 != (World_WorldStats_o *)0x0) {
    (pWVar2->fields)._CarcinisationEvolutionsBonus_k__BackingField =
         (pWVar2->fields)._CarcinisationEvolutionsBonus_k__BackingField -
         this->_carcinisationEvolutionsBonusChangedSoFar;
    this->_carcinisationEvolutionsBonusChangedSoFar = 0.0;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x673d20


void World_Evolutions_Abilities_Passive_ConvergentEvolution_EvoAbility___ctor
               (World_Evolutions_Abilities_Passive_ConvergentEvolution_EvoAbility_o *__this,
               MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde25c == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_APassiveEvolutionAbility<ConvergentEvolution_EvoAbilityData>__ctor__
                 );
    cRam0000000184bde25c = '\x01';
  }
  return;
}


