// RVA 0x66ff70


int32_t World_Evolutions_Affinities_AffinityPointsSnapshot__get_MinRange
                  (World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = -0x80000000;
  if (this->_OptionalPointRange_k__BackingField.fields.hasValue != false) {
    iVar1 = this->_OptionalPointRange_k__BackingField.fields.value.fields.m_X;
  }
  return iVar1;
}


// RVA 0x66ff20


int32_t World_Evolutions_Affinities_AffinityPointsSnapshot__get_MaxRange
                  (World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this,MethodInfo *method)

{
  if (this->_OptionalPointRange_k__BackingField.fields.hasValue != false) {
    return this->_OptionalPointRange_k__BackingField.fields.value.fields.m_Y;
  }
  return 0x7fffffff;
}


// RVA 0x66fc60


void World_Evolutions_Affinities_AffinityPointsSnapshot__SetRangeToGameplayState
               (World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this,MethodInfo *method)

{
  System_Nullable_Vector2Int__Fields SStack_18;
  
  SStack_18.hasValue = false;
  SStack_18._1_3_ = 0;
  SStack_18.value.fields.m_X = 0;
  SStack_18.value.fields.m_Y = 0;
  System_Nullable<GridCellId>___ctor
            ((System_Nullable_Vector2Int__o *)&SStack_18,(UnityEngine_Vector2Int_o)0x63ffffff9d,
             _Method_System_Nullable<Vector2Int>__ctor__);
  this->_OptionalPointRange_k__BackingField.fields.hasValue = SStack_18.hasValue;
  *(undefined3 *)&this->_OptionalPointRange_k__BackingField.fields.field_0x1 =
       SStack_18._1_3_;
  this->_OptionalPointRange_k__BackingField.fields.value.fields.m_X =
       SStack_18.value.fields.m_X;
  this->_OptionalPointRange_k__BackingField.fields.value.fields.m_Y =
       SStack_18.value.fields.m_Y;
  return;
}


// RVA 0x66fef0


bool World_Evolutions_Affinities_AffinityPointsSnapshot__get_IsRealCurrentWorldStatsAffinityPoints
               (World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  World_WorldStats_o *pWVar3;
  
  pWVar3 = World_WorldStats__get_Instance();
  if (pWVar3 != (World_WorldStats_o *)0x0) {
    return __this == (pWVar3->fields)._CurrentAffinityPoints_k__BackingField;
  }
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


// RVA 0x66f780


int32_t World_Evolutions_Affinities_AffinityPointsSnapshot__GetAffinityScore
                  (World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this,int32_t affinity,
                  MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EAffinity__int__o *__this_00;
  code *pcVar1;
  float fVar2;
  int32_t iVar3;
  float afStackX_10 [6];
  
  afStackX_10[0] = 0.0;
  fVar2 = 0.0;
  if (affinity != 0) {
    __this_00 = this->_affinityModifiers;
    if (__this_00 == (System_Collections_Generic_Dictionary_EAffinity__int__o *)0x0) {
      /*NullRef*/ THROW();
      return iVar3;
    }
    System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>__TryGetValue
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,affinity,
               afStackX_10,
               _Method_System_Collections_Generic_Dictionary<EAffinity__int>_TryGetValue__);
    fVar2 = afStackX_10[0];
  }
  return (int32_t)fVar2;
}


// RVA 0x66fa90


