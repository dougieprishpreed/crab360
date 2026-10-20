// RVA 0x6ef060


System_String_o *
World_Characters_PassiveCharmingManager__get_StatusProviderName
          (World_Characters_PassiveCharmingManager_o *__this,MethodInfo *method)

{
  return _Str_PassiveCharmingManager;
}


// RVA 0x6ee020


void World_Characters_PassiveCharmingManager__Start
               (World_Characters_PassiveCharmingManager_o *__this,MethodInfo *method)

{
  World_Characters_PassiveCharmData_o *pWVar1;
  longlong lVar2;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *__this_00;
  System_Collections_Generic_Dictionary_object__object__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  System_Type_o *type;
  System_Collections_Generic_LowLevelList_T__o *__this_01;
  Il2CppObject *pIVar6;
  float fVar7;
  float fVar8;
  
  if (cRam0000000184bde7f0 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMDamageTakenEvent>__
                 );
    cRam0000000184bde7f0 = '\x01';
  }
  pWVar1 = this->_passiveCharmData;
  if (pWVar1 == (World_Characters_PassiveCharmData_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  fVar7 = UnityRandomExtensions__GetRandomValueInRange
                    ((UnityEngine_Vector2_o)(pWVar1->fields)._timeRangeBetweenReevaluations.fields);
  fVar8 = UnityEngine_Time__get_time();
  this->_timeUntilNextReevaluation = fVar8 + fVar7;
  lVar2 = _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMDamageTakenEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMDamageTakenEvent>__ +
        0x38) == 0) &&
     (il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo), *(longlong *)(lVar2 + 0x38) == 0)
     ) {
    FUN_18044d6b0(lVar2);
  }
  lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0x38) + 8);
  if (*(longlong *)(lVar2 + 0x38) == 0) {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_set_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<MMEventListenerBase>_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    if (*(longlong *)(lVar2 + 0x38) == 0) {
      FUN_18044d6b0(lVar2);
    }
  }
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar2 + 0x38))->value
  ;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  type = System_Type__GetTypeFromHandle(handle);
  __this_00 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
  if (__this_00 != (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0)
  {
    bVar5 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       (Il2CppObject *)type,
                       _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                      );
    if (!bVar5) {
      if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
      }
      pSVar3 = (System_Collections_Generic_Dictionary_object__object__o *)
               MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
      __this_01 = (System_Collections_Generic_LowLevelList_T__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<MMEventListenerBase>_TypeInfo)
      ;
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                (__this_01,_Method_System_Collections_Generic_List<MMEventListenerBase>__ctor__);
      if (pSVar3 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
      goto code_r0x000180b436c4;
      System_Collections_Generic_Dictionary<object__object>__set_Item
                (pSVar3,(Il2CppObject *)type,(Il2CppObject *)__this_01,
                 _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_set_Item__
                );
    }
    bVar5 = MoreMountains_Tools_MMEventManager__SubscriptionExists
                      (type,(MoreMountains_Tools_MMEventListenerBase_o *)__this);
    if (bVar5) {
      return;
    }
    if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
    }
    pSVar3 = (System_Collections_Generic_Dictionary_object__object__o *)
             MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
    if ((pSVar3 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
       (pIVar6 = System_Collections_Generic_Dictionary<object__long>__get_Item
                           (pSVar3,(Il2CppObject *)type,
                            _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                           ), pIVar6 != (Il2CppObject *)0x0)) {
      FUN_1800036f0(pIVar6,__this,_Method_System_Collections_Generic_List<MMEventListenerBase>_Add__
                   );
      return;
    }
  }
code_r0x000180b436c4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6eded0


void World_Characters_PassiveCharmingManager__ContinueOnDestroy
               (World_Characters_PassiveCharmingManager_o *__this,MethodInfo *method)

{
  int index;
  Helpers_Events_EventBinder_o *__this_00;
  longlong lVar1;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *pSVar2;
  System_Collections_Generic_Dictionary_object__object__o *__this_01;
  code *pcVar3;
  bool bVar4;
  System_Type_o *key;
  System_Collections_Generic_List_object__o *__this_02;
  World_Characters_PassiveCharmingManager_o *pWVar5;
  Il2CppObject *item;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde7f1 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<PassiveCharmingManager>_ContinueOnDestroy__);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMDamageTakenEvent>__
                 );
    cRam0000000184bde7f1 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_AMonoBehaviourSingleton<PassiveCharmingManager>_ContinueOnDestroy__,in_R8);
  __this_00 = this->_eventBinder;
  if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  Helpers_Events_EventBinder__UnBind(__this_00);
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMDamageTakenEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMDamageTakenEvent>__ + 0x38
        ) == 0) &&
     (il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo), *(longlong *)(lVar1 + 0x38) == 0)
     ) {
    FUN_18044d6b0(lVar1);
  }
  lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0x38) + 8);
  if (*(longlong *)(lVar1 + 0x38) == 0) {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_Remove__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_Remove__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    if (*(longlong *)(lVar1 + 0x38) == 0) {
      FUN_18044d6b0(lVar1);
    }
  }
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar1 + 0x38))->value
  ;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  key = System_Type__GetTypeFromHandle(handle);
  pSVar2 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
  if (pSVar2 == (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0) {
code_r0x000180b438ac:
    /*NullRef*/ THROW();
    return;
  }
  bVar4 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                     (Il2CppObject *)key,
                     _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                    );
  if (bVar4) {
    if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
    }
    __this_01 = (System_Collections_Generic_Dictionary_object__object__o *)
                MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
    if ((__this_01 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) ||
       (__this_02 = (System_Collections_Generic_List_object__o *)
                    System_Collections_Generic_Dictionary<object__long>__get_Item
                              (__this_01,(Il2CppObject *)key,
                               _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                              ), __this_02 == (System_Collections_Generic_List_object__o *)0x0))
    goto code_r0x000180b438ac;
    index = (__this_02->fields)._size;
    do {
      index = index + -1;
      if (index < 0) {
        return;
      }
      pWVar5 = (World_Characters_PassiveCharmingManager_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (__this_02,index,
                          _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    } while (pWVar5 != __this);
    item = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     (__this_02,index,
                      _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    System_Collections_Generic_List<object>__Remove
              (__this_02,item,_Method_System_Collections_Generic_List<MMEventListenerBase>_Remove__)
    ;
    if ((__this_02->fields)._size == 0) {
      if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
      }
      pSVar2 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
      if (pSVar2 == (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0)
      goto code_r0x000180b438ac;
      System_Collections_Generic_Dictionary<object__object>__Remove
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,(Il2CppObject *)key
                 ,
                 _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_Remove__
                );
    }
  }
  return;
}


