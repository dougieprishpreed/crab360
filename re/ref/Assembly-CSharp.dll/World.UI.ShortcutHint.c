// RVA 0x83f940


bool World_UI_ShortcutHint__get_IsAllowedToShowGlobally(MethodInfo *method)

{
  if (*(int *)&(World_UI_ShortcutHint_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_ShortcutHint_TypeInfo);
  }
  return World_UI_ShortcutHint_TypeInfo->static_fields->__isAllowedToShowGlobally;
}


// RVA 0x83f990


void World_UI_ShortcutHint__set_IsAllowedToShowGlobally(bool value,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int32_t length;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar3;
  Helpers_Events_Event_o *__this_00;
  code *pcVar4;
  int index;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_20;
  
  if (World_UI_ShortcutHint_TypeInfo->static_fields->__isAllowedToShowGlobally != value) {
    World_UI_ShortcutHint_TypeInfo->static_fields->__isAllowedToShowGlobally = value;
    __this_00 = World_UI_ShortcutHint_TypeInfo->static_fields->IsAllowedToShowGlobalChanged;
    if (__this_00 != (Helpers_Events_Event_o *)0x0) {
      if (DAT_184bdf179 == '\0') {
        il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
        il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<object__int>_get_Key__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<object__int>>_Clear__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Count__
                     );
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__)
        ;
        il2cpp_init_metadata(&Str__BaseEvent__Tried_invoking_the_same_event_while_it_was_alrea);
        DAT_184bdf179 = '\x01';
      }
      if ((__this_00->fields).super.m_IsInvoking == false) {
        (__this_00->fields).super.m_IsInvoking = true;
        if ((__this_00->fields).super.m_AreListenersDirty != false) {
          Helpers_Events_BaseEvent__UpdateCachedListeners
                    ((Helpers_Events_BaseEvent_o *)__this_00);
        }
        if ((__this_00->fields).super.m_CachedListeners !=
            (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
          iVar2 = (((__this_00->fields).super.m_CachedListeners)->fields)._size;
          for (index = 0; index < iVar2; index = index + 1) {
            __this = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                     (__this_00->fields).super.m_CachedListeners;
            if (__this == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0)
            {
              FUN_18044fdc0();
              FUN_18044bb50();
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
            System_Collections_Generic_List<DataPoint<object>>__get_Item
                      (&UStack_20,__this,index,
                       _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__
                      );
            (*(__this_00->klass->vtable)._4_InvokeImpl.methodPtr)
                      (__this_00,UStack_20.fields.displayName,
                       (__this_00->klass->vtable)._4_InvokeImpl.method);
          }
          if (((__this_00->fields).super.m_SingleCallListeners !=
               (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) &&
             (pSVar3 = (__this_00->fields).super.m_SingleCallListeners, 0 < (pSVar3->fields)._size))
          {
            piVar1 = &(pSVar3->fields)._version;
            *piVar1 = *piVar1 + 1;
            length = (pSVar3->fields)._size;
            (pSVar3->fields)._size = 0;
            if (0 < length) {
              System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length);
            }
            (__this_00->fields).super.m_AreListenersDirty = true;
          }
        }
        if ((__this_00->fields).super.m_AreListenersDirty != false) {
          Helpers_Events_BaseEvent__UpdateCachedListeners
                    ((Helpers_Events_BaseEvent_o *)__this_00);
        }
        (__this_00->fields).super.m_IsInvoking = false;
      }
      else {
        UnityEngine_Debug__LogWarning
                  (_Str__BaseEvent__Tried_invoking_the_same_event_while_it_was_alrea);
      }
      return;
    }
  }
  return;
}


// RVA 0x83ec10


void World_UI_ShortcutHint__Awake(World_UI_ShortcutHint_o *__this,MethodInfo *method)

