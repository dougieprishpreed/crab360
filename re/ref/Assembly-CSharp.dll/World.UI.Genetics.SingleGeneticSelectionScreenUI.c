// RVA 0x858fe0


void World_UI_Genetics_SingleGeneticSelectionScreenUI__Show
               (World_UI_Genetics_SingleGeneticSelectionScreenUI_o *__this,MethodInfo *method)

{
  int iVar1;
  Unlockables_Genetics_GeneticsRuntimeManager_o *__this_00;
  Unlockables_Genetics_EGenetic_array *collection;
  World_UI_Genetics_SelectableGeneticBoxUI_array *pWVar2;
  World_UI_Genetics_SelectableGeneticBoxUI_o *__this_01;
  Helpers_Events_EventBinder_o *pHVar3;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar4;
  World_UI_Genetics_RandomGeneticBoxUI_o *pWVar5;
  Helpers_Events_Event_uint__o *__this_02;
  code *pcVar6;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o SVar7;
  int32_t iVar8;
  longlong lVar9;
  System_Collections_Generic_List_T__o *__this_03;
  System_Comparison_T__o *comparison;
  System_Action_T0__T1__T2__T3__o *pSVar10;
  System_Action_o *pSVar11;
  UnityEngine_GameObject_o *__this_04;
  uint index;
  
  if (cRam0000000184bdf5d9 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&System_Action<SelectableGeneticBoxUI>_TypeInfo);
    il2cpp_init_metadata(&System_Action<RandomGeneticBoxUI>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&System_Comparison<EGenetic>_TypeInfo);
    il2cpp_init_metadata(&Unlockables_Genetics_EGeneticExt_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<RandomGeneticBoxUI>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<RandomGeneticBoxUI>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<SelectableGeneticBoxUI>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<SelectableGeneticBoxUI>__);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<EGenetic>_Invoke__);
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_GeneticsRuntimeManager_SortGeneticsByPrioritisedOrder__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EGenetic>_Sort__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EGenetic>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EGenetic>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EGenetic>_get_Item__);
    il2cpp_init_metadata(&System_Collections_Generic_List<EGenetic>_TypeInfo);
    il2cpp_init_metadata(&Method_World_UI_Genetics_SingleGeneticSelectionScreenUI_OnGeneticClicked__);
    il2cpp_init_metadata(&Method_World_UI_Genetics_SingleGeneticSelectionScreenUI_OnGeneticHoverFinished__)
    ;
    il2cpp_init_metadata(&Method_World_UI_Genetics_SingleGeneticSelectionScreenUI_OnGeneticHoverStarted__);
    il2cpp_init_metadata(&Method_World_UI_Genetics_SingleGeneticSelectionScreenUI_OnRandomGeneticClicked__)
    ;
    il2cpp_init_metadata(&
                  Method_World_UI_Genetics_SingleGeneticSelectionScreenUI_OnRandomGeneticHoverStarted__
                 );
    il2cpp_init_metadata(&World_UI_Genetics_SingleGeneticSelectionScreenUI_TypeInfo);
    cRam0000000184bdf5d9 = '\x01';
  }
  World_UI_Genetics_SingleGeneticSelectionScreenUI__Hide(__this);
  lVar9 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  __this_00 = (Unlockables_Genetics_GeneticsRuntimeManager_o *)**(undefined8 **)(lVar9 + 0xb8);
  if (*(int *)&(Unlockables_Genetics_EGeneticExt_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Unlockables_Genetics_EGeneticExt_TypeInfo);
  }
  collection = Unlockables_Genetics_EGeneticExt_TypeInfo->static_fields->AllGenetics;
  __this_03 = (System_Collections_Generic_List_T__o *)
              func_0x00018044fd60(System_Collections_Generic_List<EGenetic>_TypeInfo);
  System_Collections_Generic_List<Int32Enum>___ctor
            (__this_03,(System_Collections_Generic_IEnumerable_T__o *)collection,
             _Method_System_Collections_Generic_List<EGenetic>__ctor__);
  comparison = (System_Comparison_T__o *)func_0x00018044fd60(System_Comparison<EGenetic>_TypeInfo);
  System_Func<int__int__object>___ctor();
  if (__this_03 != (System_Collections_Generic_List_T__o *)0x0) {
    System_Collections_Generic_List<int>__Sort
              (__this_03,comparison,_Method_System_Collections_Generic_List<EGenetic>_Sort__);
    iVar1 = (__this_03->fields)._size;
    index = 0;
    pWVar2 = this->_availableGenetics;
    while (pWVar2 != (World_UI_Genetics_SelectableGeneticBoxUI_array *)0x0) {
      if ((int)pWVar2->max_length <= (int)index) {
        pWVar5 = this->_randomGenetic;
        if (pWVar5 == (World_UI_Genetics_RandomGeneticBoxUI_o *)0x0) break;
        pHVar3 = this->_eventBinder;
        pHVar4 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar5->fields).OnHoverStarted;
        pSVar10 = (System_Action_T0__T1__T2__T3__o *)
                  func_0x00018044fd60(System_Action<RandomGeneticBoxUI>_TypeInfo);
        System_Action<object>___ctor();
        if (pHVar3 == (Helpers_Events_EventBinder_o *)0x0) break;
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (pHVar3,pHVar4,pSVar10,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<RandomGeneticBoxUI>__);
        pWVar5 = this->_randomGenetic;
        if (pWVar5 == (World_UI_Genetics_RandomGeneticBoxUI_o *)0x0) break;
        pHVar3 = this->_eventBinder;
        pHVar4 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar5->fields).OnHoverFinished;
        pSVar11 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        if (pHVar3 == (Helpers_Events_EventBinder_o *)0x0) break;
        Helpers_Events_EventBinder__Bind<int>
                  (pHVar3,pHVar4,pSVar11,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<RandomGeneticBoxUI>__);
        pWVar5 = this->_randomGenetic;
        if (pWVar5 == (World_UI_Genetics_RandomGeneticBoxUI_o *)0x0) break;
        pHVar3 = this->_eventBinder;
        pHVar4 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar5->fields).OnClicked;
        pSVar10 = (System_Action_T0__T1__T2__T3__o *)
                  func_0x00018044fd60(System_Action<RandomGeneticBoxUI>_TypeInfo);
        System_Action<object>___ctor();
        if (pHVar3 == (Helpers_Events_EventBinder_o *)0x0) break;
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (pHVar3,pHVar4,pSVar10,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<RandomGeneticBoxUI>__);
        if (*(int *)&(World_UI_Genetics_SingleGeneticSelectionScreenUI_TypeInfo->_2).field_0x1c == 0
           ) {
          func_0x00018044fe60(World_UI_Genetics_SingleGeneticSelectionScreenUI_TypeInfo);
        }
        if (__this_00 == (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0) break;
        iVar8 = Unlockables_Genetics_GeneticsRuntimeManager__GetUnlockedGenetics
                          (__this_00,
                           World_UI_Genetics_SingleGeneticSelectionScreenUI_TypeInfo->static_fields
                           ->_unlockedGenetics);
        if (iVar8 < 2) {
          __this_02 = (Helpers_Events_Event_uint__o *)this->OnChoseGenetic;
          if (__this_02 == (Helpers_Events_Event_uint__o *)0x0) break;
          Helpers_Events_Event<int>__Invoke
                    (__this_02,0,_Method_Helpers_Events_Event<EGenetic>_Invoke__);
        }
        else {
          __this_04 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)__this);
          if (__this_04 == (UnityEngine_GameObject_o *)0x0) break;
          UnityEngine_GameObject__SetActive(__this_04,true);
        }
        return;
      }
      pWVar2 = this->_availableGenetics;
      if (pWVar2 == (World_UI_Genetics_SelectableGeneticBoxUI_array *)0x0) break;
      if ((uint)pWVar2->max_length <= index) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      __this_01 = pWVar2->m_Items[(int)index];
      if ((int)index < iVar1) {
        SVar7 = System_Collections_Generic_List<Color32>__get_Item
                          ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                           __this_03,index,
                           _Method_System_Collections_Generic_List<EGenetic>_get_Item__);
        if (__this_01 == (World_UI_Genetics_SelectableGeneticBoxUI_o *)0x0) break;
        (*(__this_01->klass->vtable)._7_SetGenetic.methodPtr)
                  (__this_01,(ulonglong)(uint)SVar7.fields,
                   (__this_01->klass->vtable)._7_SetGenetic.method);
        pHVar3 = this->_eventBinder;
        pHVar4 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(__this_01->fields).OnHoverStarted;
        pSVar10 = (System_Action_T0__T1__T2__T3__o *)
                  func_0x00018044fd60(System_Action<SelectableGeneticBoxUI>_TypeInfo);
        System_Action<object>___ctor();
        if (pHVar3 == (Helpers_Events_EventBinder_o *)0x0) break;
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (pHVar3,pHVar4,pSVar10,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<SelectableGeneticBoxUI>__);
        pHVar3 = this->_eventBinder;
        pHVar4 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(__this_01->fields).OnHoverFinished;
        pSVar11 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        if (pHVar3 == (Helpers_Events_EventBinder_o *)0x0) break;
        Helpers_Events_EventBinder__Bind<int>
                  (pHVar3,pHVar4,pSVar11,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<SelectableGeneticBoxUI>__);
        pHVar3 = this->_eventBinder;
        pHVar4 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(__this_01->fields).OnClicked;
        pSVar10 = (System_Action_T0__T1__T2__T3__o *)
                  func_0x00018044fd60(System_Action<SelectableGeneticBoxUI>_TypeInfo);
        System_Action<object>___ctor();
        if (pHVar3 == (Helpers_Events_EventBinder_o *)0x0) break;
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (pHVar3,pHVar4,pSVar10,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<SelectableGeneticBoxUI>__);
      }
      else {
        if (__this_01 == (World_UI_Genetics_SelectableGeneticBoxUI_o *)0x0) break;
        World_UI_Genetics_SelectableGeneticBoxUI__Hide(__this_01);
      }
      index = index + 1;
      pWVar2 = this->_availableGenetics;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x858cd0


