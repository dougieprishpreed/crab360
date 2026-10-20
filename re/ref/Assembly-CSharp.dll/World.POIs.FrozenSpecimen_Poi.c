// RVA 0x548300


int32_t World_POIs_FrozenSpecimen_Poi__get_PoiType(AK_Wwise_Bank_o *__this,MethodInfo *method)

{
  return 7;
}


// RVA 0x602360


void World_POIs_FrozenSpecimen_Poi__PrepareForInteraction
               (World_POIs_FrozenSpecimen_Poi_o *__this,MethodInfo *method)

{
  int iVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  World_POIs_FrozenSpecimen_PoiData_o *pWVar3;
  World_POIs_PurchaseNewEvolution_PoiChoiceData_o *pWVar4;
  World_POIs_PurchaseNewEvolution_PoiChoiceData_o *pWVar5;
  longlong lVar6;
  System_Lazy_SeedIndexBased_SeedDrivenRandomValue__o *pSVar7;
  code *pcVar8;
  char cVar9;
  bool bVar10;
  int32_t iVar11;
  int32_t iVar12;
  System_Collections_Generic_List_TSource__o *__this_00;
  System_Collections_Generic_List_T__o *list;
  System_Collections_Generic_List_T__o *list_00;
  longlong *plVar13;
  Il2CppObject *pIVar14;
  undefined8 *puVar15;
  World_Evolutions_EvolutionAbilitiesData_o *__this_01;
  ushort uVar16;
  int index;
  undefined4 auStackX_18 [2];
  int32_t iStackX_20;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStack_48;
  System_Collections_Generic_List_TSource__o *pSStack_40;
  
  if (cRam0000000184bddde6 == '\0') {
    il2cpp_init_metadata(&Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEvolutionAbilityId>__)
    ;
    il2cpp_init_metadata(&Helpers_ChanceHelpers_TypeInfo);
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_ToList<KeyValuePair<EEvolutionAbilityId__float>>__)
    ;
    il2cpp_init_metadata(&World_Evolutions_EvolutionChoiceHelper_TypeInfo);
    il2cpp_init_metadata(&World_POIs_FrozenSpecimen_Poi_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_IEvolutionHandler_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EEvolutionAbilityId__float>_get_Key__
                 );
    il2cpp_init_metadata(&Method_System_Lazy<SeedIndexBased_SeedDrivenRandomValue>_get_Value__);
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Get<KeyValuePair<EEvolutionAbilityId__float>>__);
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Return<KeyValuePair<EEvolutionAbilityId__float>>__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__float>>_Add__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__float>>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__float>>_get_Item__
                 );
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    cRam0000000184bddde6 = '\x01';
  }
  pWStack_48 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  auStackX_18[0] = 0;
  World_Evolutions_EvolutionChoiceHelper__ForceRecalculateWeightedChoices(1);
  __this_00 = System_Linq_Enumerable__ToList<KeyValuePair<Int32Enum__float>>
                        ((System_Collections_Generic_IEnumerable_TSource__o *)
                         World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
                         _weightedChancesOfEvolutionsAppearing,
                         _Method_System_Linq_Enumerable_ToList<KeyValuePair<EEvolutionAbilityId__float>>__
                        );
  pSStack_40 = __this_00;
  list = HashSetBasedSpawningPool__Get<GridCellId>
                   (_Method_ListBasedSpawningPool_Get<KeyValuePair<EEvolutionAbilityId__float>>__);
  list_00 = HashSetBasedSpawningPool__Get<GridCellId>
                      (_Method_ListBasedSpawningPool_Get<KeyValuePair<EEvolutionAbilityId__float>>__
                      );
  pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (pWVar2 != (World_Characters_PlayerCharacter_o *)0x0) {
    plVar13 = (longlong *)
              (*(pWVar2->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                        (pWVar2,(pWVar2->klass->vtable)._105_get_EvolutionHandler.method);
    pWVar3 = this->super._data;
    if ((((pWVar3 != (World_POIs_FrozenSpecimen_PoiData_o *)0x0) &&
         (pWVar4 = (pWVar3->fields).Lick,
         pWVar4 != (World_POIs_PurchaseNewEvolution_PoiChoiceData_o *)0x0)) &&
        (pWVar5 = (pWVar3->fields).Chomp,
        pWVar5 != (World_POIs_PurchaseNewEvolution_PoiChoiceData_o *)0x0)) &&
       (__this_00 != (System_Collections_Generic_List_TSource__o *)0x0)) {
      index = (__this_00->fields)._size + -1;
      if (-1 < index) {
        iStackX_20 = (pWVar4->fields)._rarity;
        iVar1 = (pWVar5->fields)._rarity;
        do {
          pIVar14 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)__this_00,index,
                               _Method_System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__float>>_get_Item__
                              );
          if (plVar13 == (longlong *)0x0) goto code_r0x000180602889;
          lVar6 = *plVar13;
          if (*(ushort *)(lVar6 + 0x12e) != 0) {
            uVar16 = 0;
            do {
              if (*(World_Evolutions_IEvolutionHandler_c **)
                   (*(longlong *)(lVar6 + 0xb0) + (ulonglong)uVar16 * 0x10) ==
                  World_Evolutions_IEvolutionHandler_TypeInfo) {
                puVar15 = (undefined8 *)
                          ((longlong)
                           (*(int *)(*(longlong *)(lVar6 + 0xb0) + 8 + (ulonglong)uVar16 * 0x10) + 7
                           ) * 0x10 + 0x138 + lVar6);
                goto code_r0x000180602619;
              }
              uVar16 = uVar16 + 1;
            } while (uVar16 < *(ushort *)(lVar6 + 0x12e));
          }
          puVar15 = (undefined8 *)
                    FUN_18044cf50(plVar13,World_Evolutions_IEvolutionHandler_TypeInfo,7);
code_r0x000180602619:
          cVar9 = (*(code *)*puVar15)(plVar13,(ulonglong)pIVar14 & 0xffffffff,auStackX_18);
          if ((cVar9 == '\0') && ((int)pIVar14 != 0x5e7)) {
            __this_01 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
            if (__this_01 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0)
            goto code_r0x000180602889;
            bVar10 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                               (__this_01,(int)pIVar14,&pWStack_48);
            if (bVar10) {
              if ((pWStack_48 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) ||
                 (iVar11 = World_Evolutions_EvolutionAbilityIdInformationEntry__get_MinRarity
                                     (pWStack_48),
                 pWStack_48 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0))
              goto code_r0x000180602889;
              iVar12 = World_Evolutions_EvolutionAbilityIdInformationEntry__get_MaxRarity
                                 (pWStack_48);
              if ((iVar11 <= iStackX_20) && (iStackX_20 <= iVar12)) {
                if (list == (System_Collections_Generic_List_T__o *)0x0) goto code_r0x000180602889;
                FUN_180004de0(list,pIVar14,
                              _Method_System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__float>>_Add__
                             );
              }
              if ((iVar11 <= iVar1) && (iVar1 <= iVar12)) {
                if (list_00 == (System_Collections_Generic_List_T__o *)0x0)
                goto code_r0x000180602889;
                FUN_180004de0(list_00,pIVar14,
                              _Method_System_Collections_Generic_List<KeyValuePair<EEvolutionAbilityId__float>>_Add__
                             );
              }
            }
          }
          index = index + -1;
          __this_00 = pSStack_40;
        } while (-1 < index);
      }
      pWVar3 = this->super._data;
      if ((pWVar3 != (World_POIs_FrozenSpecimen_PoiData_o *)0x0) &&
         (list != (System_Collections_Generic_List_T__o *)0x0)) {
        pWVar4 = (pWVar3->fields).Lick;
        if ((list->fields)._size < 1) {
          iVar11 = 0;
        }
        else {
          if (*(int *)&(World_POIs_FrozenSpecimen_Poi_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(World_POIs_FrozenSpecimen_Poi_TypeInfo);
          }
          pSVar7 = World_POIs_FrozenSpecimen_Poi_TypeInfo->static_fields->Random;
          if (pSVar7 == (System_Lazy_SeedIndexBased_SeedDrivenRandomValue__o *)0x0)
          goto code_r0x000180602889;
          pIVar14 = System_Lazy<object>__get_Value
                              ((System_Lazy_T__o *)pSVar7,
                               _Method_System_Lazy<SeedIndexBased_SeedDrivenRandomValue>_get_Value__
                              );
          iVar11 = Helpers_ChanceHelpers__PickFromFloatWeightedChances<Int32Enum>
                             ((System_Collections_Generic_IReadOnlyList_KeyValuePair_TData__float___o
                               *)list,(SeededRandom_IRandomFloatProvider_o *)pIVar14,
                              _Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEvolutionAbilityId>__
                             );
        }
        if (pWVar4 != (World_POIs_PurchaseNewEvolution_PoiChoiceData_o *)0x0) {
          (pWVar4->fields)._EvolutionAbilityId_k__BackingField = iVar11;
          pWVar3 = this->super._data;
          if ((pWVar3 != (World_POIs_FrozenSpecimen_PoiData_o *)0x0) &&
             (list_00 != (System_Collections_Generic_List_T__o *)0x0)) {
            pWVar4 = (pWVar3->fields).Chomp;
            if ((list_00->fields)._size < 1) {
              iVar11 = 0;
            }
            else {
              if (*(int *)&(World_POIs_FrozenSpecimen_Poi_TypeInfo->_2).field_0x1c == 0) {
                func_0x00018044fe60(World_POIs_FrozenSpecimen_Poi_TypeInfo);
              }
              pSVar7 = World_POIs_FrozenSpecimen_Poi_TypeInfo->static_fields->Random;
              if (pSVar7 == (System_Lazy_SeedIndexBased_SeedDrivenRandomValue__o *)0x0)
              goto code_r0x000180602889;
              pIVar14 = System_Lazy<object>__get_Value
                                  ((System_Lazy_T__o *)pSVar7,
                                   _Method_System_Lazy<SeedIndexBased_SeedDrivenRandomValue>_get_Value__
                                  );
              iVar11 = Helpers_ChanceHelpers__PickFromFloatWeightedChances<Int32Enum>
                                 ((System_Collections_Generic_IReadOnlyList_KeyValuePair_TData__float___o
                                   *)list_00,(SeededRandom_IRandomFloatProvider_o *)pIVar14,
                                  _Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<EEvolutionAbilityId>__
                                 );
            }
            if (pWVar4 != (World_POIs_PurchaseNewEvolution_PoiChoiceData_o *)0x0) {
              (pWVar4->fields)._EvolutionAbilityId_k__BackingField = iVar11;
              ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
                        (list,
                         _Method_ListBasedSpawningPool_Return<KeyValuePair<EEvolutionAbilityId__float>>__
                        );
              ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
                        (list_00,
                         _Method_ListBasedSpawningPool_Return<KeyValuePair<EEvolutionAbilityId__float>>__
                        );
              return;
            }
          }
        }
      }
    }
  }
code_r0x000180602889:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x602220


System_Collections_Generic_List_APointOfInterestChoiceData__o *
World_POIs_FrozenSpecimen_Poi__GetChoiceData
          (World_POIs_FrozenSpecimen_Poi_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  World_POIs_FrozenSpecimen_PoiData_o *pWVar3;
  World_POIs_SpawnCharmedAlly_PoiChoiceData_o *item;
  World_POIs_APointOfInterestChoiceData_array *pWVar4;
  World_POIs_PurchaseNewEvolution_PoiChoiceData_o *pWVar5;
  code *pcVar6;
  longlong lVar7;
  System_Collections_Generic_List_APointOfInterestChoiceData__o *pSVar8;
  
  pSVar8 = (System_Collections_Generic_List_APointOfInterestChoiceData__o *)
           func_0x00018044fd60(System_Collections_Generic_List<APointOfInterestChoiceData>_TypeInfo)
  ;
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar8,
             _Method_System_Collections_Generic_List<APointOfInterestChoiceData>__ctor__);
  lVar7 = _Method_System_Collections_Generic_List<APointOfInterestChoiceData>_Add__;
  pWVar3 = this->super._data;
  if ((pWVar3 != (World_POIs_FrozenSpecimen_PoiData_o *)0x0) &&
     (pSVar8 != (System_Collections_Generic_List_APointOfInterestChoiceData__o *)0x0)) {
    item = (pWVar3->fields).Crack;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pWVar4 = (pSVar8->fields)._items;
    if (pWVar4 != (World_POIs_APointOfInterestChoiceData_array *)0x0) {
      uVar2 = (pSVar8->fields)._size;
      if (uVar2 < (uint)pWVar4->max_length) {
        (pSVar8->fields)._size = uVar2 + 1;
        if ((uint)pWVar4->max_length <= uVar2) {
          FUN_18044fdb0();
          pcVar6 = (code *)swi(3);
          pSVar8 = (System_Collections_Generic_List_APointOfInterestChoiceData__o *)(*pcVar6)();
          return pSVar8;
        }
        pWVar4->m_Items[(int)uVar2] = (World_POIs_APointOfInterestChoiceData_o *)item;
        func_0x00018044ee10(pWVar4->m_Items + (int)uVar2);
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)item,
                   *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x70)
                  );
      }
      pWVar3 = this->super._data;
      if ((pWVar3 != (World_POIs_FrozenSpecimen_PoiData_o *)0x0) &&
         (pWVar5 = (pWVar3->fields).Lick,
         pWVar5 != (World_POIs_PurchaseNewEvolution_PoiChoiceData_o *)0x0)) {
        if ((pWVar5->fields)._EvolutionAbilityId_k__BackingField != 0) {
          FUN_1800036f0(pSVar8,pWVar5,
                        _Method_System_Collections_Generic_List<APointOfInterestChoiceData>_Add__);
        }
        pWVar3 = this->super._data;
        if ((pWVar3 != (World_POIs_FrozenSpecimen_PoiData_o *)0x0) &&
           (pWVar5 = (pWVar3->fields).Chomp,
           pWVar5 != (World_POIs_PurchaseNewEvolution_PoiChoiceData_o *)0x0)) {
          if ((pWVar5->fields)._EvolutionAbilityId_k__BackingField != 0) {
            FUN_1800036f0(pSVar8,pWVar5,
                          _Method_System_Collections_Generic_List<APointOfInterestChoiceData>_Add__)
            ;
          }
          return pSVar8;
        }
      }
    }
  }
  FUN_18044fdc0();
  pcVar6 = (code *)swi(3);
  pSVar8 = (System_Collections_Generic_List_APointOfInterestChoiceData__o *)(*pcVar6)();
  return pSVar8;
}


