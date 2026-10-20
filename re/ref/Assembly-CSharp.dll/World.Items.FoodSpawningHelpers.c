// RVA 0x6002e0


int32_t World_Items_FoodSpawningHelpers__CalculateNumFoodItemsToDrop
                  (int32_t originalAmount,int32_t min,MethodInfo *method)

{
  uint uVar1;
  System_Single_array *pSVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  longlong lVar6;
  World_WorldStats_o *pWVar7;
  uint uVar8;
  ulonglong uVar9;
  
  bVar4 = UnityEngine_Application__get_isPlaying();
  if (!bVar4) {
    return originalAmount;
  }
  lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630();
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630();
  }
  if (**(longlong **)(lVar6 + 0xb8) != 0) {
    uVar1 = *(uint *)(**(longlong **)(lVar6 + 0xb8) + 0x7c);
    if ((int)uVar1 < 1) {
      return originalAmount;
    }
    pWVar7 = World_WorldStats__get_Instance();
    if ((pWVar7 != (World_WorldStats_o *)0x0) &&
       (pSVar2 = (pWVar7->fields)._endlessLevelFoodDropAmountMultiplier,
       pSVar2 != (System_Single_array *)0x0)) {
      uVar8 = (uint)pSVar2->max_length;
      if ((int)(uVar8 - 1) <= (int)(uVar1 - 1)) {
        uVar1 = uVar8;
      }
      if (uVar1 - 1 < uVar8) {
        iVar5 = RoundingHelpers__RoundWithChanceToInt
                          ((float)originalAmount * pSVar2->m_Items[(longlong)(int)uVar1 + -1]);
        lVar6 = func_0x00018044ee90(int___TypeInfo,3);
        if (lVar6 == 0) goto LAB_18060049a;
        if ((1 < *(uint *)(lVar6 + 0x18)) &&
           (*(int32_t *)(lVar6 + 0x24) = min, 2 < *(uint *)(lVar6 + 0x18))) {
          *(int32_t *)(lVar6 + 0x28) = iVar5;
          uVar1 = *(uint *)(lVar6 + 0x18);
          if (uVar1 == 0) {
            iVar5 = 0;
          }
          else {
            iVar5 = *(int32_t *)(lVar6 + 0x20);
            uVar9 = 1;
            bVar4 = 1 < uVar1;
            if (1 < (int)uVar1) {
              while (bVar4) {
                if (iVar5 < *(int *)(lVar6 + 0x20 + uVar9 * 4)) {
                  iVar5 = *(int32_t *)(lVar6 + 0x20 + uVar9 * 4);
                }
                uVar8 = (int)uVar9 + 1;
                uVar9 = (ulonglong)uVar8;
                bVar4 = uVar8 < uVar1;
                if ((int)uVar1 <= (int)uVar8) {
                  return iVar5;
                }
              }
              goto LAB_180600494;
            }
          }
          return iVar5;
        }
      }
LAB_180600494:
      /*IndexOutOfRange*/ THROW();
      return iVar5;
    }
  }
LAB_18060049a:
  /*NullRef*/ THROW();
  return iVar5;
}


// RVA 0x601200


