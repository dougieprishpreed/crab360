// RVA 0x5ff550


int32_t World_Items_FoodDropChancesData__get_NumFoodItemsToDrop
                  (World_Items_FoodDropChancesData_o *__this,MethodInfo *method)

{
  IntToIntDictionary_o *weightedChances;
  SeededRandom_PureRandom_NonSeeded_o *randomProvider;
  longlong lVar1;
  int32_t iVar2;
  int32_t aiStackX_8 [4];
  
  weightedChances = this->_howMuchFoodToDropWeights;
  if (*(int *)&(Helpers_ChanceHelpers_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Helpers_ChanceHelpers_TypeInfo);
  }
  lVar1 = _Method_Helpers_ChanceHelpers_PickFromIntWeightedChances_MemAllocs<int>__;
  randomProvider = Helpers_ChanceHelpers_TypeInfo->static_fields->PureRandom;
  if (*(longlong *)
       (_Method_Helpers_ChanceHelpers_PickFromIntWeightedChances_MemAllocs<int>__ + 0x38) == 0) {
    il2cpp_init_metadata(&Helpers_ChanceHelpers_TypeInfo);
    if (*(longlong *)(lVar1 + 0x38) == 0) {
      FUN_18044d6b0(lVar1);
    }
  }
  aiStackX_8[0] = 0;
  iVar2 = Helpers_ChanceHelpers__PickFromIntWeightedChances_MemAllocs<int>
                    ((System_Collections_Generic_IEnumerable_KeyValuePair_TData__int___o *)
                     weightedChances,(SeededRandom_IRandomIntProvider_o *)randomProvider,aiStackX_8,
                     *(MethodInfo_A32FB0 **)(*(longlong *)(lVar1 + 0x38) + 8));
  return iVar2;
}


// RVA 0x5ff5d0


int32_t World_Items_FoodDropChancesData__get_NumMutagenToDrop
                  (World_Items_FoodDropChancesData_o *__this,MethodInfo *method)

{
  IntToIntDictionary_o *weightedChances;
  SeededRandom_PureRandom_NonSeeded_o *randomProvider;
  longlong lVar1;
  int32_t iVar2;
  int32_t aiStackX_8 [4];
  
  weightedChances = this->_howManyMutagenToDropWeights;
  if (*(int *)&(Helpers_ChanceHelpers_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Helpers_ChanceHelpers_TypeInfo);
  }
  lVar1 = _Method_Helpers_ChanceHelpers_PickFromIntWeightedChances_MemAllocs<int>__;
  randomProvider = Helpers_ChanceHelpers_TypeInfo->static_fields->PureRandom;
  if (*(longlong *)
       (_Method_Helpers_ChanceHelpers_PickFromIntWeightedChances_MemAllocs<int>__ + 0x38) == 0) {
    il2cpp_init_metadata(&Helpers_ChanceHelpers_TypeInfo);
    if (*(longlong *)(lVar1 + 0x38) == 0) {
      FUN_18044d6b0(lVar1);
    }
  }
  aiStackX_8[0] = 0;
  iVar2 = Helpers_ChanceHelpers__PickFromIntWeightedChances_MemAllocs<int>
                    ((System_Collections_Generic_IEnumerable_KeyValuePair_TData__int___o *)
                     weightedChances,(SeededRandom_IRandomIntProvider_o *)randomProvider,aiStackX_8,
                     *(MethodInfo_A32FB0 **)(*(longlong *)(lVar1 + 0x38) + 8));
  return iVar2;
}


// RVA 0x5ff0a0


