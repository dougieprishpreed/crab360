// RVA 0x8162e0


bool World_UI_GenericPopupUI__get_IsShowing(MethodInfo *method)

{
  Il2CppObject *obj;
  Il2CppClass *pIVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  longlong lVar5;
  
  bVar3 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<GenericPopupUI>_get_IsSpawned__);
  if (!bVar3) {
    return bVar3;
  }
  lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<GenericPopupUI>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  obj = (Il2CppObject *)**(undefined8 **)(lVar5 + 0xb8);
  if (obj != (Il2CppObject *)0x0) {
    if (obj != (Il2CppObject *)0x0) {
      pIVar1 = obj[1].klass;
      if (pIVar1 == (Il2CppClass *)0x0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(obj);
      }
      if (_DAT_184bf3050 == (code *)0x0) {
        _DAT_184bf3050 = (code *)FUN_18044fe30(&UNK_183acf150);
      }
                                              uVar4 = (*_DAT_184bf3050)(pIVar1);
      return (bool)uVar4;
    }
    /*NullRef*/ THROW();
    return (bool)uVar4;
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x8154c0


void World_UI_GenericPopupUI__ContinueAwake(World_UI_GenericPopupUI_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_Events_UnityEvent_o *pUVar2;
  longlong lVar3;
  code *pcVar4;
  UnityEngine_Events_UnityAction_o *pUVar5;
  UnityEngine_GameObject_o *obj;
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_AMonoBehaviourSingleton<GenericPopupUI>_ContinueAwake__,in_R8);
  pUVar1 = this->_button1;
  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
    pUVar2 = (UnityEngine_Events_UnityEvent_o *)(pUVar1->fields).m_OnClick;
    pUVar5 = (UnityEngine_Events_UnityAction_o *)
             func_0x00018044fd60(UnityEngine_Events_UnityAction_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__AddListener(pUVar2,pUVar5);
      pUVar1 = this->_button2;
      if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
        pUVar2 = (UnityEngine_Events_UnityEvent_o *)(pUVar1->fields).m_OnClick;
        pUVar5 = (UnityEngine_Events_UnityAction_o *)
                 func_0x00018044fd60(UnityEngine_Events_UnityAction_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        if (pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__AddListener(pUVar2,pUVar5);
          pUVar1 = this->_button3;
          if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar2 = (UnityEngine_Events_UnityEvent_o *)(pUVar1->fields).m_OnClick;
            pUVar5 = (UnityEngine_Events_UnityAction_o *)
                     func_0x00018044fd60(UnityEngine_Events_UnityAction_TypeInfo);
            Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
            if (pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar2,pUVar5);
              this->_onAnswer1Clicked = (System_Action_o *)0x0;
              func_0x00018044ee10(&this->_onAnswer1Clicked);
              this->_onAnswer2Clicked = (System_Action_o *)0x0;
              func_0x00018044ee10(&this->_onAnswer2Clicked);
              this->_onAnswer3Clicked = (System_Action_o *)0x0;
              func_0x00018044ee10(&this->_onAnswer3Clicked);
              obj = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this);
              if (obj != (UnityEngine_GameObject_o *)0x0) {
                if (DAT_184bf30c0 == '\0') {
                  il2cpp_init_metadata(&
                                Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                                ,0,0);
                  DAT_184bf30c0 = '\x01';
                }
                if (obj != (UnityEngine_GameObject_o *)0x0) {
                  lVar3 = (obj->fields).super.m_CachedPtr;
                  if (lVar3 == 0) {
                    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                              ((Il2CppObject *)obj);
                  }
                  if (_DAT_184bf3140 == (code *)0x0) {
                    _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
                  }
                                                          (*_DAT_184bf3140)(lVar3,0);
                  return;
                }
                /*NullRef*/ THROW();
                return;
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


// RVA 0x815680


void World_UI_GenericPopupUI__ContinueOnDestroy
               (World_UI_GenericPopupUI_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_Action_o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_onAnswer1Clicked = (System_Action_o *)0x0;
  ppSVar3 = &this->_onAnswer1Clicked;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x815b20


void World_UI_GenericPopupUI__OnEnable(World_UI_GenericPopupUI_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_UIDefaultInputActions_IPanelShortcutsActions__o *pSVar1;
  UnityEngine_ParticleSystem_o *__this_00;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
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
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GameInput>_get_Instance__);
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
    if (pSVar1 == (System_Collections_Generic_List_UIDefaultInputActions_IPanelShortcutsActions__o *
                  )0x0) goto code_r0x000180815d68;
    if ((pSVar1->fields)._size == 1) {
      lVar4 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__);
      if ((lVar4 == 0) ||
         (*(UnityEngine_ParticleSystem_o **)(lVar4 + 0x28) == (UnityEngine_ParticleSystem_o *)0x0))
      goto code_r0x000180815d68;
      UStackX_8.m_ParticleSystem =
           (UnityEngine_ParticleSystem_o *)
           UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                     (*(UnityEngine_ParticleSystem_o **)(lVar4 + 0x28));
      UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions__Enable
                ((UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions_o)&UStackX_8);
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
  if ((**(longlong **)(lVar4 + 0xb8) != 0) &&
     (__this_00 = *(UnityEngine_ParticleSystem_o **)(**(longlong **)(lVar4 + 0xb8) + 0x28),
     __this_00 != (UnityEngine_ParticleSystem_o *)0x0)) {
    UStackX_8.m_ParticleSystem =
         (UnityEngine_ParticleSystem_o *)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI(__this_00);
    UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions__SetCallbacks
              ((UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions_o)&UStackX_8,
               (UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_o *)__this);
    return;
  }
code_r0x000180815d68:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x815ad0


void World_UI_GenericPopupUI__OnDisable(World_UI_GenericPopupUI_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_object__o *pSVar1;
  System_Collections_Generic_List_UIDefaultInputActions_IPanelShortcutsActions__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  longlong lVar5;
  Il2CppObject *instance;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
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
  if ((__this != (World_UI_GenericPopupUI_o *)0x0) &&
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


// RVA 0x815df0


void World_UI_GenericPopupUI__ShowGenericPopup1Answer
               (World_UI_GenericPopupUI_o *__this,
               UnityEngine_Localization_LocalizedString_o *questionLocKey,
               UnityEngine_Localization_LocalizedString_o *answerLocKey,
               System_Action_o *onAnswerClicked,bool isCloseEnabled,MethodInfo *method)

{
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar1;
  UnityEngine_UI_Button_o *pUVar2;
  longlong lVar3;
  code *pcVar4;
  UnityEngine_GameObject_o *pUVar5;
  
  this->_onAnswer1Clicked = (System_Action_o *)0x0;
  func_0x00018044ee10(&this->_onAnswer1Clicked,0);
  this->_onAnswer2Clicked = (System_Action_o *)0x0;
  func_0x00018044ee10(&this->_onAnswer2Clicked,0);
  this->_onAnswer3Clicked = (System_Action_o *)0x0;
  func_0x00018044ee10(&this->_onAnswer3Clicked,0);
  this->_onAnswer1Clicked = onAnswerClicked;
  func_0x00018044ee10(&this->_onAnswer1Clicked,onAnswerClicked);
  pUVar1 = this->_questionLocHandler;
  if (pUVar1 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
    UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
              (pUVar1,questionLocKey);
    pUVar1 = this->_answerButton1LocHandler;
    if (pUVar1 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
      UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                (pUVar1,answerLocKey);
      pUVar2 = this->_button1;
      if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
        pUVar5 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar2);
        if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar5,true);
          pUVar2 = this->_button2;
          if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar5 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pUVar2);
            if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar5,false);
              pUVar2 = this->_button3;
              if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                pUVar5 = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)pUVar2);
                if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                  UnityEngine_GameObject__SetActive(pUVar5,false);
                  pUVar2 = this->_closeButton;
                  if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                    pUVar5 = UnityEngine_Component__get_gameObject
                                       ((UnityEngine_Component_o *)pUVar2);
                    if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                      UnityEngine_GameObject__SetActive(pUVar5,isCloseEnabled);
                      pUVar5 = UnityEngine_Component__get_gameObject
                                         ((UnityEngine_Component_o *)__this);
                      if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                        if (DAT_184bf30c0 == '\0') {
                          il2cpp_init_metadata(&
                                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                                        ,1,0);
                          DAT_184bf30c0 = '\x01';
                        }
                        if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                          lVar3 = (pUVar5->fields).super.m_CachedPtr;
                          if (lVar3 == 0) {
                            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                                      ((Il2CppObject *)pUVar5);
                          }
                          if (_DAT_184bf3140 == (code *)0x0) {
                            _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
                          }
                                                                  (*_DAT_184bf3140)(lVar3,1);
                          return;
                        }
                        /*NullRef*/ THROW();
                        return;
                      }
                    }
                  }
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