{
  int iVar1;
  Helpers_Events_EventBinder_o *pHVar2;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  Helpers_Events_Event_o *pHVar3;
  UnityEngine_InputSystem_InputActionReference_o *pUVar4;
  System_String_o *pSVar5;
  UnityEngine_UI_Image_o *pUVar6;
  TMPro_TextMeshProUGUI_o *__this_00;
  code *pcVar7;
  bool bVar8;
  bool bVar9;
  int32_t iVar10;
  UnityEngine_InputSystem_InputSettings_o *pUVar11;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_01;
  System_Action_o *pSVar12;
  UnityEngine_InputSystem_InputAction_o *pUVar13;
  longlong lVar14;
  UnityEngine_GameObject_o *pUVar15;
  bool value;
  UnityEngine_Sprite_o *pUStackX_20;
  
  pUVar11 = UnityEngine_InputSystem_InputSystem__get_settings();
  if (pUVar11 != (UnityEngine_InputSystem_InputSettings_o *)0x0) {
    pHVar2 = this->_eventBinder;
    this->_holdTime = (pUVar11->fields).m_DefaultHoldTime;
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
             World_WorldEvents_TypeInfo->static_fields->OnGameDeviceChanged;
    __this_01 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
                func_0x00018044fd60(System_Action<EGameDevice>_TypeInfo);
    System_Action<int>___ctor
              (__this_01,(Il2CppObject *)__this,_Method_World_UI_ShortcutHint_ChangeInputIcon__);
    if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (pHVar2,source,(System_Action_T0__T1__T2__T3__o *)__this_01,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<EGameDevice>__);
      pHVar2 = this->_eventBinder;
      if (*(int *)&(World_UI_ShortcutHint_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_UI_ShortcutHint_TypeInfo);
      }
      pHVar3 = World_UI_ShortcutHint_TypeInfo->static_fields->IsAllowedToShowGlobalChanged;
      pSVar12 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind(pHVar2,pHVar3,pSVar12,false,1000);
        pUVar4 = this->_actionReference;
        bVar8 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0);
        if (bVar8) {
          pUVar4 = this->_actionReference;
          if (pUVar4 == (UnityEngine_InputSystem_InputActionReference_o *)0x0)
          goto code_r0x00018083ef7c;
          pUVar13 = UnityEngine_InputSystem_InputActionReference__get_action
                              (pUVar4);
          if (pUVar13 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
            pUVar4 = this->_actionReference;
            if ((pUVar4 == (UnityEngine_InputSystem_InputActionReference_o *)0x0) ||
               (pUVar13 = UnityEngine_InputSystem_InputActionReference__get_action
                                    (pUVar4),
               pUVar13 == (UnityEngine_InputSystem_InputAction_o *)0x0)) goto code_r0x00018083ef7c;
            this->_actionName = (pUVar13->fields).m_Name;
            func_0x00018044ee10(&this->_actionName);
          }
          pSVar5 = this->_actionName;
          bVar8 = this->_isTdeAction;
          World_UI_GameInput__LoadBindingOverride(pSVar5,bVar8);
          pHVar2 = this->_eventBinder;
          pHVar3 = World_UI_GameInput_TypeInfo->static_fields->OnRebindComplete;
          pSVar12 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
          if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018083ef7c;
          Helpers_Events_EventBinder__Bind(pHVar2,pHVar3,pSVar12,false,1000);
        }
        iVar1 = World_UI_GameInput_TypeInfo->static_fields->__activeDevice;
        pUStackX_20 = (UnityEngine_Sprite_o *)0x0;
        bVar8 = System_String__IsNullOrWhiteSpace(this->_actionName);
        if (bVar8) {
          return;
        }
        bVar8 = (&this->_showForKbm)[iVar1 == 1];
        pSVar5 = this->_actionName;
        bVar9 = this->_isTdeAction;
        lVar14 = 0x60;
        if (iVar1 != 1) {
          lVar14 = 0x5c;
        }
        iVar10 = *(int32_t *)((longlong)&__this->klass + lVar14);
        iVar10 = World_UI_GameInput__GetBindingDisplayType
                           (pSVar5,iVar10,bVar9,&pUStackX_20,(System_String_o **)&stack0x00000008);
        if ((iVar10 == 0) ||
           (bVar9 = System_String__IsNullOrEmpty((System_String_o *)0x0), bVar9))
        {
          World_UI_ShortcutHint__SetImageVisibility(__this,false);
          pUVar15 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this);
          if (pUVar15 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar15,false);
            return;
          }
        }
        else {
          if (iVar10 == 2) {
            bVar9 = System_String__IsNullOrEmpty((System_String_o *)0x0);
            value = !bVar9;
            if (!bVar9) goto DAT_18083f1f0;
          }
          else {
            value = false;
          }
          pUVar6 = this->_imageBase;
          if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
            UnityEngine_UI_Image__set_sprite(pUVar6,pUStackX_20);
            pUVar6 = this->_fillImage;
            if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
              UnityEngine_UI_Image__set_sprite(pUVar6,pUStackX_20);
              __this_00 = this->_displayName;
              if ((__this_00 != (TMPro_TextMeshProUGUI_o *)0x0) &&
                 (pUVar15 = UnityEngine_Component__get_gameObject
                                      ((UnityEngine_Component_o *)__this_00),
                 pUVar15 != (UnityEngine_GameObject_o *)0x0)) {
                UnityEngine_GameObject__SetActive(pUVar15,value);
                World_UI_ShortcutHint__SetImageVisibility(__this,false);
                World_UI_ShortcutHint__SetEnabled(__this,bVar8);
                return;
              }
            }
          }
        }
DAT_18083f1f0:
        /*NullRef*/ THROW();
        return;
      }
    }
  }
code_r0x00018083ef7c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e5420