// RVA 0x6029a0


void World_POIs_FrozenSpecimen_Poi___ctor
               (World_POIs_FrozenSpecimen_Poi_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (*(int *)&(World_POIs_AInteractablePoi<FrozenSpecimen_PoiData>_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60();
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->super._eventBinder = __this_00;
  func_0x00018044ee10(&this->super._eventBinder,__this_00);
  __this_01 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              func_0x00018044fd60(Helpers_Events_Event<IPlayerInteractable>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this_01,_Method_Helpers_Events_Event<IPlayerInteractable>__ctor__);
  this->super._OnInteractStateChanged_k__BackingField =
       (Helpers_Events_Event_IPlayerInteractable__o *)__this_01;
  func_0x00018044ee10(&this->super._OnInteractStateChanged_k__BackingField,__this_01);
  this->super.super._minRadiusToNextObject = 12.0;
  return;
}


// RVA 0x602890


void World_POIs_FrozenSpecimen_Poi___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Il2CppObject *pIVar3;
  World_POIs_FrozenSpecimen_Poi_StaticFields *pWVar4;
  Unity_Burst_Intrinsics_X86_DoGetCSRTrampoline_0000012A_PostfixBurstDelegate_o *__this;
  System_Lazy_SeedIndexBased_SeedDrivenRandomValue__o *__this_00;
  ulonglong uVar5;
  bool bVar6;
  
  if (*(int *)&(World_POIs_FrozenSpecimen_Poi_<>c_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_POIs_FrozenSpecimen_Poi_<>c_TypeInfo);
  }
  pIVar3 = (Il2CppObject *)World_POIs_FrozenSpecimen_Poi_<>c_TypeInfo->static_fields->__9;
  __this = (Unity_Burst_Intrinsics_X86_DoGetCSRTrampoline_0000012A_PostfixBurstDelegate_o *)
           func_0x00018044fd60(System_Func<SeedIndexBased_SeedDrivenRandomValue>_TypeInfo);
  System_Func<Nullable<bool>>___ctor
            (__this,pIVar3,_Method_World_POIs_FrozenSpecimen_Poi_<>c_<_cctor>b__6_0__);
  __this_00 = (System_Lazy_SeedIndexBased_SeedDrivenRandomValue__o *)
              func_0x00018044fd60(System_Lazy<SeedIndexBased_SeedDrivenRandomValue>_TypeInfo);
  System_Lazy<object>___ctor
            ((System_Lazy_T__o *)__this_00,(System_Func_T__o *)__this,
             _Method_System_Lazy<SeedIndexBased_SeedDrivenRandomValue>__ctor__);
  World_POIs_FrozenSpecimen_Poi_TypeInfo->static_fields->Random = __this_00;
  pWVar4 = World_POIs_FrozenSpecimen_Poi_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)pWVar4 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar2 == *puVar1;
      if (bVar6) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pWVar4 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


