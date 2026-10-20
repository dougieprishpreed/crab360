// RVA 0x21032e0


void MoreMountains_TopDownEngine_MultiplayerCameraGroupTarget__Awake
               (MoreMountains_TopDownEngine_MultiplayerCameraGroupTarget_o *__this,
               MethodInfo *method)

{
  Unity_Cinemachine_CinemachineTargetGroup_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  UnityEngine_GameObject_o *__this_00;
  Unity_Cinemachine_CinemachineTargetGroup_o *pUVar5;
  ulonglong uVar6;
  bool bVar7;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pUVar5 = (Unity_Cinemachine_CinemachineTargetGroup_o *)
           UnityEngine_GameObject__GetComponent<object>
                     (__this_00,
                      _Method_UnityEngine_GameObject_GetComponent<CinemachineTargetGroup>__);
  ppUVar1 = &this->_targetGroup;
  this->_targetGroup = pUVar5;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar3 == *puVar2;
      if (bVar7) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


// RVA 0x21035d0


void MoreMountains_TopDownEngine_MultiplayerCameraGroupTarget__OnMMEvent
               (MoreMountains_TopDownEngine_MultiplayerCameraGroupTarget_o *__this,
               MoreMountains_Tools_MMGameEvent_o gameEvent,MethodInfo *method)

{
  Unity_Cinemachine_CinemachineTargetGroup_o *pUVar1;
  Unity_Cinemachine_CinemachineCamera_o *pUVar2;
  code *pcVar3;
  UnityEngine_Component_o *__this_00;
  char cVar4;
  bool bVar5;
  Il2CppObject *pIVar6;
  longlong lVar7;
  Unity_Cinemachine_CinemachineTargetGroup_Target_array *pUVar8;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_01;
  Unity_Cinemachine_CinemachineTargetGroup_Target_o *__this_02;
  UnityEngine_Transform_o *pUVar9;
  undefined8 uVar10;
  MethodInfo *method_00;
  uint uVar11;
  undefined1 auStack_70 [16];
  UnityEngine_Component_o *pUStack_60;
  undefined1 auStack_58 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_50;
  UnityEngine_Component_o *pUStack_48;
  
  auStack_58 = (undefined1  [8])0x0;
  pSStack_50 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pUStack_48 = (UnityEngine_Component_o *)0x0;
  cVar4 = func_0x000182133030(gameEvent.fields.EventName);
  if (cVar4 != '\0') {
    pUVar1 = this->_targetGroup;
    bVar5 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar5) {
      pUVar1 = this->_targetGroup;
      pIVar6 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                         (_Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_Instance__);
      if (((pIVar6 != (Il2CppObject *)0x0) &&
          (lVar7 = (*pIVar6->klass->vtable[0xe].methodPtr)(pIVar6,pIVar6->klass->vtable[0xe].method)
          , lVar7 != 0)) &&
         (pUVar8 = (Unity_Cinemachine_CinemachineTargetGroup_Target_array *)
                   func_0x00018044ee90(Unity_Cinemachine_CinemachineTargetGroup_Target___TypeInfo,
                                       *(undefined4 *)(lVar7 + 0x18)),
         pUVar1 != (Unity_Cinemachine_CinemachineTargetGroup_o *)0x0)) {
        Unity_Cinemachine_CinemachineTargetGroup__set_m_Targets(pUVar1,pUVar8);
        pIVar6 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                           (_Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_Instance__);
        if ((pIVar6 != (Il2CppObject *)0x0) &&
           (__this_01 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                        (*pIVar6->klass->vtable[0xe].methodPtr)
                                  (pIVar6,pIVar6->klass->vtable[0xe].method),
           __this_01 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0)) {
          uVar11 = 0;
          method_00 = _Method_System_Collections_Generic_List<Character>_GetEnumerator__;
          System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)auStack_70,__this_01,
                     (MethodInfo_DD9F30 *)
                     _Method_System_Collections_Generic_List<Character>_GetEnumerator__);
          auStack_58 = (undefined1  [8])auStack_70._0_8_;
          pSStack_50 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_70._8_8_;
          pUStack_48 = pUStack_60;
          auStack_70._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
          auStack_70._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_58;
          while (bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                   ((System_Collections_Generic_List_Enumerator_T__o *)auStack_58,
                                    _Method_System_Collections_Generic_List_Enumerator<Character>_MoveNext__
                                   ), __this_00 = pUStack_48, bVar5) {
            __this_02 = (Unity_Cinemachine_CinemachineTargetGroup_Target_o *)
                        func_0x00018044fd60(Unity_Cinemachine_CinemachineTargetGroup_Target_TypeInfo
                                           );
            Unity_Cinemachine_CinemachineTargetGroup_Target___ctor(__this_02);
            if (__this_02 == (Unity_Cinemachine_CinemachineTargetGroup_Target_o *)0x0)
            goto code_r0x0001821038fa;
            (__this_02->fields).Weight = 1.0;
            (__this_02->fields).Radius = 0.0;
            if (__this_00 == (UnityEngine_Component_o *)0x0) goto code_r0x0001821038f5;
            pUVar9 = UnityEngine_Component__get_transform(__this_00);
            (__this_02->fields).Object = pUVar9;
            func_0x00018044ee10(&__this_02->fields);
            pUVar1 = this->_targetGroup;
            if (pUVar1 == (Unity_Cinemachine_CinemachineTargetGroup_o *)0x0)
            goto code_r0x0001821038f0;
            pUVar8 = Unity_Cinemachine_CinemachineTargetGroup__get_m_Targets
                               (pUVar1);
            if (pUVar8 == (Unity_Cinemachine_CinemachineTargetGroup_Target_array *)0x0)
            goto code_r0x0001821038eb;
            lVar7 = func_0x00018044ee30(__this_02,(((pUVar8->obj).klass)->_1).element_class);
            if (lVar7 == 0) goto code_r0x0001821038d6;
            if ((uint)pUVar8->max_length <= uVar11) goto code_r0x0001821038e6;
            pUVar8->m_Items[(int)uVar11] = __this_02;
            func_0x00018044ee10(pUVar8->m_Items + (int)uVar11,__this_02);
            uVar11 = uVar11 + 1;
          }
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_58,
                     _Method_System_Collections_Generic_List_Enumerator<Character>_Dispose__,
                     method_00);
          pUVar2 = this->TargetCamera;
          pUVar9 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this);
          if (pUVar2 != (Unity_Cinemachine_CinemachineCamera_o *)0x0) {
            (*(pUVar2->klass->vtable)._19_set_Follow.methodPtr)
                      (pUVar2,pUVar9,(pUVar2->klass->vtable)._19_set_Follow.method);
            return;
          }
        }
      }
      FUN_18044fdc0();
