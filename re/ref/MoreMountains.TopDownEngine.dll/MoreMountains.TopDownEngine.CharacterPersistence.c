// RVA 0x20ac570


void MoreMountains_TopDownEngine_CharacterPersistence__Initialization
               (MoreMountains_TopDownEngine_CharacterPersistence_o *__this,MethodInfo *method)

{
  char cVar1;
  UnityEngine_Object_o *target;
  MethodInfo *pMVar2;
  
  MoreMountains_TopDownEngine_CharacterAbility__Initialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  pMVar2 = (__this->klass->vtable)._4_get_AbilityAuthorized.method;
  cVar1 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)(__this);
  if (cVar1 != '\0') {
    target = (UnityEngine_Object_o *)
             UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    pMVar2 = (MethodInfo *)0x0;
    UnityEngine_Object__DontDestroyOnLoad(target);
  }
                                          (*(__this->klass->vtable)._42_set_Initialized.methodPtr)
            (__this,CONCAT71((int7)((ulonglong)pMVar2 >> 8),1),
             (__this->klass->vtable)._42_set_Initialized.method);
  return;
}


// RVA 0x20ac610


void MoreMountains_TopDownEngine_CharacterPersistence__OnDeath
               (MoreMountains_TopDownEngine_CharacterPersistence_o *__this,
               MoreMountains_TopDownEngine_Health_o *health,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterAbility__OnDeath
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this,health);
                                          (*(__this->klass->vtable)._42_set_Initialized.methodPtr)
            (__this,0,(__this->klass->vtable)._42_set_Initialized.method);
  return;
}


// RVA 0x20ac700


void MoreMountains_TopDownEngine_CharacterPersistence__OnMMEvent
               (MoreMountains_TopDownEngine_CharacterPersistence_o *__this,
               MoreMountains_Tools_MMGameEvent_o gameEvent,MethodInfo *method)

{
  char cVar1;
  
  cVar1 = func_0x000182133030(gameEvent.fields.EventName,_Str_Save,0);
  if (cVar1 != '\0') {
    (*(__this->klass->vtable)._45_SaveCharacter.methodPtr)
              (__this,(__this->klass->vtable)._45_SaveCharacter.method);
  }
  return;
}


// RVA 0x20ac760


void MoreMountains_TopDownEngine_CharacterPersistence__OnMMEvent
               (MoreMountains_TopDownEngine_CharacterPersistence_o *__this,
               MoreMountains_TopDownEngine_TopDownEngineEvent_o *engineEvent,MethodInfo *method)

