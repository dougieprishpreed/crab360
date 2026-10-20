// RVA 0x7c3460


void Unlockables_Challenges_Frenzy_Frenzy_ChallengeRuntimeLogic__OnDestroy
               (World_UI_ButtonReactor_ODD_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  pHVar2 = this->_eventBinder;
  if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bdf181 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_Clear__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                 );
    DAT_184bdf181 = '\x01';
  }
  pSVar3 = (pHVar2->fields).m_Listeners;
  if (pSVar3 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
    index = (pSVar3->fields)._size;
    while (index = index + -1, -1 < index) {
      pSVar3 = (pHVar2->fields).m_Listeners;
      if ((pSVar3 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) ||
         (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar3,index,
                              _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                             ), pIVar5 == (Il2CppObject *)0x0)) goto LAB_1807d9f9c;
      (*pIVar5->klass->vtable[5].methodPtr)(pIVar5);
    }
    pSVar3 = (pHVar2->fields).m_Listeners;
    if (pSVar3 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
      length = (pSVar3->fields)._size;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar3->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length);
      }
      return;
    }
  }
LAB_1807d9f9c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7c3770


void Unlockables_Challenges_Frenzy_Frenzy_ChallengeRuntimeLogic__TriggerOnBeforePlayerSpawned
               (Unlockables_Challenges_Frenzy_Frenzy_ChallengeRuntimeLogic_o *__this,
               MethodInfo *method)