// RVA 0x815f50


void World_UI_GenericPopupUI__ShowGenericPopup2Answer
               (World_UI_GenericPopupUI_o *__this,
               UnityEngine_Localization_LocalizedString_o *questionLocKey,
               UnityEngine_Localization_LocalizedString_o *answer1LocKey,
               System_Action_o *onAnswer1Clicked,
               UnityEngine_Localization_LocalizedString_o *answer2LocKey,
               System_Action_o *onAnswer2Clicked,bool isCloseEnabled,MethodInfo *method)

{
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar1;
  UnityEngine_UI_Button_o *pUVar2;
  longlong lVar3;
  code *pcVar4;
  UnityEngine_GameObject_o *pUVar5;
  
  this->_onAnswer1Clicked = (System_Action_o *)0x0;
  func_0x00018044ee10(&this->_onAnswer1Clicked,0);
  this->_onAnswer2Clicked = (System_Action_o *)0x0;
  func_0x00018044ee10(&this->_onAnswer2Clicked,0);
  this->_onAnswer3Clicked = (System_Action_o *)0x0;
  func_0x00018044ee10(&this->_onAnswer3Clicked,0);
  this->_onAnswer1Clicked = onAnswer1Clicked;
  func_0x00018044ee10(&this->_onAnswer1Clicked,onAnswer1Clicked);
  this->_onAnswer2Clicked = onAnswer2Clicked;
  func_0x00018044ee10(&this->_onAnswer2Clicked);
  pUVar1 = this->_questionLocHandler;
  if (pUVar1 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
    UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
              (pUVar1,questionLocKey);
    pUVar1 = this->_answerButton1LocHandler;
    if (pUVar1 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
      UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                (pUVar1,answer1LocKey);
      pUVar1 = this->_answerButton2LocHandler;
      if (pUVar1 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
        UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                  (pUVar1,answer2LocKey);
        pUVar2 = this->_button1;
        if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
          pUVar5 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pUVar2);
          if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar5,true);
            pUVar2 = this->_button2;
            if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
              pUVar5 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)pUVar2);
              if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                UnityEngine_GameObject__SetActive(pUVar5,true);
                pUVar2 = this->_button3;
                if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                  pUVar5 = UnityEngine_Component__get_gameObject
                                     ((UnityEngine_Component_o *)pUVar2);
                  if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                    UnityEngine_GameObject__SetActive(pUVar5,false);
                    pUVar2 = this->_closeButton;
                    if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                      pUVar5 = UnityEngine_Component__get_gameObject
                                         ((UnityEngine_Component_o *)pUVar2);
                      if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                        UnityEngine_GameObject__SetActive(pUVar5,isCloseEnabled);
                        pUVar5 = UnityEngine_Component__get_gameObject
                                           ((UnityEngine_Component_o *)__this);
                        if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                          if (DAT_184bf30c0 == '\0') {
                            il2cpp_init_metadata(&
                                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                                          ,1,0);
                            DAT_184bf30c0 = '\x01';
                          }
                          if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                            lVar3 = (pUVar5->fields).super.m_CachedPtr;
                            if (lVar3 == 0) {
                              UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                                        ((Il2CppObject *)pUVar5);
                            }
                            if (_DAT_184bf3140 == (code *)0x0) {
                              _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
                            }
                                                                    (*_DAT_184bf3140)(lVar3,1);
                            return;
                          }
                          /*NullRef*/ THROW();
                          return;
                        }
                      }
                    }
                  }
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