void World_UI_ShortcutHint__OnDestroy
               (World_UI_CharacterScreen_CharacterScreenUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  pHVar2 = this->_playerEventBinder;
  if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bdf181 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_Clear__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                 );
    DAT_184bdf181 = '\x01';
  }
  pSVar3 = (pHVar2->fields).m_Listeners;
  if (pSVar3 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
    index = (pSVar3->fields)._size;
    while (index = index + -1, -1 < index) {
      pSVar3 = (pHVar2->fields).m_Listeners;
      if ((pSVar3 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) ||
         (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar3,index,
                              _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                             ), pIVar5 == (Il2CppObject *)0x0)) goto LAB_1807d9f9c;
      (*pIVar5->klass->vtable[5].methodPtr)(pIVar5);
    }
    pSVar3 = (pHVar2->fields).m_Listeners;
    if (pSVar3 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
      length = (pSVar3->fields)._size;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar3->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length);
      }
      return;
    }
  }
LAB_1807d9f9c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83f260


void World_UI_ShortcutHint__OnEnable(World_UI_ShortcutHint_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  TMPro_TextMeshProUGUI_o *pTVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  int32_t iVar7;
  longlong lVar8;
  System_String_o *pSVar9;
  UnityEngine_GameObject_o *pUVar10;
  UnityEngine_UI_Image_o *pUVar11;
  UnityEngine_Sprite_o *value;
  bool value_00;
  System_String_o *pSStackX_8;
  UnityEngine_Sprite_o *pUStackX_20;
  
  pUVar11 = this->_fillImage;
  if (pUVar11 == (UnityEngine_UI_Image_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  UnityEngine_UI_Image__set_fillAmount(pUVar11,0.0);
  iVar2 = World_UI_GameInput_TypeInfo->static_fields->__activeDevice;
  pUStackX_20 = (UnityEngine_Sprite_o *)0x0;
  pSStackX_8 = (System_String_o *)0x0;
  bVar5 = System_String__IsNullOrWhiteSpace(this->_actionName);
  if (bVar5) {
    return;
  }
  bVar5 = (&this->_showForKbm)[iVar2 == 1];
  pSVar9 = this->_actionName;
  bVar6 = this->_isTdeAction;
  lVar8 = 0x60;
  if (iVar2 != 1) {
    lVar8 = 0x5c;
  }
  iVar7 = *(int32_t *)((longlong)&__this->klass + lVar8);
  iVar7 = World_UI_GameInput__GetBindingDisplayType
                    (pSVar9,iVar7,bVar6,&pUStackX_20,&pSStackX_8);
  if ((iVar7 == 0) || (bVar6 = System_String__IsNullOrEmpty(pSStackX_8), bVar6)) {
    World_UI_ShortcutHint__SetImageVisibility(__this,false);
    pUVar10 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
    if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar10,false);
      return;
    }
    goto DAT_18083f1f0;
  }
  if (iVar7 == 2) {
    bVar6 = System_String__IsNullOrEmpty(pSStackX_8);
    value_00 = !bVar6;
    if (bVar6) goto code_r0x00018083f097;
    if (pSStackX_8 == (System_String_o *)0x0) goto DAT_18083f1f0;
    iVar2 = this->_maxDisplayCharacters;
    iVar1 = (pSStackX_8->fields)._stringLength;
    pTVar3 = this->_displayName;
    if (iVar1 <= iVar2) {
      iVar2 = iVar1;
    }
    pSVar9 = System_String__Substring(pSStackX_8,0,iVar2);
    if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) goto DAT_18083f1f0;
    (*(pTVar3->klass->vtable)._66_set_text.methodPtr)(pTVar3,pSVar9);
    pUVar11 = this->_imageBase;
    if (pUVar11 == (UnityEngine_UI_Image_o *)0x0) goto DAT_18083f1f0;
    UnityEngine_UI_Image__set_sprite(pUVar11,this->_emptyButtonIcon);
    pUVar11 = this->_fillImage;
    if (pUVar11 == (UnityEngine_UI_Image_o *)0x0) goto DAT_18083f1f0;
    value = this->_emptyButtonIcon;
  }
  else {
    value_00 = false;
code_r0x00018083f097:
    pUVar11 = this->_imageBase;
    if (pUVar11 == (UnityEngine_UI_Image_o *)0x0) goto DAT_18083f1f0;
    UnityEngine_UI_Image__set_sprite(pUVar11,pUStackX_20);
    pUVar11 = this->_fillImage;
    value = pUStackX_20;
    if (pUVar11 == (UnityEngine_UI_Image_o *)0x0) goto DAT_18083f1f0;
  }
  UnityEngine_UI_Image__set_sprite(pUVar11,value);
  pTVar3 = this->_displayName;
  if ((pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) &&
     (pUVar10 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pTVar3),
     pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar10,value_00);
    World_UI_ShortcutHint__SetImageVisibility(__this,false);
    World_UI_ShortcutHint__SetEnabled(__this,bVar5);
    return;
  }
DAT_18083f1f0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83f7e0