void World_UI_Genetics_SingleGeneticSelectionScreenUI__OnGeneticHoverStarted
               (World_UI_Genetics_SingleGeneticSelectionScreenUI_o *__this,
               World_UI_Genetics_SelectableGeneticBoxUI_o *geneticBox,MethodInfo *method)

{
  World_UI_Genetics_GeneticDescription_o *__this_00;
  code *pcVar1;
  
  if ((geneticBox != (World_UI_Genetics_SelectableGeneticBoxUI_o *)0x0) &&
     (__this_00 = this->_currentlyHoveredGeneticDescription,
     __this_00 != (World_UI_Genetics_GeneticDescription_o *)0x0)) {
    World_UI_Genetics_GeneticDescription__SetGenetic
              (__this_00,(geneticBox->fields)._Genetic_k__BackingField,
               (geneticBox->fields)._IsUnlocked_k__BackingField,
               (geneticBox->fields)._IsHiddenInCurrentBuild_k__BackingField);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x858cb0


void World_UI_Genetics_SingleGeneticSelectionScreenUI__OnGeneticHoverFinished
               (World_UI_Genetics_SingleGeneticSelectionScreenUI_o *__this,MethodInfo *method)

{
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar1;
  TMPro_TextMeshProUGUI_o *pTVar2;
  World_ProgressBarWithText_o *pWVar3;
  World_UI_Genetics_GeneticDescription_o *pWVar4;
  longlong lVar5;
  code *pcVar6;
  bool bVar7;
  UnityEngine_GameObject_o *pUVar8;
  
  pWVar4 = this->_currentlyHoveredGeneticDescription;
  if (pWVar4 == (World_UI_Genetics_GeneticDescription_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pUVar1 = (pWVar4->fields)._titleLocHandler;
  if (pUVar1 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
    pUVar8 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pUVar1);
    if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar8,false);
      pUVar1 = (pWVar4->fields)._descriptionLocHandler;
      if (pUVar1 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
        pUVar8 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar1);
        if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar8,false);
          pTVar2 = (pWVar4->fields)._hiddenInCurrentBuildText;
          if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
            pUVar8 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pTVar2);
            if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar8,false);
              pTVar2 = (pWVar4->fields)._instructionText;
              if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
                pUVar8 = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)pTVar2);
                if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                  UnityEngine_GameObject__SetActive(pUVar8,true);
                  pUVar8 = (pWVar4->fields)._highestDifficultyBeatenRoot;
                  if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                    pUVar8 = System_IntPtr__op_Explicit(pUVar8);
                    if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                      UnityEngine_GameObject__SetActive(pUVar8,false);
                      pWVar3 = (pWVar4->fields)._unlockProgressBar;
                      bVar7 = UnityEngine_Object__op_Inequality
                                        ((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)0x0);
                      if (!bVar7) {
                        return;
                      }
                      pWVar3 = (pWVar4->fields)._unlockProgressBar;
                      if (pWVar3 != (World_ProgressBarWithText_o *)0x0) {
                        pUVar8 = UnityEngine_Component__get_gameObject
                                           ((UnityEngine_Component_o *)pWVar3);
                        if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                          if (DAT_184bf30c0 == '\0') {
                            il2cpp_init_metadata(&
                                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                                          ,0,0);
                            DAT_184bf30c0 = '\x01';
                          }
                          if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                            lVar5 = (pUVar8->fields).super.m_CachedPtr;
                            if (lVar5 == 0) {
                              UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                                        ((Il2CppObject *)pUVar8);
                            }
                            if (_DAT_184bf3140 == (code *)0x0) {
                              _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
                            }
                                                                    (*_DAT_184bf3140)(lVar5,0);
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


// RVA 0x858c50


void World_UI_Genetics_SingleGeneticSelectionScreenUI__OnGeneticClicked
               (World_UI_Genetics_SingleGeneticSelectionScreenUI_o *__this,
               World_UI_Genetics_SelectableGeneticBoxUI_o *geneticBox,MethodInfo *method)

{
  Helpers_Events_Event_EGenetic__o *__this_00;
  code *pcVar1;
  
  if ((geneticBox != (World_UI_Genetics_SelectableGeneticBoxUI_o *)0x0) &&
     (__this_00 = this->OnChoseGenetic,
     __this_00 != (Helpers_Events_Event_EGenetic__o *)0x0)) {
    (__this_00->fields)._arg0 = (geneticBox->fields)._Genetic_k__BackingField;
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
    (__this_00->fields)._arg0 = 0;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x858ec0


void World_UI_Genetics_SingleGeneticSelectionScreenUI__OnRandomGeneticHoverStarted
               (World_UI_Genetics_SingleGeneticSelectionScreenUI_o *__this,
               World_UI_Genetics_RandomGeneticBoxUI_o *randomGeneticBox,MethodInfo *method)

{
  World_UI_Genetics_GeneticDescription_o *pWVar1;
  UnityEngine_Object_o *x;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar2;
  TMPro_TextMeshProUGUI_o *__this_00;
  longlong lVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_GameObject_o *pUVar6;
  
  pWVar1 = this->_currentlyHoveredGeneticDescription;
  if (pWVar1 != (World_UI_Genetics_GeneticDescription_o *)0x0) {
    x = (UnityEngine_Object_o *)(pWVar1->fields)._challengeBeatenWithGeneticRoot;
    bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar5) {
      pUVar6 = (pWVar1->fields)._challengeBeatenWithGeneticRoot;
      if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180858fd6;
      UnityEngine_GameObject__SetActive(pUVar6,false);
    }
    pUVar2 = (pWVar1->fields)._titleLocHandler;
    if (pUVar2 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
      UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                (pUVar2,(pWVar1->fields)._randomGeneticTitleLocKey);
      pUVar2 = (pWVar1->fields)._descriptionLocHandler;
      if (pUVar2 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
        UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                  (pUVar2,(pWVar1->fields)._randomGeneticDescriptionLocKey);
        pUVar2 = (pWVar1->fields)._titleLocHandler;
        if (pUVar2 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
          pUVar6 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pUVar2);
          if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar6,true);
            pUVar2 = (pWVar1->fields)._descriptionLocHandler;
            if (pUVar2 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
              pUVar6 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)pUVar2);
              if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                UnityEngine_GameObject__SetActive(pUVar6,true);
                __this_00 = (pWVar1->fields)._instructionText;
                if (__this_00 != (TMPro_TextMeshProUGUI_o *)0x0) {
                  pUVar6 = UnityEngine_Component__get_gameObject
                                     ((UnityEngine_Component_o *)__this_00);
                  if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                    if (DAT_184bf30c0 == '\0') {
                      il2cpp_init_metadata(&
                                    Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                                    ,0,0);
                      DAT_184bf30c0 = '\x01';
                    }
                    if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                      lVar3 = (pUVar6->fields).super.m_CachedPtr;
                      if (lVar3 == 0) {
                        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                                  ((Il2CppObject *)pUVar6);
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
    }
  }
code_r0x000180858fd6:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x858d20


void World_UI_Genetics_SingleGeneticSelectionScreenUI__OnRandomGeneticClicked
               (World_UI_Genetics_SingleGeneticSelectionScreenUI_o *__this,
               World_UI_Genetics_RandomGeneticBoxUI_o *randomGeneticBox,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_o *__this_01;
  UnityEngine_UI_Button_o *pUVar3;
  World_UI_Genetics_RandomGeneticBoxUI_o *pWVar4;
  AK_Wwise_Event_o *__this_02;
  code *pcVar5;
  World_UI_Genetics_SelectableGeneticBoxUI_array *pWVar6;
  UnityEngine_GameObject_o *gameObject;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_03;
  System_Configuration_ConfigurationCollectionAttribute_o *pSVar7;
  uint uVar8;
  ulonglong uVar9;
  MethodInfo *method_00;
  bool bVar10;
  
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    __this_01 = this->OnRandomGeneticSelected;
    if (__this_01 != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(__this_01);
    }
    pWVar6 = this->_availableGenetics;
    uVar8 = 0;
    if (pWVar6 != (World_UI_Genetics_SelectableGeneticBoxUI_array *)0x0) {
      while ((int)uVar8 < (int)pWVar6->max_length) {
        pWVar6 = this->_availableGenetics;
        if (pWVar6 == (World_UI_Genetics_SelectableGeneticBoxUI_array *)0x0)
        goto code_r0x000180858eb0;
        if ((uint)pWVar6->max_length <= uVar8) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        if ((pWVar6->m_Items[(int)uVar8] == (World_UI_Genetics_SelectableGeneticBoxUI_o *)0x0) ||
           (pUVar3 = (pWVar6->m_Items[(int)uVar8]->fields)._geneticButton,
           pUVar3 == (UnityEngine_UI_Button_o *)0x0)) goto code_r0x000180858eb0;
        UnityEngine_UI_Selectable__set_interactable
                  ((UnityEngine_UI_Selectable_o *)pUVar3,false);
        pWVar6 = this->_availableGenetics;
        uVar8 = uVar8 + 1;
        if (pWVar6 == (World_UI_Genetics_SelectableGeneticBoxUI_array *)0x0)
        goto code_r0x000180858eb0;
      }
      pWVar4 = this->_randomGenetic;
      if ((pWVar4 != (World_UI_Genetics_RandomGeneticBoxUI_o *)0x0) &&
         (pUVar3 = (pWVar4->fields)._button, pUVar3 != (UnityEngine_UI_Button_o *)0x0)) {
        UnityEngine_UI_Selectable__set_interactable
                  ((UnityEngine_UI_Selectable_o *)pUVar3,false);
        __this_02 = this->_startOfRandomisationSfx;
        gameObject = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this);
        if (__this_02 != (AK_Wwise_Event_o *)0x0) {
          method_00 = (MethodInfo *)0x0;
          AK_Wwise_Event__Post(__this_02,gameObject);
          if (this->_selectRandomGeneticCoroutine == (UnityEngine_Coroutine_o *)0x0) {
            if (cRam0000000184bdf5db == '\0') {
              il2cpp_init_metadata(&
                            World_UI_Genetics_SingleGeneticSelectionScreenUI_<CoSelectRandomGenetic>d__20_TypeInfo
                           );
              cRam0000000184bdf5db = '\x01';
            }
            __this_03 = (System_Configuration_ConfigurationCollectionAttribute_o *)
                        func_0x00018044fd60(
                                           World_UI_Genetics_SingleGeneticSelectionScreenUI_<CoSelectRandomGenetic>d__20_TypeInfo
                                           );
            BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                      (__this_03,(System_Type_o *)0x0,method_00);
            pSVar7 = __this_03 + 2;
            *(undefined4 *)&__this_03[1].klass = 0;
            __this_03[2].klass = (System_Configuration_ConfigurationCollectionAttribute_c *)__this;
          }
          else {
            UnityEngine_MonoBehaviour__StopCoroutine
                      ((UnityEngine_MonoBehaviour_o *)__this,
                       this->_selectRandomGeneticCoroutine);
            pSVar7 = (System_Configuration_ConfigurationCollectionAttribute_o *)
                     &this->_selectRandomGeneticCoroutine;
            this->_selectRandomGeneticCoroutine = (UnityEngine_Coroutine_o *)0x0;
          }
          if (_DAT_184bfa5b8 != 0) {
            uVar9 = (ulonglong)((uint)((ulonglong)pSVar7 >> 0x12) & 0x7fff);
            do {
              uVar2 = *(ulonglong *)(uVar9 * 8 + 0x184c42760);
              puVar1 = (ulonglong *)(uVar9 * 8 + 0x184c42760);
              LOCK();
              bVar10 = uVar2 == *puVar1;
              if (bVar10) {
                *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pSVar7 >> 0xc) & 0x3f);
              }
              UNLOCK();
            } while (!bVar10);
          }
          return;
        }
      }
    }
  }
code_r0x000180858eb0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x858b50


System_Collections_IEnumerator_o *
World_UI_Genetics_SingleGeneticSelectionScreenUI__CoSelectRandomGenetic
          (World_UI_Genetics_SingleGeneticSelectionScreenUI_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184bdf5db == '\0') {
    il2cpp_init_metadata(&
                  World_UI_Genetics_SingleGeneticSelectionScreenUI_<CoSelectRandomGenetic>d__20_TypeInfo
                 );
    cRam0000000184bdf5db = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_UI_Genetics_SingleGeneticSelectionScreenUI_<CoSelectRandomGenetic>d__20_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x8595a0


void World_UI_Genetics_SingleGeneticSelectionScreenUI__StopSelectRandomGeneticCoroutine
               (World_UI_Genetics_SingleGeneticSelectionScreenUI_o *__this,MethodInfo *method)

{
  UnityEngine_Coroutine_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (this->_selectRandomGeneticCoroutine == (UnityEngine_Coroutine_o *)0x0) {
    return;
  }
  UnityEngine_MonoBehaviour__StopCoroutine
            ((UnityEngine_MonoBehaviour_o *)__this,this->_selectRandomGeneticCoroutine);
  ppUVar1 = &this->_selectRandomGeneticCoroutine;
  this->_selectRandomGeneticCoroutine = (UnityEngine_Coroutine_o *)0x0;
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


// RVA 0x858bc0


void World_UI_Genetics_SingleGeneticSelectionScreenUI__Hide
               (World_UI_Genetics_SingleGeneticSelectionScreenUI_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  World_UI_Genetics_GeneticDescription_o *__this_01;
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    __this_01 = this->_currentlyHoveredGeneticDescription;
    if (__this_01 != (World_UI_Genetics_GeneticDescription_o *)0x0) {
      World_UI_Genetics_GeneticDescription__HideInfo(__this_01);
      if (this->_selectRandomGeneticCoroutine != (UnityEngine_Coroutine_o *)0x0) {
        UnityEngine_MonoBehaviour__StopCoroutine
                  ((UnityEngine_MonoBehaviour_o *)__this,
                   this->_selectRandomGeneticCoroutine);
        this->_selectRandomGeneticCoroutine = (UnityEngine_Coroutine_o *)0x0;
        func_0x00018044ee10(&this->_selectRandomGeneticCoroutine);
      }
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
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x859680


void World_UI_Genetics_SingleGeneticSelectionScreenUI___ctor
               (World_UI_Genetics_SingleGeneticSelectionScreenUI_o *__this,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *pUVar1;
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_00;
  Helpers_Events_Event_o *__this_01;
  Helpers_Events_EventBinder_o *__this_02;
  
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.0,0.01,1.0,1.0);
  this->_delayBeforeHighlightsCurve = pUVar1;
  func_0x00018044ee10(&this->_delayBeforeHighlightsCurve,pUVar1);
  this->_delayBeforeStartingGame = 5.0;
  __this_00 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              func_0x00018044fd60(Helpers_Events_Event<EGenetic>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this_00,_Method_Helpers_Events_Event<EGenetic>__ctor__);
  this->OnChoseGenetic = (Helpers_Events_Event_EGenetic__o *)__this_00;
  func_0x00018044ee10(&this->OnChoseGenetic);
  __this_01 = (Helpers_Events_Event_o *)func_0x00018044fd60(Helpers_Events_Event_TypeInfo);
  Helpers_Events_BaseEvent___ctor(__this_01);
  this->OnRandomGeneticSelected = __this_01;
  func_0x00018044ee10(&this->OnRandomGeneticSelected);
  __this_02 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_02);
  this->_eventBinder = __this_02;
  func_0x00018044ee10(&this->_eventBinder,__this_02);
  return;
}


// RVA 0x8595f0


void World_UI_Genetics_SingleGeneticSelectionScreenUI___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_UI_Genetics_SingleGeneticSelectionScreenUI_StaticFields *pWVar3;
  System_Collections_Generic_List_EGenetic__o *__this;
  ulonglong uVar4;
  bool bVar5;
  
  __this = (System_Collections_Generic_List_EGenetic__o *)
           func_0x00018044fd60(System_Collections_Generic_List<EGenetic>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this,
             _Method_System_Collections_Generic_List<EGenetic>__ctor__);
  World_UI_Genetics_SingleGeneticSelectionScreenUI_TypeInfo->static_fields->_unlockedGenetics =
       __this;
  pWVar3 = World_UI_Genetics_SingleGeneticSelectionScreenUI_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pWVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pWVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