// RVA 0x6eee30


void World_Characters_PassiveCharmingManager__Update
               (World_Characters_PassiveCharmingManager_o *__this,MethodInfo *method)

{
  World_Characters_PassiveCharmData_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  float fVar5;
  float fVar6;
  
  World_Characters_PassiveCharmingManager__UpdateExistingPassiveCharmedEnemiesTimers
            (__this);
  fVar6 = UnityEngine_Time__get_time();
  if (this->_timeUntilNextReevaluation <= fVar6) {
    lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    if ((World_WorldGuiManager_o *)**(undefined8 **)(lVar4 + 0xb8) == (World_WorldGuiManager_o *)0x0
       ) {
code_r0x0001806eef3e:
      /*NullRef*/ THROW();
      return;
    }
    bVar3 = World_WorldGuiManager__get_IsOnCombatScreen
                      ((World_WorldGuiManager_o *)**(undefined8 **)(lVar4 + 0xb8))
    ;
    if (bVar3) {
      lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = FUN_18044d630(lVar4);
      }
      lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
      if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = FUN_18044d630(lVar4);
      }
      if (**(longlong **)(lVar4 + 0xb8) == 0) goto code_r0x0001806eef3e;
      if (*(char *)(**(longlong **)(lVar4 + 0xb8) + 0x78) != '\0') {
        World_Characters_PassiveCharmingManager__TryRunPassiveCharmChances(__this)
        ;
        pWVar1 = this->_passiveCharmData;
        if (pWVar1 != (World_Characters_PassiveCharmData_o *)0x0) {
          fVar6 = UnityRandomExtensions__GetRandomValueInRange
                            ((UnityEngine_Vector2_o)
                             (pWVar1->fields)._timeRangeBetweenReevaluations.fields);
          fVar5 = UnityEngine_Time__get_time();
          this->_timeUntilNextReevaluation = fVar5 + fVar6;
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  return;
}


// RVA 0x6ee890


void World_Characters_PassiveCharmingManager__TryRunPassiveCharmChances
               (World_Characters_PassiveCharmingManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  World_Characters_PlayerCharmController_o *pWVar3;
  World_Characters_PassiveCharmData_o *pWVar4;
  code *pcVar5;
  float playerSize;
  float fVar6;
  UnityEngine_Vector2_Fields playerPosition;
  bool bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  World_Characters_Enemies_IEnemyCharacter_o *enemyCharacter;
  int iVar12;
  float baseChanceMultiplier;
  float fVar13;
  float afStackX_18 [2];
  float afStackX_20 [2];
  UnityEngine_Vector2_Fields aUStack_98 [14];
  
  aUStack_98[0].x = 0.0;
  aUStack_98[0].y = 0.0;
  afStackX_18[0] = 0.0;
  afStackX_20[0] = 0.0;
  bVar7 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
  if (bVar7) {
    lVar11 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
      lVar11 = FUN_18044d630(lVar11);
    }
    lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0xc0) + 0x10);
    if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
      lVar11 = FUN_18044d630(lVar11);
    }
    if ((**(longlong **)(lVar11 + 0xb8) == 0) ||
       (lVar11 = *(longlong *)(**(longlong **)(lVar11 + 0xb8) + 0x48), lVar11 == 0)) {
code_r0x0001806eebfb:
      /*NullRef*/ THROW();
      return;
    }
    iVar8 = FUN_180003600(0,System_Collections_Generic_IReadOnlyCollection<IEnemyCharacter>_TypeInfo
                          ,lVar11);
    if (iVar8 != 0) {
      pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
      if ((pWVar2 == (World_Characters_PlayerCharacter_o *)0x0) ||
         (pWVar3 = (pWVar2->fields)._playerCharmController,
         pWVar3 == (World_Characters_PlayerCharmController_o *)0x0)) goto code_r0x0001806eebfb;
      iVar8 = (*(pWVar3->klass->vtable)._4_get_CurrentNumCharmedEnemies.methodPtr)
                        (pWVar3,(pWVar3->klass->vtable)._4_get_CurrentNumCharmedEnemies.method);
      iVar9 = (*(pWVar3->klass->vtable)._8_GetMaxNumCharmableEnemies.methodPtr)
                        (pWVar3,(pWVar3->klass->vtable)._8_GetMaxNumCharmableEnemies.method);
      iVar9 = iVar9 - iVar8;
      if (0 < iVar9) {
        baseChanceMultiplier =
             World_Characters_PassiveCharmingManager__CalculateBaseCharmChance
                       (__this,(UnityEngine_Vector2_o *)aUStack_98,afStackX_18);
        playerPosition = aUStack_98[0];
        playerSize = afStackX_18[0];
        iVar12 = 0;
        for (iVar8 = iVar12;
            iVar10 = FUN_180003600(0,
                                   System_Collections_Generic_IReadOnlyCollection<IEnemyCharacter>_TypeInfo
                                   ,lVar11), iVar8 < iVar10; iVar8 = iVar8 + 1) {
          enemyCharacter =
               (World_Characters_Enemies_IEnemyCharacter_o *)
               FUN_180004190(0,System_Collections_Generic_IReadOnlyList<IEnemyCharacter>_TypeInfo,
                             lVar11,iVar8);
          bVar7 = World_Characters_PassiveCharmingManager__TryCalculateCharmChanceForEnemy
                            (__this,enemyCharacter,(UnityEngine_Vector2_o)playerPosition,playerSize,
                             baseChanceMultiplier,afStackX_20);
          fVar6 = afStackX_20[0];
          if ((((bVar7) && (0.0 < afStackX_20[0])) &&
              (fVar13 = UnityEngine_Random__Range(0.0,1.0), fVar13 < fVar6)) &&
             (bVar7 = World_Characters_PassiveCharmingManager__TryOfferCharmChance
                                (__this,enemyCharacter), bVar7)) {
            pWVar4 = this->_passiveCharmData;
            if (pWVar4 == (World_Characters_PassiveCharmData_o *)0x0) goto code_r0x0001806eebfb;
            iVar12 = iVar12 + 1;
            if (((pWVar4->fields)._maxNumPassiveCharmsOfferedInASingleEvaluation <= iVar12) ||
               (iVar9 = iVar9 + -1, iVar9 < 1)) break;
          }
        }
        if (iVar12 < 1) {
          piVar1 = &this->_numTimesEvaluatedWithoutOffering;
          *piVar1 = *piVar1 + 1;
        }
        else {
          this->_numTimesEvaluatedWithoutOffering = 0;
        }
      }
    }
  }
  return;
}


