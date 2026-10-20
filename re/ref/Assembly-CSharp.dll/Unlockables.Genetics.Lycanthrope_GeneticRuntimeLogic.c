// RVA 0x6d8e30


World_Characters_PlayerCharacter_o *
Unlockables_Genetics_Lycanthrope_GeneticRuntimeLogic__get_CurrentPlayer
          (Unlockables_Genetics_Lycanthrope_GeneticRuntimeLogic_o *__this,MethodInfo *method)

{
  if (*(int *)&(World_Characters_PlayerCharacter_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Characters_PlayerCharacter_TypeInfo);
  }
  if (*(int *)&(World_Characters_PlayerCharacter_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Characters_PlayerCharacter_TypeInfo);
  }
  return World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
}


// RVA 0x6d8ec0


World_Characters_PlayerCharacter_o *
Unlockables_Genetics_Lycanthrope_GeneticRuntimeLogic__get_OtherPlayer
          (Unlockables_Genetics_Lycanthrope_GeneticRuntimeLogic_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *y;
  World_Characters_PlayerCharacter_o *x;
  bool bVar1;
  
  y = this->_dayPlayerCharacter;
  x = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)y);
  if (bVar1) {
    return this->_nightPlayerCharacter;
  }
  return this->_dayPlayerCharacter;
}


// RVA 0x6d8ba0


