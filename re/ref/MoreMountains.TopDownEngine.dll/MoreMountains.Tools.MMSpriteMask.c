// RVA 0x2089970


float MoreMountains_Tools_MMSpriteMask__get_MaskTime
                (MoreMountains_Tools_MMSpriteMask_o *__this,MethodInfo *method)

{
  float fVar1;
  
  if (this->Timescale == 1) {
    if (_DAT_184bf36a0 == (code *)0x0) {
      _DAT_184bf36a0 = (code *)FUN_18044fe30(&UNK_183ad2aa8);
    }
                                            fVar1 = (float)(*_DAT_184bf36a0)();
    return fVar1;
  }
  if (_DAT_184bf3688 == (code *)0x0) {
    _DAT_184bf3688 = (code *)FUN_18044fe30(&UNK_183ad2a30);
  }
                                          fVar1 = (float)(*_DAT_184bf3688)();
  return fVar1;
}


// RVA 0x20896c0


void MoreMountains_Tools_MMSpriteMask__SetupMaskSettingsAutomatically
               (MoreMountains_Tools_MMSpriteMask_o *__this,MethodInfo *method)

{
  UnityEngine_SpriteRenderer_o *__this_00;
  UnityEngine_Component_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  System_Object_array *pSVar4;
  UnityEngine_GameObject_o *pUVar5;
  UnityEngine_ParticleSystemRenderer_o *__this_01;
  uint uVar6;
  
  if (this->AutomaticallySetupSpriteRenderers != false) {
    pSVar4 = UnityEngine_Object__FindObjectsOfType<object>
                       (_Method_UnityEngine_Object_FindObjectsOfType<SpriteRenderer>__);
    if (pSVar4 == (System_Object_array *)0x0) goto code_r0x00018208992f;
    if (pSVar4->max_length != 0) {
      for (uVar6 = 0; (int)uVar6 < (int)pSVar4->max_length; uVar6 = uVar6 + 1) {
        if ((uint)pSVar4->max_length <= uVar6) goto code_r0x000182089929;
        __this_00 = (UnityEngine_SpriteRenderer_o *)pSVar4->m_Items[(int)uVar6];
        if (__this_00 == (UnityEngine_SpriteRenderer_o *)0x0) goto code_r0x00018208992f;
        pUVar5 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this_00);
        if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018208992f;
        bVar3 = UnityEngine_GameObject__CompareTag(pUVar5,_Str_NoMask);
        if (!bVar3) {
          UnityEngine_SpriteRenderer__set_maskInteraction
                    (__this_00,this->MaskInteraction);
        }
      }
    }
  }
  if (this->AutomaticallySetupTilemaps != false) {
    pSVar4 = UnityEngine_Object__FindObjectsOfType<object>
                       (_Method_UnityEngine_Object_FindObjectsOfType<TilemapRenderer>__);
    if (pSVar4 == (System_Object_array *)0x0) goto code_r0x00018208992f;
    if (pSVar4->max_length != 0) {
      for (uVar6 = 0; (int)uVar6 < (int)pSVar4->max_length; uVar6 = uVar6 + 1) {
        if ((uint)pSVar4->max_length <= uVar6) goto code_r0x000182089929;
        pUVar1 = (UnityEngine_Component_o *)pSVar4->m_Items[(int)uVar6];
        if (pUVar1 == (UnityEngine_Component_o *)0x0) goto code_r0x00018208992f;
        pUVar5 = UnityEngine_Component__get_gameObject(pUVar1);
        if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018208992f;
        bVar3 = UnityEngine_GameObject__CompareTag(pUVar5,_Str_NoMask);
        if (!bVar3) {
          UnityEngine_Tilemaps_TilemapRenderer__set_maskInteraction
                    ((UnityEngine_Tilemaps_TilemapRenderer_o *)pUVar1,
                     this->MaskInteraction);
        }
      }
    }
  }
  if (this->AutomaticallySetupParticleSystems != false) {
    pSVar4 = UnityEngine_Object__FindObjectsOfType<object>
                       (_Method_UnityEngine_Object_FindObjectsOfType<ParticleSystem>__);
    if (pSVar4 == (System_Object_array *)0x0) {
code_r0x00018208992f:
      /*NullRef*/ THROW();
      return;
    }
    if (pSVar4->max_length != 0) {
      for (uVar6 = 0; (int)uVar6 < (int)pSVar4->max_length; uVar6 = uVar6 + 1) {
        if ((uint)pSVar4->max_length <= uVar6) {
code_r0x000182089929:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pUVar1 = (UnityEngine_Component_o *)pSVar4->m_Items[(int)uVar6];
        if (pUVar1 == (UnityEngine_Component_o *)0x0) goto code_r0x00018208992f;
        pUVar5 = UnityEngine_Component__get_gameObject(pUVar1);
        if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018208992f;
        bVar3 = UnityEngine_GameObject__CompareTag(pUVar5,_Str_NoMask);
        if (!bVar3) {
          __this_01 = (UnityEngine_ParticleSystemRenderer_o *)
                      UnityEngine_Component__GetComponent<object>
                                (pUVar1,
                                 _Method_UnityEngine_Component_GetComponent<ParticleSystemRenderer>__
                                );
          if (__this_01 == (UnityEngine_ParticleSystemRenderer_o *)0x0) goto code_r0x00018208992f;
          UnityEngine_ParticleSystemRenderer__set_maskInteraction
                    (__this_01,this->MaskInteraction);
        }
      }
    }
  }
  return;
}