// RVA 0x8160e0


void World_UI_GenericPopupUI__ShowGenericPopup3Answer
               (World_UI_GenericPopupUI_o *__this,
               UnityEngine_Localization_LocalizedString_o *questionLocKey,
               UnityEngine_Localization_LocalizedString_o *answer1LocKey,
               System_Action_o *onAnswer1Clicked,
               UnityEngine_Localization_LocalizedString_o *answer2LocKey,
               System_Action_o *onAnswer2Clicked,
               UnityEngine_Localization_LocalizedString_o *answer3LocKey,
               System_Action_o *onAnswer3Clicked,bool isCloseEnabled,MethodInfo *method)

{
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar1;
  UnityEngine_UI_Button_o *pUVar2;
  longlong lVar3;
  code *pcVar4;
  UnityEngine_GameObject_o *pUVar5;
  
  this->_onAnswer1Clicked = (System_Action_o *)0x0;
  func_0x00018044ee10(&this->_onAnswer1Clicked,0);
  this->_onAnswer2Clicked = (System_Action_o *)0x0;
  func_0x00018044ee10(&this->_onAnswer2Clicked,0);
  this->_onAnswer3Clicked = (System_Action_o *)0x0;
  func_0x00018044ee10(&this->_onAnswer3Clicked,0);
  this->_onAnswer1Clicked = onAnswer1Clicked;
  func_0x00018044ee10(&this->_onAnswer1Clicked,onAnswer1Clicked);
  this->_onAnswer2Clicked = onAnswer2Clicked;
  func_0x00018044ee10(&this->_onAnswer2Clicked);
  this->_onAnswer3Clicked = onAnswer3Clicked;
  func_0x00018044ee10(&this->_onAnswer3Clicked);
  pUVar1 = this->_questionLocHandler;
  if (pUVar1 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
    UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
              (pUVar1,questionLocKey);
    pUVar1 = this->_answerButton1LocHandler;
    if (pUVar1 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
      UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                (pUVar1,answer1LocKey);
      pUVar1 = this->_answerButton2LocHandler;
      if (pUVar1 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
        UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                  (pUVar1,answer2LocKey);
        pUVar1 = this->_answerButton3LocHandler;
        if (pUVar1 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
          UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                    (pUVar1,answer3LocKey);
          pUVar2 = this->_button1;
          if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar5 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pUVar2);
            if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar5,true);
              pUVar2 = this->_button2;
              if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                pUVar5 = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)pUVar2);
                if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                  UnityEngine_GameObject__SetActive(pUVar5,true);
                  pUVar2 = this->_button3;
                  if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                    pUVar5 = UnityEngine_Component__get_gameObject
                                       ((UnityEngine_Component_o *)pUVar2);
                    if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                      UnityEngine_GameObject__SetActive(pUVar5,true);
                      pUVar2 = this->_closeButton;
                      if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                        pUVar5 = UnityEngine_Component__get_gameObject
                                           ((UnityEngine_Component_o *)pUVar2);
                        if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                          UnityEngine_GameObject__SetActive(pUVar5,isCloseEnabled)
                          ;
                          pUVar5 = UnityEngine_Component__get_gameObject
                                             ((UnityEngine_Component_o *)__this);
                          if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                            if (DAT_184bf30c0 == '\0') {
                              il2cpp_init_metadata(&
                                            Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                                            ,1,0);
                              DAT_184bf30c0 = '\x01';
                            }
                            if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                              lVar3 = (pUVar5->fields).super.m_CachedPtr;
                              if (lVar3 == 0) {
                                UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                                          ((Il2CppObject *)pUVar5);
                              }
                              if (_DAT_184bf3140 == (code *)0x0) {
                                _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
                              }
                                                                      (*_DAT_184bf3140)(lVar3,1);
                              return;
                            }
                            /*NullRef*/ THROW();
                            return;
                          }
                        }
                      }
                    }
                  }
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


