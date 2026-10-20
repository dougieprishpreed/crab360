// RVA 0x84f110


void World_UI_Genetics_GeneticsManagerUI__OnDestroy
               (World_UI_Genetics_GeneticsManagerUI_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_InputSystem_UIDefaultInputActions_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_uiDefaultInputActions = (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0;
  ppUVar3 = &this->_uiDefaultInputActions;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x84eeb0


void World_UI_Genetics_GeneticsManagerUI__Awake
               (World_UI_Genetics_GeneticsManagerUI_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  World_UI_Genetics_SingleGeneticSelectionScreenUI_o *__this_00;
  World_UI_Genetics_DoubleGeneticSelectionScreenUI_o *__this_01;
  World_UI_Genetics_GeneticDescription_o *pWVar2;
  UnityEngine_Canvas_o *obj;
  longlong lVar3;
  code *pcVar4;
  UnityEngine_GameObject_o *pUVar5;
  
  pHVar1 = this->_eventBinder;
  if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar1);
    pUVar5 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar5,false);
      __this_00 = this->_singleGeneticSelectionScreenUI;
      if (__this_00 != (World_UI_Genetics_SingleGeneticSelectionScreenUI_o *)0x0) {
        World_UI_Genetics_SingleGeneticSelectionScreenUI__Hide(__this_00);
        __this_01 = this->_doubleGeneticSelectionScreenUI;
        if ((__this_01 != (World_UI_Genetics_DoubleGeneticSelectionScreenUI_o *)0x0) &&
           (pHVar1 = (__this_01->fields)._eventBinder, pHVar1 != (Helpers_Events_EventBinder_o *)0x0
           )) {
          Helpers_Events_EventBinder__UnBind(pHVar1);
          pWVar2 = (__this_01->fields)._1stSelectedGeneticDescription;
          if (pWVar2 != (World_UI_Genetics_GeneticDescription_o *)0x0) {
            World_UI_Genetics_GeneticDescription__HideInfo(pWVar2);
            pWVar2 = (__this_01->fields)._2ndSelectedGeneticDescription;
            if (pWVar2 != (World_UI_Genetics_GeneticDescription_o *)0x0) {
              World_UI_Genetics_GeneticDescription__HideInfo(pWVar2);
              pUVar5 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this_01);
              if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                UnityEngine_GameObject__SetActive(pUVar5,false);
                obj = this->_canvas;
                if (obj != (UnityEngine_Canvas_o *)0x0) {
                  if (DAT_184bf303b == '\0') {
                    il2cpp_init_metadata(&
                                  Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                                  ,0,0);
                    DAT_184bf303b = '\x01';
                  }
                  if (obj != (UnityEngine_Canvas_o *)0x0) {
                    lVar3 = (obj->fields).super.super.super.m_CachedPtr;
                    if (lVar3 == 0) {
                      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                                ((Il2CppObject *)obj);
                    }
                    if (_DAT_184bf3048 == (code *)0x0) {
                      _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
                    }
                                                            (*_DAT_184bf3048)(lVar3,0);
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x84f180


void World_UI_Genetics_GeneticsManagerUI__OnEnable
               (World_UI_Genetics_GeneticsManagerUI_o *__this,MethodInfo *method)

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
  if (__this != (World_UI_Genetics_GeneticsManagerUI_o *)0x0) {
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


// RVA 0x84f130


void World_UI_Genetics_GeneticsManagerUI__OnDisable
               (World_UI_Genetics_GeneticsManagerUI_o *__this,MethodInfo *method)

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
  if ((__this != (World_UI_Genetics_GeneticsManagerUI_o *)0x0) &&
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


// RVA 0x84f860


void World_UI_Genetics_GeneticsManagerUI__TryShow
               (World_UI_Genetics_GeneticsManagerUI_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Button_o *__this_00;
  Helpers_Events_EventBinder_o *pHVar2;
  World_UI_Genetics_SingleGeneticSelectionScreenUI_o *pWVar3;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar4;
  Helpers_Events_Event_o *pHVar5;
  World_UI_Genetics_DoubleGeneticSelectionScreenUI_o *pWVar6;
  UnityEngine_Canvas_o *obj;
  AK_Wwise_Event_o *pAVar7;
  longlong lVar8;
  code *pcVar9;
  bool bVar10;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_01;
  System_Action_o *pSVar11;
  System_Action_T0__T1__T2__T3__o *listener;
  SaveSystem_SaveManager_o *pSVar12;
  UnityEngine_GameObject_o *pUVar13;
  
  if (Config_TypeInfo->static_fields->_ShowGenetics_k__BackingField != false) {
    if (Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField == false) {
      pAVar7 = this->_startGeneticsAmbienceSfx;
      pUVar13 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
      if (pAVar7 == (AK_Wwise_Event_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      AK_Wwise_Event__Post(pAVar7,pUVar13);
      iVar1 = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Challenge;
      bVar10 = Unlockables_Genetics_GeneticsRuntimeManager__get_IsSplicingUnlocked
                         ();
      World_UI_Genetics_GeneticsManagerUI__Hide(__this);
      __this_00 = this->_mainMenuButton;
      if ((__this_00 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar13 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this_00),
         pUVar13 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar13,true);
        pUVar13 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this);
        if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar13,true);
          pHVar2 = this->_eventBinder;
          if (bVar10 && iVar1 == 0) {
            pWVar6 = this->_doubleGeneticSelectionScreenUI;
            if (pWVar6 == (World_UI_Genetics_DoubleGeneticSelectionScreenUI_o *)0x0)
            goto code_r0x00018084f633;
            pHVar4 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar6->fields).OnChoseGenetics;
            listener = (System_Action_T0__T1__T2__T3__o *)
                       func_0x00018044fd60(System_Action<EGenetic__EGenetic>_TypeInfo);
            System_Action<int__int>___ctor();
            if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018084f633;
            Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                      (pHVar2,pHVar4,listener,false,1000,
                       _Method_Helpers_Events_EventBinder_Bind<EGenetic__EGenetic>__);
            pWVar6 = this->_doubleGeneticSelectionScreenUI;
            if (pWVar6 == (World_UI_Genetics_DoubleGeneticSelectionScreenUI_o *)0x0)
            goto code_r0x00018084f633;
            pHVar2 = this->_eventBinder;
            pHVar5 = (pWVar6->fields).OnSkippedGenetics;
            pSVar11 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
            Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
            if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018084f633;
            Helpers_Events_EventBinder__Bind(pHVar2,pHVar5,pSVar11,false,1000);
            pSVar12 = SaveSystem_SaveManager__get_Instance();
            if ((pSVar12 == (SaveSystem_SaveManager_o *)0x0) ||
               (pWVar6 = this->_doubleGeneticSelectionScreenUI,
               pWVar6 == (World_UI_Genetics_DoubleGeneticSelectionScreenUI_o *)0x0))
            goto code_r0x00018084f633;
            World_UI_Genetics_DoubleGeneticSelectionScreenUI__Show
                      (pWVar6,(System_Nullable_EGenetic__o)0x0,
                       (Unlockables_Genetics_EGenetic_array *)0x0);
          }
          else {
            pWVar3 = this->_singleGeneticSelectionScreenUI;
            if (pWVar3 == (World_UI_Genetics_SingleGeneticSelectionScreenUI_o *)0x0)
            goto code_r0x00018084f633;
            pHVar4 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar3->fields).OnChoseGenetic;
            __this_01 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o
                         *)func_0x00018044fd60(System_Action<EGenetic>_TypeInfo);
            System_Action<int>___ctor
                      (__this_01,(Il2CppObject *)__this,
                       _Method_World_UI_Genetics_GeneticsManagerUI_OnChoseSingleGenetic__);
            if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018084f633;
            Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                      (pHVar2,pHVar4,(System_Action_T0__T1__T2__T3__o *)__this_01,false,1000,
                       _Method_Helpers_Events_EventBinder_Bind<EGenetic>__);
            pWVar3 = this->_singleGeneticSelectionScreenUI;
            if (pWVar3 == (World_UI_Genetics_SingleGeneticSelectionScreenUI_o *)0x0)
            goto code_r0x00018084f633;
            pHVar2 = this->_eventBinder;
            pHVar5 = (pWVar3->fields).OnRandomGeneticSelected;
            pSVar11 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
            Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
            if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018084f633;
            Helpers_Events_EventBinder__Bind(pHVar2,pHVar5,pSVar11,false,1000);
            pWVar3 = this->_singleGeneticSelectionScreenUI;
            if (pWVar3 == (World_UI_Genetics_SingleGeneticSelectionScreenUI_o *)0x0)
            goto code_r0x00018084f633;
            World_UI_Genetics_SingleGeneticSelectionScreenUI__Show(pWVar3);
          }
          pSVar12 = SaveSystem_SaveManager__get_Instance();
          if (pSVar12 != (SaveSystem_SaveManager_o *)0x0) {
            SaveSystem_SaveManager__LockSplicingSeed(pSVar12);
            obj = this->_canvas;
            if (obj != (UnityEngine_Canvas_o *)0x0) {
              if (DAT_184bf303b == '\0') {
                il2cpp_init_metadata(&
                              Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                              ,1,0);
                DAT_184bf303b = '\x01';
              }
              if (obj != (UnityEngine_Canvas_o *)0x0) {
                lVar8 = (obj->fields).super.super.super.m_CachedPtr;
                if (lVar8 == 0) {
                  UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                            ((Il2CppObject *)obj);
                }
                if (_DAT_184bf3048 == (code *)0x0) {
                  _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
                }
                                                        (*_DAT_184bf3048)(lVar8,1);
                return;
              }
              /*NullRef*/ THROW();
              return;
            }
          }
        }
      }
code_r0x00018084f633:
      /*NullRef*/ THROW();
      return;
    }
  }
  pAVar7 = this->_stopGeneticsAmbienceSfx;
  pUVar13 = UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this);
  if (pAVar7 != (AK_Wwise_Event_o *)0x0) {
    AK_Wwise_Event__Post(pAVar7,pUVar13);
    MoreMountains_Tools_MMFadeOutEvent__Trigger
              (0.5,this->_fadeCurve,0,true,
               (UnityEngine_Vector3_o *)&stack0xffffffffffffffe8);
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    pHVar5 = World_WorldEvents_TypeInfo->static_fields->GeneticsConfirmed;
    if (pHVar5 != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(pHVar5);
      pUVar13 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
      if (*(longlong *)(_Method_UnityEngine_Object_MarshalledUnityObject_Marshal<Object>__ + 0x38)
          == 0) {
        FUN_18044d6b0();
      }
      if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
        pUVar13 = (UnityEngine_GameObject_o *)(pUVar13->fields).super.m_CachedPtr;
      }
      if (_DAT_184bf3368 == (code *)0x0) {
        _DAT_184bf3368 = (code *)FUN_18044fe30(&UNK_183ad0af0);
      }
                                              (*_DAT_184bf3368)(pUVar13,0);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x84f330


void World_UI_Genetics_GeneticsManagerUI__Show
               (World_UI_Genetics_GeneticsManagerUI_o *__this,bool canPickDoubleGenetics,
               MethodInfo *method)

{
  UnityEngine_UI_Button_o *__this_00;
  Helpers_Events_EventBinder_o *pHVar1;
  World_UI_Genetics_SingleGeneticSelectionScreenUI_o *pWVar2;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar3;
  Helpers_Events_Event_o *pHVar4;
  World_UI_Genetics_DoubleGeneticSelectionScreenUI_o *pWVar5;
  UnityEngine_Canvas_o *obj;
  longlong lVar6;
  code *pcVar7;
  UnityEngine_GameObject_o *pUVar8;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_01;
  System_Action_o *pSVar9;
  System_Action_T0__T1__T2__T3__o *listener;
  SaveSystem_SaveManager_o *pSVar10;
  
  World_UI_Genetics_GeneticsManagerUI__Hide(__this);
  __this_00 = this->_mainMenuButton;
  if (__this_00 != (UnityEngine_UI_Button_o *)0x0) {
    pUVar8 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this_00);
    if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar8,true);
      pUVar8 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar8,true);
        pHVar1 = this->_eventBinder;
        if (canPickDoubleGenetics) {
          pWVar5 = this->_doubleGeneticSelectionScreenUI;
          if (pWVar5 == (World_UI_Genetics_DoubleGeneticSelectionScreenUI_o *)0x0)
          goto code_r0x00018084f633;
          pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar5->fields).OnChoseGenetics;
          listener = (System_Action_T0__T1__T2__T3__o *)
                     func_0x00018044fd60(System_Action<EGenetic__EGenetic>_TypeInfo);
          System_Action<int__int>___ctor();
          if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018084f633;
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (pHVar1,pHVar3,listener,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<EGenetic__EGenetic>__);
          pWVar5 = this->_doubleGeneticSelectionScreenUI;
          if (pWVar5 == (World_UI_Genetics_DoubleGeneticSelectionScreenUI_o *)0x0)
          goto code_r0x00018084f633;
          pHVar1 = this->_eventBinder;
          pHVar4 = (pWVar5->fields).OnSkippedGenetics;
          pSVar9 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
          if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018084f633;
          Helpers_Events_EventBinder__Bind(pHVar1,pHVar4,pSVar9,false,1000);
          pSVar10 = SaveSystem_SaveManager__get_Instance();
          if ((pSVar10 == (SaveSystem_SaveManager_o *)0x0) ||
             (pWVar5 = this->_doubleGeneticSelectionScreenUI,
             pWVar5 == (World_UI_Genetics_DoubleGeneticSelectionScreenUI_o *)0x0))
          goto code_r0x00018084f633;
          World_UI_Genetics_DoubleGeneticSelectionScreenUI__Show
                    (pWVar5,(System_Nullable_EGenetic__o)0x0,
                     (Unlockables_Genetics_EGenetic_array *)0x0);
        }
        else {
          pWVar2 = this->_singleGeneticSelectionScreenUI;
          if (pWVar2 == (World_UI_Genetics_SingleGeneticSelectionScreenUI_o *)0x0)
          goto code_r0x00018084f633;
          pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar2->fields).OnChoseGenetic;
          __this_01 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o
                       *)func_0x00018044fd60(System_Action<EGenetic>_TypeInfo);
          System_Action<int>___ctor
                    (__this_01,(Il2CppObject *)__this,
                     _Method_World_UI_Genetics_GeneticsManagerUI_OnChoseSingleGenetic__);
          if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018084f633;
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (pHVar1,pHVar3,(System_Action_T0__T1__T2__T3__o *)__this_01,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<EGenetic>__);
          pWVar2 = this->_singleGeneticSelectionScreenUI;
          if (pWVar2 == (World_UI_Genetics_SingleGeneticSelectionScreenUI_o *)0x0)
          goto code_r0x00018084f633;
          pHVar1 = this->_eventBinder;
          pHVar4 = (pWVar2->fields).OnRandomGeneticSelected;
          pSVar9 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
          if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018084f633;
          Helpers_Events_EventBinder__Bind(pHVar1,pHVar4,pSVar9,false,1000);
          pWVar2 = this->_singleGeneticSelectionScreenUI;
          if (pWVar2 == (World_UI_Genetics_SingleGeneticSelectionScreenUI_o *)0x0)
          goto code_r0x00018084f633;
          World_UI_Genetics_SingleGeneticSelectionScreenUI__Show(pWVar2);
        }
        pSVar10 = SaveSystem_SaveManager__get_Instance();
        if (pSVar10 != (SaveSystem_SaveManager_o *)0x0) {
          SaveSystem_SaveManager__LockSplicingSeed(pSVar10);
          obj = this->_canvas;
          if (obj != (UnityEngine_Canvas_o *)0x0) {
            if (DAT_184bf303b == '\0') {
              il2cpp_init_metadata(&
                            Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                            ,1,0);
              DAT_184bf303b = '\x01';
            }
            if (obj != (UnityEngine_Canvas_o *)0x0) {
              lVar6 = (obj->fields).super.super.super.m_CachedPtr;
              if (lVar6 == 0) {
                UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                          ((Il2CppObject *)obj);
              }
              if (_DAT_184bf3048 == (code *)0x0) {
                _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
              }
                                                      (*_DAT_184bf3048)(lVar6,1);
              return;
            }
            /*NullRef*/ THROW();
            return;
          }
        }
      }
    }
  }