void World_UI_ShortcutHint__Update(World_UI_ShortcutHint_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  float fVar4;
  
  if (this->_isShortcutPressed == false) {
    return;
  }
  fVar4 = UnityEngine_Time__get_unscaledTime();
  pUVar1 = this->_fillImage;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    fVar4 = (fVar4 - this->_timeShortcutPressed) / this->_holdTime;
    if (fVar4 < 0.0) {
      fVar4 = 0.0;
    }
    else if (1.0 < fVar4) {
      fVar4 = 1.0;
    }
    bVar3 = UnityEngine_UI_SetPropertyUtility__SetStruct<float>
                      (&(pUVar1->fields).m_FillAmount,fVar4,
                       _Method_UnityEngine_UI_SetPropertyUtility_SetStruct<float>__);
    if (bVar3) {
      (*(pUVar1->klass->vtable)._28_SetVerticesDirty.methodPtr)
                (pUVar1,(pUVar1->klass->vtable)._28_SetVerticesDirty.method);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83f200


void World_UI_ShortcutHint__GetBindingInfo(World_UI_ShortcutHint_o *__this,MethodInfo *method)

{
  System_String_o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  UnityEngine_InputSystem_InputActionReference_o *pUVar4;
  code *pcVar5;
  UnityEngine_InputSystem_InputAction_o *pUVar6;
  ulonglong uVar7;
  bool bVar8;
  
  pUVar4 = this->_actionReference;
  if (pUVar4 != (UnityEngine_InputSystem_InputActionReference_o *)0x0) {
    pUVar6 = UnityEngine_InputSystem_InputActionReference__get_action(pUVar4);
    if (pUVar6 == (UnityEngine_InputSystem_InputAction_o *)0x0) {
      return;
    }
    pUVar4 = this->_actionReference;
    if ((pUVar4 != (UnityEngine_InputSystem_InputActionReference_o *)0x0) &&
       (pUVar6 = UnityEngine_InputSystem_InputActionReference__get_action(pUVar4),
       pUVar6 != (UnityEngine_InputSystem_InputAction_o *)0x0)) {
      ppSVar1 = &this->_actionName;
      this->_actionName = (pUVar6->fields).m_Name;
      if (_DAT_184bfa5b8 != 0) {
        uVar7 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
        do {
          uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
          puVar2 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
          LOCK();
          bVar8 = uVar3 == *puVar2;
          if (bVar8) {
            *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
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


// RVA 0x83f730


void World_UI_ShortcutHint__UpdateIconOnRebind(World_UI_ShortcutHint_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  TMPro_TextMeshProUGUI_o *pTVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  int32_t iVar7;
  longlong lVar8;
  System_String_o *pSVar9;
  UnityEngine_GameObject_o *pUVar10;
  UnityEngine_UI_Image_o *pUVar11;
  UnityEngine_Sprite_o *value;
  bool value_00;
  System_String_o *pSStackX_8;
  UnityEngine_Sprite_o *pUStackX_20;
  
  iVar2 = World_UI_GameInput_TypeInfo->static_fields->__activeDevice;
  pUStackX_20 = (UnityEngine_Sprite_o *)0x0;
  pSStackX_8 = (System_String_o *)0x0;
  bVar5 = System_String__IsNullOrWhiteSpace(this->_actionName);
  if (bVar5) {
    return;
  }
  bVar5 = (&this->_showForKbm)[iVar2 == 1];
  pSVar9 = this->_actionName;
  bVar6 = this->_isTdeAction;
  lVar8 = 0x60;
  if (iVar2 != 1) {
    lVar8 = 0x5c;
  }
  iVar7 = *(int32_t *)((longlong)&__this->klass + lVar8);
  iVar7 = World_UI_GameInput__GetBindingDisplayType
                    (pSVar9,iVar7,bVar6,&pUStackX_20,&pSStackX_8);
  if ((iVar7 == 0) || (bVar6 = System_String__IsNullOrEmpty(pSStackX_8), bVar6)) {
    World_UI_ShortcutHint__SetImageVisibility(__this,false);
    pUVar10 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
    if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar10,false);
      return;
    }
    goto DAT_18083f1f0;
  }
  if (iVar7 == 2) {
    bVar6 = System_String__IsNullOrEmpty(pSStackX_8);
    value_00 = !bVar6;
    if (bVar6) goto code_r0x00018083f097;
    if (pSStackX_8 == (System_String_o *)0x0) goto DAT_18083f1f0;
    iVar2 = this->_maxDisplayCharacters;
    iVar1 = (pSStackX_8->fields)._stringLength;
    pTVar3 = this->_displayName;
    if (iVar1 <= iVar2) {
      iVar2 = iVar1;
    }
    pSVar9 = System_String__Substring(pSStackX_8,0,iVar2);
    if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) goto DAT_18083f1f0;
    (*(pTVar3->klass->vtable)._66_set_text.methodPtr)(pTVar3,pSVar9);
    pUVar11 = this->_imageBase;
    if (pUVar11 == (UnityEngine_UI_Image_o *)0x0) goto DAT_18083f1f0;
    UnityEngine_UI_Image__set_sprite(pUVar11,this->_emptyButtonIcon);
    pUVar11 = this->_fillImage;
    if (pUVar11 == (UnityEngine_UI_Image_o *)0x0) goto DAT_18083f1f0;
    value = this->_emptyButtonIcon;
  }
  else {
    value_00 = false;
code_r0x00018083f097:
    pUVar11 = this->_imageBase;
    if (pUVar11 == (UnityEngine_UI_Image_o *)0x0) goto DAT_18083f1f0;
    UnityEngine_UI_Image__set_sprite(pUVar11,pUStackX_20);
    pUVar11 = this->_fillImage;
    value = pUStackX_20;
    if (pUVar11 == (UnityEngine_UI_Image_o *)0x0) goto DAT_18083f1f0;
  }
  UnityEngine_UI_Image__set_sprite(pUVar11,value);
  pTVar3 = this->_displayName;
  if ((pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) &&
     (pUVar10 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pTVar3),
     pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar10,value_00);
    World_UI_ShortcutHint__SetImageVisibility(__this,false);
    World_UI_ShortcutHint__SetEnabled(__this,bVar5);
    return;
  }
DAT_18083f1f0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83ef90


void World_UI_ShortcutHint__ChangeInputIcon
               (World_UI_ShortcutHint_o *__this,int32_t activeDevice,MethodInfo *method)

{
  int length;
  int iVar1;
  TMPro_TextMeshProUGUI_o *pTVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  int32_t iVar6;
  longlong lVar7;
  System_String_o *pSVar8;
  UnityEngine_GameObject_o *pUVar9;
  UnityEngine_UI_Image_o *pUVar10;
  UnityEngine_Sprite_o *value;
  bool value_00;
  System_String_o *pSStackX_8;
  UnityEngine_Sprite_o *pUStackX_20;
  
  pUStackX_20 = (UnityEngine_Sprite_o *)0x0;
  pSStackX_8 = (System_String_o *)0x0;
  bVar4 = System_String__IsNullOrWhiteSpace(this->_actionName);
  if (bVar4) {
    return;
  }
  bVar4 = (&this->_showForKbm)[activeDevice == 1];
  pSVar8 = this->_actionName;
  bVar5 = this->_isTdeAction;
  lVar7 = 0x60;
  if (activeDevice != 1) {
    lVar7 = 0x5c;
  }
  iVar6 = *(int32_t *)((longlong)&__this->klass + lVar7);
  iVar6 = World_UI_GameInput__GetBindingDisplayType
                    (pSVar8,iVar6,bVar5,&pUStackX_20,&pSStackX_8);
  if ((iVar6 == 0) || (bVar5 = System_String__IsNullOrEmpty(pSStackX_8), bVar5)) {
    World_UI_ShortcutHint__SetImageVisibility(__this,false);
    pUVar9 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar9,false);
      return;
    }
    goto DAT_18083f1f0;
  }
  if (iVar6 == 2) {
    bVar5 = System_String__IsNullOrEmpty(pSStackX_8);
    value_00 = !bVar5;
    if (bVar5) goto code_r0x00018083f097;
    if (pSStackX_8 == (System_String_o *)0x0) goto DAT_18083f1f0;
    length = this->_maxDisplayCharacters;
    iVar1 = (pSStackX_8->fields)._stringLength;
    pTVar2 = this->_displayName;
    if (iVar1 <= length) {
      length = iVar1;
    }
    pSVar8 = System_String__Substring(pSStackX_8,0,length);
    if (pTVar2 == (TMPro_TextMeshProUGUI_o *)0x0) goto DAT_18083f1f0;
    (*(pTVar2->klass->vtable)._66_set_text.methodPtr)(pTVar2,pSVar8);
    pUVar10 = this->_imageBase;
    if (pUVar10 == (UnityEngine_UI_Image_o *)0x0) goto DAT_18083f1f0;
    UnityEngine_UI_Image__set_sprite(pUVar10,this->_emptyButtonIcon);
    pUVar10 = this->_fillImage;
    if (pUVar10 == (UnityEngine_UI_Image_o *)0x0) goto DAT_18083f1f0;
    value = this->_emptyButtonIcon;
  }
  else {
    value_00 = false;
code_r0x00018083f097:
    pUVar10 = this->_imageBase;
    if (pUVar10 == (UnityEngine_UI_Image_o *)0x0) goto DAT_18083f1f0;
    UnityEngine_UI_Image__set_sprite(pUVar10,pUStackX_20);
    pUVar10 = this->_fillImage;
    value = pUStackX_20;
    if (pUVar10 == (UnityEngine_UI_Image_o *)0x0) goto DAT_18083f1f0;
  }
  UnityEngine_UI_Image__set_sprite(pUVar10,value);
  pTVar2 = this->_displayName;
  if ((pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) &&
     (pUVar9 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pTVar2),
     pUVar9 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar9,value_00);
    World_UI_ShortcutHint__SetImageVisibility(__this,false);
    World_UI_ShortcutHint__SetEnabled(__this,bVar4);
    return;
  }
DAT_18083f1f0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83f310


void World_UI_ShortcutHint__RefreshAllowedToShow(World_UI_ShortcutHint_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  TMPro_TextMeshProUGUI_o *pTVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  int32_t iVar7;
  longlong lVar8;
  System_String_o *pSVar9;
  UnityEngine_GameObject_o *pUVar10;
  UnityEngine_UI_Image_o *pUVar11;
  UnityEngine_Sprite_o *value;
  bool value_00;
  System_String_o *pSStackX_8;
  UnityEngine_Sprite_o *pUStackX_20;
  
  iVar2 = World_UI_GameInput_TypeInfo->static_fields->__activeDevice;
  pUStackX_20 = (UnityEngine_Sprite_o *)0x0;
  pSStackX_8 = (System_String_o *)0x0;
  bVar5 = System_String__IsNullOrWhiteSpace(this->_actionName);
  if (bVar5) {
    return;
  }
  bVar5 = (&this->_showForKbm)[iVar2 == 1];
  pSVar9 = this->_actionName;
  bVar6 = this->_isTdeAction;
  lVar8 = 0x60;
  if (iVar2 != 1) {
    lVar8 = 0x5c;
  }
  iVar7 = *(int32_t *)((longlong)&__this->klass + lVar8);
  iVar7 = World_UI_GameInput__GetBindingDisplayType
                    (pSVar9,iVar7,bVar6,&pUStackX_20,&pSStackX_8);
  if ((iVar7 == 0) || (bVar6 = System_String__IsNullOrEmpty(pSStackX_8), bVar6)) {
    World_UI_ShortcutHint__SetImageVisibility(__this,false);
    pUVar10 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
    if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar10,false);
      return;
    }
    goto DAT_18083f1f0;
  }
  if (iVar7 == 2) {
    bVar6 = System_String__IsNullOrEmpty(pSStackX_8);
    value_00 = !bVar6;
    if (bVar6) goto code_r0x00018083f097;
    if (pSStackX_8 == (System_String_o *)0x0) goto DAT_18083f1f0;
    iVar2 = this->_maxDisplayCharacters;
    iVar1 = (pSStackX_8->fields)._stringLength;
    pTVar3 = this->_displayName;
    if (iVar1 <= iVar2) {
      iVar2 = iVar1;
    }
    pSVar9 = System_String__Substring(pSStackX_8,0,iVar2);
    if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) goto DAT_18083f1f0;
    (*(pTVar3->klass->vtable)._66_set_text.methodPtr)(pTVar3,pSVar9);
    pUVar11 = this->_imageBase;
    if (pUVar11 == (UnityEngine_UI_Image_o *)0x0) goto DAT_18083f1f0;
    UnityEngine_UI_Image__set_sprite(pUVar11,this->_emptyButtonIcon);
    pUVar11 = this->_fillImage;
    if (pUVar11 == (UnityEngine_UI_Image_o *)0x0) goto DAT_18083f1f0;
    value = this->_emptyButtonIcon;
  }
  else {
    value_00 = false;
code_r0x00018083f097:
    pUVar11 = this->_imageBase;
    if (pUVar11 == (UnityEngine_UI_Image_o *)0x0) goto DAT_18083f1f0;
    UnityEngine_UI_Image__set_sprite(pUVar11,pUStackX_20);
    pUVar11 = this->_fillImage;
    value = pUStackX_20;
    if (pUVar11 == (UnityEngine_UI_Image_o *)0x0) goto DAT_18083f1f0;
  }
  UnityEngine_UI_Image__set_sprite(pUVar11,value);
  pTVar3 = this->_displayName;
  if ((pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) &&
     (pUVar10 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pTVar3),
     pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar10,value_00);
    World_UI_ShortcutHint__SetImageVisibility(__this,false);
    World_UI_ShortcutHint__SetEnabled(__this,bVar5);
    return;
  }
