// RVA 0x7303a0


bool World_Characters_Enemies_Sandshark_SandSharkSoundWaveDetector__get_HasInitialisedBt
               (World_Characters_Enemies_Sandshark_SandSharkSoundWaveDetector_o *__this,
               MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  TriggerWhenReadyEvent_o *pTVar2;
  code *pcVar3;
  undefined1 uVar4;
  
  pWVar1 = this->_aiDetectionController;
  if ((pWVar1 != (World_AI_AIDetectionController_o *)0x0) &&
     (pTVar2 = (pWVar1->fields).TriggerWhenBehaviourTreeReady,
     pTVar2 != (TriggerWhenReadyEvent_o *)0x0)) {
    return (pTVar2->fields).super._IsReady_k__BackingField;
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x7303d0


void World_Characters_Enemies_Sandshark_SandSharkSoundWaveDetector__set_CurrentInvestigationState
               (World_Characters_Enemies_Sandshark_SandSharkSoundWaveDetector_o *__this,
               int32_t value,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  TriggerWhenReadyEvent_o *pTVar2;
  BehaviorDesigner_Runtime_SharedInt_o *__this_00;
  code *pcVar3;
  
  pWVar1 = this->_aiDetectionController;
  if ((pWVar1 != (World_AI_AIDetectionController_o *)0x0) &&
     (pTVar2 = (pWVar1->fields).TriggerWhenBehaviourTreeReady,
     pTVar2 != (TriggerWhenReadyEvent_o *)0x0)) {
    if ((pTVar2->fields).super._IsReady_k__BackingField != false) {
      __this_00 = this->_investigationStateBTParam;
      this->_currentInvestigationState = value;
      if (__this_00 == (BehaviorDesigner_Runtime_SharedInt_o *)0x0) goto code_r0x000180730438;
      BehaviorDesigner_Runtime_SharedVariable<int>__set_Value
                ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,value,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<int>_set_Value__);
    }
    return;
  }
code_r0x000180730438:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x72fe00


void World_Characters_Enemies_Sandshark_SandSharkSoundWaveDetector__Start
               (World_Characters_Enemies_Sandshark_SandSharkSoundWaveDetector_o *__this,
               MethodInfo *method)

{
  World_AI_AIDetectionController_OverrideCalculateAttackTargetScoreDelegate_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  World_AI_AIDetectionController_o *pWVar4;
  code *pcVar5;
  World_AI_AIDetectionController_OverrideCalculateAttackTargetScoreDelegate_o *pWVar6;
  ulonglong uVar7;
  bool bVar8;
  
  if (cRam0000000184bde977 == '\0') {
    il2cpp_init_metadata(&
                  World_AI_AIDetectionController_OverrideCalculateAttackTargetScoreDelegate_TypeInfo
                 );
    il2cpp_init_metadata(&
                  Method_World_Characters_Enemies_Sandshark_SandSharkSoundWaveDetector_CalculateAttackTargetScore__
                 );
    cRam0000000184bde977 = '\x01';
  }
  pWVar4 = this->_aiDetectionController;
  pWVar6 = (World_AI_AIDetectionController_OverrideCalculateAttackTargetScoreDelegate_o *)
           func_0x00018044fd60(
                              World_AI_AIDetectionController_OverrideCalculateAttackTargetScoreDelegate_TypeInfo
                              );
  World_AI_AIDetectionController_OverrideCalculateAttackTargetScoreDelegate___ctor();
  if (pWVar4 == (World_AI_AIDetectionController_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (cRam0000000184bde9e2 == '\0') {
    il2cpp_init_metadata(&Method_World_AI_AIDetectionController_CalculateAttackTargetScore__);
    il2cpp_init_metadata(&
                  World_AI_AIDetectionController_OverrideCalculateAttackTargetScoreDelegate_TypeInfo
                 );
    cRam0000000184bde9e2 = '\x01';
  }
  if (pWVar6 == (World_AI_AIDetectionController_OverrideCalculateAttackTargetScoreDelegate_o *)0x0)
  {
    pWVar6 = (World_AI_AIDetectionController_OverrideCalculateAttackTargetScoreDelegate_o *)
             func_0x00018044fd60(
                                World_AI_AIDetectionController_OverrideCalculateAttackTargetScoreDelegate_TypeInfo
                                );
    World_AI_AIDetectionController_OverrideCalculateAttackTargetScoreDelegate___ctor();
  }
  ppWVar1 = &(pWVar4->fields).__overrideCalculateAttackTargetScoreCallback;
  (pWVar4->fields).__overrideCalculateAttackTargetScoreCallback = pWVar6;
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar8 = uVar3 == *puVar2;
      if (bVar8) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar8);
  }
  return;
}


// RVA 0x72f8b0


void World_Characters_Enemies_Sandshark_SandSharkSoundWaveDetector__OnEnable
               (World_Characters_Enemies_Sandshark_SandSharkSoundWaveDetector_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_List_KeyValuePair_SoundWaveEmissionWave__float___o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  System_Collections_Generic_IList_T__o *list;
  code *pcVar4;
  bool bVar5;
  longlong lVar6;
  System_Collections_Generic_List_KeyValuePair_SoundWaveEmissionWave__float___o *pSVar7;
  ulonglong uVar8;
  
  if (cRam0000000184bde978 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SoundWaveManager>_get_Instance__);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Get<KeyValuePair<SoundWaveEmissionWave__float>>__);
    il2cpp_init_metadata(&
                  Method_World_Characters_Enemies_Sandshark_SandSharkSoundWaveDetector_OnAiBtReady__
                 );
    cRam0000000184bde978 = '\x01';
  }
  lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<SoundWaveManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = **(longlong **)(lVar6 + 0xb8);
  if (lVar6 == 0) {
    /*NullRef*/ THROW();
    return;
  }
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    list = *(System_Collections_Generic_IList_T__o **)(lVar6 + 0x50);
    ListExtensions__AddIfNotExists<object>
              (list,(Il2CppObject *)__this,
               _Method_ListExtensions_AddIfNotExists<SandSharkSoundWaveDetector>__);
  }
  pSVar7 = (System_Collections_Generic_List_KeyValuePair_SoundWaveEmissionWave__float___o *)
           HashSetBasedSpawningPool__Get<GridCellId>
                     (
                     _Method_ListBasedSpawningPool_Get<KeyValuePair<SoundWaveEmissionWave__float>>__
                     );
  ppSVar1 = &this->_activeSoundWaveEmissions;
  this->_activeSoundWaveEmissions = pSVar7;
  if (_DAT_184bfa5b8 != 0) {
    uVar8 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar8 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar8 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x72f760


void World_Characters_Enemies_Sandshark_SandSharkSoundWaveDetector__OnDisable
               (World_Characters_Enemies_Sandshark_SandSharkSoundWaveDetector_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedInt_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar4;
  bool bVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  if (cRam0000000184bde979 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SoundWaveManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SoundWaveManager>_get_IsSpawned__);
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Return<KeyValuePair<SoundWaveEmissionWave__float>>__
                 );
    cRam0000000184bde979 = '\x01';
  }
  bVar5 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<SoundWaveManager>_get_IsSpawned__);
  if (bVar5) {
    lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<SoundWaveManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    lVar6 = **(longlong **)(lVar6 + 0xb8);
    if (lVar6 == 0) {
code_r0x00018072f8a8:
      /*NullRef*/ THROW();
      return;
    }
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar5) {
      __this_00 = *(System_Collections_Generic_List_object__o **)(lVar6 + 0x50);
      if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) goto code_r0x00018072f8a8;
      System_Collections_Generic_List<object>__Remove
                (__this_00,(Il2CppObject *)__this,
                 _Method_System_Collections_Generic_List<SandSharkSoundWaveDetector>_Remove__);
    }
  }
  if (this->_activeSoundWaveEmissions !=
      (System_Collections_Generic_List_KeyValuePair_SoundWaveEmissionWave__float___o *)0x0) {
    ListBasedSpawningPool__Return<KeyValuePair<object__float>>
              ((System_Collections_Generic_List_T__o *)this->_activeSoundWaveEmissions,
               _Method_ListBasedSpawningPool_Return<KeyValuePair<SoundWaveEmissionWave__float>>__);
  }
  ppBVar1 = &this->_investigationStateBTParam;
  this->_investigationStateBTParam = (BehaviorDesigner_Runtime_SharedInt_o *)0x0;
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)((ulonglong)ppBVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppBVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x72f640


void World_Characters_Enemies_Sandshark_SandSharkSoundWaveDetector__OnAiBtReady
               (World_Characters_Enemies_Sandshark_SandSharkSoundWaveDetector_o *__this,
               MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *__this_00;
  TriggerWhenReadyEvent_o *pTVar2;
  code *pcVar3;
  BehaviorDesigner_Runtime_SharedInt_o *pBVar4;
  BehaviorDesigner_Runtime_SharedVector3_o *pBVar5;
  
  if (cRam0000000184bde97a == '\0') {
    il2cpp_init_metadata(&Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedInt>__);
    il2cpp_init_metadata(&
                  Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedVector3>__
                 );
    il2cpp_init_metadata(&Str_InvestigationLocation);
    il2cpp_init_metadata(&Str_InvestigationState);
    cRam0000000184bde97a = '\x01';
  }
  pWVar1 = this->_aiDetectionController;
  if ((pWVar1 != (World_AI_AIDetectionController_o *)0x0) &&
     (__this_00 = (pWVar1->fields)._behaviourTreeWrapper,
     __this_00 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0)) {
    pBVar4 = (BehaviorDesigner_Runtime_SharedInt_o *)
             AI_BehaviourTreeManagement_BehaviourTreeWrapper__GetVariable<object>
                       (__this_00,_Str_InvestigationState,
                        _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedInt>__
                       );
    this->_investigationStateBTParam = pBVar4;
    func_0x00018044ee10(&this->_investigationStateBTParam,pBVar4);
    pBVar5 = (BehaviorDesigner_Runtime_SharedVector3_o *)
             AI_BehaviourTreeManagement_BehaviourTreeWrapper__GetVariable<object>
                       (__this_00,_Str_InvestigationLocation,
                        _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedVector3>__
                       );
    this->_investigationSpotLocationBTParam = pBVar5;
    func_0x00018044ee10(&this->_investigationSpotLocationBTParam);
    pWVar1 = this->_aiDetectionController;
    if ((pWVar1 != (World_AI_AIDetectionController_o *)0x0) &&
       (pTVar2 = (pWVar1->fields).TriggerWhenBehaviourTreeReady,
       pTVar2 != (TriggerWhenReadyEvent_o *)0x0)) {
      if ((pTVar2->fields).super._IsReady_k__BackingField != false) {
        pBVar4 = this->_investigationStateBTParam;
        this->_currentInvestigationState = 0;
        if (pBVar4 == (BehaviorDesigner_Runtime_SharedInt_o *)0x0) goto code_r0x00018072f751;
        BehaviorDesigner_Runtime_SharedVariable<int>__set_Value
                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar4,0,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<int>_set_Value__);
      }
      return;
    }
  }
code_r0x00018072f751:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x72fa50


void World_Characters_Enemies_Sandshark_SandSharkSoundWaveDetector__OnTriggerEnter2D
               (World_Characters_Enemies_Sandshark_SandSharkSoundWaveDetector_o *__this,
               UnityEngine_Collider2D_o *other,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__o *__this_00;
  code *pcVar1;
  bool bVar2;
  World_Characters_Enemies_Sandshark_SoundWaveEmitter_o *emitter;
  longlong lVar3;
  UnityEngine_Object_o *x;
  
  if (cRam0000000184bde97b == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SoundWaveManager>_get_Instance__);
    il2cpp_init_metadata(&
                  Method_UnityEngine_Component_GetComponentInChildren<RespondToBeingNearASandshark>__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponentInParent<SoundWaveEmitter>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde97b = '\x01';
  }
  if (other != (UnityEngine_Collider2D_o *)0x0) {
    emitter = (World_Characters_Enemies_Sandshark_SoundWaveEmitter_o *)
              UnityEngine_Component__GetComponentInParent<object>
                        ((UnityEngine_Component_o *)other,
                         _Method_UnityEngine_Component_GetComponentInParent<SoundWaveEmitter>__);
    bVar2 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)emitter,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                      );
    if (!bVar2) {
      return;
    }
    lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<SoundWaveManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    if (((World_Characters_Enemies_Sandshark_SoundWaveManager_o *)**(undefined8 **)(lVar3 + 0xb8) !=
         (World_Characters_Enemies_Sandshark_SoundWaveManager_o *)0x0) &&
       (World_Characters_Enemies_Sandshark_SoundWaveManager__RegisterKnownListener
                  ((World_Characters_Enemies_Sandshark_SoundWaveManager_o *)
                   **(undefined8 **)(lVar3 + 0xb8),__this,emitter),
       emitter != (World_Characters_Enemies_Sandshark_SoundWaveEmitter_o *)0x0)) {
      x = (UnityEngine_Object_o *)
          UnityEngine_Component__GetComponentInChildren<object>
                    ((UnityEngine_Component_o *)emitter,
                     _Method_UnityEngine_Component_GetComponentInChildren<RespondToBeingNearASandshark>__
                    );
      bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      if (!bVar2) {
        return;
      }
      if (x != (UnityEngine_Object_o *)0x0) {
        if (cRam0000000184bde973 == '\0') {
          il2cpp_init_metadata(&Method_Helpers_Events_Event<RespondToBeingNearASandshark__int>_Invoke__);
          il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<SandSharkSoundWaveDetector>_Add__
                       );
          cRam0000000184bde973 = '\x01';
        }
        if ((System_Collections_Generic_HashSet_object__o *)x[1].monitor !=
            (System_Collections_Generic_HashSet_object__o *)0x0) {
          bVar2 = System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                            ((System_Collections_Generic_HashSet_object__o *)x[1].monitor,
                             (Il2CppObject *)__this,
                             _Method_System_Collections_Generic_HashSet<SandSharkSoundWaveDetector>_Add__
                            );
          if ((bVar2) &&
             (__this_00 = (Helpers_Events_Event_T0__T1__o *)x[1].fields.m_CachedPtr,
             __this_00 != (Helpers_Events_Event_T0__T1__o *)0x0)) {
            if (cRam0000000184bde970 == '\0') {
              il2cpp_init_metadata(&
                            Method_System_Collections_Generic_HashSet<SandSharkSoundWaveDetector>_get_Count__
                           );
              cRam0000000184bde970 = '\x01';
            }
            if (x[1].monitor == (void *)0x0) goto code_r0x00018072fc1f;
            Helpers_Events_Event<object__int>__Invoke
                      (__this_00,(Il2CppObject *)x,*(int32_t *)((longlong)x[1].monitor + 0x20),
                       _Method_Helpers_Events_Event<RespondToBeingNearASandshark__int>_Invoke__);
          }
          return;
        }
      }
    }
  }
