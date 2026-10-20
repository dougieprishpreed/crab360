// RVA 0x2100350


void MoreMountains_TopDownEngine_AutoBindAutoFocus__Start
               (MoreMountains_TopDownEngine_AutoBindAutoFocus_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  
  pIVar1 = UnityEngine_Object__FindObjectOfType<object>
                     (_Method_UnityEngine_Object_FindObjectOfType<MMAutoFocus>__);
                                          (*(__this->klass->vtable)._6_set_AutoFocus.methodPtr)
            (__this,pIVar1,(__this->klass->vtable)._6_set_AutoFocus.method);
  return;
}


// RVA 0x2100330


void MoreMountains_TopDownEngine_AutoBindAutoFocus__OnMMEvent
               (MoreMountains_TopDownEngine_AutoBindAutoFocus_o *__this,
               MoreMountains_TopDownEngine_MMCameraEvent_o *cameraEvent,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (cameraEvent->fields).EventType;
  if ((iVar1 != 2) && (iVar1 != 6)) {
    return;
  }
                                          (*(__this->klass->vtable)._9_AutoBindAutoFocusToCamera.methodPtr)
            (__this,(__this->klass->vtable)._9_AutoBindAutoFocusToCamera.method);
  return;
}


// RVA 0x2100090


void MoreMountains_TopDownEngine_AutoBindAutoFocus__AutoBindAutoFocusToCamera
               (MoreMountains_TopDownEngine_AutoBindAutoFocus_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *pUVar4;
  Il2CppObject *pIVar5;
  longlong lVar6;
  undefined8 uVar7;
  System_Collections_Generic_List_object__o *__this_00;
  UnityEngine_Component_o *__this_01;
  UnityEngine_Transform_o *pUVar8;
  
  pUVar4 = (UnityEngine_Object_o *)(*(__this->klass->vtable)._5_get_AutoFocus.methodPtr)(__this);
  bVar3 = UnityEngine_Object__op_Equality(pUVar4,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pIVar5 = UnityEngine_Object__FindObjectOfType<object>
                       (_Method_UnityEngine_Object_FindObjectOfType<MMAutoFocus>__);
    (*(__this->klass->vtable)._6_set_AutoFocus.methodPtr)(__this,pIVar5);
  }
  pUVar4 = (UnityEngine_Object_o *)(*(__this->klass->vtable)._5_get_AutoFocus.methodPtr)(__this);
  bVar3 = UnityEngine_Object__op_Inequality(pUVar4,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    return;
  }
  lVar6 = (*(__this->klass->vtable)._5_get_AutoFocus.methodPtr)
                    (__this,(__this->klass->vtable)._5_get_AutoFocus.method);
  uVar7 = func_0x00018044ee90(UnityEngine_Transform___TypeInfo,1);
  if (lVar6 != 0) {
    *(undefined8 *)(lVar6 + 0x28) = uVar7;
    func_0x00018044ee10(lVar6 + 0x28,uVar7);
    lVar6 = (*(__this->klass->vtable)._5_get_AutoFocus.methodPtr)
                      (__this,(__this->klass->vtable)._5_get_AutoFocus.method);
    if (lVar6 != 0) {
      plVar1 = *(longlong **)(lVar6 + 0x28);
      pIVar5 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                         (_Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_Instance__);
      if ((((pIVar5 != (Il2CppObject *)0x0) &&
           (__this_00 = (System_Collections_Generic_List_object__o *)
                        (*pIVar5->klass->vtable[0xe].methodPtr)(pIVar5),
           __this_00 != (System_Collections_Generic_List_object__o *)0x0)) &&
          (__this_01 = (UnityEngine_Component_o *)
                       System_Collections_Generic_List<DataPoint<int>>__get_Item
                                 (__this_00,0,
                                  _Method_System_Collections_Generic_List<Character>_get_Item__),
          __this_01 != (UnityEngine_Component_o *)0x0)) &&
         (pUVar8 = UnityEngine_Component__get_transform(__this_01),
         plVar1 != (longlong *)0x0)) {
        if ((pUVar8 != (UnityEngine_Transform_o *)0x0) &&
           (lVar6 = func_0x00018044ee30(pUVar8,*(undefined8 *)(*plVar1 + 0x40)), lVar6 == 0)) {
          uVar7 = func_0x00018044f6f0();
          FUN_18044fd80(uVar7,0);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        if ((int)plVar1[3] != 0) {
          plVar1[4] = (longlong)pUVar8;
          func_0x00018044ee10(plVar1 + 4,pUVar8);
          return;
        }
        /*IndexOutOfRange*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x21002f0


void MoreMountains_TopDownEngine_AutoBindAutoFocus__OnEnable
               (MoreMountains_TopDownEngine_AutoBindAutoFocus_o *__this,MethodInfo *method)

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
  
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMCameraEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMCameraEvent>__ + 0x38) ==
       0) && (il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo),
             *(longlong *)(lVar1 + 0x38) == 0)) {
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


// RVA 0x21002b0


void MoreMountains_TopDownEngine_AutoBindAutoFocus__OnDisable
               (MoreMountains_TopDownEngine_AutoBindAutoFocus_o *__this,MethodInfo *method)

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
  MoreMountains_TopDownEngine_AutoBindAutoFocus_o *pMVar5;
  Il2CppObject *item;
  
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMCameraEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMCameraEvent>__ + 0x38) ==
       0) && (il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo),
             *(longlong *)(lVar1 + 0x38) == 0)) {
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
      pMVar5 = (MoreMountains_TopDownEngine_AutoBindAutoFocus_o *)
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