World_Items_BasicFood_o *
World_Items_FoodSpawningHelpers__CreateRandomFood
          (World_Items_FoodDropChancesData_o *dropChancesData,UnityEngine_Vector2_o worldPos,
          bool allowHpFood,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_KeyValuePair_ERarity__float___o *pSVar3;
  SeededRandom_PureRandom_NonSeeded_o *__this;
  World_Items_FoodDropChancesData_FoodRarityDropDataRarityMapping_o *__this_00;
  World_Items_FoodDataRarityMappings_o *__this_01;
  MoreMountains_InventoryEngine_Inventory_o *__this_02;
  SpawningPoolManager_o *__this_03;
  System_Lazy_Transform__o *__this_04;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  World_WorldStats_o *pWVar7;
  Il2CppObject *pIVar8;
  longlong lVar9;
  World_TimeManagement_TimeManager_o *pWVar10;
  UnityEngine_Transform_o *pUVar11;
  World_Items_BasicFood_o *pWVar12;
  UnityEngine_Vector2_Fields *pUVar13;
  World_MapGeneration_Regions_Region_o *pWVar14;
  World_Items_HpFood_o *prefab;
  float fVar15;
  float fVar16;
  float extraout_XMM0_Da;
  float fVar17;
  UnityEngine_Vector2_Fields UStack_a8;
  UnityEngine_Vector2_Fields UStack_a0;
  UnityEngine_Vector2_Fields UStack_98;
  UnityEngine_Vector2_Fields UStack_90;
  World_Items_FoodData_o aWStack_88 [5];
  
  if (*(int *)&(World_Items_FoodSpawningHelpers_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Items_FoodSpawningHelpers_TypeInfo);
  }
  pSVar3 = World_Items_FoodSpawningHelpers_TypeInfo->static_fields->_reusabeFoodRarityList;
  if (pSVar3 == (System_Collections_Generic_List_KeyValuePair_ERarity__float___o *)0x0)
  goto LAB_1806018d7;
  piVar1 = &(pSVar3->fields)._version;
  *piVar1 = *piVar1 + 1;
  (pSVar3->fields)._size = 0;
  if (dropChancesData == (World_Items_FoodDropChancesData_o *)0x0) goto LAB_1806018d7;
  World_Items_FoodDropChancesData__PopulateRarityDropChances
            (dropChancesData,
             World_Items_FoodSpawningHelpers_TypeInfo->static_fields->_reusabeFoodRarityList);
  pSVar3 = World_Items_FoodSpawningHelpers_TypeInfo->static_fields->_reusabeFoodRarityList;
  if (*(int *)&(Helpers_ChanceHelpers_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Helpers_ChanceHelpers_TypeInfo);
  }
  iVar6 = Helpers_ChanceHelpers__PickFromFloatWeightedChances<Int32Enum>
                    ((System_Collections_Generic_IReadOnlyList_KeyValuePair_TData__float___o *)
                     pSVar3,(SeededRandom_IRandomFloatProvider_o *)
                            Helpers_ChanceHelpers_TypeInfo->static_fields->PureRandom,
                     _Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<ERarity>__);
  if (iVar6 < 3) {
    pWVar7 = World_WorldStats__get_Instance();
    if (pWVar7 == (World_WorldStats_o *)0x0) goto LAB_1806018d7;
    fVar15 = World_WorldStats__GetChanceToUpgradeFoodRarityDrops(pWVar7);
    if (0.0 < fVar15) {
      if (*(int *)&(Helpers_ChanceHelpers_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(Helpers_ChanceHelpers_TypeInfo);
      }
      __this = Helpers_ChanceHelpers_TypeInfo->static_fields->PureRandom;
      if (__this == (SeededRandom_PureRandom_NonSeeded_o *)0x0) goto LAB_1806018d7;
      fVar16 = SeededRandom_PureRandom_NonSeeded__GetNextFloat(__this,1.0);
      if (fVar16 < fVar15) {
        iVar6 = iVar6 + 1;
      }
    }
  }
  __this_00 = (dropChancesData->fields)._foodRarityDropMappings;
  if (__this_00 == (World_Items_FoodDropChancesData_FoodRarityDropDataRarityMapping_o *)0x0)
  goto LAB_1806018d7;
  pIVar8 = General_RarityMapping<object>__GetForRarity
                     ((General_RarityMapping_T__o *)__this_00,iVar6,
                      _Method_General_RarityMapping<FoodRarityDropData>_GetForRarity__);
  if (allowHpFood) {
    if (pIVar8 == (Il2CppObject *)0x0) goto LAB_1806018d7;
    if (*(char *)&pIVar8[2].klass == '\0') goto LAB_180601631;
    lVar9 = *(longlong *)(_Method_AMonoBehaviourSingleton<TutorialManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    if ((Tutorial_TutorialManager_o *)**(undefined8 **)(lVar9 + 0xb8) ==
        (Tutorial_TutorialManager_o *)0x0) goto LAB_1806018d7;
    bVar5 = Tutorial_TutorialManager__get_IsInGameplayTutorial
                      ((Tutorial_TutorialManager_o *)**(undefined8 **)(lVar9 + 0xb8));
    if (bVar5) {
      bVar5 = false;
    }
    else {
      pWVar7 = World_WorldStats__get_Instance();
      if ((pWVar7 == (World_WorldStats_o *)0x0) ||
         (__this_01 = (pWVar7->fields)._foodDataRarityMappings,
         __this_01 == (World_Items_FoodDataRarityMappings_o *)0x0)) goto LAB_1806018d7;
      General_RarityMapping<FoodData>__GetForRarity
                (aWStack_88,(General_RarityMapping_FoodData__o *)__this_01,iVar6,
                 _Method_General_RarityMapping<FoodData>_GetForRarity__);
      __this_02 = (MoreMountains_InventoryEngine_Inventory_o *)
                  (pWVar7->fields).FoodChanceToBecomeHpModifier;
      if (__this_02 == (MoreMountains_InventoryEngine_Inventory_o *)0x0) goto LAB_1806018d7;
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (__this_02,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      fVar15 = extraout_XMM0_Da + aWStack_88[0].fields.ChanceToBecomeHp;
      if (*(int *)&(World_Items_FoodSpawningHelpers_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_Items_FoodSpawningHelpers_TypeInfo);
      }
      if (0.0 < (float)World_Items_FoodSpawningHelpers_TypeInfo->static_fields->
                       _numUnsuccesfulHpSpawns) {
        pWVar10 = (World_TimeManagement_TimeManager_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
        if (pWVar10 == (World_TimeManagement_TimeManager_o *)0x0) goto LAB_1806018d7;
        fVar16 = World_TimeManagement_TimeManager__GetHpFoodPityTimerChanceIncrease
                           (pWVar10);
        if (*(int *)&(World_Items_FoodSpawningHelpers_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_Items_FoodSpawningHelpers_TypeInfo);
        }
        iVar2 = World_Items_FoodSpawningHelpers_TypeInfo->static_fields->_numUnsuccesfulHpSpawns;
        pWVar10 = (World_TimeManagement_TimeManager_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
        if (pWVar10 == (World_TimeManagement_TimeManager_o *)0x0) goto LAB_1806018d7;
        fVar16 = (float)iVar2 * fVar16;
        fVar17 = World_TimeManagement_TimeManager__GetHpFoodPityTimerCap(pWVar10);
        if (fVar17 <= fVar16) {
          fVar16 = fVar17;
        }
        fVar15 = fVar16 + fVar15;
      }
      if (fVar15 < 0.0) {
        fVar15 = 0.0;
      }
      else if (1.0 < fVar15) {
        fVar15 = 1.0;
      }
      fVar16 = UnityEngine_Random__Range(0.0,1.0);
      bVar5 = fVar16 <= fVar15;
      if (bVar5) {
        prefab = (dropChancesData->fields)._hpFoodPrefab;
        goto LAB_180601641;
      }
    }
  }
  else {
LAB_180601631:
    bVar5 = false;
    if (pIVar8 == (Il2CppObject *)0x0) {
LAB_1806018d7:
      FUN_18044fdc0();
      pcVar4 = (code *)swi(3);
      pWVar12 = (World_Items_BasicFood_o *)(*pcVar4)();
      return pWVar12;
    }
  }
  prefab = (World_Items_HpFood_o *)pIVar8[1].monitor;
LAB_180601641:
  lVar9 = *(longlong *)(_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  __this_03 = (SpawningPoolManager_o *)**(undefined8 **)(lVar9 + 0xb8);
  if (*(int *)&(World_Items_FoodSpawningHelpers_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Items_FoodSpawningHelpers_TypeInfo);
  }
  __this_04 = World_Items_FoodSpawningHelpers_TypeInfo->static_fields->_foodParent;
  if (__this_04 != (System_Lazy_Transform__o *)0x0) {
    pUVar11 = (UnityEngine_Transform_o *)
              System_Lazy<object>__get_Value
                        ((System_Lazy_T__o *)__this_04,_Method_System_Lazy<Transform>_get_Value__);
    UStack_a0 = (UnityEngine_Vector2_Fields)((ulonglong)UStack_a0 & 0xffffffff00000000);
    UStack_98.x = 0.0;
    UStack_98.y = 0.0;
    UStack_90.x = 0.0;
    UStack_90.y = 0.0;
    UStack_a8 = worldPos.fields;
    System_Nullable<DropletAttackMoment_Aquaconda>___ctor
              ((System_Nullable_Vector3__o *)&UStack_98,(UnityEngine_Vector3_o *)&UStack_a8,
               _Method_System_Nullable<Vector3>__ctor__);
    if (__this_03 != (SpawningPoolManager_o *)0x0) {
      UStack_a8 = UStack_98;
      UStack_a0 = UStack_90;
      pWVar12 = (World_Items_BasicFood_o *)
                SpawningPoolManager__GetInstance<object>
                          (__this_03,(Il2CppObject *)prefab,pUVar11,
                           (System_Nullable_Vector3__o *)&UStack_a8,
                           _Method_SpawningPoolManager_GetInstance<BasicFood>__);
      if (pWVar12 != (World_Items_BasicFood_o *)0x0) {
        pUVar11 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pWVar12);
        UStack_a8 = *(UnityEngine_Vector2_Fields *)
                     Unity_Mathematics_quaternion_TypeInfo->static_fields;
        UStack_a0 = ((UnityEngine_Vector2_Fields *)
                    Unity_Mathematics_quaternion_TypeInfo->static_fields)[1];
        pUVar13 = (UnityEngine_Vector2_Fields *)
                  World_Stats_StatChangedResult__ToStatIncreaseInfo
                            ((UnityEngine_Rect_o *)aWStack_88,
                             (BezierSolution_BezierPoint_ExtraData_o *)&UStack_a8)
        ;
        if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
          UStack_a8 = *pUVar13;
          UStack_a0 = pUVar13[1];
          UnityEngine_Transform__set_rotation
                    (pUVar11,(UnityEngine_Quaternion_o *)&UStack_a8);
          lVar9 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20)
          ;
          if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
            lVar9 = FUN_18044d630(lVar9);
          }
          lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
          if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
            lVar9 = FUN_18044d630(lVar9);
          }
          if ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar9 + 0xb8) !=
              (World_MapGeneration_MapGenerator_o *)0x0) {
            UStack_a0 = (UnityEngine_Vector2_Fields)((ulonglong)UStack_a0 & 0xffffffff00000000);
            UStack_a8 = worldPos.fields;
            pWVar14 = World_MapGeneration_MapGenerator__GetRegionFromWorldPos
                                ((World_MapGeneration_MapGenerator_o *)
                                 **(undefined8 **)(lVar9 + 0xb8),(UnityEngine_Vector3_o *)&UStack_a8
                                 ,false);
            if (pWVar14 == (World_MapGeneration_Regions_Region_o *)0x0) {
              pWVar12 = (World_Items_BasicFood_o *)0x0;
            }
            else {
              if (bVar5) {
                iVar6 = 0;
              }
              else {
                if (*(int *)&(World_Items_FoodSpawningHelpers_TypeInfo->_2).field_0x1c == 0) {
                  func_0x00018044fe60(World_Items_FoodSpawningHelpers_TypeInfo);
                }
                iVar6 = World_Items_FoodSpawningHelpers_TypeInfo->static_fields->
                        _numUnsuccesfulHpSpawns + 1;
                World_Items_FoodSpawningHelpers_TypeInfo->static_fields->_numUnsuccesfulHpSpawns =
                     iVar6;
              }
              if (*(int *)&(World_Items_FoodSpawningHelpers_TypeInfo->_2).field_0x1c == 0) {
                func_0x00018044fe60(World_Items_FoodSpawningHelpers_TypeInfo);
              }
              World_Items_FoodSpawningHelpers_TypeInfo->static_fields->_numUnsuccesfulHpSpawns =
                   iVar6;
              (*(pWVar12->klass->vtable)._25_Initialize.methodPtr)
                        (pWVar12,pWVar14,(pWVar12->klass->vtable)._25_Initialize.method);
            }
            return pWVar12;
          }
        }
      }
    }
  }
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  pWVar12 = (World_Items_BasicFood_o *)(*pcVar4)();
  return pWVar12;
}