code_r0x0001821038d6:
      uVar10 = func_0x00018044f6f0();
      FUN_18044fd80(uVar10,0);
code_r0x0001821038e6:
      FUN_18044fdb0();
code_r0x0001821038eb:
      FUN_18044fdc0();
code_r0x0001821038f0:
      FUN_18044fdc0();
code_r0x0001821038f5:
      FUN_18044fdc0();
code_r0x0001821038fa:
      FUN_18044fdc0();
      FUN_18044bb50();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  return;
}


// RVA 0x2103400


void MoreMountains_TopDownEngine_MultiplayerCameraGroupTarget__OnMMEvent
               (MoreMountains_TopDownEngine_MultiplayerCameraGroupTarget_o *__this,
               MoreMountains_TopDownEngine_TopDownEngineEvent_o *tdEvent,MethodInfo *method)

{
  Unity_Cinemachine_CinemachineTargetGroup_o *__this_00;
  code *pcVar1;
  bool bVar2;
  int iVar3;
  Il2CppObject *pIVar4;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_01;
  Unity_Cinemachine_CinemachineTargetGroup_Target_array *pUVar5;
  uint uVar6;
  MethodInfo *method_00;
  undefined1 auStack_60 [16];
  Il2CppObject *pIStack_50;
  undefined1 auStack_48 [8];
  void *pvStack_40;
  Il2CppObject *pIStack_38;
  
  auStack_48 = (undefined1  [8])0x0;
  pvStack_40 = (void *)0x0;
  pIStack_38 = (Il2CppObject *)0x0;
  if ((tdEvent->fields).EventType != 6) {
    return;
  }
  pIVar4 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                     (_Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_Instance__);
  if ((pIVar4 == (Il2CppObject *)0x0) ||
     (__this_01 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                  (*pIVar4->klass->vtable[0xe].methodPtr)(pIVar4,pIVar4->klass->vtable[0xe].method),
     __this_01 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  uVar6 = 0;
  method_00 = _Method_System_Collections_Generic_List<Character>_GetEnumerator__;
  System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_60,__this_01,
             (MethodInfo_DD9F30 *)_Method_System_Collections_Generic_List<Character>_GetEnumerator__
            );
  auStack_48 = (undefined1  [8])auStack_60._0_8_;
  pvStack_40 = (void *)auStack_60._8_8_;
  pIStack_38 = pIStack_50;
  auStack_60._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
  auStack_60._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48;
  while( true ) {
    bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                      ((System_Collections_Generic_List_Enumerator_T__o *)auStack_48,
                       _Method_System_Collections_Generic_List_Enumerator<Character>_MoveNext__);
    if (!bVar2) {
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48,
                 _Method_System_Collections_Generic_List_Enumerator<Character>_Dispose__,method_00);
      return;
    }
    if (pIStack_38 == (Il2CppObject *)0x0) goto code_r0x0001821035ba;
    if ((longlong *)pIStack_38[8].monitor == (longlong *)0x0) break;
                        iVar3 = (**(code **)(*pIStack_38[8].monitor + 0x1b8))();
    if (iVar3 == 4) {
      __this_00 = this->_targetGroup;
      if (__this_00 != (Unity_Cinemachine_CinemachineTargetGroup_o *)0x0) {
        pUVar5 = Unity_Cinemachine_CinemachineTargetGroup__get_m_Targets
                           (__this_00);
        if (pUVar5 != (Unity_Cinemachine_CinemachineTargetGroup_Target_array *)0x0) {
          if (uVar6 < (uint)pUVar5->max_length) {
            if (pUVar5->m_Items[(int)uVar6] !=
                (Unity_Cinemachine_CinemachineTargetGroup_Target_o *)0x0) {
              (pUVar5->m_Items[(int)uVar6]->fields).Weight = 0.0;
              goto code_r0x000182103566;
            }
          }
          else {
            FUN_18044fdb0();
          }
          FUN_18044fdc0();
        }
        FUN_18044fdc0();
      }
      FUN_18044fdc0();
      break;
    }
code_r0x000182103566:
    uVar6 = uVar6 + 1;
  }
  FUN_18044fdc0();
code_r0x0001821035ba:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x21033a0


void MoreMountains_TopDownEngine_MultiplayerCameraGroupTarget__OnEnable
               (MoreMountains_TopDownEngine_MultiplayerCameraGroupTarget_o *__this,
               MethodInfo *method)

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
  
  if (cRam0000000184be74be == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMGameEvent>__);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEngineEvent>__
                 );
    cRam0000000184be74be = '\x01';
  }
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


// RVA 0x2103340


void MoreMountains_TopDownEngine_MultiplayerCameraGroupTarget__OnDisable
               (MoreMountains_TopDownEngine_MultiplayerCameraGroupTarget_o *__this,
               MethodInfo *method)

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
  MoreMountains_TopDownEngine_MultiplayerCameraGroupTarget_o *pMVar5;
  Il2CppObject *item;
  
  if (cRam0000000184be74bf == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMGameEvent>__);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__
                 );
    cRam0000000184be74bf = '\x01';
  }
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
      pMVar5 = (MoreMountains_TopDownEngine_MultiplayerCameraGroupTarget_o *)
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