// RVA 0x6ed9d0


float World_Characters_PassiveCharmingManager__CalculateBaseCharmChance
                (World_Characters_PassiveCharmingManager_o *__this,
                UnityEngine_Vector2_o *playerPosition,float *playerSize,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *__this_00;
  MoreMountains_InventoryEngine_Inventory_o *pMVar1;
  World_Characters_PassiveCharmData_o *pWVar2;
  UnityEngine_AnimationCurve_o *pUVar3;
  code *pcVar4;
  World_Stats_PlayerStats_o *pWVar5;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar6;
  float extraout_XMM0_Da;
  float time;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3_o aUStack_58 [4];
  
  __this_00 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  pWVar5 = World_Stats_PlayerStats__get_Instance();
  if ((pWVar5 != (World_Stats_PlayerStats_o *)0x0) &&
     (pMVar1 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar5->fields).super.Size,
     pMVar1 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (pMVar1,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    pMVar1 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar5->fields).Social;
    *playerSize = extraout_XMM0_Da;
    if (pMVar1 != (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (pMVar1,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      if (__this_00 != (World_Characters_PlayerCharacter_o *)0x0) {
        __this_01 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00);
        if (__this_01 != (UnityEngine_Transform_o *)0x0) {
          pUVar6 = UnityEngine_Transform__get_position(aUStack_58,__this_01);
          fVar7 = (pUVar6->fields).x;
          (playerPosition->fields).y = (pUVar6->fields).y;
          (playerPosition->fields).x = fVar7;
          pWVar2 = this->_passiveCharmData;
          if ((pWVar2 != (World_Characters_PassiveCharmData_o *)0x0) &&
             (pUVar3 = (pWVar2->fields)._socialStatChanceMultiplierCurve,
             pUVar3 != (UnityEngine_AnimationCurve_o *)0x0)) {
            fVar7 = UnityEngine_AnimationCurve__Evaluate(pUVar3,time);
            fVar8 = UnityEngine_Time__get_time();
            pWVar2 = this->_passiveCharmData;
            if ((pWVar2 != (World_Characters_PassiveCharmData_o *)0x0) &&
               (pUVar3 = (pWVar2->fields)._pacifistPlaystyleChanceMultiplierCurve,
               pUVar3 != (UnityEngine_AnimationCurve_o *)0x0)) {
              fVar8 = UnityEngine_AnimationCurve__Evaluate
                                (pUVar3,fVar8 - this->_timePlayerLastAttacked);
              pWVar2 = this->_passiveCharmData;
              if ((pWVar2 != (World_Characters_PassiveCharmData_o *)0x0) &&
                 (pUVar3 = (pWVar2->fields)._pityTimerChanceMultiplierCurve,
                 pUVar3 != (UnityEngine_AnimationCurve_o *)0x0)) {
                fVar9 = UnityEngine_AnimationCurve__Evaluate
                                  (pUVar3,(float)this->_numTimesEvaluatedWithoutOffering);
                return fVar9 * fVar7 * fVar8;
              }
            }
          }
        }
      }
    }
  }
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  fVar7 = (float)(*pcVar4)();
  return fVar7;
}


// RVA 0x6ee0a0


bool World_Characters_PassiveCharmingManager__TryCalculateCharmChanceForEnemy
               (World_Characters_PassiveCharmingManager_o *__this,
               World_Characters_Enemies_IEnemyCharacter_o *enemyCharacter,
               UnityEngine_Vector2_o playerPosition,float playerSize,float baseChanceMultiplier,
               float *actualChance,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__float__o *__this_00;
  World_Characters_PassiveCharmData_o *pWVar1;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar2;
  undefined8 uVar3;
  bool bVar4;
  bool bVar5;
  undefined1 uVar6;
  int32_t key;
  MoreMountains_TopDownEngine_Health_o *__this_02;
  longlong lVar7;
  UnityEngine_Object_o *x;
  World_Statuses_StatusController_o *__this_03;
  World_Characters_Enemies_EnemyCharmController_o *__this_04;
  longlong lVar8;
  World_AI_AIDetectionController_o *pWVar9;
  Unlockables_Challenges_ChallengeRuntimeManager_o *__this_05;
  UnityEngine_GameObject_o *__this_06;
  World_Characters_Bosses_BossEntity_o *boss;
  World_Characters_Enemies_EnemyDirector_o *__this_07;
  UnityEngine_Transform_o *__this_08;
  UnityEngine_Vector3_o *pUVar10;
  float fVar11;
  float extraout_XMM0_Da;
  float fVar12;
  float time;
  float afStackX_10 [2];
  UnityEngine_Vector3_o aUStack_68 [6];
  
  *actualChance = 0.0;
  afStackX_10[0] = 0.0;
  if ((enemyCharacter != (World_Characters_Enemies_IEnemyCharacter_o *)0x0) &&
     (__this_02 = (MoreMountains_TopDownEngine_Health_o *)
                  FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,enemyCharacter),
     __this_02 != (MoreMountains_TopDownEngine_Health_o *)0x0)) {
    bVar4 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_02);
    if (!bVar4) {
      return false;
    }
    lVar7 = FUN_180003600(5,World_Characters_Enemies_IEnemyCharacter_TypeInfo,enemyCharacter);
    if ((lVar7 != 0) && (lVar7 = *(longlong *)(lVar7 + 0x50), lVar7 != 0)) {
      if (cRam0000000184bde7ea == '\0') {
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_HashSet<IPreventPassiveCharming>_get_Count__
                     );
        cRam0000000184bde7ea = '\x01';
      }
      lVar7 = *(longlong *)(lVar7 + 0x58);
      if (lVar7 != 0) {
        if (*(int *)(lVar7 + 0x20) == 0) {
          x = (UnityEngine_Object_o *)FUN_180003600(3);
          bVar4 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
          if (!bVar4) {
            __this_03 = (World_Statuses_StatusController_o *)
                        FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo);
            if (__this_03 != (World_Statuses_StatusController_o *)0x0) {
              bVar4 = World_Statuses_StatusController__HasStatus(__this_03,0x200);
              if (bVar4) {
                return false;
              }
              __this_04 = (World_Characters_Enemies_EnemyCharmController_o *)
                          FUN_180003600(5,World_Characters_Enemies_IEnemyCharacter_TypeInfo,
                                        enemyCharacter);
              if (__this_04 != (World_Characters_Enemies_EnemyCharmController_o *)0x0) {
                bVar4 = World_Characters_Enemies_EnemyCharmController__get_IsCharmed
                                  (__this_04);
                if (bVar4) {
                  return false;
                }
                lVar7 = FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo,
                                      enemyCharacter);
                if (lVar7 != 0) {
                  lVar7 = *(longlong *)(lVar7 + 0x200);
                  lVar8 = FUN_1805a2f60(0);
                  if (lVar7 == lVar8) {
                    return false;
                  }
                  key = FUN_180003600(4,IMonoBehaviour_TypeInfo,enemyCharacter);
                  __this_00 = this->_timeLastOfferedEnemyAsPassiveCharm;
                  if (__this_00 != (System_Collections_Generic_Dictionary_int__float__o *)0x0) {
                    bVar4 = System_Collections_Generic_Dictionary<int__int>__TryGetValue
                                      (__this_00,key,afStackX_10,
                                       _Method_System_Collections_Generic_Dictionary<int__float>_TryGetValue__
                                      );
                    if (bVar4) {
                      pWVar1 = this->_passiveCharmData;
                      if (pWVar1 == (World_Characters_PassiveCharmData_o *)0x0)
                      goto code_r0x0001806ee5b9;
                      fVar12 = afStackX_10[0] +
                               (pWVar1->fields)._minTimeBetweenReofferingToSameEnemy;
                      fVar11 = UnityEngine_Time__get_time();
                      if (fVar11 < fVar12) {
                        return false;
                      }
                    }
                    pWVar9 = (World_AI_AIDetectionController_o *)FUN_180003600(4);
                    if (pWVar9 != (World_AI_AIDetectionController_o *)0x0) {
                      bVar4 = World_AI_AIDetectionController__get_IsBossOrBabyBoss
                                        (pWVar9);
                      if (bVar4) {
                        __this_05 = (Unlockables_Challenges_ChallengeRuntimeManager_o *)
                                    Singleton_get_Instance(
                                                 _Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__
                                                 );
                        if (__this_05 == (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0)
                        goto code_r0x0001806ee5b9;
                        bVar5 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                                          (__this_05,8);
                        if (!bVar5) {
                          return false;
                        }
                        __this_06 = (UnityEngine_GameObject_o *)
                                    FUN_180003600(1,IMonoBehaviour_TypeInfo);
                        if (__this_06 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001806ee5b9;
                        boss = (World_Characters_Bosses_BossEntity_o *)
                               UnityEngine_GameObject__GetComponent<object>
                                         (__this_06,
                                          _Method_UnityEngine_GameObject_GetComponent<BossEntity>__)
                        ;
                        bVar5 = UnityEngine_Object__op_Equality
                                          ((UnityEngine_Object_o *)boss,(UnityEngine_Object_o *)0x0);
                        if (bVar5) {
                          return false;
                        }
                        __this_07 = (World_Characters_Enemies_EnemyDirector_o *)
                                    Singleton_get_Instance(
                                                 _Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__
                                                 );
                        if (__this_07 == (World_Characters_Enemies_EnemyDirector_o *)0x0)
                        goto code_r0x0001806ee5b9;
                        bVar5 = World_Characters_Enemies_EnemyDirector__IsCurrentActiveBoss
                                          (__this_07,boss);
                        if (bVar5) {
                          return false;
                        }
                      }
                      lVar7 = FUN_180003600(3,World_Characters_Enemies_IEnemyCharacter_TypeInfo,
                                            enemyCharacter);
                      if ((lVar7 != 0) &&
                         (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar7 + 0x120) !=
                          (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
                        World_Stats_StatValueTypes_AStatValue<int>__get_Value
                                  (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar7 + 0x120),
                                   _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__)
                        ;
                        fVar11 = extraout_XMM0_Da;
                        if (!bVar4) {
                          pWVar9 = (World_AI_AIDetectionController_o *)
                                   FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo
                                                 ,enemyCharacter);
                          if (pWVar9 == (World_AI_AIDetectionController_o *)0x0)
                          goto code_r0x0001806ee5b9;
                          bVar4 = World_AI_AIDetectionController__get_IsAlpha
                                            (pWVar9);
                          if (bVar4) {
                            pWVar1 = this->_passiveCharmData;
                            if (pWVar1 == (World_Characters_PassiveCharmData_o *)0x0)
                            goto code_r0x0001806ee5b9;
                            fVar11 = extraout_XMM0_Da * (pWVar1->fields)._alphaChanceMultiplier;
                          }
                        }
                        __this_08 = (UnityEngine_Transform_o *)
                                    FUN_180003600(0,IMonoBehaviour_TypeInfo);
                        if (__this_08 != (UnityEngine_Transform_o *)0x0) {
                          pUVar10 = UnityEngine_Transform__get_position
                                              (aUStack_68,__this_08);
                          uVar3._0_4_ = (pUVar10->fields).x;
                          uVar3._4_4_ = (pUVar10->fields).y;
                          fVar12 = (float)FUN_1805a3020(uVar3,playerPosition.fields,0);
                          lVar7 = FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo)
                          ;
                          if (lVar7 != 0) {
                            fVar12 = (fVar12 - *(float *)(lVar7 + 0xb0)) - playerSize;
                            pWVar1 = this->_passiveCharmData;
                            if ((pWVar1 != (World_Characters_PassiveCharmData_o *)0x0) &&
                               (__this_01 = (pWVar1->fields)._distanceScalingChanceMultiplierCurve,
                               __this_01 != (UnityEngine_AnimationCurve_o *)0x0)) {
                              time = 0.0;
                              if (0.0 <= fVar12) {
                                time = fVar12;
                              }
                              fVar12 = UnityEngine_AnimationCurve__Evaluate
                                                 (__this_01,time);
                              *actualChance = fVar12 * fVar11 * baseChanceMultiplier;
                              return true;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            goto code_r0x0001806ee5b9;
          }
        }
        return false;
      }
    }
  }
code_r0x0001806ee5b9:
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x6ee5c0


bool World_Characters_PassiveCharmingManager__TryOfferCharmChance
               (World_Characters_PassiveCharmingManager_o *__this,
               World_Characters_Enemies_IEnemyCharacter_o *enemyCharacter,MethodInfo *method)

{
  int32_t *piVar1;
  World_Characters_PassiveCharmingManager_PassiveCharmEntryData_o *pWVar2;
  uint uVar3;
  World_Characters_PassiveCharmData_o *pWVar4;
  System_Collections_Generic_List_PassiveCharmingManager_PassiveCharmEntryData__o *__this_00;
  World_Characters_PassiveCharmingManager_PassiveCharmEntryData_array *pWVar5;
  System_Collections_Generic_Dictionary_int__float__o *__this_01;
  code *pcVar6;
  bool bVar7;
  undefined1 uVar8;
  int32_t key;
  longlong lVar9;
  World_Statuses_StatusController_o *__this_02;
  float fVar10;
  float extraout_XMM0_Da;
  float fVar11;
  float fVar12;
  undefined8 uStack_68;
  undefined8 uStack_60;
  UnityEngine_UIElements_UIR_Entry_o *pUStack_58;
  undefined1 auStack_48 [16];
  UnityEngine_UIElements_UIR_Entry_o *pUStack_38;
  
  if (cRam0000000184bde7f6 == '\0') {
    il2cpp_init_metadata(&Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<int__float>_set_Item__);
    il2cpp_init_metadata(&World_Characters_Enemies_IEnemyCharacter_TypeInfo);
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<PassiveCharmingManager_PassiveCharmEntryData>_Add__
                 );
    cRam0000000184bde7f6 = '\x01';
  }
  pWVar4 = this->_passiveCharmData;
  if ((((pWVar4 != (World_Characters_PassiveCharmData_o *)0x0) &&
       (fVar10 = UnityRandomExtensions__GetRandomValueInRange
                           ((UnityEngine_Vector2_o)
                            (pWVar4->fields)._timeToOfferPassiveCharmingChanceRange.fields),
       enemyCharacter != (World_Characters_Enemies_IEnemyCharacter_o *)0x0)) &&
      (lVar9 = FUN_180003600(3,World_Characters_Enemies_IEnemyCharacter_TypeInfo,enemyCharacter),
      lVar9 != 0)) &&
     (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar9 + 0x118) !=
      (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar9 + 0x118),
               _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    pWVar4 = this->_passiveCharmData;
    if (pWVar4 != (World_Characters_PassiveCharmData_o *)0x0) {
      fVar11 = extraout_XMM0_Da *
               (pWVar4->fields)._enemyCharmResistanceAffectOfferDurationMultiplier;
      if (fVar11 < 0.0) {
        fVar11 = 0.0;
      }
      else if (1.0 < fVar11) {
        fVar11 = 1.0;
      }
      fVar10 = (1.0 - fVar11) * fVar10;
      fVar11 = (pWVar4->fields)._absoluteMinimumChanceToOfferPassiveCharming;
      __this_02 = (World_Statuses_StatusController_o *)
                  FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo,enemyCharacter);
      if (__this_02 != (World_Statuses_StatusController_o *)0x0) {
        if (fVar10 <= fVar11) {
          fVar10 = fVar11;
        }
        bVar7 = World_Statuses_StatusController__AddStatusForTime
                          (__this_02,0x200,(World_Statuses_IStatusChanger_o *)__this,fVar10);
        if (!bVar7) {
          return bVar7;
        }
        __this_00 = this->_activePassiveCharmEntries;
        uStack_60 = 0;
        pUStack_58 = (UnityEngine_UIElements_UIR_Entry_o *)0x0;
        uStack_68 = enemyCharacter;
        func_0x00018044ee10(&uStack_68,enemyCharacter);
        fVar11 = UnityEngine_Time__get_time();
        lVar9 = 
        _Method_System_Collections_Generic_List<PassiveCharmingManager_PassiveCharmEntryData>_Add__;
        fVar12 = fVar11 + fVar10;
        pUStack_58 = (UnityEngine_UIElements_UIR_Entry_o *)CONCAT44(pUStack_58._4_4_,fVar10);
        uStack_60 = CONCAT44(fVar12,fVar11);
        if (__this_00 !=
            (System_Collections_Generic_List_PassiveCharmingManager_PassiveCharmEntryData__o *)0x0)
        {
          piVar1 = &(__this_00->fields)._version;
          *piVar1 = *piVar1 + 1;
          pWVar5 = (__this_00->fields)._items;
          if (pWVar5 != (World_Characters_PassiveCharmingManager_PassiveCharmEntryData_array *)0x0)
          {
            uVar3 = (__this_00->fields)._size;
            if (uVar3 < (uint)pWVar5->max_length) {
              (__this_00->fields)._size = uVar3 + 1;
              if ((uint)pWVar5->max_length <= uVar3) {
                /*IndexOutOfRange*/ THROW();
                return (bool)uVar8;
              }
              pWVar2 = pWVar5->m_Items + (int)uVar3;
              *(undefined4 *)&(pWVar2->fields).EnemyCharacter = (undefined4)uStack_68;
              *(undefined4 *)((longlong)&(pWVar2->fields).EnemyCharacter + 4) = uStack_68._4_4_;
              (pWVar2->fields).TimeStarted = fVar11;
              (pWVar2->fields).TimeToEnd = fVar12;
              *(UnityEngine_UIElements_UIR_Entry_o **)&pWVar5->m_Items[(int)uVar3].fields.Duration =
                   pUStack_58;
              func_0x00018044ee10(pWVar5->m_Items + (int)uVar3,0);
            }
            else {
              auStack_48._0_4_ = (undefined4)uStack_68;
              auStack_48._4_4_ = uStack_68._4_4_;
              pUStack_38 = pUStack_58;
              auStack_48._8_4_ = fVar11;
              auStack_48._12_4_ = fVar12;
              System_Collections_Generic_List<AsyncOperationHandle<object>>__AddWithResize
                        ((System_Collections_Generic_List_RenderTreeManager_VisualChangesProcessor_EntryProcessingInfo__o
                          *)__this_00,
                         (UnityEngine_UIElements_UIR_RenderTreeManager_VisualChangesProcessor_EntryProcessingInfo_o
                          *)auStack_48,
                         *(MethodInfo_DD6150 **)
                          (*(longlong *)(*(longlong *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            __this_01 = this->_timeLastOfferedEnemyAsPassiveCharm;
            key = FUN_180003600(4,IMonoBehaviour_TypeInfo,enemyCharacter);
            fVar10 = UnityEngine_Time__get_time();
            if (__this_01 != (System_Collections_Generic_Dictionary_int__float__o *)0x0) {
              System_Collections_Generic_Dictionary<int__float>__set_Item
                        (__this_01,key,fVar10,
                         _Method_System_Collections_Generic_Dictionary<int__float>_set_Item__);
              return bVar7;
            }
          }
        }
        /*NullRef*/ THROW();
        return (bool)uVar8;
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar8;
}


// RVA 0x6edba0


void World_Characters_PassiveCharmingManager__ChooseNextReevaluationTime
               (World_Characters_PassiveCharmingManager_o *__this,MethodInfo *method)

{
  World_Characters_PassiveCharmData_o *pWVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  
  pWVar1 = this->_passiveCharmData;
  if (pWVar1 != (World_Characters_PassiveCharmData_o *)0x0) {
    fVar3 = UnityRandomExtensions__GetRandomValueInRange
                      ((UnityEngine_Vector2_o)(pWVar1->fields)._timeRangeBetweenReevaluations.fields
                       );
    fVar4 = UnityEngine_Time__get_time();
    this->_timeUntilNextReevaluation = fVar4 + fVar3;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6edc00


void World_Characters_PassiveCharmingManager__ClearPassiveCharmChancesForAllEnemies
               (World_Characters_PassiveCharmingManager_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  longlong lVar5;
  undefined8 *puVar6;
  MoreMountains_TopDownEngine_Health_o *__this_00;
  UnityEngine_Object_o *x;
  World_Statuses_StatusController_o *pWVar7;
  ushort uVar8;
  int iVar9;
  
  lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  if ((**(longlong **)(lVar5 + 0xb8) != 0) &&
     (plVar1 = *(longlong **)(**(longlong **)(lVar5 + 0xb8) + 0x28), plVar1 != (longlong *)0x0)) {
    iVar9 = 0;
    do {
      lVar5 = *plVar1;
      if (*(ushort *)(lVar5 + 0x12e) != 0) {
        uVar8 = 0;
        do {
          if (*(System_Collections_Generic_IReadOnlyCollection_IEnemyCharacter__c **)
               (*(longlong *)(lVar5 + 0xb0) + (ulonglong)uVar8 * 0x10) ==
              System_Collections_Generic_IReadOnlyCollection<IEnemyCharacter>_TypeInfo) {
            puVar6 = (undefined8 *)
                     ((longlong)*(int *)(*(longlong *)(lVar5 + 0xb0) + 8 + (ulonglong)uVar8 * 0x10)
                      * 0x10 + 0x138 + lVar5);
            goto code_r0x0001806edd26;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(ushort *)(lVar5 + 0x12e));
      }
      puVar6 = (undefined8 *)
               FUN_18044cf50(plVar1,
                             System_Collections_Generic_IReadOnlyCollection<IEnemyCharacter>_TypeInfo
                             ,0);
code_r0x0001806edd26:
      iVar4 = (*(code *)*puVar6)(plVar1,puVar6[1]);
      if (iVar4 <= iVar9) {
        return;
      }
      lVar5 = *plVar1;
      if (*(ushort *)(lVar5 + 0x12e) != 0) {
        uVar8 = 0;
        do {
          if (*(System_Collections_Generic_IReadOnlyList_IEnemyCharacter__c **)
               (*(longlong *)(lVar5 + 0xb0) + (ulonglong)uVar8 * 0x10) ==
              System_Collections_Generic_IReadOnlyList<IEnemyCharacter>_TypeInfo) {
            puVar6 = (undefined8 *)
                     ((longlong)*(int *)(*(longlong *)(lVar5 + 0xb0) + 8 + (ulonglong)uVar8 * 0x10)
                      * 0x10 + 0x138 + lVar5);
            goto code_r0x0001806edd86;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(ushort *)(lVar5 + 0x12e));
      }
      puVar6 = (undefined8 *)
               FUN_18044cf50(plVar1,
                             System_Collections_Generic_IReadOnlyList<IEnemyCharacter>_TypeInfo,0);
code_r0x0001806edd86:
      lVar5 = (*(code *)*puVar6)(plVar1,iVar9);
      if (lVar5 != 0) {
        __this_00 = (MoreMountains_TopDownEngine_Health_o *)FUN_180003600(3);
        if (__this_00 == (MoreMountains_TopDownEngine_Health_o *)0x0) break;
        bVar3 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_00);
        if (bVar3) {
          x = (UnityEngine_Object_o *)FUN_180003600(3);
          bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
          if (!bVar3) {
            pWVar7 = (World_Statuses_StatusController_o *)
                     FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo);
            if (pWVar7 == (World_Statuses_StatusController_o *)0x0) break;
            bVar3 = World_Statuses_StatusController__HasStatus(pWVar7,0x200);
            if (bVar3) {
              pWVar7 = (World_Statuses_StatusController_o *)
                       FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo,lVar5);
              if (pWVar7 == (World_Statuses_StatusController_o *)0x0) break;
              World_Statuses_StatusController__RemoveStatus
                        (pWVar7,0x200,(World_Statuses_IStatusChanger_o *)__this);
            }
          }
        }
      }
      iVar9 = iVar9 + 1;
    } while( true );
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6eec10


void World_Characters_PassiveCharmingManager__UpdateExistingPassiveCharmedEnemiesTimers
               (World_Characters_PassiveCharmingManager_o *__this,MethodInfo *method)

{
  int index;
  System_Collections_Generic_List_PassiveCharmingManager_PassiveCharmEntryData__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *x;
  World_Statuses_StatusController_o *__this_00;
  longlong lVar4;
  float fVar5;
  float fVar6;
  undefined1 auStack_68 [96];
  
  if (cRam0000000184bde7f8 == '\0') {
    il2cpp_init_metadata(&World_Characters_Enemies_IEnemyCharacter_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<PassiveCharmingManager_PassiveCharmEntryData>_RemoveAt__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<PassiveCharmingManager_PassiveCharmEntryData>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<PassiveCharmingManager_PassiveCharmEntryData>_get_Item__
                 );
    il2cpp_init_metadata();
    cRam0000000184bde7f8 = '\x01';
  }
  fVar5 = UnityEngine_Time__get_time();
  pSVar1 = this->_activePassiveCharmEntries;
  if (pSVar1 == (System_Collections_Generic_List_PassiveCharmingManager_PassiveCharmEntryData__o *)
                0x0) {
code_r0x0001806eee1e:
    /*NullRef*/ THROW();
    return;
  }
  index = (pSVar1->fields)._size;
joined_r0x0001806eecbc:
  do {
    index = index + -1;
    if (index < 0) {
      return;
    }
    pSVar1 = this->_activePassiveCharmEntries;
    if (pSVar1 == (System_Collections_Generic_List_PassiveCharmingManager_PassiveCharmEntryData__o *
                  )0x0) goto code_r0x0001806eee1e;
    System_Collections_Generic_List<AsyncOperationHandle<object>>__get_Item
              ((UnityEngine_UIElements_UIR_RenderTreeManager_VisualChangesProcessor_EntryProcessingInfo_o
                *)auStack_68,
               (System_Collections_Generic_List_RenderTreeManager_VisualChangesProcessor_EntryProcessingInfo__o
                *)pSVar1,index,
               _Method_System_Collections_Generic_List<PassiveCharmingManager_PassiveCharmEntryData>_get_Item__
              );
    if ((UnityEngine_UIElements_UIR_RenderData_o *)auStack_68._0_8_ !=
        (UnityEngine_UIElements_UIR_RenderData_o *)0x0) {
      x = (UnityEngine_Object_o *)FUN_180003600(3);
      bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
      if (!bVar3) {
        __this_00 = (World_Statuses_StatusController_o *)
                    FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo);
        if (__this_00 == (World_Statuses_StatusController_o *)0x0) goto code_r0x0001806eee1e;
        bVar3 = World_Statuses_StatusController__HasStatus(__this_00,0x200);
        if (bVar3) {
          fVar6 = (fVar5 - (float)auStack_68._8_4_) / (float)auStack_68._16_4_;
          if (fVar6 < 0.0) {
            fVar6 = 0.0;
          }
          else if (1.0 < fVar6) {
            fVar6 = 1.0;
          }
          lVar4 = FUN_180003600(8,World_Characters_Enemies_IEnemyCharacter_TypeInfo);
          if ((lVar4 == 0) ||
             (*(SpriteFillShaderHelper_o **)(lVar4 + 0x40) == (SpriteFillShaderHelper_o *)0x0))
          goto code_r0x0001806eee1e;
          SpriteFillShaderHelper__set_Fill
                    (*(SpriteFillShaderHelper_o **)(lVar4 + 0x40),1.0 - fVar6);
          goto joined_r0x0001806eecbc;
        }
      }
    }
    pSVar1 = this->_activePassiveCharmEntries;
    if (pSVar1 == (System_Collections_Generic_List_PassiveCharmingManager_PassiveCharmEntryData__o *
                  )0x0) goto code_r0x0001806eee1e;
    System_Collections_Generic_List<AsyncOperationHandle<object>>__RemoveAt
              ((System_Collections_Generic_List_RenderTreeManager_VisualChangesProcessor_EntryProcessingInfo__o
                *)pSVar1,index,
               _Method_System_Collections_Generic_List<PassiveCharmingManager_PassiveCharmEntryData>_RemoveAt__
              );
  } while( true );
}


// RVA 0x6edf40


void World_Characters_PassiveCharmingManager__OnMMEvent
               (World_Characters_PassiveCharmingManager_o *__this,
               MoreMountains_TopDownEngine_MMDamageTakenEvent_o *eventType,MethodInfo *method)

{
  World_Characters_IAttackableEntity_o *pWVar1;
  World_Characters_IAttackableEntity_o *pWVar2;
  bool bVar3;
  float fVar4;
  World_Characters_IAttackableEntity_o *apWStackX_10 [3];
  
  apWStackX_10[0] = (World_Characters_IAttackableEntity_o *)0x0;
  if ((0.0 < (eventType->fields).HitResponseInfo.fields.ActualDamageTaken) &&
     ((eventType->fields).HitResponseInfo.fields.DamageMode == 0)) {
    bVar3 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
    if (bVar3) {
      bVar3 = GameObjectExtensions__TryGetIAttackableEntity
                        ((eventType->fields).HitResponseInfo.fields.Instigator,apWStackX_10);
      pWVar2 = apWStackX_10[0];
      if (bVar3) {
        pWVar1 = (World_Characters_IAttackableEntity_o *)FUN_1805a2f60();
        if (pWVar2 == pWVar1) {
          fVar4 = UnityEngine_Time__get_time();
          this->_timePlayerLastAttacked = fVar4;
        }
      }
    }
  }
  return;
}


// RVA 0x6eef50


void World_Characters_PassiveCharmingManager___ctor
               (World_Characters_PassiveCharmingManager_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  System_Collections_Generic_List_PassiveCharmingManager_PassiveCharmEntryData__o *__this_01;
  System_Collections_Generic_Dictionary_int__float__o *__this_02;
  
  if (cRam0000000184bde7fa == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<PassiveCharmingManager>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<int__float>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<int__float>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<PassiveCharmingManager_PassiveCharmEntryData>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_List<PassiveCharmingManager_PassiveCharmEntryData>_TypeInfo
                 );
    cRam0000000184bde7fa = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  __this_01 = (System_Collections_Generic_List_PassiveCharmingManager_PassiveCharmEntryData__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<PassiveCharmingManager_PassiveCharmEntryData>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<PassiveCharmingManager_PassiveCharmEntryData>__ctor__
            );
  this->_activePassiveCharmEntries = __this_01;
  func_0x00018044ee10(&this->_activePassiveCharmEntries,__this_01);
  __this_02 = (System_Collections_Generic_Dictionary_int__float__o *)
              func_0x00018044fd60(System_Collections_Generic_Dictionary<int__float>_TypeInfo);
  System_Collections_Generic_Dictionary<int__float>___ctor
            (__this_02,100,_Method_System_Collections_Generic_Dictionary<int__float>__ctor__);
  this->_timeLastOfferedEnemyAsPassiveCharm = __this_02;
  func_0x00018044ee10(&this->_timeLastOfferedEnemyAsPassiveCharm,__this_02);
  return;
}


