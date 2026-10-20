// RVA 0x715e00


World_Characters_CourtedGoToLocationMarker_o *
World_Characters_PlayerCharmController__get_CourtedGoToLocationMarkerInstance
          (World_Characters_PlayerCharmController_o *__this,MethodInfo *method)

{
  bool bVar1;
  World_Characters_CourtedGoToLocationMarker_o *pWVar2;
  
  pWVar2 = this->__courtedGoToLocationMarkerInstance;
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
  if (bVar1) {
    pWVar2 = this->_courtedGoToLocationMarkerPrefab;
    pWVar2 = (World_Characters_CourtedGoToLocationMarker_o *)
             UnityEngine_Object__Instantiate<object>
                       ((Il2CppObject *)pWVar2,
                        _Method_UnityEngine_Object_Instantiate<CourtedGoToLocationMarker>__);
    this->__courtedGoToLocationMarkerInstance = pWVar2;
    func_0x00018044ee10(&this->__courtedGoToLocationMarkerInstance,pWVar2);
  }
  return this->__courtedGoToLocationMarkerInstance;
}


// RVA 0x715fe0


void World_Characters_PlayerCharmController__set_CourtedAlly
               (World_Characters_PlayerCharmController_o *__this,
               World_AI_AIDetectionController_o *value,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  World_Characters_IStatCharacter_o *pWVar4;
  World_Statuses_StatusController_o *pWVar5;
  
  pWVar1 = this->__courtedAlly;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)value)
  ;
  if (!bVar3) {
    pWVar1 = this->__courtedAlly;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar3) {
      World_Characters_PlayerCharmController__ForceCourtedAllyToAttackCharacterUntilDeath
                (__this,(World_Characters_IAttackableEntity_o *)0x0);
      pWVar1 = this->__courtedAlly;
      if ((pWVar1 == (World_AI_AIDetectionController_o *)0x0) ||
         (pWVar4 = World_AI_AIDetectionController__get_EnemyCharacter(pWVar1),
         pWVar4 == (World_Characters_IStatCharacter_o *)0x0)) goto LAB_180716178;
      pWVar5 = (World_Statuses_StatusController_o *)FUN_180003600(3);
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pWVar5,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        if (pWVar5 == (World_Statuses_StatusController_o *)0x0) goto LAB_180716178;
        World_Statuses_StatusController__SetIsCourtedByPlayer(pWVar5,false);
      }
    }
    this->__courtedAlly = value;
    func_0x00018044ee10(&this->__courtedAlly);
    pWVar1 = this->__courtedAlly;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar3) {
      pWVar1 = this->__courtedAlly;
      if (((pWVar1 != (World_AI_AIDetectionController_o *)0x0) &&
          (pWVar4 = World_AI_AIDetectionController__get_EnemyCharacter(pWVar1),
          pWVar4 != (World_Characters_IStatCharacter_o *)0x0)) &&
         (pWVar5 = (World_Statuses_StatusController_o *)
                   FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo),
         pWVar5 != (World_Statuses_StatusController_o *)0x0)) {
        World_Statuses_StatusController__SetIsCourtedByPlayer(pWVar5,true);
        return;
      }
LAB_180716178:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x715eb0


bool World_Characters_PlayerCharmController__get_HasCourtedAlly
               (World_Characters_PlayerCharmController_o *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  MoreMountains_TopDownEngine_Health_o *__this_00;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  UnityEngine_GameObject_o *__this_01;
  World_Characters_PlayerCharacter_o *pWVar5;
  
  pWVar1 = this->__courtedAlly;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    return false;
  }
  pWVar1 = this->__courtedAlly;
  if ((pWVar1 != (World_AI_AIDetectionController_o *)0x0) &&
     (__this_01 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pWVar1),
     __this_01 != (UnityEngine_GameObject_o *)0x0)) {
    bVar3 = UnityEngine_GameObject__get_activeInHierarchy(__this_01);
    if (!bVar3) {
      return false;
    }
    pWVar1 = this->__courtedAlly;
    if ((pWVar1 != (World_AI_AIDetectionController_o *)0x0) &&
       (__this_00 = (pWVar1->fields)._health,
       __this_00 != (MoreMountains_TopDownEngine_Health_o *)0x0)) {
      bVar3 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_00);
      if (!bVar3) {
        return false;
      }
      pWVar1 = this->__courtedAlly;
      if (pWVar1 != (World_AI_AIDetectionController_o *)0x0) {
        pWVar5 = (World_Characters_PlayerCharacter_o *)
                 World_AI_AIDetectionController__get_CharmedBy(pWVar1);
        return pWVar5 == this->_playerCharacter;
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x516eb0


int32_t World_Characters_PlayerCharmController__get_AdditionalCharmLimit
                  (Wamp_ErrorException_o *__this,MethodInfo *method)

{
  return this->_MessageId_k__BackingField;
}


// RVA 0x715f80


void World_Characters_PlayerCharmController__set_AdditionalCharmLimit
               (World_Characters_PlayerCharmController_o *__this,int32_t value,MethodInfo *method)

{
  Helpers_Events_Event_uint__o *__this_00;
  
  __this_00 = (Helpers_Events_Event_uint__o *)this->AdditionalCharmLimitChanged;
  this->__additionalCharmLimit = value;
  if (__this_00 != (Helpers_Events_Event_uint__o *)0x0) {
    Helpers_Events_Event<int>__Invoke(__this_00,value,_Method_Helpers_Events_Event<int>_Invoke__);
  }
  return;
}


// RVA 0x713820


void World_Characters_PlayerCharmController__Awake
               (World_Characters_PlayerCharmController_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar1;
  System_Action_T0__T1__T2__T3__o *listener;
  
  __this_00 = this->_eventBinder;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->EnemyStartedTargettingPlayer;
  listener = (System_Action_T0__T1__T2__T3__o *)
             func_0x00018044fd60(System_Action<AIDetectionController>_TypeInfo);
  System_Action<object>___ctor();
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
              (__this_00,source,listener,false,1000,
               _Method_Helpers_Events_EventBinder_Bind<AIDetectionController>__);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x715210


void World_Characters_PlayerCharmController__Start
               (World_Characters_PlayerCharmController_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *__this_01;
  System_Collections_Generic_Dictionary_object__object__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  System_Action_o *listener;
  System_Type_o *type;
  System_Collections_Generic_LowLevelList_T__o *__this_02;
  Il2CppObject *pIVar5;
  
  if (cRam0000000184bde842 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<uint>__);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMDamageTakenEvent>__
                 );
    il2cpp_init_metadata(&Method_World_Characters_PlayerCharmController_OnBlockingBrambleCreated__);
    cRam0000000184bde842 = '\x01';
  }
  World_Characters_ACharmController__Start
            ((World_Characters_ACharmController_o *)__this);
  __this_00 = this->_eventBinder;
  lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  if (**(longlong **)(lVar4 + 0xb8) != 0) {
    source = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(**(longlong **)(lVar4 + 0xb8) + 0x298);
    listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<int>
                (__this_00,source,listener,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<uint>__);
      lVar4 = _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMDamageTakenEvent>__;
      if ((*(longlong *)
            (_Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMDamageTakenEvent>__ +
            0x38) == 0) &&
         (il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo),
         *(longlong *)(lVar4 + 0x38) == 0)) {
        FUN_18044d6b0(lVar4);
      }
      lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0x38) + 8);
      if (*(longlong *)(lVar4 + 0x38) == 0) {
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
        if (*(longlong *)(lVar4 + 0x38) == 0) {
          FUN_18044d6b0(lVar4);
        }
      }
      handle.fields.value =
           (System_RuntimeTypeHandle_Fields)
           (*(System_RuntimeTypeHandle_Fields **)(lVar4 + 0x38))->value;
      if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
        func_0x00018044fe60();
      }
      type = System_Type__GetTypeFromHandle(handle);
      __this_01 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
      if (__this_01 !=
          (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0) {
        bVar3 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                           (Il2CppObject *)type,
                           _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                          );
        if (!bVar3) {
          if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
          }
          pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
                   MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
          __this_02 = (System_Collections_Generic_LowLevelList_T__o *)
                      func_0x00018044fd60(
                                         System_Collections_Generic_List<MMEventListenerBase>_TypeInfo
                                         );
          System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                    (__this_02,_Method_System_Collections_Generic_List<MMEventListenerBase>__ctor__)
          ;
          if (pSVar1 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
          goto code_r0x000180b436c4;
          System_Collections_Generic_Dictionary<object__object>__set_Item
                    (pSVar1,(Il2CppObject *)type,(Il2CppObject *)__this_02,
                     _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_set_Item__
                    );
        }
        bVar3 = MoreMountains_Tools_MMEventManager__SubscriptionExists
                          (type,(MoreMountains_Tools_MMEventListenerBase_o *)__this);
        if (bVar3) {
          return;
        }
        if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
        }
        pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
                 MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
        if ((pSVar1 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
           (pIVar5 = System_Collections_Generic_Dictionary<object__long>__get_Item
                               (pSVar1,(Il2CppObject *)type,
                                _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                               ), pIVar5 != (Il2CppObject *)0x0)) {
          FUN_1800036f0(pIVar5,__this,
                        _Method_System_Collections_Generic_List<MMEventListenerBase>_Add__);
          return;
        }
      }
code_r0x000180b436c4:
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7147c0


