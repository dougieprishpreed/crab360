// RVA 0x683760


bool World_Evolutions_Abilities_Passive_Pollinator_EvoAbility_<DoTriggerNextBonus>d__13__MoveNext
               (World_Evolutions_Abilities_Passive_Pollinator_EvoAbility__DoTriggerNextBonus_d__13_o
                *__this,MethodInfo *method)

{
  byte bVar1;
  int32_t affinity;
  World_Evolutions_Abilities_Passive_Pollinator_EvoAbility_o *__this_00;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_01;
  Il2CppClass *pIVar2;
  void *pvVar3;
  UnityEngine_Transform_o *pUVar4;
  EvolutionHandler_o *pEVar5;
  World_Characters_IStatCharacter_o *pWVar6;
  System_Text_StringBuilder_o *pSVar7;
  World_Characters_IStatCharacter_c *pWVar8;
  Il2CppRuntimeInterfaceOffsetPair *pIVar9;
  AK_Wwise_Event_o *pAVar10;
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *__this_02;
  code *pcVar11;
  ushort uVar22;
  char cVar12;
  bool bVar13;
  undefined1 uVar14;
  World_Evolutions_Abilities_Attacks_IntDataWrapper_o WVar15;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar16;
  int iVar17;
  UnityEngine_WaitForSeconds_o *__this_03;
  World_WorldStats_o *pWVar18;
  System_Collections_Generic_List_T__o *container;
  undefined8 *puVar19;
  Unity_Properties_IIndexedCollectionPropertyBagEnumerator_TContainer__o *impl;
  World_Stats_PlayerStats_o *__this_04;
  MoreMountains_InventoryEngine_Inventory_o *__this_05;
  Il2CppObject *pIVar20;
  World_Stats_AEntityStats_o *entityStats;
  System_String_o *text;
  VirtualInvokeData *pVVar21;
  MoreMountains_TopDownEngine_GenericFloatingTextInfo_o *__this_06;
  UnityEngine_GameObject_o *gameObject;
  ushort uVar23;
  Helpers_ChanceHelpers_StaticFields *pHVar24;
  int iVar25;
  float extraout_XMM0_Da;
  float fVar26;
  float afStackX_8 [2];
  Unity_Properties_IndexedCollectionPropertyBagEnumerable_TContainer__o UStack_98;
  World_Stats_StatIncreaseInfo_Fields WStack_88;
  undefined1 auStack_78 [80];
  
  if (cRam0000000184bde319 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Pollinator_EvoAbilityData>_GetValueForCurrentLevel<IntDataWrapper__IntDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Pollinator_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Pollinator_EvoAbilityData>_get_CharacterGameObject__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Pollinator_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    il2cpp_init_metadata(&Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<BonusStatBoost>__);
    il2cpp_init_metadata(&Helpers_ChanceHelpers_TypeInfo);
    il2cpp_init_metadata(&Method_ContainerExtensions_EnsureCapacity<KeyValuePair<BonusStatBoost__float>>__)
    ;
    il2cpp_init_metadata(&World_Evolutions_EvolutionChoiceHelper_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<BonusStatBoost>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<BonusStatBoost>_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<BonusStatBoost__float>__ctor__);
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Get<KeyValuePair<BonusStatBoost__float>>__);
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Return<KeyValuePair<BonusStatBoost__float>>__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<BonusStatBoost__float>>_Add__
                 );
    il2cpp_init_metadata(&GameSettings_Settings_TypeInfo);
    il2cpp_init_metadata(&World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_WaitForSeconds_TypeInfo);
    cRam0000000184bde319 = '\x01';
  }
  iVar17 = this->__1__state;
  afStackX_8[0] = 0.0;
  WStack_88.StatToAffect = 0;
  WStack_88.StatValueType = 0;
  WStack_88.DeltaFlatValue = 0.0;
  WStack_88.DeltaPercentageValue = 0.0;
  if (iVar17 == 0) {
    this->__1__state = -1;
    __this_03 = (UnityEngine_WaitForSeconds_o *)
                func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
    World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(__this_03,0.5);
    this->__2__current = (Il2CppObject *)__this_03;
    func_0x00018044ee10(&this->__2__current,__this_03);
    bVar13 = true;
    this->__1__state = 1;
  }
  else {
    if (iVar17 == 1) {
      __this_00 = this->__4__this;
      this->__1__state = -1;
      if ((__this_00 == (World_Evolutions_Abilities_Passive_Pollinator_EvoAbility_o *)0x0) ||
         (pIVar20 = (__this_00->fields).super.super._evolutionAbilityData,
         pIVar20 == (Il2CppObject *)0x0)) {
code_r0x000180683f31:
        /*NullRef*/ THROW();
        return (bool)uVar14;
      }
      WVar15 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<IntDataWrapper__object>
                         ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this_00,
                          (System_Object_array *)pIVar20[2].monitor,
                          (World_Evolutions_Abilities_Attacks_IntDataWrapper_o)0x0,
                          (System_Nullable_ERarity__o)0x0,
                          _Method_World_Evolutions_Abilities_AEvolutionAbility<Pollinator_EvoAbilityData>_GetValueForCurrentLevel<IntDataWrapper__IntDataRarityMappings>__
                         );
      pIVar20 = (__this_00->fields).super.super._evolutionAbilityData;
      (__this_00->fields)._numPoisRemainingToTriggerNextBonus = (int32_t)WVar15.fields.Value;
      if (pIVar20 == (Il2CppObject *)0x0) goto code_r0x000180683f31;
      WVar16 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                         ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this_00,
                          (System_Object_array *)pIVar20[2].klass,
                          (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                          (System_Nullable_ERarity__o)0x0,
                          _Method_World_Evolutions_Abilities_AEvolutionAbility<Pollinator_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                         );
      pWVar18 = World_WorldStats__get_Instance();
      if ((pWVar18 == (World_WorldStats_o *)0x0) ||
         (__this_01 = (pWVar18->fields).VegetationSpawningPercentageIncrease,
         __this_01 == (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0))
      goto code_r0x000180683f31;
      World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                (__this_01,(float)WVar16.fields.Value + (__this_01->fields)._currentPercentageValue);
      pIVar20 = (__this_00->fields).super.super._evolutionAbilityData;
      if ((pIVar20 == (Il2CppObject *)0x0) ||
         (pIVar2 = pIVar20[3].klass, pIVar2 == (Il2CppClass *)0x0)) goto code_r0x000180683f31;
      iVar17 = FUN_180003600(0,
                             System_Collections_Generic_IReadOnlyCollection<BonusStatBoost>_TypeInfo
                             ,pIVar2);
      container = HashSetBasedSpawningPool__Get<GridCellId>
                            (
                            _Method_ListBasedSpawningPool_Get<KeyValuePair<BonusStatBoost__float>>__
                            );
      ContainerExtensions__EnsureCapacity<KeyValuePair<Int32Enum__float>>
                (container,iVar17,
                 _Method_ContainerExtensions_EnsureCapacity<KeyValuePair<BonusStatBoost__float>>__);
      iVar25 = 0;
      if (0 < iVar17) {
        do {
          pvVar3 = (pIVar2->_1).image;
          if (*(ushort *)((longlong)pvVar3 + 0x12e) != 0) {
            uVar22 = 0;
            do {
              if (*(System_Collections_Generic_IReadOnlyList_BonusStatBoost__c **)
                   (*(longlong *)((longlong)pvVar3 + 0xb0) + (ulonglong)uVar22 * 0x10) ==
                  System_Collections_Generic_IReadOnlyList<BonusStatBoost>_TypeInfo) {
                puVar19 = (undefined8 *)
                          ((longlong)
                           *(int *)(*(longlong *)((longlong)pvVar3 + 0xb0) + 8 +
                                   (ulonglong)uVar22 * 0x10) * 0x10 + 0x138 + (longlong)pvVar3);
                goto code_r0x000180683a96;
              }
              uVar22 = uVar22 + 1;
            } while (uVar22 < *(ushort *)((longlong)pvVar3 + 0x12e));
          }
          puVar19 = (undefined8 *)
                    FUN_18044cf50(pIVar2,
                                  System_Collections_Generic_IReadOnlyList<BonusStatBoost>_TypeInfo,
                                  0);
code_r0x000180683a96:
          impl = (Unity_Properties_IIndexedCollectionPropertyBagEnumerator_TContainer__o *)
                 (*(code *)*puVar19)(pIVar2,iVar25);
          if (impl == (Unity_Properties_IIndexedCollectionPropertyBagEnumerator_TContainer__o *)0x0)
          goto code_r0x000180683f31;
          if (*(int *)((longlong)&impl[1].klass + 4) == 0x154) {
            __this_04 = World_Stats_PlayerStats__get_Instance();
            if ((__this_04 == (World_Stats_PlayerStats_o *)0x0) ||
               (__this_05 = (MoreMountains_InventoryEngine_Inventory_o *)
                            World_Stats_AEntityStats__GetStatValue
                                      ((World_Stats_AEntityStats_o *)__this_04,0x154),
               __this_05 == (MoreMountains_InventoryEngine_Inventory_o *)0x0))
            goto code_r0x000180683f31;
            bVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo->_2).
                    naturalAligment;
            if (((__this_05->klass->_2).naturalAligment < bVar1) ||
               (((__this_05->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                 (Il2CppClass *)World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo ||
                (pUVar4 = (__this_05->fields).TargetTransform,
                pUVar4 == (UnityEngine_Transform_o *)0x0)))) goto code_r0x000180683f31;
            fVar26 = *(float *)((longlong)&(pUVar4->fields).super.super.m_CachedPtr + 4);
            World_Stats_StatValueTypes_AStatValue<int>__get_Value
                      (__this_05,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
            if (extraout_XMM0_Da < fVar26) goto code_r0x000180683b41;
          }
          else {
code_r0x000180683b41:
            afStackX_8[0] = 0.0;
            affinity = *(int32_t *)&impl[1].klass;
            World_Evolutions_EvolutionChoiceHelper__ModifyLinkedAffinityRerollChance
                      (affinity,afStackX_8,1.0);
            fVar26 = (afStackX_8[0] / 100.0) * 100.0 + 100.0;
            if (fVar26 <= 0.0) {
              fVar26 = 0.0;
            }
            UStack_98.fields.m_Impl =
                 (Unity_Properties_IIndexedCollectionPropertyBagEnumerator_TContainer__o *)0x0;
            UStack_98.fields.m_Container = (Il2CppObject *)0x0;
            System_ValueTuple<object__float>___ctor
                      (&UStack_98,impl,fVar26,
                       _Method_System_Collections_Generic_KeyValuePair<BonusStatBoost__float>__ctor__
                      );
            if (container == (System_Collections_Generic_List_T__o *)0x0) {
              /*NullRef*/ THROW();
              return (bool)uVar14;
            }
            auStack_78._0_8_ = UStack_98.fields.m_Impl;
            auStack_78._8_8_ = UStack_98.fields.m_Container;
            FUN_180006a90(container,auStack_78);
          }
          iVar25 = iVar25 + 1;
        } while (iVar25 < iVar17);
      }
      if (*(int *)&(Helpers_ChanceHelpers_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(Helpers_ChanceHelpers_TypeInfo);
        pHVar24 = Helpers_ChanceHelpers_TypeInfo->static_fields;
      }
      else {
        pHVar24 = Helpers_ChanceHelpers_TypeInfo->static_fields;
      }
      pIVar20 = Helpers_ChanceHelpers__PickFromFloatWeightedChances<object>
                          ((System_Collections_Generic_IReadOnlyList_KeyValuePair_TData__float___o *
                           )container,(SeededRandom_IRandomFloatProvider_o *)pHVar24->PureRandom,
                           _Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<BonusStatBoost>__
                          );
      pEVar5 = (__this_00->fields).super.super._evolutionHandler;
      if ((pEVar5 == (EvolutionHandler_o *)0x0) ||
         (pWVar6 = (pEVar5->fields)._StatCharacter_k__BackingField,
         pWVar6 == (World_Characters_IStatCharacter_o *)0x0)) goto code_r0x000180683f31;
      entityStats = (World_Stats_AEntityStats_o *)
                    FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo,pWVar6);
      pSVar7 = (__this_00->fields)._stringBuilder;
      if ((pSVar7 == (System_Text_StringBuilder_o *)0x0) ||
         (System_Text_StringBuilder__Clear(pSVar7), pIVar20 == (Il2CppObject *)0x0
         )) goto code_r0x000180683f31;
      WStack_88._0_8_ = *(undefined8 *)((longlong)&pIVar20[1].klass + 4);
      WStack_88._8_8_ = *(undefined8 *)((longlong)&pIVar20[1].monitor + 4);
      World_Stats_StatIncreaseInfo__ApplyToStats
                ((World_Stats_StatChangedResult_o *)auStack_78,
                 (World_Stats_StatIncreaseInfo_o *)&WStack_88,entityStats,
                 (__this_00->fields)._stringBuilder);
      if (0 < GameSettings_Settings_TypeInfo->static_fields->__popupTextLevel) {
        pSVar7 = (__this_00->fields)._stringBuilder;
        if (pSVar7 == (System_Text_StringBuilder_o *)0x0) goto code_r0x000180683f31;
        text = (System_String_o *)(*(pSVar7->klass->vtable)._3_ToString.methodPtr)();
        pSVar7 = (__this_00->fields)._stringBuilder;
        if (pSVar7 == (System_Text_StringBuilder_o *)0x0) goto code_r0x000180683f31;
        System_Text_StringBuilder__Clear(pSVar7);
        pWVar8 = pWVar6->klass;
        uVar23 = 0;
        uVar22._0_1_ = (pWVar8->_2).rank;
        uVar22._1_1_ = (pWVar8->_2).minimumAlignment;
        if (uVar22 != 0) {
          pIVar9 = (pWVar8->_1).interfaceOffsets;
          do {
            if (pIVar9[uVar23].interfaceType ==
                (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo) {
              pVVar21 = pWVar8->vtable + (pIVar9[uVar23].offset + 0x1e);
              goto code_r0x000180683da9;
            }
            uVar23 = uVar23 + 1;
          } while (uVar23 < uVar22);
        }
        pVVar21 = (VirtualInvokeData *)
                  FUN_18044cf50(pWVar6,World_Characters_IStatCharacter_TypeInfo,0x1e);
code_r0x000180683da9:
        __this_06 = (MoreMountains_TopDownEngine_GenericFloatingTextInfo_o *)
                    (*pVVar21->methodPtr)(pWVar6,pVVar21->method);
        if (__this_06 == (MoreMountains_TopDownEngine_GenericFloatingTextInfo_o *)0x0)
        goto code_r0x000180683f31;
        MoreMountains_TopDownEngine_GenericFloatingTextInfo__TriggerStatChanged
                  (__this_06,text,true);
      }
      ListBasedSpawningPool__Return<KeyValuePair<object__float>>
                (container,
                 _Method_ListBasedSpawningPool_Return<KeyValuePair<BonusStatBoost__float>>__);
      pAVar10 = (__this_00->fields)._pollinatorSfx;
      if (pAVar10 == (AK_Wwise_Event_o *)0x0) goto code_r0x000180683f31;
      cVar12 = (*(pAVar10->klass->vtable)._8_IsValid.methodPtr)();
      if (cVar12 != '\0') {
        pAVar10 = (__this_00->fields)._pollinatorSfx;
        gameObject = World_Evolutions_Abilities_AEvolutionAbility<object>__get_CharacterGameObject
                               ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                                __this_00,
                                _Method_World_Evolutions_Abilities_AEvolutionAbility<Pollinator_EvoAbilityData>_get_CharacterGameObject__
                               );
        if (pAVar10 == (AK_Wwise_Event_o *)0x0) goto code_r0x000180683f31;
        AK_Wwise_Event__Post(pAVar10,gameObject);
      }
      x = (UnityEngine_Object_o *)(__this_00->fields)._animator;
      bVar13 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      if (bVar13) {
        __this_02 = (__this_00->fields)._animator;
        if (*(int *)&(World_Evolutions_Abilities_Passive_Pollinator_EvoAbility_TypeInfo->_2).
                     field_0x1c == 0) {
          func_0x00018044fe60(World_Evolutions_Abilities_Passive_Pollinator_EvoAbility_TypeInfo);
        }
        if (__this_02 == (UnityEngine_Animator_o *)0x0) goto code_r0x000180683f31;
        UnityEngine_Animator__SetTrigger
                  (__this_02,
                   World_Evolutions_Abilities_Passive_Pollinator_EvoAbility_TypeInfo->static_fields
                   ->POLLINATOR_ANIM_HASH);
      }
    }
    bVar13 = false;
  }
  return bVar13;
}


// RVA 0x683f40


void World_Evolutions_Abilities_Passive_Pollinator_EvoAbility_<DoTriggerNextBonus>d__13__System_Collections_IEnumerator_Reset
               (World_Evolutions_Abilities_Passive_Pollinator_EvoAbility__DoTriggerNextBonus_d__13_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Passive_Pollinator_EvoAbility_<DoTriggerNextBonus>d__13_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