// RVA 0x601bc0


void World_Items_FoodSpawningHelpers__ResetHpFoodPityTimer(MethodInfo *method)

{
  if (*(int *)&(World_Items_FoodSpawningHelpers_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Items_FoodSpawningHelpers_TypeInfo);
  }
  World_Items_FoodSpawningHelpers_TypeInfo->static_fields->_numUnsuccesfulHpSpawns = 0;
  return;
}


// RVA 0x600f50


World_Items_MutagenPickup_o *
World_Items_FoodSpawningHelpers__CreateMutagenPickup
          (UnityEngine_Vector2_o worldPos,MethodInfo *method)

{
  SpawningPoolManager_o *__this;
  System_Lazy_Transform__o *__this_00;
  code *pcVar1;
  World_Items_ItemMappings_o *__this_01;
  Il2CppObject *prefab;
  longlong lVar2;
  UnityEngine_Transform_o *pUVar3;
  World_Items_MutagenPickup_o *pWVar4;
  UnityEngine_Rect_o *pUVar5;
  World_MapGeneration_Regions_Region_o *pWVar6;
  UnityEngine_Vector2_Fields UStack_48;
  UnityEngine_Vector2_Fields UStack_40;
  UnityEngine_Rect_o aUStack_38 [3];
  
  __this_01 = World_Items_ItemMappings__get_Instance();
  if (__this_01 != (World_Items_ItemMappings_o *)0x0) {
    prefab = World_Items_ItemMappings__GetItemPrefab<object>
                       (__this_01,2,_Method_World_Items_ItemMappings_GetItemPrefab<MutagenPickup>__)
    ;
    lVar2 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_18044d630(lVar2);
    }
    lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_18044d630(lVar2);
    }
    __this = (SpawningPoolManager_o *)**(undefined8 **)(lVar2 + 0xb8);
    if (*(int *)&(World_Items_FoodSpawningHelpers_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_Items_FoodSpawningHelpers_TypeInfo);
    }
    __this_00 = World_Items_FoodSpawningHelpers_TypeInfo->static_fields->_foodParent;
    if (__this_00 != (System_Lazy_Transform__o *)0x0) {
      pUVar3 = (UnityEngine_Transform_o *)
               System_Lazy<object>__get_Value
                         ((System_Lazy_T__o *)__this_00,_Method_System_Lazy<Transform>_get_Value__);
      if (__this != (SpawningPoolManager_o *)0x0) {
        UStack_48.x = 0.0;
        UStack_48.y = 0.0;
        UStack_40.x = 0.0;
        UStack_40.y = 0.0;
        pWVar4 = (World_Items_MutagenPickup_o *)
                 SpawningPoolManager__GetInstance<object>
                           (__this,prefab,pUVar3,(System_Nullable_Vector3__o *)&UStack_48,
                            _Method_SpawningPoolManager_GetInstance<MutagenPickup>__);
        if (pWVar4 != (World_Items_MutagenPickup_o *)0x0) {
          pUVar3 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)pWVar4);
          UStack_48 = *(UnityEngine_Vector2_Fields *)
                       Unity_Mathematics_quaternion_TypeInfo->static_fields;
          UStack_40 = ((UnityEngine_Vector2_Fields *)
                      Unity_Mathematics_quaternion_TypeInfo->static_fields)[1];
          pUVar5 = World_Stats_StatChangedResult__ToStatIncreaseInfo
                             (aUStack_38,(BezierSolution_BezierPoint_ExtraData_o *)&UStack_48);
          if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
            UStack_48.x = (pUVar5->fields).m_XMin;
            UStack_48.y = (pUVar5->fields).m_YMin;
            UStack_40.x = (pUVar5->fields).m_Width;
            UStack_40.y = (pUVar5->fields).m_Height;
            UnityEngine_Transform__set_rotation
                      (pUVar3,(UnityEngine_Quaternion_o *)&UStack_48);
            UStack_40 = (UnityEngine_Vector2_Fields)((ulonglong)UStack_40 & 0xffffffff00000000);
            UStack_48 = worldPos.fields;
            UnityEngine_Transform__set_position
                      (pUVar3,(UnityEngine_Vector3_o *)&UStack_48);
            lVar2 = *(longlong *)
                     (_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
            if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
              lVar2 = FUN_18044d630(lVar2);
            }
            lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
            if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
              lVar2 = FUN_18044d630(lVar2);
            }
            if ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar2 + 0xb8) !=
                (World_MapGeneration_MapGenerator_o *)0x0) {
              UStack_40 = (UnityEngine_Vector2_Fields)((ulonglong)UStack_40 & 0xffffffff00000000);
              UStack_48 = worldPos.fields;
              pWVar6 = World_MapGeneration_MapGenerator__GetRegionFromWorldPos
                                 ((World_MapGeneration_MapGenerator_o *)
                                  **(undefined8 **)(lVar2 + 0xb8),
                                  (UnityEngine_Vector3_o *)&UStack_48,false);
              (*(pWVar4->klass->vtable)._25_Initialize.methodPtr)
                        (pWVar4,pWVar6,(pWVar4->klass->vtable)._25_Initialize.method);
              return pWVar4;
            }
          }
        }
      }
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pWVar4 = (World_Items_MutagenPickup_o *)(*pcVar1)();
  return pWVar4;
}


