// RVA 0x5ce650


Twitch_UI_TwitchConnectionPanel_o *
Twitch_UI_TwitchConnectionPanel__get_Instance(MethodInfo *method)

{
  return Twitch_UI_TwitchConnectionPanel_TypeInfo->static_fields->_Instance_k__BackingField;
}


// RVA 0x5ce690


void Twitch_UI_TwitchConnectionPanel__set_Instance
               (Twitch_UI_TwitchConnectionPanel_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Twitch_UI_TwitchConnectionPanel_StaticFields *pTVar3;
  ulonglong uVar4;
  bool bVar5;
  
  Twitch_UI_TwitchConnectionPanel_TypeInfo->static_fields->_Instance_k__BackingField = value;
  pTVar3 = Twitch_UI_TwitchConnectionPanel_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pTVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pTVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x5cd3b0


void Twitch_UI_TwitchConnectionPanel__Awake
               (Twitch_UI_TwitchConnectionPanel_o *__this,MethodInfo *method)

{
  Twitch_UI_TwitchConnectionPanel_o *x;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *__this_01;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_02;
  
  x = Twitch_UI_TwitchConnectionPanel_TypeInfo->static_fields->_Instance_k__BackingField;
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    UnityEngine_Debug__LogError
              (_Str__TwitchConnectionPanel__Instance_already_exists__Destroying_);
    if (*(longlong *)(_Method_UnityEngine_Object_MarshalledUnityObject_Marshal<Object>__ + 0x38) ==
        0) {
      FUN_18044d6b0();
    }
    if (__this != (Twitch_UI_TwitchConnectionPanel_o *)0x0) {
      __this = (Twitch_UI_TwitchConnectionPanel_o *)
               this->super.super.super.super.super.m_CachedPtr;
    }
    if (_DAT_184bf3368 == (code *)0x0) {
      _DAT_184bf3368 = (code *)FUN_18044fe30(&UNK_183ad0af0);
    }
                                            (*_DAT_184bf3368)(__this,0);
    return;
  }
  if ((bool)cRam0000000184bddcc0 == bVar2) {
    il2cpp_init_metadata(&Twitch_UI_TwitchConnectionPanel_TypeInfo);
    cRam0000000184bddcc0 = '\x01';
  }
  Twitch_UI_TwitchConnectionPanel_TypeInfo->static_fields->_Instance_k__BackingField = __this;
  func_0x00018044ee10(Twitch_UI_TwitchConnectionPanel_TypeInfo->static_fields);
  __this_01 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_01,false);
    __this_00 = this->_eventBinder;
    if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
    }
    source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
             Twitch_TwitchManager_TypeInfo->static_fields->OnStateChanged;
    __this_02 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
                func_0x00018044fd60(System_Action<ETwitchConnectionState>_TypeInfo);
    System_Action<int>___ctor
              (__this_02,(Il2CppObject *)__this,
               _Method_Twitch_UI_TwitchConnectionPanel_OnStateChanged__);
    if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (__this_00,source,(System_Action_T0__T1__T2__T3__o *)__this_02,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<ETwitchConnectionState>__);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5cdc10


void Twitch_UI_TwitchConnectionPanel__OnEnable
               (Twitch_UI_TwitchConnectionPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_UIDefaultInputActions_IPanelShortcutsActions__o *pSVar1;
  UnityEngine_ParticleSystem_o *__this_00;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  World_UI_UIScreens_AUIScreen__OnEnable((World_UI_UIScreens_AUIScreen_o *)__this)
  ;
  Twitch_UI_TwitchConnectionPanel__RefreshState(__this);
  if (this->_uiDefaultInputActions ==
      (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
    lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    if (**(longlong **)(lVar4 + 0xb8) == 0) {
      /*NullRef*/ THROW();
      return;
    }
    this->_uiDefaultInputActions =
         *(UnityEngine_InputSystem_UIDefaultInputActions_o **)(**(longlong **)(lVar4 + 0xb8) + 0x28)
    ;
    func_0x00018044ee10(&this->_uiDefaultInputActions);
  }
  if (cRam0000000184bdf3fa == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GameInput>_get_Instance__,0);
    il2cpp_init_metadata(&World_UI_GameInput_TypeInfo);
    il2cpp_init_metadata(&
                  Method_ListExtensions_AddIfNotExists<UIDefaultInputActions_IPanelShortcutsActions>__
                 );
    il2cpp_init_metadata(&ListExtensions_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_IPanelShortcutsActions>_get_Count__
                 );
    cRam0000000184bdf3fa = '\x01';
  }
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  if (__this != (Twitch_UI_TwitchConnectionPanel_o *)0x0) {
    if (*(int *)&(World_UI_GameInput_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_UI_GameInput_TypeInfo);
    }
    pSVar1 = World_UI_GameInput_TypeInfo->static_fields->_activePanelShortcutsUsers;
    bVar3 = ListExtensions__AddIfNotExists<object>
                      ((System_Collections_Generic_IList_T__o *)pSVar1,(Il2CppObject *)__this,
                       _Method_ListExtensions_AddIfNotExists<UIDefaultInputActions_IPanelShortcutsActions>__
                      );
    if (bVar3) {
      if (*(int *)&(World_UI_GameInput_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_UI_GameInput_TypeInfo);
      }
      pSVar1 = World_UI_GameInput_TypeInfo->static_fields->_activePanelShortcutsUsers;
      if (pSVar1 == (System_Collections_Generic_List_UIDefaultInputActions_IPanelShortcutsActions__o
                     *)0x0) goto code_r0x000180813a8b;
      if ((pSVar1->fields)._size == 1) {
        lVar4 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__);
        if ((lVar4 == 0) ||
           (*(UnityEngine_ParticleSystem_o **)(lVar4 + 0x28) == (UnityEngine_ParticleSystem_o *)0x0)
           ) goto code_r0x000180813a8b;
        UStackX_8.m_ParticleSystem =
             (UnityEngine_ParticleSystem_o *)
             UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                       (*(UnityEngine_ParticleSystem_o **)(lVar4 + 0x28));
        UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions__Enable
                  ((UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions_o)&UStackX_8
                   );
      }
    }
    lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    if ((**(longlong **)(lVar4 + 0xb8) == 0) ||
       (__this_00 = *(UnityEngine_ParticleSystem_o **)(**(longlong **)(lVar4 + 0xb8) + 0x28),
       __this_00 == (UnityEngine_ParticleSystem_o *)0x0)) {
code_r0x000180813a8b:
      /*NullRef*/ THROW();
      return;
    }
    UStackX_8.m_ParticleSystem =
         (UnityEngine_ParticleSystem_o *)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI(__this_00);
    UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions__SetCallbacks
              ((UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions_o)&UStackX_8,
               (UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_o *)__this);
  }
  return;
}