void World_Characters_PlayerCharmController__OnDestroy
               (World_Characters_PlayerCharmController_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  Helpers_Events_EventBinder_o *__this_00;
  World_Characters_CourtedGoToLocationMarker_o *pWVar2;
  System_Collections_Generic_Dictionary_AIDetectionController__List_StatChangedResult___o *pSVar3;
  System_Int32_array *pSVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_Object_o *obj;
  
  if (cRam0000000184bde843 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<AIDetectionController__List<StatChangedResult>>_Clear__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde843 = '\x01';
  }
  World_Characters_ACharmController__OnDestroy
            ((World_Characters_ACharmController_o *)__this);
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    pWVar2 = this->__courtedGoToLocationMarkerInstance;
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar6) {
      pWVar2 = this->__courtedGoToLocationMarkerInstance;
      if (pWVar2 == (World_Characters_CourtedGoToLocationMarker_o *)0x0) goto code_r0x0001807148b8;
      obj = (UnityEngine_Object_o *)
            UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)pWVar2);
      UnityEngine_Object__Destroy(obj);
      this->__courtedGoToLocationMarkerInstance =
           (World_Characters_CourtedGoToLocationMarker_o *)0x0;
      func_0x00018044ee10(&this->__courtedGoToLocationMarkerInstance,0);
    }
    this->__courtedAlly = (World_AI_AIDetectionController_o *)0x0;
    func_0x00018044ee10(&this->__courtedAlly,0);
    pSVar3 = this->_enemyStatChanges;
    if (pSVar3 != (System_Collections_Generic_Dictionary_AIDetectionController__List_StatChangedResult___o
                   *)0x0) {
      length = (pSVar3->fields)._count;
      if (0 < length) {
        pSVar4 = (pSVar3->fields)._buckets;
        if (pSVar4 == (System_Int32_array *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        System_Array__Clear((System_Array_o *)(pSVar3->fields)._buckets,0,
                            (int32_t)pSVar4->max_length);
        (pSVar3->fields)._count = 0;
        (pSVar3->fields)._freeCount = 0;
        (pSVar3->fields)._freeList = -1;
        System_Array__Clear((System_Array_o *)(pSVar3->fields)._entries,0,length);
      }
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      return;
    }
  }
code_r0x0001807148b8:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7148c0


void World_Characters_PlayerCharmController__OnDisable
               (World_Characters_PlayerCharmController_o *__this,MethodInfo *method)

{
  int index;
  longlong lVar1;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *pSVar2;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar3;
  bool bVar4;
  World_Characters_CourtedGoToLocationMarker_o *pWVar5;
  UnityEngine_GameObject_o *__this_01;
  System_Type_o *key;
  System_Collections_Generic_List_object__o *__this_02;
  World_Characters_PlayerCharmController_o *pWVar6;
  Il2CppObject *item;
  
  if (cRam0000000184bde844 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMDamageTakenEvent>__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde844 = '\x01';
  }
  World_Characters_ACharmController__OnDisable
            ((World_Characters_ACharmController_o *)__this);
  pWVar5 = this->__courtedGoToLocationMarkerInstance;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar5,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pWVar5 = World_Characters_PlayerCharmController__get_CourtedGoToLocationMarkerInstance
                       (__this);
    if ((pWVar5 == (World_Characters_CourtedGoToLocationMarker_o *)0x0) ||
       (__this_01 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pWVar5),
       __this_01 == (UnityEngine_GameObject_o *)0x0)) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_GameObject__SetActive(__this_01,false);
  }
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
    __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
    if ((__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) ||
       (__this_02 = (System_Collections_Generic_List_object__o *)
                    System_Collections_Generic_Dictionary<object__long>__get_Item
                              (__this_00,(Il2CppObject *)key,
                               _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                              ), __this_02 == (System_Collections_Generic_List_object__o *)0x0))
    goto code_r0x000180b438ac;
    index = (__this_02->fields)._size;
    do {
      index = index + -1;
      if (index < 0) {
        return;
      }
      pWVar6 = (World_Characters_PlayerCharmController_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (__this_02,index,
                          _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    } while (pWVar6 != __this);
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


// RVA 0x715a20


void World_Characters_PlayerCharmController__Update
               (World_Characters_PlayerCharmController_o *__this,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_Localization_LocalizedString_o *pUVar2;
  Il2CppClass **ppIVar3;
  World_Characters_PlayerCharacter_o *pWVar4;
  MoreMountains_TopDownEngine_GenericFloatingTextInfo_o *__this_00;
  code *pcVar5;
  int32_t value;
  int32_t value_00;
  UnityEngine_Localization_SmartFormat_PersistentVariables_Variable_int__o *pUVar6;
  System_String_o *text;
  UnityEngine_Localization_SmartFormat_PersistentVariables_Variable_int__o *pUVar7;
  float fVar8;
  float fVar9;
  
  if (cRam0000000184bde845 == '\0') {
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_GenericFloatingTextInfo__
                 );
    il2cpp_init_metadata(&UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo);
    il2cpp_init_metadata(&GameSettings_Settings_TypeInfo);
    il2cpp_init_metadata(&
                  Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
                 );
    il2cpp_init_metadata(&Str_MaxAllowedCharmedAllies);
    il2cpp_init_metadata();
    cRam0000000184bde845 = '\x01';
  }
  if (0.0 < this->_timeRemainingUntilShowingNumAlliesUpdate) {
    fVar9 = this->_timeRemainingUntilShowingNumAlliesUpdate;
    fVar8 = UnityEngine_Time__get_deltaTime();
    fVar9 = fVar9 - fVar8;
    this->_timeRemainingUntilShowingNumAlliesUpdate = fVar9;
    if (fVar9 <= 0.0) {
      value = (*(__this->klass->vtable)._4_get_CurrentNumCharmedEnemies.methodPtr)
                        (__this,(__this->klass->vtable)._4_get_CurrentNumCharmedEnemies.method);
      value_00 = (*(__this->klass->vtable)._8_GetMaxNumCharmableEnemies.methodPtr)
                           (__this,(__this->klass->vtable)._8_GetMaxNumCharmableEnemies.method);
      pUVar2 = this->_charmedAllyCount;
      if ((pUVar2 != (UnityEngine_Localization_LocalizedString_o *)0x0) &&
         (pUVar6 = (UnityEngine_Localization_SmartFormat_PersistentVariables_Variable_int__o *)
                   UnityEngine_Localization_LocalizedString__get_Item
                             (pUVar2,_Str_CurrentNumCharmedAllies),
         pUVar6 != (UnityEngine_Localization_SmartFormat_PersistentVariables_Variable_int__o *)0x0))
      {
        bVar1 = (UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo->_2).
                naturalAligment;
        if ((bVar1 <= (((UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *)
                       pUVar6->klass)->_2).naturalAligment) &&
           (ppIVar3 = (((UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *)
                       pUVar6->klass)->_2).typeHierarchy,
           ppIVar3[(ulonglong)bVar1 - 1] ==
           (Il2CppClass *)
           UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo)) {
          pUVar7 = (UnityEngine_Localization_SmartFormat_PersistentVariables_Variable_int__o *)0x0;
          if (ppIVar3[(ulonglong)
                      (UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo
                      ->_2).naturalAligment - 1] ==
              (Il2CppClass *)
              UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo) {
            pUVar7 = pUVar6;
          }
          UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>__set_Value
                    (pUVar7,value,
                     _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
                    );
          pUVar2 = this->_charmedAllyCount;
          if ((pUVar2 != (UnityEngine_Localization_LocalizedString_o *)0x0) &&
             (pUVar6 = (UnityEngine_Localization_SmartFormat_PersistentVariables_Variable_int__o *)
                       UnityEngine_Localization_LocalizedString__get_Item
                                 (pUVar2,_Str_MaxAllowedCharmedAllies),
             pUVar6 != (UnityEngine_Localization_SmartFormat_PersistentVariables_Variable_int__o *)
                       0x0)) {
            bVar1 = (UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo->
                    _2).naturalAligment;
            if ((bVar1 <= (((UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *)
                           pUVar6->klass)->_2).naturalAligment) &&
               (ppIVar3 = (((UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *)
                           pUVar6->klass)->_2).typeHierarchy,
               ppIVar3[(ulonglong)bVar1 - 1] ==
               (Il2CppClass *)
               UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo)) {
              pUVar7 = (UnityEngine_Localization_SmartFormat_PersistentVariables_Variable_int__o *)
                       0x0;
              if (ppIVar3[(ulonglong)
                          (
                          UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo
                          ->_2).naturalAligment - 1] ==
                  (Il2CppClass *)
                  UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo) {
                pUVar7 = pUVar6;
              }
              UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>__set_Value
                        (pUVar7,value_00,
                         _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
                        );
              pUVar2 = this->_charmedAllyCount;
              if (pUVar2 != (UnityEngine_Localization_LocalizedString_o *)0x0) {
                text = UnityEngine_Localization_LocalizedString__GetLocalizedString
                                 (pUVar2);
                if (GameSettings_Settings_TypeInfo->static_fields->__popupTextLevel < 2) {
                  return;
                }
                pWVar4 = this->_playerCharacter;
                if ((pWVar4 != (World_Characters_PlayerCharacter_o *)0x0) &&
                   (__this_00 = (pWVar4->fields).super._GenericFloatingTextInfo_k__BackingField,
                   __this_00 != (MoreMountains_TopDownEngine_GenericFloatingTextInfo_o *)0x0)) {
                  MoreMountains_TopDownEngine_GenericFloatingTextInfo__TriggerStatChanged
                            (__this_00,text,true);
                  return;
                }
              }
            }
          }
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x714130


int32_t World_Characters_PlayerCharmController__GetMaxNumCharmableEnemies
                  (World_Characters_PlayerCharmController_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *__this_00;
  MoreMountains_InventoryEngine_Inventory_o *__this_01;
  UnityEngine_AnimationCurve_o *__this_02;
  code *pcVar1;
  int32_t iVar2;
  World_Stats_AEntityStats_o *pWVar3;
  World_WorldStats_o *__this_03;
  World_Stats_PlayerStats_o *pWVar4;
  longlong lVar5;
  int iVar6;
  float time;
  float fVar7;
  double dVar8;
  
  __this_00 = this->_playerCharacter;
  if (__this_00 != (World_Characters_PlayerCharacter_o *)0x0) {
    pWVar3 = World_Characters_AStatCharacter<object>__get_Stats
                       ((World_Characters_AStatCharacter_TStats__o *)__this_00,
                        _Method_World_Characters_AStatCharacter<PlayerStats>_get_Stats__);
    if (pWVar3 == (World_Stats_AEntityStats_o *)0x0) {
      return 0;
    }
    __this_03 = World_WorldStats__get_Instance();
    pWVar4 = World_Stats_PlayerStats__get_Instance();
    if ((pWVar4 != (World_Stats_PlayerStats_o *)0x0) &&
       (__this_01 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar4->fields).Social,
       __this_01 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (__this_01,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      if ((__this_03 != (World_WorldStats_o *)0x0) &&
         (__this_02 = (__this_03->fields).PlayerSocialStatCharmCap,
         __this_02 != (UnityEngine_AnimationCurve_o *)0x0)) {
        fVar7 = UnityEngine_AnimationCurve__Evaluate(__this_02,time);
        dVar8 = (double)func_0x0001804e3410((double)fVar7);
        iVar6 = this->__additionalCharmLimit;
        lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
          lVar5 = FUN_18044d630(lVar5);
        }
        lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
        if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
          lVar5 = FUN_18044d630(lVar5);
        }
        if (**(longlong **)(lVar5 + 0xb8) != 0) {
          iVar2 = World_WorldStats__GetMaxCharmCap
                            (__this_03,*(int32_t *)(**(longlong **)(lVar5 + 0xb8) + 0x7c));
          iVar6 = (int)dVar8 + iVar6;
          if (iVar6 < iVar2) {
            iVar2 = iVar6;
          }
          return iVar2;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x715470


bool World_Characters_PlayerCharmController__TryCharm
               (World_Characters_PlayerCharmController_o *__this,
               World_AI_AIDetectionController_o *enemy,float charmChanceMultiplier,
               bool ignoreCurrentCharmCapLimit,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  bool isBoss;
  bool isTracked;
  undefined1 uVar3;
  World_Characters_IStatCharacter_o *pWVar4;
  World_Statuses_StatusController_o *__this_00;
  longlong lVar5;
  float additionalEnemyResistanceModifier;
  float fVar6;
  float fVar7;
  
  bVar2 = World_Characters_ACharmController__IsEnemyCharmable
                    ((World_Characters_ACharmController_o *)__this,enemy,ignoreCurrentCharmCapLimit,
                     false);
  if (bVar2) {
    if (enemy != (World_AI_AIDetectionController_o *)0x0) {
      bVar2 = World_AI_AIDetectionController__get_IsAlpha(enemy);
      isBoss = World_AI_AIDetectionController__get_IsBossOrBabyBoss(enemy);
      pWVar4 = World_AI_AIDetectionController__get_EnemyCharacter(enemy);
      if ((pWVar4 != (World_Characters_IStatCharacter_o *)0x0) &&
         (__this_00 = (World_Statuses_StatusController_o *)
                      FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo),
         __this_00 != (World_Statuses_StatusController_o *)0x0)) {
        isTracked = World_Statuses_StatusController__HasStatus(__this_00,0x100);
        pWVar4 = World_AI_AIDetectionController__get_EnemyCharacter(enemy);
        if ((pWVar4 != (World_Characters_IStatCharacter_o *)0x0) &&
           ((lVar5 = FUN_180003600(3,World_Characters_Enemies_IEnemyCharacter_TypeInfo,pWVar4),
            lVar5 != 0 &&
            (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar5 + 0x118) !=
             (MoreMountains_InventoryEngine_Inventory_o *)0x0)))) {
          World_Stats_StatValueTypes_AStatValue<int>__get_Value
                    (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar5 + 0x118),
                     _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
          fVar6 = World_Characters_PlayerCharmController__GetCharmChance
                            (__this,bVar2,isBoss,isTracked,charmChanceMultiplier,
                             additionalEnemyResistanceModifier);
          fVar7 = UnityEngine_Random__Range(0.0,1.0);
          if (fVar6 < fVar7) {
            return false;
          }
          uVar3 = (*(__this->klass->vtable)._14_DoCharmEnemy.methodPtr)
                            (__this,enemy,(__this->klass->vtable)._14_DoCharmEnemy.method);
          return (bool)uVar3;
        }
      }
    }
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  return false;
}


// RVA 0x713a40


bool World_Characters_PlayerCharmController__DoCharmEnemy
               (World_Characters_PlayerCharmController_o *__this,
               World_AI_AIDetectionController_o *enemy,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  World_Characters_IStatCharacter_o *pWVar9;
  World_Characters_IStatCharacter_o *pWVar10;
  
  bVar3 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (!bVar3) {
    return false;
  }
  bVar3 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
  if (!bVar3) {
    return false;
  }
  bVar3 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<TimeManager>_get_IsSpawned__);
  if (bVar3) {
    lVar8 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    if (lVar8 == 0) goto code_r0x000180713c61;
    if (*(char *)(lVar8 + 0x78) == '\0') {
      return false;
    }
  }
  bVar3 = World_Characters_ACharmController__DoCharmEnemy
                    ((World_Characters_ACharmController_o *)__this,enemy);
  if (!bVar3) {
    return bVar3;
  }
  World_Characters_PlayerCharmController__TryUnlockAchievements(__this);
  iVar6 = (*(__this->klass->vtable)._4_get_CurrentNumCharmedEnemies.methodPtr)
                    (__this,(__this->klass->vtable)._4_get_CurrentNumCharmedEnemies.method);
  iVar7 = (*(__this->klass->vtable)._8_GetMaxNumCharmableEnemies.methodPtr)
                    (__this,(__this->klass->vtable)._8_GetMaxNumCharmableEnemies.method);
  World_Characters_PlayerCharmController__ApplyStatChanges(__this,enemy);
  if (iVar7 <= iVar6) {
    lVar8 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<PassiveCharmingManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    if ((World_Characters_PassiveCharmingManager_o *)**(undefined8 **)(lVar8 + 0xb8) ==
        (World_Characters_PassiveCharmingManager_o *)0x0) goto code_r0x000180713c61;
    World_Characters_PassiveCharmingManager__ClearPassiveCharmChancesForAllEnemies
              ((World_Characters_PassiveCharmingManager_o *)**(undefined8 **)(lVar8 + 0xb8));
  }
  bVar4 = World_Characters_PlayerCharmController__get_HasCourtedAlly(__this);
  if (bVar4) {
    pWVar1 = this->__courtedAlly;
    if (pWVar1 == (World_AI_AIDetectionController_o *)0x0) {
code_r0x000180713c61:
      /*NullRef*/ THROW();
      return (bool)uVar5;
    }
    if ((pWVar1->fields)._ForcedAttackTarget_k__BackingField !=
        (World_Characters_IAttackableEntity_o *)0x0) {
      pWVar9 = (World_Characters_IStatCharacter_o *)FUN_180003600(8);
      if (enemy == (World_AI_AIDetectionController_o *)0x0) goto code_r0x000180713c61;
      pWVar10 = World_AI_AIDetectionController__get_EnemyCharacter(enemy);
      if (pWVar9 == pWVar10) {
        World_Characters_PlayerCharmController__ForceCourtedAllyToAttackCharacterUntilDeath
                  (__this,(World_Characters_IAttackableEntity_o *)0x0);
      }
    }
  }
  this->_timeRemainingUntilShowingNumAlliesUpdate =
       this->_delayUntilShowingNumAlliesChange;
  return bVar3;
}


// RVA 0x715630


void World_Characters_PlayerCharmController__TryUnlockAchievements
               (World_Characters_PlayerCharmController_o *__this,MethodInfo *method)

{
  ushort uVar1;
  int iVar2;
  longlong *plVar3;
  System_Collections_Generic_List_AIDetectionController__o *pSVar4;
  System_Collections_Generic_List_AIDetectionController__c *pSVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  code *pcVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  char cVar12;
  bool bVar13;
  byte bVar14;
  int iVar15;
  longlong lVar16;
  VirtualInvokeData *pVVar17;
  World_AI_AIDetectionController_o *__this_00;
  byte bVar18;
  ushort uVar19;
  byte bVar21;
  int iVar22;
  byte bVar23;
  byte bVar24;
  int iVar25;
  int iVar26;
  bool bVar27;
  bool bVar28;
  ulonglong uVar20;
  
  lVar16 = *(longlong *)
            (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar16 + 0x135) & 1) == 0) {
    lVar16 = FUN_18044d630(lVar16);
  }
  lVar16 = *(longlong *)(*(longlong *)(lVar16 + 0xc0) + 0x10);
  if ((*(byte *)(lVar16 + 0x135) & 1) == 0) {
    lVar16 = FUN_18044d630(lVar16);
  }
  plVar3 = (longlong *)**(longlong **)(lVar16 + 0xb8);
  iVar15 = (*(__this->klass->vtable)._4_get_CurrentNumCharmedEnemies.methodPtr)
                     (__this,(__this->klass->vtable)._4_get_CurrentNumCharmedEnemies.method);
  if (0xb < iVar15) {
    if (plVar3 == (longlong *)0x0) goto code_r0x000180715a14;
    (**(code **)(*plVar3 + 0x1f8))(plVar3,0x38e,1,0,*(undefined8 *)(*plVar3 + 0x200));
  }
  if (this->super._currentCharmedAllies !=
      (System_Collections_Generic_List_AIDetectionController__o *)0x0) {
    iVar15 = FUN_180003600(0,
                           System_Collections_Generic_IReadOnlyCollection<AIDetectionController>_TypeInfo
                          );
    if (iVar15 < 5) {
      bVar27 = false;
      if (plVar3 != (longlong *)0x0) {
code_r0x000180715778:
        cVar12 = (**(code **)(*plVar3 + 0x1e8))(plVar3,0x3ba,*(undefined8 *)(*plVar3 + 0x1f0));
        if (cVar12 == '\0') {
          bVar28 = true;
        }
        else {
          cVar12 = (**(code **)(*plVar3 + 0x1e8))(plVar3,0x3bc,*(undefined8 *)(*plVar3 + 0x1f0));
          bVar28 = cVar12 == '\0';
        }
        if (bVar27 || bVar28) {
          bVar14 = 0;
          bVar18 = 0;
          bVar21 = 0;
          bVar23 = 0;
          bVar24 = 0;
          iVar25 = 0;
          bVar28 = false;
          iVar22 = 0;
          iVar26 = 0;
          bVar8 = 0;
          bVar9 = 0;
          bVar10 = 0;
          bVar11 = 0;
          if (0 < iVar15) {
            do {
              bVar14 = bVar11;
              bVar24 = bVar10;
              bVar21 = bVar9;
              bVar18 = bVar8;
              pSVar4 = this->super._currentCharmedAllies;
              if (pSVar4 == (System_Collections_Generic_List_AIDetectionController__o *)0x0)
              goto code_r0x000180715a14;
              pSVar5 = pSVar4->klass;
              uVar1._0_1_ = (pSVar5->_2).rank;
              uVar1._1_1_ = (pSVar5->_2).minimumAlignment;
              if (uVar1 != 0) {
                pIVar6 = (pSVar5->_1).interfaceOffsets;
                uVar20 = 0;
                do {
                  if (pIVar6[uVar20].interfaceType ==
                      (Il2CppClass *)
                      System_Collections_Generic_IReadOnlyList<AIDetectionController>_TypeInfo) {
                    pVVar17 = &(pSVar5->vtable)._0_Equals + pIVar6[uVar20].offset;
                    goto code_r0x000180715842;
                  }
                  uVar19 = (short)uVar20 + 1;
                  uVar20 = (ulonglong)uVar19;
                } while (uVar19 < uVar1);
              }
              pVVar17 = (VirtualInvokeData *)
                        FUN_18044cf50(pSVar4,
                                      System_Collections_Generic_IReadOnlyList<AIDetectionController>_TypeInfo
                                      ,0);
code_r0x000180715842:
              __this_00 = (World_AI_AIDetectionController_o *)(*pVVar17->methodPtr)(pSVar4);
              if (__this_00 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x000180715a14;
              iVar2 = (__this_00->fields)._enemyArchetype;
              if ((bVar27) &&
                 (bVar13 = World_AI_AIDetectionController__get_CanAttack
                                     (__this_00), bVar13)) {
                bVar13 = false;
                if (iVar2 < 0x46) {
                  if (0x27 < iVar2) goto code_r0x00018071589a;
                }
                else {
                  bVar13 = iVar2 < 0x49;
code_r0x00018071589a:
                  if ((bVar13) || (iVar2 < 0x2b)) goto code_r0x0001807158af;
                }
                bVar28 = true;
              }
code_r0x0001807158af:
              iVar25 = iVar26;
              if (iVar2 < 0x2b) {
                if (iVar2 - 0x1eU < 3) {
                  iVar25 = iVar26 + 1;
                }
                else {
                  bVar24 = bVar23;
                  if (iVar2 - 0x28U < 3) {
                    bVar24 = 1;
                    bVar23 = bVar24;
                  }
                }
              }
              else if (iVar2 - 0x32U < 3) {
                bVar21 = 1;
              }
              else if (iVar2 - 0x46U < 3) {
                bVar18 = 1;
              }
              else if (iVar2 - 0x6eU < 2) {
                bVar14 = 1;
              }
              iVar22 = iVar22 + 1;
              iVar26 = iVar25;
              bVar8 = bVar18;
              bVar9 = bVar21;
              bVar10 = bVar24;
              bVar11 = bVar14;
            } while (iVar22 < iVar15);
          }
          if ((bool)(bVar14 & bVar24 & bVar21 & bVar18)) {
            (**(code **)(*plVar3 + 0x1f8))(plVar3,0x3ba,1,0,*(undefined8 *)(*plVar3 + 0x200));
          }
          if (9 < iVar25) {
            (**(code **)(*plVar3 + 0x1f8))(plVar3,0x3bc,1,0,*(undefined8 *)(*plVar3 + 0x200));
          }
          if ((bVar27) && (!bVar28)) {
            (**(code **)(*plVar3 + 0x1f8))(plVar3,0x3c0,1,0,*(undefined8 *)(*plVar3 + 0x200));
          }
        }
        return;
      }
    }
    else if (plVar3 != (longlong *)0x0) {
      cVar12 = (**(code **)(*plVar3 + 0x1e8))(plVar3,0x3c0,*(undefined8 *)(*plVar3 + 0x1f0));
      bVar27 = cVar12 == '\0';
      goto code_r0x000180715778;
    }
  }
code_r0x000180715a14:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7149d0


void World_Characters_PlayerCharmController__OnLostCharmedAlly
               (World_Characters_PlayerCharmController_o *__this,
               World_AI_AIDetectionController_o *enemy,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  System_Text_StringBuilder_o *pSVar1;
  System_Collections_Generic_Dictionary_AIDetectionController__List_StatChangedResult___o *__this_01
  ;
  code *pcVar2;
  bool bVar3;
  World_Stats_AEntityStats_o *entityStats;
  UnityEngine_Quaternion_o *pUVar4;
  System_String_o *text;
  World_Characters_IStatCharacter_o *pWVar5;
  MoreMountains_TopDownEngine_GenericFloatingTextInfo_o *__this_02;
  int index;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *apSStackX_10 [3];
  System_String_o *pSStack_68;
  System_Action_o *pSStack_60;
  World_Stats_StatIncreaseInfo_Fields WStack_58;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_48;
  undefined1 auStack_38 [16];
  World_Stats_StatChangedResult_o WStack_28;
  
  auStack_38._8_8_ = &UNK_1807149e8;
  World_Characters_ACharmController__OnLostCharmedAlly
            ((World_Characters_ACharmController_o *)__this,enemy);
  if (cRam0000000184bde84b == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<AIDetectionController__List<StatChangedResult>>_Remove__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<AIDetectionController__List<StatChangedResult>>_TryGetValue__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Return<StatChangedResult>__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<StatChangedResult>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<StatChangedResult>_get_Item__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&GameSettings_Settings_TypeInfo);
    cRam0000000184bde84b = '\x01';
  }
  index = 0;
  apSStackX_10[0] = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0;
  pSStack_68 = (System_String_o *)0x0;
  pSStack_60 = (System_Action_o *)0x0;
  WStack_58.StatToAffect = 0;
  WStack_58.StatValueType = 0;
  WStack_58.DeltaFlatValue = 0.0;
  WStack_58.DeltaPercentageValue = 0.0;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)enemy,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    return;
  }
  __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
              this->_enemyStatChanges;
  if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      (__this_00,(Il2CppObject *)enemy,(Il2CppObject **)apSStackX_10,
                       _Method_System_Collections_Generic_Dictionary<AIDetectionController__List<StatChangedResult>>_TryGetValue__
                      );
    if (!bVar3) {
      return;
    }
    pSVar1 = this->_stringBuilder;
    if ((pSVar1 != (System_Text_StringBuilder_o *)0x0) &&
       (System_Text_StringBuilder__Clear(pSVar1),
       this->_playerCharacter != (World_Characters_PlayerCharacter_o *)0x0)) {
      entityStats = (World_Stats_AEntityStats_o *)
                    FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo);
      while (apSStackX_10[0] !=
             (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0) {
        if ((apSStackX_10[0]->fields)._size <= index) {
          ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
                    ((System_Collections_Generic_List_T__o *)apSStackX_10[0],
                     _Method_ListBasedSpawningPool_Return<StatChangedResult>__);
          __this_01 = this->_enemyStatChanges;
          if (__this_01 !=
              (System_Collections_Generic_Dictionary_AIDetectionController__List_StatChangedResult___o
               *)0x0) {
            System_Collections_Generic_Dictionary<object__object>__Remove
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                       (Il2CppObject *)enemy,
                       _Method_System_Collections_Generic_Dictionary<AIDetectionController__List<StatChangedResult>>_Remove__
                      );
            if (GameSettings_Settings_TypeInfo->static_fields->__popupTextLevel < 1) {
              return;
            }
            pSVar1 = this->_stringBuilder;
            if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
              text = (System_String_o *)(*(pSVar1->klass->vtable)._3_ToString.methodPtr)();
              pSVar1 = this->_stringBuilder;
              if ((((pSVar1 != (System_Text_StringBuilder_o *)0x0) &&
                   (System_Text_StringBuilder__Clear(pSVar1),
                   enemy != (World_AI_AIDetectionController_o *)0x0)) &&
                  (pWVar5 = World_AI_AIDetectionController__get_EnemyCharacter
                                      (enemy),
                  pWVar5 != (World_Characters_IStatCharacter_o *)0x0)) &&
                 (__this_02 = (MoreMountains_TopDownEngine_GenericFloatingTextInfo_o *)
                              FUN_180003600(0x1e,World_Characters_IStatCharacter_TypeInfo),
                 __this_02 != (MoreMountains_TopDownEngine_GenericFloatingTextInfo_o *)0x0)) {
                MoreMountains_TopDownEngine_GenericFloatingTextInfo__TriggerStatChanged
                          (__this_02,text,false);
                return;
              }
            }
          }
          break;
        }
        if (0 < index) {
          pSVar1 = this->_stringBuilder;
          if (pSVar1 == (System_Text_StringBuilder_o *)0x0) break;
          System_Text_StringBuilder__AppendLine(pSVar1);
        }
        if (apSStackX_10[0] ==
            (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0) break;
        System_Collections_Generic_List<DataPoint<object>>__get_Item
                  (&UStack_48,apSStackX_10[0],index,
                   _Method_System_Collections_Generic_List<StatChangedResult>_get_Item__);
        pSStack_68 = UStack_48.fields.displayName;
        pSStack_60 = UStack_48.fields.action;
        pUVar4 = World_Stats_StatChangedResult__ToUndoStatIncreaseInfo
                           ((UnityEngine_Quaternion_o *)auStack_38,
                            (UnityEngine_Quaternion_o *)&pSStack_68);
        WStack_58.StatToAffect = (int32_t)(pUVar4->fields).x;
        WStack_58.StatValueType = (int32_t)(pUVar4->fields).y;
        WStack_58.DeltaFlatValue = (pUVar4->fields).z;
        WStack_58.DeltaPercentageValue = (pUVar4->fields).w;
        World_Stats_StatIncreaseInfo__ApplyToStats
                  (&WStack_28,(World_Stats_StatIncreaseInfo_o *)&WStack_58,entityStats,
                   this->_stringBuilder);
        index = index + 1;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x713370


void World_Characters_PlayerCharmController__ApplyStatChanges
               (World_Characters_PlayerCharmController_o *__this,
               World_AI_AIDetectionController_o *enemy,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_UIElements_Painter2D_Painter2DJobData_o *pUVar2;
  ushort uVar3;
  uint uVar4;
  World_Stats_AIStats_AiCharmEnhancementStats_o *pWVar5;
  System_Collections_Generic_List_StatIncreaseInfo__o *pSVar6;
  System_Text_StringBuilder_o *pSVar7;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  System_Collections_Generic_List_StatIncreaseInfo__c *pSVar8;
  Il2CppRuntimeInterfaceOffsetPair *pIVar9;
  UnityEngine_UIElements_Painter2D_Painter2DJobData_array *pUVar10;
  code *pcVar11;
  int32_t iVar12;
  int32_t iVar13;
  float fVar14;
  float fVar15;
  longlong lVar16;
  bool bVar17;
  int iVar18;
  int iVar19;
  System_Collections_Generic_List_Painter2D_Painter2DJobData__o *__this_01;
  World_Stats_AEntityStats_o *entityStats;
  Il2CppMethodPointer *ppIVar20;
  undefined8 *puVar21;
  Unlockables_Genetics_GeneticsRuntimeManager_o *__this_02;
  World_Stats_StatChangedResult_o *pWVar22;
  System_String_o *text;
  World_Characters_IStatCharacter_o *pWVar23;
  MoreMountains_TopDownEngine_GenericFloatingTextInfo_o *__this_03;
  ushort uVar24;
  int iVar25;
  World_Stats_StatIncreaseInfo_Fields WStack_68;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  World_Stats_StatChangedResult_o WStack_38;
  
  if (cRam0000000184bde84a == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<AIDetectionController__List<StatChangedResult>>_set_Item__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<StatIncreaseInfo>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<StatIncreaseInfo>_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Get<StatChangedResult>__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<StatChangedResult>_Add__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&GameSettings_Settings_TypeInfo);
    cRam0000000184bde84a = '\x01';
  }
  WStack_68.StatToAffect = 0;
  WStack_68.StatValueType = 0;
  WStack_68.DeltaFlatValue = 0.0;
  WStack_68.DeltaPercentageValue = 0.0;
  bVar17 = UnityEngine_Object__op_Equality
                     ((UnityEngine_Object_o *)enemy,(UnityEngine_Object_o *)0x0);
  if (bVar17) {
    return;
  }
  if (enemy != (World_AI_AIDetectionController_o *)0x0) {
    pWVar5 = (enemy->fields)._charmEnhancementStats;
    bVar17 = UnityEngine_Object__op_Equality
                       ((UnityEngine_Object_o *)pWVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (bVar17) {
      return;
    }
    pWVar5 = (enemy->fields)._charmEnhancementStats;
    if ((pWVar5 != (World_Stats_AIStats_AiCharmEnhancementStats_o *)0x0) &&
       (pSVar6 = (pWVar5->fields)._statsIncreaseInfos,
       pSVar6 != (System_Collections_Generic_List_StatIncreaseInfo__o *)0x0)) {
      iVar18 = FUN_180003600(0,
                             System_Collections_Generic_IReadOnlyCollection<StatIncreaseInfo>_TypeInfo
                             ,pSVar6);
      if (iVar18 == 0) {
        return;
      }
      pSVar7 = this->_stringBuilder;
      if (pSVar7 != (System_Text_StringBuilder_o *)0x0) {
        System_Text_StringBuilder__Clear(pSVar7);
        iVar18 = (enemy->fields)._enemyRank;
        __this_01 = (System_Collections_Generic_List_Painter2D_Painter2DJobData__o *)
                    HashSetBasedSpawningPool__Get<GridCellId>
                              (_Method_ListBasedSpawningPool_Get<StatChangedResult>__);
        __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                    this->_enemyStatChanges;
        if ((__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
           (System_Collections_Generic_Dictionary<object__object>__set_Item
                      (__this_00,(Il2CppObject *)enemy,(Il2CppObject *)__this_01,
                       _Method_System_Collections_Generic_Dictionary<AIDetectionController__List<StatChangedResult>>_set_Item__
                      ),
           this->_playerCharacter != (World_Characters_PlayerCharacter_o *)0x0)) {
          entityStats = (World_Stats_AEntityStats_o *)
                        FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo);
          iVar25 = 0;
          do {
            pSVar8 = pSVar6->klass;
            uVar24 = 0;
            uVar3._0_1_ = (pSVar8->_2).rank;
            uVar3._1_1_ = (pSVar8->_2).minimumAlignment;
            if (uVar3 != 0) {
              pIVar9 = (pSVar8->_1).interfaceOffsets;
              do {
                if (pIVar9[uVar24].interfaceType ==
                    (Il2CppClass *)
                    System_Collections_Generic_IReadOnlyCollection<StatIncreaseInfo>_TypeInfo) {
                  ppIVar20 = &(&(pSVar8->vtable)._0_Equals)[pIVar9[uVar24].offset].methodPtr;
                  goto code_r0x000180713596;
                }
                uVar24 = uVar24 + 1;
              } while (uVar24 < uVar3);
            }
            ppIVar20 = (Il2CppMethodPointer *)
                       FUN_18044cf50(pSVar6,
                                     System_Collections_Generic_IReadOnlyCollection<StatIncreaseInfo>_TypeInfo
                                     ,0);
code_r0x000180713596:
            iVar19 = (**ppIVar20)(pSVar6);
            if (iVar19 <= iVar25) {
              if (GameSettings_Settings_TypeInfo->static_fields->__popupTextLevel < 1) {
                return;
              }
              pSVar7 = this->_stringBuilder;
              if (pSVar7 != (System_Text_StringBuilder_o *)0x0) {
                text = (System_String_o *)(*(pSVar7->klass->vtable)._3_ToString.methodPtr)();
                pSVar7 = this->_stringBuilder;
                if (pSVar7 != (System_Text_StringBuilder_o *)0x0) {
                  System_Text_StringBuilder__Clear(pSVar7);
                  pWVar23 = World_AI_AIDetectionController__get_EnemyCharacter
                                      (enemy);
                  if ((pWVar23 != (World_Characters_IStatCharacter_o *)0x0) &&
                     (__this_03 = (MoreMountains_TopDownEngine_GenericFloatingTextInfo_o *)
                                  FUN_180003600(0x1e,World_Characters_IStatCharacter_TypeInfo,
                                                pWVar23),
                     __this_03 != (MoreMountains_TopDownEngine_GenericFloatingTextInfo_o *)0x0)) {
                    MoreMountains_TopDownEngine_GenericFloatingTextInfo__TriggerStatChanged
                              (__this_03,text,true);
                    return;
                  }
                }
              }
              break;
            }
            if (0 < iVar25) {
              pSVar7 = this->_stringBuilder;
              if (pSVar7 == (System_Text_StringBuilder_o *)0x0) break;
              System_Text_StringBuilder__AppendLine(pSVar7);
            }
            puVar21 = (undefined8 *)
                      FUN_1800074b0(auStack_48,0,
                                    System_Collections_Generic_IReadOnlyList<StatIncreaseInfo>_TypeInfo
                                    ,pSVar6,iVar25);
            WStack_68._0_8_ = *puVar21;
            WStack_68.DeltaFlatValue = *(float *)(puVar21 + 1);
            WStack_68.DeltaPercentageValue = *(float *)((longlong)puVar21 + 0xc);
            if (iVar18 == 2) {
              WStack_68.DeltaFlatValue =
                   WStack_68.DeltaFlatValue * this->_alphaCharmStatGainMultiplier;
              WStack_68.DeltaPercentageValue =
                   WStack_68.DeltaPercentageValue * this->_alphaCharmStatGainMultiplier;
            }
            __this_02 = (Unlockables_Genetics_GeneticsRuntimeManager_o *)
                        Singleton_get_Instance(
                                     _Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__
                                     );
            if (__this_02 == (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0) break;
            bVar17 = Unlockables_Genetics_GeneticsRuntimeManager__IsUsingGenetic
                               (__this_02,0x14);
            if (bVar17) {
              WStack_68.DeltaFlatValue = WStack_68.DeltaFlatValue + WStack_68.DeltaFlatValue;
              WStack_68.DeltaPercentageValue =
                   WStack_68.DeltaPercentageValue + WStack_68.DeltaPercentageValue;
            }
            pWVar22 = World_Stats_StatIncreaseInfo__ApplyToStats
                                (&WStack_38,(World_Stats_StatIncreaseInfo_o *)&WStack_68,entityStats
                                 ,this->_stringBuilder);
            lVar16 = _Method_System_Collections_Generic_List<StatChangedResult>_Add__;
            if (__this_01 == (System_Collections_Generic_List_Painter2D_Painter2DJobData__o *)0x0)
            break;
            iVar12 = (pWVar22->fields).StatToAffect;
            iVar13 = (pWVar22->fields).StatValueType;
            fVar14 = (pWVar22->fields).DeltaFlatValue;
            fVar15 = (pWVar22->fields).DeltaPercentageValue;
            piVar1 = &(__this_01->fields)._version;
            *piVar1 = *piVar1 + 1;
            pUVar10 = (__this_01->fields)._items;
            if (pUVar10 == (UnityEngine_UIElements_Painter2D_Painter2DJobData_array *)0x0) break;
            uVar4 = (__this_01->fields)._size;
            if (uVar4 < (uint)pUVar10->max_length) {
              (__this_01->fields)._size = uVar4 + 1;
              if ((uint)pUVar10->max_length <= uVar4) {
                /*IndexOutOfRange*/ THROW();
                return;
              }
              iVar25 = iVar25 + 1;
              pUVar2 = pUVar10->m_Items + (int)uVar4;
              *(int32_t *)&(pUVar2->fields).node.fields.m_Handle.fields.handle = iVar12;
              *(int32_t *)((longlong)&(pUVar2->fields).node.fields.m_Handle.fields.handle + 4) =
                   iVar13;
              (pUVar2->fields).snapshotIndex = (int32_t)fVar14;
              *(float *)&(pUVar2->fields).field_0xc = fVar15;
            }
            else {
              auStack_58._0_4_ = iVar12;
              auStack_58._4_4_ = iVar13;
              auStack_58._8_4_ = fVar14;
              auStack_58._12_4_ = fVar15;
              System_Collections_Generic_List<NativeArray<ConvertMeshJobData>>__AddWithResize
                        (__this_01,(UnityEngine_UIElements_Painter2D_Painter2DJobData_o *)auStack_58
                         ,*(MethodInfo_DF2020 **)
                           (*(longlong *)(*(longlong *)(lVar16 + 0x20) + 0xc0) + 0x70));
              iVar25 = iVar25 + 1;
            }
          } while( true );
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x714e10


void World_Characters_PlayerCharmController__RemoveStatChanges
               (World_Characters_PlayerCharmController_o *__this,
               World_AI_AIDetectionController_o *enemy,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  System_Text_StringBuilder_o *pSVar1;
  System_Collections_Generic_Dictionary_AIDetectionController__List_StatChangedResult___o *__this_01
  ;
  code *pcVar2;
  bool bVar3;
  World_Stats_AEntityStats_o *entityStats;
  UnityEngine_Quaternion_o *pUVar4;
  System_String_o *text;
  World_Characters_IStatCharacter_o *pWVar5;
  MoreMountains_TopDownEngine_GenericFloatingTextInfo_o *__this_02;
  int index;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *pSStackX_10;
  System_String_o *pSStack_68;
  System_Action_o *pSStack_60;
  World_Stats_StatIncreaseInfo_Fields WStack_58;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_48;
  UnityEngine_Quaternion_o UStack_38;
  World_Stats_StatChangedResult_o WStack_28;
  
  if (cRam0000000184bde84b == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<AIDetectionController__List<StatChangedResult>>_Remove__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<AIDetectionController__List<StatChangedResult>>_TryGetValue__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Return<StatChangedResult>__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<StatChangedResult>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<StatChangedResult>_get_Item__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&GameSettings_Settings_TypeInfo);
    cRam0000000184bde84b = '\x01';
  }
  index = 0;
  pSStackX_10 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0;
  pSStack_68 = (System_String_o *)0x0;
  pSStack_60 = (System_Action_o *)0x0;
  WStack_58.StatToAffect = 0;
  WStack_58.StatValueType = 0;
  WStack_58.DeltaFlatValue = 0.0;
  WStack_58.DeltaPercentageValue = 0.0;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)enemy,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    return;
  }
  __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
              this->_enemyStatChanges;
  if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      (__this_00,(Il2CppObject *)enemy,(Il2CppObject **)&pSStackX_10,
                       _Method_System_Collections_Generic_Dictionary<AIDetectionController__List<StatChangedResult>>_TryGetValue__
                      );
    if (!bVar3) {
      return;
    }
    pSVar1 = this->_stringBuilder;
    if ((pSVar1 != (System_Text_StringBuilder_o *)0x0) &&
       (System_Text_StringBuilder__Clear(pSVar1),
       this->_playerCharacter != (World_Characters_PlayerCharacter_o *)0x0)) {
      entityStats = (World_Stats_AEntityStats_o *)
                    FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo);
      while (pSStackX_10 !=
             (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0) {
        if ((pSStackX_10->fields)._size <= index) {
          ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
                    ((System_Collections_Generic_List_T__o *)pSStackX_10,
                     _Method_ListBasedSpawningPool_Return<StatChangedResult>__);
          __this_01 = this->_enemyStatChanges;
          if (__this_01 !=
              (System_Collections_Generic_Dictionary_AIDetectionController__List_StatChangedResult___o
               *)0x0) {
            System_Collections_Generic_Dictionary<object__object>__Remove
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                       (Il2CppObject *)enemy,
                       _Method_System_Collections_Generic_Dictionary<AIDetectionController__List<StatChangedResult>>_Remove__
                      );
            if (GameSettings_Settings_TypeInfo->static_fields->__popupTextLevel < 1) {
              return;
            }
            pSVar1 = this->_stringBuilder;
            if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
              text = (System_String_o *)(*(pSVar1->klass->vtable)._3_ToString.methodPtr)();
              pSVar1 = this->_stringBuilder;
              if ((((pSVar1 != (System_Text_StringBuilder_o *)0x0) &&
                   (System_Text_StringBuilder__Clear(pSVar1),
                   enemy != (World_AI_AIDetectionController_o *)0x0)) &&
                  (pWVar5 = World_AI_AIDetectionController__get_EnemyCharacter
                                      (enemy),
                  pWVar5 != (World_Characters_IStatCharacter_o *)0x0)) &&
                 (__this_02 = (MoreMountains_TopDownEngine_GenericFloatingTextInfo_o *)
                              FUN_180003600(0x1e,World_Characters_IStatCharacter_TypeInfo),
                 __this_02 != (MoreMountains_TopDownEngine_GenericFloatingTextInfo_o *)0x0)) {
                MoreMountains_TopDownEngine_GenericFloatingTextInfo__TriggerStatChanged
                          (__this_02,text,false);
                return;
              }
            }
          }
          break;
        }
        if (0 < index) {
          pSVar1 = this->_stringBuilder;
          if (pSVar1 == (System_Text_StringBuilder_o *)0x0) break;
          System_Text_StringBuilder__AppendLine(pSVar1);
        }
        if (pSStackX_10 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0
           ) break;
        System_Collections_Generic_List<DataPoint<object>>__get_Item
                  (&UStack_48,pSStackX_10,index,
                   _Method_System_Collections_Generic_List<StatChangedResult>_get_Item__);
        pSStack_68 = UStack_48.fields.displayName;
        pSStack_60 = UStack_48.fields.action;
        pUVar4 = World_Stats_StatChangedResult__ToUndoStatIncreaseInfo
                           (&UStack_38,(UnityEngine_Quaternion_o *)&pSStack_68);
        WStack_58.StatToAffect = (int32_t)(pUVar4->fields).x;
        WStack_58.StatValueType = (int32_t)(pUVar4->fields).y;
        WStack_58.DeltaFlatValue = (pUVar4->fields).z;
        WStack_58.DeltaPercentageValue = (pUVar4->fields).w;
        World_Stats_StatIncreaseInfo__ApplyToStats
                  (&WStack_28,(World_Stats_StatIncreaseInfo_o *)&WStack_58,entityStats,
                   this->_stringBuilder);
        index = index + 1;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x713f40


float World_Characters_PlayerCharmController__GetCharmChance
                (World_Characters_PlayerCharmController_o *__this,bool enemyIsAlpha,bool isBoss,
                bool isTracked,float charmChanceMultiplier,float additionalEnemyResistanceModifier,
                MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  UnityEngine_AnimationCurve_o *pUVar3;
  World_TimeManagement_TimeManager_o *__this_01;
  System_Single_array *pSVar4;
  code *pcVar5;
  bool bVar6;
  World_WorldStats_o *pWVar7;
  World_Stats_PlayerStats_o *pWVar8;
  longlong lVar9;
  float time;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  pWVar7 = World_WorldStats__get_Instance();
  if (pWVar7 != (World_WorldStats_o *)0x0) {
    fVar13 = (pWVar7->fields).InitialCharmChance;
    pWVar8 = World_Stats_PlayerStats__get_Instance();
    if ((pWVar8 != (World_Stats_PlayerStats_o *)0x0) &&
       (__this_00 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar8->fields).Social,
       __this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      pUVar3 = (pWVar7->fields).PlayerSocialStatToCharmImpact;
      if (pUVar3 != (UnityEngine_AnimationCurve_o *)0x0) {
        fVar10 = UnityEngine_AnimationCurve__Evaluate(pUVar3,time);
        lVar9 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
          lVar9 = FUN_18044d630(lVar9);
        }
        lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
        if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
          lVar9 = FUN_18044d630(lVar9);
        }
        __this_01 = (World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar9 + 0xb8);
        if (__this_01 != (World_TimeManagement_TimeManager_o *)0x0) {
          fVar11 = World_TimeManagement_TimeManager__get_ProgressTimeWithExtinction_NormalizedTimePassedSoFar
                             (__this_01);
          pUVar3 = (pWVar7->fields).EnemyCharmResistanceOverTime;
          if (pUVar3 != (UnityEngine_AnimationCurve_o *)0x0) {
            fVar11 = UnityEngine_AnimationCurve__Evaluate(pUVar3,fVar11);
            if (isBoss) {
              fVar12 = (pWVar7->fields).DefaultBossEnemyResistanceToCharmMultiplier;
            }
            else {
              fVar12 = (&(pWVar7->fields).RegularEnemyResistanceToCharmMultiplier)[enemyIsAlpha];
            }
            fVar13 = ((fVar13 + fVar10) - (fVar11 + additionalEnemyResistanceModifier)) * fVar12 *
                     charmChanceMultiplier;
            if (isTracked) {
              fVar13 = fVar13 * (pWVar7->fields)._TrackedEnemiesCharmMultiplier_k__BackingField;
            }
            if (fVar13 < 0.0) {
              fVar13 = 0.0;
            }
            else if (1.0 < fVar13) {
              fVar13 = 1.0;
            }
            bVar6 = World_TimeManagement_TimeManager__get_IsInEndlessMode
                              (__this_01);
            if (bVar6) {
              pSVar4 = (pWVar7->fields)._globalCharmChanceMultiplierWhenHittingEndlessLevels;
              if (pSVar4 == (System_Single_array *)0x0) goto code_r0x00018071411e;
              uVar1 = (uint)pSVar4->max_length;
              uVar2 = (__this_01->fields)._ExtinctionLevel_k__BackingField;
              if ((int)(uVar1 - 1) <= (int)(uVar2 - 1)) {
                uVar2 = uVar1;
              }
              if (uVar1 <= uVar2 - 1) {
                FUN_18044fdb0();
                pcVar5 = (code *)swi(3);
                fVar13 = (float)(*pcVar5)();
                return fVar13;
              }
              fVar13 = fVar13 * pSVar4->m_Items[(longlong)(int)uVar2 + -1];
            }
            return fVar13;
          }
        }
      }
    }
  }
code_r0x00018071411e:
  FUN_18044fdc0();
  pcVar5 = (code *)swi(3);
  fVar13 = (float)(*pcVar5)();
  return fVar13;
}


// RVA 0x7142d0


float World_Characters_PlayerCharmController__GetRegularEnemyCharmChance
                (World_Characters_PlayerCharmController_o *__this,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = World_Characters_PlayerCharmController__GetCharmChance
                    (__this,false,false,false,1.0,0.0);
  return fVar1;
}


// RVA 0x713f00


float World_Characters_PlayerCharmController__GetAlphaEnemyCharmChance
                (World_Characters_PlayerCharmController_o *__this,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = World_Characters_PlayerCharmController__GetCharmChance
                    (__this,true,false,false,1.0,0.0);
  return fVar1;
}


// RVA 0x714980


void World_Characters_PlayerCharmController__OnEnemyStartedTargettingPlayer
               (World_Characters_PlayerCharmController_o *__this,
               World_AI_AIDetectionController_o *enemy,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (*(__this->klass->vtable)._4_get_CurrentNumCharmedEnemies.methodPtr)
                    (__this,(__this->klass->vtable)._4_get_CurrentNumCharmedEnemies.method);
  if (iVar1 != 0) {
    World_Characters_PlayerCharmController__ApplyMinimumAggroForAllCharmedAllies
              (__this,(World_Characters_IAttackableEntity_o *)enemy,25.0);
  }
  return;
}


// RVA 0x714a00


void World_Characters_PlayerCharmController__OnMMEvent
               (World_Characters_PlayerCharmController_o *__this,
               MoreMountains_TopDownEngine_MMDamageTakenEvent_o *eventData,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *__this_00;
  code *pcVar1;
  bool bVar2;
  int iVar3;
  UnityEngine_GameObject_o *__this_01;
  longlong lVar4;
  UnityEngine_Object_o *pUVar5;
  World_AI_AIDetectionController_o *pWVar6;
  World_AI_AIDetectionController_o *pWVar7;
  float minAggro;
  World_AI_AIDetectionController_o *pWStackX_20;
  
  pWStackX_20 = (World_AI_AIDetectionController_o *)0x0;
  __this_01 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180714c38;
  bVar2 = UnityEngine_GameObject__get_activeInHierarchy(__this_01);
  if (bVar2) {
    iVar3 = (*(__this->klass->vtable)._4_get_CurrentNumCharmedEnemies.methodPtr)(__this);
    if ((iVar3 == 0) &&
       (bVar2 = World_Characters_PlayerCharmController__get_HasCourtedAlly(__this)
       , !bVar2)) {
      return;
    }
    pUVar5 = (UnityEngine_Object_o *)(eventData->fields).HitResponseInfo.fields.Instigator;
    bVar2 = UnityEngine_Object__op_Equality(pUVar5,(UnityEngine_Object_o *)0x0);
    if (!bVar2) {
      bVar2 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)(eventData->fields).AffectedHealth,
                         (UnityEngine_Object_o *)0x0);
      if (!bVar2) {
        bVar2 = GameObjectExtensions__TryGetIAttackableEntity
                          ((UnityEngine_GameObject_o *)pUVar5,
                           (World_Characters_IAttackableEntity_o **)&pWStackX_20);
        if (bVar2) {
          lVar4 = (*(__this->klass->vtable)._7_get_Owner.methodPtr)
                            (__this,(__this->klass->vtable)._7_get_Owner.method);
          if (lVar4 == 0) goto code_r0x000180714c38;
          pUVar5 = (UnityEngine_Object_o *)FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo)
          ;
          bVar2 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)(eventData->fields).AffectedHealth,pUVar5);
          pWVar7 = pWStackX_20;
          if (bVar2) {
            minAggro = 50.0;
          }
          else {
            pWVar6 = (World_AI_AIDetectionController_o *)
                     (*(__this->klass->vtable)._7_get_Owner.methodPtr)
                               (__this,(__this->klass->vtable)._7_get_Owner.method);
            if (pWVar7 != pWVar6) {
              return;
            }
            __this_00 = (eventData->fields).AffectedHealth;
            if (__this_00 == (MoreMountains_TopDownEngine_Health_o *)0x0) {
code_r0x000180714c38:
              /*NullRef*/ THROW();
              return;
            }
            pWVar7 = (World_AI_AIDetectionController_o *)
                     UnityEngine_Component__GetComponentInParent<object>
                               ((UnityEngine_Component_o *)__this_00,
                                _Method_UnityEngine_Component_GetComponentInParent<AIDetectionController>__
                               );
            bVar2 = UnityEngine_Object__op_Inequality
                              ((UnityEngine_Object_o *)pWVar7,(UnityEngine_Object_o *)0x0);
            if (!bVar2) {
              return;
            }
            if (pWVar7 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x000180714c38;
            bVar2 = World_AI_AIDetectionController__get_IsCharmedByPlayer(pWVar7);
            if (bVar2) {
              return;
            }
            minAggro = 10.0;
          }
          World_Characters_PlayerCharmController__ApplyMinimumAggroForAllCharmedAllies
                    (__this,(World_Characters_IAttackableEntity_o *)pWVar7,minAggro);
        }
      }
    }
  }
  return;
}


// RVA 0x7131a0


void World_Characters_PlayerCharmController__ApplyMinimumAggroForAllCharmedAllies
               (World_Characters_PlayerCharmController_o *__this,
               World_Characters_IAttackableEntity_o *enemy,float minAggro,MethodInfo *method)

{
  System_Collections_Generic_List_AIDetectionController__o *pSVar1;
  System_Collections_Generic_List_AIDetectionController__c *pSVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  code *pcVar4;
  ushort uVar8;
  ushort uVar9;
  bool bVar5;
  int iVar6;
  VirtualInvokeData *pVVar7;
  World_AI_AIDetectionController_o *ally;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar10;
  
  uVar12 = 0;
  pSVar1 = this->super._currentCharmedAllies;
  uVar11 = uVar12;
  while (pSVar1 != (System_Collections_Generic_List_AIDetectionController__o *)0x0) {
    pSVar2 = pSVar1->klass;
    uVar9._0_1_ = (pSVar2->_2).rank;
    uVar9._1_1_ = (pSVar2->_2).minimumAlignment;
    if (uVar9 != 0) {
      pIVar3 = (pSVar2->_1).interfaceOffsets;
      uVar10 = uVar12;
      do {
        if (pIVar3[uVar10].interfaceType ==
            (Il2CppClass *)
            System_Collections_Generic_IReadOnlyCollection<AIDetectionController>_TypeInfo) {
          pVVar7 = &(pSVar2->vtable)._0_Equals + pIVar3[uVar10].offset;
          goto code_r0x000180713256;
        }
        uVar8 = (short)uVar10 + 1;
        uVar10 = (ulonglong)uVar8;
      } while (uVar8 < uVar9);
    }
    pVVar7 = (VirtualInvokeData *)
             FUN_18044cf50(pSVar1,
                           System_Collections_Generic_IReadOnlyCollection<AIDetectionController>_TypeInfo
                           ,0);
code_r0x000180713256:
    iVar6 = (*pVVar7->methodPtr)(pSVar1);
    if (iVar6 <= (int)uVar11) {
      bVar5 = World_Characters_PlayerCharmController__get_HasCourtedAlly(__this);
      if (bVar5) {
        World_Characters_ACharmController__GuaranteeMinimumAggroTowardsTarget
                  ((World_Characters_ACharmController_o *)__this,this->__courtedAlly,
                   enemy,minAggro);
      }
      return;
    }
    pSVar1 = this->super._currentCharmedAllies;
    if (pSVar1 == (System_Collections_Generic_List_AIDetectionController__o *)0x0) break;
    pSVar2 = pSVar1->klass;
    uVar8._0_1_ = (pSVar2->_2).rank;
    uVar8._1_1_ = (pSVar2->_2).minimumAlignment;
    if (uVar8 != 0) {
      pIVar3 = (pSVar2->_1).interfaceOffsets;
      uVar10 = uVar12;
      do {
        if (pIVar3[uVar10].interfaceType ==
            (Il2CppClass *)System_Collections_Generic_IReadOnlyList<AIDetectionController>_TypeInfo)
        {
          pVVar7 = &(pSVar2->vtable)._0_Equals + pIVar3[uVar10].offset;
          goto code_r0x0001807132c2;
        }
        uVar9 = (short)uVar10 + 1;
        uVar10 = (ulonglong)uVar9;
      } while (uVar9 < uVar8);
    }
    pVVar7 = (VirtualInvokeData *)
             FUN_18044cf50(pSVar1,
                           System_Collections_Generic_IReadOnlyList<AIDetectionController>_TypeInfo,
                           0);
code_r0x0001807132c2:
    ally = (World_AI_AIDetectionController_o *)(*pVVar7->methodPtr)(pSVar1,uVar11,pVVar7->method);
    World_Characters_ACharmController__GuaranteeMinimumAggroTowardsTarget
              ((World_Characters_ACharmController_o *)__this,ally,enemy,minAggro);
    uVar11 = (ulonglong)((int)uVar11 + 1);
    pSVar1 = this->super._currentCharmedAllies;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x713d00


void World_Characters_PlayerCharmController__ForceCourtedAllyToMoveToLocation
               (World_Characters_PlayerCharmController_o *__this,
               UnityEngine_Vector2_o posOfMoveToLocation,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  code *pcVar2;
  float fVar3;
  UnityEngine_Vector2_Fields location;
  float fVar4;
  bool bVar5;
  World_Characters_IStatCharacter_o *pWVar6;
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_00;
  World_Characters_CourtedGoToLocationMarker_o *__this_01;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_GameObject_o *__this_03;
  System_Nullable_float__Fields SStackX_8;
  float fStack_74;
  UnityEngine_Vector3_o UStack_68;
  UnityEngine_Vector2_Fields UStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  
  pWVar1 = this->__courtedAlly;
  uStack_38 = 0;
  UStack_58.x = 0.0;
  UStack_58.y = 0.0;
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  if ((pWVar1 != (World_AI_AIDetectionController_o *)0x0) &&
     (pWVar6 = World_AI_AIDetectionController__get_EnemyCharacter(pWVar1),
     pWVar6 != (World_Characters_IStatCharacter_o *)0x0)) {
    __this_00 = (World_Characters_Enemies_Navigation_NavMeshController_o *)
                FUN_180003600(2,World_Characters_Enemies_IEnemyCharacter_TypeInfo,pWVar6);
    SStackX_8.hasValue = false;
    SStackX_8._1_3_ = 0;
    SStackX_8.value = 0.0;
    System_Nullable<float>___ctor
              ((System_Nullable_float__o)&SStackX_8,2.0,_Method_System_Nullable<float>__ctor__);
    if (__this_00 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
      fStack_74 = posOfMoveToLocation.fields.y;
      UStack_68.fields.x = posOfMoveToLocation.fields.x;
      UStack_68.fields.y = fStack_74;
      UStack_68.fields.z = 0.0;
      bVar5 = World_Characters_Enemies_Navigation_NavMeshController__SamplePosition
                        (__this_00,&UStack_68,(UnityEngine_AI_NavMeshHit_o *)&UStack_58,
                         (System_Nullable_float__o)SStackX_8,(System_Nullable_int__o)0x0);
      location = UStack_58;
      if (!bVar5) {
        return;
      }
      pWVar1 = this->__courtedAlly;
      if (pWVar1 != (World_AI_AIDetectionController_o *)0x0) {
        fVar3 = UStack_58.x;
        fVar4 = UStack_58.y;
        World_AI_AIDetectionController__ForceAttackCharacterUntilDeath
                  (pWVar1,(World_Characters_IAttackableEntity_o *)0x0);
        pWVar1 = this->__courtedAlly;
        if (pWVar1 != (World_AI_AIDetectionController_o *)0x0) {
          World_AI_AIDetectionController__ForgetAboutAllAttackers(pWVar1);
          __this_01 = World_Characters_PlayerCharmController__get_CourtedGoToLocationMarkerInstance
                                (__this);
          if ((__this_01 != (World_Characters_CourtedGoToLocationMarker_o *)0x0) &&
             (__this_02 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this_01),
             __this_02 != (UnityEngine_Transform_o *)0x0)) {
            UStack_68.fields.x = fVar3;
            UStack_68.fields.y = fVar4;
            UStack_68.fields.z = 0.0;
            UnityEngine_Transform__set_position(__this_02,&UStack_68);
            __this_03 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)__this_01);
            if (__this_03 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(__this_03,true);
              pWVar1 = this->__courtedAlly;
              if (pWVar1 != (World_AI_AIDetectionController_o *)0x0) {
                World_AI_AIDetectionController__ForceMoveToLocationWhenCourted
                          (pWVar1,(UnityEngine_Vector2_o)location);
                return;
              }
            }
          }
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7139e0


void World_Characters_PlayerCharmController__ClearCourtedAllyForceToMoveToLocation
               (World_Characters_PlayerCharmController_o *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  TriggerWhenReadyEvent_o *pTVar2;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_01;
  code *pcVar3;
  bool bVar4;
  World_Characters_CourtedGoToLocationMarker_o *__this_02;
  UnityEngine_GameObject_o *__this_03;
  UnityEngine_Vector3Int_Fields UStack_18;
  
  __this_02 = World_Characters_PlayerCharmController__get_CourtedGoToLocationMarkerInstance
                        (__this);
  if ((__this_02 != (World_Characters_CourtedGoToLocationMarker_o *)0x0) &&
     (__this_03 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_02),
     __this_03 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(__this_03,false);
    bVar4 = World_Characters_PlayerCharmController__get_HasCourtedAlly(__this);
    if (!bVar4) {
      return;
    }
    pWVar1 = this->__courtedAlly;
    if (pWVar1 != (World_AI_AIDetectionController_o *)0x0) {
      pTVar2 = (pWVar1->fields).TriggerWhenBehaviourTreeReady;
      if (pTVar2 != (TriggerWhenReadyEvent_o *)0x0) {
        if ((pTVar2->fields).super._IsReady_k__BackingField == false) {
          return;
        }
        __this_00 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                    (pWVar1->fields)._forceCharmedToMoveBTVar;
        if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
          BehaviorDesigner_Runtime_SharedVariable<bool>__set_Value
                    (__this_00,false,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__);
          __this_01 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                      (pWVar1->fields)._forceCharmedToMoveToCertainLocationBTVar;
          if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
            UStack_18.m_X = 0;
            UStack_18.m_Y = 0;
            UStack_18.m_Z = 0;
            BehaviorDesigner_Runtime_SharedVariable<Vector3>__set_Value
                      (__this_01,(UnityEngine_Vector3Int_o *)&UStack_18,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_set_Value__);
            return;
          }
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x713c70


void World_Characters_PlayerCharmController__ForceCourtedAllyToAttackCharacterUntilDeath
               (World_Characters_PlayerCharmController_o *__this,
               World_Characters_IAttackableEntity_o *attackableEntity,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  World_Characters_CourtedGoToLocationMarker_o *__this_00;
  UnityEngine_GameObject_o *__this_01;
  
  __this_00 = World_Characters_PlayerCharmController__get_CourtedGoToLocationMarkerInstance
                        (__this);
  if (__this_00 != (World_Characters_CourtedGoToLocationMarker_o *)0x0) {
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00);
    if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_01,false);
      bVar3 = World_Characters_PlayerCharmController__get_HasCourtedAlly(__this);
      if (bVar3) {
        pWVar1 = this->__courtedAlly;
        if (pWVar1 == (World_AI_AIDetectionController_o *)0x0) goto LAB_180713cf3;
        World_AI_AIDetectionController__ClearMoveToLocationWhenCourted(pWVar1);
      }
      bVar3 = World_Characters_PlayerCharmController__get_HasCourtedAlly(__this);
      if (bVar3) {
        pWVar1 = this->__courtedAlly;
        if (pWVar1 == (World_AI_AIDetectionController_o *)0x0) goto LAB_180713cf3;
        World_AI_AIDetectionController__ForceAttackCharacterUntilDeath
                  (pWVar1,attackableEntity);
      }
      return;
    }
  }
LAB_180713cf3:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x714c40


void World_Characters_PlayerCharmController__RefreshAlliesAttackTarget
               (World_Characters_PlayerCharmController_o *__this,MethodInfo *method)

{
  ushort uVar1;
  World_Characters_IAttackableEntity_o *pWVar2;
  System_Collections_Generic_List_AIDetectionController__o *pSVar3;
  System_Collections_Generic_List_AIDetectionController__c *pSVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  code *pcVar6;
  bool bVar7;
  int iVar8;
  VirtualInvokeData *pVVar9;
  World_AI_AIDetectionController_o *pWVar10;
  ushort uVar11;
  int iVar12;
  
  pWVar2 = this->super._CurrentFocusedAttackableEntity_k__BackingField;
  iVar8 = (*(__this->klass->vtable)._4_get_CurrentNumCharmedEnemies.methodPtr)(__this);
  if (0 < iVar8) {
    iVar12 = 0;
    iVar8 = (*(__this->klass->vtable)._4_get_CurrentNumCharmedEnemies.methodPtr)();
    if (0 < iVar8) {
      do {
        pSVar3 = this->super._currentCharmedAllies;
        if (pSVar3 == (System_Collections_Generic_List_AIDetectionController__o *)0x0)
        goto code_r0x000180714e09;
        pSVar4 = pSVar3->klass;
        uVar1._0_1_ = (pSVar4->_2).rank;
        uVar1._1_1_ = (pSVar4->_2).minimumAlignment;
        if (uVar1 != 0) {
          pIVar5 = (pSVar4->_1).interfaceOffsets;
          uVar11 = 0;
          do {
            if (pIVar5[uVar11].interfaceType ==
                (Il2CppClass *)
                System_Collections_Generic_IReadOnlyList<AIDetectionController>_TypeInfo) {
              pVVar9 = &(pSVar4->vtable)._0_Equals + pIVar5[uVar11].offset;
              goto code_r0x000180714d16;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < uVar1);
        }
        pVVar9 = (VirtualInvokeData *)
                 FUN_18044cf50(pSVar3,
                               System_Collections_Generic_IReadOnlyList<AIDetectionController>_TypeInfo
                               ,0);
code_r0x000180714d16:
        pWVar10 = (World_AI_AIDetectionController_o *)(*pVVar9->methodPtr)(pSVar3);
        if (pWVar10 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x000180714e09;
        if (pWVar2 != (World_Characters_IAttackableEntity_o *)0x0) {
          bVar7 = World_AI_AIDetectionController__IsConsideringAttacking
                            (pWVar10,this->super.
                                     _CurrentFocusedAttackableEntity_k__BackingField);
          if (!bVar7) {
            World_AI_AIDetectionController__AddAggro
                      (pWVar10,this->super.
                               _CurrentFocusedAttackableEntity_k__BackingField,10.0);
          }
        }
        World_AI_AIDetectionController__ForceRefreshAttackTarget(pWVar10);
        iVar12 = iVar12 + 1;
        iVar8 = (*(__this->klass->vtable)._4_get_CurrentNumCharmedEnemies.methodPtr)();
      } while (iVar12 < iVar8);
    }
  }
  bVar7 = World_Characters_PlayerCharmController__get_HasCourtedAlly(__this);
  if (bVar7) {
    if (pWVar2 != (World_Characters_IAttackableEntity_o *)0x0) {
      pWVar10 = this->__courtedAlly;
      if (pWVar10 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x000180714e09;
      bVar7 = World_AI_AIDetectionController__IsConsideringAttacking
                        (pWVar10,this->super.
                                 _CurrentFocusedAttackableEntity_k__BackingField);
      if (!bVar7) {
        pWVar10 = this->__courtedAlly;
        if (pWVar10 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x000180714e09;
        World_AI_AIDetectionController__AddAggro
                  (pWVar10,this->super._CurrentFocusedAttackableEntity_k__BackingField,
                   10.0);
      }
    }
    pWVar10 = this->__courtedAlly;
    if (pWVar10 == (World_AI_AIDetectionController_o *)0x0) {
code_r0x000180714e09:
      /*NullRef*/ THROW();
      return;
    }
    World_AI_AIDetectionController__ForceRefreshAttackTarget(pWVar10);
  }
  return;
}


// RVA 0x714340


void World_Characters_PlayerCharmController__OnBlockingBrambleCreated
               (World_Characters_PlayerCharmController_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  World_Characters_PlayerCharacter_o *pWVar3;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar4;
  World_MapGeneration_GridCellId_Fields WVar5;
  System_Collections_Generic_List_AIDetectionController__c *pSVar6;
  Il2CppRuntimeInterfaceOffsetPair *pIVar7;
  MoreMountains_TopDownEngine_Health_o *pMVar8;
  code *pcVar9;
  ushort uVar19;
  ushort uVar20;
  bool bVar10;
  int iVar11;
  longlong lVar12;
  UnityEngine_Vector3_o *pUVar13;
  VirtualInvokeData *pVVar14;
  World_AI_AIDetectionController_o *pWVar15;
  World_MapGeneration_MapGenerator_o *pWVar16;
  World_Characters_IStatCharacter_o *pWVar17;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar18;
  System_Collections_Generic_List_AIDetectionController__o *pSVar21;
  int iVar22;
  World_MapGeneration_GridCellId_Fields WStackX_8;
  UnityEngine_Vector3_Fields aUStack_38 [2];
  
  WStackX_8.X = 0;
  WStackX_8.Y = 0;
  lVar12 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
    lVar12 = FUN_18044d630(lVar12);
  }
  lVar12 = *(longlong *)(*(longlong *)(lVar12 + 0xc0) + 0x10);
  if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
    lVar12 = FUN_18044d630(lVar12);
  }
  pWVar3 = this->_playerCharacter;
  if ((pWVar3 != (World_Characters_PlayerCharacter_o *)0x0) &&
     (pWVar4 = (pWVar3->fields).super._gridCellTrackable,
     pWVar4 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0)) {
    WVar5 = (pWVar4->fields)._currentGridCellId.fields;
    pWVar16 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar12 + 0xb8);
    DebugHelpers_ForcedEvolutionPickerData___ctor
              ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStackX_8,WVar5.X,WVar5.Y + 5);
    if (pWVar16 != (World_MapGeneration_MapGenerator_o *)0x0) {
      pUVar13 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                          ((UnityEngine_Vector3_o *)aUStack_38,pWVar16,
                           (World_MapGeneration_GridCellId_o)WStackX_8,false);
      pSVar21 = this->super._currentCharmedAllies;
      iVar22 = 0;
      uVar1._0_4_ = (pUVar13->fields).x;
      uVar1._4_4_ = (pUVar13->fields).y;
      fVar2 = (pUVar13->fields).z;
      if (pSVar21 != (System_Collections_Generic_List_AIDetectionController__o *)0x0) {
        do {
          pSVar6 = pSVar21->klass;
          uVar20._0_1_ = (pSVar6->_2).rank;
          uVar20._1_1_ = (pSVar6->_2).minimumAlignment;
          if (uVar20 != 0) {
            pIVar7 = (pSVar6->_1).interfaceOffsets;
            uVar19 = 0;
            do {
              if (pIVar7[uVar19].interfaceType ==
                  (Il2CppClass *)
                  System_Collections_Generic_IReadOnlyCollection<AIDetectionController>_TypeInfo) {
                pVVar14 = &(pSVar6->vtable)._0_Equals + pIVar7[uVar19].offset;
                goto code_r0x0001807144c6;
              }
              uVar19 = uVar19 + 1;
            } while (uVar19 < uVar20);
          }
          pVVar14 = (VirtualInvokeData *)
                    FUN_18044cf50(pSVar21,
                                  System_Collections_Generic_IReadOnlyCollection<AIDetectionController>_TypeInfo
                                 );
code_r0x0001807144c6:
          iVar11 = (*pVVar14->methodPtr)();
          if (iVar11 <= iVar22) {
            pWVar15 = this->__courtedAlly;
            bVar10 = UnityEngine_Object__op_Equality
                               ((UnityEngine_Object_o *)pWVar15,(UnityEngine_Object_o *)0x0);
            if (!bVar10) {
              if ((pWVar15 == (World_AI_AIDetectionController_o *)0x0) ||
                 (pMVar8 = (pWVar15->fields)._health,
                 pMVar8 == (MoreMountains_TopDownEngine_Health_o *)0x0)) break;
              bVar10 = MoreMountains_TopDownEngine_Health__get_IsAlive(pMVar8);
              if (bVar10) {
                pWVar16 = (World_MapGeneration_MapGenerator_o *)
                          Singleton_get_Instance(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__
                                       );
                pWVar4 = (pWVar15->fields)._gridCellTrackable;
                if ((pWVar4 == (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) ||
                   (pWVar16 == (World_MapGeneration_MapGenerator_o *)0x0)) break;
                bVar10 = World_MapGeneration_MapGenerator__IsGridCellInBlockingBrambleArea
                                   (pWVar16,(World_MapGeneration_GridCellId_o)
                                            (pWVar4->fields)._currentGridCellId.fields);
                if (!bVar10) {
                  pWVar17 = World_AI_AIDetectionController__get_EnemyCharacter
                                      (pWVar15);
                  if ((pWVar17 == (World_Characters_IStatCharacter_o *)0x0) ||
                     (pWVar18 = (World_Characters_Enemies_Navigation_NavMeshController_o *)
                                FUN_180003600(2,World_Characters_Enemies_IEnemyCharacter_TypeInfo),
                     pWVar18 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0))
                  break;
                  aUStack_38[0]._0_8_ = uVar1;
                  aUStack_38[0].z = fVar2;
                  World_Characters_Enemies_Navigation_NavMeshController__Warp
                            (pWVar18,(UnityEngine_Vector3_o *)aUStack_38);
                }
              }
            }
            return;
          }
          pSVar21 = this->super._currentCharmedAllies;
          if (pSVar21 == (System_Collections_Generic_List_AIDetectionController__o *)0x0) break;
          pSVar6 = pSVar21->klass;
          uVar19._0_1_ = (pSVar6->_2).rank;
          uVar19._1_1_ = (pSVar6->_2).minimumAlignment;
          if (uVar19 != 0) {
            pIVar7 = (pSVar6->_1).interfaceOffsets;
            uVar20 = 0;
            do {
              if (pIVar7[uVar20].interfaceType ==
                  (Il2CppClass *)
                  System_Collections_Generic_IReadOnlyList<AIDetectionController>_TypeInfo) {
                pVVar14 = &(pSVar6->vtable)._0_Equals + pIVar7[uVar20].offset;
                goto code_r0x000180714536;
              }
              uVar20 = uVar20 + 1;
            } while (uVar20 < uVar19);
          }
          pVVar14 = (VirtualInvokeData *)
                    FUN_18044cf50(pSVar21,
                                  System_Collections_Generic_IReadOnlyList<AIDetectionController>_TypeInfo
                                  ,0);
code_r0x000180714536:
          pWVar15 = (World_AI_AIDetectionController_o *)(*pVVar14->methodPtr)(pSVar21);
          bVar10 = UnityEngine_Object__op_Equality
                             ((UnityEngine_Object_o *)pWVar15,(UnityEngine_Object_o *)0x0);
          if (!bVar10) {
            if ((pWVar15 == (World_AI_AIDetectionController_o *)0x0) ||
               (pMVar8 = (pWVar15->fields)._health,
               pMVar8 == (MoreMountains_TopDownEngine_Health_o *)0x0)) break;
            bVar10 = MoreMountains_TopDownEngine_Health__get_IsAlive(pMVar8);
            if (bVar10) {
              pWVar16 = (World_MapGeneration_MapGenerator_o *)
                        Singleton_get_Instance(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
              pWVar4 = (pWVar15->fields)._gridCellTrackable;
              if ((pWVar4 == (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) ||
                 (pWVar16 == (World_MapGeneration_MapGenerator_o *)0x0)) break;
              bVar10 = World_MapGeneration_MapGenerator__IsGridCellInBlockingBrambleArea
                                 (pWVar16,(World_MapGeneration_GridCellId_o)
                                          (pWVar4->fields)._currentGridCellId.fields);
              if (!bVar10) {
                pWVar17 = World_AI_AIDetectionController__get_EnemyCharacter
                                    (pWVar15);
                if ((pWVar17 == (World_Characters_IStatCharacter_o *)0x0) ||
                   (pWVar18 = (World_Characters_Enemies_Navigation_NavMeshController_o *)
                              FUN_180003600(2,World_Characters_Enemies_IEnemyCharacter_TypeInfo),
                   pWVar18 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0))
                break;
                aUStack_38[0]._0_8_ = uVar1;
                aUStack_38[0].z = fVar2;
                World_Characters_Enemies_Navigation_NavMeshController__Warp
                          (pWVar18,(UnityEngine_Vector3_o *)aUStack_38);
              }
            }
          }
          pSVar21 = this->super._currentCharmedAllies;
          iVar22 = iVar22 + 1;
          if (pSVar21 == (System_Collections_Generic_List_AIDetectionController__o *)0x0) break;
        } while( true );
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x715350


void World_Characters_PlayerCharmController__TeleportIntoBrambleIfPossible
               (World_Characters_PlayerCharmController_o *__this,
               World_AI_AIDetectionController_o *ally,UnityEngine_Vector3_o *targetPosition,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *__this_00;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  World_MapGeneration_MapGenerator_o *__this_01;
  World_Characters_IStatCharacter_o *pWVar4;
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_02;
  UnityEngine_Vector3_Fields UStack_18;
  
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)ally,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    return;
  }
  if ((ally != (World_AI_AIDetectionController_o *)0x0) &&
     (__this_00 = (ally->fields)._health, __this_00 != (MoreMountains_TopDownEngine_Health_o *)0x0))
  {
    bVar3 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_00);
    if (!bVar3) {
      return;
    }
    __this_01 = (World_MapGeneration_MapGenerator_o *)
                Singleton_get_Instance(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
    pWVar1 = (ally->fields)._gridCellTrackable;
    if ((pWVar1 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) &&
       (__this_01 != (World_MapGeneration_MapGenerator_o *)0x0)) {
      bVar3 = World_MapGeneration_MapGenerator__IsGridCellInBlockingBrambleArea
                        (__this_01,
                         (World_MapGeneration_GridCellId_o)
                         (pWVar1->fields)._currentGridCellId.fields);
      if (bVar3) {
        return;
      }
      pWVar4 = World_AI_AIDetectionController__get_EnemyCharacter(ally);
      if ((pWVar4 != (World_Characters_IStatCharacter_o *)0x0) &&
         (__this_02 = (World_Characters_Enemies_Navigation_NavMeshController_o *)
                      FUN_180003600(2,World_Characters_Enemies_IEnemyCharacter_TypeInfo),
         __this_02 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)) {
        UStack_18.z = (targetPosition->fields).z;
        UStack_18.x = (targetPosition->fields).x;
        UStack_18.y = (targetPosition->fields).y;
        World_Characters_Enemies_Navigation_NavMeshController__Warp
                  (__this_02,(UnityEngine_Vector3_o *)&UStack_18);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x714310


bool World_Characters_PlayerCharmController__IsWorthCheckingToAvoidDamageFromEntity
               (World_Characters_PlayerCharmController_o *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  MoreMountains_TopDownEngine_Health_o *__this_00;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  UnityEngine_GameObject_o *__this_01;
  World_Characters_PlayerCharacter_o *pWVar5;
  
  bVar3 = World_Characters_ACharmController__IsWorthCheckingToAvoidDamageFromEntity
                    ((World_Characters_ACharmController_o *)__this);
  if (bVar3) {
    return true;
  }
  pWVar1 = this->__courtedAlly;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    return false;
  }
  pWVar1 = this->__courtedAlly;
  if ((pWVar1 != (World_AI_AIDetectionController_o *)0x0) &&
     (__this_01 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pWVar1),
     __this_01 != (UnityEngine_GameObject_o *)0x0)) {
    bVar3 = UnityEngine_GameObject__get_activeInHierarchy(__this_01);
    if (!bVar3) {
      return false;
    }
    pWVar1 = this->__courtedAlly;
    if ((pWVar1 != (World_AI_AIDetectionController_o *)0x0) &&
       (__this_00 = (pWVar1->fields)._health,
       __this_00 != (MoreMountains_TopDownEngine_Health_o *)0x0)) {
      bVar3 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_00);
      if (!bVar3) {
        return false;
      }
      pWVar1 = this->__courtedAlly;
      if (pWVar1 != (World_AI_AIDetectionController_o *)0x0) {
        pWVar5 = (World_Characters_PlayerCharacter_o *)
                 World_AI_AIDetectionController__get_CharmedBy(pWVar1);
        return pWVar5 == this->_playerCharacter;
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x713900


bool World_Characters_PlayerCharmController__CanIgnoreDamageFromIAttackableEntity
               (World_Characters_PlayerCharmController_o *__this,
               World_Characters_IAttackableEntity_o *attackableEntity,MethodInfo *method)

{
  World_AI_AIDetectionController_o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_GameObject_o *pUVar5;
  undefined8 unaff_RDI;
  undefined8 in_R9;
  
  bVar2 = World_Characters_ACharmController__CanIgnoreDamageFromIAttackableEntity
                    ((World_Characters_ACharmController_o *)__this,attackableEntity);
  if (bVar2) {
    return true;
  }
  bVar2 = World_Characters_PlayerCharmController__get_HasCourtedAlly(__this);
  if (!bVar2) {
    return bVar2;
  }
  __this_00 = this->__courtedAlly;
  if (__this_00 != (World_AI_AIDetectionController_o *)0x0) {
    pUVar4 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this_00);
    if (attackableEntity != (World_Characters_IAttackableEntity_o *)0x0) {
      pUVar5 = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo,attackableEntity)
      ;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(UnityEngine_Object_TypeInfo);
      }
      if (pUVar5 == (UnityEngine_GameObject_o *)0x0 && pUVar4 == (UnityEngine_GameObject_o *)0x0) {
        return true;
      }
      if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
        if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
          return pUVar4 == pUVar5;
        }
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(UnityEngine_Object_TypeInfo);
        }
        return (pUVar5->fields).super.m_CachedPtr == 0;
      }
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(UnityEngine_Object_TypeInfo);
      }
      if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
        return (pUVar4->fields).super.m_CachedPtr == 0;
      }
      /*NullRef*/ THROW();
      return (bool)uVar3;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x715140


void World_Characters_PlayerCharmController__RespondToBeingHit
               (World_Characters_PlayerCharmController_o *__this,
               World_Characters_IAttackableEntity_o *attacker,
               MoreMountains_TopDownEngine_HitResponseInfo_o *hitResponseInfo,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  float aggro;
  MoreMountains_TopDownEngine_HitResponseInfo_o MStack_48;
  
  MStack_48.fields.Instigator = (hitResponseInfo->fields).Instigator;
  MStack_48.fields.RequestedDamage = (hitResponseInfo->fields).RequestedDamage;
  MStack_48.fields.DamageBeforeDamageMitigation =
       (hitResponseInfo->fields).DamageBeforeDamageMitigation;
  MStack_48.fields.FinalCalculatedDamageToDeal =
       (hitResponseInfo->fields).FinalCalculatedDamageToDeal;
  MStack_48.fields.ActualDamageTaken = (hitResponseInfo->fields).ActualDamageTaken;
  MStack_48.fields.DamageMode = (hitResponseInfo->fields).DamageMode;
  MStack_48.fields.DidAvoidDamage = (hitResponseInfo->fields).DidAvoidDamage;
  MStack_48.fields.DidPierce = (hitResponseInfo->fields).DidPierce;
  MStack_48.fields._30_2_ = *(undefined2 *)&(hitResponseInfo->fields).field_0x1e;
  World_Characters_ACharmController__RespondToBeingHit
            ((World_Characters_ACharmController_o *)__this,attacker,&MStack_48);
  pWVar1 = this->__courtedAlly;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    MStack_48.fields.Instigator = (hitResponseInfo->fields).Instigator;
    MStack_48.fields.RequestedDamage = (hitResponseInfo->fields).RequestedDamage;
    MStack_48.fields.DamageBeforeDamageMitigation =
         (hitResponseInfo->fields).DamageBeforeDamageMitigation;
    MStack_48.fields.FinalCalculatedDamageToDeal =
         (hitResponseInfo->fields).FinalCalculatedDamageToDeal;
    MStack_48.fields.ActualDamageTaken = (hitResponseInfo->fields).ActualDamageTaken;
    MStack_48.fields.DamageMode = (hitResponseInfo->fields).DamageMode;
    MStack_48.fields.DidAvoidDamage = (hitResponseInfo->fields).DidAvoidDamage;
    MStack_48.fields.DidPierce = (hitResponseInfo->fields).DidPierce;
    MStack_48.fields._30_2_ = *(undefined2 *)&(hitResponseInfo->fields).field_0x1e;
    aggro = World_Characters_ACharmController__CalculateAggroToAlliesAddOnBeingHit
                      ((World_Characters_ACharmController_o *)__this,&MStack_48);
    pWVar1 = this->__courtedAlly;
    if (pWVar1 == (World_AI_AIDetectionController_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    World_AI_AIDetectionController__AddAggro(pWVar1,attacker,aggro);
  }
  return;
}


// RVA 0x715cb0


void World_Characters_PlayerCharmController___ctor
               (World_Characters_PlayerCharmController_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_AIDetectionController__o *__this_00;
  System_Collections_Generic_HashSet_object__o *__this_01;
  Helpers_Events_EventBinder_o *__this_02;
  System_Text_StringBuilder_o *__this_03;
  System_Collections_Generic_Dictionary_AIDetectionController__List_StatChangedResult___o *__this_04
  ;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde855 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<AIDetectionController__List<StatChangedResult>>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<AIDetectionController__List<StatChangedResult>>_TypeInfo
                 );
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<int>__ctor__);
    il2cpp_init_metadata(&Helpers_Events_Event<int>_TypeInfo);
    il2cpp_init_metadata(&System_Text_StringBuilder_TypeInfo);
    cRam0000000184bde855 = '\x01';
  }
  __this_02 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_02);
  this->_eventBinder = __this_02;
  func_0x00018044ee10(&this->_eventBinder);
  this->_alphaCharmStatGainMultiplier = 2.0;
  __this_03 = (System_Text_StringBuilder_o *)func_0x00018044fd60(System_Text_StringBuilder_TypeInfo)
  ;
  System_Text_StringBuilder___ctor(__this_03);
  this->_stringBuilder = __this_03;
  func_0x00018044ee10(&this->_stringBuilder,__this_03);
  __this_04 = (System_Collections_Generic_Dictionary_AIDetectionController__List_StatChangedResult___o
               *)func_0x00018044fd60(
                                    System_Collections_Generic_Dictionary<AIDetectionController__List<StatChangedResult>>_TypeInfo
                                    );
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_04,
             _Method_System_Collections_Generic_Dictionary<AIDetectionController__List<StatChangedResult>>__ctor__
            );
  this->_enemyStatChanges = __this_04;
  func_0x00018044ee10(&this->_enemyStatChanges,__this_04);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<int>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<int>__ctor__);
  this->AdditionalCharmLimitChanged = (Helpers_Events_Event_int__o *)pHVar1;
  func_0x00018044ee10(&this->AdditionalCharmLimitChanged,pHVar1);
  this->_delayUntilShowingNumAlliesChange = 0.25;
  if (cRam0000000184bde7e4 == '\0') {
    il2cpp_init_metadata(&Method_Helpers_Events_Event<AIDetectionController>__ctor__,0,in_R8,in_R9,
                  unaff_RDI);
    il2cpp_init_metadata(&Helpers_Events_Event<AIDetectionController>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<GameObject>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_HashSet<GameObject>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<AIDetectionController>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<AIDetectionController>_TypeInfo);
    cRam0000000184bde7e4 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_AIDetectionController__o *)
              func_0x00018044fd60(System_Collections_Generic_List<AIDetectionController>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<AIDetectionController>__ctor__);
  this->super._currentCharmedAllies = __this_00;
  func_0x00018044ee10(&this->super._currentCharmedAllies,__this_00);
  __this_01 = (System_Collections_Generic_HashSet_object__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<GameObject>_TypeInfo);
  System_Collections_Generic_HashSet<object>___ctor
            (__this_01,_Method_System_Collections_Generic_HashSet<GameObject>__ctor__);
  this->super._charmedAllyGameObjects =
       (System_Collections_Generic_HashSet_GameObject__o *)__this_01;
  func_0x00018044ee10(&this->super._charmedAllyGameObjects,__this_01);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<AIDetectionController>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<AIDetectionController>__ctor__);
  this->super.CharmedEnemy = (Helpers_Events_Event_AIDetectionController__o *)pHVar1;
  func_0x00018044ee10(&this->super.CharmedEnemy,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<AIDetectionController>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<AIDetectionController>__ctor__);
  this->super.UncharmedEnemy = (Helpers_Events_Event_AIDetectionController__o *)pHVar1;
  func_0x00018044ee10(&this->super.UncharmedEnemy,pHVar1);
  return;
}


