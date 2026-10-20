// RVA 0x20f4c10


void MoreMountains_TopDownEngine_KillsManager__InitializeStatics(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_Tools_MMSingleton_KillsManager__StaticFields *pMVar3;
  ulonglong uVar4;
  bool bVar5;
  
  MoreMountains_Tools_MMSingleton<KillsManager>_TypeInfo->static_fields->_instance =
       (MoreMountains_TopDownEngine_KillsManager_o *)0x0;
  pMVar3 = MoreMountains_Tools_MMSingleton<KillsManager>_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pMVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pMVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x20f4e40


void MoreMountains_TopDownEngine_KillsManager__Start
               (MoreMountains_TopDownEngine_KillsManager_o *__this,MethodInfo *method)

{
  if (this->AutoSetKillThreshold != false) {
    (*(__this->klass->vtable)._10_ComputeKillThresholdBasedOnTargetLayerMask.methodPtr)
              (__this,(__this->klass->vtable)._10_ComputeKillThresholdBasedOnTargetLayerMask.method)
    ;
  }
                                          (*(__this->klass->vtable)._9_RefreshRemainingDeaths.methodPtr)
            (__this,(__this->klass->vtable)._9_RefreshRemainingDeaths.method);
  return;
}


// RVA 0x20f4de0


void MoreMountains_TopDownEngine_KillsManager__RefreshRemainingDeaths
               (MoreMountains_TopDownEngine_KillsManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Health__o *pSVar1;
  code *pcVar2;
  
  if (this->Mode == 1) {
    pSVar1 = this->TargetsList;
    if (pSVar1 == (System_Collections_Generic_List_Health__o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    this->DeathThreshold = (pSVar1->fields)._size;
  }
  this->RemainingDeaths = this->DeathThreshold;
                                          (*(__this->klass->vtable)._12_UpdateTexts.methodPtr)
            (__this,(__this->klass->vtable)._12_UpdateTexts.method);
  return;
}


// RVA 0x20f4b40


void MoreMountains_TopDownEngine_KillsManager__ComputeKillThresholdBasedOnTargetLayerMask
               (MoreMountains_TopDownEngine_KillsManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_LayerMask_o mask;
  code *pcVar2;
  bool bVar3;
  System_Object_array *pSVar4;
  UnityEngine_GameObject_o *gameobject;
  uint uVar5;
  
  this->DeathThreshold = 0;
  pSVar4 = UnityEngine_Object__FindObjectsOfType<object>
                     (_Method_UnityEngine_Object_FindObjectsOfType<Health>__);
  if (pSVar4 != (System_Object_array *)0x0) {
    uVar5 = 0;
    while( true ) {
      if ((int)pSVar4->max_length <= (int)uVar5) {
        return;
      }
      if ((uint)pSVar4->max_length <= uVar5) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      if ((UnityEngine_Component_o *)pSVar4->m_Items[(int)uVar5] == (UnityEngine_Component_o *)0x0)
      break;
      mask.fields.m_Mask =
           (UnityEngine_LayerMask_Fields)this->TargetLayerMask.fields.m_Mask;
      gameobject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pSVar4->m_Items[(int)uVar5]);
      bVar3 = MoreMountains_Tools_LayermaskExtensions__MMContains(mask,gameobject)
      ;
      if (bVar3) {
        piVar1 = &this->DeathThreshold;
        *piVar1 = *piVar1 + 1;
      }
      uVar5 = uVar5 + 1;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f4ce0


void MoreMountains_TopDownEngine_KillsManager__OnMMEvent
               (MoreMountains_TopDownEngine_KillsManager_o *__this,
               MoreMountains_TopDownEngine_MMLifeCycleEvent_o *lifeCycleEvent,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_LayerMask_o mask;
  MoreMountains_TopDownEngine_Health_o *__this_00;
  System_Collections_Generic_List_Health__o *__this_01;
  UnityEngine_Events_UnityEvent_o *pUVar2;
  MoreMountains_TopDownEngine_KillsManager_c *pMVar3;
  code *pcVar4;
  bool bVar5;
  int32_t layer;
  UnityEngine_GameObject_o *__this_02;
  
  if (((lifeCycleEvent->fields).MMLifeCycleEventType != 0) || (this->RemainingDeaths < 1)
     ) {
    return;
  }
  __this_00 = (lifeCycleEvent->fields).AffectedHealth;
  if (__this_00 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
    mask.fields.m_Mask =
         (UnityEngine_LayerMask_Fields)this->TargetLayerMask.fields.m_Mask;
    __this_02 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00);
    if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
      layer = UnityEngine_GameObject__get_layer(__this_02);
      bVar5 = MoreMountains_Tools_LayermaskExtensions__MMContains(mask,layer);
      if (!bVar5) {
        return;
      }
      if (this->Mode == 1) {
        __this_01 = this->TargetsList;
        if (__this_01 == (System_Collections_Generic_List_Health__o *)0x0) goto DAT_1820f4dcc;
        bVar5 = System_Collections_Generic_List<object>__Contains
                          ((System_Collections_Generic_List_object__o *)__this_01,
                           (Il2CppObject *)(lifeCycleEvent->fields).AffectedHealth,
                           _Method_System_Collections_Generic_List<Health>_Contains__);
        if (!bVar5) {
          return;
        }
      }
      pUVar2 = this->OnDeath;
      if (pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(pUVar2);
      }
      pMVar3 = __this->klass;
      piVar1 = &this->RemainingDeaths;
      *piVar1 = *piVar1 + -1;
      (*(pMVar3->vtable)._12_UpdateTexts.methodPtr)(__this);
      if (0 < this->RemainingDeaths) {
        return;
      }
      pUVar2 = this->OnLastDeath;
      if (pUVar2 == (UnityEngine_Events_UnityEvent_o *)0x0) {
        return;
      }
      UnityEngine_Events_UnityEvent__Invoke(pUVar2);
      return;
    }
  }
DAT_1820f4dcc:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f4e80


void MoreMountains_TopDownEngine_KillsManager__UpdateTexts
               (MoreMountains_TopDownEngine_KillsManager_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  TMPro_TMP_Text_o *pTVar2;
  code *pcVar3;
  int iVar4;
  bool bVar5;
  System_String_o *pSVar6;
  
  pUVar1 = this->TotalCounter;
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  iVar4 = (int)__this;
  if (bVar5) {
    pUVar1 = this->TotalCounter;
    System_Int32__ToString(iVar4 + 0x38);
    if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) goto code_r0x0001820f5010;
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1);
  }
  pUVar1 = this->RemainingCounter;
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    pUVar1 = this->RemainingCounter;
    System_Int32__ToString(iVar4 + 0x3c);
    if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) goto code_r0x0001820f5010;
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1);
  }
  pTVar2 = this->TotalCounter_TMP;
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pTVar2,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    pTVar2 = this->TotalCounter_TMP;
    System_Int32__ToString(iVar4 + 0x38);
    if (pTVar2 == (TMPro_TMP_Text_o *)0x0) goto code_r0x0001820f5010;
    (*(pTVar2->klass->vtable)._66_set_text.methodPtr)(pTVar2);
  }
  pTVar2 = this->RemainingCounter_TMP;
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pTVar2,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    pTVar2 = this->RemainingCounter_TMP;
    pSVar6 = System_Int32__ToString(iVar4 + 0x3c);
    if (pTVar2 == (TMPro_TMP_Text_o *)0x0) {
code_r0x0001820f5010:
      /*NullRef*/ THROW();
      return;
    }
    (*(pTVar2->klass->vtable)._66_set_text.methodPtr)
              (pTVar2,pSVar6,(pTVar2->klass->vtable)._66_set_text.method);
  }
  return;
}