// RVA 0x600730


World_Items_BossFruit_o *
World_Items_FoodSpawningHelpers__CreateBossFruit(UnityEngine_Vector2_o worldPos,MethodInfo *method)

{
  SpawningPoolManager_o *__this;
  System_Lazy_Transform__o *__this_00;
  code *pcVar1;
  World_Items_ItemMappings_o *__this_01;
  Il2CppObject *prefab;
  longlong lVar2;
  UnityEngine_Transform_o *pUVar3;
  World_Items_BossFruit_o *pWVar4;
  UnityEngine_Rect_o *pUVar5;
  World_MapGeneration_Regions_Region_o *pWVar6;
  UnityEngine_Vector2_Fields UStack_48;
  UnityEngine_Vector2_Fields UStack_40;
  UnityEngine_Rect_o aUStack_38 [3];
  
  __this_01 = World_Items_ItemMappings__get_Instance();
  if (__this_01 != (World_Items_ItemMappings_o *)0x0) {
    prefab = World_Items_ItemMappings__GetItemPrefab<object>
                       (__this_01,3,_Method_World_Items_ItemMappings_GetItemPrefab<BossFruit>__);
    lVar2 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_18044d630(lVar2);
    }
    lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_18044d630(lVar2);
    }
    __this = (SpawningPoolManager_o *)**(undefined8 **)(lVar2 + 0xb8);
    if (*(int *)&(World_Items_FoodSpawningHelpers_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_Items_FoodSpawningHelpers_TypeInfo);
    }
    __this_00 = World_Items_FoodSpawningHelpers_TypeInfo->static_fields->_foodParent;
    if (__this_00 != (System_Lazy_Transform__o *)0x0) {
      pUVar3 = (UnityEngine_Transform_o *)
               System_Lazy<object>__get_Value
                         ((System_Lazy_T__o *)__this_00,_Method_System_Lazy<Transform>_get_Value__);
      if (__this != (SpawningPoolManager_o *)0x0) {
        UStack_48.x = 0.0;
        UStack_48.y = 0.0;
        UStack_40.x = 0.0;
        UStack_40.y = 0.0;
        pWVar4 = (World_Items_BossFruit_o *)
                 SpawningPoolManager__GetInstance<object>
                           (__this,prefab,pUVar3,(System_Nullable_Vector3__o *)&UStack_48,
                            _Method_SpawningPoolManager_GetInstance<BossFruit>__);
        if (pWVar4 != (World_Items_BossFruit_o *)0x0) {
          pUVar3 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)pWVar4);
          UStack_48 = *(UnityEngine_Vector2_Fields *)
                       Unity_Mathematics_quaternion_TypeInfo->static_fields;
          UStack_40 = ((UnityEngine_Vector2_Fields *)
                      Unity_Mathematics_quaternion_TypeInfo->static_fields)[1];
          pUVar5 = World_Stats_StatChangedResult__ToStatIncreaseInfo
                             (aUStack_38,(BezierSolution_BezierPoint_ExtraData_o *)&UStack_48);
          if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
            UStack_48.x = (pUVar5->fields).m_XMin;
            UStack_48.y = (pUVar5->fields).m_YMin;
            UStack_40.x = (pUVar5->fields).m_Width;
            UStack_40.y = (pUVar5->fields).m_Height;
            UnityEngine_Transform__set_rotation
                      (pUVar3,(UnityEngine_Quaternion_o *)&UStack_48);
            UStack_40 = (UnityEngine_Vector2_Fields)((ulonglong)UStack_40 & 0xffffffff00000000);
            UStack_48 = worldPos.fields;
            UnityEngine_Transform__set_position
                      (pUVar3,(UnityEngine_Vector3_o *)&UStack_48);
            lVar2 = *(longlong *)
                     (_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
            if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
              lVar2 = FUN_18044d630(lVar2);
            }
            lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
            if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
              lVar2 = FUN_18044d630(lVar2);
            }
            if ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar2 + 0xb8) !=
                (World_MapGeneration_MapGenerator_o *)0x0) {
              UStack_40 = (UnityEngine_Vector2_Fields)((ulonglong)UStack_40 & 0xffffffff00000000);
              UStack_48 = worldPos.fields;
              pWVar6 = World_MapGeneration_MapGenerator__GetRegionFromWorldPos
                                 ((World_MapGeneration_MapGenerator_o *)
                                  **(undefined8 **)(lVar2 + 0xb8),
                                  (UnityEngine_Vector3_o *)&UStack_48,false);
              (*(pWVar4->klass->vtable)._25_Initialize.methodPtr)
                        (pWVar4,pWVar6,(pWVar4->klass->vtable)._25_Initialize.method);
              return pWVar4;
            }
          }
        }
      }
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pWVar4 = (World_Items_BossFruit_o *)(*pcVar1)();
  return pWVar4;
}


// RVA 0x6018f0


World_Items_TutorialFoodItem_o *
World_Items_FoodSpawningHelpers__CreateTutorialFood
          (UnityEngine_Vector2_o worldPos,MethodInfo *method)