void World_Evolutions_Affinities_AffinityPointsSnapshot__SetAffinityScore
               (World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this,int32_t affinity,
               int32_t value,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EAffinity__int__o *pSVar1;
  Helpers_Events_Event_T0__T1__o *__this_00;
  code *pcVar2;
  World_WorldStats_o *pWVar3;
  int32_t iVar4;
  int value_00;
  int value_01;
  float afStackX_10 [2];
  
  afStackX_10[0] = 0.0;
  if (affinity == 0) {
    return;
  }
  pSVar1 = this->_affinityModifiers;
  if (pSVar1 != (System_Collections_Generic_Dictionary_EAffinity__int__o *)0x0) {
    System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>__TryGetValue
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,affinity,afStackX_10,
               _Method_System_Collections_Generic_Dictionary<EAffinity__int>_TryGetValue__);
    pSVar1 = this->_affinityModifiers;
    value_01 = value - (int)afStackX_10[0];
    if (this->_OptionalPointRange_k__BackingField.fields.hasValue == false) {
      iVar4 = -0x80000000;
    }
    else {
      iVar4 = this->_OptionalPointRange_k__BackingField.fields.value.fields.m_X;
    }
    if (this->_OptionalPointRange_k__BackingField.fields.hasValue == false) {
      value_00 = 0x7fffffff;
    }
    else {
      value_00 = this->_OptionalPointRange_k__BackingField.fields.value.fields.m_Y;
    }
    if ((value < iVar4) || (iVar4 = value, value <= value_00)) {
      value_00 = iVar4;
    }
    if (pSVar1 != (System_Collections_Generic_Dictionary_EAffinity__int__o *)0x0) {
      System_Collections_Generic_Dictionary<Int32Enum__int>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,affinity,value_00,
                 _Method_System_Collections_Generic_Dictionary<EAffinity__int>_set_Item__);
      pWVar3 = World_WorldStats__get_Instance();
      if (pWVar3 != (World_WorldStats_o *)0x0) {
        if (__this != (pWVar3->fields)._CurrentAffinityPoints_k__BackingField) {
          return;
        }
        if (0 < value_01) {
          World_Evolutions_Affinities_AffinityPointsSnapshot__TryUnlockAchievements
                    (__this,affinity,value_01);
        }
        if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_WorldEvents_TypeInfo);
        }
        __this_00 = (Helpers_Events_Event_T0__T1__o *)
                    World_WorldEvents_TypeInfo->static_fields->AffinityPointChanged;
        if (__this_00 == (Helpers_Events_Event_T0__T1__o *)0x0) {
          return;
        }
        Helpers_Events_Event<int__int>__Invoke
                  (__this_00,affinity,value,_Method_Helpers_Events_Event<EAffinity__int>_Invoke__);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x66f030


void World_Evolutions_Affinities_AffinityPointsSnapshot__AddAffinityScore
               (World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this,int32_t affinity,
               int32_t value,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EAffinity__int__o *pSVar1;
  Helpers_Events_Event_T0__T1__o *__this_00;
  code *pcVar2;
  int value_00;
  World_WorldStats_o *pWVar3;
  int arg1;
  int32_t iVar4;
  float afStackX_10 [2];
  
  afStackX_10[0] = 0.0;
  if (affinity == 0) {
    return;
  }
  pSVar1 = this->_affinityModifiers;
  if (pSVar1 != (System_Collections_Generic_Dictionary_EAffinity__int__o *)0x0) {
    System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>__TryGetValue
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,affinity,afStackX_10,
               _Method_System_Collections_Generic_Dictionary<EAffinity__int>_TryGetValue__);
    pSVar1 = this->_affinityModifiers;
    arg1 = (int)afStackX_10[0] + value;
    if (this->_OptionalPointRange_k__BackingField.fields.hasValue == false) {
      iVar4 = -0x80000000;
    }
    else {
      iVar4 = this->_OptionalPointRange_k__BackingField.fields.value.fields.m_X;
    }
    if (this->_OptionalPointRange_k__BackingField.fields.hasValue == false) {
      value_00 = 0x7fffffff;
    }
    else {
      value_00 = this->_OptionalPointRange_k__BackingField.fields.value.fields.m_Y;
    }
    if (((arg1 < iVar4) || (arg1 <= value_00)) && (value_00 = arg1, arg1 < iVar4)) {
      value_00 = iVar4;
    }
    if (pSVar1 != (System_Collections_Generic_Dictionary_EAffinity__int__o *)0x0) {
      System_Collections_Generic_Dictionary<Int32Enum__int>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,affinity,value_00,
                 _Method_System_Collections_Generic_Dictionary<EAffinity__int>_set_Item__);
      pWVar3 = World_WorldStats__get_Instance();
      if (pWVar3 != (World_WorldStats_o *)0x0) {
        if (__this != (pWVar3->fields)._CurrentAffinityPoints_k__BackingField) {
          return;
        }
        World_Evolutions_Affinities_AffinityPointsSnapshot__TryUnlockAchievements
                  (__this,affinity,value);
        if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_WorldEvents_TypeInfo);
        }
        __this_00 = (Helpers_Events_Event_T0__T1__o *)
                    World_WorldEvents_TypeInfo->static_fields->AffinityPointChanged;
        if (__this_00 == (Helpers_Events_Event_T0__T1__o *)0x0) {
          return;
        }
        Helpers_Events_Event<int__int>__Invoke
                  (__this_00,affinity,arg1,_Method_Helpers_Events_Event<EAffinity__int>_Invoke__);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x66ebe0


void World_Evolutions_Affinities_AffinityPointsSnapshot__AddAffinityScore
               (World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this,
               World_Evolutions_EvolutionAbilityIdInformationEntry_o *evolutionAbilityData,
               MethodInfo *method)