void Unlockables_Genetics_Lycanthrope_GeneticRuntimeLogic__TriggerOnGameReady
               (Unlockables_Genetics_Lycanthrope_GeneticRuntimeLogic_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *__this_00;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_01;
  Unlockables_Genetics_Lycanthrope_GeneticData_o *pUVar1;
  code *pcVar2;
  World_Characters_PlayerCharacter_o *pWVar3;
  System_String_o *pSVar4;
  longlong lVar5;
  
  if (cRam0000000184bde6a1 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_AGeneticRuntimeLogic<Lycanthrope_GeneticData>_TriggerOnGameReady__
                 );
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_AGeneticRuntimeLogic<Lycanthrope_GeneticData>_get_Data__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_Object_Instantiate<PlayerCharacter>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&Str_DeactivateNightPlayerCharacterAtStartup);
    il2cpp_init_metadata(&Str_Night_);
    cRam0000000184bde6a1 = '\x01';
  }
  Unlockables_Genetics_AGeneticRuntimeLogic<object>__TriggerOnGameReady
            ((Unlockables_Genetics_AGeneticRuntimeLogic_TGeneticData__o *)__this,
             _Method_Unlockables_Genetics_AGeneticRuntimeLogic<Lycanthrope_GeneticData>_TriggerOnGameReady__
            );
  this->_dayPlayerCharacter =
       World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  func_0x00018044ee10(&this->_dayPlayerCharacter);
  if (*(int *)&(World_Characters_PlayerCharacter_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Characters_PlayerCharacter_TypeInfo);
  }
  pWVar3 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  pWVar3 = (World_Characters_PlayerCharacter_o *)
           UnityEngine_Object__Instantiate<object>
                     ((Il2CppObject *)pWVar3,
                      _Method_UnityEngine_Object_Instantiate<PlayerCharacter>__);
  this->_nightPlayerCharacter = pWVar3;
  func_0x00018044ee10(&this->_nightPlayerCharacter,pWVar3);
  pWVar3 = this->_dayPlayerCharacter;
  if (pWVar3 != (World_Characters_PlayerCharacter_o *)0x0) {
    __this_00 = this->_nightPlayerCharacter;
    pSVar4 = (System_String_o *)func_0x00018347d990(pWVar3,0);
    pSVar4 = System_String__Concat(_Str_Night_,pSVar4);
    if (__this_00 != (World_Characters_PlayerCharacter_o *)0x0) {
      UnityEngine_Object__set_name((UnityEngine_Object_o *)__this_00,pSVar4);
      pWVar3 = this->_dayPlayerCharacter;
      if (pWVar3 != (World_Characters_PlayerCharacter_o *)0x0) {
        lVar5 = (*(pWVar3->klass->vtable)._104_get_EntityStats.methodPtr)
                          (pWVar3,(pWVar3->klass->vtable)._104_get_EntityStats.method);
        if (((lVar5 != 0) &&
            (__this_01 = *(World_Stats_StatValueTypes_SummedPercentageStatValue_o **)(lVar5 + 0x128)
            , __this_01 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) &&
           (pUVar1 = this->super._data,
           pUVar1 != (Unlockables_Genetics_Lycanthrope_GeneticData_o *)0x0)) {
          World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                    (__this_01,
                     (pUVar1->fields)._dayPlayerFoodContributionMultiplierIncrease +
                     (__this_01->fields)._currentPercentageValue);
          UnityEngine_MonoBehaviour__InvokeDelayed
                    ((UnityEngine_MonoBehaviour_o *)__this,
                     _Str_DeactivateNightPlayerCharacterAtStartup,0.0,0.0);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6d8040


void Unlockables_Genetics_Lycanthrope_GeneticRuntimeLogic__DeactivateNightPlayerCharacterAtStartup
               (Unlockables_Genetics_Lycanthrope_GeneticRuntimeLogic_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *__this_01;
  System_Action_o *listener;
  longlong lVar4;
  
  pWVar1 = this->_nightPlayerCharacter;
  if (pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) {
    (*(pWVar1->klass->vtable)._23_CacheAbilities.methodPtr)();
    pWVar1 = this->_nightPlayerCharacter;
    if (pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) {
      __this_01 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pWVar1);
      if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(__this_01,false);
        __this_00 = this->_eventBinder;
        if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_WorldEvents_TypeInfo);
        }
        source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                 World_WorldEvents_TypeInfo->static_fields->TimeOfDayChanged;
        listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind<int>
                    (__this_00,source,listener,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<ETimeOfDay>__);
          lVar4 = *(longlong *)
                   (_Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_Instance__ + 0x20);
          if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
            lVar4 = FUN_18044d630(lVar4);
          }
          lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
          if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
            lVar4 = FUN_18044d630(lVar4);
          }
          if ((World_TimeManagement_DayAndNightCycleManager_o *)**(undefined8 **)(lVar4 + 0xb8) !=
              (World_TimeManagement_DayAndNightCycleManager_o *)0x0) {
            bVar3 = World_TimeManagement_DayAndNightCycleManager__get_IsDaytime
                              ((World_TimeManagement_DayAndNightCycleManager_o *)
                               **(undefined8 **)(lVar4 + 0xb8));
            if (!bVar3) {
              Unlockables_Genetics_Lycanthrope_GeneticRuntimeLogic__SwapPlayers
                        (__this);
            }
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6d8b80


void Unlockables_Genetics_Lycanthrope_GeneticRuntimeLogic__TriggerOnGameEnded
               (Unlockables_Genetics_Lycanthrope_GeneticRuntimeLogic_o *__this,MethodInfo *method)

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


// RVA 0x6d8710


void Unlockables_Genetics_Lycanthrope_GeneticRuntimeLogic__SwapPlayers
               (Unlockables_Genetics_Lycanthrope_GeneticRuntimeLogic_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  World_Characters_PlayerCharacter_o *pWVar5;
  World_Characters_PlayerCharacter_o *pWVar6;
  World_Characters_PlayerCharacter_o *x;
  Helpers_Animation_AutoReturnToPoolAtEndOfAnimation_o *prefab;
  SpawningPoolManager_o *__this_00;
  Helpers_Events_Event_PlayerCharacter__o *__this_01;
  code *pcVar7;
  bool bVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Vector3_o *pUVar10;
  longlong lVar11;
  UnityEngine_Component_o *__this_02;
  UnityEngine_GameObject_o *pUVar12;
  System_Nullable_Vector3__Fields SStack_58;
  System_Nullable_Vector3__Fields aSStack_48 [3];
  
  bVar8 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
  if (!bVar8) {
    return;
  }
  pWVar5 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  pWVar6 = this->_dayPlayerCharacter;
  x = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  bVar8 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)pWVar6);
  if (pWVar5 != (World_Characters_PlayerCharacter_o *)0x0) {
    pWVar6 = (&this->_dayPlayerCharacter)[bVar8];
    pUVar9 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pWVar5);
    if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
      pUVar10 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&SStack_58,pUVar9);
      uVar1 = *(undefined8 *)&pUVar10->fields;
      fVar3 = (pUVar10->fields).z;
      lVar11 = *(longlong *)
                (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
        lVar11 = FUN_18044d630(lVar11);
      }
      lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0xc0) + 0x10);
      if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
        lVar11 = FUN_18044d630(lVar11);
      }
      prefab = this->_transformationVFXPrefab;
      __this_00 = (SpawningPoolManager_o *)**(undefined8 **)(lVar11 + 0xb8);
      aSStack_48[0].hasValue = false;
      aSStack_48[0]._1_3_ = 0;
      aSStack_48[0].value.fields.x = 0.0;
      aSStack_48[0].value.fields.y = 0.0;
      aSStack_48[0].value.fields.z = 0.0;
      SStack_58.value.fields.y = fVar3;
      SStack_58._0_8_ = uVar1;
      System_Nullable<DropletAttackMoment_Aquaconda>___ctor
                ((System_Nullable_Vector3__o *)aSStack_48,(UnityEngine_Vector3_o *)&SStack_58,
                 _Method_System_Nullable<Vector3>__ctor__);
      if (__this_00 != (SpawningPoolManager_o *)0x0) {
        SStack_58.hasValue = aSStack_48[0].hasValue;
        SStack_58._1_3_ = aSStack_48[0]._1_3_;
        SStack_58.value.fields.x = aSStack_48[0].value.fields.x;
        SStack_58.value.fields.y = aSStack_48[0].value.fields.y;
        SStack_58.value.fields.z = aSStack_48[0].value.fields.z;
        __this_02 = (UnityEngine_Component_o *)
                    SpawningPoolManager__GetInstance<object>
                              (__this_00,(Il2CppObject *)prefab,(UnityEngine_Transform_o *)0x0,
                               (System_Nullable_Vector3__o *)&SStack_58,
                               _Method_SpawningPoolManager_GetInstance<AutoReturnToPoolAtEndOfAnimation>__
                              );
        if (((pWVar6 != (World_Characters_PlayerCharacter_o *)0x0) &&
            (pUVar9 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pWVar6),
            pUVar9 != (UnityEngine_Transform_o *)0x0)) &&
           (pUVar10 = UnityEngine_Transform__get_localScale
                                ((UnityEngine_Vector3_o *)&SStack_58,pUVar9),
           __this_02 != (UnityEngine_Component_o *)0x0)) {
          uVar2 = *(undefined8 *)&pUVar10->fields;
          fVar4 = (pUVar10->fields).z;
          pUVar9 = UnityEngine_Component__get_transform(__this_02);
          if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
            SStack_58.value.fields.y = fVar4;
            SStack_58._0_8_ = uVar2;
            UnityEngine_Transform__set_localScale
                      (pUVar9,(UnityEngine_Vector3_o *)&SStack_58);
            pUVar12 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pWVar5);
            if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar12,false);
              pUVar9 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)pWVar6);
              if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
                SStack_58.value.fields.y = fVar3;
                SStack_58._0_8_ = uVar1;
                UnityEngine_Transform__set_position
                          (pUVar9,(UnityEngine_Vector3_o *)&SStack_58);
                pUVar12 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)pWVar6);
                if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
                  UnityEngine_GameObject__SetActive(pUVar12,true);
                  MoreMountains_TopDownEngine_MMCameraEvent__Trigger
                            (0,(MoreMountains_TopDownEngine_Character_o *)pWVar6,
                             (UnityEngine_Collider_o *)0x0);
                  MoreMountains_TopDownEngine_MMCameraEvent__Trigger
                            (2,(MoreMountains_TopDownEngine_Character_o *)pWVar6,
                             (UnityEngine_Collider_o *)0x0);
                  if (this->_hasSetupInitialNightPlayer == false) {
                    pWVar5 = this->_nightPlayerCharacter;
                    bVar8 = UnityEngine_Object__op_Equality
                                      ((UnityEngine_Object_o *)pWVar6,(UnityEngine_Object_o *)pWVar5
                                       );
                    if (bVar8) {
                      pWVar5 = this->_nightPlayerCharacter;
                      this->_hasSetupInitialNightPlayer = true;
                      Unlockables_Genetics_Lycanthrope_GeneticRuntimeLogic__EnhanceStartingStats
                                (__this,pWVar5);
                      this->_hasFailedFindingAUniqueAttackForNightPlayer = false;
                      Unlockables_Genetics_Lycanthrope_GeneticRuntimeLogic__AssignRandomAttack
                                (__this,pWVar5);
                    }
                  }
                  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
                    func_0x00018044fe60(World_WorldEvents_TypeInfo);
                  }
                  __this_01 = World_WorldEvents_TypeInfo->static_fields->PlayerSwapped;
                  if (__this_01 == (Helpers_Events_Event_PlayerCharacter__o *)0x0) {
                    return;
                  }
                  Helpers_Events_Event<object>__Invoke
                            ((Helpers_Events_Event_T0__o *)__this_01,(Il2CppObject *)pWVar6,
                             _Method_Helpers_Events_Event<PlayerCharacter>_Invoke__);
                  return;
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