{
  float fVar1;
  bool bVar2;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  SafeVector2_o *pSVar3;
  Helpers_Events_Event_o *__this_01;
  Unlockables_Challenges_Frenzy_Frenzy_ChallengeData_o *pUVar4;
  World_Stats_PlayerStats_o *pWVar5;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar6;
  code *pcVar7;
  char cVar8;
  World_WorldStats_o *pWVar9;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  float extraout_XMM0_Da;
  float fVar10;
  float fVar11;
  undefined4 unaff_XMM6_Da;
  undefined4 unaff_XMM6_Db;
  undefined4 unaff_XMM6_Dc;
  undefined4 unaff_XMM6_Dd;
  undefined8 uVar12;
  undefined8 uVar13;
  
  pUVar4 = this->super._data;
  uVar12 = CONCAT44(unaff_XMM6_Db,unaff_XMM6_Da);
  uVar13 = CONCAT44(unaff_XMM6_Dd,unaff_XMM6_Dc);
  if (pUVar4 != (Unlockables_Challenges_Frenzy_Frenzy_ChallengeData_o *)0x0) {
    fVar11 = (pUVar4->fields)._playerCooldownModifierAdjustment;
    pWVar9 = World_WorldStats__get_Instance();
    if (((pWVar9 != (World_WorldStats_o *)0x0) &&
        (pWVar5 = (pWVar9->fields)._originalPlayerStats, pWVar5 != (World_Stats_PlayerStats_o *)0x0)
        ) && (pWVar6 = (pWVar5->fields).super.CooldownModifier,
             pWVar6 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
      fVar11 = (pWVar6->fields)._currentPercentageValue - fVar11;
      if (DAT_184bddd9e == '\0') {
        il2cpp_init_metadata(&Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__,fVar11,0,
                      in_R9,uVar12,uVar13,unaff_RBX);
        DAT_184bddd9e = '\x01';
      }
      __this_00 = (MoreMountains_InventoryEngine_Inventory_o *)
                  (pWVar6->fields).super.super._multiplierModifier;
      fVar11 = fVar11 - (pWVar6->fields)._currentPercentageValue;
      if (__this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
        World_Stats_StatValueTypes_AStatValue<int>__get_Value
                  (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
        fVar11 = extraout_XMM0_Da * fVar11;
      }
      bVar2 = (pWVar6->fields).super.super._ShouldEnforceRangeLimits_k__BackingField;
      fVar1 = (pWVar6->fields)._currentPercentageValue;
      fVar11 = fVar11 + fVar1;
      (pWVar6->fields)._currentPercentageValue = fVar11;
      if (bVar2 != false) {
        pSVar3 = (pWVar6->fields)._minMaxRange;
        if (pSVar3 == (SafeVector2_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        fVar10 = (pSVar3->fields).x;
        if ((fVar10 <= fVar11) && (fVar10 = (pSVar3->fields).y, fVar11 <= fVar10)) {
          fVar10 = fVar11;
        }
        (pWVar6->fields)._currentPercentageValue = fVar10;
      }
      cVar8 = FUN_18058b250(fVar1,(pWVar6->fields)._currentPercentageValue,0);
      if ((cVar8 == '\0') &&
         (__this_01 = (pWVar6->fields).super.super.OnChanged,
         __this_01 != (Helpers_Events_Event_o *)0x0)) {
        Helpers_Events_Event__Invoke(__this_01);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7c3610


void Unlockables_Challenges_Frenzy_Frenzy_ChallengeRuntimeLogic__TriggerOnBeforeMapSetupStarted
               (Unlockables_Challenges_Frenzy_Frenzy_ChallengeRuntimeLogic_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar2;
  code *pcVar3;
  System_Action_T0__T1__T2__T3__o *pSVar4;
  
  if (cRam0000000184bdefa5 == '\0') {
    il2cpp_init_metadata(&System_Action<IEnemyCharacter>_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<IEnemyCharacter>__);
    il2cpp_init_metadata(&
                  Method_Unlockables_Challenges_Frenzy_Frenzy_ChallengeRuntimeLogic_ApplyEnemyStatAdjustments__
                 );
    il2cpp_init_metadata(&
                  Method_Unlockables_Challenges_Frenzy_Frenzy_ChallengeRuntimeLogic_ResetEnemyStatAdjustments__
                 );
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bdefa5 = '\x01';
  }
  pHVar1 = this->_eventBinder;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->EnemyRunProgressionStatsAdjusted;
  pSVar4 = (System_Action_T0__T1__T2__T3__o *)
           func_0x00018044fd60(System_Action<IEnemyCharacter>_TypeInfo);
  System_Action<object>___ctor();
  if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
              (pHVar1,pHVar2,pSVar4,false,1000,
               _Method_Helpers_Events_EventBinder_Bind<IEnemyCharacter>__);
    pHVar1 = this->_eventBinder;
    pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
             World_WorldEvents_TypeInfo->static_fields->EnemyReturnedToSpawningPool;
    pSVar4 = (System_Action_T0__T1__T2__T3__o *)
             func_0x00018044fd60(System_Action<IEnemyCharacter>_TypeInfo);
    System_Action<object>___ctor();
    if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (pHVar1,pHVar2,pSVar4,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<IEnemyCharacter>__);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7c3160


void Unlockables_Challenges_Frenzy_Frenzy_ChallengeRuntimeLogic__ApplyEnemyStatAdjustments
               (Unlockables_Challenges_Frenzy_Frenzy_ChallengeRuntimeLogic_o *__this,
               World_Characters_Enemies_IEnemyCharacter_o *enemyCharacter,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  Unlockables_Challenges_Frenzy_Frenzy_ChallengeData_o *pUVar3;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_00;
  System_Collections_Generic_Dictionary_IEnemyCharacter__float__o *pSVar4;
  World_Stats_StatValueTypes_HybridStatValue_o *pWVar5;
  code *pcVar6;
  longlong lVar7;
  longlong *plVar8;
  
  if (cRam0000000184bdefa6 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Challenges_AChallengeRuntimeLogic<Frenzy_ChallengeData>_get_Data__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<IEnemyCharacter__float>_set_Item__);
    il2cpp_init_metadata(&World_Characters_Enemies_IEnemyCharacter_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    cRam0000000184bdefa6 = '\x01';
  }
  pUVar3 = this->super._data;
  if ((pUVar3 != (Unlockables_Challenges_Frenzy_Frenzy_ChallengeData_o *)0x0) &&
     (enemyCharacter != (World_Characters_Enemies_IEnemyCharacter_o *)0x0)) {
    fVar1 = (pUVar3->fields)._enemiesCooldownModifierAdjustment;
    lVar7 = FUN_180003600(3,World_Characters_Enemies_IEnemyCharacter_TypeInfo,enemyCharacter);
    if ((lVar7 != 0) && (*(longlong *)(lVar7 + 0x70) != 0)) {
      fVar2 = *(float *)(*(longlong *)(lVar7 + 0x70) + 0x30);
      lVar7 = FUN_180003600(3,World_Characters_Enemies_IEnemyCharacter_TypeInfo);
      if ((lVar7 != 0) &&
         (__this_00 = *(World_Stats_StatValueTypes_SummedPercentageStatValue_o **)(lVar7 + 0x70),
         __this_00 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
        World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                  (__this_00,(__this_00->fields)._currentPercentageValue - fVar1);
        lVar7 = FUN_180003600(3,World_Characters_Enemies_IEnemyCharacter_TypeInfo,enemyCharacter);
        if ((lVar7 != 0) &&
           ((*(longlong *)(lVar7 + 0x70) != 0 &&
            (pSVar4 = this->_enemyCooldownAdjustments,
            pSVar4 != (System_Collections_Generic_Dictionary_IEnemyCharacter__float__o *)0x0)))) {
          System_Collections_Generic_Dictionary<object__float>__set_Item
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar4,
                     (Il2CppObject *)enemyCharacter,
                     *(float *)(*(longlong *)(lVar7 + 0x70) + 0x30) - fVar2,
                     _Method_System_Collections_Generic_Dictionary<IEnemyCharacter__float>_set_Item__
                    );
          pUVar3 = this->super._data;
          if (pUVar3 != (Unlockables_Challenges_Frenzy_Frenzy_ChallengeData_o *)0x0) {
            fVar1 = (pUVar3->fields)._enemiesHealthMultiplierAdjustment;
            lVar7 = FUN_180003600(3,World_Characters_Enemies_IEnemyCharacter_TypeInfo,enemyCharacter
                                 );
            if ((lVar7 != 0) && (*(longlong *)(lVar7 + 0x78) != 0)) {
              fVar2 = *(float *)(*(longlong *)(lVar7 + 0x78) + 0x34);
              lVar7 = FUN_180003600(3,World_Characters_Enemies_IEnemyCharacter_TypeInfo);
              if ((lVar7 != 0) &&
                 (pWVar5 = *(World_Stats_StatValueTypes_HybridStatValue_o **)(lVar7 + 0x78),
                 pWVar5 != (World_Stats_StatValueTypes_HybridStatValue_o *)0x0)) {
                World_Stats_StatValueTypes_HybridStatValue__set_PercentageMultiplier
                          (pWVar5,fVar1 + (pWVar5->fields)._percentageMultiplier);
                lVar7 = FUN_180003600(3,World_Characters_Enemies_IEnemyCharacter_TypeInfo,
                                      enemyCharacter);
                if (((lVar7 != 0) && (*(longlong *)(lVar7 + 0x78) != 0)) &&
                   (pSVar4 = this->_enemyHealthAdjustments,
                   pSVar4 != (System_Collections_Generic_Dictionary_IEnemyCharacter__float__o *)0x0)
                   ) {
                  System_Collections_Generic_Dictionary<object__float>__set_Item
                            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar4,
                             (Il2CppObject *)enemyCharacter,
                             *(float *)(*(longlong *)(lVar7 + 0x78) + 0x34) - fVar2,
                             _Method_System_Collections_Generic_Dictionary<IEnemyCharacter__float>_set_Item__
                            );
                  plVar8 = (longlong *)
                           FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,enemyCharacter);
                  if (plVar8 != (longlong *)0x0) {
                    (**(code **)(*plVar8 + 0x238))(plVar8,*(undefined8 *)(*plVar8 + 0x240));
                    pUVar3 = this->super._data;
                    if (pUVar3 != (Unlockables_Challenges_Frenzy_Frenzy_ChallengeData_o *)0x0) {
                      fVar1 = (pUVar3->fields)._enemiesSpeedMultiplierAdjustment;
                      lVar7 = FUN_180003600(3,World_Characters_Enemies_IEnemyCharacter_TypeInfo,
                                            enemyCharacter);
                      if ((lVar7 != 0) && (*(longlong *)(lVar7 + 0x10) != 0)) {
                        fVar2 = *(float *)(*(longlong *)(lVar7 + 0x10) + 0x34);
                        lVar7 = FUN_180003600(3,World_Characters_Enemies_IEnemyCharacter_TypeInfo);
                        if ((lVar7 != 0) &&
                           (pWVar5 = *(World_Stats_StatValueTypes_HybridStatValue_o **)
                                      (lVar7 + 0x10),
                           pWVar5 != (World_Stats_StatValueTypes_HybridStatValue_o *)0x0)) {
                          World_Stats_StatValueTypes_HybridStatValue__set_PercentageMultiplier
                                    (pWVar5,fVar1 + (pWVar5->fields)._percentageMultiplier);
                          lVar7 = FUN_180003600(3,World_Characters_Enemies_IEnemyCharacter_TypeInfo,
                                                enemyCharacter);
                          if (((lVar7 != 0) && (*(longlong *)(lVar7 + 0x10) != 0)) &&
                             (pSVar4 = this->_enemySpeedAdjustments,
                             pSVar4 != (System_Collections_Generic_Dictionary_IEnemyCharacter__float__o
                                        *)0x0)) {
                            System_Collections_Generic_Dictionary<object__float>__TryInsert
                                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                                       pSVar4,(Il2CppObject *)enemyCharacter,
                                       *(float *)(*(longlong *)(lVar7 + 0x10) + 0x34) - fVar2,1,
                                       (MethodInfo_1872DD0 *)
                                       _Method_System_Collections_Generic_Dictionary<IEnemyCharacter__float>_set_Item__
                                       ->klass->rgctx_data->
                                       _35_System_Collections_Generic_Dictionary_TKey__TValue__TryInsert
                                      );
                            return;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7c3480


void Unlockables_Challenges_Frenzy_Frenzy_ChallengeRuntimeLogic__ResetEnemyStatAdjustments
               (Unlockables_Challenges_Frenzy_Frenzy_ChallengeRuntimeLogic_o *__this,
               World_Characters_Enemies_IEnemyCharacter_o *enemyCharacter,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_IEnemyCharacter__float__o *pSVar1;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_00;
  World_Stats_StatValueTypes_HybridStatValue_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  longlong lVar5;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_8 [2];
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_10 [2];
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_20 [2];
  
  if (cRam0000000184bdefa7 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<IEnemyCharacter__float>_TryGetValue__
                 );
    il2cpp_init_metadata(&World_Characters_Enemies_IEnemyCharacter_TypeInfo);
    cRam0000000184bdefa7 = '\x01';
  }
  pSVar1 = this->_enemyCooldownAdjustments;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_8[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].SerializeUnityFieldsFalseResult = false;
  aSStackX_10[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_10[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_10[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_10[0].SerializeUnityFieldsFalseResult = false;
  aSStackX_20[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_20[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_20[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_20[0].SerializeUnityFieldsFalseResult = false;
  if (pSVar1 != (System_Collections_Generic_Dictionary_IEnemyCharacter__float__o *)0x0) {
    bVar4 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                       (Il2CppObject *)enemyCharacter,
                       (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                        *)aSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<IEnemyCharacter__float>_TryGetValue__
                      );
    if (bVar4) {
      if (((enemyCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) ||
          (lVar5 = FUN_180003600(3,World_Characters_Enemies_IEnemyCharacter_TypeInfo), lVar5 == 0))
         || (__this_00 = *(World_Stats_StatValueTypes_SummedPercentageStatValue_o **)(lVar5 + 0x70),
            __this_00 == (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0))
      goto code_r0x0001807c3608;
      World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                (__this_00,(__this_00->fields)._currentPercentageValue - (float)aSStackX_8[0]);
    }
    pSVar1 = this->_enemyHealthAdjustments;
    if (pSVar1 != (System_Collections_Generic_Dictionary_IEnemyCharacter__float__o *)0x0) {
      bVar4 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                         (Il2CppObject *)enemyCharacter,
                         (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                          *)aSStackX_10,
                         _Method_System_Collections_Generic_Dictionary<IEnemyCharacter__float>_TryGetValue__
                        );
      if (bVar4) {
        if (((enemyCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) ||
            (lVar5 = FUN_180003600(3,World_Characters_Enemies_IEnemyCharacter_TypeInfo), lVar5 == 0)
            ) || (pWVar2 = *(World_Stats_StatValueTypes_HybridStatValue_o **)(lVar5 + 0x78),
                 pWVar2 == (World_Stats_StatValueTypes_HybridStatValue_o *)0x0))
        goto code_r0x0001807c3608;
        World_Stats_StatValueTypes_HybridStatValue__set_PercentageMultiplier
                  (pWVar2,(pWVar2->fields)._percentageMultiplier - (float)aSStackX_10[0]);
      }
      pSVar1 = this->_enemySpeedAdjustments;
      if (pSVar1 != (System_Collections_Generic_Dictionary_IEnemyCharacter__float__o *)0x0) {
        bVar4 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                           (Il2CppObject *)enemyCharacter,
                           (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                            *)aSStackX_20,
                           _Method_System_Collections_Generic_Dictionary<IEnemyCharacter__float>_TryGetValue__
                          );
        if (!bVar4) {
          return;
        }
        if (((enemyCharacter != (World_Characters_Enemies_IEnemyCharacter_o *)0x0) &&
            (lVar5 = FUN_180003600(3,World_Characters_Enemies_IEnemyCharacter_TypeInfo), lVar5 != 0)
            ) && (pWVar2 = *(World_Stats_StatValueTypes_HybridStatValue_o **)(lVar5 + 0x10),
                 pWVar2 != (World_Stats_StatValueTypes_HybridStatValue_o *)0x0)) {
          World_Stats_StatValueTypes_HybridStatValue__set_PercentageMultiplier
                    (pWVar2,(pWVar2->fields)._percentageMultiplier - (float)aSStackX_20[0]);
          return;
        }
      }
    }
  }
code_r0x0001807c3608:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7c3800


void Unlockables_Challenges_Frenzy_Frenzy_ChallengeRuntimeLogic___ctor
               (Unlockables_Challenges_Frenzy_Frenzy_ChallengeRuntimeLogic_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_IEnemyCharacter__float__o *pSVar1;
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bdefa8 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Challenges_AChallengeRuntimeLogic<Frenzy_ChallengeData>__ctor__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<IEnemyCharacter__float>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<IEnemyCharacter__float>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    cRam0000000184bdefa8 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_Dictionary_IEnemyCharacter__float__o *)
           func_0x00018044fd60(
                              System_Collections_Generic_Dictionary<IEnemyCharacter__float>_TypeInfo
                              );
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
             _Method_System_Collections_Generic_Dictionary<IEnemyCharacter__float>__ctor__);
  this->_enemyCooldownAdjustments = pSVar1;
  func_0x00018044ee10(&this->_enemyCooldownAdjustments,pSVar1);
  pSVar1 = (System_Collections_Generic_Dictionary_IEnemyCharacter__float__o *)
           func_0x00018044fd60(
                              System_Collections_Generic_Dictionary<IEnemyCharacter__float>_TypeInfo
                              );
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
             _Method_System_Collections_Generic_Dictionary<IEnemyCharacter__float>__ctor__);
  this->_enemyHealthAdjustments = pSVar1;
  func_0x00018044ee10(&this->_enemyHealthAdjustments,pSVar1);
  pSVar1 = (System_Collections_Generic_Dictionary_IEnemyCharacter__float__o *)
           func_0x00018044fd60(
                              System_Collections_Generic_Dictionary<IEnemyCharacter__float>_TypeInfo
                              );
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
             _Method_System_Collections_Generic_Dictionary<IEnemyCharacter__float>__ctor__);
  this->_enemySpeedAdjustments = pSVar1;
  func_0x00018044ee10(&this->_enemySpeedAdjustments);
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


