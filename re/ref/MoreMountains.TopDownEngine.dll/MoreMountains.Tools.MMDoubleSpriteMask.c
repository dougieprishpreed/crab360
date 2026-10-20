// RVA 0x2088f30


void MoreMountains_Tools_MMDoubleSpriteMask__Awake
               (MoreMountains_Tools_MMDoubleSpriteMask_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMSpriteMask_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  MoreMountains_Tools_MMSpriteMask_o *pMVar4;
  code *pcVar5;
  UnityEngine_GameObject_o *pUVar6;
  ulonglong uVar7;
  bool bVar8;
  
  pMVar4 = this->Mask1;
  if ((pMVar4 != (MoreMountains_Tools_MMSpriteMask_o *)0x0) &&
     (pUVar6 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pMVar4),
     pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar6,true);
    pMVar4 = this->Mask2;
    if ((pMVar4 != (MoreMountains_Tools_MMSpriteMask_o *)0x0) &&
       (pUVar6 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pMVar4),
       pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar6,false);
      ppMVar1 = &this->_currentMask;
      this->_currentMask = this->Mask1;
      if (_DAT_184bfa5b8 != 0) {
        uVar7 = (ulonglong)((uint)((ulonglong)ppMVar1 >> 0x12) & 0x7fff);
        do {
          uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
          puVar2 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
          LOCK();
          bVar8 = uVar3 == *puVar2;
          if (bVar8) {
            *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppMVar1 >> 0xc) & 0x3f);
          }
          UNLOCK();
        } while (!bVar8);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2089110


void MoreMountains_Tools_MMDoubleSpriteMask__SwitchCurrentMask
               (MoreMountains_Tools_MMDoubleSpriteMask_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMSpriteMask_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  MoreMountains_Tools_MMSpriteMask_o *x;
  MoreMountains_Tools_MMSpriteMask_o *y;
  bool bVar4;
  ulonglong uVar5;
  
  x = this->_currentMask;
  y = this->Mask1;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)y);
  ppMVar1 = &this->_currentMask;
  this->_currentMask = (&this->Mask1)[bVar4];
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppMVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar4 = uVar3 == *puVar2;
      if (bVar4) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppMVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar4);
  }
  return;
}


// RVA 0x2088fb0


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMDoubleSpriteMask__DoubleMaskCo
          (MoreMountains_Tools_MMDoubleSpriteMask_o *__this,
          MoreMountains_Tools_MMSpriteMaskEvent_o *spriteMaskEvent,MethodInfo *method)

{
  System_Collections_IEnumerator_c *pSVar1;
  UnityEngine_Vector2_Fields UVar2;
  undefined8 uVar3;
  System_Collections_IEnumerator_o *__this_00;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMDoubleSpriteMask_<DoubleMaskCo>d__6_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  pSVar1 = *(System_Collections_IEnumerator_c **)&(spriteMaskEvent->fields).NewPosition.fields.y;
  UVar2 = (spriteMaskEvent->fields).NewSize.fields;
  uVar3 = *(undefined8 *)&(spriteMaskEvent->fields).Duration;
  __this_00[2].monitor = *(void **)&spriteMaskEvent->fields;
  __this_00[3].klass = pSVar1;
  *(UnityEngine_Vector2_Fields *)((longlong)&__this_00[3].klass + 4) = UVar2;
  *(undefined8 *)((longlong)&__this_00[3].monitor + 4) = uVar3;
  return __this_00;
}


// RVA 0x20890c0


void MoreMountains_Tools_MMDoubleSpriteMask__OnMMEvent
               (MoreMountains_Tools_MMDoubleSpriteMask_o *__this,
               MoreMountains_Tools_MMSpriteMaskEvent_o *spriteMaskEvent,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar5;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar6;
  int32_t iStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  int32_t iStack_10;
  
  if ((spriteMaskEvent->fields).EventType != 2) {
    return;
  }
  iStack_28 = (spriteMaskEvent->fields).EventType;
  fStack_24 = (spriteMaskEvent->fields).NewPosition.fields.x;
  fStack_20 = (spriteMaskEvent->fields).NewPosition.fields.y;
  fStack_1c = (spriteMaskEvent->fields).NewSize.fields.x;
  fStack_18 = (spriteMaskEvent->fields).NewSize.fields.y;
  fStack_14 = (spriteMaskEvent->fields).Duration;
  iStack_10 = (spriteMaskEvent->fields).Curve;
  lVar4 = (*(__this->klass->vtable)._7_DoubleMaskCo.methodPtr)(iStack_28,&iStack_28);
  if (lVar4 == 0) {
    uVar5 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
    __this_00 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar5);
    pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
    System_NullReferenceException___ctor(__this_00,pSVar6);
    uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_00,uVar5);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (__this == (MoreMountains_Tools_MMDoubleSpriteMask_o *)0x0) {
    UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
              ((Il2CppObject *)0x0,_Str_obj);
    /*NullRef*/ THROW();
    return;
  }
  lVar1 = this->super.super.super.super.m_CachedPtr;
  if (lVar1 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
              ((Il2CppObject *)__this,_Str_obj);
  }
  if (_DAT_184bf3238 == (code *)0x0) {
    _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
  }
  cVar3 = (*_DAT_184bf3238)(lVar1);
  if (cVar3 != '\0') {
    if (DAT_184bf31d7 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                   );
      DAT_184bf31d7 = '\x01';
    }
    lVar1 = this->super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)__this);
    }
    if (_DAT_184bf3248 == (code *)0x0) {
      _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
    }
                                            (*_DAT_184bf3248)(lVar1,lVar4);
    return;
  }
  uVar5 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
  __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar5);
  pSVar6 = (System_String_o *)
           func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
  System_ArgumentException___ctor(__this_01,pSVar6);
  uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
  FUN_18044fd80(__this_01,uVar5);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x2089080


void MoreMountains_Tools_MMDoubleSpriteMask__OnEnable
               (MoreMountains_Tools_MMDoubleSpriteMask_o *__this,MethodInfo *method)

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
  
  if (cRam0000000184be70cb == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMSpriteMaskEvent>__
                 );
    cRam0000000184be70cb = '\x01';
  }
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMSpriteMaskEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMSpriteMaskEvent>__ + 0x38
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


// RVA 0x2089040


void MoreMountains_Tools_MMDoubleSpriteMask__OnDisable
               (MoreMountains_Tools_MMDoubleSpriteMask_o *__this,MethodInfo *method)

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
  MoreMountains_Tools_MMDoubleSpriteMask_o *pMVar5;
  Il2CppObject *item;
  
  if (cRam0000000184be70cc == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMSpriteMaskEvent>__
                 );
    cRam0000000184be70cc = '\x01';
  }
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMSpriteMaskEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMSpriteMaskEvent>__ + 0x38)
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
      pMVar5 = (MoreMountains_Tools_MMDoubleSpriteMask_o *)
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