code_r0x00018084f633:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x84eec0


void World_UI_Genetics_GeneticsManagerUI__Hide
               (World_UI_Genetics_GeneticsManagerUI_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  World_UI_Genetics_SingleGeneticSelectionScreenUI_o *__this_00;
  World_UI_Genetics_DoubleGeneticSelectionScreenUI_o *__this_01;
  World_UI_Genetics_GeneticDescription_o *pWVar2;
  UnityEngine_Canvas_o *obj;
  longlong lVar3;
  code *pcVar4;
  UnityEngine_GameObject_o *pUVar5;
  
  pHVar1 = this->_eventBinder;
  if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar1);
    pUVar5 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar5,false);
      __this_00 = this->_singleGeneticSelectionScreenUI;
      if (__this_00 != (World_UI_Genetics_SingleGeneticSelectionScreenUI_o *)0x0) {
        World_UI_Genetics_SingleGeneticSelectionScreenUI__Hide(__this_00);
        __this_01 = this->_doubleGeneticSelectionScreenUI;
        if ((__this_01 != (World_UI_Genetics_DoubleGeneticSelectionScreenUI_o *)0x0) &&
           (pHVar1 = (__this_01->fields)._eventBinder, pHVar1 != (Helpers_Events_EventBinder_o *)0x0
           )) {
          Helpers_Events_EventBinder__UnBind(pHVar1);
          pWVar2 = (__this_01->fields)._1stSelectedGeneticDescription;
          if (pWVar2 != (World_UI_Genetics_GeneticDescription_o *)0x0) {
            World_UI_Genetics_GeneticDescription__HideInfo(pWVar2);
            pWVar2 = (__this_01->fields)._2ndSelectedGeneticDescription;
            if (pWVar2 != (World_UI_Genetics_GeneticDescription_o *)0x0) {
              World_UI_Genetics_GeneticDescription__HideInfo(pWVar2);
              pUVar5 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this_01);
              if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                UnityEngine_GameObject__SetActive(pUVar5,false);
                obj = this->_canvas;
                if (obj != (UnityEngine_Canvas_o *)0x0) {
                  if (DAT_184bf303b == '\0') {
                    il2cpp_init_metadata(&
                                  Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                                  ,0,0);
                    DAT_184bf303b = '\x01';
                  }
                  if (obj != (UnityEngine_Canvas_o *)0x0) {
                    lVar3 = (obj->fields).super.super.super.m_CachedPtr;
                    if (lVar3 == 0) {
                      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                                ((Il2CppObject *)obj);
                    }
                    if (_DAT_184bf3048 == (code *)0x0) {
                      _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
                    }
                                                            (*_DAT_184bf3048)(lVar3,0);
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x84f030


void World_UI_Genetics_GeneticsManagerUI__OnChoseSingleGenetic
               (World_UI_Genetics_GeneticsManagerUI_o *__this,int32_t genetic,MethodInfo *method)

{
  SaveSystem_CodexSaveDataSnapshot_o *__this_00;
  code *pcVar1;
  uint32_t genetic_00;
  SaveSystem_SaveManager_o *pSVar2;
  longlong lVar3;
  System_Nullable_EGenetic__Fields SStackX_18;
  
  SStackX_18.hasValue = false;
  SStackX_18._1_3_ = 0;
  SStackX_18.value = 0;
  pSVar2 = SaveSystem_SaveManager__get_Instance();
  if ((pSVar2 != (SaveSystem_SaveManager_o *)0x0) &&
     (__this_00 = (pSVar2->fields)._CurrentCodexSaveData_k__BackingField,
     __this_00 != (SaveSystem_CodexSaveDataSnapshot_o *)0x0)) {
    SaveSystem_CodexSaveDataSnapshot__MarkGeneticChosen(__this_00,genetic);
    if (SStackX_18.hasValue != false) {
      genetic_00 = System_Nullable<EventToken>__get_Value
                             ((System_Nullable_uint__o)&SStackX_18,
                              _Method_System_Nullable<EGenetic>_get_Value__);
      SaveSystem_CodexSaveDataSnapshot__MarkGeneticChosen(__this_00,genetic_00);
    }
    lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__ + 0x20)
    ;
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    if ((RuntimeDataManager_o *)**(undefined8 **)(lVar3 + 0xb8) != (RuntimeDataManager_o *)0x0) {
      RuntimeDataManager__SetRunGenetics
                ((RuntimeDataManager_o *)**(undefined8 **)(lVar3 + 0xb8),genetic,
                 (System_Nullable_EGenetic__o)SStackX_18);
      World_UI_Genetics_GeneticsManagerUI__StartGame(__this);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x84ef90


void World_UI_Genetics_GeneticsManagerUI__OnChoseDoubleGenetics
               (World_UI_Genetics_GeneticsManagerUI_o *__this,int32_t initialGenetic,
               int32_t secondGenetic,MethodInfo *method)

{
  SaveSystem_CodexSaveDataSnapshot_o *__this_00;
  code *pcVar1;
  SaveSystem_SaveManager_o *pSVar2;
  System_Nullable_EGenetic__Fields SStack_18;
  
  pSVar2 = SaveSystem_SaveManager__get_Instance();
  if ((pSVar2 != (SaveSystem_SaveManager_o *)0x0) &&
     (__this_00 = (pSVar2->fields)._CurrentCodexSaveData_k__BackingField,
     __this_00 != (SaveSystem_CodexSaveDataSnapshot_o *)0x0)) {
    SaveSystem_CodexSaveDataSnapshot__MarkGeneticSplicing
              (__this_00,initialGenetic,secondGenetic);
    SStack_18.hasValue = false;
    SStack_18._1_3_ = 0;
    SStack_18.value = 0;
    System_Nullable<EventToken>___ctor
              ((Unity_Cinemachine_PrioritySettings_o)&SStack_18,secondGenetic,
               _Method_System_Nullable<EGenetic>__ctor__);
    World_UI_Genetics_GeneticsManagerUI__StartGame
              (__this,initialGenetic,(System_Nullable_EGenetic__o)SStack_18);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x84f2c0


void World_UI_Genetics_GeneticsManagerUI__OnSkippedDoubleGenetics
               (World_UI_Genetics_GeneticsManagerUI_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_o *pHVar1;
  UnityEngine_UI_Button_o *__this_00;
  Helpers_Events_EventBinder_o *pHVar2;
  World_UI_Genetics_SingleGeneticSelectionScreenUI_o *pWVar3;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  UnityEngine_Canvas_o *obj;
  longlong lVar4;
  code *pcVar5;
  UnityEngine_GameObject_o *pUVar6;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_01;
  System_Action_o *listener;
  SaveSystem_SaveManager_o *__this_02;
  
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pHVar1 = World_WorldEvents_TypeInfo->static_fields->SkippedGeneticsSplicing;
  if (pHVar1 != (Helpers_Events_Event_o *)0x0) {
    Helpers_Events_Event__Invoke(pHVar1);
  }
  World_UI_Genetics_GeneticsManagerUI__Hide(__this);
  __this_00 = this->_mainMenuButton;
  if ((__this_00 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar6 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this_00),
     pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar6,true);
    pUVar6 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar6,true);
      pHVar2 = this->_eventBinder;
      pWVar3 = this->_singleGeneticSelectionScreenUI;
      if (pWVar3 != (World_UI_Genetics_SingleGeneticSelectionScreenUI_o *)0x0) {
        source = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar3->fields).OnChoseGenetic;
        __this_01 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *
                    )func_0x00018044fd60(System_Action<EGenetic>_TypeInfo);
        System_Action<int>___ctor
                  (__this_01,(Il2CppObject *)__this,
                   _Method_World_UI_Genetics_GeneticsManagerUI_OnChoseSingleGenetic__);
        if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (pHVar2,source,(System_Action_T0__T1__T2__T3__o *)__this_01,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<EGenetic>__);
          pWVar3 = this->_singleGeneticSelectionScreenUI;
          if (pWVar3 != (World_UI_Genetics_SingleGeneticSelectionScreenUI_o *)0x0) {
            pHVar2 = this->_eventBinder;
            pHVar1 = (pWVar3->fields).OnRandomGeneticSelected;
            listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
            Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
            if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
              Helpers_Events_EventBinder__Bind(pHVar2,pHVar1,listener,false,1000);
              pWVar3 = this->_singleGeneticSelectionScreenUI;
              if (pWVar3 != (World_UI_Genetics_SingleGeneticSelectionScreenUI_o *)0x0) {
                World_UI_Genetics_SingleGeneticSelectionScreenUI__Show(pWVar3);
                __this_02 = SaveSystem_SaveManager__get_Instance();
                if (__this_02 != (SaveSystem_SaveManager_o *)0x0) {
                  SaveSystem_SaveManager__LockSplicingSeed(__this_02);
                  obj = this->_canvas;
                  if (obj != (UnityEngine_Canvas_o *)0x0) {
                    if (DAT_184bf303b == '\0') {
                      il2cpp_init_metadata(&
                                    Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                                    ,1,0);
                      DAT_184bf303b = '\x01';
                    }
                    if (obj == (UnityEngine_Canvas_o *)0x0) {
                      /*NullRef*/ THROW();
                      return;
                    }
                    lVar4 = (obj->fields).super.super.super.m_CachedPtr;
                    if (lVar4 == 0) {
                      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                                ((Il2CppObject *)obj);
                    }
                    if (_DAT_184bf3048 == (code *)0x0) {
                      _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
                    }
                                                            (*_DAT_184bf3048)(lVar4,1);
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x84f240


void World_UI_Genetics_GeneticsManagerUI__OnRandomGeneticSelected
               (World_UI_Genetics_GeneticsManagerUI_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  
  World_UI_GameInput__UnregisterPanelShortcutsUser
            ((UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_o *)__this);
  __this_00 = this->_mainMenuButton;
  if (__this_00 != (UnityEngine_UI_Button_o *)0x0) {
    obj = UnityEngine_Component__get_gameObject
                    ((UnityEngine_Component_o *)__this_00);
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_184bf30c0 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                      0,0);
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
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x84f640


void World_UI_Genetics_GeneticsManagerUI__StartGame
               (World_UI_Genetics_GeneticsManagerUI_o *__this,int32_t initialGenetic,
               System_Nullable_EGenetic__o secondGenetic,MethodInfo *method)

{
  SaveSystem_CodexSaveDataSnapshot_o *__this_00;
  code *pcVar1;
  uint32_t genetic;
  SaveSystem_SaveManager_o *pSVar2;
  longlong lVar3;
  System_Nullable_EGenetic__Fields SStackX_18;
  
  SStackX_18 = secondGenetic.fields;
  pSVar2 = SaveSystem_SaveManager__get_Instance();
  if ((pSVar2 != (SaveSystem_SaveManager_o *)0x0) &&
     (__this_00 = (pSVar2->fields)._CurrentCodexSaveData_k__BackingField,
     __this_00 != (SaveSystem_CodexSaveDataSnapshot_o *)0x0)) {
    SaveSystem_CodexSaveDataSnapshot__MarkGeneticChosen(__this_00,initialGenetic);
    if (SStackX_18.hasValue != false) {
      genetic = System_Nullable<EventToken>__get_Value
                          ((System_Nullable_uint__o)&SStackX_18,
                           _Method_System_Nullable<EGenetic>_get_Value__);
      SaveSystem_CodexSaveDataSnapshot__MarkGeneticChosen(__this_00,genetic);
    }
    lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__ + 0x20)
    ;
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    if ((RuntimeDataManager_o *)**(undefined8 **)(lVar3 + 0xb8) != (RuntimeDataManager_o *)0x0) {
      RuntimeDataManager__SetRunGenetics
                ((RuntimeDataManager_o *)**(undefined8 **)(lVar3 + 0xb8),initialGenetic,
                 (System_Nullable_EGenetic__o)SStackX_18);
      World_UI_Genetics_GeneticsManagerUI__StartGame(__this);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x84f760


void World_UI_Genetics_GeneticsManagerUI__StartGame
               (World_UI_Genetics_GeneticsManagerUI_o *__this,MethodInfo *method)

{
  AK_Wwise_Event_o *__this_00;
  Helpers_Events_Event_o *__this_01;
  code *pcVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_Vector3_Fields UStack_18;
  
  __this_00 = this->_stopGeneticsAmbienceSfx;
  pUVar2 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (__this_00 != (AK_Wwise_Event_o *)0x0) {
    AK_Wwise_Event__Post(__this_00,pUVar2);
    UStack_18.x = 0.0;
    UStack_18.y = 0.0;
    UStack_18.z = 0.0;
    MoreMountains_Tools_MMFadeOutEvent__Trigger
              (0.5,this->_fadeCurve,0,true,(UnityEngine_Vector3_o *)&UStack_18);
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    __this_01 = World_WorldEvents_TypeInfo->static_fields->GeneticsConfirmed;
    if (__this_01 != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(__this_01);
      pUVar2 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (*(longlong *)(_Method_UnityEngine_Object_MarshalledUnityObject_Marshal<Object>__ + 0x38)
          == 0) {
        FUN_18044d6b0();
      }
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        pUVar2 = (UnityEngine_GameObject_o *)(pUVar2->fields).super.m_CachedPtr;
      }
      if (_DAT_184bf3368 == (code *)0x0) {
        _DAT_184bf3368 = (code *)FUN_18044fe30(&UNK_183ad0af0);
      }
                                              (*_DAT_184bf3368)(pUVar2,0);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x84f040


void World_UI_Genetics_GeneticsManagerUI__OnClose
               (World_UI_Genetics_GeneticsManagerUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  GameFlow_EICLevelSelector_o *__this_00;
  code *pcVar1;
  bool bVar2;
  System_Type_o *arg0;
  UnityEngine_InputSystem_InputAction_o *arg1;
  System_String_o *message;
  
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
      __this_00 = this->_levelSelector;
      if (__this_00 == (GameFlow_EICLevelSelector_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      GameFlow_EICLevelSelector__SaveAndLoadPreviousMainMenuSubStateFromGameplay
                (__this_00);
    }
  }
  return;
}


// RVA 0x84f9d0


void World_UI_Genetics_GeneticsManagerUI___ctor
               (World_UI_Genetics_GeneticsManagerUI_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMTweenType_o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  
  __this_00 = (MoreMountains_Tools_MMTweenType_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMTweenType_TypeInfo);
  MoreMountains_Tools_MMTweenType___ctor(__this_00,6);
  this->_fadeCurve = __this_00;
  func_0x00018044ee10(&this->_fadeCurve);
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_01);
  this->_eventBinder = __this_01;
  func_0x00018044ee10(&this->_eventBinder,__this_01);
  return;
}


