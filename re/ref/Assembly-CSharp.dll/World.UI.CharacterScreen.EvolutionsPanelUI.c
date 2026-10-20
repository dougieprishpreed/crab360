// RVA 0x5e8830


void World_UI_CharacterScreen_EvolutionsPanelUI__OnDestroy
               (UnityEngine_Localization_Locale_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_IFormatProvider_o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->m_Formatter = (System_IFormatProvider_o *)0x0;
  ppSVar3 = &this->m_Formatter;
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


// RVA 0x5e88a0


void World_UI_CharacterScreen_EvolutionsPanelUI__OnEnable
               (World_UI_CharacterScreen_EvolutionsPanelUI_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_UIDefaultInputActions_IPanelShortcutsActions__o *pSVar1;
  UnityEngine_ParticleSystem_o *__this_00;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  bVar3 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (bVar3) {
    World_UI_CharacterScreen_EvolutionsPanelUI__RefreshPageButtons(__this);
  }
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
  if (__this != (World_UI_CharacterScreen_EvolutionsPanelUI_o *)0x0) {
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


// RVA 0x5e8850


void World_UI_CharacterScreen_EvolutionsPanelUI__OnDisable
               (World_UI_CharacterScreen_EvolutionsPanelUI_o *__this,MethodInfo *method)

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
  if ((__this != (World_UI_CharacterScreen_EvolutionsPanelUI_o *)0x0) &&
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


// RVA 0x5e8c60


void World_UI_CharacterScreen_EvolutionsPanelUI__RefreshPageButtons
               (World_UI_CharacterScreen_EvolutionsPanelUI_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  EvolutionHandler_o *pEVar2;
  World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_o *pWVar3;
  World_UI_AbilityMiniCardUI_array *pWVar4;
  UnityEngine_UI_Button_o *pUVar5;
  longlong lVar6;
  code *pcVar7;
  int iVar8;
  UnityEngine_GameObject_o *pUVar9;
  undefined8 unaff_RSI;
  bool bVar10;
  undefined8 in_R9;
  
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (((pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) &&
      (pEVar2 = (pWVar1->fields)._evolutionHandler, pEVar2 != (EvolutionHandler_o *)0x0)) &&
     ((pEVar2->fields)._unlockedAbilities !=
      (System_Collections_Generic_List_IEvolutionAbility__o *)0x0)) {
    iVar8 = FUN_180003600(0,
                          System_Collections_Generic_IReadOnlyCollection<IEvolutionAbility>_TypeInfo
                         );
    if (iVar8 < 1) {
      iVar8 = 0;
    }
    else {
      pWVar3 = this->_unlockedEvolutionsHolder;
      if ((pWVar3 == (World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_o *)0x0) ||
         (pWVar4 = (pWVar3->fields)._abilityMiniCards,
         pWVar4 == (World_UI_AbilityMiniCardUI_array *)0x0)) goto code_r0x0001805e8e0d;
      iVar8 = (iVar8 + -1) / (int)pWVar4->max_length;
    }
    if (__this != (World_UI_CharacterScreen_EvolutionsPanelUI_o *)0x0) {
      this->_maxPage = iVar8;
      bVar10 = false;
      if ((this->_showButtons & 0 < iVar8) != 0) {
        bVar10 = 0 < this->_currentPage;
      }
      pUVar5 = this->_previousPageButton;
      if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
        UnityEngine_UI_Selectable__set_interactable
                  ((UnityEngine_UI_Selectable_o *)pUVar5,bVar10);
        pUVar5 = this->_previousPageButton;
        if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
          pUVar9 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pUVar5);
          if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar9,bVar10);
            if ((this->_showButtons & 0 < iVar8) == 0) {
              bVar10 = false;
            }
            else {
              bVar10 = this->_currentPage < this->_maxPage;
            }
            pUVar5 = this->_nextPageButton;
            if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
              UnityEngine_UI_Selectable__set_interactable
                        ((UnityEngine_UI_Selectable_o *)pUVar5,bVar10);
              pUVar5 = this->_nextPageButton;
              if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                pUVar9 = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)pUVar5);
                if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
                  if (DAT_184bf30c0 == '\0') {
                    il2cpp_init_metadata(&
                                  Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                                  ,bVar10,0,in_R9,unaff_RSI);
                    DAT_184bf30c0 = '\x01';
                  }
                  if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
                    lVar6 = (pUVar9->fields).super.m_CachedPtr;
                    if (lVar6 == 0) {
                      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                                ((Il2CppObject *)pUVar9);
                    }
                    if (_DAT_184bf3140 == (code *)0x0) {
                      _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
                    }
                                                            (*_DAT_184bf3140)(lVar6,bVar10);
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
code_r0x0001805e8e0d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e86a0


void World_UI_CharacterScreen_EvolutionsPanelUI__NextPage
               (World_UI_CharacterScreen_EvolutionsPanelUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_o *__this_00;
  Helpers_Events_Event_o *__this_01;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this_02;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar2;
  code *pcVar3;
  int iVar4;
  int index;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_20;
  
  if (this->_currentPage + 1 <= this->_maxPage) {
    iVar4 = this->_currentPage + 1;
    this->_currentPage = iVar4;
    __this_00 = this->_unlockedEvolutionsHolder;
    if (__this_00 == (World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (__this_00->fields)._currentPage = iVar4;
    World_UI_CharacterScreen_UnlockedEvolutionsHolderUI__InitializeData(__this_00)
    ;
    World_UI_CharacterScreen_EvolutionsPanelUI__RefreshPageButtons(__this);
    __this_01 = this->OnEvolutionPanelPageChanged;
    if (__this_01 != (Helpers_Events_Event_o *)0x0) {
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
      if ((__this_01->fields).super.m_IsInvoking == false) {
        (__this_01->fields).super.m_IsInvoking = true;
        if ((__this_01->fields).super.m_AreListenersDirty != false) {
          Helpers_Events_BaseEvent__UpdateCachedListeners
                    ((Helpers_Events_BaseEvent_o *)__this_01);
        }
        if ((__this_01->fields).super.m_CachedListeners !=
            (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
          iVar4 = (((__this_01->fields).super.m_CachedListeners)->fields)._size;
          for (index = 0; index < iVar4; index = index + 1) {
            __this_02 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                        (__this_01->fields).super.m_CachedListeners;
            if (__this_02 ==
                (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0) {
              FUN_18044fdc0();
              FUN_18044bb50();
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
            System_Collections_Generic_List<DataPoint<object>>__get_Item
                      (&UStack_20,__this_02,index,
                       _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__
                      );
            (*(__this_01->klass->vtable)._4_InvokeImpl.methodPtr)
                      (__this_01,UStack_20.fields.displayName,
                       (__this_01->klass->vtable)._4_InvokeImpl.method);
          }
          if (((__this_01->fields).super.m_SingleCallListeners !=
               (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) &&
             (pSVar2 = (__this_01->fields).super.m_SingleCallListeners, 0 < (pSVar2->fields)._size))
          {
            piVar1 = &(pSVar2->fields)._version;
            *piVar1 = *piVar1 + 1;
            length = (pSVar2->fields)._size;
            (pSVar2->fields)._size = 0;
            if (0 < length) {
              System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length);
            }
            (__this_01->fields).super.m_AreListenersDirty = true;
          }
        }
        if ((__this_01->fields).super.m_AreListenersDirty != false) {
          Helpers_Events_BaseEvent__UpdateCachedListeners
                    ((Helpers_Events_BaseEvent_o *)__this_01);
        }
        (__this_01->fields).super.m_IsInvoking = false;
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


// RVA 0x5e8c00


void World_UI_CharacterScreen_EvolutionsPanelUI__PreviousPage
               (World_UI_CharacterScreen_EvolutionsPanelUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_o *__this_00;
  Helpers_Events_Event_o *__this_01;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this_02;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar2;
  code *pcVar3;
  int iVar4;
  int index;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_20;
  
  iVar4 = this->_currentPage;
  if (-1 < iVar4 + -1) {
    iVar4 = iVar4 + -1;
    this->_currentPage = iVar4;
    __this_00 = this->_unlockedEvolutionsHolder;
    if (__this_00 == (World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (__this_00->fields)._currentPage = iVar4;
    World_UI_CharacterScreen_UnlockedEvolutionsHolderUI__InitializeData(__this_00)
    ;
    World_UI_CharacterScreen_EvolutionsPanelUI__RefreshPageButtons(__this);
    __this_01 = this->OnEvolutionPanelPageChanged;
    if (__this_01 != (Helpers_Events_Event_o *)0x0) {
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
      if ((__this_01->fields).super.m_IsInvoking == false) {
        (__this_01->fields).super.m_IsInvoking = true;
        if ((__this_01->fields).super.m_AreListenersDirty != false) {
          Helpers_Events_BaseEvent__UpdateCachedListeners
                    ((Helpers_Events_BaseEvent_o *)__this_01);
        }
        if ((__this_01->fields).super.m_CachedListeners !=
            (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
          iVar4 = (((__this_01->fields).super.m_CachedListeners)->fields)._size;
          for (index = 0; index < iVar4; index = index + 1) {
            __this_02 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                        (__this_01->fields).super.m_CachedListeners;
            if (__this_02 ==
                (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0) {
              FUN_18044fdc0();
              FUN_18044bb50();
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
            System_Collections_Generic_List<DataPoint<object>>__get_Item
                      (&UStack_20,__this_02,index,
                       _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__
                      );
            (*(__this_01->klass->vtable)._4_InvokeImpl.methodPtr)
                      (__this_01,UStack_20.fields.displayName,
                       (__this_01->klass->vtable)._4_InvokeImpl.method);
          }
          if (((__this_01->fields).super.m_SingleCallListeners !=
               (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) &&
             (pSVar2 = (__this_01->fields).super.m_SingleCallListeners, 0 < (pSVar2->fields)._size))
          {
            piVar1 = &(pSVar2->fields)._version;
            *piVar1 = *piVar1 + 1;
            length = (pSVar2->fields)._size;
            (pSVar2->fields)._size = 0;
            if (0 < length) {
              System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length);
            }
            (__this_01->fields).super.m_AreListenersDirty = true;
          }
        }
        if ((__this_01->fields).super.m_AreListenersDirty != false) {
          Helpers_Events_BaseEvent__UpdateCachedListeners
                    ((Helpers_Events_BaseEvent_o *)__this_01);
        }
        (__this_01->fields).super.m_IsInvoking = false;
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


// RVA 0x5e8620


void World_UI_CharacterScreen_EvolutionsPanelUI__CloseScreen
               (World_UI_CharacterScreen_EvolutionsPanelUI_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  plVar1 = (longlong *)**(longlong **)(lVar3 + 0xb8);
  if (plVar1 != (longlong *)0x0) {
                                            (**(code **)(*plVar1 + 0x318))(plVar1,0,*(undefined8 *)(*plVar1 + 800));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e8700


void World_UI_CharacterScreen_EvolutionsPanelUI__OnClose
               (World_UI_CharacterScreen_EvolutionsPanelUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_Type_o *arg0;
  UnityEngine_InputSystem_InputAction_o *arg1;
  System_String_o *message;
  longlong lVar3;
  
  bVar2 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                    (context);
  if (bVar2) {
    bVar2 = World_UI_GenericPopupUI__get_IsShowing();
    if (!bVar2) {
      arg0 = System_Object__GetType((Il2CppObject *)__this);
      arg1 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                       (context);
      message = System_String__Format
                          (_Str__UINavigation___0___Performed_shortcut___1_,(Il2CppObject *)arg0,
                           (Il2CppObject *)arg1);
      UnityEngine_Debug__Log((Il2CppObject *)message);
      lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_18044d630(lVar3);
      }
      lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_18044d630(lVar3);
      }
      if ((UnityEngine_EventSystems_PointerInputModule_o *)**(undefined8 **)(lVar3 + 0xb8) ==
          (UnityEngine_EventSystems_PointerInputModule_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      World_WorldGuiManager__CloseCharacterScreen
                ((UnityEngine_EventSystems_PointerInputModule_o *)**(undefined8 **)(lVar3 + 0xb8));
    }
  }
  return;
}


// RVA 0x5e8ad0


void World_UI_CharacterScreen_EvolutionsPanelUI__OnPreviousPage
               (World_UI_CharacterScreen_EvolutionsPanelUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_o *__this_00;
  Helpers_Events_Event_o *__this_01;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  UnityEngine_GameObject_o *__this_02;
  System_Type_o *arg0;
  UnityEngine_InputSystem_InputAction_o *arg1;
  System_String_o *message;
  
  bVar3 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                    (context);
  if (bVar3) {
    __this_02 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
    if (__this_02 == (UnityEngine_GameObject_o *)0x0) {
code_r0x0001805e8bf6:
      /*NullRef*/ THROW();
      return;
    }
    bVar3 = UnityEngine_GameObject__get_activeInHierarchy(__this_02);
    if (bVar3) {
      pUVar1 = this->_previousPageButton;
      if (pUVar1 == (UnityEngine_UI_Button_o *)0x0) goto code_r0x0001805e8bf6;
      if ((pUVar1->fields).super.m_Interactable != false) {
        arg0 = System_Object__GetType((Il2CppObject *)__this);
        arg1 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                         (context);
        message = System_String__Format
                            (_Str__UINavigation___0___Performed_shortcut___1_,(Il2CppObject *)arg0,
                             (Il2CppObject *)arg1);
        UnityEngine_Debug__Log((Il2CppObject *)message);
        iVar4 = this->_currentPage;
        if (-1 < iVar4 + -1) {
          __this_00 = this->_unlockedEvolutionsHolder;
          iVar4 = iVar4 + -1;
          this->_currentPage = iVar4;
          if (__this_00 == (World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_o *)0x0)
          goto code_r0x0001805e8bf6;
          (__this_00->fields)._currentPage = iVar4;
          World_UI_CharacterScreen_UnlockedEvolutionsHolderUI__InitializeData
                    (__this_00);
          World_UI_CharacterScreen_EvolutionsPanelUI__RefreshPageButtons(__this);
          __this_01 = this->OnEvolutionPanelPageChanged;
          if (__this_01 != (Helpers_Events_Event_o *)0x0) {
            Helpers_Events_Event__Invoke(__this_01);
          }
        }
      }
    }
  }
  return;
}


// RVA 0x5e8990


void World_UI_CharacterScreen_EvolutionsPanelUI__OnNextPage
               (World_UI_CharacterScreen_EvolutionsPanelUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_o *__this_00;
  Helpers_Events_Event_o *__this_01;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  UnityEngine_GameObject_o *__this_02;
  System_Type_o *arg0;
  UnityEngine_InputSystem_InputAction_o *arg1;
  System_String_o *message;
  
  bVar3 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                    (context);
  if (bVar3) {
    __this_02 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
    if (__this_02 == (UnityEngine_GameObject_o *)0x0) {
code_r0x0001805e8abb:
      /*NullRef*/ THROW();
      return;
    }
    bVar3 = UnityEngine_GameObject__get_activeInHierarchy(__this_02);
    if (bVar3) {
      pUVar1 = this->_nextPageButton;
      if (pUVar1 == (UnityEngine_UI_Button_o *)0x0) goto code_r0x0001805e8abb;
      if ((pUVar1->fields).super.m_Interactable != false) {
        arg0 = System_Object__GetType((Il2CppObject *)__this);
        arg1 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                         (context);
        message = System_String__Format
                            (_Str__UINavigation___0___Performed_shortcut___1_,(Il2CppObject *)arg0,
                             (Il2CppObject *)arg1);
        UnityEngine_Debug__Log((Il2CppObject *)message);
        if (this->_currentPage + 1 <= this->_maxPage) {
          __this_00 = this->_unlockedEvolutionsHolder;
          iVar4 = this->_currentPage + 1;
          this->_currentPage = iVar4;
          if (__this_00 == (World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_o *)0x0)
          goto code_r0x0001805e8abb;
          (__this_00->fields)._currentPage = iVar4;
          World_UI_CharacterScreen_UnlockedEvolutionsHolderUI__InitializeData
                    (__this_00);
          World_UI_CharacterScreen_EvolutionsPanelUI__RefreshPageButtons(__this);
          __this_01 = this->OnEvolutionPanelPageChanged;
          if (__this_01 != (Helpers_Events_Event_o *)0x0) {
            Helpers_Events_Event__Invoke(__this_01);
          }
        }
      }
    }
  }
  return;
}


// RVA 0x5e8e20


void World_UI_CharacterScreen_EvolutionsPanelUI___ctor
               (World_UI_CharacterScreen_EvolutionsPanelUI_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_showButtons = true;
  __this_00 = (Helpers_Events_Event_o *)func_0x00018044fd60(Helpers_Events_Event_TypeInfo);
  Helpers_Events_BaseEvent___ctor(__this_00);
  this->OnEvolutionPanelPageChanged = __this_00;
  func_0x00018044ee10(&this->OnEvolutionPanelPageChanged,__this_00);
  return;
}