// RVA 0x6d8530


void Unlockables_Genetics_Lycanthrope_GeneticRuntimeLogic__InitializeNightCharacterOn1stAppear
               (Unlockables_Genetics_Lycanthrope_GeneticRuntimeLogic_o *__this,
               World_Characters_PlayerCharacter_o *playerCharacter,MethodInfo *method)

{
  byte bVar1;
  code *pcVar2;
  bool bVar3;
  System_Collections_Generic_List_EvolutionUpgradeData__o *evolutionChoices;
  EvolutionHandler_o *pEVar4;
  World_Evolutions_EvolutionChoiceHelper_IsAllowedEvolutionChoiceDelegate_o
  *isAllowedEvolutionChoiceCallback;
  System_Type_o *pSVar5;
  System_String_o *pSVar6;
  EvolutionHandler_o *evolutionHandler;
  undefined1 auStack_38 [16];
  World_Evolutions_EvolutionUpgradeData_Fields WStack_28;
  
  auStack_38._8_8_ = &UNK_1806d8548;
  Unlockables_Genetics_Lycanthrope_GeneticRuntimeLogic__EnhanceStartingStats
            (__this,playerCharacter);
  this->_hasFailedFindingAUniqueAttackForNightPlayer = false;
  while( true ) {
    if (cRam0000000184bde6a5 == '\0') {
      il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
      il2cpp_init_metadata(&World_Evolutions_EvolutionChoiceHelper_TypeInfo);
      il2cpp_init_metadata(&EvolutionHandler_TypeInfo);
      il2cpp_init_metadata(&
                    World_Evolutions_EvolutionChoiceHelper_IsAllowedEvolutionChoiceDelegate_TypeInfo
                   );
      il2cpp_init_metadata(&Method_System_Collections_Generic_List<EvolutionUpgradeData>__ctor__);
      il2cpp_init_metadata(&Method_System_Collections_Generic_List<EvolutionUpgradeData>_get_Count__);
      il2cpp_init_metadata(&Method_System_Collections_Generic_List<EvolutionUpgradeData>_get_Item__);
      il2cpp_init_metadata(&System_Collections_Generic_List<EvolutionUpgradeData>_TypeInfo);
      il2cpp_init_metadata(&
                    Method_Unlockables_Genetics_Lycanthrope_GeneticRuntimeLogic_IsAllowedAttackForStartingPlayer__
                   );
      il2cpp_init_metadata(&Str___0___Unable_to_apply_initial_attack_to_Night_player);
      il2cpp_init_metadata(&Str___0___Unable_to_apply_initial_attack_to_Night_player_as_the_);
      cRam0000000184bde6a5 = '\x01';
    }
    evolutionChoices =
         (System_Collections_Generic_List_EvolutionUpgradeData__o *)
         func_0x00018044fd60(System_Collections_Generic_List<EvolutionUpgradeData>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_LowLevelList_T__o *)evolutionChoices,
               _Method_System_Collections_Generic_List<EvolutionUpgradeData>__ctor__);
    if (playerCharacter == (World_Characters_PlayerCharacter_o *)0x0) break;
    pEVar4 = (EvolutionHandler_o *)
             (*(playerCharacter->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                       (playerCharacter,
                        (playerCharacter->klass->vtable)._105_get_EvolutionHandler.method);
    evolutionHandler = (EvolutionHandler_o *)0x0;
    if (pEVar4 != (EvolutionHandler_o *)0x0) {
      bVar1 = (EvolutionHandler_TypeInfo->_2).naturalAligment;
      if (((pEVar4->klass->_2).naturalAligment < bVar1) ||
         (bVar3 = true,
         (pEVar4->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
         (Il2CppClass *)EvolutionHandler_TypeInfo)) {
        bVar3 = false;
      }
      if (bVar3) {
        evolutionHandler = pEVar4;
      }
    }
    isAllowedEvolutionChoiceCallback =
         (World_Evolutions_EvolutionChoiceHelper_IsAllowedEvolutionChoiceDelegate_o *)
         func_0x00018044fd60(
                            World_Evolutions_EvolutionChoiceHelper_IsAllowedEvolutionChoiceDelegate_TypeInfo
                            );
    World_Evolutions_EvolutionChoiceHelper_IsAllowedEvolutionChoiceDelegate___ctor();
    World_Evolutions_EvolutionChoiceHelper__CreateEvolutionChoices
              (evolutionHandler,evolutionChoices,1,1,
               (System_Collections_Generic_List_EEvolutionAbilityId__o *)0x0,0,
               isAllowedEvolutionChoiceCallback);
    if (evolutionChoices == (System_Collections_Generic_List_EvolutionUpgradeData__o *)0x0) break;
    if (0 < (evolutionChoices->fields)._size) {
      System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__get_Item
                ((UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o *)auStack_38,
                 (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)
                 evolutionChoices,0,
                 _Method_System_Collections_Generic_List<EvolutionUpgradeData>_get_Item__);
      if (evolutionHandler != (EvolutionHandler_o *)0x0) {
        WStack_28.EvolutionAbilityId = auStack_38._0_4_;
        WStack_28.Rarity = auStack_38._4_4_;
        WStack_28.NumLevels = auStack_38._8_4_;
        EvolutionHandler__ApplyEvolution
                  (evolutionHandler,(World_Evolutions_EvolutionUpgradeData_o *)&WStack_28,true);
        EvolutionHandler__UpdateProgressBar(evolutionHandler,true);
        return;
      }
      break;
    }
    if (this->_hasFailedFindingAUniqueAttackForNightPlayer != false) {
      pSVar5 = System_Object__GetType((Il2CppObject *)__this);
      pSVar6 = System_String__Format
                         (_Str___0___Unable_to_apply_initial_attack_to_Night_player,
                          (Il2CppObject *)pSVar5);
      UnityEngine_Debug__LogError((Il2CppObject *)pSVar6);
      return;
    }
    this->_hasFailedFindingAUniqueAttackForNightPlayer = true;
    pSVar5 = System_Object__GetType((Il2CppObject *)__this);
    pSVar6 = System_String__Format
                       (_Str___0___Unable_to_apply_initial_attack_to_Night_player_as_the_,
                        (Il2CppObject *)pSVar5);
    UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar6);
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6d81f0


void Unlockables_Genetics_Lycanthrope_GeneticRuntimeLogic__EnhanceStartingStats
               (Unlockables_Genetics_Lycanthrope_GeneticRuntimeLogic_o *__this,
               World_Characters_PlayerCharacter_o *playerCharacter,MethodInfo *method)

{
  uint uVar1;
  byte bVar2;
  int32_t stat;
  longlong lVar3;
  World_Stats_EStat_array *pWVar4;
  Unlockables_Genetics_Lycanthrope_GeneticData_o *pUVar5;
  World_Stats_StatValueTypes_HybridStatValue_c *pWVar6;
  code *pcVar7;
  char cVar8;
  bool bVar9;
  World_Stats_AEntityStats_o *__this_00;
  World_Stats_StatValueTypes_HybridStatValue_o *__this_01;
  longlong lVar10;
  uint uVar11;
  float extraout_XMM0_Da;
  float fVar12;
  float fVar13;
  
  if (cRam0000000184bde6a4 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_AGeneticRuntimeLogic<Lycanthrope_GeneticData>_get_Data__
                 );
    il2cpp_init_metadata(&World_Stats_EStatExt_TypeInfo);
    il2cpp_init_metadata(&World_Stats_StatValueTypes_FlatIntStatValue_TypeInfo);
    il2cpp_init_metadata(&World_Stats_StatValueTypes_FlatStatValue_TypeInfo);
    il2cpp_init_metadata(&World_Stats_StatValueTypes_HybridStatValue_TypeInfo);
    il2cpp_init_metadata(&World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
    cRam0000000184bde6a4 = '\x01';
  }
  if (*(int *)&(World_Stats_EStatExt_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Stats_EStatExt_TypeInfo);
  }
  if (playerCharacter != (World_Characters_PlayerCharacter_o *)0x0) {
    pWVar4 = World_Stats_EStatExt_TypeInfo->static_fields->AllStats;
    __this_00 = (World_Stats_AEntityStats_o *)
                (*(playerCharacter->klass->vtable)._104_get_EntityStats.methodPtr)(playerCharacter);
    pUVar5 = this->super._data;
    if (pUVar5 != (Unlockables_Genetics_Lycanthrope_GeneticData_o *)0x0) {
      fVar13 = (pUVar5->fields)._nightPlayerStatInitialMultiplier;
      uVar11 = 0;
      if (pWVar4 != (World_Stats_EStat_array *)0x0) {
code_r0x0001806d82f2:
        do {
          uVar1 = (uint)pWVar4->max_length;
          if ((int)uVar1 <= (int)uVar11) goto code_r0x0001806d84b8;
          if (uVar1 <= uVar11) {
            FUN_18044fdb0();
code_r0x0001806d851c:
            /*NullRef*/ THROW();
            return;
          }
          stat = pWVar4->m_Items[(int)uVar11];
          bVar9 = World_Stats_EStatExt__CanBeAffectedByPlayerStatChangeMultiplier
                            (stat);
          if (bVar9) {
            if (__this_00 == (World_Stats_AEntityStats_o *)0x0) goto code_r0x0001806d851c;
            __this_01 = (World_Stats_StatValueTypes_HybridStatValue_o *)
                        World_Stats_AEntityStats__GetStatValue(__this_00,stat);
            if (__this_01 != (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) {
              pWVar6 = __this_01->klass;
              bVar2 = (World_Stats_StatValueTypes_FlatIntStatValue_TypeInfo->_2).naturalAligment;
              if (((pWVar6->_2).naturalAligment < bVar2) ||
                 ((pWVar6->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
                  (Il2CppClass *)World_Stats_StatValueTypes_FlatIntStatValue_TypeInfo)) {
                bVar2 = (World_Stats_StatValueTypes_FlatStatValue_TypeInfo->_2).naturalAligment;
                if ((bVar2 <= (pWVar6->_2).naturalAligment) &&
                   ((pWVar6->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
                    (Il2CppClass *)World_Stats_StatValueTypes_FlatStatValue_TypeInfo)) {
                  World_Stats_StatValueTypes_FlatStatValue__set_FlatValue
                            ((World_Stats_StatValueTypes_FlatStatValue_o *)__this_01,
                             fVar13 * (__this_01->fields)._currentFlatValue);
                  uVar11 = uVar11 + 1;
                  goto code_r0x0001806d82f2;
                }
                bVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo->_2).
                        naturalAligment;
                if ((bVar2 <= (pWVar6->_2).naturalAligment) &&
                   ((pWVar6->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
                    (Il2CppClass *)World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo)) {
                  World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                            ((World_Stats_StatValueTypes_SummedPercentageStatValue_o *)__this_01,
                             fVar13 * (__this_01->fields)._currentFlatValue);
                  uVar11 = uVar11 + 1;
                  goto code_r0x0001806d82f2;
                }
                bVar2 = (World_Stats_StatValueTypes_HybridStatValue_TypeInfo->_2).naturalAligment;
                if ((bVar2 <= (pWVar6->_2).naturalAligment) &&
                   ((pWVar6->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
                    (Il2CppClass *)World_Stats_StatValueTypes_HybridStatValue_TypeInfo)) {
                  World_Stats_StatValueTypes_HybridStatValue__set_FlatValue
                            (__this_01,fVar13 * (__this_01->fields)._currentFlatValue);
                  uVar11 = uVar11 + 1;
                  goto code_r0x0001806d82f2;
                }
              }
              else {
                World_Stats_StatValueTypes_FlatIntStatValue__set_FlatValue
                          ((World_Stats_StatValueTypes_FlatIntStatValue_o *)__this_01,
                           (int)((float)(int)(__this_01->fields)._currentFlatValue * fVar13));
              }
            }
          }
          uVar11 = uVar11 + 1;
        } while( true );
      }
    }
  }
code_r0x0001806d8510:
  /*NullRef*/ THROW();
  return;
code_r0x0001806d84b8:
  lVar10 = (*(playerCharacter->klass->vtable)._104_get_EntityStats.methodPtr)(playerCharacter);
  if (((lVar10 != 0) && (lVar10 = *(longlong *)(lVar10 + 0x1a0), lVar10 != 0)) &&
     (pUVar5 = this->super._data,
     pUVar5 != (Unlockables_Genetics_Lycanthrope_GeneticData_o *)0x0)) {
    fVar13 = (pUVar5->fields)._nightPlayerStatContributionMultiplierIncrease;
    fVar12 = *(float *)(lVar10 + 0x30);
    fVar13 = (fVar13 + fVar12) - *(float *)(lVar10 + 0x30);
    if (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar10 + 0x18) !=
        (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar10 + 0x18),
                 _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      fVar13 = extraout_XMM0_Da * fVar13;
    }
    fVar13 = fVar13 + *(float *)(lVar10 + 0x30);
    *(float *)(lVar10 + 0x30) = fVar13;
    if (*(char *)(lVar10 + 0x28) != '\0') {
      lVar3 = *(longlong *)(lVar10 + 0x38);
      if (lVar3 == 0) {
        /*NullRef*/ THROW();
        return;
      }
      fVar12 = *(float *)(lVar3 + 0x10);
      if ((*(float *)(lVar3 + 0x10) <= fVar13) &&
         (fVar12 = *(float *)(lVar3 + 0x14), fVar13 <= *(float *)(lVar3 + 0x14))) {
        fVar12 = fVar13;
      }
      *(float *)(lVar10 + 0x30) = fVar12;
    }
    cVar8 = FUN_18058b250();
    if ((cVar8 == '\0') &&
       (*(Helpers_Events_Event_o **)(lVar10 + 0x20) != (Helpers_Events_Event_o *)0x0)) {
      Helpers_Events_Event__Invoke(*(Helpers_Events_Event_o **)(lVar10 + 0x20));
    }
    return;
  }
  goto code_r0x0001806d8510;
}


// RVA 0x6d7d80


void Unlockables_Genetics_Lycanthrope_GeneticRuntimeLogic__AssignRandomAttack
               (Unlockables_Genetics_Lycanthrope_GeneticRuntimeLogic_o *__this,
               World_Characters_PlayerCharacter_o *playerCharacter,MethodInfo *method)

{
  byte bVar1;
  code *pcVar2;
  bool bVar3;
  System_Collections_Generic_List_EvolutionUpgradeData__o *evolutionChoices;
  EvolutionHandler_o *pEVar4;
  World_Evolutions_EvolutionChoiceHelper_IsAllowedEvolutionChoiceDelegate_o
  *isAllowedEvolutionChoiceCallback;
  System_Type_o *pSVar5;
  System_String_o *pSVar6;
  EvolutionHandler_o *evolutionHandler;
  World_Evolutions_EvolutionUpgradeData_Fields WStack_38;
  World_Evolutions_EvolutionUpgradeData_Fields WStack_28;
  
  while( true ) {
    if (cRam0000000184bde6a5 == '\0') {
      il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
      il2cpp_init_metadata(&World_Evolutions_EvolutionChoiceHelper_TypeInfo);
      il2cpp_init_metadata(&EvolutionHandler_TypeInfo);
      il2cpp_init_metadata(&
                    World_Evolutions_EvolutionChoiceHelper_IsAllowedEvolutionChoiceDelegate_TypeInfo
                   );
      il2cpp_init_metadata(&Method_System_Collections_Generic_List<EvolutionUpgradeData>__ctor__);
      il2cpp_init_metadata(&Method_System_Collections_Generic_List<EvolutionUpgradeData>_get_Count__);
      il2cpp_init_metadata(&Method_System_Collections_Generic_List<EvolutionUpgradeData>_get_Item__);
      il2cpp_init_metadata(&System_Collections_Generic_List<EvolutionUpgradeData>_TypeInfo);
      il2cpp_init_metadata(&
                    Method_Unlockables_Genetics_Lycanthrope_GeneticRuntimeLogic_IsAllowedAttackForStartingPlayer__
                   );
      il2cpp_init_metadata(&Str___0___Unable_to_apply_initial_attack_to_Night_player);
      il2cpp_init_metadata(&Str___0___Unable_to_apply_initial_attack_to_Night_player_as_the_);
      cRam0000000184bde6a5 = '\x01';
    }
    evolutionChoices =
         (System_Collections_Generic_List_EvolutionUpgradeData__o *)
         func_0x00018044fd60(System_Collections_Generic_List<EvolutionUpgradeData>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_LowLevelList_T__o *)evolutionChoices,
               _Method_System_Collections_Generic_List<EvolutionUpgradeData>__ctor__);
    if (playerCharacter == (World_Characters_PlayerCharacter_o *)0x0) break;
    pEVar4 = (EvolutionHandler_o *)
             (*(playerCharacter->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                       (playerCharacter,
                        (playerCharacter->klass->vtable)._105_get_EvolutionHandler.method);
    evolutionHandler = (EvolutionHandler_o *)0x0;
    if (pEVar4 != (EvolutionHandler_o *)0x0) {
      bVar1 = (EvolutionHandler_TypeInfo->_2).naturalAligment;
      if (((pEVar4->klass->_2).naturalAligment < bVar1) ||
         (bVar3 = true,
         (pEVar4->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
         (Il2CppClass *)EvolutionHandler_TypeInfo)) {
        bVar3 = false;
      }
      if (bVar3) {
        evolutionHandler = pEVar4;
      }
    }
    isAllowedEvolutionChoiceCallback =
         (World_Evolutions_EvolutionChoiceHelper_IsAllowedEvolutionChoiceDelegate_o *)
         func_0x00018044fd60(
                            World_Evolutions_EvolutionChoiceHelper_IsAllowedEvolutionChoiceDelegate_TypeInfo
                            );
    World_Evolutions_EvolutionChoiceHelper_IsAllowedEvolutionChoiceDelegate___ctor();
    World_Evolutions_EvolutionChoiceHelper__CreateEvolutionChoices
              (evolutionHandler,evolutionChoices,1,1,
               (System_Collections_Generic_List_EEvolutionAbilityId__o *)0x0,0,
               isAllowedEvolutionChoiceCallback);
    if (evolutionChoices == (System_Collections_Generic_List_EvolutionUpgradeData__o *)0x0) break;
    if (0 < (evolutionChoices->fields)._size) {
      System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__get_Item
                ((UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o *)&WStack_38,
                 (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)
                 evolutionChoices,0,
                 _Method_System_Collections_Generic_List<EvolutionUpgradeData>_get_Item__);
      if (evolutionHandler != (EvolutionHandler_o *)0x0) {
        WStack_28.EvolutionAbilityId = WStack_38.EvolutionAbilityId;
        WStack_28.Rarity = WStack_38.Rarity;
        WStack_28.NumLevels = WStack_38.NumLevels;
        EvolutionHandler__ApplyEvolution
                  (evolutionHandler,(World_Evolutions_EvolutionUpgradeData_o *)&WStack_28,true);
        EvolutionHandler__UpdateProgressBar(evolutionHandler,true);
        return;
      }
      break;
    }
    if (this->_hasFailedFindingAUniqueAttackForNightPlayer != false) {
      pSVar5 = System_Object__GetType((Il2CppObject *)__this);
      pSVar6 = System_String__Format
                         (_Str___0___Unable_to_apply_initial_attack_to_Night_player,
                          (Il2CppObject *)pSVar5);
      UnityEngine_Debug__LogError((Il2CppObject *)pSVar6);
      return;
    }
    this->_hasFailedFindingAUniqueAttackForNightPlayer = true;
    pSVar5 = System_Object__GetType((Il2CppObject *)__this);
    pSVar6 = System_String__Format
                       (_Str___0___Unable_to_apply_initial_attack_to_Night_player_as_the_,
                        (Il2CppObject *)pSVar5);
    UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar6);
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6d8570


bool Unlockables_Genetics_Lycanthrope_GeneticRuntimeLogic__IsAllowedAttackForStartingPlayer
               (Unlockables_Genetics_Lycanthrope_GeneticRuntimeLogic_o *__this,
               EvolutionHandler_o *evolutionHandler,int32_t abilityId,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  undefined1 uVar6;
  int32_t iVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  ushort uVar10;
  undefined4 auStackX_18 [4];
  
  auStackX_18[0] = 0;
  bVar4 = World_Evolutions_EEvolutionAbilityIdExt__IsAttack(abilityId);
  if (bVar4) {
    bVar4 = World_Evolutions_EEvolutionAbilityIdExt__IsUltimateAttack(abilityId);
    if (!bVar4) {
      if (evolutionHandler != (EvolutionHandler_o *)0x0) {
        iVar7 = EvolutionHandler__GetCurrentEvolutionAbilityLevel
                          (evolutionHandler,abilityId);
        if (0 < iVar7) {
          return false;
        }
        if (this->_hasFailedFindingAUniqueAttackForNightPlayer != false) {
          return true;
        }
        pWVar1 = this->_dayPlayerCharacter;
        if ((pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) &&
           (plVar8 = (longlong *)
                     (*(pWVar1->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                               (pWVar1,(pWVar1->klass->vtable)._105_get_EvolutionHandler.method),
           plVar8 != (longlong *)0x0)) {
          lVar2 = *plVar8;
          if (*(ushort *)(lVar2 + 0x12e) != 0) {
            uVar10 = 0;
            do {
              if (*(World_Evolutions_IEvolutionHandler_c **)
                   (*(longlong *)(lVar2 + 0xb0) + (ulonglong)uVar10 * 0x10) ==
                  World_Evolutions_IEvolutionHandler_TypeInfo) {
                puVar9 = (undefined8 *)
                         ((longlong)
                          (*(int *)(*(longlong *)(lVar2 + 0xb0) + 8 + (ulonglong)uVar10 * 0x10) + 7)
                          * 0x10 + 0x138 + lVar2);
                goto code_r0x0001806d86a5;
              }
              uVar10 = uVar10 + 1;
            } while (uVar10 < *(ushort *)(lVar2 + 0x12e));
          }
          puVar9 = (undefined8 *)FUN_18044cf50(plVar8,World_Evolutions_IEvolutionHandler_TypeInfo,7)
          ;
code_r0x0001806d86a5:
          cVar5 = (*(code *)*puVar9)(plVar8,abilityId,auStackX_18,puVar9[1]);
          if (cVar5 != '\0') {
            return false;
          }
          return true;
        }
      }
      /*NullRef*/ THROW();
      return (bool)uVar6;
    }
  }
  return false;
}


// RVA 0x6d8db0


void Unlockables_Genetics_Lycanthrope_GeneticRuntimeLogic___ctor
               (Unlockables_Genetics_Lycanthrope_GeneticRuntimeLogic_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde6a7 == '\0') {
    il2cpp_init_metadata(&Method_Unlockables_Genetics_AGeneticRuntimeLogic<Lycanthrope_GeneticData>__ctor__
                 );
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    cRam0000000184bde6a7 = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