code_r0x00018072fc1f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x72fc30


void World_Characters_Enemies_Sandshark_SandSharkSoundWaveDetector__OnTriggerExit2D
               (World_Characters_Enemies_Sandshark_SandSharkSoundWaveDetector_o *__this,
               UnityEngine_Collider2D_o *other,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__o *__this_00;
  code *pcVar1;
  bool bVar2;
  World_Characters_Enemies_Sandshark_SoundWaveEmitter_o *emitter;
  World_Characters_Enemies_Sandshark_SoundWaveManager_o *__this_01;
  UnityEngine_Object_o *x;
  
  if (cRam0000000184bde97c == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SoundWaveManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SoundWaveManager>_get_IsSpawned__);
    il2cpp_init_metadata(&
                  Method_UnityEngine_Component_GetComponentInChildren<RespondToBeingNearASandshark>__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponentInParent<SoundWaveEmitter>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde97c = '\x01';
  }
  bVar2 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<SoundWaveManager>_get_IsSpawned__);
  if (!bVar2) {
    return;
  }
  if (other != (UnityEngine_Collider2D_o *)0x0) {
    emitter = (World_Characters_Enemies_Sandshark_SoundWaveEmitter_o *)
              UnityEngine_Component__GetComponentInParent<object>
                        ((UnityEngine_Component_o *)other,
                         _Method_UnityEngine_Component_GetComponentInParent<SoundWaveEmitter>__);
    bVar2 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)emitter,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                      );
    if (!bVar2) {
      return;
    }
    __this_01 = (World_Characters_Enemies_Sandshark_SoundWaveManager_o *)
                Singleton_get_Instance(_Method_AMonoBehaviourSingleton<SoundWaveManager>_get_Instance__);
    if ((__this_01 != (World_Characters_Enemies_Sandshark_SoundWaveManager_o *)0x0) &&
       (World_Characters_Enemies_Sandshark_SoundWaveManager__UnregisterKnownListener
                  (__this_01,__this,emitter),
       emitter != (World_Characters_Enemies_Sandshark_SoundWaveEmitter_o *)0x0)) {
      x = (UnityEngine_Object_o *)
          UnityEngine_Component__GetComponentInChildren<object>
                    ((UnityEngine_Component_o *)emitter,
                     _Method_UnityEngine_Component_GetComponentInChildren<RespondToBeingNearASandshark>__
                    );
      bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      if (!bVar2) {
        return;
      }
      if (x != (UnityEngine_Object_o *)0x0) {
        if (cRam0000000184bde974 == '\0') {
          il2cpp_init_metadata(&Method_Helpers_Events_Event<RespondToBeingNearASandshark__int>_Invoke__);
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_HashSet<SandSharkSoundWaveDetector>_Remove__
                       );
          cRam0000000184bde974 = '\x01';
        }
        if ((System_Collections_Generic_HashSet_object__o *)x[1].monitor !=
            (System_Collections_Generic_HashSet_object__o *)0x0) {
          bVar2 = System_Collections_Generic_HashSet<object>__Remove
                            ((System_Collections_Generic_HashSet_object__o *)x[1].monitor,
                             (Il2CppObject *)__this,
                             _Method_System_Collections_Generic_HashSet<SandSharkSoundWaveDetector>_Remove__
                            );
          if (!bVar2) {
            return;
          }
          __this_00 = (Helpers_Events_Event_T0__T1__o *)x[1].fields.m_CachedPtr;
          if (__this_00 == (Helpers_Events_Event_T0__T1__o *)0x0) {
            return;
          }
          if (cRam0000000184bde970 == '\0') {
            il2cpp_init_metadata(&
                          Method_System_Collections_Generic_HashSet<SandSharkSoundWaveDetector>_get_Count__
                         );
            cRam0000000184bde970 = '\x01';
          }
          if (x[1].monitor != (void *)0x0) {
            Helpers_Events_Event<object__int>__Invoke
                      (__this_00,(Il2CppObject *)x,*(int32_t *)((longlong)x[1].monitor + 0x20),
                       _Method_Helpers_Events_Event<RespondToBeingNearASandshark__int>_Invoke__);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x72f4d0


void World_Characters_Enemies_Sandshark_SandSharkSoundWaveDetector__NotifyOfSoundWave
               (World_Characters_Enemies_Sandshark_SandSharkSoundWaveDetector_o *__this,
               World_Characters_Enemies_Sandshark_SoundWaveEmissionWave_o *emissionWave,
               MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_KeyValuePair_SoundWaveEmissionWave__float__o *pSVar2;
  uint uVar3;
  UnityEngine_AnimationCurve_o *__this_00;
  World_Characters_Enemies_Sandshark_SoundWaveEmitter_o *pWVar4;
  World_AI_AIDetectionController_o *__this_01;
  System_Collections_Generic_List_KeyValuePair_SoundWaveEmissionWave__float___o *__this_02;
  System_Collections_Generic_KeyValuePair_SoundWaveEmissionWave__float__array *pSVar5;
  code *pcVar6;
  longlong lVar7;
  float fVar8;
  undefined1 auStack_28 [8];
  Il2CppObject *pIStack_20;
  UnityEngine_TextCore_LowLevel_LigatureSubstitutionRecord_o UStack_18;
  
  if (cRam0000000184bde97d == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<SoundWaveEmissionWave__float>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<SoundWaveEmissionWave__float>>_Add__
                 );
    cRam0000000184bde97d = '\x01';
  }
  if ((emissionWave != (World_Characters_Enemies_Sandshark_SoundWaveEmissionWave_o *)0x0) &&
     (__this_00 = this->_noiseToAggroMultiplierCurve,
     __this_00 != (UnityEngine_AnimationCurve_o *)0x0)) {
    pWVar4 = (emissionWave->fields)._Owner_k__BackingField;
    fVar8 = UnityEngine_AnimationCurve__Evaluate
                      (__this_00,(emissionWave->fields)._NoiseLevel_k__BackingField);
    if (0.0 < fVar8) {
      if ((pWVar4 == (World_Characters_Enemies_Sandshark_SoundWaveEmitter_o *)0x0) ||
         (__this_01 = this->_aiDetectionController,
         __this_01 == (World_AI_AIDetectionController_o *)0x0)) goto code_r0x00018072f61f;
      World_AI_AIDetectionController__AddAggro
                (__this_01,(pWVar4->fields)._Owner_k__BackingField,fVar8);
    }
    fVar8 = UnityEngine_Time__get_time();
    __this_02 = this->_activeSoundWaveEmissions;
    auStack_28 = (undefined1  [8])0x0;
    pIStack_20 = (Il2CppObject *)0x0;
    System_ValueTuple<object__float>___ctor
              ((Unity_Properties_IndexedCollectionPropertyBagEnumerable_TContainer__o *)auStack_28,
               (Unity_Properties_IIndexedCollectionPropertyBagEnumerator_TContainer__o *)
               emissionWave,fVar8,
               _Method_System_Collections_Generic_KeyValuePair<SoundWaveEmissionWave__float>__ctor__
              );
    lVar7 = 
    _Method_System_Collections_Generic_List<KeyValuePair<SoundWaveEmissionWave__float>>_Add__;
    if (__this_02 !=
        (System_Collections_Generic_List_KeyValuePair_SoundWaveEmissionWave__float___o *)0x0) {
      piVar1 = &(__this_02->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar5 = (__this_02->fields)._items;
      if (pSVar5 != (System_Collections_Generic_KeyValuePair_SoundWaveEmissionWave__float__array *)
                    0x0) {
        uVar3 = (__this_02->fields)._size;
        if ((uint)pSVar5->max_length <= uVar3) {
          UStack_18.fields.m_ComponentGlyphIDs._0_4_ = auStack_28._0_4_;
          UStack_18.fields.m_ComponentGlyphIDs._4_4_ = auStack_28._4_4_;
          UStack_18.fields.m_LigatureGlyphID = (uint32_t)pIStack_20._0_4_;
          UStack_18.fields._12_4_ = pIStack_20._4_4_;
          System_Collections_Generic_List<KeyValuePair<object__float>>__AddWithResize
                    ((System_Collections_Generic_List_LigatureSubstitutionRecord__o *)__this_02,
                     &UStack_18,
                     *(MethodInfo_DF1F40 **)
                      (*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x70));
          return;
        }
        (__this_02->fields)._size = uVar3 + 1;
        if (uVar3 < (uint)pSVar5->max_length) {
          pSVar2 = pSVar5->m_Items + (int)uVar3;
          *(undefined4 *)&(pSVar2->fields).key = auStack_28._0_4_;
          *(undefined4 *)((longlong)&(pSVar2->fields).key + 4) = auStack_28._4_4_;
          (pSVar2->fields).value = pIStack_20._0_4_;
          *(undefined4 *)&(pSVar2->fields).field_0xc = pIStack_20._4_4_;
          func_0x00018044ee10(pSVar5->m_Items + (int)uVar3,0);
          return;
        }
        /*IndexOutOfRange*/ THROW();
        return;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
code_r0x00018072f61f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x72fef0


void World_Characters_Enemies_Sandshark_SandSharkSoundWaveDetector__Update
               (World_Characters_Enemies_Sandshark_SandSharkSoundWaveDetector_o *__this,
               MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  World_AI_AIDetectionController_o *pWVar5;
  TriggerWhenReadyEvent_o *pTVar6;
  System_Collections_Generic_List_KeyValuePair_SoundWaveEmissionWave__float___o *pSVar7;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *pSVar8;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_00;
  code *pcVar9;
  undefined8 uVar10;
  longlong lVar11;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar12;
  BehaviorDesigner_Runtime_SharedInt_o *pBVar13;
  uint32_t value;
  int iVar14;
  int index;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auStack_a8 [8];
  float fStack_a0;
  
  if (cRam0000000184bde97e == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<SoundWaveEmissionWave__float>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<SoundWaveEmissionWave__float>_get_Value__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<SoundWaveEmissionWave__float>>_RemoveAt__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<SoundWaveEmissionWave__float>>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<SoundWaveEmissionWave__float>>_get_Item__
                 );
    il2cpp_init_metadata();
    cRam0000000184bde97e = '\x01';
  }
  fVar15 = UnityEngine_Time__get_time();
  pWVar5 = this->_aiDetectionController;
  if ((pWVar5 == (World_AI_AIDetectionController_o *)0x0) ||
     (pTVar6 = (pWVar5->fields).TriggerWhenBehaviourTreeReady,
     pTVar6 == (TriggerWhenReadyEvent_o *)0x0)) goto code_r0x0001807302f4;
  if ((pTVar6->fields).super._IsReady_k__BackingField == false) {
    return;
  }
  if (fVar15 < this->_timeLastCheckedInvestigationState +
               this->_timeBetweenInvestigationReevaluations) {
    return;
  }
  this->_timeLastCheckedInvestigationState = fVar15;
  __this_01 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_01 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001807302f4;
  pUVar12 = UnityEngine_Transform__get_position
                      ((UnityEngine_Vector3_o *)auStack_a8,__this_01);
  pSVar7 = this->_activeSoundWaveEmissions;
  if (pSVar7 == (System_Collections_Generic_List_KeyValuePair_SoundWaveEmissionWave__float___o *)0x0
     ) goto code_r0x0001807302f4;
  iVar14 = 0;
  index = (pSVar7->fields)._size + -1;
  uVar10._0_4_ = (pUVar12->fields).x;
  uVar10._4_4_ = (pUVar12->fields).y;
  fVar17 = -3.4028235e+38;
  fVar18 = 0.0;
  fVar2 = this->_timeEachEmissionWaveIsConsideredFor;
  fVar19 = 0.0;
  if (index < 0) {
code_r0x0001807301b5:
    if (this->_currentInvestigationState != 1) {
      if (this->_currentInvestigationState != 2) {
        return;
      }
      if (fVar15 < this->_timeSinceLastActiveInvestigation +
                   this->_timeToSearchAroundBeforeGivingUpInvestigation) {
        return;
      }
      pWVar5 = this->_aiDetectionController;
      if ((pWVar5 != (World_AI_AIDetectionController_o *)0x0) &&
         (pTVar6 = (pWVar5->fields).TriggerWhenBehaviourTreeReady,
         pTVar6 != (TriggerWhenReadyEvent_o *)0x0)) {
        if ((pTVar6->fields).super._IsReady_k__BackingField == false) {
          return;
        }
        pBVar13 = this->_investigationStateBTParam;
        this->_currentInvestigationState = 0;
        if (pBVar13 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
          BehaviorDesigner_Runtime_SharedVariable<int>__set_Value
                    ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar13,0,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<int>_set_Value__);
          return;
        }
      }
code_r0x0001807302f4:
      /*NullRef*/ THROW();
      return;
    }
    pWVar5 = this->_aiDetectionController;
    if ((pWVar5 == (World_AI_AIDetectionController_o *)0x0) ||
       (pTVar6 = (pWVar5->fields).TriggerWhenBehaviourTreeReady,
       pTVar6 == (TriggerWhenReadyEvent_o *)0x0)) goto code_r0x0001807302f4;
    if ((pTVar6->fields).super._IsReady_k__BackingField == false) goto code_r0x0001807302e9;
    pBVar13 = this->_investigationStateBTParam;
    this->_currentInvestigationState = 2;
    if (pBVar13 == (BehaviorDesigner_Runtime_SharedInt_o *)0x0) goto code_r0x0001807302f4;
    value = 2;
  }
  else {
    do {
      pSVar8 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
               this->_activeSoundWaveEmissions;
      if (pSVar8 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0)
      goto code_r0x0001807302f4;
      System_Collections_Generic_List<DataPoint<object>>__get_Item
                ((UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o *)auStack_a8,pSVar8,index,
                 _Method_System_Collections_Generic_List<KeyValuePair<SoundWaveEmissionWave__float>>_get_Item__
                );
      if (fStack_a0 < fVar15 - fVar2) {
        pSVar8 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                 this->_activeSoundWaveEmissions;
        if (pSVar8 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0)
        goto code_r0x0001807302f4;
        System_Collections_Generic_List<KeyValuePair<object__bool>>__RemoveAt
                  (pSVar8,index,
                   _Method_System_Collections_Generic_List<KeyValuePair<SoundWaveEmissionWave__float>>_RemoveAt__
                  );
      }
      else {
        lVar11 = CONCAT44(auStack_a8._4_4_,auStack_a8._0_4_);
        if (lVar11 == 0) goto code_r0x0001807302f4;
        fVar3 = *(float *)(lVar11 + 0x7c);
        fVar4 = *(float *)(lVar11 + 0x80);
        fVar16 = (float)FUN_1805a3020(uVar10,*(undefined8 *)(lVar11 + 0x7c),0);
        pfVar1 = &this->_maxDistanceToConsiderEmissionWave;
        if ((fVar16 < *pfVar1 || fVar16 == *pfVar1) && (*(int *)(lVar11 + 0x8c) == 2)) {
          fVar16 = (this->_maxDistanceToConsiderEmissionWave - fVar16) *
                   *(float *)(lVar11 + 0x78);
          if (fVar17 < fVar16) {
            fVar17 = fVar16;
            fVar18 = fVar3;
            fVar19 = fVar4;
          }
          iVar14 = iVar14 + 1;
        }
      }
      index = index + -1;
    } while (-1 < index);
    if (iVar14 < 1) goto code_r0x0001807301b5;
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                this->_investigationSpotLocationBTParam;
    if (__this_00 == (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0)
    goto code_r0x0001807302f4;
    fStack_a0 = 0.0;
    auStack_a8._0_4_ = fVar18;
    auStack_a8._4_4_ = fVar19;
    BehaviorDesigner_Runtime_SharedVariable<Vector3>__set_Value
              (__this_00,(UnityEngine_Vector3Int_o *)auStack_a8,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_set_Value__);
    pWVar5 = this->_aiDetectionController;
    if ((pWVar5 == (World_AI_AIDetectionController_o *)0x0) ||
       (pTVar6 = (pWVar5->fields).TriggerWhenBehaviourTreeReady,
       pTVar6 == (TriggerWhenReadyEvent_o *)0x0)) goto code_r0x0001807302f4;
    if ((pTVar6->fields).super._IsReady_k__BackingField == false) goto code_r0x0001807302e9;
    pBVar13 = this->_investigationStateBTParam;
    this->_currentInvestigationState = 1;
    if (pBVar13 == (BehaviorDesigner_Runtime_SharedInt_o *)0x0) goto code_r0x0001807302f4;
    value = 1;
  }
  BehaviorDesigner_Runtime_SharedVariable<int>__set_Value
            ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar13,value,
             _Method_BehaviorDesigner_Runtime_SharedVariable<int>_set_Value__);
code_r0x0001807302e9:
  this->_timeSinceLastActiveInvestigation = fVar15;
  return;
}


// RVA 0x72f3d0


float World_Characters_Enemies_Sandshark_SandSharkSoundWaveDetector__CalculateAttackTargetScore
                (World_Characters_Enemies_Sandshark_SandSharkSoundWaveDetector_o *__this,
                World_Characters_IAttackableEntity_o *currentTarget,bool hasActiveAttackTarget,
                UnityEngine_GameObject_o *activeAttackTargetGameObject,float currentTime,
                float distanceToTarget,float lookAngleOffset,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  System_Collections_Generic_Dictionary_IAttackableEntity__float__o *__this_00;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar2;
  longlong lVar3;
  undefined7 in_register_00000081;
  float fVar4;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_8 [2];
  
  if (cRam0000000184bde97f == '\0') {
    il2cpp_init_metadata(&World_Characters_IAttackableEntity_TypeInfo,currentTarget,
                  CONCAT71(in_register_00000081,hasActiveAttackTarget));
    cRam0000000184bde97f = '\x01';
  }
  pWVar1 = this->_aiDetectionController;
  if (pWVar1 == (World_AI_AIDetectionController_o *)0x0) {
code_r0x00018072f4bb:
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    fVar4 = (float)(*pcVar2)();
    return fVar4;
  }
  if (DAT_184bde9f7 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_TryGetValue__
                 );
    DAT_184bde9f7 = '\x01';
  }
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_8[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].SerializeUnityFieldsFalseResult = false;
  if (currentTarget != (World_Characters_IAttackableEntity_o *)0x0) {
    __this_00 = (pWVar1->fields)._aggroRateMappings;
    if (__this_00 == (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0) {
      FUN_18044fdc0();
      pcVar2 = (code *)swi(3);
      fVar4 = (float)(*pcVar2)();
      return fVar4;
    }
    System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
               (Il2CppObject *)currentTarget,
               (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o *
               )aSStackX_8,
               _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_TryGetValue__
              );
    if (0.0 < (float)aSStackX_8[0]) {
      lVar3 = FUN_180003600(0xd,World_Characters_IAttackableEntity_TypeInfo);
      if (lVar3 != 0) {
        if (*(int *)(lVar3 + 0x38) != 2) {
          return 0.0;
        }
        __this_01 = this->_distanceToForcedAggroCurve;
        if (__this_01 != (UnityEngine_AnimationCurve_o *)0x0) {
          fVar4 = UnityEngine_AnimationCurve__Evaluate(__this_01,distanceToTarget)
          ;
          this->_lastAggroScore = fVar4;
          return fVar4;
        }
      }
      goto code_r0x00018072f4bb;
    }
  }
  return 0.0;
}


// RVA 0x730300


void World_Characters_Enemies_Sandshark_SandSharkSoundWaveDetector___ctor
               (World_Characters_Enemies_Sandshark_SandSharkSoundWaveDetector_o *__this,
               MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *pUVar1;
  
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.0,0.0,5.0,5.0);
  this->_noiseToAggroMultiplierCurve = pUVar1;
  func_0x00018044ee10(&this->_noiseToAggroMultiplierCurve,pUVar1);
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.0,10.0,3.0,0.0);
  this->_distanceToForcedAggroCurve = pUVar1;
  func_0x00018044ee10(&this->_distanceToForcedAggroCurve,pUVar1);
  this->_timeBetweenInvestigationReevaluations = 0.25;
  this->_timeToSearchAroundBeforeGivingUpInvestigation = 3.0;
  this->_timeEachEmissionWaveIsConsideredFor = 2.5;
  this->_maxDistanceToConsiderEmissionWave = 10.0;
  return;
}


