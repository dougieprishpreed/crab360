// RVA 0x6044f0


void World_POIs_IncreaseStat_PoiChoiceData__DoApply
               (World_POIs_IncreaseStat_PoiChoiceData_o *__this,MethodInfo *method)

{
  MoreMountains_InventoryEngine_Inventory_o *pMVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  MoreMountains_TopDownEngine_GenericFloatingTextInfo_o *__this_00;
  code *pcVar3;
  int32_t iVar4;
  bool bVar5;
  int32_t iVar6;
  World_Stats_PlayerStats_o *entityStats;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_01;
  SeededRandom_PureRandom_NonSeeded_o *__this_02;
  World_Stats_PlayerStats_o *pWVar7;
  World_WorldStats_o *pWVar8;
  longlong lVar9;
  System_Text_StringBuilder_o *__this_03;
  System_String_o *pSVar10;
  System_Type_o *arg0;
  System_RuntimeTypeHandle_o handle;
  System_Type_o *arg1;
  undefined8 uVar11;
  Il2CppObject *arg2;
  System_NotImplementedException_o *__this_04;
  int index;
  int32_t index_00;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float fVar12;
  float fVar13;
  int32_t aiStackX_8 [2];
  World_Stats_StatIncreaseInfo_Fields WStack_b8;
  World_Stats_StatChangedResult_o WStack_a8;
  undefined1 auStack_98 [12];
  float fStack_8c;
  
  WStack_b8.StatToAffect = 0;
  WStack_b8.StatValueType = 0;
  WStack_b8.DeltaFlatValue = 0.0;
  WStack_b8.DeltaPercentageValue = 0.0;
  entityStats = World_Stats_PlayerStats__get_Instance();
  __this_01 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
              func_0x00018044fd60(System_Collections_Generic_List<StatIncreaseInfo>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<StatIncreaseInfo>__ctor__);
  index_00 = 0;
  if (this->_applyMode == 0) {
    if (__this_01 ==
        (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0)
    goto code_r0x000180604ab4;
    System_Collections_Generic_List<StatIncreaseInfo>__AddRange
              ((System_Collections_Generic_List_StatIncreaseInfo__o *)__this_01,
               (System_Collections_Generic_IEnumerable_T__o *)this->_statsToAffect,
               _Method_System_Collections_Generic_List<StatIncreaseInfo>_AddRange__);
    World_POIs_IncreaseStat_PoiChoiceData__AccountForWounded
              (__this,(System_Collections_Generic_List_StatIncreaseInfo__o *)__this_01);
  }
  else {
    if (this->_applyMode != 1) {
      arg0 = System_Object__GetType((Il2CppObject *)__this);
      handle.fields.value =
           (System_RuntimeTypeHandle_Fields)
           func_0x00018044faf0(&World_POIs_IncreaseStat_PoiChoiceData_EApplyMode_var);
      func_0x0001800021b0(_DAT_184bf8bd0);
      arg1 = System_Type__GetTypeFromHandle(handle);
      aiStackX_8[0] = this->_applyMode;
      uVar11 = func_0x00018044faf0(&World_POIs_IncreaseStat_PoiChoiceData_EApplyMode_TypeInfo);
      arg2 = (Il2CppObject *)func_0x00018044ede0(uVar11,aiStackX_8);
      pSVar10 = (System_String_o *)func_0x00018044faf0(&Str___0___Doesn_t_support__1___2_);
      pSVar10 = System_String__Format
                          (pSVar10,(Il2CppObject *)arg0,(Il2CppObject *)arg1,arg2)
      ;
      uVar11 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
      __this_04 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar11);
      System_NotImplementedException___ctor(__this_04,pSVar10);
      uVar11 = func_0x00018044faf0(&Method_World_POIs_IncreaseStat_PoiChoiceData_DoApply__);
      FUN_18044fd80(__this_04,uVar11);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    __this_02 = (SeededRandom_PureRandom_NonSeeded_o *)
                func_0x00018044fd60(SeededRandom_PureRandom_NonSeeded_TypeInfo);
    SeededRandom_PureRandom_NonSeeded___ctor
              (__this_02,(System_Nullable_int__o)0x0);
    if ((__this_02 == (SeededRandom_PureRandom_NonSeeded_o *)0x0) ||
       (iVar6 = SeededRandom_PureRandom_NonSeeded__GetNextInt
                          (__this_02,this->_numberOfStatsToApply.fields.m_X,
                           this->_numberOfStatsToApply.fields.m_Y + 1),
       __this_01 ==
       (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0))
    goto code_r0x000180604ab4;
    System_Collections_Generic_List<StatIncreaseInfo>__AddRange
              ((System_Collections_Generic_List_StatIncreaseInfo__o *)__this_01,
               (System_Collections_Generic_IEnumerable_T__o *)this->_statsToAffect,
               _Method_System_Collections_Generic_List<StatIncreaseInfo>_AddRange__);
    World_POIs_IncreaseStat_PoiChoiceData__AccountForWounded
              (__this,(System_Collections_Generic_List_StatIncreaseInfo__o *)__this_01);
    SeededRandom_ShuffleHelper__ShuffleDeterministic<StatIncreaseInfo>
              ((System_Collections_Generic_List_T__o *)__this_01,
               (SeededRandom_IRandomIntProvider_o *)__this_02,
               _Method_SeededRandom_ShuffleHelper_ShuffleDeterministic<StatIncreaseInfo>__);
    while (iVar6 < (__this_01->fields)._size) {
      System_Collections_Generic_List<DataPoint<int>>__RemoveAt
                (__this_01,0,_Method_System_Collections_Generic_List<StatIncreaseInfo>_RemoveAt__);
    }
  }
  index = index_00;
  for (; index < (__this_01->fields)._size; index = index + 1) {
    System_Collections_Generic_List<DataPoint<object>>__get_Item
              ((UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o *)&WStack_a8,
               (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)__this_01,index
               ,_Method_System_Collections_Generic_List<StatIncreaseInfo>_get_Item__);
    iVar6 = WStack_a8.fields.StatToAffect;
    if (WStack_a8.fields.StatToAffect == 0x96) {
      pWVar7 = World_Stats_PlayerStats__get_Instance();
      if ((pWVar7 == (World_Stats_PlayerStats_o *)0x0) ||
         (pMVar1 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar7->fields).super.Size,
         pMVar1 == (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto code_r0x000180604ab4;
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (pMVar1,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      pWVar8 = World_WorldStats__get_Instance();
      iVar4 = WStack_a8.fields.StatValueType;
      if ((pWVar8 == (World_WorldStats_o *)0x0) ||
         ((pWVar7 = (pWVar8->fields)._originalPlayerStats,
          pWVar7 == (World_Stats_PlayerStats_o *)0x0 ||
          (pMVar1 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar7->fields).super.Size,
          pMVar1 == (MoreMountains_InventoryEngine_Inventory_o *)0x0)))) goto code_r0x000180604ab4;
      fVar12 = ABS(WStack_a8.fields.DeltaFlatValue);
      fVar13 = ABS(WStack_a8.fields.DeltaPercentageValue);
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (pMVar1,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      if (extraout_XMM0_Da <= extraout_XMM0_Da_00) {
        fVar12 = -fVar12;
        fVar13 = -fVar13;
      }
      auStack_98._0_4_ = iVar6;
      auStack_98._4_4_ = iVar4;
      auStack_98._8_4_ = fVar12;
      fStack_8c = fVar13;
      System_Collections_Generic_List<NativeArray<ConvertMeshJobData>>__set_Item
                ((System_Collections_Generic_List_Painter2D_Painter2DJobData__o *)__this_01,index,
                 (UnityEngine_UIElements_Painter2D_Painter2DJobData_o *)auStack_98,
                 _Method_System_Collections_Generic_List<StatIncreaseInfo>_set_Item__);
    }
  }
  lVar9 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  if ((Unlockables_Genetics_GeneticsRuntimeManager_o *)**(undefined8 **)(lVar9 + 0xb8) !=
      (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0) {
    bVar5 = Unlockables_Genetics_GeneticsRuntimeManager__IsUsingGenetic
                      ((Unlockables_Genetics_GeneticsRuntimeManager_o *)
                       **(undefined8 **)(lVar9 + 0xb8),0x14);
    __this_03 = (System_Text_StringBuilder_o *)
                func_0x00018044fd60(System_Text_StringBuilder_TypeInfo);
    System_Text_StringBuilder___ctor(__this_03);
    for (; index_00 < (__this_01->fields)._size; index_00 = index_00 + 1) {
      System_Collections_Generic_List<DataPoint<object>>__get_Item
                ((UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o *)auStack_98,
                 (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)__this_01,
                 index_00,_Method_System_Collections_Generic_List<StatIncreaseInfo>_get_Item__);
      WStack_b8.StatValueType = auStack_98._4_4_;
      WStack_b8.StatToAffect = auStack_98._0_4_;
      WStack_b8.DeltaPercentageValue = fStack_8c;
      WStack_b8.DeltaFlatValue = (float)auStack_98._8_4_;
      if (bVar5) {
        WStack_b8.DeltaPercentageValue = fStack_8c + fStack_8c;
        WStack_b8.DeltaFlatValue = (float)auStack_98._8_4_ + (float)auStack_98._8_4_;
      }
      World_Stats_StatIncreaseInfo__ApplyToStats
                (&WStack_a8,(World_Stats_StatIncreaseInfo_o *)&WStack_b8,
                 (World_Stats_AEntityStats_o *)entityStats,__this_03);
      if (__this_03 == (System_Text_StringBuilder_o *)0x0) goto code_r0x000180604ab4;
      System_Text_StringBuilder__AppendLine(__this_03);
    }
    if (__this_03 != (System_Text_StringBuilder_o *)0x0) {
      pSVar10 = (System_String_o *)
                (*(__this_03->klass->vtable)._3_ToString.methodPtr)
                          (__this_03,(__this_03->klass->vtable)._3_ToString.method);
      if (cRam0000000184bdddc4 == '\0') {
        il2cpp_init_metadata(&
                      Method_World_Characters_AStatCharacter<PlayerStats>_get_GenericFloatingTextInfo__
                     );
        il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
        il2cpp_init_metadata(&GameSettings_Settings_TypeInfo);
        cRam0000000184bdddc4 = '\x01';
      }
      pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
      if (0 < GameSettings_Settings_TypeInfo->static_fields->__popupTextLevel) {
        if ((pWVar2 == (World_Characters_PlayerCharacter_o *)0x0) ||
           (__this_00 = (pWVar2->fields).super._GenericFloatingTextInfo_k__BackingField,
           __this_00 == (MoreMountains_TopDownEngine_GenericFloatingTextInfo_o *)0x0))
        goto code_r0x000180604ab4;
        MoreMountains_TopDownEngine_GenericFloatingTextInfo__TriggerStatChanged
                  (__this_00,pSVar10,true);
      }
      return;
    }
  }
code_r0x000180604ab4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6041e0


void World_POIs_IncreaseStat_PoiChoiceData__AccountForSize
               (World_POIs_IncreaseStat_PoiChoiceData_o *__this,
               System_Collections_Generic_List_StatIncreaseInfo__o *statsToAffect,MethodInfo *method
               )

{
  MoreMountains_InventoryEngine_Inventory_o *pMVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  World_Stats_PlayerStats_o *pWVar5;
  World_WorldStats_o *pWVar6;
  int index;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  uint uVar7;
  uint uVar8;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_98;
  UnityEngine_UIElements_Painter2D_Painter2DJobData_o aUStack_88 [8];
  
  index = 0;
  if (statsToAffect == (System_Collections_Generic_List_StatIncreaseInfo__o *)0x0) {
code_r0x0001806043ce:
    /*NullRef*/ THROW();
    return;
  }
  do {
    if ((statsToAffect->fields)._size <= index) {
      return;
    }
    System_Collections_Generic_List<DataPoint<object>>__get_Item
              (&UStack_98,
               (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)statsToAffect,
               index,_Method_System_Collections_Generic_List<StatIncreaseInfo>_get_Item__);
    iVar3 = (int)UStack_98.fields.displayName;
    if ((int)UStack_98.fields.displayName == 0x96) {
      pWVar5 = World_Stats_PlayerStats__get_Instance();
      if ((pWVar5 == (World_Stats_PlayerStats_o *)0x0) ||
         (pMVar1 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar5->fields).super.Size,
         pMVar1 == (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto code_r0x0001806043ce;
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (pMVar1,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      pWVar6 = World_WorldStats__get_Instance();
      uVar4 = UStack_98.fields.displayName._4_4_;
      if ((pWVar6 == (World_WorldStats_o *)0x0) ||
         ((pWVar5 = (pWVar6->fields)._originalPlayerStats,
          pWVar5 == (World_Stats_PlayerStats_o *)0x0 ||
          (pMVar1 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar5->fields).super.Size,
          pMVar1 == (MoreMountains_InventoryEngine_Inventory_o *)0x0)))) goto code_r0x0001806043ce;
      uVar7 = (uint)UStack_98.fields.action & 0x7fffffff;
      uVar8 = UStack_98.fields.action._4_4_ & 0x7fffffff;
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (pMVar1,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      if (extraout_XMM0_Da <= extraout_XMM0_Da_00) {
        uVar7 = uVar7 ^ 0x80000000;
        uVar8 = uVar8 ^ 0x80000000;
      }
      aUStack_88[0].fields.node.fields.m_Handle.fields.handle._0_4_ = iVar3;
      aUStack_88[0].fields.node.fields.m_Handle.fields.handle._4_4_ = uVar4;
      aUStack_88[0].fields.snapshotIndex = uVar7;
      aUStack_88[0].fields._12_4_ = uVar8;
      System_Collections_Generic_List<NativeArray<ConvertMeshJobData>>__set_Item
                ((System_Collections_Generic_List_Painter2D_Painter2DJobData__o *)statsToAffect,
                 index,aUStack_88,
                 _Method_System_Collections_Generic_List<StatIncreaseInfo>_set_Item__);
    }
    index = index + 1;
  } while( true );
}


// RVA 0x6043e0


void World_POIs_IncreaseStat_PoiChoiceData__AccountForWounded
               (World_POIs_IncreaseStat_PoiChoiceData_o *__this,
               System_Collections_Generic_List_StatIncreaseInfo__o *statsToAffect,MethodInfo *method
               )

{
  int index;
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_18;
  
  lVar3 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  if ((Unlockables_Challenges_ChallengeRuntimeManager_o *)**(undefined8 **)(lVar3 + 0xb8) ==
      (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) {
code_r0x0001806044e2:
    /*NullRef*/ THROW();
    return;
  }
  bVar2 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                    ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                     **(undefined8 **)(lVar3 + 0xb8),0x40);
  if (bVar2) {
    if (statsToAffect == (System_Collections_Generic_List_StatIncreaseInfo__o *)0x0)
    goto code_r0x0001806044e2;
    index = (statsToAffect->fields)._size;
    while (index = index + -1, -1 < index) {
      System_Collections_Generic_List<DataPoint<object>>__get_Item
                (&UStack_18,
                 (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)statsToAffect
                 ,index,_Method_System_Collections_Generic_List<StatIncreaseInfo>_get_Item__);
      if ((int)UStack_18.fields.displayName == 0x131) {
        System_Collections_Generic_List<DataPoint<int>>__RemoveAt
                  ((System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                    *)statsToAffect,index,
                   _Method_System_Collections_Generic_List<StatIncreaseInfo>_RemoveAt__);
      }
    }
  }
  return;
}


// RVA 0x604b80


void World_POIs_IncreaseStat_PoiChoiceData__ShowStatChange
               (World_POIs_IncreaseStat_PoiChoiceData_o *__this,System_String_o *statChangeText,
               MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  MoreMountains_TopDownEngine_GenericFloatingTextInfo_o *__this_00;
  code *pcVar2;
  
  if (cRam0000000184bdddc4 == '\0') {
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_GenericFloatingTextInfo__
                  ,statChangeText,(char)method);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&GameSettings_Settings_TypeInfo);
    cRam0000000184bdddc4 = '\x01';
  }
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (0 < GameSettings_Settings_TypeInfo->static_fields->__popupTextLevel) {
    if ((pWVar1 == (World_Characters_PlayerCharacter_o *)0x0) ||
       (__this_00 = (pWVar1->fields).super._GenericFloatingTextInfo_k__BackingField,
       __this_00 == (MoreMountains_TopDownEngine_GenericFloatingTextInfo_o *)0x0)) {
      /*NullRef*/ THROW();
      return;
    }
    MoreMountains_TopDownEngine_GenericFloatingTextInfo__TriggerStatChanged
              (__this_00,statChangeText,true);
  }
  return;
}