// RVA 0x20f4ca0


void MoreMountains_TopDownEngine_KillsManager__OnEnable
               (MoreMountains_TopDownEngine_KillsManager_o *__this,MethodInfo *method)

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
  
  if (cRam0000000184be7459 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMLifeCycleEvent>__
                 );
    cRam0000000184be7459 = '\x01';
  }
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMLifeCycleEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMLifeCycleEvent>__ + 0x38)
       == 0) &&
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


// RVA 0x20f4c60


void MoreMountains_TopDownEngine_KillsManager__OnDisable
               (MoreMountains_TopDownEngine_KillsManager_o *__this,MethodInfo *method)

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
  MoreMountains_TopDownEngine_KillsManager_o *pMVar5;
  Il2CppObject *item;
  
  if (cRam0000000184be745a == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMLifeCycleEvent>__
                 );
    cRam0000000184be745a = '\x01';
  }
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMLifeCycleEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMLifeCycleEvent>__ + 0x38)
       == 0) &&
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
      pMVar5 = (MoreMountains_TopDownEngine_KillsManager_o *)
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


// RVA 0x20f5020


void MoreMountains_TopDownEngine_KillsManager___ctor
               (MoreMountains_TopDownEngine_KillsManager_o *__this,MethodInfo *method)

{
  UnityEngine_LayerMask_o UVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  UVar1 = UnityEngine_UIElements_EasingFunction__op_Implicit
                    (MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->
                     EnemiesLayerMask);
  this->TargetLayerMask.fields.m_Mask = (int32_t)UVar1.fields.m_Mask;
  this->AutoSetKillThreshold = true;
  this->DeathThreshold = 5;
  return;
}