// RVA 0x2089550


void MoreMountains_Tools_MMSpriteMask__MoveMaskTo
               (MoreMountains_Tools_MMSpriteMask_o *__this,UnityEngine_Vector2_o newPosition,
               UnityEngine_Vector2_o newSize,float duration,int32_t curve,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar5;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar6;
  
  lVar4 = (*(__this->klass->vtable)._10_MoveMaskToCoroutine.methodPtr)();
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
  if (__this != (MoreMountains_Tools_MMSpriteMask_o *)0x0) {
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
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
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
  UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
            ((Il2CppObject *)0x0,_Str_obj);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2089430


void MoreMountains_Tools_MMSpriteMask__ExpandAndMoveMaskTo
               (MoreMountains_Tools_MMSpriteMask_o *__this,UnityEngine_Vector2_o newPosition,
               UnityEngine_Vector2_o newSize,float duration,int32_t curve,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar5;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar6;
  
  lVar4 = (*(__this->klass->vtable)._11_ExpandAndMoveMaskToCoroutine.methodPtr)();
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
  if (__this != (MoreMountains_Tools_MMSpriteMask_o *)0x0) {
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
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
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
  UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
            ((Il2CppObject *)0x0,_Str_obj);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2089470


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMSpriteMask__MoveMaskToCoroutine
          (MoreMountains_Tools_MMSpriteMask_o *__this,UnityEngine_Vector2_o newPosition,
          UnityEngine_Vector2_o newSize,float duration,int32_t curve,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  UnityEngine_Vector2_Fields method_00;
  float fStack_44;
  float fStack_3c;
  
  method_00 = newSize.fields;
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMSpriteMask_<MoveMaskToCoroutine>d__20_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,(MethodInfo *)method_00);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].monitor = __this;
  func_0x00018044ee10(&__this_00[2].monitor,__this);
  fStack_44 = newPosition.fields.y;
  *(float *)((longlong)&__this_00[3].klass + 4) = fStack_44;
  fStack_3c = newSize.fields.y;
  *(int32_t *)&__this_00[4].klass = curve;
  *(float *)&__this_00[3].klass = newPosition.fields.x;
  *(float *)&__this_00[3].monitor = newSize.fields.x;
  *(float *)&__this_00[2].klass = duration;
  *(float *)((longlong)&__this_00[3].monitor + 4) = fStack_3c;
  return __this_00;
}


// RVA 0x2089350


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMSpriteMask__ExpandAndMoveMaskToCoroutine
          (MoreMountains_Tools_MMSpriteMask_o *__this,UnityEngine_Vector2_o newPosition,
          UnityEngine_Vector2_o newSize,float duration,int32_t curve,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  UnityEngine_Vector2_Fields method_00;
  float fStack_44;
  float fStack_3c;
  
  method_00 = newSize.fields;
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMSpriteMask_<ExpandAndMoveMaskToCoroutine>d__21_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,(MethodInfo *)method_00);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].monitor = __this;
  func_0x00018044ee10(&__this_00[2].monitor,__this);
  fStack_44 = newPosition.fields.y;
  *(float *)((longlong)&__this_00[3].klass + 4) = fStack_44;
  fStack_3c = newSize.fields.y;
  *(int32_t *)&__this_00[4].klass = curve;
  *(float *)&__this_00[3].klass = newPosition.fields.x;
  *(float *)&__this_00[3].monitor = newSize.fields.x;
  *(float *)&__this_00[2].klass = duration;
  *(float *)((longlong)&__this_00[3].monitor + 4) = fStack_3c;
  return __this_00;
}