void World_Items_FoodDropChancesData__PopulateRarityDropChances
               (World_Items_FoodDropChancesData_o *__this,
               System_Collections_Generic_List_KeyValuePair_ERarity__float___o *listToPopulate,
               MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  int rarity;
  World_Characters_PlayerCharacter_o *pWVar3;
  World_Items_FoodDropChancesData_FoodRarityDropDataRarityMapping_o *__this_00;
  World_Items_FoodDataRarityMappings_o *__this_01;
  code *pcVar4;
  longlong *plVar5;
  char cVar6;
  int iVar7;
  longlong lVar8;
  General_RarityMapping_float__o *__this_02;
  System_Collections_Generic_IEnumerable_KeyValuePair_ERarity__T___o *pSVar9;
  undefined8 *puVar10;
  int *piVar11;
  World_WorldStats_o *pWVar12;
  ushort uVar13;
  float fVar15;
  longlong *aplStackX_10 [2];
  undefined8 uStackX_20;
  undefined8 auStack_88 [2];
  undefined8 uStack_78;
  longlong **pplStack_70;
  undefined1 auStack_68 [16];
  World_Items_FoodData_o aWStack_58 [2];
  ulonglong uVar14;
  
  if (DAT_184bdde4b == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    il2cpp_init_metadata(&System_IDisposable_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerable<KeyValuePair<ERarity__FoodRarityDropData>>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerator<KeyValuePair<ERarity__FoodRarityDropData>>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_IEnumerator_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<ERarity__float>__ctor__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<ERarity__FoodRarityDropData>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<ERarity__FoodRarityDropData>_get_Value__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<ERarity__float>>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<ERarity__float>>_Clear__);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_General_RarityMapping<FoodRarityDropData>_GetEnumerableItems__);
    il2cpp_init_metadata(&Method_General_RarityMapping<float>_GetForRarity__);
    il2cpp_init_metadata(&Method_General_RarityMapping<FoodData>_GetForRarity__);
    DAT_184bdde4b = '\x01';
  }
  aplStackX_10[0] = (longlong *)0x0;
  if (listToPopulate != (System_Collections_Generic_List_KeyValuePair_ERarity__float___o *)0x0) {
    piVar1 = &(listToPopulate->fields)._version;
    *piVar1 = *piVar1 + 1;
    (listToPopulate->fields)._size = 0;
    lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar8 + 0xb8) !=
        (World_TimeManagement_TimeManager_o *)0x0) {
      __this_02 = World_TimeManagement_TimeManager__GetCurrentFoodRarityDropWeights
                            ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar8 + 0xb8));
      pWVar3 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
      if (pWVar3 != (World_Characters_PlayerCharacter_o *)0x0) {
        iVar7 = (*(pWVar3->klass->vtable)._106_get_EvolutionLevel.methodPtr)
                          (pWVar3,(pWVar3->klass->vtable)._106_get_EvolutionLevel.method);
        __this_00 = this->_foodRarityDropMappings;
        if (__this_00 != (World_Items_FoodDropChancesData_FoodRarityDropDataRarityMapping_o *)0x0) {
          pSVar9 = General_RarityMapping<Color>__GetEnumerableItems
                             ((General_RarityMapping_T__o *)__this_00,
                              _Method_General_RarityMapping<FoodRarityDropData>_GetEnumerableItems__
                             );
          if (pSVar9 != (System_Collections_Generic_IEnumerable_KeyValuePair_ERarity__T___o *)0x0) {
            aplStackX_10[0] =
                 (longlong *)
                 FUN_180003600(0,
                               System_Collections_Generic_IEnumerable<KeyValuePair<ERarity__FoodRarityDropData>>_TypeInfo
                               ,pSVar9);
            uStack_78 = 0;
            pplStack_70 = aplStackX_10;
LAB_1805ff2b0:
            if (aplStackX_10[0] != (longlong *)0x0) {
              cVar6 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
              plVar5 = aplStackX_10[0];
              if (cVar6 == '\0') {
                FUN_1805a2aa0(&pplStack_70);
                return;
              }
              if (aplStackX_10[0] != (longlong *)0x0) goto code_r0x0001805ff2e8;
              goto LAB_1805ff49e;
            }
LAB_1805ff4a3:
            FUN_18044fdc0();
            FUN_18044bb50();
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
code_r0x0001805ff2e8:
  lVar8 = *aplStackX_10[0];
  if (*(ushort *)(lVar8 + 0x12e) != 0) {
    uVar14 = 0;
    do {
      if (*(System_Collections_Generic_IEnumerator_KeyValuePair_ERarity__FoodRarityDropData___c **)
           (*(longlong *)(lVar8 + 0xb0) + uVar14 * 0x10) ==
          System_Collections_Generic_IEnumerator<KeyValuePair<ERarity__FoodRarityDropData>>_TypeInfo
         ) {
        puVar10 = (undefined8 *)
                  ((longlong)*(int *)(*(longlong *)(lVar8 + 0xb0) + 8 + uVar14 * 0x10) * 0x10 +
                   0x138 + lVar8);
        goto LAB_1805ff336;
      }
      uVar13 = (short)uVar14 + 1;
      uVar14 = (ulonglong)uVar13;
    } while (uVar13 < *(ushort *)(lVar8 + 0x12e));
  }
  puVar10 = (undefined8 *)
            FUN_18044cf50(aplStackX_10[0],
                          System_Collections_Generic_IEnumerator<KeyValuePair<ERarity__FoodRarityDropData>>_TypeInfo
                          ,0);
LAB_1805ff336:
  piVar11 = (int *)(*(code *)*puVar10)(auStack_68,plVar5,puVar10[1]);
  rarity = *piVar11;
  if (rarity != 4) {
    lVar8 = *(longlong *)(piVar11 + 2);
    pWVar12 = World_WorldStats__get_Instance();
    if (pWVar12 != (World_WorldStats_o *)0x0) {
      __this_01 = (pWVar12->fields)._foodDataRarityMappings;
      if (__this_01 != (World_Items_FoodDataRarityMappings_o *)0x0) {
        General_RarityMapping<FoodData>__GetForRarity
                  (aWStack_58,(General_RarityMapping_FoodData__o *)__this_01,rarity,
                   _Method_General_RarityMapping<FoodData>_GetForRarity__);
        if (iVar7 < aWStack_58[0].fields.MinEvolutionLevelBeforeSpawning) {
          auStack_88[0] = 0;
          System_ValueTuple<int__float>___ctor
                    ((MoreMountains_TopDownEngine_MMCinemachineBrainEvent_o)auStack_88,rarity,0.0,
                     _Method_System_Collections_Generic_KeyValuePair<ERarity__float>__ctor__);
          FUN_180004de0(listToPopulate,auStack_88[0],
                        _Method_System_Collections_Generic_List<KeyValuePair<ERarity__float>>_Add__)
          ;
          goto LAB_1805ff2b0;
        }
        if (lVar8 != 0) {
          if (__this_02 != (General_RarityMapping_float__o *)0x0) {
            fVar2 = *(float *)(lVar8 + 0x10);
            fVar15 = General_RarityMapping<float>__GetForRarity
                               (__this_02,rarity,_Method_General_RarityMapping<float>_GetForRarity__
                               );
            uStackX_20 = 0;
            System_ValueTuple<int__float>___ctor
                      ((MoreMountains_TopDownEngine_MMCinemachineBrainEvent_o)&uStackX_20,rarity,
                       fVar15 * fVar2,
                       _Method_System_Collections_Generic_KeyValuePair<ERarity__float>__ctor__);
            FUN_180004de0(listToPopulate,uStackX_20,
                          _Method_System_Collections_Generic_List<KeyValuePair<ERarity__float>>_Add__
                         );
            goto LAB_1805ff2b0;
          }
          FUN_18044fdc0();
        }
        FUN_18044fdc0();
      }
      FUN_18044fdc0();
    }
    FUN_18044fdc0();
LAB_1805ff49e:
    FUN_18044fdc0();
    goto LAB_1805ff4a3;
  }
  goto LAB_1805ff2b0;
}


// RVA 0x5ff4c0


void World_Items_FoodDropChancesData___ctor
               (World_Items_FoodDropChancesData_o *__this,MethodInfo *method)

{
  IntToIntDictionary_o *pIVar1;
  MethodInfo *in_R8;
  
  pIVar1 = (IntToIntDictionary_o *)func_0x00018044fd60(IntToIntDictionary_TypeInfo);
  IntToIntDictionary___ctor(pIVar1);
  this->_howMuchFoodToDropWeights = pIVar1;
  func_0x00018044ee10(&this->_howMuchFoodToDropWeights);
  pIVar1 = (IntToIntDictionary_o *)func_0x00018044fd60(IntToIntDictionary_TypeInfo);
  IntToIntDictionary___ctor(pIVar1);
  this->_howManyMutagenToDropWeights = pIVar1;
  func_0x00018044ee10(&this->_howManyMutagenToDropWeights);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