{
  SpawningPoolManager_o *__this;
  System_Lazy_Transform__o *__this_00;
  System_RuntimeTypeHandle_o handle;
  code *pcVar1;
  World_Items_ItemMappings_o *__this_01;
  Il2CppObject *pIVar2;
  longlong lVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_Component_o *__this_02;
  UnityEngine_Rect_o *pUVar5;
  World_MapGeneration_Regions_Region_o *pWVar6;
  World_Items_TutorialFoodItem_o *pWVar7;
  System_Type_o *type;
  UnityEngine_Vector2_Fields UStack_48;
  UnityEngine_Vector2_Fields UStack_40;
  UnityEngine_Rect_o aUStack_38 [2];
  World_Items_TutorialFoodItem_o *pWStack_18;
  undefined8 uStack_10;
  
  __this_01 = World_Items_ItemMappings__get_Instance();
  if (__this_01 != (World_Items_ItemMappings_o *)0x0) {
    pIVar2 = World_Items_ItemMappings__GetItemPrefab<object>
                       (__this_01,4,
                        _Method_World_Items_ItemMappings_GetItemPrefab<TutorialFoodItem>__);
    lVar3 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    if (pIVar2 != (Il2CppObject *)0x0) {
      pIVar2 = (Il2CppObject *)pIVar2[2].monitor;
      __this = (SpawningPoolManager_o *)**(undefined8 **)(lVar3 + 0xb8);
      if (*(int *)&(World_Items_FoodSpawningHelpers_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_Items_FoodSpawningHelpers_TypeInfo);
      }
      __this_00 = World_Items_FoodSpawningHelpers_TypeInfo->static_fields->_foodParent;
      if (__this_00 != (System_Lazy_Transform__o *)0x0) {
        pUVar4 = (UnityEngine_Transform_o *)
                 System_Lazy<object>__get_Value
                           ((System_Lazy_T__o *)__this_00,_Method_System_Lazy<Transform>_get_Value__
                           );
        if (__this != (SpawningPoolManager_o *)0x0) {
          UStack_48.x = 0.0;
          UStack_48.y = 0.0;
          UStack_40.x = 0.0;
          UStack_40.y = 0.0;
          __this_02 = (UnityEngine_Component_o *)
                      SpawningPoolManager__GetInstance<object>
                                (__this,pIVar2,pUVar4,(System_Nullable_Vector3__o *)&UStack_48,
                                 _Method_SpawningPoolManager_GetInstance<BasicFood>__);
          if (__this_02 != (UnityEngine_Component_o *)0x0) {
            pUVar4 = UnityEngine_Component__get_transform(__this_02);
            UStack_48 = *(UnityEngine_Vector2_Fields *)
                         Unity_Mathematics_quaternion_TypeInfo->static_fields;
            UStack_40 = ((UnityEngine_Vector2_Fields *)
                        Unity_Mathematics_quaternion_TypeInfo->static_fields)[1];
            pUVar5 = World_Stats_StatChangedResult__ToStatIncreaseInfo
                               (aUStack_38,(BezierSolution_BezierPoint_ExtraData_o *)&UStack_48);
            if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
              UStack_48.x = (pUVar5->fields).m_XMin;
              UStack_48.y = (pUVar5->fields).m_YMin;
              UStack_40.x = (pUVar5->fields).m_Width;
              UStack_40.y = (pUVar5->fields).m_Height;
              UnityEngine_Transform__set_rotation
                        (pUVar4,(UnityEngine_Quaternion_o *)&UStack_48);
              UStack_40 = (UnityEngine_Vector2_Fields)((ulonglong)UStack_40 & 0xffffffff00000000);
              UStack_48 = worldPos.fields;
              UnityEngine_Transform__set_position
                        (pUVar4,(UnityEngine_Vector3_o *)&UStack_48);
              lVar3 = *(longlong *)
                       (_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
              if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
                lVar3 = FUN_18044d630(lVar3);
              }
              lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
              if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
                lVar3 = FUN_18044d630(lVar3);
              }
              if ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar3 + 0xb8) !=
                  (World_MapGeneration_MapGenerator_o *)0x0) {
                UStack_40 = (UnityEngine_Vector2_Fields)((ulonglong)UStack_40 & 0xffffffff00000000);
                UStack_48 = worldPos.fields;
                pWVar6 = World_MapGeneration_MapGenerator__GetRegionFromWorldPos
                                   ((World_MapGeneration_MapGenerator_o *)
                                    **(undefined8 **)(lVar3 + 0xb8),
                                    (UnityEngine_Vector3_o *)&UStack_48,false);
                (*(code *)__this_02->klass[1].vtable._1_Finalize.method)
                          (__this_02,pWVar6,__this_02->klass[1].vtable._2_GetHashCode.methodPtr);
                lVar3 = _Method_UnityEngine_Component_GetComponent<TutorialFoodItem>__;
                if (*(longlong *)
                     (_Method_UnityEngine_Component_GetComponent<TutorialFoodItem>__ + 0x38) == 0) {
                  UStack_40 = (UnityEngine_Vector2_Fields)&LAB_180a4023f;
                  FUN_18044d6b0(_Method_UnityEngine_Component_GetComponent<TutorialFoodItem>__);
                }
                pWStack_18 = (World_Items_TutorialFoodItem_o *)0x0;
                uStack_10 = 0;
                handle.fields.value =
                     (System_RuntimeTypeHandle_Fields)
                     ((System_RuntimeTypeHandle_Fields *)(*(longlong *)(lVar3 + 0x38) + 8))->value;
                if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
                  UStack_40 = (UnityEngine_Vector2_Fields)&LAB_180a40264;
                  func_0x00018044fe60();
                }
                UStack_40.x = -1.5061893e-38;
                UStack_40.y = 1.4013e-45;
                type = System_Type__GetTypeFromHandle(handle);
                UStack_40.x = -1.506192e-38;
                UStack_40.y = 1.4013e-45;
                UnityEngine_Component__GetComponentFastPath
                          (__this_02,type,(intptr_t)&uStack_10);
                return pWStack_18;
              }
            }
          }
        }
      }
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pWVar7 = (World_Items_TutorialFoodItem_o *)(*pcVar1)();
  return pWVar7;
}


// RVA 0x601c20


bool World_Items_FoodSpawningHelpers__TryCalculateDropPoint
               (UnityEngine_Vector2_o startingPos,float dropRadius,UnityEngine_Vector2_o *dropPoint,
               bool ensureItStaysInSameRegion,MethodInfo *method)

{
  UnityEngine_Vector2_o dropRadius_00;
  bool bVar1;
  
  dropRadius_00.fields.y = dropRadius;
  dropRadius_00.fields.x = dropRadius;
  bVar1 = World_Items_FoodSpawningHelpers__TryCalculateDropPoint
                    (startingPos,dropRadius_00,dropPoint,ensureItStaysInSameRegion,
                     (System_Func_Vector2__bool__o *)0x0);
  return bVar1;
}


// RVA 0x601cb0


bool World_Items_FoodSpawningHelpers__TryCalculateDropPoint
               (UnityEngine_Vector2_o currentPosition,UnityEngine_Vector2_o dropRadius,
               UnityEngine_Vector2_o *dropPoint,bool ensureItStaysInSameRegion,
               System_Func_Vector2__bool__o *OnCheckIsValidPosCallback,MethodInfo *method)

