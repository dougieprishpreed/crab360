// RVA 0x20ea9e0


void MoreMountains_TopDownEngine_CharacterSwapManager__InitializeStatics(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_Tools_MMSingleton_CharacterSwapManager__StaticFields *pMVar3;
  ulonglong uVar4;
  bool bVar5;
  
  MoreMountains_Tools_MMSingleton<CharacterSwapManager>_TypeInfo->static_fields->_instance =
       (MoreMountains_TopDownEngine_CharacterSwapManager_o *)0x0;
  pMVar3 = MoreMountains_Tools_MMSingleton<CharacterSwapManager>_TypeInfo->static_fields;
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


// RVA 0x20eade0


void MoreMountains_TopDownEngine_CharacterSwapManager__UpdateList
               (MoreMountains_TopDownEngine_CharacterSwapManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  MoreMountains_TopDownEngine_CharacterSwap_array *pMVar3;
  MoreMountains_Tools_MMCircularList_CharacterSwap__o *pMVar4;
  System_Comparison_T__o *comparison;
  uint uVar5;
  
  pMVar3 = (MoreMountains_TopDownEngine_CharacterSwap_array *)
           UnityEngine_Object__FindObjectsOfType<object>
                     (_Method_UnityEngine_Object_FindObjectsOfType<CharacterSwap>__);
  this->_characterSwapArray = pMVar3;
  func_0x00018044ee10(&this->_characterSwapArray,pMVar3);
  pMVar4 = (MoreMountains_Tools_MMCircularList_CharacterSwap__o *)
           func_0x00018044fd60(MoreMountains_Tools_MMCircularList<CharacterSwap>_TypeInfo);
  MoreMountains_Tools_MMCircularList<KeyValuePair<int__float>>___ctor
            ((MoreMountains_Tools_MMCircularList_T__o *)pMVar4,
             _Method_MoreMountains_Tools_MMCircularList<CharacterSwap>__ctor__);
  this->_characterSwapList = pMVar4;
  func_0x00018044ee10(&this->_characterSwapList,pMVar4);
  pMVar3 = this->_characterSwapArray;
  uVar5 = 0;
  do {
    if (pMVar3 == (MoreMountains_TopDownEngine_CharacterSwap_array *)0x0) {
code_r0x0001820eafbe:
      /*NullRef*/ THROW();
      return;
    }
    if ((int)pMVar3->max_length <= (int)uVar5) {
      pMVar4 = this->_characterSwapList;
      if (pMVar4 != (MoreMountains_Tools_MMCircularList_CharacterSwap__o *)0x0) {
        if ((pMVar4->fields).super._size != 0) {
          comparison = (System_Comparison_T__o *)
                       func_0x00018044fd60(System_Comparison<CharacterSwap>_TypeInfo);
          System_Func<object__long__long>___ctor();
          System_Collections_Generic_List<object>__Sort
                    ((System_Collections_Generic_List_object__o *)pMVar4,comparison,
                     _Method_System_Collections_Generic_List<CharacterSwap>_Sort__);
        }
        return;
      }
      goto code_r0x0001820eafbe;
    }
    pMVar3 = this->_characterSwapArray;
    if (pMVar3 == (MoreMountains_TopDownEngine_CharacterSwap_array *)0x0) goto code_r0x0001820eafbe;
    if ((uint)pMVar3->max_length <= uVar5) {
code_r0x0001820eafc4:
      /*IndexOutOfRange*/ THROW();
      return;
    }
    if (pMVar3->m_Items[(int)uVar5] == (MoreMountains_TopDownEngine_CharacterSwap_o *)0x0)
    goto code_r0x0001820eafbe;
    cVar2 = func_0x000182133030((pMVar3->m_Items[(int)uVar5]->fields).PlayerID,
                                this->PlayerID,0);
    if (cVar2 != '\0') {
      pMVar3 = this->_characterSwapArray;
      if (pMVar3 == (MoreMountains_TopDownEngine_CharacterSwap_array *)0x0)
      goto code_r0x0001820eafbe;
      if ((uint)pMVar3->max_length <= uVar5) goto code_r0x0001820eafc4;
      pMVar4 = this->_characterSwapList;
      if (pMVar4 == (MoreMountains_Tools_MMCircularList_CharacterSwap__o *)0x0)
      goto code_r0x0001820eafbe;
      FUN_1800036f0(pMVar4,pMVar3->m_Items[(int)uVar5]);
    }
    pMVar3 = this->_characterSwapArray;
    uVar5 = uVar5 + 1;
  } while( true );
}


// RVA 0x20eaad0


int32_t MoreMountains_TopDownEngine_CharacterSwapManager__SortSwapsByOrder
                  (MoreMountains_TopDownEngine_CharacterSwap_o *a,
                  MoreMountains_TopDownEngine_CharacterSwap_o *b,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  int32_t iVar3;
  int32_t *piVar4;
  
  if ((a != (MoreMountains_TopDownEngine_CharacterSwap_o *)0x0) &&
     (b != (MoreMountains_TopDownEngine_CharacterSwap_o *)0x0)) {
    iVar1 = (b->fields).Order;
    piVar4 = &(a->fields).Order;
    if (iVar1 <= *piVar4) {
      return (int32_t)(iVar1 < *piVar4);
    }
    return -1;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x20ea960


void MoreMountains_TopDownEngine_CharacterSwapManager__HandleInput
               (MoreMountains_TopDownEngine_CharacterSwapManager_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_Keyboard_o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_InputSystem_Controls_KeyControl_o *__this_01;
  
  __this_00 = UnityEngine_InputSystem_Keyboard_TypeInfo->static_fields->_current_k__BackingField;
  if (__this_00 != (UnityEngine_InputSystem_Keyboard_o *)0x0) {
    __this_01 = UnityEngine_InputSystem_Keyboard__get_Item
                          (__this_00,this->SwapKey);
    if (__this_01 != (UnityEngine_InputSystem_Controls_KeyControl_o *)0x0) {
      bVar2 = UnityEngine_InputSystem_Controls_ButtonControl__get_wasPressedThisFrame
                        ((UnityEngine_InputSystem_Controls_ButtonControl_o *)__this_01);
      if (bVar2) {
                                                (*(__this->klass->vtable)._11_SwapCharacter.methodPtr)
                  (__this,(__this->klass->vtable)._11_SwapCharacter.method);
        return;
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20eab00


void MoreMountains_TopDownEngine_CharacterSwapManager__SwapCharacter
               (MoreMountains_TopDownEngine_CharacterSwapManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t index;
  int32_t index_00;
  MoreMountains_Tools_MMCircularList_CharacterSwap__o *pMVar3;
  UnityEngine_Behaviour_o *__this_00;
  Il2CppObject *pIVar4;
  System_Collections_Generic_List_object__o *__this_01;
  UnityEngine_Component_o *__this_02;
  UnityEngine_GameObject_o *__this_03;
  int iVar5;
  MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent_Fields aMStack_28 [2];
  
  pMVar3 = this->_characterSwapList;
  if (pMVar3 != (MoreMountains_Tools_MMCircularList_CharacterSwap__o *)0x0) {
    if ((pMVar3->fields).super._size < 2) {
      return;
    }
    index = (*(__this->klass->vtable)._12_GetCurrentIndex.methodPtr)
                      (__this,(__this->klass->vtable)._12_GetCurrentIndex.method);
    pMVar3 = this->_characterSwapList;
    if (pMVar3 != (MoreMountains_Tools_MMCircularList_CharacterSwap__o *)0x0) {
      (pMVar3->fields)._currentIndex = index;
      pMVar3 = this->_characterSwapList;
      if (pMVar3 != (MoreMountains_Tools_MMCircularList_CharacterSwap__o *)0x0) {
        (*(pMVar3->klass->vtable)._37_IncrementCurrentIndex.methodPtr)
                  (pMVar3,(pMVar3->klass->vtable)._37_IncrementCurrentIndex.method);
        pMVar3 = this->_characterSwapList;
        iVar5 = 0;
        if (pMVar3 != (MoreMountains_Tools_MMCircularList_CharacterSwap__o *)0x0) {
          while (index_00 = index, iVar5 < (pMVar3->fields).super._size) {
            pMVar3 = this->_characterSwapList;
            if ((pMVar3 == (MoreMountains_Tools_MMCircularList_CharacterSwap__o *)0x0) ||
               (__this_00 = (UnityEngine_Behaviour_o *)
                            (*(pMVar3->klass->vtable)._36_get_Current.methodPtr)(),
               __this_00 == (UnityEngine_Behaviour_o *)0x0)) goto code_r0x0001820eadd4;
            bVar2 = UnityEngine_Behaviour__get_enabled(__this_00);
            pMVar3 = this->_characterSwapList;
            if (pMVar3 == (MoreMountains_Tools_MMCircularList_CharacterSwap__o *)0x0)
            goto code_r0x0001820eadd4;
            if (bVar2) {
              index_00 = Mono_CSharp_Constant__GetTypedValue
                                   ((MoreMountains_Tools_MMCircularList_T__o *)pMVar3,
                                    _Method_MoreMountains_Tools_MMCircularList<CharacterSwap>_get_CurrentIndex__
                                   );
              break;
            }
            (*(((MoreMountains_Tools_MMCircularList_T__VTable *)&pMVar3->klass->vtable)->
              _37_IncrementCurrentIndex).methodPtr)
                      (pMVar3,(((MoreMountains_Tools_MMCircularList_T__VTable *)
                               &pMVar3->klass->vtable)->_37_IncrementCurrentIndex).method);
            pMVar3 = this->_characterSwapList;
            iVar5 = iVar5 + 1;
            if (pMVar3 == (MoreMountains_Tools_MMCircularList_CharacterSwap__o *)0x0)
            goto code_r0x0001820eadd4;
          }
          pMVar3 = this->_characterSwapList;
          if ((pMVar3 != (MoreMountains_Tools_MMCircularList_CharacterSwap__o *)0x0) &&
             (pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                 ((System_Collections_Generic_List_object__o *)pMVar3,index,
                                  _Method_System_Collections_Generic_List<CharacterSwap>_get_Item__)
             , pIVar4 != (Il2CppObject *)0x0)) {
            (*pIVar4->klass->vtable[0x28].methodPtr)(pIVar4,pIVar4->klass->vtable[0x28].method);
            pMVar3 = this->_characterSwapList;
            if ((pMVar3 != (MoreMountains_Tools_MMCircularList_CharacterSwap__o *)0x0) &&
               (pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                   ((System_Collections_Generic_List_object__o *)pMVar3,index_00,
                                    _Method_System_Collections_Generic_List<CharacterSwap>_get_Item__
                                   ), pIVar4 != (Il2CppObject *)0x0)) {
              (*pIVar4->klass->vtable[0x27].methodPtr)(pIVar4,pIVar4->klass->vtable[0x27].method);
              pIVar4 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                                 (
                                 _Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_Instance__
                                 );
              if (pIVar4 != (Il2CppObject *)0x0) {
                __this_01 = (System_Collections_Generic_List_object__o *)
                            (*pIVar4->klass->vtable[0xe].methodPtr)
                                      (pIVar4,pIVar4->klass->vtable[0xe].method);
                pMVar3 = this->_characterSwapList;
                if ((((pMVar3 != (MoreMountains_Tools_MMCircularList_CharacterSwap__o *)0x0) &&
                     (__this_02 = (UnityEngine_Component_o *)
                                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                                            ((System_Collections_Generic_List_object__o *)pMVar3,
                                             index_00,
                                             _Method_System_Collections_Generic_List<CharacterSwap>_get_Item__
                                            ), __this_02 != (UnityEngine_Component_o *)0x0)) &&
                    (__this_03 = UnityEngine_Component__get_gameObject(__this_02),
                    __this_03 != (UnityEngine_GameObject_o *)0x0)) &&
                   (pIVar4 = UnityEngine_GameObject__GetComponentInParent<object>
                                       (__this_03,
                                        _Method_UnityEngine_GameObject_GetComponentInParent<Character>__
                                       ),
                   __this_01 != (System_Collections_Generic_List_object__o *)0x0)) {
                  System_Collections_Generic_List<object>__set_Item
                            (__this_01,0,pIVar4,
                             _Method_System_Collections_Generic_List<Character>_set_Item__);
                  aMStack_28[0].Status = this->_swapEvent.fields.EventType;
                  aMStack_28[0]._4_4_ = *(undefined4 *)&this->_swapEvent.fields.field_0x4
                  ;
                  aMStack_28[0].SceneName =
                       (System_String_o *)this->_swapEvent.fields.OriginCharacter;
                  MoreMountains_Tools_MMEventManager__TriggerEvent<AttackTriggeredEvent>
                            ((MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent_o *)
                             aMStack_28,
                             _Method_MoreMountains_Tools_MMEventManager_TriggerEvent<TopDownEngineEvent>__
                            );
                  MoreMountains_TopDownEngine_MMCameraEvent__Trigger
                            (2,(MoreMountains_TopDownEngine_Character_o *)0x0,
                             (UnityEngine_Collider_o *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x0001820eadd4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ea8b0


int32_t MoreMountains_TopDownEngine_CharacterSwapManager__GetCurrentIndex
                  (MoreMountains_TopDownEngine_CharacterSwapManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMCircularList_CharacterSwap__o *pMVar1;
  code *pcVar2;
  char cVar3;
  int32_t iVar4;
  Il2CppObject *pIVar5;
  int index;
  
  index = 0;
  pMVar1 = this->_characterSwapList;
  while (pMVar1 != (MoreMountains_Tools_MMCircularList_CharacterSwap__o *)0x0) {
    if ((pMVar1->fields).super._size <= index) {
      return -1;
    }
    pMVar1 = this->_characterSwapList;
    if ((pMVar1 == (MoreMountains_Tools_MMCircularList_CharacterSwap__o *)0x0) ||
       (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pMVar1,index,
                            _Method_System_Collections_Generic_List<CharacterSwap>_get_Item__),
       pIVar5 == (Il2CppObject *)0x0)) break;
    cVar3 = (*pIVar5->klass->vtable[0x29].methodPtr)(pIVar5,pIVar5->klass->vtable[0x29].method);
    if (cVar3 != '\0') {
      return index;
    }
    index = index + 1;
    pMVar1 = this->_characterSwapList;
  }
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x20eaab0


void MoreMountains_TopDownEngine_CharacterSwapManager__OnMMEvent
               (MoreMountains_TopDownEngine_CharacterSwapManager_o *__this,
               MoreMountains_TopDownEngine_TopDownEngineEvent_o *engineEvent,MethodInfo *method)

{
  if ((engineEvent->fields).EventType == 1) {
                                            (*(__this->klass->vtable)._8_UpdateList.methodPtr)
              (__this,(__this->klass->vtable)._8_UpdateList.method);
    return;
  }
  return;
}


// RVA 0x20eaa70


void MoreMountains_TopDownEngine_CharacterSwapManager__OnEnable
               (MoreMountains_TopDownEngine_CharacterSwapManager_o *__this,MethodInfo *method)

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
  
  if (cRam0000000184be740d == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEngineEvent>__
                 );
    cRam0000000184be740d = '\x01';
  }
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


// RVA 0x20eaa30


void MoreMountains_TopDownEngine_CharacterSwapManager__OnDisable
               (MoreMountains_TopDownEngine_CharacterSwapManager_o *__this,MethodInfo *method)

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
  MoreMountains_TopDownEngine_CharacterSwapManager_o *pMVar5;
  Il2CppObject *item;
  
  if (cRam0000000184be740e == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__
                 );
    cRam0000000184be740e = '\x01';
  }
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
      pMVar5 = (MoreMountains_TopDownEngine_CharacterSwapManager_o *)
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


// RVA 0x20eafd0


void MoreMountains_TopDownEngine_CharacterSwapManager___ctor
               (MoreMountains_TopDownEngine_CharacterSwapManager_o *__this,MethodInfo *method)

{
  undefined8 uStack_10;
  
  this->SwapKey = 0x1e;
  this->PlayerID = _Str_Player1;
  func_0x00018044ee10(&this->PlayerID,_Str_Player1);
  uStack_10 = 0;
  func_0x00018044ee10(&uStack_10,0);
  this->_swapEvent.fields.EventType = 0xc;
  *(undefined4 *)&this->_swapEvent.fields.field_0x4 = 0;
  *(undefined4 *)&this->_swapEvent.fields.OriginCharacter = (undefined4)uStack_10;
  *(undefined4 *)((longlong)&this->_swapEvent.fields.OriginCharacter + 4) =
       uStack_10._4_4_;
  func_0x00018044ee10(&this->_swapEvent.fields.OriginCharacter,0);
  ExampleSceneManagerController___ctor
            ((Unity_Services_Core_Components_ServicesBehaviour_o *)__this,
             _Method_MoreMountains_Tools_MMSingleton<CharacterSwapManager>__ctor__);
  return;
}


