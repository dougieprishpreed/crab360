// RVA 0x840dd0


void World_UI_TwitchSettingsHandler__Start
               (World_UI_TwitchSettingsHandler_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar1;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_01;
  
  __this_00 = this->_eventBinder;
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           Twitch_TwitchManager_TypeInfo->static_fields->OnStateChanged;
  __this_01 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
              func_0x00018044fd60(System_Action<ETwitchConnectionState>_TypeInfo);
  System_Action<int>___ctor
            (__this_01,(Il2CppObject *)__this,
             _Method_World_UI_TwitchSettingsHandler_OnTwitchConnectionStateChanged__);
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
              (__this_00,source,(System_Action_T0__T1__T2__T3__o *)__this_01,false,1000,
               _Method_Helpers_Events_EventBinder_Bind<ETwitchConnectionState>__);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x701c40


void World_UI_TwitchSettingsHandler__OnDestroy
               (World_Characters_EffectArea_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  pHVar2 = this->_eventBinder;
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


// RVA 0x840a50


void World_UI_TwitchSettingsHandler__OnEnable
               (World_UI_TwitchSettingsHandler_o *__this,MethodInfo *method)

{
  int iVar1;
  Button_ODD_o *__this_00;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *pUVar5;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar6;
  UnityEngine_Localization_LocalizedString_o *pUVar7;
  undefined8 unaff_RDI;
  undefined8 in_R9;
  
  bVar4 = Twitch_TwitchManager__get_CanConnectToTwitch();
  __this_00 = this->_twitchButton;
  if ((__this_00 != (Button_ODD_o *)0x0) &&
     (pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this_00),
     pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar5,bVar4);
    if (bVar4) {
      iVar1 = Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState;
      if (iVar1 == 0) {
        pUVar6 = this->_statusLocKeyHandler;
        if (pUVar6 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
          pUVar7 = this->_readyToConnectStatusLocKey;
code_r0x000182d7e120:
          (*(pUVar6->klass->vtable)._8_ClearChangeHandler.methodPtr)
                    (pUVar6,(pUVar6->klass->vtable)._8_ClearChangeHandler.method,0,in_R9,unaff_RDI);
          (pUVar6->fields).m_StringReference = pUVar7;
          func_0x00018044ee10(&(pUVar6->fields).m_StringReference);
          bVar4 = UnityEngine_Behaviour__get_isActiveAndEnabled
                            ((UnityEngine_Behaviour_o *)pUVar6);
          if (bVar4) {
            (*(pUVar6->klass->vtable)._7_RegisterChangeHandler.methodPtr)
                      (pUVar6,(pUVar6->klass->vtable)._7_RegisterChangeHandler.method);
          }
          return;
        }
      }
      else if (iVar1 == 1) {
        pUVar6 = this->_statusLocKeyHandler;
        if (pUVar6 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
          pUVar7 = this->_tryingToConnectStatusLocKey;
          goto code_r0x000182d7e120;
        }
      }
      else if (iVar1 == 2) {
        pUVar6 = this->_statusLocKeyHandler;
        if (pUVar6 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
          pUVar7 = this->_waitingForUserStatusLocKey;
          goto code_r0x000182d7e120;
        }
      }
      else {
        if (iVar1 != 3) {
          if (iVar1 == 4) {
            pUVar6 = this->_statusLocKeyHandler;
            if (pUVar6 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
            goto code_r0x000180840c93;
            UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                      (pUVar6,this->_errorStatusLocKey);
          }
          return;
        }
        pUVar6 = this->_statusLocKeyHandler;
        if (pUVar6 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
          pUVar7 = this->_connectedStatusLocKey;
          goto code_r0x000182d7e120;
        }
      }
    }
    else {
      pUVar6 = this->_statusLocKeyHandler;
      if (pUVar6 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
        UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                  (pUVar6,this->_unavailableStatusLocKey);
        bVar4 = PlatformUtils__get_IsRunningOnSteamdeck();
        if (!bVar4) {
          return;
        }
        pUVar5 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
        if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_184bf30c0 == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                          ,0,0);
            DAT_184bf30c0 = '\x01';
          }
          if (pUVar5 == (UnityEngine_GameObject_o *)0x0) {
            /*NullRef*/ THROW();
            return;
          }
          lVar2 = (pUVar5->fields).super.m_CachedPtr;
          if (lVar2 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)pUVar5);
          }
          if (_DAT_184bf3140 == (code *)0x0) {
            _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
          }
                                                  (*_DAT_184bf3140)(lVar2,0);
          return;
        }
      }
    }
  }
code_r0x000180840c93:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x840ca0


void World_UI_TwitchSettingsHandler__OnTwitchConnectionStateChanged
               (World_UI_TwitchSettingsHandler_o *__this,int32_t state,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *__this_00;
  undefined4 in_register_00000014;
  UnityEngine_Localization_LocalizedString_o *pUVar4;
  
  iVar1 = Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState;
  if (iVar1 == 0) {
    __this_00 = this->_statusLocKeyHandler;
    if (__this_00 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
    goto code_r0x000180840dbf;
    pUVar4 = this->_readyToConnectStatusLocKey;
  }
  else if (iVar1 == 1) {
    __this_00 = this->_statusLocKeyHandler;
    if (__this_00 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
    goto code_r0x000180840dbf;
    pUVar4 = this->_tryingToConnectStatusLocKey;
  }
  else if (iVar1 == 2) {
    __this_00 = this->_statusLocKeyHandler;
    if (__this_00 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
    goto code_r0x000180840dbf;
    pUVar4 = this->_waitingForUserStatusLocKey;
  }
  else if (iVar1 == 3) {
    __this_00 = this->_statusLocKeyHandler;
    if (__this_00 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
    goto code_r0x000180840dbf;
    pUVar4 = this->_connectedStatusLocKey;
  }
  else {
    if (iVar1 != 4) {
      return;
    }
    __this_00 = this->_statusLocKeyHandler;
    if (__this_00 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
code_r0x000180840dbf:
      /*NullRef*/ THROW();
      return;
    }
    pUVar4 = this->_errorStatusLocKey;
  }
  (*(__this_00->klass->vtable)._8_ClearChangeHandler.methodPtr)
            (__this_00,(__this_00->klass->vtable)._8_ClearChangeHandler.method,0);
  (__this_00->fields).m_StringReference = pUVar4;
  func_0x00018044ee10(&(__this_00->fields).m_StringReference);
  bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                    ((UnityEngine_Behaviour_o *)__this_00);
  if (bVar3) {
    (*(__this_00->klass->vtable)._7_RegisterChangeHandler.methodPtr)
              (__this_00,(__this_00->klass->vtable)._7_RegisterChangeHandler.method);
  }
  return;
}


// RVA 0x840a00


void World_UI_TwitchSettingsHandler__BTN_OpenTwitchConnectionPanel
               (World_UI_TwitchSettingsHandler_o *__this,MethodInfo *method)

{
  Twitch_UI_TwitchConnectionPanel_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  
  __this_00 = Twitch_UI_TwitchConnectionPanel_TypeInfo->static_fields->_Instance_k__BackingField;
  if (__this_00 == (Twitch_UI_TwitchConnectionPanel_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  obj = UnityEngine_Component__get_gameObject
                  ((UnityEngine_Component_o *)__this_00);
  if (obj == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bf30c0 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,1,0)
    ;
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
                                            (*_DAT_184bf3140)(lVar1,1);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x840eb0


void World_UI_TwitchSettingsHandler___ctor
               (World_UI_TwitchSettingsHandler_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