// RVA 0x8157b0


void World_UI_GenericPopupUI__OnButton1Clicked(World_UI_GenericPopupUI_o *__this,MethodInfo *method)

{
  System_Action_o *pSVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *__this_00;
  
  pSVar1 = this->_onAnswer1Clicked;
  this->_onAnswer1Clicked = (System_Action_o *)0x0;
  func_0x00018044ee10(&this->_onAnswer1Clicked);
  this->_onAnswer2Clicked = (System_Action_o *)0x0;
  func_0x00018044ee10(&this->_onAnswer2Clicked);
  this->_onAnswer3Clicked = (System_Action_o *)0x0;
  func_0x00018044ee10(&this->_onAnswer3Clicked);
  this->_onAnswer1Clicked = (System_Action_o *)0x0;
  func_0x00018044ee10(&this->_onAnswer1Clicked);
  this->_onAnswer2Clicked = (System_Action_o *)0x0;
  func_0x00018044ee10(&this->_onAnswer2Clicked);
  this->_onAnswer3Clicked = (System_Action_o *)0x0;
  func_0x00018044ee10(&this->_onAnswer3Clicked);
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_00,false);
    if (pSVar1 != (System_Action_o *)0x0) {
      (*(code *)(pSVar1->fields).super.super.invoke_impl)
                ((pSVar1->fields).super.super.method_code,(pSVar1->fields).super.super.method);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x815870


void World_UI_GenericPopupUI__OnButton2Clicked(World_UI_GenericPopupUI_o *__this,MethodInfo *method)

{
  System_Action_o *pSVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *__this_00;
  
  pSVar1 = this->_onAnswer2Clicked;
  this->_onAnswer1Clicked = (System_Action_o *)0x0;
  func_0x00018044ee10(&this->_onAnswer1Clicked);
  this->_onAnswer2Clicked = (System_Action_o *)0x0;
  func_0x00018044ee10(&this->_onAnswer2Clicked);
  this->_onAnswer3Clicked = (System_Action_o *)0x0;
  func_0x00018044ee10(&this->_onAnswer3Clicked);
  this->_onAnswer1Clicked = (System_Action_o *)0x0;
  func_0x00018044ee10(&this->_onAnswer1Clicked);
  this->_onAnswer2Clicked = (System_Action_o *)0x0;
  func_0x00018044ee10(&this->_onAnswer2Clicked);
  this->_onAnswer3Clicked = (System_Action_o *)0x0;
  func_0x00018044ee10(&this->_onAnswer3Clicked);
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_00,false);
    if (pSVar1 != (System_Action_o *)0x0) {
      (*(code *)(pSVar1->fields).super.super.invoke_impl)
                ((pSVar1->fields).super.super.method_code,(pSVar1->fields).super.super.method);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x815930


void World_UI_GenericPopupUI__OnButton3Clicked(World_UI_GenericPopupUI_o *__this,MethodInfo *method)

{
  System_Action_o *pSVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *__this_00;
  
  pSVar1 = this->_onAnswer3Clicked;
  this->_onAnswer1Clicked = (System_Action_o *)0x0;
  func_0x00018044ee10(&this->_onAnswer1Clicked);
  this->_onAnswer2Clicked = (System_Action_o *)0x0;
  func_0x00018044ee10(&this->_onAnswer2Clicked);
  this->_onAnswer3Clicked = (System_Action_o *)0x0;
  func_0x00018044ee10(&this->_onAnswer3Clicked);
  this->_onAnswer1Clicked = (System_Action_o *)0x0;
  func_0x00018044ee10(&this->_onAnswer1Clicked);
  this->_onAnswer2Clicked = (System_Action_o *)0x0;
  func_0x00018044ee10(&this->_onAnswer2Clicked);
  this->_onAnswer3Clicked = (System_Action_o *)0x0;
  func_0x00018044ee10(&this->_onAnswer3Clicked);
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_00,false);
    if (pSVar1 != (System_Action_o *)0x0) {
      (*(code *)(pSVar1->fields).super.super.invoke_impl)
                ((pSVar1->fields).super.super.method_code,(pSVar1->fields).super.super.method);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x815d80


void World_UI_GenericPopupUI__RemoveAllListeners
               (World_UI_GenericPopupUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  UnityEngine_Events_InvokableCallList_o *pUVar4;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar5;
  code *pcVar6;
  System_Collections_Generic_List_object__o *__this_00;
  
  pUVar2 = this->_button1;
  if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar3 = (pUVar2->fields).m_OnClick,
     pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners
              ((UnityEngine_Events_UnityEventBase_o *)pUVar3);
    pUVar2 = this->_button2;
    if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
       (pUVar3 = (pUVar2->fields).m_OnClick,
       pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners
                ((UnityEngine_Events_UnityEventBase_o *)pUVar3);
      pUVar2 = this->_button3;
      if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar3 = (pUVar2->fields).m_OnClick,
         pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
        pUVar4 = (pUVar3->fields).super.super.m_Calls;
        if (pUVar4 != (UnityEngine_Events_InvokableCallList_o *)0x0) {
          pSVar5 = (pUVar4->fields).m_RuntimeCalls;
          if (pSVar5 != (System_Collections_Generic_List_BaseInvokableCall__o *)0x0) {
            length = (pSVar5->fields)._size;
            piVar1 = &(pSVar5->fields)._version;
            *piVar1 = *piVar1 + 1;
            (pSVar5->fields)._size = 0;
            if (0 < length) {
              System_Array__Clear((System_Array_o *)(pSVar5->fields)._items,0,length);
            }
            pSVar5 = (pUVar4->fields).m_PersistentCalls;
            __this_00 = (System_Collections_Generic_List_object__o *)
                        func_0x00018044fd60(
                                           System_Collections_Generic_List<BaseInvokableCall>_TypeInfo
                                           );
            System_Collections_Generic_List<object>___ctor
                      (__this_00,(System_Collections_Generic_IEnumerable_T__o *)pSVar5,
                       _Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
            (pUVar4->fields).m_ExecutingCalls =
                 (System_Collections_Generic_List_BaseInvokableCall__o *)__this_00;
            func_0x00018044ee10(&(pUVar4->fields).m_ExecutingCalls,__this_00);
            (pUVar4->fields).m_NeedsUpdate = false;
            return;
          }
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x815470


void World_UI_GenericPopupUI__ClearReferences(World_UI_GenericPopupUI_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_Action_o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_onAnswer1Clicked = (System_Action_o *)0x0;
  ppSVar3 = &this->_onAnswer1Clicked;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x815740


void World_UI_GenericPopupUI__HidePopup(World_UI_GenericPopupUI_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  
  this->_onAnswer1Clicked = (System_Action_o *)0x0;
  func_0x00018044ee10(&this->_onAnswer1Clicked);
  this->_onAnswer2Clicked = (System_Action_o *)0x0;
  func_0x00018044ee10(&this->_onAnswer2Clicked);
  this->_onAnswer3Clicked = (System_Action_o *)0x0;
  func_0x00018044ee10(&this->_onAnswer3Clicked);
  obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
  if (obj == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bf30c0 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,0,0)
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
                                            (*_DAT_184bf3140)(lVar1,0);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x815a00


void World_UI_GenericPopupUI__OnClose
               (World_UI_GenericPopupUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  UnityEngine_UI_Button_o *__this_00;
  code *pcVar1;
  bool bVar2;
  System_Type_o *arg0;
  UnityEngine_InputSystem_InputAction_o *arg1;
  System_String_o *message;
  
  bVar2 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                    (context);
  if (bVar2) {
    __this_00 = this->_closeButton;
    if (__this_00 == (UnityEngine_UI_Button_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    bVar2 = UnityEngine_Behaviour__get_isActiveAndEnabled
                      ((UnityEngine_Behaviour_o *)__this_00);
    if (bVar2) {
      arg0 = System_Object__GetType((Il2CppObject *)__this);
      arg1 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                       (context);
      message = System_String__Format
                          (_Str__UINavigation___0___Performed_shortcut___1_,(Il2CppObject *)arg0,
                           (Il2CppObject *)arg1);
      UnityEngine_Debug__Log((Il2CppObject *)message);
      World_UI_GenericPopupUI__HidePopup(__this);
    }
  }
  return;
}


// RVA 0x8162a0


void World_UI_GenericPopupUI___ctor(World_UI_GenericPopupUI_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  return;
}


