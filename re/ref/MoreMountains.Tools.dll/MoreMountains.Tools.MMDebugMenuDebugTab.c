// RVA 0x2026c90


void MoreMountains_Tools_MMDebugMenuDebugTab__Awake
               (MoreMountains_Tools_MMDebugMenuDebugTab_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  UnityEngine_UI_Text_o *pUVar3;
  UnityEngine_UI_InputField_o *pUVar4;
  UnityEngine_UI_InputField_EndEditEvent_o *pUVar5;
  UnityEngine_Events_InvokableCallList_o *pUVar6;
  System_Collections_Generic_List_object__o *__this_00;
  System_Object_array *pSVar7;
  code *pcVar8;
  longlong lVar9;
  UnityEngine_Events_InvokableCall_T1__o *__this_01;
  longlong lVar10;
  MoreMountains_Tools_MMDebug_MMDebugLogEvent_Delegate_o *callback;
  UnityEngine_GameObject_o *__this_02;
  UnityEngine_RectTransform_o *pUVar11;
  UnityEngine_Events_UnityAction_T1__o *action;
  undefined8 unaff_RDI;
  
  callback = (MoreMountains_Tools_MMDebug_MMDebugLogEvent_Delegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMDebug_MMDebugLogEvent_Delegate_TypeInfo);
  if (__this != (MoreMountains_Tools_MMDebugMenuDebugTab_o *)0x0) {
    System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
    MoreMountains_Tools_MMDebug_MMDebugLogEvent__add_OnEvent(callback);
    pUVar3 = this->DebugText;
    if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                (pUVar3,_Str_,(pUVar3->klass->vtable)._75_set_text.method);
      __this_02 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this);
      if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
        pUVar11 = (UnityEngine_RectTransform_o *)
                  UnityEngine_GameObject__GetComponent<object>
                            (__this_02,_Method_UnityEngine_GameObject_GetComponent<RectTransform>__)
        ;
        this->_rectTransform = pUVar11;
        func_0x00018044ee10(&this->_rectTransform,pUVar11);
        pUVar4 = this->CommandPrompt;
        if (pUVar4 != (UnityEngine_UI_InputField_o *)0x0) {
          pUVar5 = (pUVar4->fields).m_OnDidEndEdit;
          action = (UnityEngine_Events_UnityAction_T1__o *)
                   func_0x00018044fd60(UnityEngine_Events_UnityAction<string>_TypeInfo);
          System_Action<object>___ctor();
          if (pUVar5 != (UnityEngine_UI_InputField_EndEditEvent_o *)0x0) {
            lVar10 = *(longlong *)
                      (*(longlong *)
                        (*(longlong *)
                          (_Method_UnityEngine_Events_UnityEvent<string>_AddListener__ + 0x20) +
                        0xc0) + 0x10);
            lVar9 = *(longlong *)(lVar10 + 0x20);
            if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
              lVar9 = FUN_18044d630(lVar9);
            }
            lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x28);
            if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
              lVar9 = FUN_18044d630(lVar9);
            }
            __this_01 = (UnityEngine_Events_InvokableCall_T1__o *)func_0x00018044fd60(lVar9);
            lVar10 = *(longlong *)(lVar10 + 0x20);
            if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
              lVar10 = FUN_18044d630(lVar10);
            }
            UnityEngine_Events_InvokableCall<bool>___ctor
                      (__this_01,action,*(MethodInfo_D73150 **)(*(longlong *)(lVar10 + 0xc0) + 0x38)
                      );
            if (pUVar5 == (UnityEngine_UI_InputField_EndEditEvent_o *)0x0) {
              /*NullRef*/ THROW();
              return;
            }
            pUVar6 = (pUVar5->fields).super.super.m_Calls;
            if (pUVar6 != (UnityEngine_Events_InvokableCallList_o *)0x0) {
              if (cRam0000000184bf3aad == '\0') {
                il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_Add__,
                              __this_01,0);
                cRam0000000184bf3aad = '\x01';
              }
              lVar10 = _Method_System_Collections_Generic_List<BaseInvokableCall>_Add__;
              __this_00 = (System_Collections_Generic_List_object__o *)
                          (pUVar6->fields).m_RuntimeCalls;
              if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
                piVar1 = &(__this_00->fields)._version;
                *piVar1 = *piVar1 + 1;
                pSVar7 = (__this_00->fields)._items;
                if (pSVar7 != (System_Object_array *)0x0) {
                  uVar2 = (__this_00->fields)._size;
                  lVar9 = (longlong)(int)uVar2;
                  if ((uint)pSVar7->max_length <= uVar2) {
                    System_Collections_Generic_List<object>__AddWithResize
                              (__this_00,(Il2CppObject *)__this_01,
                               *(MethodInfo_E9F6C0 **)
                                (*(longlong *)(*(longlong *)(lVar10 + 0x20) + 0xc0) + 0x70));
                    (pUVar6->fields).m_NeedsUpdate = true;
                    return;
                  }
                  (__this_00->fields)._size = uVar2 + 1;
                  if (uVar2 < (uint)pSVar7->max_length) {
                    pSVar7->m_Items[lVar9] = (Il2CppObject *)__this_01;
                    func_0x00018044ee10(pSVar7->m_Items + lVar9,__this_01,lVar9,lVar10,unaff_RDI);
                    (pUVar6->fields).m_NeedsUpdate = true;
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
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20270b0


void MoreMountains_Tools_MMDebugMenuDebugTab__Update
               (MoreMountains_Tools_MMDebugMenuDebugTab_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  UnityEngine_RectTransform_o *__this_00;
  longlong lVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Vector2_o UVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined *puStack_30;
  
  puStack_30 = &UNK_1820270c0;
  bVar5 = UnityEngine_TouchScreenKeyboard__get_visible();
  this->TouchScreenVisible = bVar5;
  __this_00 = this->_rectTransform;
  if (__this_00 == (UnityEngine_RectTransform_o *)0x0) {
    puStack_30 = &UNK_18202710e;
    /*NullRef*/ THROW();
    return;
  }
  if (bVar5) {
    puStack_30 = &UNK_1820270e4;
    UVar6 = UnityEngine_RectTransform__get_offsetMin(__this_00);
    fVar8 = UVar6.fields.x;
    uVar7 = 0x44228000;
  }
  else {
    puStack_30 = &UNK_1820270da;
    UVar6 = UnityEngine_RectTransform__get_offsetMin(__this_00);
    fVar8 = UVar6.fields.x;
    uVar7 = 0;
  }
  uStack_60 = CONCAT44(uVar7,fVar8);
  if (DAT_184bf37cf == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<RectTransform>__,
                  uStack_60,0);
    DAT_184bf37cf = '\x01';
  }
  if (__this_00 == (UnityEngine_RectTransform_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  lVar3 = (__this_00->fields).super.super.super.m_CachedPtr;
  if (lVar3 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)__this_00);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  if (_DAT_184bf3808 == (code *)0x0) {
    _DAT_184bf3808 = (code *)FUN_18044fe30(&UNK_183ad35d0);
  }
  (*_DAT_184bf3808)(lVar3);
  uStack_68 = 0;
  lVar3 = (__this_00->fields).super.super.super.m_CachedPtr;
  if (lVar3 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)__this_00);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  if (_DAT_184bf3818 == (code *)0x0) {
    _DAT_184bf3818 = (code *)FUN_18044fe30(&UNK_183ad3690);
  }
  (*_DAT_184bf3818)(lVar3);
  lVar3 = (__this_00->fields).super.super.super.m_CachedPtr;
  if (lVar3 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)__this_00);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  fVar9 = uStack_60._4_4_;
  if (_DAT_184bf3828 == (code *)0x0) {
    _DAT_184bf3828 = (code *)FUN_18044fe30(&UNK_183ad3750);
  }
  (*_DAT_184bf3828)(lVar3);
  fVar8 = fVar8 - (0.0 - (float)uStack_68 * 0.0);
  fVar9 = fVar9 - (0.0 - uStack_68._4_4_ * 0.0);
  lVar3 = (__this_00->fields).super.super.super.m_CachedPtr;
  if (lVar3 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)__this_00);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  if (_DAT_184bf3818 == (code *)0x0) {
    _DAT_184bf3818 = (code *)FUN_18044fe30(&UNK_183ad3690);
  }
  (*_DAT_184bf3818)(lVar3);
  uStack_68 = CONCAT44(0.0 - fVar9,0.0 - fVar8);
  lVar3 = (__this_00->fields).super.super.super.m_CachedPtr;
  if (lVar3 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)__this_00);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  if (_DAT_184bf3820 == (code *)0x0) {
    _DAT_184bf3820 = (code *)FUN_18044fe30(&UNK_183ad36f0);
  }
  (*_DAT_184bf3820)(lVar3);
  lVar3 = (__this_00->fields).super.super.super.m_CachedPtr;
  if (lVar3 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)__this_00);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  if (_DAT_184bf3808 == (code *)0x0) {
    _DAT_184bf3808 = (code *)FUN_18044fe30(&UNK_183ad35d0);
  }
  (*_DAT_184bf3808)(lVar3);
  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x;
  fVar2 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y;
  lVar3 = (__this_00->fields).super.super.super.m_CachedPtr;
  if (lVar3 != 0) {
    if (_DAT_184bf3828 == (code *)0x0) {
      _DAT_184bf3828 = (code *)FUN_18044fe30(&UNK_183ad3750);
    }
    (*_DAT_184bf3828)(lVar3);
    uStack_68 = CONCAT44((fVar2 - 0.0) * fVar9 + 0.0,(fVar1 - 0.0) * fVar8 + 0.0);
    if (DAT_184bf37d0 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<RectTransform>__
                   );
      DAT_184bf37d0 = '\x01';
    }
    lVar3 = (__this_00->fields).super.super.super.m_CachedPtr;
    if (lVar3 != 0) {
      if (_DAT_184bf3810 == (code *)0x0) {
        _DAT_184bf3810 = (code *)FUN_18044fe30(&UNK_183ad3630);
      }
      (*_DAT_184bf3810)(lVar3,&uStack_68);
      return;
    }
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)__this_00);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
            ((Il2CppObject *)__this_00);
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}