// RVA 0x1b73ac0


UnityEngine_Vector3Int_o *
UnityEngine_UIElements_Scale_PropertyBag_ValueProperty__GetValue
          (UnityEngine_Vector3Int_o *__return_storage_ptr__,
          UnityEngine_Tilemaps_GridInformation___c_o *__this,
          UnityEngine_Tilemaps_GridInformation_GridInformationKey_o *x,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  
  iVar1 = (x->fields).position.fields.m_Z;
  iVar2 = (x->fields).position.fields.m_Y;
  (__return_storage_ptr__->fields).m_X = (x->fields).position.fields.m_X;
  (__return_storage_ptr__->fields).m_Y = iVar2;
  (__return_storage_ptr__->fields).m_Z = iVar1;
  return __return_storage_ptr__;
}


// RVA 0x2089320


UnityEngine_Vector3_o *
MoreMountains_Tools_MMSpriteMask__ComputeTargetScale
          (UnityEngine_Vector3_o *__return_storage_ptr__,MoreMountains_Tools_MMSpriteMask_o *__this,
          UnityEngine_Vector3_o *newScale,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = this->ScaleMultiplier;
  (__return_storage_ptr__->fields).x = fVar1 * (newScale->fields).x;
  fVar2 = (newScale->fields).y;
  (__return_storage_ptr__->fields).z = fVar1 * (newScale->fields).z;
  (__return_storage_ptr__->fields).y = fVar1 * fVar2;
  return __return_storage_ptr__;
}


// RVA 0x2089610


void MoreMountains_Tools_MMSpriteMask__OnMMEvent
               (MoreMountains_Tools_MMSpriteMask_o *__this,
               MoreMountains_Tools_MMSpriteMaskEvent_o *spriteMaskEvent,MethodInfo *method)

{
  UnityEngine_Vector2_o *pUVar1;
  int iVar2;
  
  if (this->CatchEvents != false) {
    iVar2 = (spriteMaskEvent->fields).EventType;
    if (iVar2 == 0) {
      pUVar1 = &(spriteMaskEvent->fields).NewSize;
      (*(__this->klass->vtable)._8_MoveMaskTo.methodPtr)
                ((pUVar1->fields).x,(spriteMaskEvent->fields).NewPosition.fields,pUVar1->fields,
                 (spriteMaskEvent->fields).Duration,(spriteMaskEvent->fields).Curve,
                 (__this->klass->vtable)._8_MoveMaskTo.method);
      return;
    }
    if (iVar2 == 1) {
      pUVar1 = &(spriteMaskEvent->fields).NewSize;
      (*(__this->klass->vtable)._9_ExpandAndMoveMaskTo.methodPtr)
                ((pUVar1->fields).x,(spriteMaskEvent->fields).NewPosition.fields,pUVar1->fields,
                 (spriteMaskEvent->fields).Duration,(spriteMaskEvent->fields).Curve,
                 (__this->klass->vtable)._9_ExpandAndMoveMaskTo.method);
    }
  }
  return;
}


// RVA 0x20895d0


void MoreMountains_Tools_MMSpriteMask__OnEnable
               (MoreMountains_Tools_MMSpriteMask_o *__this,MethodInfo *method)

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
  
  if (cRam0000000184be70d2 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMSpriteMaskEvent>__
                 );
    cRam0000000184be70d2 = '\x01';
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


// RVA 0x2089590


void MoreMountains_Tools_MMSpriteMask__OnDisable
               (MoreMountains_Tools_MMSpriteMask_o *__this,MethodInfo *method)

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
  MoreMountains_Tools_MMSpriteMask_o *pMVar5;
  Il2CppObject *item;
  
  if (cRam0000000184be70d3 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMSpriteMaskEvent>__
                 );
    cRam0000000184be70d3 = '\x01';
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
      pMVar5 = (MoreMountains_Tools_MMSpriteMask_o *)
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


// RVA 0x2089940


void MoreMountains_Tools_MMSpriteMask___ctor
               (MoreMountains_Tools_MMSpriteMask_o *__this,MethodInfo *method)

{
  this->ScaleMultiplier = 100.0;
  this->AutomaticallySetupSpriteRenderers = true;
  this->AutomaticallySetupParticleSystems = true;
  this->AutomaticallySetupTilemaps = true;
  this->CatchEvents = true;
  this->Timescale = 1;
  this->MaskInteraction = 1;
  return;
}


