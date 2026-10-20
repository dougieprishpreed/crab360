// RVA 0x6e18e0


void Unlockables_Genetics_Underdog_Underdog_GeneticRuntimeLogic__TriggerOnGameReady
               (Unlockables_Genetics_Underdog_Underdog_GeneticRuntimeLogic_o *__this,
               MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  World_Characters_PlayerCharacter_o *pWVar3;
  MoreMountains_TopDownEngine_Health_o *pMVar4;
  code *pcVar5;
  System_Action_T0__T1__T2__T3__o *listener;
  World_Stats_PlayerStats_o *currentPlayerStats;
  
  if (cRam0000000184bde6ba == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_AGeneticRuntimeLogic<Underdog_GeneticData>_TriggerOnGameReady__
                 );
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_Health__);
    il2cpp_init_metadata(&System_Action<IReadOnlyList<BossSpawnInfo>__EBossFightEndedState__int>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<IReadOnlyList<BossSpawnInfo>__EBossFightEndedState__int>__
                 );
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_Unlockables_Genetics_Underdog_Underdog_GeneticRuntimeLogic_IncreaseStats__
                 );
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bde6ba = '\x01';
  }
  Unlockables_Genetics_AGeneticRuntimeLogic<object>__TriggerOnGameReady
            ((Unlockables_Genetics_AGeneticRuntimeLogic_TGeneticData__o *)__this,
             _Method_Unlockables_Genetics_AGeneticRuntimeLogic<Underdog_GeneticData>_TriggerOnGameReady__
            );
  __this_00 = this->_eventBinder;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->BossFightEnded;
  listener = (System_Action_T0__T1__T2__T3__o *)
             func_0x00018044fd60(
                                System_Action<IReadOnlyList<BossSpawnInfo>__EBossFightEndedState__int>_TypeInfo
                                );
  System_Action<object__int__int>___ctor();
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
              (__this_00,source,listener,false,1000,
               _Method_Helpers_Events_EventBinder_Bind<IReadOnlyList<BossSpawnInfo>__EBossFightEndedState__int>__
              );
    pWVar3 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if (pWVar3 != (World_Characters_PlayerCharacter_o *)0x0) {
      currentPlayerStats =
           (World_Stats_PlayerStats_o *)
           (*(pWVar3->klass->vtable)._104_get_EntityStats.methodPtr)
                     (pWVar3,(pWVar3->klass->vtable)._104_get_EntityStats.method);
      Unlockables_Genetics_Underdog_Underdog_GeneticRuntimeLogic__AdjustStats
                (__this,currentPlayerStats);
      pMVar4 = (pWVar3->fields).super.super.CharacterHealth;
      if (pMVar4 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
        fVar2 = (pMVar4->fields).MaximumHealth;
        pfVar1 = &(pMVar4->fields).CurrentHealth;
        if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
          (*(pMVar4->klass->vtable)._37_ResetHealthToMaxHealth.methodPtr)
                    (pMVar4,(pMVar4->klass->vtable)._37_ResetHealthToMaxHealth.method);
        }
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e1400


void Unlockables_Genetics_Underdog_Underdog_GeneticRuntimeLogic__AdjustStats
               (Unlockables_Genetics_Underdog_Underdog_GeneticRuntimeLogic_o *__this,
               World_Stats_PlayerStats_o *currentPlayerStats,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_StatChangedResult__o *pSVar3;
  Unlockables_Genetics_Underdog_Underdog_GeneticData_o *pUVar4;
  System_Collections_Generic_List_StatIncreaseInfo__o *pSVar5;
  System_Collections_Generic_List_StatIncreaseInfo__c *pSVar6;
  Il2CppRuntimeInterfaceOffsetPair *pIVar7;
  World_Stats_StatChangedResult_array *pWVar8;
  code *pcVar9;
  int32_t iVar10;
  int32_t iVar11;
  float fVar12;
  float fVar13;
  longlong lVar14;
  ushort uVar15;
  ushort uVar21;
  int iVar16;
  Il2CppMethodPointer *ppIVar17;
  undefined8 *puVar19;
  World_Stats_StatChangedResult_o *pWVar20;
  int iVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  World_Stats_StatIncreaseInfo_Fields WStack_58;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  World_Stats_StatChangedResult_o WStack_28;
  ulonglong uVar18;
  
  if (cRam0000000184bde6bb == '\0') {
    il2cpp_init_metadata(&Method_Unlockables_Genetics_AGeneticRuntimeLogic<Underdog_GeneticData>_get_Data__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<StatIncreaseInfo>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<StatIncreaseInfo>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<StatChangedResult>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<StatChangedResult>_Clear__);
    cRam0000000184bde6bb = '\x01';
  }
  pSVar3 = this->_statsChanged;
  WStack_58.StatToAffect = 0;
  WStack_58.StatValueType = 0;
  WStack_58.DeltaFlatValue = 0.0;
  WStack_58.DeltaPercentageValue = 0.0;
  if (pSVar3 != (System_Collections_Generic_List_StatChangedResult__o *)0x0) {
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    uVar24 = 0;
    (pSVar3->fields)._size = 0;
    pUVar4 = this->super._data;
    if ((pUVar4 != (Unlockables_Genetics_Underdog_Underdog_GeneticData_o *)0x0) &&
       (pSVar5 = (pUVar4->fields)._statsAdjustments, uVar23 = uVar24,
       pSVar5 != (System_Collections_Generic_List_StatIncreaseInfo__o *)0x0)) {
      do {
        pSVar6 = pSVar5->klass;
        uVar15._0_1_ = (pSVar6->_2).rank;
        uVar15._1_1_ = (pSVar6->_2).minimumAlignment;
        if (uVar15 != 0) {
          pIVar7 = (pSVar6->_1).interfaceOffsets;
          uVar18 = uVar24;
          do {
            if (pIVar7[uVar18].interfaceType ==
                (Il2CppClass *)
                System_Collections_Generic_IReadOnlyCollection<StatIncreaseInfo>_TypeInfo) {
              ppIVar17 = &(&(pSVar6->vtable)._0_Equals)[pIVar7[uVar18].offset].methodPtr;
              goto code_r0x0001806e1506;
            }
            uVar21 = (short)uVar18 + 1;
            uVar18 = (ulonglong)uVar21;
          } while (uVar21 < uVar15);
        }
        ppIVar17 = (Il2CppMethodPointer *)
                   FUN_18044cf50(pSVar5,
                                 System_Collections_Generic_IReadOnlyCollection<StatIncreaseInfo>_TypeInfo
                                 ,0);
code_r0x0001806e1506:
        iVar16 = (**ppIVar17)(pSVar5,(MethodInfo *)ppIVar17[1]);
        iVar22 = (int)uVar23;
        if (iVar16 <= iVar22) {
          return;
        }
        pSVar6 = pSVar5->klass;
        uVar21._0_1_ = (pSVar6->_2).rank;
        uVar21._1_1_ = (pSVar6->_2).minimumAlignment;
        if (uVar21 != 0) {
          pIVar7 = (pSVar6->_1).interfaceOffsets;
          uVar18 = uVar24;
          do {
            if (pIVar7[uVar18].interfaceType ==
                (Il2CppClass *)System_Collections_Generic_IReadOnlyList<StatIncreaseInfo>_TypeInfo)
            {
              ppIVar17 = &(&(pSVar6->vtable)._0_Equals)[pIVar7[uVar18].offset].methodPtr;
              goto code_r0x0001806e1566;
            }
            uVar15 = (short)uVar18 + 1;
            uVar18 = (ulonglong)uVar15;
          } while (uVar15 < uVar21);
        }
        ppIVar17 = (Il2CppMethodPointer *)
                   FUN_18044cf50(pSVar5,
                                 System_Collections_Generic_IReadOnlyList<StatIncreaseInfo>_TypeInfo
                                 ,0);
code_r0x0001806e1566:
        puVar19 = (undefined8 *)(**ppIVar17)(auStack_38,pSVar5,uVar23);
        WStack_58._0_8_ = *puVar19;
        WStack_58._8_8_ = puVar19[1];
        pWVar20 = World_Stats_StatIncreaseInfo__ApplyToStats
                            (&WStack_28,(World_Stats_StatIncreaseInfo_o *)&WStack_58,
                             (World_Stats_AEntityStats_o *)currentPlayerStats,
                             (System_Text_StringBuilder_o *)0x0);
        lVar14 = _Method_System_Collections_Generic_List<StatChangedResult>_Add__;
        pSVar3 = this->_statsChanged;
        if (pSVar3 == (System_Collections_Generic_List_StatChangedResult__o *)0x0) break;
        iVar10 = (pWVar20->fields).StatToAffect;
        iVar11 = (pWVar20->fields).StatValueType;
        fVar12 = (pWVar20->fields).DeltaFlatValue;
        fVar13 = (pWVar20->fields).DeltaPercentageValue;
        piVar1 = &(pSVar3->fields)._version;
        *piVar1 = *piVar1 + 1;
        pWVar8 = (pSVar3->fields)._items;
        if (pWVar8 == (World_Stats_StatChangedResult_array *)0x0) break;
        uVar2 = (pSVar3->fields)._size;
        if (uVar2 < (uint)pWVar8->max_length) {
          (pSVar3->fields)._size = uVar2 + 1;
          if ((uint)pWVar8->max_length <= uVar2) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          pWVar20 = pWVar8->m_Items + (int)uVar2;
          *(int32_t *)
           &(((UnityEngine_UIElements_UnsafeMeshGenerationNode_o *)&(pWVar20->fields).StatToAffect)
            ->fields).m_Handle.fields.handle = iVar10;
          (pWVar20->fields).StatValueType = iVar11;
          (pWVar20->fields).DeltaFlatValue = fVar12;
          (pWVar20->fields).DeltaPercentageValue = fVar13;
          uVar23 = (ulonglong)(iVar22 + 1);
        }
        else {
          auStack_48._0_4_ = iVar10;
          auStack_48._4_4_ = iVar11;
          auStack_48._8_4_ = fVar12;
          auStack_48._12_4_ = fVar13;
          System_Collections_Generic_List<NativeArray<ConvertMeshJobData>>__AddWithResize
                    ((System_Collections_Generic_List_Painter2D_Painter2DJobData__o *)pSVar3,
                     (UnityEngine_UIElements_Painter2D_Painter2DJobData_o *)auStack_48,
                     *(MethodInfo_DF2020 **)
                      (*(longlong *)(*(longlong *)(lVar14 + 0x20) + 0xc0) + 0x70));
          uVar23 = (ulonglong)(iVar22 + 1);
        }
      } while( true );
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e1680


void Unlockables_Genetics_Underdog_Underdog_GeneticRuntimeLogic__IncreaseStats
               (Unlockables_Genetics_Underdog_Underdog_GeneticRuntimeLogic_o *__this,
               System_Collections_Generic_IReadOnlyList_BossSpawnInfo__o *bossSpawnInfo,
               int32_t bossFightEndedState,int32_t fightIndex,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  World_Characters_PlayerCharacter_o *thing;
  System_Collections_Generic_List_StatChangedResult__o *pSVar1;
  Unlockables_Genetics_Underdog_Underdog_GeneticData_o *pUVar2;
  code *pcVar3;
  Unity_Collections_NativeText_ReadOnly_o *pUVar4;
  World_Stats_AEntityStats_o *entityStats;
  UnityEngine_Quaternion_o *pUVar5;
  UnityEngine_Rect_o *pUVar6;
  World_Stats_StatIncreaseInfo_o *pWVar7;
  int index;
  undefined4 in_register_00000084;
  World_Stats_StatIncreaseInfo_Fields WStack_a8;
  World_Stats_StatIncreaseInfo_Fields WStack_98;
  System_String_o *pSStack_88;
  System_Action_o *pSStack_80;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_78;
  World_Stats_StatIncreaseInfo_Fields WStack_68;
  UnityEngine_Quaternion_o UStack_58;
  World_Stats_StatChangedResult_o WStack_48;
  UnityEngine_Rect_o UStack_38;
  World_Stats_StatIncreaseInfo_o WStack_28;
  World_Stats_StatChangedResult_o WStack_18;
  
  if (cRam0000000184bde6bc == '\0') {
    il2cpp_init_metadata(&Method_Unlockables_Genetics_AGeneticRuntimeLogic<Underdog_GeneticData>_get_Data__
                  ,bossSpawnInfo,CONCAT44(in_register_00000084,bossFightEndedState));
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<StatChangedResult>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<StatChangedResult>_get_Item__);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    cRam0000000184bde6bc = '\x01';
  }
  pSStack_88 = (System_String_o *)0x0;
  pSStack_80 = (System_Action_o *)0x0;
  WStack_a8.StatToAffect = 0;
  WStack_a8.StatValueType = 0;
  WStack_a8.DeltaFlatValue = 0.0;
  WStack_a8.DeltaPercentageValue = 0.0;
  WStack_98.StatToAffect = 0;
  WStack_98.StatValueType = 0;
  WStack_98.DeltaFlatValue = 0.0;
  WStack_98.DeltaPercentageValue = 0.0;
  if (fightIndex != 1) {
    return;
  }
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    thing = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if ((thing != (World_Characters_PlayerCharacter_o *)0x0) &&
       (pUVar4 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                           ((Unity_Collections_NativeText_ReadOnly_o *)thing,
                            (MethodInfo_5F6C50 *)0x0),
       pUVar4 != (Unity_Collections_NativeText_ReadOnly_o *)0x0)) {
      entityStats = (World_Stats_AEntityStats_o *)
                    FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo,pUVar4);
      index = 0;
      pSVar1 = this->_statsChanged;
      while (pSVar1 != (System_Collections_Generic_List_StatChangedResult__o *)0x0) {
        if ((pSVar1->fields)._size <= index) {
          return;
        }
        pSVar1 = this->_statsChanged;
        if (pSVar1 == (System_Collections_Generic_List_StatChangedResult__o *)0x0) break;
        System_Collections_Generic_List<DataPoint<object>>__get_Item
                  (&UStack_78,
                   (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)pSVar1,
                   index,_Method_System_Collections_Generic_List<StatChangedResult>_get_Item__);
        pSStack_88 = UStack_78.fields.displayName;
        pSStack_80 = UStack_78.fields.action;
        pUVar5 = World_Stats_StatChangedResult__ToUndoStatIncreaseInfo
                           (&UStack_58,(UnityEngine_Quaternion_o *)&pSStack_88);
        WStack_a8.StatToAffect = (int32_t)(pUVar5->fields).x;
        WStack_a8.StatValueType = (int32_t)(pUVar5->fields).y;
        WStack_a8.DeltaFlatValue = (pUVar5->fields).z;
        WStack_a8.DeltaPercentageValue = (pUVar5->fields).w;
        World_Stats_StatIncreaseInfo__ApplyToStats
                  (&WStack_48,(World_Stats_StatIncreaseInfo_o *)&WStack_a8,entityStats,
                   (System_Text_StringBuilder_o *)0x0);
        pUVar6 = World_Stats_StatChangedResult__ToStatIncreaseInfo
                           (&UStack_38,(BezierSolution_BezierPoint_ExtraData_o *)&WStack_a8);
        pUVar2 = this->super._data;
        WStack_98.StatToAffect = (int32_t)(pUVar6->fields).m_XMin;
        WStack_98.StatValueType = (int32_t)(pUVar6->fields).m_YMin;
        WStack_98.DeltaFlatValue = (pUVar6->fields).m_Width;
        WStack_98.DeltaPercentageValue = (pUVar6->fields).m_Height;
        if (pUVar2 == (Unlockables_Genetics_Underdog_Underdog_GeneticData_o *)0x0) break;
        WStack_68.StatToAffect = (int32_t)(pUVar6->fields).m_XMin;
        WStack_68.StatValueType = (int32_t)(pUVar6->fields).m_YMin;
        WStack_68.DeltaFlatValue = (pUVar6->fields).m_Width;
        WStack_68.DeltaPercentageValue = (pUVar6->fields).m_Height;
        pWVar7 = World_Stats_StatIncreaseInfo__op_Multiply
                           (&WStack_28,(World_Stats_StatIncreaseInfo_o *)&WStack_68,
                            (pUVar2->fields)._buffMultiplier);
        WStack_98.StatToAffect = (pWVar7->fields).StatToAffect;
        WStack_98.StatValueType = (pWVar7->fields).StatValueType;
        WStack_98.DeltaFlatValue = (pWVar7->fields).DeltaFlatValue;
        WStack_98.DeltaPercentageValue = (pWVar7->fields).DeltaPercentageValue;
        World_Stats_StatIncreaseInfo__ApplyToStats
                  (&WStack_18,(World_Stats_StatIncreaseInfo_o *)&WStack_98,entityStats,
                   (System_Text_StringBuilder_o *)0x0);
        index = index + 1;
        pSVar1 = this->_statsChanged;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e1aa0


void Unlockables_Genetics_Underdog_Underdog_GeneticRuntimeLogic___ctor
               (Unlockables_Genetics_Underdog_Underdog_GeneticRuntimeLogic_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_List_StatChangedResult__o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (System_Collections_Generic_List_StatChangedResult__o *)
              func_0x00018044fd60(System_Collections_Generic_List<StatChangedResult>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<StatChangedResult>__ctor__);
  this->_statsChanged = __this_00;
  func_0x00018044ee10(&this->_statsChanged);
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_01);
  this->_eventBinder = __this_01;
  func_0x00018044ee10(&this->_eventBinder,__this_01);
  return;
}