{
  code *pcVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  bool bVar5;
  char cVar6;
  undefined1 uVar7;
  longlong lVar8;
  World_MapGeneration_Regions_RegionId_o WVar9;
  UnityEngine_Vector2_o UVar10;
  World_MapGeneration_MapGenerator_o *__this;
  World_MapGeneration_Regions_RegionId_o WVar11;
  int iVar12;
  float fVar13;
  double dVar14;
  float fVar15;
  float fStackX_1c;
  float fStack_128;
  float fStack_124;
  UnityEngine_Vector3_o UStack_118;
  UnityEngine_Vector3_o UStack_108;
  UnityEngine_AI_NavMeshHit_o aUStack_f8 [5];
  
  dropPoint->fields = (UnityEngine_Vector2_Fields)currentPosition;
  aUStack_f8[0].fields.m_Hit = 0;
  aUStack_f8[0].fields.m_Position.fields.x = 0.0;
  aUStack_f8[0].fields.m_Position.fields.y = 0.0;
  aUStack_f8[0].fields.m_Position.fields.z = 0.0;
  aUStack_f8[0].fields.m_Normal.fields.x = 0.0;
  aUStack_f8[0].fields.m_Normal.fields.y = 0.0;
  aUStack_f8[0].fields.m_Normal.fields.z = 0.0;
  aUStack_f8[0].fields.m_Distance = 0.0;
  aUStack_f8[0].fields.m_Mask = 0;
  lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  if ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar8 + 0xb8) ==
      (World_MapGeneration_MapGenerator_o *)0x0) {
LAB_180602099:
    /*NullRef*/ THROW();
    return (bool)uVar7;
  }
  fStackX_1c = currentPosition.fields.y;
  fVar2 = fStackX_1c;
  UStack_118.fields.y = fStackX_1c;
  iVar12 = 4;
  UStack_118.fields.z = 0.0;
  UStack_118.fields.x = currentPosition.fields.x;
  WVar9 = World_MapGeneration_MapGenerator__GetRegionIdFromWorldPos
                    ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar8 + 0xb8),
                     &UStack_118);
  fStack_124 = dropRadius.fields.y;
  fStack_128 = dropRadius.fields.x;
  fStackX_1c = (float)WVar9.fields.Y;
  fVar3 = fStackX_1c;
LAB_180601e50:
  do {
    do {
      if (iVar12 < 1) {
        return false;
      }
      iVar12 = iVar12 + -1;
      UVar10 = UnityEngine_Random__get_insideUnitCircle();
      fStackX_1c = UVar10.fields.y;
      fVar15 = UVar10.fields.x;
      dVar14 = (double)(fStackX_1c * fStackX_1c + fVar15 * fVar15);
      if (dVar14 < 0.0) {
        dVar14 = (double)FUN_1804e2a60(SUB84(dVar14,0));
      }
      else {
        dVar14 = SQRT(dVar14);
      }
      fVar13 = (float)dVar14;
      if (1e-05 < fVar13) {
        fVar15 = fVar15 / fVar13;
        fStackX_1c = fStackX_1c / fVar13;
      }
      else {
        fVar15 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
        fStackX_1c = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
      }
      fVar13 = UnityEngine_Random__Range(fStack_128,fStack_124);
      UStack_118.fields.x = fVar15 * fVar13 + currentPosition.fields.x;
      UStack_118.fields.y = fStackX_1c * fVar13 + fVar2;
      if (iVar12 < 1) {
        fVar15 = 4.0;
      }
      else {
        fVar15 = 1.0;
      }
      UStack_118.fields.z = -0.16636774;
      bVar5 = UnityEngine_AI_NavMesh__SamplePosition
                        (&UStack_118,aUStack_f8,fVar15,-1);
      uVar4 = aUStack_f8[0].fields.m_Position.fields._0_8_;
    } while (!bVar5);
    fVar15 = aUStack_f8[0].fields.m_Position.fields.x;
    fVar13 = aUStack_f8[0].fields.m_Position.fields.y;
    if (ensureItStaysInSameRegion) {
      __this = (World_MapGeneration_MapGenerator_o *)
               Singleton_get_Instance(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
      if (__this == (World_MapGeneration_MapGenerator_o *)0x0) goto LAB_180602099;
      UStack_108.fields.x = fVar15;
      UStack_108.fields.y = fVar13;
      UStack_108.fields.z = 0.0;
      WVar11 = World_MapGeneration_MapGenerator__GetRegionIdFromWorldPos
                         (__this,&UStack_108);
      if ((WVar11.fields.X != WVar9.fields.X) || ((float)WVar11.fields.Y != fVar3))
      goto LAB_180601e50;
    }
    if ((OnCheckIsValidPosCallback == (System_Func_Vector2__bool__o *)0x0) ||
       (cVar6 = (*(code *)(OnCheckIsValidPosCallback->fields).super.super.invoke_impl)
                          ((OnCheckIsValidPosCallback->fields).super.super.method_code,uVar4),
       cVar6 != '\0')) {
      (dropPoint->fields).x = fVar15;
      (dropPoint->fields).y = fVar13;
      return true;
    }
  } while( true );
}


// RVA 0x6004a0


World_Items_BasicFood_o *
World_Items_FoodSpawningHelpers__CreateBasicFood
          (UnityEngine_Vector2_o worldPos,int32_t foodType,int32_t rarity,MethodInfo *method)