{
  int iVar1;
  longlong *plVar2;
  MoreMountains_TopDownEngine_Health_o *pMVar3;
  longlong lVar4;
  code *pcVar5;
  char cVar6;
  bool bVar7;
  UnityEngine_GameObject_o *pUVar8;
  UnityEngine_Transform_o *__this_00;
  Il2CppObject *pIVar9;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar10;
  UnityEngine_Behaviour_o *__this_02;
  MethodInfo *pMVar11;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  pMVar11 = (__this->klass->vtable)._4_get_AbilityAuthorized.method;
  cVar6 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)(__this);
  if (cVar6 != '\0') {
    iVar1 = (engineEvent->fields).EventType;
    if (iVar1 < 2) {
      if (iVar1 == 0) {
        __this_00 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
        pIVar9 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                           (_Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_Instance__);
        if ((pIVar9 != (Il2CppObject *)0x0) &&
           ((UnityEngine_Component_o *)pIVar9[3].monitor != (UnityEngine_Component_o *)0x0)) {
          __this_01 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pIVar9[3].monitor);
          if (__this_01 != (UnityEngine_Transform_o *)0x0) {
            pUVar10 = UnityEngine_Transform__get_position(&UStack_18,__this_01);
            if (__this_00 != (UnityEngine_Transform_o *)0x0) {
              UStack_28.x = (pUVar10->fields).x;
              UStack_28.y = (pUVar10->fields).y;
              UStack_28.z = (pUVar10->fields).z;
              UnityEngine_Transform__set_position
                        (__this_00,(UnityEngine_Vector3_o *)&UStack_28);
              pUVar8 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this);
              if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                UnityEngine_GameObject__SetActive(pUVar8,true);
                pUVar8 = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)__this);
                if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                  __this_02 = (UnityEngine_Behaviour_o *)
                              UnityEngine_GameObject__GetComponentInParent<object>
                                        (pUVar8,
                                         _Method_UnityEngine_GameObject_GetComponentInParent<Character>__
                                        );
                  if (__this_02 != (UnityEngine_Behaviour_o *)0x0) {
                    UnityEngine_Behaviour__set_enabled(__this_02,true);
                    plVar2 = (longlong *)__this_02[5].fields.super.super.m_CachedPtr;
                    if (plVar2 != (longlong *)0x0) {
                      (**(code **)(*plVar2 + 0x1f8))(plVar2,0,*(undefined8 *)(*plVar2 + 0x200));
                      plVar2 = (longlong *)__this_02[5].monitor;
                      if (plVar2 != (longlong *)0x0) {
                        (**(code **)(*plVar2 + 0x1f8))(plVar2,1,*(undefined8 *)(*plVar2 + 0x200));
                                                                (*(code *)__this_02->klass[1].vtable._3_ToString.method)
                                  (__this_02,__this_02->klass[2]._1.image);
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
code_r0x0001820ac9b9:
        /*NullRef*/ THROW();
        return;
      }
      if (iVar1 == 1) {
        pMVar3 = this->super._health;
        bVar7 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
        if (bVar7) {
          pMVar3 = this->super._health;
          if (pMVar3 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
                                                    (*(pMVar3->klass->vtable)._15_StoreInitialPosition.methodPtr)
                      (pMVar3,(pMVar3->klass->vtable)._15_StoreInitialPosition.method);
            return;
          }
          goto code_r0x0001820ac9b9;
        }
      }
    }
    else if (iVar1 == 9) {
      (*(__this->klass->vtable)._42_set_Initialized.methodPtr)
                (__this,CONCAT71((int7)((ulonglong)pMVar11 >> 8),1),
                 (__this->klass->vtable)._42_set_Initialized.method);
    }
    else if (iVar1 == 0x10) {
      pUVar8 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_184bf30c0 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                        ,0,0);
          DAT_184bf30c0 = '\x01';
        }
        if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
          lVar4 = (pUVar8->fields).super.m_CachedPtr;
          if (lVar4 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)pUVar8);
          }
          if (_DAT_184bf3140 == (code *)0x0) {
            _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
          }
                                                  (*_DAT_184bf3140)(lVar4,0);
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
      goto code_r0x0001820ac9b9;
    }
  }
  return;
}


// RVA 0x20ac9c0


