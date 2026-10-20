// RVA 0x6d69b0


void Unlockables_Genetics_Grandiose_Grandiose_GeneticRuntimeLogic__TriggerOnGameReady
               (Unlockables_Genetics_Grandiose_Grandiose_GeneticRuntimeLogic_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_Action__o *pSVar5;
  System_Action_array *pSVar6;
  TriggerWhenReadyEvent_o *pTVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  System_Action_o *pSVar11;
  System_Action_o **ppSVar12;
  uint uVar13;
  undefined8 unaff_RDI;
  ulonglong uVar14;
  longlong lVar15;
  bool bVar16;
  
  if (cRam0000000184bde6e5 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_AGeneticRuntimeLogic<Grandiose_GeneticData>_TriggerOnGameReady__
                 );
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_Grandiose_Grandiose_GeneticRuntimeLogic_PlayerSpawned__
                 );
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bde6e5 = '\x01';
  }
  Unlockables_Genetics_AGeneticRuntimeLogic<object>__TriggerOnGameReady
            ((Unlockables_Genetics_AGeneticRuntimeLogic_TGeneticData__o *)__this,
             _Method_Unlockables_Genetics_AGeneticRuntimeLogic<Grandiose_GeneticData>_TriggerOnGameReady__
            );
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pTVar7 = World_WorldEvents_TypeInfo->static_fields->TriggerWhenPlayerExistsEvent;
  pSVar11 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pTVar7 == (TriggerWhenReadyEvent_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  lVar15 = _Method_System_Collections_Generic_List<Action>_Add__;
  if ((pTVar7->fields).super._IsReady_k__BackingField != false) {
    if (pSVar11 != (System_Action_o *)0x0) {
                                              (*(code *)(pSVar11->fields).super.super.invoke_impl)
                ((pSVar11->fields).super.super.method_code,(pSVar11->fields).super.super.method);
      return;
    }
code_r0x0001805cd2b7:
    /*NullRef*/ THROW();
    return;
  }
  pSVar5 = (pTVar7->fields)._callbacks;
  if (pSVar5 == (System_Collections_Generic_List_Action__o *)0x0) goto code_r0x0001805cd2b7;
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto code_r0x0001805cd2b7;
  uVar3 = (pSVar5->fields)._size;
  if (uVar3 < (uint)pSVar6->max_length) {
    (pSVar5->fields)._size = uVar3 + 1;
    if ((uint)pSVar6->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pSVar6->m_Items[(int)uVar3] = pSVar11;
    ppSVar12 = pSVar6->m_Items + (int)uVar3;
    goto SUB_18044ee10;
  }
  lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x70);
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar13 = uVar3 + 1;
  if ((int)pSVar6->max_length < (int)uVar13) {
    if (pSVar6->max_length == 0) {
      lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x78);
      uVar9 = 4;
LAB_180e9f72f:
      uVar10 = uVar9;
    }
    else {
      uVar9 = (int)pSVar6->max_length * 2;
      uVar10 = 0x7fefffff;
      lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x78);
      if (uVar9 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar13 <= (int)uVar10) {
      uVar13 = uVar10;
    }
    func_0x0001800324b0(pSVar5,uVar13,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0xf0),
                        lVar15,unaff_RDI);
  }
  pSVar6 = (pSVar5->fields)._items;
  (pSVar5->fields)._size = uVar3 + 1;
  if (pSVar6 == (System_Action_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pSVar6->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pSVar6->m_Items[(int)uVar3] = pSVar11;
  ppSVar12 = pSVar6->m_Items + (int)uVar3;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar14 = (ulonglong)((uint)((ulonglong)ppSVar12 >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar14 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar14 * 8 + 0x184c42760);
      LOCK();
      bVar16 = uVar4 == *puVar2;
      if (bVar16) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppSVar12 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar16);
  }
  return;
}


// RVA 0x6d68e0


void Unlockables_Genetics_Grandiose_Grandiose_GeneticRuntimeLogic__PlayerSpawned
               (Unlockables_Genetics_Grandiose_Grandiose_GeneticRuntimeLogic_o *__this,
               MethodInfo *method)