DAT_18083f1f0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83f7c0


void World_UI_ShortcutHint__UpdateNormalizedPressTime
               (World_UI_ShortcutHint_o *__this,float amount,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  undefined8 in_RDX;
  
  pUVar1 = this->_fillImage;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    if (amount < 0.0) {
      amount = 0.0;
    }
    else if (1.0 < amount) {
      amount = 1.0;
    }
    bVar3 = UnityEngine_UI_SetPropertyUtility__SetStruct<float>
                      (&(pUVar1->fields).m_FillAmount,amount,
                       _Method_UnityEngine_UI_SetPropertyUtility_SetStruct<float>__);
    if (bVar3) {
      (*(pUVar1->klass->vtable)._28_SetVerticesDirty.methodPtr)
                (pUVar1,(pUVar1->klass->vtable)._28_SetVerticesDirty.method);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83f4a0


void World_UI_ShortcutHint__SetImageVisibility
               (World_UI_ShortcutHint_o *__this,bool isVisible,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  TMPro_TextMeshProUGUI_o *obj;
  UnityEngine_Object_Fields UVar2;
  code *pcVar3;
  char cVar4;
  
  if (World_UI_GameInput_TypeInfo->static_fields->__activeDevice == 0) {
    cVar4 = '\0';
  }
  else {
    cVar4 = this->_shouldAlwaysShowForGamepad;
  }
  if (cVar4 != '\0') {
    isVisible = true;
  }
  pUVar1 = this->_imageBase;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_Behaviour__set_enabled
              ((UnityEngine_Behaviour_o *)pUVar1,isVisible);
    pUVar1 = this->_fillImage;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_Behaviour__set_enabled
                ((UnityEngine_Behaviour_o *)pUVar1,isVisible);
      obj = this->_displayName;
      if (obj != (TMPro_TextMeshProUGUI_o *)0x0) {
        if (DAT_184bf303b == '\0') {
          il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                        ,isVisible,0);
          DAT_184bf303b = '\x01';
        }
        if (obj != (TMPro_TextMeshProUGUI_o *)0x0) {
          UVar2.m_CachedPtr = *(intptr_t *)&(obj->fields).super.super.super.super.super.super.super;
          if ((UnityEngine_Object_Fields)UVar2.m_CachedPtr == (UnityEngine_Object_Fields)0x0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)obj);
          }
          if (_DAT_184bf3048 == (code *)0x0) {
            _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
          }
                                                  (*_DAT_184bf3048)(UVar2.m_CachedPtr,isVisible);
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83f3e0


void World_UI_ShortcutHint__SetEnabled
               (World_UI_ShortcutHint_o *__this,bool isEnabled,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  char cVar3;
  
  if (isEnabled) {
    cVar3 = World_UI_ShortcutHint_TypeInfo->static_fields->__isAllowedToShowGlobally;
  }
  else {
    cVar3 = '\0';
  }
  obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_184bf30c0 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                    cVar3 != '\0',0);
      DAT_184bf30c0 = '\x01';
    }
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      lVar1 = (obj->fields).super.m_CachedPtr;
      if (lVar1 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf3140 == (code *)0x0) {
        _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
      }
                                              (*_DAT_184bf3140)(lVar1,cVar3 != '\0');
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83f3a0


void World_UI_ShortcutHint__ResetToHidden(World_UI_ShortcutHint_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  TMPro_TextMeshProUGUI_o *obj;
  UnityEngine_Object_Fields UVar2;
  code *pcVar3;
  char cVar4;
  bool value;
  
  this->_isShortcutPressed = false;
  pUVar1 = this->_fillImage;
  if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  UnityEngine_UI_Image__set_fillAmount(pUVar1,0.0);
  if (World_UI_GameInput_TypeInfo->static_fields->__activeDevice == 0) {
    cVar4 = '\0';
  }
  else {
    cVar4 = this->_shouldAlwaysShowForGamepad;
  }
  value = cVar4 != '\0';
  pUVar1 = this->_imageBase;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,value);
    pUVar1 = this->_fillImage;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,value);
      obj = this->_displayName;
      if (obj != (TMPro_TextMeshProUGUI_o *)0x0) {
        if (DAT_184bf303b == '\0') {
          il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                        ,value,0);
          DAT_184bf303b = '\x01';
        }
        if (obj != (TMPro_TextMeshProUGUI_o *)0x0) {
          UVar2.m_CachedPtr = *(intptr_t *)&(obj->fields).super.super.super.super.super.super.super;
          if ((UnityEngine_Object_Fields)UVar2.m_CachedPtr == (UnityEngine_Object_Fields)0x0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)obj);
          }
          if (_DAT_184bf3048 == (code *)0x0) {
            _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
          }
                                                  (*_DAT_184bf3048)(UVar2.m_CachedPtr,value);
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83f6b0