void MoreMountains_TopDownEngine_CharacterPersistence__SaveCharacter
               (MoreMountains_TopDownEngine_CharacterPersistence_o *__this,MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  Il2CppObject *pIVar3;
  
  cVar2 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)
                    (__this,(__this->klass->vtable)._4_get_AbilityAuthorized.method);
  if (cVar2 != '\0') {
    pIVar3 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                       (_Method_MoreMountains_Tools_MMSingleton<GameManager>_get_Instance__);
    if (pIVar3 != (Il2CppObject *)0x0) {
                                              (*pIVar3->klass->vtable[0x11].methodPtr)
                (pIVar3,this->super._character,pIVar3->klass->vtable[0x11].method);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x20ac4f0


void MoreMountains_TopDownEngine_CharacterPersistence__ClearSavedCharacter
               (MoreMountains_TopDownEngine_CharacterPersistence_o *__this,MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  Il2CppObject *pIVar3;
  
  cVar2 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)
                    (__this,(__this->klass->vtable)._4_get_AbilityAuthorized.method);
  if (cVar2 != '\0') {
    pIVar3 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                       (_Method_MoreMountains_Tools_MMSingleton<GameManager>_get_Instance__);
    if (pIVar3 != (Il2CppObject *)0x0) {
                                              (*pIVar3->klass->vtable[0x11].methodPtr)(pIVar3,0,pIVar3->klass->vtable[0x11].method);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x20ac6a0


void MoreMountains_TopDownEngine_CharacterPersistence__OnEnable
               (MoreMountains_TopDownEngine_CharacterPersistence_o *__this,MethodInfo *method)

{
  longlong lVar1;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *__this_00;
  System_Collections_Generic_Dictionary_object__object__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  System_Type_o *type;
  System_Collections_Generic_LowLevelList_T__o *__this_01;
  Il2CppObject *pIVar5;
  MethodInfo *in_R8;
  
  if (cRam0000000184be722b == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMGameEvent>__);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEngineEvent>__
                 );
    cRam0000000184be722b = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  MoreMountains_Tools_EventRegister__MMEventStartListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMGameEvent>__);
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEngineEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEngineEvent>__ +
        0x38) == 0) &&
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
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_set_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<MMEventListenerBase>_TypeInfo);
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
  type = System_Type__GetTypeFromHandle(handle);
  __this_00 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
  if (__this_00 != (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0)
  {
    bVar4 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       (Il2CppObject *)type,
                       _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                      );
    if (!bVar4) {
      if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
      }
      pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
               MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
      __this_01 = (System_Collections_Generic_LowLevelList_T__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<MMEventListenerBase>_TypeInfo)
      ;
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                (__this_01,_Method_System_Collections_Generic_List<MMEventListenerBase>__ctor__);
      if (pSVar2 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
      goto code_r0x000180b436c4;
      System_Collections_Generic_Dictionary<object__object>__set_Item
                (pSVar2,(Il2CppObject *)type,(Il2CppObject *)__this_01,
                 _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_set_Item__
                );
    }
    bVar4 = MoreMountains_Tools_MMEventManager__SubscriptionExists
                      (type,(MoreMountains_Tools_MMEventListenerBase_o *)__this);
    if (bVar4) {
      return;
    }
    if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
    }
    pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
             MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
    if ((pSVar2 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
       (pIVar5 = System_Collections_Generic_Dictionary<object__long>__get_Item
                           (pSVar2,(Il2CppObject *)type,
                            _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                           ), pIVar5 != (Il2CppObject *)0x0)) {
      FUN_1800036f0(pIVar5,__this,_Method_System_Collections_Generic_List<MMEventListenerBase>_Add__
                   );
      return;
    }
  }
code_r0x000180b436c4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ac640


void MoreMountains_TopDownEngine_CharacterPersistence__OnDestroy
               (MoreMountains_TopDownEngine_CharacterPersistence_o *__this,MethodInfo *method)

{
  int index;
  longlong lVar1;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *pSVar2;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar3;
  bool bVar4;
  System_Type_o *key;
  System_Collections_Generic_List_object__o *__this_01;
  MoreMountains_TopDownEngine_CharacterPersistence_o *pMVar5;
  Il2CppObject *item;
  
  if (cRam0000000184be722c == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMGameEvent>__);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__
                 );
    cRam0000000184be722c = '\x01';
  }
  MoreMountains_TopDownEngine_CharacterAbility__OnDestroy
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  MoreMountains_Tools_EventRegister__MMEventStopListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMGameEvent>__);
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__ + 0x38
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
       (__this_01 = (System_Collections_Generic_List_object__o *)
                    System_Collections_Generic_Dictionary<object__long>__get_Item
                              (__this_00,(Il2CppObject *)key,
                               _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                              ), __this_01 == (System_Collections_Generic_List_object__o *)0x0))
    goto code_r0x000180b438ac;
    index = (__this_01->fields)._size;
    do {
      index = index + -1;
      if (index < 0) {
        return;
      }
      pMVar5 = (MoreMountains_TopDownEngine_CharacterPersistence_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (__this_01,index,
                          _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    } while (pMVar5 != __this);
    item = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     (__this_01,index,
                      _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    System_Collections_Generic_List<object>__Remove
              (__this_01,item,_Method_System_Collections_Generic_List<MMEventListenerBase>_Remove__)
    ;
    if ((__this_01->fields)._size == 0) {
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