// RVA 0x2026df0


void MoreMountains_Tools_MMDebugMenuDebugTab__LateUpdate
               (MoreMountains_Tools_MMDebugMenuDebugTab_o *__this,MethodInfo *method)

{
  bool bVar1;
  System_Collections_IEnumerator_o *routine;
  
  bVar1 = this->TouchScreenVisible;
  if (this->_touchScreenVisibleLastFrame != bVar1) {
    routine = (System_Collections_IEnumerator_o *)
              (*(__this->klass->vtable)._9_ScrollToLogBottomCo.methodPtr)
                        (__this,(__this->klass->vtable)._9_ScrollToLogBottomCo.method);
    UnityEngine_MonoBehaviour__StartCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this,routine);
    this->_touchScreenVisibleLastFrame = this->TouchScreenVisible;
    return;
  }
  this->_touchScreenVisibleLastFrame = bVar1;
  return;
}


// RVA 0x2026eb0


void MoreMountains_Tools_MMDebugMenuDebugTab__OnEnable
               (MoreMountains_Tools_MMDebugMenuDebugTab_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar5;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar6;
  
  lVar4 = (*(__this->klass->vtable)._9_ScrollToLogBottomCo.methodPtr)
                    (__this,(__this->klass->vtable)._9_ScrollToLogBottomCo.method);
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
  if (__this != (MoreMountains_Tools_MMDebugMenuDebugTab_o *)0x0) {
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


// RVA 0x2026ee0


void MoreMountains_Tools_MMDebugMenuDebugTab__OnMMDebugLogEvent
               (MoreMountains_Tools_MMDebugMenuDebugTab_o *__this,
               MoreMountains_Tools_MMDebug_DebugLogItem_o *item,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *__this_00;
  System_Collections_IEnumerator_o *routine;
  
  pUVar1 = this->DebugText;
  MoreMountains_Tools_MMDebug__get_LogHistoryText();
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1);
    __this_00 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
      bVar3 = UnityEngine_GameObject__get_activeInHierarchy(__this_00);
      if (bVar3) {
        routine = (System_Collections_IEnumerator_o *)
                  (*(__this->klass->vtable)._9_ScrollToLogBottomCo.methodPtr)
                            (__this,(__this->klass->vtable)._9_ScrollToLogBottomCo.method);
        UnityEngine_MonoBehaviour__StartCoroutine
                  ((UnityEngine_MonoBehaviour_o *)__this,routine);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2026fa0


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMDebugMenuDebugTab__ScrollToLogBottomCo
          (MoreMountains_Tools_MMDebugMenuDebugTab_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMDebugMenuDebugTab_<ScrollToLogBottomCo>d__14_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x2026e40


void MoreMountains_Tools_MMDebugMenuDebugTab__OnDestroy
               (MoreMountains_Tools_MMDebugMenuDebugTab_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *value;
  System_Delegate_o *pSVar2;
  MoreMountains_Tools_MMDebug_MMDebugLogEvent_Delegate_o *pMVar3;
  System_Delegate_o *pSVar4;
  MoreMountains_Tools_MMDebug_MMDebugLogEvent_Delegate_o *source;
  bool bVar5;
  
  value = (System_Delegate_o *)
          func_0x00018044fd60(MoreMountains_Tools_MMDebug_MMDebugLogEvent_Delegate_TypeInfo);
  if (__this == (MoreMountains_Tools_MMDebugMenuDebugTab_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
  source = MoreMountains_Tools_MMDebug_MMDebugLogEvent_TypeInfo->static_fields->OnEvent;
  do {
    pSVar2 = System_Delegate__Remove((System_Delegate_o *)source,value);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((MoreMountains_Tools_MMDebug_MMDebugLogEvent_Delegate_c *)pSVar2->klass ==
          MoreMountains_Tools_MMDebug_MMDebugLogEvent_Delegate_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2,MoreMountains_Tools_MMDebug_MMDebugLogEvent_Delegate_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pMVar3 = (MoreMountains_Tools_MMDebug_MMDebugLogEvent_Delegate_o *)
             FUN_180448e20(MoreMountains_Tools_MMDebug_MMDebugLogEvent_TypeInfo->static_fields);
    bVar5 = pMVar3 == source;
    source = pMVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}


// RVA 0x2027110


void MoreMountains_Tools_MMDebugMenuDebugTab___ctor
               (MoreMountains_Tools_MMDebugMenuDebugTab_o *__this,MethodInfo *method)

{
  this->_mobileMenuOffset = -1000.0;
  return;
}


// RVA 0x2027010


void MoreMountains_Tools_MMDebugMenuDebugTab__<Awake>b__9_0
               (MoreMountains_Tools_MMDebugMenuDebugTab_o *__this,System_String_o *val,
               MethodInfo *method)

{
  UnityEngine_UI_InputField_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  __this_00 = this->CommandPrompt;
  if (__this_00 != (UnityEngine_UI_InputField_o *)0x0) {
    UnityEngine_UI_InputField__set_text(__this_00,_Str_);
    bVar2 = System_String__op_Inequality(val,_Str_);
    if (bVar2) {
      MoreMountains_Tools_MMDebug__DebugLogCommand(val);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