{
  int value;
  World_Evolutions_Affinities_AffinityMappings_o *pWVar1;
  System_Collections_Generic_List_EAffinity__o *pSVar2;
  System_Collections_Generic_List_EAffinity__c *pSVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  ushort uVar10;
  ushort uVar11;
  int iVar6;
  int32_t iVar7;
  GlobalGameDataHolder_o *pGVar8;
  VirtualInvokeData *pVVar9;
  uint uVar12;
  ulonglong uVar13;
  
  pGVar8 = GlobalGameDataHolder__get_Instance();
  if (((pGVar8 != (GlobalGameDataHolder_o *)0x0) &&
      (pWVar1 = (pGVar8->fields)._affinityMappings,
      pWVar1 != (World_Evolutions_Affinities_AffinityMappings_o *)0x0)) &&
     (evolutionAbilityData != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)) {
    iVar7 = (pWVar1->fields)._scoreIncreasePerPrimaryLinkedAffinity;
    World_Evolutions_Affinities_AffinityPointsSnapshot__AddAffinityScore
              (__this,(evolutionAbilityData->fields)._primaryLinkedAffinity1,iVar7,(MethodInfo *)0x0
              );
    World_Evolutions_Affinities_AffinityPointsSnapshot__AddAffinityScore
              (__this,(evolutionAbilityData->fields)._primaryLinkedAffinity2,iVar7,(MethodInfo *)0x0
              );
    pGVar8 = GlobalGameDataHolder__get_Instance();
    if ((pGVar8 != (GlobalGameDataHolder_o *)0x0) &&
       (pWVar1 = (pGVar8->fields)._affinityMappings,
       pWVar1 != (World_Evolutions_Affinities_AffinityMappings_o *)0x0)) {
      value = (pWVar1->fields)._scoreIncreasePerHiddenLinkedAffinity;
      if (((float)value == 0.0) ||
         ((evolutionAbilityData->fields)._hiddenLinkedAffinities ==
          (System_Collections_Generic_List_EAffinity__o *)0x0)) {
        return;
      }
      uVar13 = 0;
      uVar12 = 0;
      while (pSVar2 = (evolutionAbilityData->fields)._hiddenLinkedAffinities,
            pSVar2 != (System_Collections_Generic_List_EAffinity__o *)0x0) {
        pSVar3 = pSVar2->klass;
        uVar11._0_1_ = (pSVar3->_2).rank;
        uVar11._1_1_ = (pSVar3->_2).minimumAlignment;
        if (uVar11 != 0) {
          pIVar4 = (pSVar3->_1).interfaceOffsets;
          uVar10 = 0;
          do {
            if (pIVar4[uVar10].interfaceType ==
                (Il2CppClass *)System_Collections_Generic_IReadOnlyCollection<EAffinity>_TypeInfo) {
              pVVar9 = &(pSVar3->vtable)._0_Equals + pIVar4[uVar10].offset;
              goto code_r0x00018066ed46;
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar11);
        }
        pVVar9 = (VirtualInvokeData *)
                 FUN_18044cf50(pSVar2,
                               System_Collections_Generic_IReadOnlyCollection<EAffinity>_TypeInfo,0)
        ;
code_r0x00018066ed46:
        iVar6 = (*pVVar9->methodPtr)(pSVar2,pVVar9->method);
        if (iVar6 <= (int)uVar12) {
          return;
        }
        pSVar2 = (evolutionAbilityData->fields)._hiddenLinkedAffinities;
        if (pSVar2 == (System_Collections_Generic_List_EAffinity__o *)0x0) break;
        pSVar3 = pSVar2->klass;
        uVar10._0_1_ = (pSVar3->_2).rank;
        uVar10._1_1_ = (pSVar3->_2).minimumAlignment;
        if (uVar10 != 0) {
          pIVar4 = (pSVar3->_1).interfaceOffsets;
          uVar11 = 0;
          do {
            if (pIVar4[uVar11].interfaceType ==
                (Il2CppClass *)System_Collections_Generic_IReadOnlyList<EAffinity>_TypeInfo) {
              pVVar9 = &(pSVar3->vtable)._0_Equals + pIVar4[uVar11].offset;
              goto code_r0x00018066edb2;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < uVar10);
        }
        pVVar9 = (VirtualInvokeData *)
                 FUN_18044cf50(pSVar2,System_Collections_Generic_IReadOnlyList<EAffinity>_TypeInfo,0
                              );
code_r0x00018066edb2:
        iVar7 = (*pVVar9->methodPtr)(pSVar2,uVar13,pVVar9->method);
        World_Evolutions_Affinities_AffinityPointsSnapshot__AddAffinityScore
                  (__this,iVar7,value);
        uVar12 = (int)uVar13 + 1;
        uVar13 = (ulonglong)uVar12;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x66ee30


void World_Evolutions_Affinities_AffinityPointsSnapshot__AddAffinityScore
               (World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this,
               World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o
               *specializationData,MethodInfo *method)

{
  int value;
  World_Evolutions_Affinities_AffinityMappings_o *pWVar1;
  System_Collections_Generic_List_EAffinity__o *pSVar2;
  System_Collections_Generic_List_EAffinity__c *pSVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  ushort uVar9;
  ushort uVar10;
  int iVar6;
  int32_t affinity;
  GlobalGameDataHolder_o *pGVar7;
  VirtualInvokeData *pVVar8;
  uint uVar11;
  ulonglong uVar12;
  
  pGVar7 = GlobalGameDataHolder__get_Instance();
  if ((pGVar7 != (GlobalGameDataHolder_o *)0x0) &&
     (pWVar1 = (pGVar7->fields)._affinityMappings,
     pWVar1 != (World_Evolutions_Affinities_AffinityMappings_o *)0x0)) {
    value = (pWVar1->fields)._scoreIncreasePerHiddenLinkedAffinity;
    if ((float)value == 0.0) {
      return;
    }
    if (specializationData !=
        (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0) {
      if ((specializationData->fields)._hiddenLinkedAffinities ==
          (System_Collections_Generic_List_EAffinity__o *)0x0) {
        return;
      }
      uVar12 = 0;
      uVar11 = 0;
      while (pSVar2 = (specializationData->fields)._hiddenLinkedAffinities,
            pSVar2 != (System_Collections_Generic_List_EAffinity__o *)0x0) {
        pSVar3 = pSVar2->klass;
        uVar10._0_1_ = (pSVar3->_2).rank;
        uVar10._1_1_ = (pSVar3->_2).minimumAlignment;
        if (uVar10 != 0) {
          pIVar4 = (pSVar3->_1).interfaceOffsets;
          uVar9 = 0;
          do {
            if (pIVar4[uVar9].interfaceType ==
                (Il2CppClass *)System_Collections_Generic_IReadOnlyCollection<EAffinity>_TypeInfo) {
              pVVar8 = &(pSVar3->vtable)._0_Equals + pIVar4[uVar9].offset;
              goto code_r0x00018066ef46;
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar10);
        }
        pVVar8 = (VirtualInvokeData *)
                 FUN_18044cf50(pSVar2,
                               System_Collections_Generic_IReadOnlyCollection<EAffinity>_TypeInfo,0)
        ;
code_r0x00018066ef46:
        iVar6 = (*pVVar8->methodPtr)(pSVar2,pVVar8->method);
        if (iVar6 <= (int)uVar11) {
          return;
        }
        pSVar2 = (specializationData->fields)._hiddenLinkedAffinities;
        if (pSVar2 == (System_Collections_Generic_List_EAffinity__o *)0x0) break;
        pSVar3 = pSVar2->klass;
        uVar9._0_1_ = (pSVar3->_2).rank;
        uVar9._1_1_ = (pSVar3->_2).minimumAlignment;
        if (uVar9 != 0) {
          pIVar4 = (pSVar3->_1).interfaceOffsets;
          uVar10 = 0;
          do {
            if (pIVar4[uVar10].interfaceType ==
                (Il2CppClass *)System_Collections_Generic_IReadOnlyList<EAffinity>_TypeInfo) {
              pVVar8 = &(pSVar3->vtable)._0_Equals + pIVar4[uVar10].offset;
              goto code_r0x00018066efb2;
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar9);
        }
        pVVar8 = (VirtualInvokeData *)
                 FUN_18044cf50(pSVar2,System_Collections_Generic_IReadOnlyList<EAffinity>_TypeInfo,0
                              );
code_r0x00018066efb2:
        affinity = (*pVVar8->methodPtr)(pSVar2,uVar12,pVVar8->method);
        World_Evolutions_Affinities_AffinityPointsSnapshot__AddAffinityScore
                  (__this,affinity,value);
        uVar11 = (int)uVar12 + 1;
        uVar12 = (ulonglong)uVar11;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x66f200


void World_Evolutions_Affinities_AffinityPointsSnapshot__AddAffinityScoresRange
               (World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this,
               System_Collections_Generic_IReadOnlyDictionary_EAffinity__AffinityGrowth__o
               *additionalAffinityGrowths,MethodInfo *method)

{
  longlong lVar1;
  World_Evolutions_Affinities_AffinityMappings_o *pWVar2;
  code *pcVar3;
  longlong *plVar4;
  char cVar5;
  ushort uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  GlobalGameDataHolder_o *pGVar9;
  longlong *aplStackX_10 [3];
  longlong **applStack_18 [2];
  
  if (cRam0000000184bde21b == '\0') {
    il2cpp_init_metadata(&System_IDisposable_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerable<KeyValuePair<EAffinity__AffinityGrowth>>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerator<KeyValuePair<EAffinity__AffinityGrowth>>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_IEnumerator_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EAffinity__AffinityGrowth>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EAffinity__AffinityGrowth>_get_Value__
                 );
    cRam0000000184bde21b = '\x01';
  }
  aplStackX_10[0] = (longlong *)0x0;
  if (additionalAffinityGrowths ==
      (System_Collections_Generic_IReadOnlyDictionary_EAffinity__AffinityGrowth__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  aplStackX_10[0] =
       (longlong *)
       FUN_180003600(0,
                     System_Collections_Generic_IEnumerable<KeyValuePair<EAffinity__AffinityGrowth>>_TypeInfo
                     ,additionalAffinityGrowths);
  applStack_18[0] = aplStackX_10;
code_r0x00018066f2b0:
  if (aplStackX_10[0] != (longlong *)0x0) {
    cVar5 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
    plVar4 = aplStackX_10[0];
    if (cVar5 == '\0') {
      FUN_1805a2aa0(applStack_18);
      return;
    }
    if (aplStackX_10[0] != (longlong *)0x0) goto code_r0x00018066f2e2;
    goto code_r0x00018066f401;
  }
code_r0x00018066f406:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
code_r0x00018066f2e2:
  lVar1 = *aplStackX_10[0];
  uVar6 = 0;
  if (*(ushort *)(lVar1 + 0x12e) != 0) {
    do {
      if (*(System_Collections_Generic_IEnumerator_KeyValuePair_EAffinity__AffinityGrowth___c **)
           (*(longlong *)(lVar1 + 0xb0) + (ulonglong)uVar6 * 0x10) ==
          System_Collections_Generic_IEnumerator<KeyValuePair<EAffinity__AffinityGrowth>>_TypeInfo)
      {
        puVar7 = (undefined8 *)
                 ((longlong)*(int *)(*(longlong *)(lVar1 + 0xb0) + 8 + (ulonglong)uVar6 * 0x10) *
                  0x10 + 0x138 + lVar1);
        goto code_r0x00018066f336;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(ushort *)(lVar1 + 0x12e));
  }
  puVar7 = (undefined8 *)
           FUN_18044cf50(aplStackX_10[0],
                         System_Collections_Generic_IEnumerator<KeyValuePair<EAffinity__AffinityGrowth>>_TypeInfo
                         ,0);
code_r0x00018066f336:
  uVar8 = (*(code *)*puVar7)(plVar4,puVar7[1]);
  if ((int)uVar8 != 0) {
    pGVar9 = GlobalGameDataHolder__get_Instance();
    if (pGVar9 != (GlobalGameDataHolder_o *)0x0) {
      pWVar2 = (pGVar9->fields)._affinityMappings;
      if (pWVar2 != (World_Evolutions_Affinities_AffinityMappings_o *)0x0) {
        World_Evolutions_Affinities_AffinityPointsSnapshot__AddAffinityScore
                  (__this,(int)uVar8,
                   (int)((ulonglong)uVar8 >> 0x20) *
                   (pWVar2->fields)._scoreMultiplierPerEvoStatDrivenAffinityGrowth,(MethodInfo *)0x0
                  );
        goto code_r0x00018066f2b0;
      }
      FUN_18044fdc0();
    }
    FUN_18044fdc0();
code_r0x00018066f401:
    FUN_18044fdc0();
    goto code_r0x00018066f406;
  }
  goto code_r0x00018066f2b0;
}


// RVA 0x66fcd0


void World_Evolutions_Affinities_AffinityPointsSnapshot__TryUnlockAchievements
               (World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this,int32_t affinity,
               int32_t value,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  plVar1 = (longlong *)**(longlong **)(lVar3 + 0xb8);
  if (affinity == 1) {
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x1f8))(plVar1,0x2c6,value,0,*(undefined8 *)(*plVar1 + 0x200));
      return;
    }
  }
  else if (affinity == 2) {
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x1f8))(plVar1,0x2c7,value,0,*(undefined8 *)(*plVar1 + 0x200));
      return;
    }
  }
  else if (affinity == 3) {
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x1f8))(plVar1,0x2c8,value,0,*(undefined8 *)(*plVar1 + 0x200));
      return;
    }
  }
  else {
    if (affinity != 4) {
      if (affinity == 5) {
        if (plVar1 == (longlong *)0x0) goto code_r0x00018066fe61;
        (**(code **)(*plVar1 + 0x1f8))(plVar1,0x2ca,value,0,*(undefined8 *)(*plVar1 + 0x200));
      }
      return;
    }
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x1f8))(plVar1,0x2c9,value,0,*(undefined8 *)(*plVar1 + 0x200));
      return;
    }
  }
code_r0x00018066fe61:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x66f420


World_Evolutions_Affinities_AffinityPointsSnapshot_o *
World_Evolutions_Affinities_AffinityPointsSnapshot__Clone
          (World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this,MethodInfo *method)

{
  code *pcVar1;
  World_Evolutions_Affinities_AffinityPointsSnapshot_o *pWVar2;
  
  if (cRam0000000184bde21d == '\0') {
    il2cpp_init_metadata(&World_Evolutions_Affinities_AffinityPointsSnapshot_TypeInfo);
    il2cpp_init_metadata(&Method_Unity_VisualScripting_LinqUtility_AddRange<KeyValuePair<EAffinity__int>>__
                 );
    cRam0000000184bde21d = '\x01';
  }
  pWVar2 = (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)
           func_0x00018044fd60(World_Evolutions_Affinities_AffinityPointsSnapshot_TypeInfo);
  World_Evolutions_Affinities_AffinityPointsSnapshot___ctor(pWVar2);
  if (pWVar2 != (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0) {
    Unity_VisualScripting_LinqUtility__AddRange<KeyValuePair<Int32Enum__int>>
              ((System_Collections_Generic_ICollection_T__o *)(pWVar2->fields)._affinityModifiers,
               (System_Collections_Generic_IEnumerable_T__o *)this->_affinityModifiers,
               _Method_Unity_VisualScripting_LinqUtility_AddRange<KeyValuePair<EAffinity__int>>__);
    return pWVar2;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pWVar2 = (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)(*pcVar1)();
  return pWVar2;
}


// RVA 0x66f570


System_Collections_Generic_List_AffinityPointsSnapshot_SerializableAffinityData__o *
World_Evolutions_Affinities_AffinityPointsSnapshot__GenerateSerializableValues
          (World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_Dictionary_uint__int__o *__this_00;
  World_Evolutions_Affinities_AffinityPointsSnapshot_SerializableAffinityData_array *pWVar3;
  code *pcVar4;
  Il2CppClass *pIVar5;
  bool bVar6;
  System_Collections_Generic_List_AffinityPointsSnapshot_SerializableAffinityData__o *pSVar7;
  Il2CppClass *method_00;
  undefined1 auStack_50 [16];
  World_Evolutions_Affinities_AffinityPointsSnapshot_SerializableAffinityData_Fields WStack_40;
  Il2CppObject *pIStack_38;
  undefined1 auStack_30 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_28;
  World_Evolutions_Affinities_AffinityPointsSnapshot_SerializableAffinityData_Fields WStack_20;
  Il2CppObject *pIStack_18;
  
  if (cRam0000000184bde21e == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EAffinity__int>_GetEnumerator__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary_Enumerator<EAffinity__int>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EAffinity__int>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EAffinity__int>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<EAffinity__int>_get_Key__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<EAffinity__int>_get_Value__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<AffinityPointsSnapshot_SerializableAffinityData>_Add__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<AffinityPointsSnapshot_SerializableAffinityData>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_List<AffinityPointsSnapshot_SerializableAffinityData>_TypeInfo
                 );
    cRam0000000184bde21e = '\x01';
  }
  auStack_30 = (undefined1  [8])0x0;
  pSStack_28 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  WStack_20.Affinity = 0;
  WStack_20.Value = 0;
  pIStack_18 = (Il2CppObject *)0x0;
  pSVar7 = (System_Collections_Generic_List_AffinityPointsSnapshot_SerializableAffinityData__o *)
           func_0x00018044fd60(
                              System_Collections_Generic_List<AffinityPointsSnapshot_SerializableAffinityData>_TypeInfo
                              );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar7,
             _Method_System_Collections_Generic_List<AffinityPointsSnapshot_SerializableAffinityData>__ctor__
            );
  __this_00 = (System_Collections_Generic_Dictionary_uint__int__o *)
              this->_affinityModifiers;
  if (__this_00 == (System_Collections_Generic_Dictionary_uint__int__o *)0x0) {
    FUN_18044fdc0();
code_r0x00018066f75e:
    FUN_18044fdb0();
code_r0x00018066f764:
    FUN_18044fdc0();
  }
  else {
    method_00 = _Method_System_Collections_Generic_Dictionary<EAffinity__int>_GetEnumerator__;
    System_Collections_Generic_Dictionary<char__int>__GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_50,
               __this_00,
               (MethodInfo_1783BB0 *)
               _Method_System_Collections_Generic_Dictionary<EAffinity__int>_GetEnumerator__);
    auStack_30 = (undefined1  [8])auStack_50._0_8_;
    pSStack_28 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_50._8_8_;
    WStack_20 = WStack_40;
    pIStack_18 = pIStack_38;
    auStack_50._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
    auStack_50._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_30;
    while( true ) {
      bVar6 = System_Collections_Generic_Dictionary_Enumerator<int__int>__MoveNext
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         auStack_30,
                         _Method_System_Collections_Generic_Dictionary_Enumerator<EAffinity__int>_MoveNext__
                        );
      pIVar5 = 
      _Method_System_Collections_Generic_List<AffinityPointsSnapshot_SerializableAffinityData>_Add__
      ;
      if (!bVar6) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_30,
                   _Method_System_Collections_Generic_Dictionary_Enumerator<EAffinity__int>_Dispose__
                   ,(MethodInfo *)method_00);
        return pSVar7;
      }
      if (pSVar7 == (System_Collections_Generic_List_AffinityPointsSnapshot_SerializableAffinityData__o
                     *)0x0) break;
      piVar1 = &(pSVar7->fields)._version;
      *piVar1 = *piVar1 + 1;
      pWVar3 = (pSVar7->fields)._items;
      if (pWVar3 == (World_Evolutions_Affinities_AffinityPointsSnapshot_SerializableAffinityData_array
                     *)0x0) goto code_r0x00018066f764;
      uVar2 = (pSVar7->fields)._size;
      if (uVar2 < (uint)pWVar3->max_length) {
        (pSVar7->fields)._size = uVar2 + 1;
        if ((uint)pWVar3->max_length <= uVar2) goto code_r0x00018066f75e;
        pWVar3->m_Items[(int)uVar2].fields = WStack_20;
        method_00 = pIVar5;
      }
      else {
        method_00 = ((System_Collections_Generic_Dictionary_TKey__TValue__c *)
                    ((Il2CppType *)((longlong)&pIVar5->_1 + 0x20))->data)->rgctx_data->_14_TKey;
        System_Collections_Generic_List<DataPoint<int>>__AddWithResize
                  ((System_Collections_Generic_List_TextSection_Relocation__o *)pSVar7,
                   (IKVM_Reflection_Writer_TextSection_Relocation_o)WStack_20,
                   (MethodInfo_DD5EB0 *)method_00);
      }
    }
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar4 = (code *)swi(3);
  pSVar7 = (System_Collections_Generic_List_AffinityPointsSnapshot_SerializableAffinityData__o *)
           (*pcVar4)();
  return pSVar7;
}


// RVA 0x66f4a0


World_Evolutions_Affinities_AffinityPointsSnapshot_o *
World_Evolutions_Affinities_AffinityPointsSnapshot__GenerateFromSerializedState
          (System_Collections_Generic_List_AffinityPointsSnapshot_SerializableAffinityData__o
           *serializedState,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EAffinity__int__o *__this;
  code *pcVar1;
  World_Evolutions_Affinities_AffinityPointsSnapshot_o *pWVar2;
  Il2CppObject *pIVar3;
  int index;
  
  if (cRam0000000184bde21f == '\0') {
    il2cpp_init_metadata(&World_Evolutions_Affinities_AffinityPointsSnapshot_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EAffinity__int>_set_Item__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<AffinityPointsSnapshot_SerializableAffinityData>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<AffinityPointsSnapshot_SerializableAffinityData>_get_Item__
                 );
    cRam0000000184bde21f = '\x01';
  }
  pWVar2 = (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)
           func_0x00018044fd60(World_Evolutions_Affinities_AffinityPointsSnapshot_TypeInfo);
  World_Evolutions_Affinities_AffinityPointsSnapshot___ctor(pWVar2);
  if (serializedState !=
      (System_Collections_Generic_List_AffinityPointsSnapshot_SerializableAffinityData__o *)0x0) {
    for (index = 0; index < (serializedState->fields)._size; index = index + 1) {
      pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)serializedState,index,
                          _Method_System_Collections_Generic_List<AffinityPointsSnapshot_SerializableAffinityData>_get_Item__
                         );
      if ((pWVar2 == (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0) ||
         (__this = (pWVar2->fields)._affinityModifiers,
         __this == (System_Collections_Generic_Dictionary_EAffinity__int__o *)0x0)) {
        FUN_18044fdc0();
        pcVar1 = (code *)swi(3);
        pWVar2 = (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)(*pcVar1)();
        return pWVar2;
      }
      System_Collections_Generic_Dictionary<Int32Enum__int>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,(int32_t)pIVar3,
                 (int32_t)((ulonglong)pIVar3 >> 0x20),
                 _Method_System_Collections_Generic_Dictionary<EAffinity__int>_set_Item__);
    }
  }
  return pWVar2;
}