void World_UI_ShortcutHint__ShortcutStarted(World_UI_ShortcutHint_o *__this,MethodInfo *method)

{
  AK_Wwise_Event_o *pAVar1;
  code *pcVar2;
  char cVar3;
  UnityEngine_GameObject_o *gameObject;
  float fVar4;
  
  World_UI_ShortcutHint__SetImageVisibility(__this,true);
  fVar4 = UnityEngine_Time__get_unscaledTime();
  pAVar1 = this->_holdStartSfx;
  this->_timeShortcutPressed = fVar4;
  this->_isShortcutPressed = true;
  if (pAVar1 != (AK_Wwise_Event_o *)0x0) {
    cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
    if (cVar3 != '\0') {
      pAVar1 = this->_holdStartSfx;
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
      if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018083f726;
      AK_Wwise_Event__Post(pAVar1,gameObject);
    }
    return;
  }
code_r0x00018083f726:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83f590


void World_UI_ShortcutHint__ShortcutCancelled(World_UI_ShortcutHint_o *__this,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *obj;
  AK_Wwise_Event_o *pAVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_Object_Fields UVar3;
  code *pcVar4;
  char cVar5;
  UnityEngine_GameObject_o *gameObject;
  undefined8 unaff_RDI;
  undefined8 in_R9;
  bool value;
  
  pAVar1 = this->_holdBreakSfx;
  if (pAVar1 != (AK_Wwise_Event_o *)0x0) {
    cVar5 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
    if (cVar5 != '\0') {
      pAVar1 = this->_holdBreakSfx;
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
      if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018083f60d;
      AK_Wwise_Event__Post(pAVar1,gameObject);
    }
    pUVar2 = this->_fillImage;
    this->_isShortcutPressed = false;
    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_UI_Image__set_fillAmount(pUVar2,0.0);
      if (World_UI_GameInput_TypeInfo->static_fields->__activeDevice == 0) {
        cVar5 = '\0';
      }
      else {
        cVar5 = this->_shouldAlwaysShowForGamepad;
      }
      value = cVar5 != '\0';
      pUVar2 = this->_imageBase;
      if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pUVar2,value);
        pUVar2 = this->_fillImage;
        if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)pUVar2,value);
          obj = this->_displayName;
          if (obj != (TMPro_TextMeshProUGUI_o *)0x0) {
            if (DAT_184bf303b == '\0') {
              il2cpp_init_metadata(&
                            Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                            ,value,0);
              DAT_184bf303b = '\x01';
            }
            if (obj != (TMPro_TextMeshProUGUI_o *)0x0) {
              UVar3.m_CachedPtr =
                   *(intptr_t *)&(obj->fields).super.super.super.super.super.super.super;
              if ((UnityEngine_Object_Fields)UVar3.m_CachedPtr == (UnityEngine_Object_Fields)0x0) {
                UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                          ((Il2CppObject *)obj);
              }
              if (_DAT_184bf3048 == (code *)0x0) {
                _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
              }
                                                      (*_DAT_184bf3048)(UVar3.m_CachedPtr,value);
              return;
            }
            /*NullRef*/ THROW();
            return;
          }
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
code_r0x00018083f60d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83f620