{
  byte bVar1;
  int32_t currentRarity;
  World_Stats_PlayerStats_o *pWVar2;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  UnityEngine_Transform_o *pUVar3;
  MoreMountains_InventoryEngine_Inventory_o *__this_01;
  World_Characters_PlayerCharacter_o *pWVar4;
  Unlockables_Genetics_Grandiose_Grandiose_GeneticData_o *pUVar5;
  General_AnimationCurveRarityMappings_o *__this_02;
  longlong lVar6;
  UnityEngine_AnimationCurve_o *__this_03;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar7;
  Helpers_Events_Event_o *source;
  Helpers_Events_EventBinder_o *__this_04;
  code *pcVar8;
  bool bVar9;
  char cVar10;
  World_WorldStats_o *pWVar11;
  longlong *plVar12;
  General_FloatRarityMapping_o *__this_05;
  System_Collections_Generic_IEnumerable_KeyValuePair_ERarity__T___o *pSVar13;
  undefined8 *puVar14;
  int32_t *piVar15;
  World_Stats_PlayerStats_o *pWVar16;
  System_Action_o *listener;
  ushort uVar17;
  longlong *plVar18;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float value;
  float fVar19;
  longlong *plStackY_b8;
  MoreMountains_InventoryEngine_Inventory_o *pMStackY_b0;
  undefined8 uStackY_a0;
  longlong **pplStackY_98;
  undefined1 auStackY_90 [80];
  undefined *puStackY_40;
  
  if (cRam0000000184bde6e6 == '\0') {
    puStackY_40 = &UNK_1806d68fe;
    il2cpp_init_metadata(&System_Action_TypeInfo);
    puStackY_40 = &UNK_1806d690a;
    il2cpp_init_metadata();
    cRam0000000184bde6e6 = '\x01';
  }
  puStackY_40 = &UNK_1806d6927;
  pWVar16 = World_Stats_PlayerStats__get_Instance();
  if ((pWVar16 == (World_Stats_PlayerStats_o *)0x0) ||
     (pWVar7 = (pWVar16->fields).super.Size,
     pWVar7 == (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
code_r0x0001806d69a9:
    puStackY_40 = &UNK_1806d69ae;
    /*NullRef*/ THROW();
    return;
  }
  source = (pWVar7->fields).super.super.OnChanged;
  __this_04 = this->_eventBinder;
  puStackY_40 = &UNK_1806d694c;
  listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  puStackY_40 = &UNK_1806d6964;
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (__this_04 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001806d69a9;
  puStackY_40 = &UNK_1806d698b;
  Helpers_Events_EventBinder__Bind(__this_04,source,listener,false,1000);
  if (cRam0000000184bde6e7 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_AGeneticRuntimeLogic<Grandiose_GeneticData>_get_Data__
                  ,0);
    il2cpp_init_metadata(&Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    il2cpp_init_metadata(&EvolutionHandler_TypeInfo);
    il2cpp_init_metadata(&General_FloatRarityMapping_TypeInfo);
    il2cpp_init_metadata(&System_IDisposable_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerable<KeyValuePair<ERarity__AnimationCurve>>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerator<KeyValuePair<ERarity__AnimationCurve>>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_IEnumerator_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<ERarity__AnimationCurve>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<ERarity__AnimationCurve>_get_Value__
                 );
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_General_RarityMapping<AnimationCurve>_GetEnumerableItems__);
    il2cpp_init_metadata();
    cRam0000000184bde6e7 = '\x01';
  }
  plStackY_b8 = (longlong *)0x0;
  pWVar16 = World_Stats_PlayerStats__get_Instance();
  pWVar11 = World_WorldStats__get_Instance();
  if ((pWVar11 != (World_WorldStats_o *)0x0) &&
     (pWVar2 = (pWVar11->fields)._originalPlayerStats, pWVar2 != (World_Stats_PlayerStats_o *)0x0))
  {
    __this_00 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar2->fields).super.Size;
    pMStackY_b0 = __this_00;
    if (__this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      pUVar3 = (__this_00->fields).TargetTransform;
      if (((pUVar3 != (UnityEngine_Transform_o *)0x0) &&
          (pWVar16 != (World_Stats_PlayerStats_o *)0x0)) &&
         (__this_01 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar16->fields).super.Size,
         __this_01 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
        fVar19 = *(float *)((longlong)&(pUVar3->fields).super.super.m_CachedPtr + 4);
        World_Stats_StatValueTypes_AStatValue<int>__get_Value
                  (__this_01,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
        fVar19 = (extraout_XMM0_Da_00 - extraout_XMM0_Da) / (fVar19 - extraout_XMM0_Da);
        if (fVar19 < 0.0) {
          fVar19 = 0.0;
        }
        else if (1.0 < fVar19) {
          fVar19 = 1.0;
        }
        pWVar4 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField
        ;
        if (pWVar4 != (World_Characters_PlayerCharacter_o *)0x0) {
          plVar12 = (longlong *)(*(pWVar4->klass->vtable)._105_get_EvolutionHandler.methodPtr)();
          if (plVar12 != (longlong *)0x0) {
            bVar1 = (EvolutionHandler_TypeInfo->_2).naturalAligment;
            if ((*(byte *)(*plVar12 + 0x130) < bVar1) ||
               (*(EvolutionHandler_c **)(*(longlong *)(*plVar12 + 200) + -8 + (ulonglong)bVar1 * 8)
                != EvolutionHandler_TypeInfo)) {
              bVar9 = false;
            }
            else {
              bVar9 = true;
            }
            plVar18 = (longlong *)0x0;
            if (bVar9) {
              plVar18 = plVar12;
            }
            if (plVar18 != (longlong *)0x0) {
              if (plVar18[0x31] == 0) {
                __this_05 = (General_FloatRarityMapping_o *)
                            func_0x00018044fd60(General_FloatRarityMapping_TypeInfo);
                General_FloatRarityMapping___ctor(__this_05);
                plVar18[0x31] = (longlong)__this_05;
                func_0x00018044ee10(plVar18 + 0x31,__this_05);
              }
              pUVar5 = this->super._data;
              if ((pUVar5 != (Unlockables_Genetics_Grandiose_Grandiose_GeneticData_o *)0x0) &&
                 (__this_02 = (pUVar5->fields)._rarityMultiplierCurve,
                 __this_02 != (General_AnimationCurveRarityMappings_o *)0x0)) {
                pSVar13 = General_RarityMapping<Color>__GetEnumerableItems
                                    ((General_RarityMapping_T__o *)__this_02,
                                     _Method_General_RarityMapping<AnimationCurve>_GetEnumerableItems__
                                    );
                if (pSVar13 !=
                    (System_Collections_Generic_IEnumerable_KeyValuePair_ERarity__T___o *)0x0) {
                  plStackY_b8 = (longlong *)
                                FUN_180003600(0,
                                              System_Collections_Generic_IEnumerable<KeyValuePair<ERarity__AnimationCurve>>_TypeInfo
                                              ,pSVar13);
                  uStackY_a0 = 0;
                  pplStackY_98 = &plStackY_b8;
                  while (plStackY_b8 != (longlong *)0x0) {
                    cVar10 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
                    plVar12 = plStackY_b8;
                    if (cVar10 == '\0') {
                      if (plStackY_b8 != (longlong *)0x0) {
                        FUN_180002010(0,System_IDisposable_TypeInfo);
                      }
                      pUVar3 = (__this_00->fields).TargetTransform;
                      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                        fVar19 = *(float *)&(pUVar3->fields).super.super.m_CachedPtr;
                        fVar19 = (extraout_XMM0_Da_00 - fVar19) / (extraout_XMM0_Da - fVar19);
                        if (fVar19 < 0.0) {
                          fVar19 = 0.0;
                        }
                        else if (1.0 < fVar19) {
                          fVar19 = 1.0;
                        }
                        pUVar5 = this->super._data;
                        if ((pUVar5 != (Unlockables_Genetics_Grandiose_Grandiose_GeneticData_o *)0x0
                            ) && (__this_03 = (pUVar5->fields)._mpDropMultiplierCurve,
                                 __this_03 != (UnityEngine_AnimationCurve_o *)0x0)) {
                          fVar19 = UnityEngine_AnimationCurve__Evaluate
                                             (__this_03,1.0 - fVar19);
                          pWVar11 = World_WorldStats__get_Instance();
                          if (pWVar11 != (World_WorldStats_o *)0x0) {
                            (pWVar11->fields)._AdditionalMutagenPointsGainMultiplier_k__BackingField
                                 = fVar19;
                            return;
                          }
                        }
                      }
                      goto code_r0x0001806d68b6;
                    }
                    if (plStackY_b8 == (longlong *)0x0) goto code_r0x0001806d68c7;
                    lVar6 = *plStackY_b8;
                    if (*(ushort *)(lVar6 + 0x12e) != 0) {
                      uVar17 = 0;
                      do {
                        if (*(System_Collections_Generic_IEnumerator_KeyValuePair_ERarity__AnimationCurve___c
                              **)(*(longlong *)(lVar6 + 0xb0) + (ulonglong)uVar17 * 0x10) ==
                            System_Collections_Generic_IEnumerator<KeyValuePair<ERarity__AnimationCurve>>_TypeInfo
                           ) {
                          puVar14 = (undefined8 *)
                                    ((longlong)
                                     *(int *)(*(longlong *)(lVar6 + 0xb0) + 8 +
                                             (ulonglong)uVar17 * 0x10) * 0x10 + 0x138 + lVar6);
                          goto code_r0x0001806d6746;
                        }
                        uVar17 = uVar17 + 1;
                      } while (uVar17 < *(ushort *)(lVar6 + 0x12e));
                    }
                    puVar14 = (undefined8 *)
                              FUN_18044cf50(plStackY_b8,
                                            System_Collections_Generic_IEnumerator<KeyValuePair<ERarity__AnimationCurve>>_TypeInfo
                                            ,0);
code_r0x0001806d6746:
                    piVar15 = (int32_t *)(*(code *)*puVar14)(auStackY_90,plVar12);
                    if (*(UnityEngine_AnimationCurve_o **)(piVar15 + 2) ==
                        (UnityEngine_AnimationCurve_o *)0x0) goto code_r0x0001806d68c2;
                    currentRarity = *piVar15;
                    value = UnityEngine_AnimationCurve__Evaluate
                                      (*(UnityEngine_AnimationCurve_o **)(piVar15 + 2),fVar19);
                    if ((General_RarityMapping_float__o *)plVar18[0x31] ==
                        (General_RarityMapping_float__o *)0x0) goto code_r0x0001806d68bc;
                    General_RarityMapping<float>__set_Item
                              ((General_RarityMapping_float__o *)plVar18[0x31],currentRarity,value,
                               _Method_General_RarityMapping<float>_set_Item__);
                  }
                  goto code_r0x0001806d68cc;
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x0001806d68b6:
  FUN_18044fdc0();
code_r0x0001806d68bc:
  FUN_18044fdc0();
code_r0x0001806d68c2:
  FUN_18044fdc0();
code_r0x0001806d68c7:
  FUN_18044fdc0();
code_r0x0001806d68cc:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}


// RVA 0x6d63c0


void Unlockables_Genetics_Grandiose_Grandiose_GeneticRuntimeLogic__OnSizeChanged
               (Unlockables_Genetics_Grandiose_Grandiose_GeneticRuntimeLogic_o *__this,
               MethodInfo *method)

{
  byte bVar1;
  int32_t currentRarity;
  World_Stats_PlayerStats_o *pWVar2;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  UnityEngine_Transform_o *pUVar3;
  MoreMountains_InventoryEngine_Inventory_o *__this_01;
  World_Characters_PlayerCharacter_o *pWVar4;
  Unlockables_Genetics_Grandiose_Grandiose_GeneticData_o *pUVar5;
  General_AnimationCurveRarityMappings_o *__this_02;
  longlong lVar6;
  UnityEngine_AnimationCurve_o *__this_03;
  code *pcVar7;
  bool bVar8;
  char cVar9;
  World_Stats_PlayerStats_o *pWVar10;
  World_WorldStats_o *pWVar11;
  longlong *plVar12;
  General_FloatRarityMapping_o *__this_04;
  System_Collections_Generic_IEnumerable_KeyValuePair_ERarity__T___o *pSVar13;
  undefined8 *puVar14;
  int32_t *piVar15;
  ushort uVar16;
  longlong *plVar17;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float value;
  float fVar18;
  longlong *plStack_b8;
  MoreMountains_InventoryEngine_Inventory_o *pMStack_b0;
  undefined8 uStack_a0;
  longlong **pplStack_98;
  undefined1 auStack_90 [104];
  
  if (cRam0000000184bde6e7 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_AGeneticRuntimeLogic<Grandiose_GeneticData>_get_Data__
                 );
    il2cpp_init_metadata(&Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    il2cpp_init_metadata(&EvolutionHandler_TypeInfo);
    il2cpp_init_metadata(&General_FloatRarityMapping_TypeInfo);
    il2cpp_init_metadata(&System_IDisposable_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerable<KeyValuePair<ERarity__AnimationCurve>>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerator<KeyValuePair<ERarity__AnimationCurve>>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_IEnumerator_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<ERarity__AnimationCurve>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<ERarity__AnimationCurve>_get_Value__
                 );
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_General_RarityMapping<AnimationCurve>_GetEnumerableItems__);
    il2cpp_init_metadata();
    cRam0000000184bde6e7 = '\x01';
  }
  plStack_b8 = (longlong *)0x0;
  pWVar10 = World_Stats_PlayerStats__get_Instance();
  pWVar11 = World_WorldStats__get_Instance();
  if ((pWVar11 != (World_WorldStats_o *)0x0) &&
     (pWVar2 = (pWVar11->fields)._originalPlayerStats, pWVar2 != (World_Stats_PlayerStats_o *)0x0))
  {
    __this_00 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar2->fields).super.Size;
    pMStack_b0 = __this_00;
    if (__this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      pUVar3 = (__this_00->fields).TargetTransform;
      if (((pUVar3 != (UnityEngine_Transform_o *)0x0) &&
          (pWVar10 != (World_Stats_PlayerStats_o *)0x0)) &&
         (__this_01 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar10->fields).super.Size,
         __this_01 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
        fVar18 = *(float *)((longlong)&(pUVar3->fields).super.super.m_CachedPtr + 4);
        World_Stats_StatValueTypes_AStatValue<int>__get_Value
                  (__this_01,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
        fVar18 = (extraout_XMM0_Da_00 - extraout_XMM0_Da) / (fVar18 - extraout_XMM0_Da);
        if (fVar18 < 0.0) {
          fVar18 = 0.0;
        }
        else if (1.0 < fVar18) {
          fVar18 = 1.0;
        }
        pWVar4 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField
        ;
        if (pWVar4 != (World_Characters_PlayerCharacter_o *)0x0) {
          plVar12 = (longlong *)(*(pWVar4->klass->vtable)._105_get_EvolutionHandler.methodPtr)();
          if (plVar12 != (longlong *)0x0) {
            bVar1 = (EvolutionHandler_TypeInfo->_2).naturalAligment;
            if ((*(byte *)(*plVar12 + 0x130) < bVar1) ||
               (*(EvolutionHandler_c **)(*(longlong *)(*plVar12 + 200) + -8 + (ulonglong)bVar1 * 8)
                != EvolutionHandler_TypeInfo)) {
              bVar8 = false;
            }
            else {
              bVar8 = true;
            }
            plVar17 = (longlong *)0x0;
            if (bVar8) {
              plVar17 = plVar12;
            }
            if (plVar17 != (longlong *)0x0) {
              if (plVar17[0x31] == 0) {
                __this_04 = (General_FloatRarityMapping_o *)
                            func_0x00018044fd60(General_FloatRarityMapping_TypeInfo);
                General_FloatRarityMapping___ctor(__this_04);
                plVar17[0x31] = (longlong)__this_04;
                func_0x00018044ee10(plVar17 + 0x31,__this_04);
              }
              pUVar5 = this->super._data;
              if ((pUVar5 != (Unlockables_Genetics_Grandiose_Grandiose_GeneticData_o *)0x0) &&
                 (__this_02 = (pUVar5->fields)._rarityMultiplierCurve,
                 __this_02 != (General_AnimationCurveRarityMappings_o *)0x0)) {
                pSVar13 = General_RarityMapping<Color>__GetEnumerableItems
                                    ((General_RarityMapping_T__o *)__this_02,
                                     _Method_General_RarityMapping<AnimationCurve>_GetEnumerableItems__
                                    );
                if (pSVar13 !=
                    (System_Collections_Generic_IEnumerable_KeyValuePair_ERarity__T___o *)0x0) {
                  plStack_b8 = (longlong *)
                               FUN_180003600(0,
                                             System_Collections_Generic_IEnumerable<KeyValuePair<ERarity__AnimationCurve>>_TypeInfo
                                             ,pSVar13);
                  uStack_a0 = 0;
                  pplStack_98 = &plStack_b8;
                  while (plStack_b8 != (longlong *)0x0) {
                    cVar9 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
                    plVar12 = plStack_b8;
                    if (cVar9 == '\0') {
                      if (plStack_b8 != (longlong *)0x0) {
                        FUN_180002010(0,System_IDisposable_TypeInfo);
                      }
                      pUVar3 = (__this_00->fields).TargetTransform;
                      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                        fVar18 = *(float *)&(pUVar3->fields).super.super.m_CachedPtr;
                        fVar18 = (extraout_XMM0_Da_00 - fVar18) / (extraout_XMM0_Da - fVar18);
                        if (fVar18 < 0.0) {
                          fVar18 = 0.0;
                        }
                        else if (1.0 < fVar18) {
                          fVar18 = 1.0;
                        }
                        pUVar5 = this->super._data;
                        if ((pUVar5 != (Unlockables_Genetics_Grandiose_Grandiose_GeneticData_o *)0x0
                            ) && (__this_03 = (pUVar5->fields)._mpDropMultiplierCurve,
                                 __this_03 != (UnityEngine_AnimationCurve_o *)0x0)) {
                          fVar18 = UnityEngine_AnimationCurve__Evaluate
                                             (__this_03,1.0 - fVar18);
                          pWVar11 = World_WorldStats__get_Instance();
                          if (pWVar11 != (World_WorldStats_o *)0x0) {
                            (pWVar11->fields)._AdditionalMutagenPointsGainMultiplier_k__BackingField
                                 = fVar18;
                            return;
                          }
                        }
                      }
                      goto code_r0x0001806d68b6;
                    }
                    if (plStack_b8 == (longlong *)0x0) goto code_r0x0001806d68c7;
                    lVar6 = *plStack_b8;
                    if (*(ushort *)(lVar6 + 0x12e) != 0) {
                      uVar16 = 0;
                      do {
                        if (*(System_Collections_Generic_IEnumerator_KeyValuePair_ERarity__AnimationCurve___c
                              **)(*(longlong *)(lVar6 + 0xb0) + (ulonglong)uVar16 * 0x10) ==
                            System_Collections_Generic_IEnumerator<KeyValuePair<ERarity__AnimationCurve>>_TypeInfo
                           ) {
                          puVar14 = (undefined8 *)
                                    ((longlong)
                                     *(int *)(*(longlong *)(lVar6 + 0xb0) + 8 +
                                             (ulonglong)uVar16 * 0x10) * 0x10 + 0x138 + lVar6);
                          goto code_r0x0001806d6746;
                        }
                        uVar16 = uVar16 + 1;
                      } while (uVar16 < *(ushort *)(lVar6 + 0x12e));
                    }
                    puVar14 = (undefined8 *)
                              FUN_18044cf50(plStack_b8,
                                            System_Collections_Generic_IEnumerator<KeyValuePair<ERarity__AnimationCurve>>_TypeInfo
                                            ,0);
code_r0x0001806d6746:
                    piVar15 = (int32_t *)(*(code *)*puVar14)(auStack_90,plVar12);
                    if (*(UnityEngine_AnimationCurve_o **)(piVar15 + 2) ==
                        (UnityEngine_AnimationCurve_o *)0x0) goto code_r0x0001806d68c2;
                    currentRarity = *piVar15;
                    value = UnityEngine_AnimationCurve__Evaluate
                                      (*(UnityEngine_AnimationCurve_o **)(piVar15 + 2),fVar18);
                    if ((General_RarityMapping_float__o *)plVar17[0x31] ==
                        (General_RarityMapping_float__o *)0x0) goto code_r0x0001806d68bc;
                    General_RarityMapping<float>__set_Item
                              ((General_RarityMapping_float__o *)plVar17[0x31],currentRarity,value,
                               _Method_General_RarityMapping<float>_set_Item__);
                  }
                  goto code_r0x0001806d68cc;
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x0001806d68b6:
  FUN_18044fdc0();
code_r0x0001806d68bc:
  FUN_18044fdc0();
code_r0x0001806d68c2:
  FUN_18044fdc0();
code_r0x0001806d68c7:
  FUN_18044fdc0();
code_r0x0001806d68cc:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}


// RVA 0x6d6a90


void Unlockables_Genetics_Grandiose_Grandiose_GeneticRuntimeLogic___ctor
               (Unlockables_Genetics_Grandiose_Grandiose_GeneticRuntimeLogic_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