// RVA 0x66f7f0


void World_Evolutions_Affinities_AffinityPointsSnapshot__ResetStatsToDefault
               (World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EAffinity__int__o *pSVar1;
  Helpers_Events_Event_T0__T1__o *__this_00;
  code *pcVar2;
  float fVar3;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields key;
  int value;
  System_Collections_Generic_IEnumerable_TKey__o *source;
  System_Collections_Generic_List_TSource__o *__this_01;
  World_WorldStats_o *pWVar4;
  int value_00;
  int32_t iVar5;
  int index;
  float afStackX_8 [2];
  
  pSVar1 = this->_affinityModifiers;
  if (pSVar1 != (System_Collections_Generic_Dictionary_EAffinity__int__o *)0x0) {
    source = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Keys
                       ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                        _Method_System_Collections_Generic_Dictionary<EAffinity__int>_get_Keys__);
    __this_01 = System_Linq_Enumerable__ToList<Int32Enum>
                          ((System_Collections_Generic_IEnumerable_TSource__o *)source,
                           _Method_System_Linq_Enumerable_ToList<EAffinity>__);
    index = 0;
    if (__this_01 != (System_Collections_Generic_List_TSource__o *)0x0) {
      do {
        if ((__this_01->fields)._size <= index) {
          return;
        }
        key = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
              System_Collections_Generic_List<Color32>__get_Item
                        ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)__this_01,
                         index,_Method_System_Collections_Generic_List<EAffinity>_get_Item__);
        if (cRam0000000184bde217 == '\0') {
          il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EAffinity__int>_TryGetValue__)
          ;
          il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EAffinity__int>_set_Item__);
          il2cpp_init_metadata(&Method_Helpers_Events_Event<EAffinity__int>_Invoke__);
          il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
          cRam0000000184bde217 = '\x01';
        }
        afStackX_8[0] = 0.0;
        if (key != (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)0x0) {
          pSVar1 = this->_affinityModifiers;
          if (pSVar1 == (System_Collections_Generic_Dictionary_EAffinity__int__o *)0x0) {
DAT_18066fa7c:
            /*NullRef*/ THROW();
            return;
          }
          System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>__TryGetValue
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,(int32_t)key,
                     afStackX_8,
                     _Method_System_Collections_Generic_Dictionary<EAffinity__int>_TryGetValue__);
          fVar3 = afStackX_8[0];
          pSVar1 = this->_affinityModifiers;
          value_00 = -(int)afStackX_8[0];
          if (this->_OptionalPointRange_k__BackingField.fields.hasValue == false) {
            iVar5 = -0x80000000;
          }
          else {
            iVar5 = this->_OptionalPointRange_k__BackingField.fields.value.fields.m_X;
          }
          if (this->_OptionalPointRange_k__BackingField.fields.hasValue == false) {
            value = 0x7fffffff;
          }
          else {
            value = this->_OptionalPointRange_k__BackingField.fields.value.fields.m_Y;
          }
          if (((0 < iVar5) || (-1 < value)) && (value = 0, 0 < iVar5)) {
            value = iVar5;
          }
          if (pSVar1 == (System_Collections_Generic_Dictionary_EAffinity__int__o *)0x0)
          goto DAT_18066fa7c;
          System_Collections_Generic_Dictionary<Int32Enum__int>__set_Item
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,(int32_t)key,
                     value,_Method_System_Collections_Generic_Dictionary<EAffinity__int>_set_Item__)
          ;
          pWVar4 = World_WorldStats__get_Instance();
          if (pWVar4 == (World_WorldStats_o *)0x0) goto DAT_18066fa7c;
          if (__this == (pWVar4->fields)._CurrentAffinityPoints_k__BackingField) {
            if ((int)fVar3 < 0) {
              World_Evolutions_Affinities_AffinityPointsSnapshot__TryUnlockAchievements
                        (__this,(int32_t)key,value_00);
            }
            if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(World_WorldEvents_TypeInfo);
            }
            __this_00 = (Helpers_Events_Event_T0__T1__o *)
                        World_WorldEvents_TypeInfo->static_fields->AffinityPointChanged;
            if (__this_00 != (Helpers_Events_Event_T0__T1__o *)0x0) {
              Helpers_Events_Event<int__int>__Invoke
                        (__this_00,(int32_t)key,0,
                         _Method_Helpers_Events_Event<EAffinity__int>_Invoke__);
            }
          }
        }
        index = index + 1;
      } while( true );
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x66fe70


void World_Evolutions_Affinities_AffinityPointsSnapshot___ctor
               (World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EAffinity__int__o *__this_00;
  
  __this_00 = (System_Collections_Generic_Dictionary_EAffinity__int__o *)
              func_0x00018044fd60(System_Collections_Generic_Dictionary<EAffinity__int>_TypeInfo);
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
             _Method_System_Collections_Generic_Dictionary<EAffinity__int>__ctor__);
  this->_affinityModifiers = __this_00;
  func_0x00018044ee10(&this->_affinityModifiers,__this_00);
  return;
}