void World_UI_ShortcutHint__ShortcutCompleted(World_UI_ShortcutHint_o *__this,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *obj;
  AK_Wwise_Event_o *pAVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_Object_Fields UVar3;
  code *pcVar4;
  char cVar5;
  UnityEngine_GameObject_o *gameObject;
  undefined8 unaff_RDI;
  undefined8 in_R9;
  bool value;
  
  pAVar1 = this->_holdCompletedSfx;
  if (pAVar1 != (AK_Wwise_Event_o *)0x0) {
    cVar5 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
    if (cVar5 != '\0') {
      pAVar1 = this->_holdCompletedSfx;
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
      if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018083f69d;
      AK_Wwise_Event__Post(pAVar1,gameObject);
    }
    pUVar2 = this->_fillImage;
    this->_isShortcutPressed = false;
    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_UI_Image__set_fillAmount(pUVar2,0.0);
      if (World_UI_GameInput_TypeInfo->static_fields->__activeDevice == 0) {
        cVar5 = '\0';
      }
      else {
        cVar5 = this->_shouldAlwaysShowForGamepad;
      }
      value = cVar5 != '\0';
      pUVar2 = this->_imageBase;
      if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pUVar2,value);
        pUVar2 = this->_fillImage;
        if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)pUVar2,value);
          obj = this->_displayName;
          if (obj != (TMPro_TextMeshProUGUI_o *)0x0) {
            if (DAT_184bf303b == '\0') {
              il2cpp_init_metadata(&
                            Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                            ,value,0);
              DAT_184bf303b = '\x01';
            }
            if (obj != (TMPro_TextMeshProUGUI_o *)0x0) {
              UVar3.m_CachedPtr =
                   *(intptr_t *)&(obj->fields).super.super.super.super.super.super.super;
              if ((UnityEngine_Object_Fields)UVar3.m_CachedPtr == (UnityEngine_Object_Fields)0x0) {
                UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                          ((Il2CppObject *)obj);
              }
              if (_DAT_184bf3048 == (code *)0x0) {
                _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
              }
                                                      (*_DAT_184bf3048)(UVar3.m_CachedPtr,value);
              return;
            }
            /*NullRef*/ THROW();
            return;
          }
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
code_r0x00018083f69d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83f8c0


void World_UI_ShortcutHint___ctor(World_UI_ShortcutHint_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_maxDisplayCharacters = 1;
  this->_showForGamepad = true;
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


// RVA 0x83f830


void World_UI_ShortcutHint___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Helpers_Events_Event_o *__this;
  Helpers_Events_Event_o **ppHVar3;
  ulonglong uVar4;
  bool bVar5;
  
  World_UI_ShortcutHint_TypeInfo->static_fields->__isAllowedToShowGlobally = true;
  __this = (Helpers_Events_Event_o *)func_0x00018044fd60(Helpers_Events_Event_TypeInfo);
  Helpers_Events_BaseEvent___ctor(__this);
  World_UI_ShortcutHint_TypeInfo->static_fields->IsAllowedToShowGlobalChanged = __this;
  ppHVar3 = &World_UI_ShortcutHint_TypeInfo->static_fields->IsAllowedToShowGlobalChanged;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppHVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppHVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