// RVA 0x5cdbb0


void Twitch_UI_TwitchConnectionPanel__OnDisable
               (Twitch_UI_TwitchConnectionPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_object__o *pSVar1;
  System_Collections_Generic_List_UIDefaultInputActions_IPanelShortcutsActions__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  longlong lVar5;
  Il2CppObject *instance;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  World_UI_UIScreens_AUIScreen__OnDisable
            ((World_UI_UIScreens_AUIScreen_o *)__this);
  Twitch_UI_TwitchConnectionPanel__CleanupQRCodeTexture(__this);
  if (cRam0000000184bdf3fb == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GameInput>_get_Instance__,0);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GameInput>_get_IsSpawned__);
    il2cpp_init_metadata(&World_UI_GameInput_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_IPanelShortcutsActions>_Remove__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_IPanelShortcutsActions>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_IPanelShortcutsActions>_get_Item__
                 );
    cRam0000000184bdf3fb = '\x01';
  }
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  if ((__this != (Twitch_UI_TwitchConnectionPanel_o *)0x0) &&
     (bVar4 = AMonoBehaviourSingleton<object>__get_IsSpawned
                        (_Method_AMonoBehaviourSingleton<GameInput>_get_IsSpawned__), bVar4)) {
    lVar5 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__);
    if (lVar5 != 0) {
      if (*(longlong *)(lVar5 + 0x28) == 0) {
        return;
      }
      if (*(int *)&(World_UI_GameInput_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_UI_GameInput_TypeInfo);
      }
      pSVar1 = (System_Collections_Generic_List_object__o *)
               World_UI_GameInput_TypeInfo->static_fields->_activePanelShortcutsUsers;
      if (pSVar1 != (System_Collections_Generic_List_object__o *)0x0) {
        bVar4 = System_Collections_Generic_List<object>__Remove
                          (pSVar1,(Il2CppObject *)__this,
                           _Method_System_Collections_Generic_List<UIDefaultInputActions_IPanelShortcutsActions>_Remove__
                          );
        if (!bVar4) {
          return;
        }
        pSVar2 = World_UI_GameInput_TypeInfo->static_fields->_activePanelShortcutsUsers;
        if (pSVar2 != (System_Collections_Generic_List_UIDefaultInputActions_IPanelShortcutsActions__o
                       *)0x0) {
          if ((pSVar2->fields)._size == 0) {
            lVar5 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__);
            if ((lVar5 != 0) &&
               (*(UnityEngine_ParticleSystem_o **)(lVar5 + 0x28) !=
                (UnityEngine_ParticleSystem_o *)0x0)) {
              UStackX_8.m_ParticleSystem =
                   (UnityEngine_ParticleSystem_o *)
                   UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                             (*(UnityEngine_ParticleSystem_o **)(lVar5 + 0x28));
              UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions__Disable
                        ((UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions_o)
                         &UStackX_8);
              lVar5 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__);
              if ((lVar5 != 0) &&
                 (*(UnityEngine_ParticleSystem_o **)(lVar5 + 0x28) !=
                  (UnityEngine_ParticleSystem_o *)0x0)) {
                UStackX_8.m_ParticleSystem =
                     (UnityEngine_ParticleSystem_o *)
                     UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                               (*(UnityEngine_ParticleSystem_o **)(lVar5 + 0x28));
                UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions__SetCallbacks
                          ((UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions_o)
                           &UStackX_8,
                           (UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_o *
                           )0x0);
                return;
              }
            }
          }
          else {
            pSVar1 = (System_Collections_Generic_List_object__o *)
                     World_UI_GameInput_TypeInfo->static_fields->_activePanelShortcutsUsers;
            if (pSVar1 != (System_Collections_Generic_List_object__o *)0x0) {
              instance = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                   (pSVar1,(pSVar1->fields)._size + -1,
                                    _Method_System_Collections_Generic_List<UIDefaultInputActions_IPanelShortcutsActions>_get_Item__
                                   );
              lVar5 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__);
              if ((lVar5 != 0) &&
                 (*(UnityEngine_ParticleSystem_o **)(lVar5 + 0x28) !=
                  (UnityEngine_ParticleSystem_o *)0x0)) {
                UStackX_8.m_ParticleSystem =
                     (UnityEngine_ParticleSystem_o *)
                     UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                               (*(UnityEngine_ParticleSystem_o **)(lVar5 + 0x28));
                UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions__SetCallbacks
                          ((UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions_o)
                           &UStackX_8,
                           (UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_o *
                           )instance);
                return;
              }
            }
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x5cdaa0


void Twitch_UI_TwitchConnectionPanel__OnDestroy
               (Twitch_UI_TwitchConnectionPanel_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_UIDefaultInputActions_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  Helpers_Events_EventBinder_o *__this_00;
  code *pcVar4;
  ulonglong uVar5;
  bool bVar6;
  
  __this_00 = this->_eventBinder;
  if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  Helpers_Events_EventBinder__UnBind(__this_00);
  ppUVar1 = &this->_uiDefaultInputActions;
  this->_uiDefaultInputActions = (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x5ce5a0


void Twitch_UI_TwitchConnectionPanel__Show
               (MoreMountains_Tools_MMProgressBar_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  
  obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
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


// RVA 0x5cdcf0


void Twitch_UI_TwitchConnectionPanel__OnStateChanged
               (Twitch_UI_TwitchConnectionPanel_o *__this,int32_t state,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *obj;
  
  bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                    ((UnityEngine_Behaviour_o *)__this);
  if (bVar3) {
    Twitch_UI_TwitchConnectionPanel__RefreshState(__this);
  }
  else if (state == 4) {
    obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this)
    ;
    if (obj == (UnityEngine_GameObject_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    if (DAT_184bf30c0 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,1,
                    0);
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
  return;
}


// RVA 0x5cdd50


void Twitch_UI_TwitchConnectionPanel__RefreshState
               (Twitch_UI_TwitchConnectionPanel_o *__this,MethodInfo *method)

{
  uint uVar1;
  int32_t width;
  int iVar2;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar3;
  UnityEngine_Localization_LocalizedString_o *pUVar4;
  UnityEngine_UI_Image_o *__this_00;
  TMPro_TextMeshProUGUI_o *pTVar5;
  Button_ODD_o *__this_01;
  code *pcVar6;
  ZXing_BarcodeWriter_o *__this_02;
  ZXing_Common_EncodingOptions_o *__this_03;
  UnityEngine_Color32_array *colors;
  UnityEngine_Texture2D_o *pUVar7;
  UnityEngine_Sprite_o *pUVar8;
  System_String_o *str0;
  System_String_o *pSVar9;
  UnityEngine_GameObject_o *pUVar10;
  bool value;
  undefined8 uStack_18;
  
  uVar1 = Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState;
  value = uVar1 < 2 || uVar1 == 4;
  pUVar10 = this->_notConnectedPanel;
  if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar10,value);
    pUVar10 = this->_howToConnectPanel;
    if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar10,uVar1 == 2);
      pUVar10 = this->_connectedPanel;
      if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar10,uVar1 == 3);
        if (uVar1 >= 2 && uVar1 != 4) {
          if (uVar1 == 2) {
            Twitch_UI_TwitchConnectionPanel__CleanupQRCodeTexture(__this);
            __this_02 = (ZXing_BarcodeWriter_o *)func_0x00018044fd60(ZXing_BarcodeWriter_TypeInfo);
            ZXing_BarcodeWriter___ctor(__this_02);
            if (__this_02 != (ZXing_BarcodeWriter_o *)0x0) {
              (__this_02->fields).super.super._Format_k__BackingField = 0x800;
              __this_03 = (ZXing_Common_EncodingOptions_o *)
                          func_0x00018044fd60(ZXing_QrCode_QrCodeEncodingOptions_TypeInfo);
              ZXing_QrCode_QrCodeEncodingOptions___ctor
                        ((ZXing_Aztec_AztecEncodingOptions_o *)__this_03);
              if (__this_03 != (ZXing_Common_EncodingOptions_o *)0x0) {
                ZXing_Common_EncodingOptions__set_Height
                          (__this_03,this->_qrCodeDimensions);
                ZXing_Common_EncodingOptions__set_Width
                          (__this_03,this->_qrCodeDimensions);
                ZXing_Common_EncodingOptions__set_Margin(__this_03,0);
                ZXing_Common_EncodingOptions__set_NoPadding(__this_03,false);
                ZXing_Common_EncodingOptions__set_PureBarcode(__this_03,false);
                (__this_02->fields).super.super.options = __this_03;
                func_0x00018044ee10(&__this_02->fields,__this_03);
                colors = (UnityEngine_Color32_array *)
                         ZXing_BarcodeWriter<object>__Write
                                   ((ZXing_BarcodeWriter_TOutput__o *)__this_02,
                                    Twitch_TwitchManager_TypeInfo->static_fields->
                                    _ActiveGameLinkUrl_Direct_k__BackingField,
                                    _Method_ZXing_BarcodeWriter<Color32__>_Write__);
                width = this->_qrCodeDimensions;
                pUVar7 = (UnityEngine_Texture2D_o *)
                         func_0x00018044fd60(UnityEngine_Texture2D_TypeInfo);
                UnityEngine_Texture2D___ctor(pUVar7,width,width);
                this->_qrCodeTexture = pUVar7;
                func_0x00018044ee10(&this->_qrCodeTexture,pUVar7);
                pUVar7 = this->_qrCodeTexture;
                if (pUVar7 != (UnityEngine_Texture2D_o *)0x0) {
                  UnityEngine_Texture2D__SetPixels32(pUVar7,colors);
                  pUVar7 = this->_qrCodeTexture;
                  if (pUVar7 != (UnityEngine_Texture2D_o *)0x0) {
                    UnityEngine_Texture2D__Apply(pUVar7);
                    uStack_18._0_4_ = 0.0;
                    uStack_18._4_4_ = 0.0;
                    pUVar8 = UnityEngine_Sprite__Create
                                       (this->_qrCodeTexture,
                                        (UnityEngine_Rect_o *)&uStack_18,
                                        (UnityEngine_Vector2_o)0x3f0000003f000000)
                    ;
                    this->_qrCodeSprite = pUVar8;
                    func_0x00018044ee10(&this->_qrCodeSprite,pUVar8);
                    __this_00 = this->_qrCodeImage;
                    if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
                      UnityEngine_UI_Image__set_sprite
                                (__this_00,this->_qrCodeSprite);
                      pTVar5 = this->_linkUrlText;
                      if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
                        func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
                      }
                      if (pTVar5 != (TMPro_TextMeshProUGUI_o *)0x0) {
                        (*(pTVar5->klass->vtable)._66_set_text.methodPtr)
                                  (pTVar5,Twitch_TwitchManager_TypeInfo->static_fields->
                                          _ActiveGameLinkUrl_Manual_k__BackingField,
                                   (pTVar5->klass->vtable)._66_set_text.method);
                        if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
                          func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
                        }
                        pSVar9 = Twitch_TwitchManager_TypeInfo->static_fields->
                                 _ActiveGameLinkCode_k__BackingField;
                        if (pSVar9 != (System_String_o *)0x0) {
                          pTVar5 = this->_linkCodeText;
                          str0 = System_String__Substring(pSVar9,0,4);
                          pSVar9 = System_String__Substring(pSVar9,4);
                          pSVar9 = System_String__Concat(str0,_Str__,pSVar9);
                          if (pTVar5 != (TMPro_TextMeshProUGUI_o *)0x0) {
                                                                    (*(pTVar5->klass->vtable)._66_set_text.methodPtr)
                                      (pTVar5,pSVar9,(pTVar5->klass->vtable)._66_set_text.method);
                            return;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            /*NullRef*/ THROW();
            return;
          }
          if (uVar1 == 3) {
            if ((bool)cRam0000000184bddc6a == value) {
              il2cpp_init_metadata(&Twitch_TwitchManager_TypeInfo);
              il2cpp_init_metadata(&Str_DisplayName);
              cRam0000000184bddc6a = '\x01';
            }
            pUVar3 = this->_welcomeTitleLocKeyHandler;
            if (pUVar3 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
            goto code_r0x0001805cdf3c;
            pUVar4 = (pUVar3->fields).m_StringReference;
            LocalizedStringExt__SetVariable
                      (pUVar4,_Str_DisplayName,
                       Twitch_TwitchManager_TypeInfo->static_fields->_ChannelName_k__BackingField);
          }
          return;
        }
        __this_01 = this->_initialiseConnectionBtn;
        iVar2 = Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState;
        if (__this_01 != (Button_ODD_o *)0x0) {
          UnityEngine_UI_Selectable__set_interactable
                    ((UnityEngine_UI_Selectable_o *)__this_01,
                     Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState != 1);
          pTVar5 = this->_tryConnectText;
          if ((pTVar5 != (TMPro_TextMeshProUGUI_o *)0x0) &&
             (pUVar10 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pTVar5),
             pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
            UnityEngine_GameObject__SetActive(pUVar10,iVar2 != 4);
            pTVar5 = this->_connectionErrorInfoText;
            if ((pTVar5 != (TMPro_TextMeshProUGUI_o *)0x0) &&
               (pUVar10 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)pTVar5),
               pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
              UnityEngine_GameObject__SetActive(pUVar10,iVar2 == 4);
              pUVar3 = this->_connectionErrorErrorCodeLocKeyHandler;
              if ((pUVar3 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) &&
                 (pUVar10 = UnityEngine_Component__get_gameObject
                                      ((UnityEngine_Component_o *)pUVar3),
                 pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
                UnityEngine_GameObject__SetActive(pUVar10,iVar2 == 4);
                if (iVar2 == 4) {
                  pUVar3 = this->_connectionErrorErrorCodeLocKeyHandler;
                  if (pUVar3 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
                  goto code_r0x0001805ce58e;
                  pUVar4 = (pUVar3->fields).m_StringReference;
                  LocalizedStringExt__SetVariable
                            (pUVar4,_Str_ErrorMessage,
                             Twitch_TwitchManager_TypeInfo->static_fields->
                             _LastConnectionErrorMessage_k__BackingField);
                }
                return;
              }
            }
          }
        }
code_r0x0001805ce58e:
        /*NullRef*/ THROW();
        return;
      }
    }
  }
code_r0x0001805cdf3c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5cd940


void Twitch_UI_TwitchConnectionPanel__CloseAllDropdowns
               (Twitch_UI_TwitchConnectionPanel_o *__this,Twitch_UI_AUIDropdown_o *except,
               MethodInfo *method)

{
  Twitch_UI_AUIDropdown_o *__this_00;
  code *pcVar1;
  bool bVar2;
  System_Object_array *pSVar3;
  uint uVar4;
  
  pSVar3 = UnityEngine_Object__FindObjectsByType<object>
                     (1,0,_Method_UnityEngine_Object_FindObjectsByType<AUIDropdown>__);
  if (pSVar3 != (System_Object_array *)0x0) {
    uVar4 = 0;
    do {
      if ((int)pSVar3->max_length <= (int)uVar4) {
        return;
      }
      if ((uint)pSVar3->max_length <= uVar4) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      __this_00 = (Twitch_UI_AUIDropdown_o *)pSVar3->m_Items[(int)uVar4];
      bVar2 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)except);
      if (bVar2) {
        if (__this_00 == (Twitch_UI_AUIDropdown_o *)0x0) break;
        Twitch_UI_AUIDropdown__HideDropdown(__this_00);
      }
      uVar4 = uVar4 + 1;
    } while( true );
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5cd5d0


void Twitch_UI_TwitchConnectionPanel__BTN_CancelConnection
               (Twitch_UI_TwitchConnectionPanel_o *__this,MethodInfo *method)

{
  ushort uVar1;
  CI_HttpClient_HttpClient_o *pCVar2;
  System_Collections_Generic_IDictionary_string__string__o *pSVar3;
  System_Collections_Generic_IDictionary_string__string__c *pSVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  Helpers_Events_Event_ETwitchConnectionState__o *__this_00;
  code *pcVar6;
  undefined8 uVar7;
  VirtualInvokeData *pVVar8;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  System_String_o *message;
  ushort uVar9;
  undefined4 auStackX_18 [4];
  
  Twitch_TwitchManager__set_LastKnownBearerToken((System_String_o *)0x0);
  uVar7 = _Str_EIC_Prefs_Twitch_LastKnownBearerToken;
  pCVar2 = Twitch_TwitchManager_TypeInfo->static_fields->_httpClient;
  if ((pCVar2 == (CI_HttpClient_HttpClient_o *)0x0) ||
     (pSVar3 = (pCVar2->fields)._Headers_k__BackingField,
     pSVar3 == (System_Collections_Generic_IDictionary_string__string__o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  pSVar4 = pSVar3->klass;
  uVar1._0_1_ = (pSVar4->_2).rank;
  uVar1._1_1_ = (pSVar4->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar5 = (pSVar4->_1).interfaceOffsets;
    uVar9 = 0;
    do {
      if (pIVar5[uVar9].interfaceType ==
          (Il2CppClass *)System_Collections_Generic_IDictionary<string__string>_TypeInfo) {
        pVVar8 = pSVar4->vtable + (pIVar5[uVar9].offset + 6);
        goto code_r0x0001805cf329;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar1);
  }
  pVVar8 = (VirtualInvokeData *)
           FUN_18044cf50(pSVar3,System_Collections_Generic_IDictionary<string__string>_TypeInfo,6);
code_r0x0001805cf329:
  (*pVVar8->methodPtr)(pSVar3,uVar7,pVVar8->method);
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  Twitch_TwitchManager_TypeInfo->static_fields->_ChannelId_k__BackingField = (System_String_o *)0x0;
  func_0x00018044ee10(&Twitch_TwitchManager_TypeInfo->static_fields->_ChannelId_k__BackingField,0);
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  Twitch_TwitchManager_TypeInfo->static_fields->_ChannelName_k__BackingField =
       (System_String_o *)0x0;
  func_0x00018044ee10(&Twitch_TwitchManager_TypeInfo->static_fields->_ChannelName_k__BackingField,0)
  ;
  Twitch_TwitchManager__ClearActiveGameLink();
  if (Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState != 0) {
    arg1 = (Il2CppObject *)
           func_0x00018044ede0(Twitch_ETwitchConnectionState_TypeInfo,&stack0x00000008);
    auStackX_18[0] = 0;
    arg2 = (Il2CppObject *)func_0x00018044ede0(Twitch_ETwitchConnectionState_TypeInfo,auStackX_18);
    message = System_String__Format
                        (_Str___0___State_changed_from__1__to__2_,_Str_TwitchManager,arg1,arg2);
    UnityEngine_Debug__Log((Il2CppObject *)message);
    Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState = 0;
    if (Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState != 3) {
      Twitch_TwitchManager__KillCurrentActivePollCoroutine();
      Twitch_TwitchManager__KillNamedEnemiesUpdateCoroutine();
      Twitch_TwitchManager__KillUpdateFunFactsCoroutine();
    }
    __this_00 = Twitch_TwitchManager_TypeInfo->static_fields->OnStateChanged;
    if (__this_00 != (Helpers_Events_Event_ETwitchConnectionState__o *)0x0) {
      (__this_00->fields)._arg0 = 0;
      Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
      (__this_00->fields)._arg0 = 0;
      return;
    }
  }
  return;
}


// RVA 0x5ce390


void Twitch_UI_TwitchConnectionPanel__ShowNotConnectedInfo
               (Twitch_UI_TwitchConnectionPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  Button_ODD_o *__this_00;
  TMPro_TextMeshProUGUI_o *pTVar2;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar3;
  UnityEngine_Localization_LocalizedString_o *locKey;
  code *pcVar4;
  UnityEngine_GameObject_o *pUVar5;
  
  __this_00 = this->_initialiseConnectionBtn;
  iVar1 = Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState;
  if (__this_00 != (Button_ODD_o *)0x0) {
    UnityEngine_UI_Selectable__set_interactable
              ((UnityEngine_UI_Selectable_o *)__this_00,
               Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState != 1);
    pTVar2 = this->_tryConnectText;
    if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
      pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pTVar2);
      if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar5,iVar1 != 4);
        pTVar2 = this->_connectionErrorInfoText;
        if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
          pUVar5 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pTVar2);
          if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar5,iVar1 == 4);
            pUVar3 = this->_connectionErrorErrorCodeLocKeyHandler;
            if (pUVar3 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
              pUVar5 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)pUVar3);
              if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                UnityEngine_GameObject__SetActive(pUVar5,iVar1 == 4);
                if (iVar1 == 4) {
                  pUVar3 = this->_connectionErrorErrorCodeLocKeyHandler;
                  if (pUVar3 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
                  goto code_r0x0001805ce58e;
                  locKey = (pUVar3->fields).m_StringReference;
                  LocalizedStringExt__SetVariable
                            (locKey,_Str_ErrorMessage,
                             Twitch_TwitchManager_TypeInfo->static_fields->
                             _LastConnectionErrorMessage_k__BackingField);
                }
                return;
              }
            }
          }
        }
      }
    }
  }
code_r0x0001805ce58e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5cd7d0


void Twitch_UI_TwitchConnectionPanel__BTN_TryStartConnection
               (Twitch_UI_TwitchConnectionPanel_o *__this,MethodInfo *method)

{
  CI_HttpClient_HttpClient_o *__this_00;
  System_Uri_o *uri;
  code *pcVar1;
  bool bVar2;
  Il2CppObject *arg2;
  System_String_o *message;
  Twitch_DataBodies_GameLink_GameLink_Start_Request_o *__this_01;
  CI_HttpClient_StringContent_o *content;
  System_Action_HttpResponseMessage__o *responseCallback;
  int32_t aiStackX_18 [2];
  
  if (Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState != 0) {
    if (Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState != 4) {
      aiStackX_18[0] = Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState;
      arg2 = (Il2CppObject *)func_0x00018044ede0(Twitch_ETwitchConnectionState_TypeInfo,aiStackX_18)
      ;
      message = System_String__Format
                          (_Str___0____1____called_while_in_State___2_,_Str_TwitchManager,
                           _Str_TryConnect,arg2);
      UnityEngine_Debug__LogError((Il2CppObject *)message);
      return;
    }
  }
  bVar2 = Twitch_TwitchManager__get_CanConnectToTwitch();
  if (bVar2) {
    Twitch_TwitchManager_TypeInfo->static_fields->_AllowAutoConnectToFetchToken_k__BackingField =
         true;
    Twitch_TwitchManager__set_ConnectionState(1);
    __this_01 = (Twitch_DataBodies_GameLink_GameLink_Start_Request_o *)
                func_0x00018044fd60(Twitch_DataBodies_GameLink_GameLink_Start_Request_TypeInfo);
    Twitch_DataBodies_GameLink_GameLink_Start_Request___ctor(__this_01,_Str_);
    content = CI_HttpClient_StringContent__FromObject((Il2CppObject *)__this_01);
    __this_00 = Twitch_TwitchManager_TypeInfo->static_fields->_httpClient;
    uri = Twitch_TwitchManager_TypeInfo->static_fields->GAME_LINK_START_URI;
    responseCallback =
         (System_Action_HttpResponseMessage__o *)
         func_0x00018044fd60(System_Action<HttpResponseMessage>_TypeInfo);
    System_Action<object>___ctor();
    if (__this_00 == (CI_HttpClient_HttpClient_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    CI_HttpClient_HttpClient__Post
              (__this_00,uri,(CI_HttpClient_IHttpContent_o *)content,0,responseCallback,
               (System_Action_UploadStatusMessage__o *)0x0);
  }
  return;
}


// RVA 0x5ce010


void Twitch_UI_TwitchConnectionPanel__ShowLinkingInfo
               (Twitch_UI_TwitchConnectionPanel_o *__this,MethodInfo *method)

{
  int32_t width;
  UnityEngine_UI_Image_o *__this_00;
  TMPro_TextMeshProUGUI_o *pTVar1;
  code *pcVar2;
  ZXing_BarcodeWriter_o *__this_01;
  ZXing_Common_EncodingOptions_o *__this_02;
  UnityEngine_Color32_array *colors;
  UnityEngine_Texture2D_o *pUVar3;
  UnityEngine_Sprite_o *pUVar4;
  System_String_o *str0;
  System_String_o *pSVar5;
  UnityEngine_Rect_Fields UStack_18;
  
  Twitch_UI_TwitchConnectionPanel__CleanupQRCodeTexture(__this);
  __this_01 = (ZXing_BarcodeWriter_o *)func_0x00018044fd60(ZXing_BarcodeWriter_TypeInfo);
  ZXing_BarcodeWriter___ctor(__this_01);
  if (__this_01 != (ZXing_BarcodeWriter_o *)0x0) {
    (__this_01->fields).super.super._Format_k__BackingField = 0x800;
    __this_02 = (ZXing_Common_EncodingOptions_o *)
                func_0x00018044fd60(ZXing_QrCode_QrCodeEncodingOptions_TypeInfo);
    ZXing_QrCode_QrCodeEncodingOptions___ctor
              ((ZXing_Aztec_AztecEncodingOptions_o *)__this_02);
    if (__this_02 != (ZXing_Common_EncodingOptions_o *)0x0) {
      ZXing_Common_EncodingOptions__set_Height
                (__this_02,this->_qrCodeDimensions);
      ZXing_Common_EncodingOptions__set_Width
                (__this_02,this->_qrCodeDimensions);
      ZXing_Common_EncodingOptions__set_Margin(__this_02,0);
      ZXing_Common_EncodingOptions__set_NoPadding(__this_02,false);
      ZXing_Common_EncodingOptions__set_PureBarcode(__this_02,false);
      (__this_01->fields).super.super.options = __this_02;
      func_0x00018044ee10(&__this_01->fields,__this_02);
      colors = (UnityEngine_Color32_array *)
               ZXing_BarcodeWriter<object>__Write
                         ((ZXing_BarcodeWriter_TOutput__o *)__this_01,
                          Twitch_TwitchManager_TypeInfo->static_fields->
                          _ActiveGameLinkUrl_Direct_k__BackingField,
                          _Method_ZXing_BarcodeWriter<Color32__>_Write__);
      width = this->_qrCodeDimensions;
      pUVar3 = (UnityEngine_Texture2D_o *)func_0x00018044fd60(UnityEngine_Texture2D_TypeInfo);
      UnityEngine_Texture2D___ctor(pUVar3,width,width);
      this->_qrCodeTexture = pUVar3;
      func_0x00018044ee10(&this->_qrCodeTexture,pUVar3);
      pUVar3 = this->_qrCodeTexture;
      if (pUVar3 != (UnityEngine_Texture2D_o *)0x0) {
        UnityEngine_Texture2D__SetPixels32(pUVar3,colors);
        pUVar3 = this->_qrCodeTexture;
        if (pUVar3 != (UnityEngine_Texture2D_o *)0x0) {
          UnityEngine_Texture2D__Apply(pUVar3);
          UStack_18.m_Width = (float)this->_qrCodeDimensions;
          UStack_18.m_XMin = 0.0;
          UStack_18.m_YMin = 0.0;
          UStack_18.m_Height = (float)this->_qrCodeDimensions;
          pUVar4 = UnityEngine_Sprite__Create
                             (this->_qrCodeTexture,(UnityEngine_Rect_o *)&UStack_18,
                              (UnityEngine_Vector2_o)0x3f0000003f000000);
          this->_qrCodeSprite = pUVar4;
          func_0x00018044ee10(&this->_qrCodeSprite,pUVar4);
          __this_00 = this->_qrCodeImage;
          if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
            UnityEngine_UI_Image__set_sprite
                      (__this_00,this->_qrCodeSprite);
            pTVar1 = this->_linkUrlText;
            if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
            }
            if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
              (*(pTVar1->klass->vtable)._66_set_text.methodPtr)
                        (pTVar1,Twitch_TwitchManager_TypeInfo->static_fields->
                                _ActiveGameLinkUrl_Manual_k__BackingField,
                         (pTVar1->klass->vtable)._66_set_text.method);
              if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
                func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
              }
              pSVar5 = Twitch_TwitchManager_TypeInfo->static_fields->
                       _ActiveGameLinkCode_k__BackingField;
              if (pSVar5 != (System_String_o *)0x0) {
                pTVar1 = this->_linkCodeText;
                str0 = System_String__Substring(pSVar5,0,4);
                pSVar5 = System_String__Substring(pSVar5,4);
                pSVar5 = System_String__Concat(str0,_Str__,pSVar5);
                if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
                                                          (*(pTVar1->klass->vtable)._66_set_text.methodPtr)
                            (pTVar1,pSVar5,(pTVar1->klass->vtable)._66_set_text.method);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5cd820


void Twitch_UI_TwitchConnectionPanel__CleanupQRCodeTexture
               (Twitch_UI_TwitchConnectionPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *__this_00;
  UnityEngine_Texture2D_o *pUVar1;
  UnityEngine_Object_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  
  __this_00 = this->_qrCodeImage;
  if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_sprite(__this_00,(UnityEngine_Sprite_o *)0x0);
    pUVar1 = this->_qrCodeTexture;
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar4) {
      pUVar1 = this->_qrCodeTexture;
      UnityEngine_Object__Destroy((UnityEngine_Object_o *)pUVar1);
      this->_qrCodeTexture = (UnityEngine_Texture2D_o *)0x0;
      func_0x00018044ee10(&this->_qrCodeTexture);
    }
    pUVar2 = (UnityEngine_Object_o *)this->_qrCodeSprite;
    bVar4 = UnityEngine_Object__op_Inequality(pUVar2,(UnityEngine_Object_o *)0x0);
    if (bVar4) {
      pUVar2 = (UnityEngine_Object_o *)this->_qrCodeSprite;
      UnityEngine_Object__Destroy(pUVar2);
      this->_qrCodeSprite = (UnityEngine_Sprite_o *)0x0;
      func_0x00018044ee10(&this->_qrCodeSprite,0);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5cd710


void Twitch_UI_TwitchConnectionPanel__BTN_OnUrlManualClicked
               (Twitch_UI_TwitchConnectionPanel_o *__this,MethodInfo *method)

{
  System_String_o *__this_00;
  UnityEngine_GameObject_o *thing;
  Unity_Collections_NativeText_ReadOnly_o *ptr;
  Unity_Collections_Unicode_Rune_o *apUStackX_8 [4];
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_48;
  undefined1 auStack_38 [8];
  ulonglong uStack_30;
  undefined8 uStack_28;
  Unity_Collections_Unicode_Rune_o **ppUStack_20;
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_18;
  
  if (cRam0000000184bddc68 == '\0') {
    uStack_30 = (ulonglong)&UNK_1805cd72b;
    il2cpp_init_metadata(&Twitch_TwitchManager_TypeInfo);
    cRam0000000184bddc68 = '\x01';
  }
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    uStack_30 = (ulonglong)&UNK_1805cd747;
    func_0x00018044fe60();
  }
  if (cRam0000000184bddcc2 == '\0') {
    uStack_30 = (ulonglong)&UNK_1805cd75c;
    il2cpp_init_metadata(&Twitch_TwitchManager_TypeInfo);
    cRam0000000184bddcc2 = '\x01';
  }
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    uStack_30 = (ulonglong)&UNK_1805cd778;
    func_0x00018044fe60();
  }
  __this_00 = Twitch_TwitchManager_TypeInfo->static_fields->
              _ActiveGameLinkUrl_Manual_k__BackingField;
  if (cRam0000000184bddb59 == '\0') {
    uStack_30 = (ulonglong)&UNK_1805cd79f;
    il2cpp_init_metadata(&UnityEngine_Application_TypeInfo);
    cRam0000000184bddb59 = '\x01';
  }
  if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
    uStack_30 = (ulonglong)&UNK_1805cd7bb;
    func_0x00018044fe60();
  }
  auStack_38 = (undefined1  [8])0x0;
  uStack_30 = 0;
  apUStackX_8[0] = (Unity_Collections_Unicode_Rune_o *)0x0;
  UStack_48.fields.Ptr = (Il2CppObject ***)0x0;
  UStack_48.fields.Length = 0;
  UStack_48.fields._12_4_ = 0;
  uStack_28 = 0;
  ppUStack_20 = apUStackX_8;
  if (__this_00 == (System_String_o *)0x0) {
    UStack_48.fields.Ptr = (Il2CppObject ***)0x0;
    UStack_48.fields.Length = 0;
    UStack_48.fields._12_4_ = 0;
  }
  else if ((__this_00->fields)._stringLength == 0) {
    thing = System_IntPtr__op_Explicit((UnityEngine_GameObject_o *)0x1);
    ptr = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                    ((Unity_Collections_NativeText_ReadOnly_o *)thing,(MethodInfo_5F6C50 *)0x0);
    UStack_18.fields.Ptr = (Il2CppObject ***)0x0;
    UStack_18.fields.Length = 0;
    UStack_18.fields._12_4_ = 0;
    World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
              (&UStack_18,(Il2CppObject ***)ptr,0,(MethodInfo_627650 *)0x0);
    UStack_48.fields.Ptr = UStack_18.fields.Ptr;
    UStack_48.fields.Length = UStack_18.fields.Length;
    UStack_48.fields._12_4_ = UStack_18.fields._12_4_;
  }
  else {
    auStack_38 = (undefined1  [8])System_String__GetRawStringData(__this_00);
    uStack_30 = (ulonglong)(uint)(__this_00->fields)._stringLength;
    apUStackX_8[0] =
         System_ReadOnlySpan<RenderGraphCompilationCache_HashEntry<object>>__GetPinnableReference
                   ((System_Span_T__o *)auStack_38,
                    _Method_System_ReadOnlySpan<char>_GetPinnableReference__);
    World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
              (&UStack_48,(Il2CppObject ***)apUStackX_8[0],(int32_t)uStack_30,
               (MethodInfo_627650 *)0x0);
  }
  if (pcRam0000000184bf1618 == (code *)0x0) {
    pcRam0000000184bf1618 = (code *)FUN_18044fe30(&UNK_183abffc0);
  }
  (*pcRam0000000184bf1618)(&UStack_48);
  return;
}


// RVA 0x5cd650


void Twitch_UI_TwitchConnectionPanel__BTN_OnQRAutomaticClicked
               (Twitch_UI_TwitchConnectionPanel_o *__this,MethodInfo *method)

{
  System_String_o *__this_00;
  UnityEngine_GameObject_o *thing;
  Unity_Collections_NativeText_ReadOnly_o *ptr;
  Unity_Collections_Unicode_Rune_o *apUStackX_8 [4];
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_48;
  undefined1 auStack_38 [8];
  ulonglong uStack_30;
  undefined8 uStack_28;
  Unity_Collections_Unicode_Rune_o **ppUStack_20;
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_18;
  
  if (cRam0000000184bddc69 == '\0') {
    uStack_30 = (ulonglong)&UNK_1805cd66b;
    il2cpp_init_metadata(&Twitch_TwitchManager_TypeInfo);
    cRam0000000184bddc69 = '\x01';
  }
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    uStack_30 = (ulonglong)&UNK_1805cd687;
    func_0x00018044fe60();
  }
  if (cRam0000000184bddcc1 == '\0') {
    uStack_30 = (ulonglong)&UNK_1805cd69c;
    il2cpp_init_metadata(&Twitch_TwitchManager_TypeInfo);
    cRam0000000184bddcc1 = '\x01';
  }
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    uStack_30 = (ulonglong)&UNK_1805cd6b8;
    func_0x00018044fe60();
  }
  __this_00 = Twitch_TwitchManager_TypeInfo->static_fields->
              _ActiveGameLinkUrl_Direct_k__BackingField;
  if (cRam0000000184bddb59 == '\0') {
    uStack_30 = (ulonglong)&UNK_1805cd6df;
    il2cpp_init_metadata(&UnityEngine_Application_TypeInfo);
    cRam0000000184bddb59 = '\x01';
  }
  if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
    uStack_30 = (ulonglong)&UNK_1805cd6fb;
    func_0x00018044fe60();
  }
  auStack_38 = (undefined1  [8])0x0;
  uStack_30 = 0;
  apUStackX_8[0] = (Unity_Collections_Unicode_Rune_o *)0x0;
  UStack_48.fields.Ptr = (Il2CppObject ***)0x0;
  UStack_48.fields.Length = 0;
  UStack_48.fields._12_4_ = 0;
  uStack_28 = 0;
  ppUStack_20 = apUStackX_8;
  if (__this_00 == (System_String_o *)0x0) {
    UStack_48.fields.Ptr = (Il2CppObject ***)0x0;
    UStack_48.fields.Length = 0;
    UStack_48.fields._12_4_ = 0;
  }
  else if ((__this_00->fields)._stringLength == 0) {
    thing = System_IntPtr__op_Explicit((UnityEngine_GameObject_o *)0x1);
    ptr = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                    ((Unity_Collections_NativeText_ReadOnly_o *)thing,(MethodInfo_5F6C50 *)0x0);
    UStack_18.fields.Ptr = (Il2CppObject ***)0x0;
    UStack_18.fields.Length = 0;
    UStack_18.fields._12_4_ = 0;
    World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
              (&UStack_18,(Il2CppObject ***)ptr,0,(MethodInfo_627650 *)0x0);
    UStack_48.fields.Ptr = UStack_18.fields.Ptr;
    UStack_48.fields.Length = UStack_18.fields.Length;
    UStack_48.fields._12_4_ = UStack_18.fields._12_4_;
  }
  else {
    auStack_38 = (undefined1  [8])System_String__GetRawStringData(__this_00);
    uStack_30 = (ulonglong)(uint)(__this_00->fields)._stringLength;
    apUStackX_8[0] =
         System_ReadOnlySpan<RenderGraphCompilationCache_HashEntry<object>>__GetPinnableReference
                   ((System_Span_T__o *)auStack_38,
                    _Method_System_ReadOnlySpan<char>_GetPinnableReference__);
    World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
              (&UStack_48,(Il2CppObject ***)apUStackX_8[0],(int32_t)uStack_30,
               (MethodInfo_627650 *)0x0);
  }
  if (pcRam0000000184bf1618 == (code *)0x0) {
    pcRam0000000184bf1618 = (code *)FUN_18044fe30(&UNK_183abffc0);
  }
  (*pcRam0000000184bf1618)(&UStack_48);
  return;
}


// RVA 0x5cdf50


void Twitch_UI_TwitchConnectionPanel__ShowConnectedInfo
               (Twitch_UI_TwitchConnectionPanel_o *__this,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *pUVar2;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar3;
  UnityEngine_Localization_LocalizedString_o *__this_00;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *pUVar4;
  void *pvVar5;
  code *pcVar6;
  System_String_o *name;
  Il2CppType *handle;
  char cVar7;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *pUVar8;
  System_Type_o *variableType;
  undefined8 unaff_RDI;
  
  pUVar3 = this->_welcomeTitleLocKeyHandler;
  if (pUVar3 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  __this_00 = (pUVar3->fields).m_StringReference;
  name = _Str_DisplayName;
  pUVar4 = (UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *)
           Twitch_TwitchManager_TypeInfo->static_fields->_ChannelName_k__BackingField;
  if (DAT_184bddb5c == '\0') {
    il2cpp_init_metadata(&UnityEngine_Localization_SmartFormat_PersistentVariables_StringVariable_var);
    il2cpp_init_metadata(&UnityEngine_Localization_SmartFormat_PersistentVariables_StringVariable_TypeInfo)
    ;
    il2cpp_init_metadata(&
                  Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<string>_set_Value__
                 );
    DAT_184bddb5c = '\x01';
  }
  if (__this_00 != (UnityEngine_Localization_LocalizedString_o *)0x0) {
    pUVar8 = UnityEngine_Localization_LocalizedString__get_Item(__this_00,name);
    handle = UnityEngine_Localization_SmartFormat_PersistentVariables_StringVariable_var;
    if (pUVar8 != (UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *)0x0) {
      pUVar2 = pUVar8->klass;
      bVar1 = (UnityEngine_Localization_SmartFormat_PersistentVariables_StringVariable_TypeInfo->_2)
              .naturalAligment;
      if ((bVar1 <= (pUVar2->_2).naturalAligment) &&
         ((pUVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)
          UnityEngine_Localization_SmartFormat_PersistentVariables_StringVariable_TypeInfo)) {
        if ((pUVar8[1].klass !=
             (UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *)0x0) &&
           (pvVar5 = ((pUVar8[1].klass)->_1).image,
           cVar7 = (**(code **)((longlong)pvVar5 + 0x138))
                             (pUVar8[1].klass,pUVar4,*(undefined8 *)((longlong)pvVar5 + 0x140),
                              pUVar2,unaff_RDI), cVar7 != '\0')) {
          return;
        }
        pUVar8[1].klass = pUVar4;
        func_0x00018044ee10(pUVar8 + 1,pUVar4);
        pvVar5 = pUVar8[1].monitor;
        if (pvVar5 != (void *)0x0) {
          (**(code **)((longlong)pvVar5 + 0x18))
                    (*(undefined8 *)((longlong)pvVar5 + 0x40),pUVar8,
                     *(undefined8 *)((longlong)pvVar5 + 0x28));
        }
        return;
      }
    }
    func_0x0001800021b0(_DAT_184bf8bd0);
    variableType = System_Type__GetTypeFromHandle
                             ((System_RuntimeTypeHandle_o)handle);
    LocalizedStringExt__ThrowInvalidVariableError(__this_00,name,variableType);
    pcVar6 = (code *)swi(3);
    (*pcVar6)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5cd610


void Twitch_UI_TwitchConnectionPanel__BTN_Disconnect
               (Twitch_UI_TwitchConnectionPanel_o *__this,MethodInfo *method)

{
  ushort uVar1;
  CI_HttpClient_HttpClient_o *pCVar2;
  System_Collections_Generic_IDictionary_string__string__o *pSVar3;
  System_Collections_Generic_IDictionary_string__string__c *pSVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  Helpers_Events_Event_ETwitchConnectionState__o *__this_00;
  code *pcVar6;
  undefined8 uVar7;
  VirtualInvokeData *pVVar8;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  System_String_o *message;
  ushort uVar9;
  undefined4 auStackX_18 [4];
  
  Twitch_TwitchManager__set_LastKnownBearerToken((System_String_o *)0x0);
  uVar7 = _Str_EIC_Prefs_Twitch_LastKnownBearerToken;
  pCVar2 = Twitch_TwitchManager_TypeInfo->static_fields->_httpClient;
  if ((pCVar2 == (CI_HttpClient_HttpClient_o *)0x0) ||
     (pSVar3 = (pCVar2->fields)._Headers_k__BackingField,
     pSVar3 == (System_Collections_Generic_IDictionary_string__string__o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  pSVar4 = pSVar3->klass;
  uVar1._0_1_ = (pSVar4->_2).rank;
  uVar1._1_1_ = (pSVar4->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar5 = (pSVar4->_1).interfaceOffsets;
    uVar9 = 0;
    do {
      if (pIVar5[uVar9].interfaceType ==
          (Il2CppClass *)System_Collections_Generic_IDictionary<string__string>_TypeInfo) {
        pVVar8 = pSVar4->vtable + (pIVar5[uVar9].offset + 6);
        goto code_r0x0001805cf329;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar1);
  }
  pVVar8 = (VirtualInvokeData *)
           FUN_18044cf50(pSVar3,System_Collections_Generic_IDictionary<string__string>_TypeInfo,6);
code_r0x0001805cf329:
  (*pVVar8->methodPtr)(pSVar3,uVar7,pVVar8->method);
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  Twitch_TwitchManager_TypeInfo->static_fields->_ChannelId_k__BackingField = (System_String_o *)0x0;
  func_0x00018044ee10(&Twitch_TwitchManager_TypeInfo->static_fields->_ChannelId_k__BackingField,0);
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  Twitch_TwitchManager_TypeInfo->static_fields->_ChannelName_k__BackingField =
       (System_String_o *)0x0;
  func_0x00018044ee10(&Twitch_TwitchManager_TypeInfo->static_fields->_ChannelName_k__BackingField,0)
  ;
  Twitch_TwitchManager__ClearActiveGameLink();
  if (Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState != 0) {
    arg1 = (Il2CppObject *)
           func_0x00018044ede0(Twitch_ETwitchConnectionState_TypeInfo,&stack0x00000008);
    auStackX_18[0] = 0;
    arg2 = (Il2CppObject *)func_0x00018044ede0(Twitch_ETwitchConnectionState_TypeInfo,auStackX_18);
    message = System_String__Format
                        (_Str___0___State_changed_from__1__to__2_,_Str_TwitchManager,arg1,arg2);
    UnityEngine_Debug__Log((Il2CppObject *)message);
    Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState = 0;
    if (Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState != 3) {
      Twitch_TwitchManager__KillCurrentActivePollCoroutine();
      Twitch_TwitchManager__KillNamedEnemiesUpdateCoroutine();
      Twitch_TwitchManager__KillUpdateFunFactsCoroutine();
    }
    __this_00 = Twitch_TwitchManager_TypeInfo->static_fields->OnStateChanged;
    if (__this_00 != (Helpers_Events_Event_ETwitchConnectionState__o *)0x0) {
      (__this_00->fields)._arg0 = 0;
      Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
      (__this_00->fields)._arg0 = 0;
      return;
    }
  }
  return;
}


// RVA 0x5cda30


void Twitch_UI_TwitchConnectionPanel__OnClose
               (Twitch_UI_TwitchConnectionPanel_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *pUVar3;
  
  bVar2 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                    (context);
  if (bVar2) {
    pUVar3 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar3 == (UnityEngine_GameObject_o *)0x0) {
code_r0x0001805cda94:
      /*NullRef*/ THROW();
      return;
    }
    bVar2 = UnityEngine_GameObject__get_activeSelf(pUVar3);
    if (bVar2) {
      bVar2 = World_UI_GenericPopupUI__get_IsShowing();
      if (!bVar2) {
        pUVar3 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
        if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805cda94;
        UnityEngine_GameObject__SetActive(pUVar3,false);
      }
    }
  }
  return;
}


// RVA 0x5ce5d0


void Twitch_UI_TwitchConnectionPanel___ctor
               (Twitch_UI_TwitchConnectionPanel_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_qrCodeDimensions = 0x80;
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