{
  SpawningPoolManager_o *__this;
  System_Lazy_Transform__o *__this_00;
  code *pcVar1;
  World_Items_ItemMappings_o *__this_01;
  World_Items_BasicFood_o *pWVar2;
  longlong lVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_Rect_o *pUVar5;
  World_MapGeneration_Regions_Region_o *pWVar6;
  UnityEngine_Vector2_Fields UStack_48;
  UnityEngine_Vector2_Fields UStack_40;
  UnityEngine_Rect_o aUStack_38 [3];
  
  __this_01 = World_Items_ItemMappings__get_Instance();
  if (__this_01 != (World_Items_ItemMappings_o *)0x0) {
    pWVar2 = World_Items_ItemMappings__GetBasicFoodPrefab
                       (__this_01,foodType,rarity);
    lVar3 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    __this = (SpawningPoolManager_o *)**(undefined8 **)(lVar3 + 0xb8);
    if (*(int *)&(World_Items_FoodSpawningHelpers_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_Items_FoodSpawningHelpers_TypeInfo);
    }
    __this_00 = World_Items_FoodSpawningHelpers_TypeInfo->static_fields->_foodParent;
    if (__this_00 != (System_Lazy_Transform__o *)0x0) {
      pUVar4 = (UnityEngine_Transform_o *)
               System_Lazy<object>__get_Value
                         ((System_Lazy_T__o *)__this_00,_Method_System_Lazy<Transform>_get_Value__);
      if (__this != (SpawningPoolManager_o *)0x0) {
        UStack_48.x = 0.0;
        UStack_48.y = 0.0;
        UStack_40.x = 0.0;
        UStack_40.y = 0.0;
        pWVar2 = (World_Items_BasicFood_o *)
                 SpawningPoolManager__GetInstance<object>
                           (__this,(Il2CppObject *)pWVar2,pUVar4,
                            (System_Nullable_Vector3__o *)&UStack_48,
                            _Method_SpawningPoolManager_GetInstance<BasicFood>__);
        if (pWVar2 != (World_Items_BasicFood_o *)0x0) {
          pUVar4 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)pWVar2);
          UStack_48 = *(UnityEngine_Vector2_Fields *)
                       Unity_Mathematics_quaternion_TypeInfo->static_fields;
          UStack_40 = ((UnityEngine_Vector2_Fields *)
                      Unity_Mathematics_quaternion_TypeInfo->static_fields)[1];
          pUVar5 = World_Stats_StatChangedResult__ToStatIncreaseInfo
                             (aUStack_38,(BezierSolution_BezierPoint_ExtraData_o *)&UStack_48);
          if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
            UStack_48.x = (pUVar5->fields).m_XMin;
            UStack_48.y = (pUVar5->fields).m_YMin;
            UStack_40.x = (pUVar5->fields).m_Width;
            UStack_40.y = (pUVar5->fields).m_Height;
            UnityEngine_Transform__set_rotation
                      (pUVar4,(UnityEngine_Quaternion_o *)&UStack_48);
            UStack_40 = (UnityEngine_Vector2_Fields)((ulonglong)UStack_40 & 0xffffffff00000000);
            UStack_48 = worldPos.fields;
            UnityEngine_Transform__set_position
                      (pUVar4,(UnityEngine_Vector3_o *)&UStack_48);
            lVar3 = *(longlong *)
                     (_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
            if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
              lVar3 = FUN_18044d630(lVar3);
            }
            lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
            if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
              lVar3 = FUN_18044d630(lVar3);
            }
            if ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar3 + 0xb8) !=
                (World_MapGeneration_MapGenerator_o *)0x0) {
              UStack_40 = (UnityEngine_Vector2_Fields)((ulonglong)UStack_40 & 0xffffffff00000000);
              UStack_48 = worldPos.fields;
              pWVar6 = World_MapGeneration_MapGenerator__GetRegionFromWorldPos
                                 ((World_MapGeneration_MapGenerator_o *)
                                  **(undefined8 **)(lVar3 + 0xb8),
                                  (UnityEngine_Vector3_o *)&UStack_48,false);
              (*(pWVar2->klass->vtable)._25_Initialize.methodPtr)
                        (pWVar2,pWVar6,(pWVar2->klass->vtable)._25_Initialize.method);
              return pWVar2;
            }
          }
        }
      }
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pWVar2 = (World_Items_BasicFood_o *)(*pcVar1)();
  return pWVar2;
}


// RVA 0x6009e0


World_Items_HpFood_o *
World_Items_FoodSpawningHelpers__CreateHpFood
          (UnityEngine_Vector2_o worldPos,int32_t foodType,MethodInfo *method)

{
  SpawningPoolManager_o *__this;
  System_Lazy_Transform__o *__this_00;
  code *pcVar1;
  World_Items_ItemMappings_o *__this_01;
  World_Items_HpFood_o *pWVar2;
  longlong lVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_Rect_o *pUVar5;
  World_MapGeneration_Regions_Region_o *pWVar6;
  UnityEngine_Vector2_Fields UStack_48;
  UnityEngine_Vector2_Fields UStack_40;
  UnityEngine_Rect_o aUStack_38 [3];
  
  __this_01 = World_Items_ItemMappings__get_Instance();
  if (__this_01 != (World_Items_ItemMappings_o *)0x0) {
    pWVar2 = World_Items_ItemMappings__GetHpFoodPrefab(__this_01,foodType);
    lVar3 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    __this = (SpawningPoolManager_o *)**(undefined8 **)(lVar3 + 0xb8);
    if (*(int *)&(World_Items_FoodSpawningHelpers_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_Items_FoodSpawningHelpers_TypeInfo);
    }
    __this_00 = World_Items_FoodSpawningHelpers_TypeInfo->static_fields->_foodParent;
    if (__this_00 != (System_Lazy_Transform__o *)0x0) {
      pUVar4 = (UnityEngine_Transform_o *)
               System_Lazy<object>__get_Value
                         ((System_Lazy_T__o *)__this_00,_Method_System_Lazy<Transform>_get_Value__);
      if (__this != (SpawningPoolManager_o *)0x0) {
        UStack_48.x = 0.0;
        UStack_48.y = 0.0;
        UStack_40.x = 0.0;
        UStack_40.y = 0.0;
        pWVar2 = (World_Items_HpFood_o *)
                 SpawningPoolManager__GetInstance<object>
                           (__this,(Il2CppObject *)pWVar2,pUVar4,
                            (System_Nullable_Vector3__o *)&UStack_48,
                            _Method_SpawningPoolManager_GetInstance<HpFood>__);
        if (pWVar2 != (World_Items_HpFood_o *)0x0) {
          pUVar4 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)pWVar2);
          UStack_48 = *(UnityEngine_Vector2_Fields *)
                       Unity_Mathematics_quaternion_TypeInfo->static_fields;
          UStack_40 = ((UnityEngine_Vector2_Fields *)
                      Unity_Mathematics_quaternion_TypeInfo->static_fields)[1];
          pUVar5 = World_Stats_StatChangedResult__ToStatIncreaseInfo
                             (aUStack_38,(BezierSolution_BezierPoint_ExtraData_o *)&UStack_48);
          if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
            UStack_48.x = (pUVar5->fields).m_XMin;
            UStack_48.y = (pUVar5->fields).m_YMin;
            UStack_40.x = (pUVar5->fields).m_Width;
            UStack_40.y = (pUVar5->fields).m_Height;
            UnityEngine_Transform__set_rotation
                      (pUVar4,(UnityEngine_Quaternion_o *)&UStack_48);
            UStack_40 = (UnityEngine_Vector2_Fields)((ulonglong)UStack_40 & 0xffffffff00000000);
            UStack_48 = worldPos.fields;
            UnityEngine_Transform__set_position
                      (pUVar4,(UnityEngine_Vector3_o *)&UStack_48);
            lVar3 = *(longlong *)
                     (_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
            if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
              lVar3 = FUN_18044d630(lVar3);
            }
            lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
            if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
              lVar3 = FUN_18044d630(lVar3);
            }
            if ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar3 + 0xb8) !=
                (World_MapGeneration_MapGenerator_o *)0x0) {
              UStack_40 = (UnityEngine_Vector2_Fields)((ulonglong)UStack_40 & 0xffffffff00000000);
              UStack_48 = worldPos.fields;
              pWVar6 = World_MapGeneration_MapGenerator__GetRegionFromWorldPos
                                 ((World_MapGeneration_MapGenerator_o *)
                                  **(undefined8 **)(lVar3 + 0xb8),
                                  (UnityEngine_Vector3_o *)&UStack_48,false);
              (*(pWVar2->klass->vtable)._25_Initialize.methodPtr)
                        (pWVar2,pWVar6,(pWVar2->klass->vtable)._25_Initialize.method);
              return pWVar2;
            }
          }
        }
      }
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pWVar2 = (World_Items_HpFood_o *)(*pcVar1)();
  return pWVar2;
}


