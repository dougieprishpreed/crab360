// RVA 0x82bca0


void World_UI_GenericTooltip__Awake(World_UI_GenericTooltip_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar3;
  UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *__this_00;
  UnityEngine_Localization_Events_UnityEventString_o *pUVar4;
  MethodInfo *pMVar5;
  UnityEngine_Events_InvokableCallList_o *pUVar6;
  System_Collections_Generic_List_object__o *__this_01;
  System_Object_array *pSVar7;
  code *pcVar8;
  longlong lVar9;
  UnityEngine_RectTransform_o *pUVar10;
  UnityEngine_Events_UnityAction_T0__o *call;
  UnityEngine_Events_UnityAction_T1__o *action;
  Il2CppClass *pIVar11;
  UnityEngine_Events_InvokableCall_T1__o *__this_02;
  undefined8 unaff_RDI;
  longlong lVar12;
  
  pUVar10 = (UnityEngine_RectTransform_o *)
            UnityEngine_Component__GetComponent<object>
                      ((UnityEngine_Component_o *)__this,
                       _Method_UnityEngine_Component_GetComponent<RectTransform>__);
  this->_ownRectTransform = pUVar10;
  func_0x00018044ee10(&this->_ownRectTransform,pUVar10);
  pUVar3 = this->_titleLocHandler;
  if (pUVar3 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
    __this_00 = (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)
                (pUVar3->fields).m_UpdateString;
    call = (UnityEngine_Events_UnityAction_T0__o *)
           func_0x00018044fd60(UnityEngine_Events_UnityAction<string>_TypeInfo);
    System_Action<object>___ctor();
    if (__this_00 != (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)0x0) {
      UnityEngine_Events_UnityEvent<bool>__AddListener
                (__this_00,call,_Method_UnityEngine_Events_UnityEvent<string>_AddListener__);
      pUVar3 = this->_descriptionLocHandler;
      if (pUVar3 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
        pUVar4 = (pUVar3->fields).m_UpdateString;
        action = (UnityEngine_Events_UnityAction_T1__o *)
                 func_0x00018044fd60(UnityEngine_Events_UnityAction<string>_TypeInfo);
        System_Action<object>___ctor();
        if (pUVar4 != (UnityEngine_Localization_Events_UnityEventString_o *)0x0) {
          pMVar5 = _Method_UnityEngine_Events_UnityEvent<string>_AddListener__->klass->rgctx_data->
                   _2_UnityEngine_Events_UnityEvent_T0__GetDelegate;
          pIVar11 = pMVar5->klass;
          if (((pIVar11->_2).field_0x6d & 1) == 0) {
            pIVar11 = (Il2CppClass *)FUN_18044d630(pIVar11);
          }
          pIVar11 = pIVar11->rgctx_data[5].klass;
          if (((pIVar11->_2).field_0x6d & 1) == 0) {
            pIVar11 = (Il2CppClass *)FUN_18044d630(pIVar11);
          }
          __this_02 = (UnityEngine_Events_InvokableCall_T1__o *)func_0x00018044fd60(pIVar11);
          pIVar11 = pMVar5->klass;
          if (((pIVar11->_2).field_0x6d & 1) == 0) {
            pIVar11 = (Il2CppClass *)FUN_18044d630(pIVar11);
          }
          UnityEngine_Events_InvokableCall<bool>___ctor
                    (__this_02,action,(MethodInfo_D73150 *)pIVar11->rgctx_data[7].method);
          if (pUVar4 == (UnityEngine_Localization_Events_UnityEventString_o *)0x0) {
            /*NullRef*/ THROW();
            return;
          }
          pUVar6 = (pUVar4->fields).super.super.m_Calls;
          if (pUVar6 != (UnityEngine_Events_InvokableCallList_o *)0x0) {
            if (cRam0000000184bf3aad == '\0') {
              il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_Add__,
                            __this_02,0);
              cRam0000000184bf3aad = '\x01';
            }
            lVar9 = _Method_System_Collections_Generic_List<BaseInvokableCall>_Add__;
            __this_01 = (System_Collections_Generic_List_object__o *)(pUVar6->fields).m_RuntimeCalls
            ;
            if (__this_01 != (System_Collections_Generic_List_object__o *)0x0) {
              piVar1 = &(__this_01->fields)._version;
              *piVar1 = *piVar1 + 1;
              pSVar7 = (__this_01->fields)._items;
              if (pSVar7 != (System_Object_array *)0x0) {
                uVar2 = (__this_01->fields)._size;
                lVar12 = (longlong)(int)uVar2;
                if ((uint)pSVar7->max_length <= uVar2) {
                  System_Collections_Generic_List<object>__AddWithResize
                            (__this_01,(Il2CppObject *)__this_02,
                             *(MethodInfo_E9F6C0 **)
                              (*(longlong *)(*(longlong *)(lVar9 + 0x20) + 0xc0) + 0x70));
                  (pUVar6->fields).m_NeedsUpdate = true;
                  return;
                }
                (__this_01->fields)._size = uVar2 + 1;
                if (uVar2 < (uint)pSVar7->max_length) {
                  pSVar7->m_Items[lVar12] = (Il2CppObject *)__this_02;
                  func_0x00018044ee10(pSVar7->m_Items + lVar12,__this_02,lVar12,lVar9,unaff_RDI);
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82c2f0


void World_UI_GenericTooltip__OnDestroy(World_UI_GenericTooltip_o *__this,MethodInfo *method)

{
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar1;
  UnityEngine_Localization_Events_UnityEventString_o *pUVar2;
  TriggerWhenReadyEvent_GenericTooltip__o *pTVar3;
  code *pcVar4;
  UnityEngine_Events_UnityAction_T0__T1__o *pUVar5;
  
  pUVar1 = this->_titleLocHandler;
  if (pUVar1 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
    pUVar2 = (pUVar1->fields).m_UpdateString;
    pUVar5 = (UnityEngine_Events_UnityAction_T0__T1__o *)
             func_0x00018044fd60(UnityEngine_Events_UnityAction<string>_TypeInfo);
    System_Action<object>___ctor();
    if (pUVar2 != (UnityEngine_Localization_Events_UnityEventString_o *)0x0) {
      UnityEngine_Events_UnityEvent<bool>__RemoveListener
                ((UnityEngine_Events_UnityEvent_T0__T1__o *)pUVar2,pUVar5,
                 _Method_UnityEngine_Events_UnityEvent<string>_RemoveListener__);
      pUVar1 = this->_descriptionLocHandler;
      if (pUVar1 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
        pUVar2 = (pUVar1->fields).m_UpdateString;
        pUVar5 = (UnityEngine_Events_UnityAction_T0__T1__o *)
                 func_0x00018044fd60(UnityEngine_Events_UnityAction<string>_TypeInfo);
        System_Action<object>___ctor();
        if (pUVar2 != (UnityEngine_Localization_Events_UnityEventString_o *)0x0) {
          UnityEngine_Events_UnityEvent<bool>__RemoveListener
                    ((UnityEngine_Events_UnityEvent_T0__T1__o *)pUVar2,pUVar5,
                     _Method_UnityEngine_Events_UnityEvent<string>_RemoveListener__);
          pTVar3 = this->TriggerWhenFinalisedPositioning;
          if (pTVar3 != (TriggerWhenReadyEvent_GenericTooltip__o *)0x0) {
                                                    (*(pTVar3->klass->vtable)._5_FullCleanse.methodPtr)
                      (pTVar3,(pTVar3->klass->vtable)._5_FullCleanse.method);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82c4e0


void World_UI_GenericTooltip__OnEnable(World_UI_GenericTooltip_o *__this,MethodInfo *method)

{
  TriggerWhenReadyEvent_GenericTooltip__o *pTVar1;
  code *pcVar2;
  
  this->_isSizeDirty = true;
  pTVar1 = this->TriggerWhenFinalisedPositioning;
  if (pTVar1 != (TriggerWhenReadyEvent_GenericTooltip__o *)0x0) {
    (pTVar1->fields).super._IsReady_k__BackingField = false;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82c410


void World_UI_GenericTooltip__OnDisable(World_UI_GenericTooltip_o *__this,MethodInfo *method)

{
  UnityEngine_Canvas_o *pUVar1;
  TriggerWhenReadyEvent_GenericTooltip__o *pTVar2;
  code *pcVar3;
  bool bVar4;
  
  if (this->_resizingCoroutine != (UnityEngine_Coroutine_o *)0x0) {
    UnityEngine_MonoBehaviour__StopCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this,this->_resizingCoroutine);
    this->_resizingCoroutine = (UnityEngine_Coroutine_o *)0x0;
    func_0x00018044ee10(&this->_resizingCoroutine);
  }
  pUVar1 = this->super._canvas;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pUVar1 = this->super._canvas;
    if (pUVar1 == (UnityEngine_Canvas_o *)0x0) goto code_r0x00018082c4d2;
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,false);
  }
  pTVar2 = this->TriggerWhenFinalisedPositioning;
  if (pTVar2 != (TriggerWhenReadyEvent_GenericTooltip__o *)0x0) {
                                            (*(pTVar2->klass->vtable)._5_FullCleanse.methodPtr)
              (pTVar2,(pTVar2->klass->vtable)._5_FullCleanse.method);
    return;
  }
code_r0x00018082c4d2:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82c970


void World_UI_GenericTooltip__Update(World_UI_GenericTooltip_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Coroutine_o *pUVar1;
  MethodInfo *in_R8;
  
  if (((this->_isSizeDirty != false) && (this->_dynamicallyResizable != false)
      ) && (this->_resizingCoroutine == (UnityEngine_Coroutine_o *)0x0)) {
    routine = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(World_UI_GenericTooltip_<DoRefreshSize>d__30_TypeInfo);
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
               (System_Type_o *)0x0,in_R8);
    *(undefined4 *)&routine[1].klass = 0;
    routine[2].klass = (System_Collections_IEnumerator_c *)__this;
    func_0x00018044ee10(routine + 2,__this);
    pUVar1 = UnityEngine_MonoBehaviour__StartCoroutine
                       ((UnityEngine_MonoBehaviour_o *)__this,routine);
    this->_resizingCoroutine = pUVar1;
    func_0x00018044ee10(&this->_resizingCoroutine,pUVar1);
  }
  return;
}


// RVA 0x82c5d0


void World_UI_GenericTooltip__ShowWithExistingText
               (World_UI_GenericTooltip_o *__this,MethodInfo *method)

{
  TriggerWhenReadyEvent_GenericTooltip__o *__this_00;
  UnityEngine_Canvas_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *__this_01;
  MethodInfo *unaff_RBX;
  int32_t in_type;
  Il2CppObject *in_R9;
  
  __this_01 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
    in_type = 0;
    UnityEngine_GameObject__SetActive(__this_01,true);
    __this_00 = this->TriggerWhenFinalisedPositioning;
    this->_isSizeDirty = true;
    if (__this_00 != (TriggerWhenReadyEvent_GenericTooltip__o *)0x0) {
      ATriggerWhenReadyEvent__ResetIsReady
                ((AkMultiPosEvent_o *)__this_00,(Il2CppObject *)0x0,in_type,in_R9,unaff_RBX);
      pUVar1 = this->super._canvas;
      if (this->_dynamicallyResizable == false) {
        bVar4 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
        if (bVar4) {
          pUVar1 = this->super._canvas;
          if (pUVar1 == (UnityEngine_Canvas_o *)0x0) goto LAB_18082c16e;
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)pUVar1,true);
        }
        return;
      }
      if (pUVar1 != (UnityEngine_Canvas_o *)0x0) {
        if (DAT_184bf303b == '\0') {
          il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                        ,0,0);
          DAT_184bf303b = '\x01';
        }
        if (pUVar1 != (UnityEngine_Canvas_o *)0x0) {
          lVar2 = ((UnityEngine_Object_Fields *)&pUVar1->fields)->m_CachedPtr;
          if (lVar2 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)pUVar1);
          }
          if (_DAT_184bf3048 == (code *)0x0) {
            _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
          }
                                                  (*_DAT_184bf3048)(lVar2,0);
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
LAB_18082c16e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82c690


void World_UI_GenericTooltip__Show
               (World_UI_GenericTooltip_o *__this,
               UnityEngine_Localization_LocalizedString_o *titleLocKey,
               UnityEngine_Localization_LocalizedString_o *descriptionLocKey,MethodInfo *method)

{
  TriggerWhenReadyEvent_GenericTooltip__o *__this_00;
  UnityEngine_Canvas_o *pUVar1;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar2;
  TMPro_TextMeshProUGUI_o *pTVar3;
  longlong lVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_GameObject_o *__this_01;
  MethodInfo *unaff_RBX;
  int32_t in_type;
  
  pUVar2 = this->_titleLocHandler;
  if (pUVar2 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
  goto code_r0x00018082c79b;
  pTVar3 = this->_titleText;
  UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
            (pUVar2,titleLocKey);
  if (titleLocKey == (UnityEngine_Localization_LocalizedString_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,true);
code_r0x00018082c6f3:
    if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x00018082c79b;
    TMPro_TMP_Text__SetText
              ((TMPro_TMP_Text_o *)pTVar3,
               (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8),false,method);
  }
  else {
    bVar6 = UnityEngine_Localization_LocalizedReference__get_IsEmpty
                      ((UnityEngine_Localization_LocalizedReference_o *)titleLocKey);
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,true);
    if (bVar6) goto code_r0x00018082c6f3;
  }
  pUVar2 = this->_descriptionLocHandler;
  if (pUVar2 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
  goto code_r0x00018082c79b;
  pTVar3 = this->_descriptionText;
  UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
            (pUVar2,descriptionLocKey);
  if (descriptionLocKey == (UnityEngine_Localization_LocalizedString_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,true);
code_r0x00018082c766:
    if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) {
code_r0x00018082c79b:
      /*NullRef*/ THROW();
      return;
    }
    TMPro_TMP_Text__SetText
              ((TMPro_TMP_Text_o *)pTVar3,
               (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8),false,method);
  }
  else {
    bVar6 = UnityEngine_Localization_LocalizedReference__get_IsEmpty
                      ((UnityEngine_Localization_LocalizedReference_o *)descriptionLocKey);
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,true);
    if (bVar6) goto code_r0x00018082c766;
  }
  __this_01 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
    in_type = 0;
    UnityEngine_GameObject__SetActive(__this_01,true);
    __this_00 = this->TriggerWhenFinalisedPositioning;
    this->_isSizeDirty = true;
    if (__this_00 != (TriggerWhenReadyEvent_GenericTooltip__o *)0x0) {
      ATriggerWhenReadyEvent__ResetIsReady
                ((AkMultiPosEvent_o *)__this_00,(Il2CppObject *)0x0,in_type,(Il2CppObject *)method,
                 unaff_RBX);
      pUVar1 = this->super._canvas;
      if (this->_dynamicallyResizable == false) {
        bVar6 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
        if (bVar6) {
          pUVar1 = this->super._canvas;
          if (pUVar1 == (UnityEngine_Canvas_o *)0x0) goto LAB_18082c16e;
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)pUVar1,true);
        }
        return;
      }
      if (pUVar1 != (UnityEngine_Canvas_o *)0x0) {
        if (DAT_184bf303b == '\0') {
          il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                        ,0,0);
          DAT_184bf303b = '\x01';
        }
        if (pUVar1 != (UnityEngine_Canvas_o *)0x0) {
          lVar4 = ((UnityEngine_Object_Fields *)&pUVar1->fields)->m_CachedPtr;
          if (lVar4 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)pUVar1);
          }
          if (_DAT_184bf3048 == (code *)0x0) {
            _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
          }
                                                  (*_DAT_184bf3048)(lVar4,0);
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
LAB_18082c16e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82c890


void World_UI_GenericTooltip__Show
               (World_UI_GenericTooltip_o *__this,
               UnityEngine_Localization_LocalizedString_o *titleLocKey,
               System_String_o *descriptionRawText,MethodInfo *method)

{
  TriggerWhenReadyEvent_GenericTooltip__o *__this_00;
  UnityEngine_Canvas_o *pUVar1;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar2;
  TMPro_TextMeshProUGUI_o *pTVar3;
  longlong lVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_GameObject_o *__this_01;
  MethodInfo *unaff_RBX;
  int32_t in_type;
  
  pUVar2 = this->_titleLocHandler;
  if (pUVar2 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
  goto code_r0x00018082c962;
  pTVar3 = this->_titleText;
  UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
            (pUVar2,titleLocKey);
  if (titleLocKey == (UnityEngine_Localization_LocalizedString_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,true);
code_r0x00018082c8f3:
    if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x00018082c962;
    TMPro_TMP_Text__SetText
              ((TMPro_TMP_Text_o *)pTVar3,
               (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8),false,method);
  }
  else {
    bVar6 = UnityEngine_Localization_LocalizedReference__get_IsEmpty
                      ((UnityEngine_Localization_LocalizedReference_o *)titleLocKey);
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,true);
    if (bVar6) goto code_r0x00018082c8f3;
  }
  pUVar2 = this->_descriptionLocHandler;
  if (pUVar2 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
    pTVar3 = this->_descriptionText;
    UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
              (pUVar2,(UnityEngine_Localization_LocalizedString_o *)0x0);
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,false);
    if (pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) {
      TMPro_TMP_Text__SetText((TMPro_TMP_Text_o *)pTVar3,descriptionRawText,false,method);
      __this_01 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this);
      if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
        in_type = 0;
        UnityEngine_GameObject__SetActive(__this_01,true);
        __this_00 = this->TriggerWhenFinalisedPositioning;
        this->_isSizeDirty = true;
        if (__this_00 != (TriggerWhenReadyEvent_GenericTooltip__o *)0x0) {
          ATriggerWhenReadyEvent__ResetIsReady
                    ((AkMultiPosEvent_o *)__this_00,(Il2CppObject *)0x0,in_type,
                     (Il2CppObject *)method,unaff_RBX);
          pUVar1 = this->super._canvas;
          if (this->_dynamicallyResizable == false) {
            bVar6 = UnityEngine_Object__op_Inequality
                              ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
            if (bVar6) {
              pUVar1 = this->super._canvas;
              if (pUVar1 == (UnityEngine_Canvas_o *)0x0) goto LAB_18082c16e;
              UnityEngine_Behaviour__set_enabled
                        ((UnityEngine_Behaviour_o *)pUVar1,true);
            }
            return;
          }
          if (pUVar1 != (UnityEngine_Canvas_o *)0x0) {
            if (DAT_184bf303b == '\0') {
              il2cpp_init_metadata(&
                            Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                            ,0,0);
              DAT_184bf303b = '\x01';
            }
            if (pUVar1 != (UnityEngine_Canvas_o *)0x0) {
              lVar4 = ((UnityEngine_Object_Fields *)&pUVar1->fields)->m_CachedPtr;
              if (lVar4 == 0) {
                UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                          ((Il2CppObject *)pUVar1);
              }
              if (_DAT_184bf3048 == (code *)0x0) {
                _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
              }
                                                      (*_DAT_184bf3048)(lVar4,0);
              return;
            }
            /*NullRef*/ THROW();
            return;
          }
        }
      }
LAB_18082c16e:
      /*NullRef*/ THROW();
      return;
    }
  }
code_r0x00018082c962:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82c7b0


void World_UI_GenericTooltip__Show
               (World_UI_GenericTooltip_o *__this,System_String_o *titleRawText,
               UnityEngine_Localization_LocalizedString_o *descriptionLocKey,MethodInfo *method)

{
  TriggerWhenReadyEvent_GenericTooltip__o *__this_00;
  UnityEngine_Canvas_o *pUVar1;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar2;
  TMPro_TextMeshProUGUI_o *pTVar3;
  longlong lVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_GameObject_o *__this_01;
  MethodInfo *unaff_RBX;
  int32_t in_type;
  
  pUVar2 = this->_titleLocHandler;
  if (pUVar2 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
  goto code_r0x00018082c889;
  pTVar3 = this->_titleText;
  UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
            (pUVar2,(UnityEngine_Localization_LocalizedString_o *)0x0);
  UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,false);
  if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x00018082c889;
  TMPro_TMP_Text__SetText((TMPro_TMP_Text_o *)pTVar3,titleRawText,false,method);
  pUVar2 = this->_descriptionLocHandler;
  if (pUVar2 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
  goto code_r0x00018082c889;
  pTVar3 = this->_descriptionText;
  UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
            (pUVar2,descriptionLocKey);
  if (descriptionLocKey == (UnityEngine_Localization_LocalizedString_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,true);
code_r0x00018082c854:
    if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) {
code_r0x00018082c889:
      /*NullRef*/ THROW();
      return;
    }
    TMPro_TMP_Text__SetText
              ((TMPro_TMP_Text_o *)pTVar3,
               (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8),false,method);
  }
  else {
    bVar6 = UnityEngine_Localization_LocalizedReference__get_IsEmpty
                      ((UnityEngine_Localization_LocalizedReference_o *)descriptionLocKey);
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,true);
    if (bVar6) goto code_r0x00018082c854;
  }
  __this_01 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
    in_type = 0;
    UnityEngine_GameObject__SetActive(__this_01,true);
    __this_00 = this->TriggerWhenFinalisedPositioning;
    this->_isSizeDirty = true;
    if (__this_00 != (TriggerWhenReadyEvent_GenericTooltip__o *)0x0) {
      ATriggerWhenReadyEvent__ResetIsReady
                ((AkMultiPosEvent_o *)__this_00,(Il2CppObject *)0x0,in_type,(Il2CppObject *)method,
                 unaff_RBX);
      pUVar1 = this->super._canvas;
      if (this->_dynamicallyResizable == false) {
        bVar6 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
        if (bVar6) {
          pUVar1 = this->super._canvas;
          if (pUVar1 == (UnityEngine_Canvas_o *)0x0) goto LAB_18082c16e;
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)pUVar1,true);
        }
        return;
      }
      if (pUVar1 != (UnityEngine_Canvas_o *)0x0) {
        if (DAT_184bf303b == '\0') {
          il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                        ,0,0);
          DAT_184bf303b = '\x01';
        }
        if (pUVar1 != (UnityEngine_Canvas_o *)0x0) {
          lVar4 = ((UnityEngine_Object_Fields *)&pUVar1->fields)->m_CachedPtr;
          if (lVar4 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)pUVar1);
          }
          if (_DAT_184bf3048 == (code *)0x0) {
            _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
          }
                                                  (*_DAT_184bf3048)(lVar4,0);
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
LAB_18082c16e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82c5e0


void World_UI_GenericTooltip__Show
               (World_UI_GenericTooltip_o *__this,System_String_o *titleRawText,
               System_String_o *descriptionRawText,MethodInfo *method)

{
  TriggerWhenReadyEvent_GenericTooltip__o *__this_00;
  UnityEngine_Canvas_o *pUVar1;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar2;
  TMPro_TextMeshProUGUI_o *pTVar3;
  longlong lVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_GameObject_o *__this_01;
  MethodInfo *unaff_RBX;
  int32_t in_type;
  
  pUVar2 = this->_titleLocHandler;
  if (pUVar2 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
    pTVar3 = this->_titleText;
    UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
              (pUVar2,(UnityEngine_Localization_LocalizedString_o *)0x0);
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,false);
    if (pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) {
      TMPro_TMP_Text__SetText((TMPro_TMP_Text_o *)pTVar3,titleRawText,false,method);
      pUVar2 = this->_descriptionLocHandler;
      if (pUVar2 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
        pTVar3 = this->_descriptionText;
        UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                  (pUVar2,(UnityEngine_Localization_LocalizedString_o *)0x0);
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pUVar2,false);
        if (pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) {
          TMPro_TMP_Text__SetText((TMPro_TMP_Text_o *)pTVar3,descriptionRawText,false,method);
          __this_01 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)__this);
          if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
            in_type = 0;
            UnityEngine_GameObject__SetActive(__this_01,true);
            __this_00 = this->TriggerWhenFinalisedPositioning;
            this->_isSizeDirty = true;
            if (__this_00 != (TriggerWhenReadyEvent_GenericTooltip__o *)0x0) {
              ATriggerWhenReadyEvent__ResetIsReady
                        ((AkMultiPosEvent_o *)__this_00,(Il2CppObject *)0x0,in_type,
                         (Il2CppObject *)method,unaff_RBX);
              pUVar1 = this->super._canvas;
              if (this->_dynamicallyResizable == false) {
                bVar6 = UnityEngine_Object__op_Inequality
                                  ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
                if (bVar6) {
                  pUVar1 = this->super._canvas;
                  if (pUVar1 == (UnityEngine_Canvas_o *)0x0) goto LAB_18082c16e;
                  UnityEngine_Behaviour__set_enabled
                            ((UnityEngine_Behaviour_o *)pUVar1,true);
                }
                return;
              }
              if (pUVar1 != (UnityEngine_Canvas_o *)0x0) {
                if (DAT_184bf303b == '\0') {
                  il2cpp_init_metadata(&
                                Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                                ,0,0);
                  DAT_184bf303b = '\x01';
                }
                if (pUVar1 != (UnityEngine_Canvas_o *)0x0) {
                  lVar4 = ((UnityEngine_Object_Fields *)&pUVar1->fields)->m_CachedPtr;
                  if (lVar4 == 0) {
                    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                              ((Il2CppObject *)pUVar1);
                  }
                  if (_DAT_184bf3048 == (code *)0x0) {
                    _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
                  }
                                                          (*_DAT_184bf3048)(lVar4,0);
                  return;
                }
                /*NullRef*/ THROW();
                return;
              }
            }
          }
LAB_18082c16e:
          /*NullRef*/ THROW();
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82c0a0


void World_UI_GenericTooltip__FinaliseShowing(World_UI_GenericTooltip_o *__this,MethodInfo *method)

{
  TriggerWhenReadyEvent_GenericTooltip__o *__this_00;
  UnityEngine_Canvas_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *__this_01;
  MethodInfo *unaff_RBX;
  int32_t in_type;
  Il2CppObject *in_R9;
  
  __this_01 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
    in_type = 0;
    UnityEngine_GameObject__SetActive(__this_01,true);
    __this_00 = this->TriggerWhenFinalisedPositioning;
    this->_isSizeDirty = true;
    if (__this_00 != (TriggerWhenReadyEvent_GenericTooltip__o *)0x0) {
      ATriggerWhenReadyEvent__ResetIsReady
                ((AkMultiPosEvent_o *)__this_00,(Il2CppObject *)0x0,in_type,in_R9,unaff_RBX);
      pUVar1 = this->super._canvas;
      if (this->_dynamicallyResizable == false) {
        bVar4 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
        if (bVar4) {
          pUVar1 = this->super._canvas;
          if (pUVar1 == (UnityEngine_Canvas_o *)0x0) goto LAB_18082c16e;
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)pUVar1,true);
        }
        return;
      }
      if (pUVar1 != (UnityEngine_Canvas_o *)0x0) {
        if (DAT_184bf303b == '\0') {
          il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                        ,0,0);
          DAT_184bf303b = '\x01';
        }
        if (pUVar1 != (UnityEngine_Canvas_o *)0x0) {
          lVar2 = ((UnityEngine_Object_Fields *)&pUVar1->fields)->m_CachedPtr;
          if (lVar2 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)pUVar1);
          }
          if (_DAT_184bf3048 == (code *)0x0) {
            _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
          }
                                                  (*_DAT_184bf3048)(lVar2,0);
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
LAB_18082c16e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82be20


System_Collections_IEnumerator_o *
World_UI_GenericTooltip__DoRefreshSize(World_UI_GenericTooltip_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(World_UI_GenericTooltip_<DoRefreshSize>d__30_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x82be90


void World_UI_GenericTooltip__EnsureFitsInScreen
               (World_UI_GenericTooltip_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  UnityEngine_Vector3_array *pUVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  int32_t iVar6;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_GameObject_o *root;
  float fVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3_o UStack_68;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  iVar5 = UnityEngine_Screen__get_width();
  iVar6 = UnityEngine_Screen__get_height();
  fVar8 = (float)func_0x0001804e4f20((float)iVar5 * 0.0625 * 9.0);
  pUVar1 = this->_ownRectTransform;
  fVar8 = (float)iVar6 - fVar8;
  fVar10 = 0.0;
  if (0.0 <= fVar8) {
    fVar10 = fVar8;
  }
  fVar10 = fVar10 * 0.5;
  if (*(int *)&(World_UI_GenericTooltip_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_GenericTooltip_TypeInfo);
  }
  if (pUVar1 == (UnityEngine_RectTransform_o *)0x0) goto code_r0x00018082c091;
  UnityEngine_RectTransform__GetWorldCorners
            (pUVar1,World_UI_GenericTooltip_TypeInfo->static_fields->_reusableWorldCorners);
  pUVar2 = World_UI_GenericTooltip_TypeInfo->static_fields->_reusableWorldCorners;
  if (pUVar2 == (UnityEngine_Vector3_array *)0x0) goto code_r0x00018082c091;
  if (((int)pUVar2->max_length == 0) || ((uint)pUVar2->max_length < 2)) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  fVar9 = pUVar2->m_Items[0].fields.x;
  fVar8 = pUVar2->m_Items[0].fields.y;
  if (fVar9 < 0.0) {
    fVar9 = -fVar9;
code_r0x00018082bfd5:
    bVar4 = true;
  }
  else {
    fVar9 = pUVar2->m_Items[1].fields.x;
    if ((float)iVar5 < fVar9) {
      fVar9 = (float)iVar5 - fVar9;
      goto code_r0x00018082bfd5;
    }
    bVar4 = false;
    fVar9 = 0.0;
  }
  if (fVar8 < fVar10) {
    fVar10 = fVar10 - fVar8;
  }
  else {
    fVar8 = pUVar2->m_Items[1].fields.y;
    fVar10 = (float)iVar6 - fVar10;
    if (fVar8 <= fVar10) {
      fVar10 = 0.0;
      if (!bVar4) {
        return;
      }
    }
    else {
      fVar10 = fVar10 - fVar8;
    }
  }
  pUVar1 = this->_ownRectTransform;
  if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
    pUVar7 = UnityEngine_Transform__get_position
                       (aUStack_58,(UnityEngine_Transform_o *)pUVar1);
    UStack_68.fields.x = fVar9 + (pUVar7->fields).x;
    UStack_68.fields.y = fVar10 + (pUVar7->fields).y;
    UStack_68.fields.z = (pUVar7->fields).z + 0.0;
    UnityEngine_Transform__set_position
              ((UnityEngine_Transform_o *)pUVar1,&UStack_68);
    root = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
    LayoutHelpers__RefreshUILayoutGroupsImmediateAndRecursive(root);
    return;
  }
code_r0x00018082c091:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82bdd0


void World_UI_GenericTooltip__CleanupResizingCoroutine
               (World_UI_GenericTooltip_o *__this,MethodInfo *method)

{
  UnityEngine_Coroutine_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (this->_resizingCoroutine == (UnityEngine_Coroutine_o *)0x0) {
    return;
  }
  UnityEngine_MonoBehaviour__StopCoroutine
            ((UnityEngine_MonoBehaviour_o *)__this,this->_resizingCoroutine);
  ppUVar1 = &this->_resizingCoroutine;
  this->_resizingCoroutine = (UnityEngine_Coroutine_o *)0x0;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x82c180


void World_UI_GenericTooltip__HandleTextAsLocKey
               (World_UI_GenericTooltip_o *__this,TMPro_TextMeshProUGUI_o *tmp,
               UnityEngine_Localization_Components_LocalizeStringEvent_o *locHandler,
               UnityEngine_Localization_LocalizedString_o *locKey,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_Localization_LocalizedString_o *method_00;
  
  if (locHandler != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
    method_00 = locKey;
    UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
              (locHandler,locKey);
    if (locKey == (UnityEngine_Localization_LocalizedString_o *)0x0) {
      UnityEngine_Behaviour__set_enabled
                ((UnityEngine_Behaviour_o *)locHandler,true);
    }
    else {
      bVar2 = UnityEngine_Localization_LocalizedReference__get_IsEmpty
                        ((UnityEngine_Localization_LocalizedReference_o *)locKey);
      UnityEngine_Behaviour__set_enabled
                ((UnityEngine_Behaviour_o *)locHandler,true);
      if (!bVar2) {
        return;
      }
    }
    if (tmp != (TMPro_TextMeshProUGUI_o *)0x0) {
      TMPro_TMP_Text__SetText
                ((TMPro_TMP_Text_o *)tmp,(System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8)
                 ,false,(MethodInfo *)method_00);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82c220


void World_UI_GenericTooltip__HandleTextAsString
               (World_UI_GenericTooltip_o *__this,TMPro_TextMeshProUGUI_o *tmp,
               UnityEngine_Localization_Components_LocalizeStringEvent_o *locHandler,
               System_String_o *rawText,MethodInfo *method)

{
  int iVar1;
  TMPro_TextMeshProUGUI_c *pTVar2;
  code *pcVar3;
  uint16_t uVar4;
  int32_t iVar5;
  int index;
  int iVar6;
  int32_t index_00;
  
  if (locHandler != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
    UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
              (locHandler,(UnityEngine_Localization_LocalizedString_o *)0x0);
    UnityEngine_Behaviour__set_enabled
              ((UnityEngine_Behaviour_o *)locHandler,false);
    if (tmp != (TMPro_TextMeshProUGUI_o *)0x0) {
      index_00 = 0;
      if (rawText == (System_String_o *)0x0) {
        index = 0;
        iVar6 = 0;
      }
      else {
        iVar1 = (rawText->fields)._stringLength;
        if (iVar1 < 0) {
          iVar6 = 0;
          index = iVar1;
        }
        else {
          index = 0;
          iVar6 = iVar1;
        }
      }
      iVar5 = UnityEngine_UIElements_StylePropertyAnimationSystem_AnimationDataSet<StylePropertyAnimationSystem_Values_EmptyData<Background>__Background>__get_capacity
                        ((UnityEngine_TextCore_Text_TextBackingContainer_o *)
                         &(tmp->fields).super.m_defaultSpriteAsset);
      if (iVar5 <= iVar6) {
        TMPro_TMP_Text_TextBackingContainer__Resize
                  ((TMPro_TMP_Text_TextBackingContainer_o *)
                   &(tmp->fields).super.m_defaultSpriteAsset,iVar6);
      }
      iVar6 = iVar6 + index;
      while( true ) {
        if (iVar6 <= index) {
          TMPro_TMP_Text_TextBackingContainer__set_Item
                    ((TMPro_TMP_Text_TextBackingContainer_o *)
                     &(tmp->fields).super.m_defaultSpriteAsset,index_00,0);
          *(int32_t *)&(tmp->fields).super.m_currentSpriteAsset = index_00;
          (tmp->fields).super.m_text = rawText;
          func_0x00018044ee10(&(tmp->fields).super.m_text);
          (tmp->fields).super.m_preferredWidth = 4.2039e-45;
          TMPro_TMP_Text__PopulateTextProcessingArray((TMPro_TMP_Text_o *)tmp);
          pTVar2 = tmp->klass;
          *(undefined1 *)&(tmp->fields).super.m_marginLeft = 1;
          (*(pTVar2->vtable)._28_SetVerticesDirty.methodPtr)
                    (tmp,(pTVar2->vtable)._28_SetVerticesDirty.method);
                                                  (*(tmp->klass->vtable)._27_SetLayoutDirty.methodPtr)
                    (tmp,(tmp->klass->vtable)._27_SetLayoutDirty.method);
          return;
        }
        if (rawText == (System_String_o *)0x0) break;
        uVar4 = System_String__get_Chars(rawText,index);
        TMPro_TMP_Text_TextBackingContainer__set_Item
                  ((TMPro_TMP_Text_TextBackingContainer_o *)
                   &(tmp->fields).super.m_defaultSpriteAsset,index_00,(uint)uVar4)
        ;
        index_00 = index_00 + 1;
        index = index + 1;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82c560


void World_UI_GenericTooltip__OnTitleLocKeyChanged
               (World_UI_GenericTooltip_o *__this,System_String_o *text,MethodInfo *method)

{
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar1;
  UnityEngine_Localization_LocalizedString_o *__this_00;
  TMPro_TextMeshProUGUI_o *__this_01;
  code *pcVar2;
  bool bVar3;
  MethodInfo *in_R9;
  
  pUVar1 = this->_titleLocHandler;
  if ((pUVar1 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) &&
     (__this_00 = (pUVar1->fields).m_StringReference,
     __this_00 != (UnityEngine_Localization_LocalizedString_o *)0x0)) {
    bVar3 = UnityEngine_Localization_LocalizedReference__get_IsEmpty
                      ((UnityEngine_Localization_LocalizedReference_o *)__this_00)
    ;
    if ((!bVar3) &&
       (bVar3 = Sirenix_Serialization_Utilities_StringExtensions__IsNullOrWhitespace
                          (text), !bVar3)) {
      return;
    }
    __this_01 = this->_titleText;
    if (__this_01 != (TMPro_TextMeshProUGUI_o *)0x0) {
      TMPro_TMP_Text__SetText
                ((TMPro_TMP_Text_o *)__this_01,
                 (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8),false,in_R9);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82c280


void World_UI_GenericTooltip__OnBodyLocKeyChanged
               (World_UI_GenericTooltip_o *__this,System_String_o *text,MethodInfo *method)

{
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar1;
  UnityEngine_Localization_LocalizedString_o *__this_00;
  TMPro_TextMeshProUGUI_o *__this_01;
  code *pcVar2;
  bool bVar3;
  MethodInfo *in_R9;
  
  pUVar1 = this->_descriptionLocHandler;
  if ((pUVar1 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) &&
     (__this_00 = (pUVar1->fields).m_StringReference,
     __this_00 != (UnityEngine_Localization_LocalizedString_o *)0x0)) {
    bVar3 = UnityEngine_Localization_LocalizedReference__get_IsEmpty
                      ((UnityEngine_Localization_LocalizedReference_o *)__this_00)
    ;
    if ((!bVar3) &&
       (bVar3 = Sirenix_Serialization_Utilities_StringExtensions__IsNullOrWhitespace
                          (text), !bVar3)) {
      return;
    }
    __this_01 = this->_descriptionText;
    if (__this_01 != (TMPro_TextMeshProUGUI_o *)0x0) {
      TMPro_TMP_Text__SetText
                ((TMPro_TMP_Text_o *)__this_01,
                 (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8),false,in_R9);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82c510


void World_UI_GenericTooltip__OnReturnedBackToSpawningPool
               (World_UI_GenericTooltip_o *__this,MethodInfo *method)

{
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  
  (*(__this->klass->vtable)._12_Hide.methodPtr)();
  pUVar1 = this->_titleLocHandler;
  if (pUVar1 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
    UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
              (pUVar1,(UnityEngine_Localization_LocalizedString_o *)0x0);
    pUVar1 = this->_descriptionLocHandler;
    if (pUVar1 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
      (*(pUVar1->klass->vtable)._8_ClearChangeHandler.methodPtr)
                (pUVar1,(pUVar1->klass->vtable)._8_ClearChangeHandler.method,0);
      (pUVar1->fields).m_StringReference = (UnityEngine_Localization_LocalizedString_o *)0x0;
      func_0x00018044ee10(&(pUVar1->fields).m_StringReference);
      bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                        ((UnityEngine_Behaviour_o *)pUVar1);
      if (bVar3) {
        (*(pUVar1->klass->vtable)._7_RegisterChangeHandler.methodPtr)
                  (pUVar1,(pUVar1->klass->vtable)._7_RegisterChangeHandler.method);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82ca90


void World_UI_GenericTooltip___ctor(World_UI_GenericTooltip_o *__this,MethodInfo *method)

{
  TriggerWhenReadyEvent_GenericTooltip__o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_dynamicallyResizable = true;
  this->_borderHeight = 0xc;
  this->_maxHeight = 0x61;
  __this_00 = (TriggerWhenReadyEvent_GenericTooltip__o *)
              func_0x00018044fd60(TriggerWhenReadyEvent<GenericTooltip>_TypeInfo);
  TriggerWhenReadyEvent<object>___ctor
            ((TriggerWhenReadyEvent_T__o *)__this_00,
             _Method_TriggerWhenReadyEvent<GenericTooltip>__ctor__);
  this->TriggerWhenFinalisedPositioning = __this_00;
  func_0x00018044ee10(&this->TriggerWhenFinalisedPositioning,__this_00);
  this->_isSizeDirty = true;
  return;
}


// RVA 0x82ca20


void World_UI_GenericTooltip___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_UI_GenericTooltip_StaticFields *pWVar3;
  UnityEngine_Vector3_array *pUVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pUVar4 = (UnityEngine_Vector3_array *)func_0x00018044ee90(UnityEngine_Vector3___TypeInfo,4);
  World_UI_GenericTooltip_TypeInfo->static_fields->_reusableWorldCorners = pUVar4;
  pWVar3 = World_UI_GenericTooltip_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)pWVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar2 == *puVar1;
      if (bVar6) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pWVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