// RVA 0x600c70


World_Mushrooms_EdibleMushroom_o *
World_Items_FoodSpawningHelpers__CreateMushroom
          (int32_t mushroomVariant,UnityEngine_Vector2_o targetWorldPos,MethodInfo *method)

{
  SpawningPoolManager_o *__this;
  World_MapGeneration_MapGenerator_o *__this_00;
  code *pcVar1;
  bool bVar2;
  World_MapGeneration_MapElements_MapElementsMappings_o *__this_01;
  longlong lVar3;
  World_Mushrooms_EdibleMushroom_o *pWVar4;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector2_Fields *pUVar5;
  World_MapGeneration_Regions_Region_o *__this_03;
  Il2CppObject *arg0;
  Il2CppObject *arg1;
  System_String_o *message;
  int32_t aiStackX_8 [4];
  World_Mushrooms_EdibleMushroom_o *pWStackX_20;
  UnityEngine_Vector2_Fields UStack_48;
  float fStack_40;
  System_Nullable_Vector3__Fields SStack_38;
  System_Nullable_Vector3__Fields aSStack_28 [2];
  
  pWStackX_20 = (World_Mushrooms_EdibleMushroom_o *)0x0;
  __this_01 = World_MapGeneration_MapElements_MapElementsMappings__get_Instance();
  if (__this_01 != (World_MapGeneration_MapElements_MapElementsMappings_o *)0x0) {
    bVar2 = World_MapGeneration_MapElements_MapElementsMappings__TryGetMushroomPrefab
                      (__this_01,mushroomVariant,&pWStackX_20);
    UStack_48 = targetWorldPos.fields;
    if (!bVar2) {
      aiStackX_8[0] = mushroomVariant;
      arg0 = (Il2CppObject *)
             func_0x00018044ede0(World_Mushrooms_EMushroomVariant_TypeInfo,aiStackX_8);
      arg1 = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Vector2_TypeInfo,&UStack_48);
      message = System_String__Format
                          (_Str__FoodSpawningHelpers__Unable_to_spawn__0__at__1__due_to_no_v,arg0,
                           arg1);
      UnityEngine_Debug__LogError((Il2CppObject *)message);
      return (World_Mushrooms_EdibleMushroom_o *)0x0;
    }
    lVar3 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    pWVar4 = pWStackX_20;
    __this = (SpawningPoolManager_o *)**(undefined8 **)(lVar3 + 0xb8);
    fStack_40 = 0.0;
    aSStack_28[0].hasValue = false;
    aSStack_28[0]._1_3_ = 0;
    aSStack_28[0].value.fields.x = 0.0;
    aSStack_28[0].value.fields.y = 0.0;
    aSStack_28[0].value.fields.z = 0.0;
    System_Nullable<DropletAttackMoment_Aquaconda>___ctor
              ((System_Nullable_Vector3__o *)aSStack_28,(UnityEngine_Vector3_o *)&UStack_48,
               _Method_System_Nullable<Vector3>__ctor__);
    if (__this != (SpawningPoolManager_o *)0x0) {
      SStack_38.hasValue = aSStack_28[0].hasValue;
      SStack_38._1_3_ = aSStack_28[0]._1_3_;
      SStack_38.value.fields.x = aSStack_28[0].value.fields.x;
      SStack_38.value.fields.y = aSStack_28[0].value.fields.y;
      SStack_38.value.fields.z = aSStack_28[0].value.fields.z;
      pWVar4 = (World_Mushrooms_EdibleMushroom_o *)
               SpawningPoolManager__GetInstance<object>
                         (__this,(Il2CppObject *)pWVar4,(UnityEngine_Transform_o *)0x0,
                          (System_Nullable_Vector3__o *)&SStack_38,
                          _Method_SpawningPoolManager_GetInstance<EdibleMushroom>__);
      lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_18044d630(lVar3);
      }
      lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_18044d630(lVar3);
      }
      if (pWVar4 != (World_Mushrooms_EdibleMushroom_o *)0x0) {
        __this_00 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar3 + 0xb8);
        __this_02 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pWVar4);
        if (__this_02 != (UnityEngine_Transform_o *)0x0) {
          pUVar5 = (UnityEngine_Vector2_Fields *)
                   UnityEngine_Transform__get_position
                             ((UnityEngine_Vector3_o *)&SStack_38,__this_02);
          if (__this_00 != (World_MapGeneration_MapGenerator_o *)0x0) {
            UStack_48 = *pUVar5;
            fStack_40 = pUVar5[1].x;
            __this_03 = World_MapGeneration_MapGenerator__GetRegionFromWorldPos
                                  (__this_00,(UnityEngine_Vector3_o *)&UStack_48,false);
            if (__this_03 != (World_MapGeneration_Regions_Region_o *)0x0) {
              World_MapGeneration_Regions_Region__AssociateMapElementToRegion
                        (__this_03,(World_MapGeneration_IMapElement_o *)pWVar4);
              return pWVar4;
            }
          }
        }
      }
    }
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    pWVar4 = (World_Mushrooms_EdibleMushroom_o *)(*pcVar1)();
    return pWVar4;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pWVar4 = (World_Mushrooms_EdibleMushroom_o *)(*pcVar1)();
  return pWVar4;
}


// RVA 0x6020a0


void World_Items_FoodSpawningHelpers___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_Collections_Generic_List_KeyValuePair_ERarity__float___o *__this;
  System_Collections_Generic_List_KeyValuePair_ERarity__float___o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  World_Items_FoodSpawningHelpers_TypeInfo->static_fields->_numUnsuccesfulHpSpawns = 0;
  __this = (System_Collections_Generic_List_KeyValuePair_ERarity__float___o *)
           func_0x00018044fd60(
                              System_Collections_Generic_List<KeyValuePair<ERarity__float>>_TypeInfo
                              );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this,
             _Method_System_Collections_Generic_List<KeyValuePair<ERarity__float>>__ctor__);
  World_Items_FoodSpawningHelpers_TypeInfo->static_fields->_reusabeFoodRarityList = __this;
  ppSVar3 = &World_Items_FoodSpawningHelpers_TypeInfo->static_fields->_reusabeFoodRarityList;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


