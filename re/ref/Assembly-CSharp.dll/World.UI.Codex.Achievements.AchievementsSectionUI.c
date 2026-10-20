// RVA 0x5df040


int32_t World_UI_Codex_Achievements_AchievementsSectionUI__get_Section
                  (QFSW_QC_Grammar_BitwiseOrOperatorGrammar_o *__this,MethodInfo *method)

{
  return 5;
}


// RVA 0x5df030


bool World_UI_Codex_Achievements_AchievementsSectionUI__get_IsOnButtonPage
               (UnityEngine_Rendering_Universal_Clipper_o *__this,MethodInfo *method)

{
  return this->_ReverseSolution_k__BackingField;
}


// RVA 0x5df050


void World_UI_Codex_Achievements_AchievementsSectionUI__set_IsOnButtonPage
               (UnityEngine_Rendering_Universal_Clipper_o *__this,bool value,MethodInfo *method)

{
  this->_ReverseSolution_k__BackingField = value;
  return;
}


// RVA 0x5dda70


void World_UI_Codex_Achievements_AchievementsSectionUI__Init
               (World_UI_Codex_Achievements_AchievementsSectionUI_o *__this,MethodInfo *method)

{
  World_UI_Codex_Achievements_AchievementsBoxUI_array *pWVar1;
  World_UI_Codex_Achievements_AchievementsBoxUI_o *pWVar2;
  Helpers_Events_EventBinder_o *pHVar3;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar4;
  UnityEngine_GameObject_o *pUVar5;
  longlong lVar6;
  code *pcVar7;
  System_Action_T0__T1__T2__T3__o *pSVar8;
  uint uVar9;
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  pWVar1 = this->_subsections;
  uVar9 = 0;
  do {
    if (pWVar1 == (World_UI_Codex_Achievements_AchievementsBoxUI_array *)0x0) {
code_r0x0001805ddc42:
      /*NullRef*/ THROW();
      return;
    }
    if ((int)pWVar1->max_length <= (int)uVar9) {
      pUVar5 = this->_buttonsRoot;
      if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar5,true);
        pUVar5 = this->_allAchievementsUnlockedDoodles;
        if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar5,false);
          pUVar5 = this->_achievemetsListRoot;
          if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_184bf30c0 == '\0') {
              il2cpp_init_metadata(&
                            Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                            ,0,0);
              DAT_184bf30c0 = '\x01';
            }
            if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
              lVar6 = (pUVar5->fields).super.m_CachedPtr;
              if (lVar6 == 0) {
                UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                          ((Il2CppObject *)pUVar5);
              }
              if (_DAT_184bf3140 == (code *)0x0) {
                _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
              }
                                                      (*_DAT_184bf3140)(lVar6,0);
              return;
            }
            /*NullRef*/ THROW();
            return;
          }
        }
      }
      goto code_r0x0001805ddc42;
    }
    pWVar1 = this->_subsections;
    if (pWVar1 == (World_UI_Codex_Achievements_AchievementsBoxUI_array *)0x0)
    goto code_r0x0001805ddc42;
    if ((uint)pWVar1->max_length <= uVar9) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pWVar2 = pWVar1->m_Items[(int)uVar9];
    if (pWVar2 == (World_UI_Codex_Achievements_AchievementsBoxUI_o *)0x0) goto code_r0x0001805ddc42;
    pHVar3 = this->_categoryBinder;
    pHVar4 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar2->fields).OnHoverStarted;
    pSVar8 = (System_Action_T0__T1__T2__T3__o *)
             func_0x00018044fd60(System_Action<AchievementsBoxUI>_TypeInfo);
    System_Action<object>___ctor();
    if (pHVar3 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001805ddc42;
    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
              (pHVar3,pHVar4,pSVar8,false,1000,
               _Method_Helpers_Events_EventBinder_Bind<AchievementsBoxUI>__);
    pHVar3 = this->_categoryBinder;
    pHVar4 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar2->fields).OnClicked;
    pSVar8 = (System_Action_T0__T1__T2__T3__o *)
             func_0x00018044fd60(System_Action<AchievementsBoxUI>_TypeInfo);
    System_Action<object>___ctor();
    if (pHVar3 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001805ddc42;
    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
              (pHVar3,pHVar4,pSVar8,false,1000,
               _Method_Helpers_Events_EventBinder_Bind<AchievementsBoxUI>__);
    pWVar1 = this->_subsections;
    uVar9 = uVar9 + 1;
  } while( true );
}


// RVA 0x5dde80


void World_UI_Codex_Achievements_AchievementsSectionUI__OnEnable
               (World_UI_Codex_Achievements_AchievementsSectionUI_o *__this,MethodInfo *method)

{
  byte bVar1;
  World_UI_Codex_Achievements_AchievementsBoxUI_array *pWVar2;
  World_UI_Codex_Achievements_AchievementsBoxUI_o *pWVar3;
  World_UI_Codex_AchievementsSectionsInfoHolder_AchievementsSectionsInfoMappings_o *__this_00;
  World_UI_Codex_ACodexPageUI_o *pWVar4;
  code *pcVar5;
  bool bVar6;
  longlong lVar7;
  World_UI_Codex_AchievementsSectionsInfoHolder_o *pWVar8;
  UnityEngine_GameObject_o *pUVar9;
  int32_t aiStackX_8 [4];
  int32_t aiStackX_18 [2];
  Il2CppObject *pIStackX_20;
  
  pUVar9 = this->_buttonsRoot;
  aiStackX_18[0] = 0;
  aiStackX_8[0] = 0;
  this->_IsOnButtonPage_k__BackingField = true;
  if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar9,true);
    pUVar9 = this->_achievemetsListRoot;
    if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar9,false);
      lVar7 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_18044d630(lVar7);
      }
      lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_18044d630(lVar7);
      }
      if ((Unlockables_Achievements_AchievementsRuntimeManager_o *)**(undefined8 **)(lVar7 + 0xb8)
          != (Unlockables_Achievements_AchievementsRuntimeManager_o *)0x0) {
        bVar6 = Unlockables_Achievements_AchievementsRuntimeManager__HasFinalisedAllAchievements
                          ((Unlockables_Achievements_AchievementsRuntimeManager_o *)
                           **(undefined8 **)(lVar7 + 0xb8),aiStackX_18,aiStackX_8)
        ;
        if (bVar6) {
          pUVar9 = this->_allAchievementsUnlockedDoodles;
          if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805decf2;
          UnityEngine_GameObject__SetActive(pUVar9,true);
        }
        World_UI_Codex_Achievements_AchievementsSectionUI__SetSectionTitle
                  (__this,(System_Nullable_EAchievementCategory__o)0x0,0,0);
        this->_selectedchievementEntryUI =
             (World_UI_Codex_Achievements_AchievementEntryUI_o *)0x0;
        func_0x00018044ee10(&this->_selectedchievementEntryUI,0);
        pWVar2 = this->_subsections;
        if (pWVar2 != (World_UI_Codex_Achievements_AchievementsBoxUI_array *)0x0) {
          if ((int)pWVar2->max_length == 0) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          this->_currentHoveredSubsection = pWVar2->m_Items[0];
          func_0x00018044ee10();
          pWVar3 = this->_currentHoveredSubsection;
          pIStackX_20 = (Il2CppObject *)0x0;
          pWVar8 = World_UI_Codex_AchievementsSectionsInfoHolder__get_Instance();
          if (((pWVar8 != (World_UI_Codex_AchievementsSectionsInfoHolder_o *)0x0) &&
              (pWVar3 != (World_UI_Codex_Achievements_AchievementsBoxUI_o *)0x0)) &&
             (__this_00 = (pWVar8->fields)._achievementsSectionsMappings,
             __this_00 !=
             (World_UI_Codex_AchievementsSectionsInfoHolder_AchievementsSectionsInfoMappings_o *)0x0
             )) {
            bVar6 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                               (pWVar3->fields)._subsection,&pIStackX_20,
                               _Method_System_Collections_Generic_Dictionary<EAchievementCategory__AchievementsSectionInfoEntry>_TryGetValue__
                              );
            if (!bVar6) {
              return;
            }
            this->_currentHoveredSubsection = pWVar3;
            func_0x00018044ee10(&this->_currentHoveredSubsection);
            World_UI_Codex_Achievements_AchievementsSectionUI__RefreshSelectedVisuals
                      (__this,(World_UI_Codex_Achievements_AchievementEntryUI_o *)0x0);
            if ((pIStackX_20 != (Il2CppObject *)0x0) &&
               (pWVar4 = this->super.linkedPageUI,
               pWVar4 != (World_UI_Codex_ACodexPageUI_o *)0x0)) {
              bVar1 = (World_UI_Codex_Achievements_AchievementsPageUI_TypeInfo->_2).naturalAligment;
              if (((pWVar4->klass->_2).naturalAligment < bVar1) ||
                 ((pWVar4->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                  (Il2CppClass *)World_UI_Codex_Achievements_AchievementsPageUI_TypeInfo)) {
                FUN_18044ee50(pWVar4);
                pcVar5 = (code *)swi(3);
                (*pcVar5)();
                return;
              }
              if (pWVar4[1].klass != (World_UI_Codex_ACodexPageUI_c *)0x0) {
                UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                          ((UnityEngine_Localization_Components_LocalizeStringEvent_o *)
                           pWVar4[1].klass,
                           (UnityEngine_Localization_LocalizedString_o *)pIStackX_20[1].monitor);
                if ((UnityEngine_GameObject_o *)pWVar4[1].monitor != (UnityEngine_GameObject_o *)0x0
                   ) {
                  UnityEngine_GameObject__SetActive
                            ((UnityEngine_GameObject_o *)pWVar4[1].monitor,false);
                  if ((pWVar4[1].klass != (World_UI_Codex_ACodexPageUI_c *)0x0) &&
                     (pUVar9 = UnityEngine_Component__get_gameObject
                                         ((UnityEngine_Component_o *)pWVar4[1].klass),
                     pUVar9 != (UnityEngine_GameObject_o *)0x0)) {
                    UnityEngine_GameObject__SetActive(pUVar9,true);
                    return;
                  }
                }
              }
            }
          }
          /*NullRef*/ THROW();
          return;
        }
      }
    }
  }
LAB_1805decf2:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5dea80


void World_UI_Codex_Achievements_AchievementsSectionUI__ShowButtonPage
               (World_UI_Codex_Achievements_AchievementsSectionUI_o *__this,MethodInfo *method)

{
  byte bVar1;
  World_UI_Codex_Achievements_AchievementsBoxUI_array *pWVar2;
  World_UI_Codex_Achievements_AchievementsBoxUI_o *pWVar3;
  World_UI_Codex_AchievementsSectionsInfoHolder_AchievementsSectionsInfoMappings_o *__this_00;
  World_UI_Codex_ACodexPageUI_o *pWVar4;
  code *pcVar5;
  bool bVar6;
  longlong lVar7;
  World_UI_Codex_AchievementsSectionsInfoHolder_o *pWVar8;
  UnityEngine_GameObject_o *pUVar9;
  int32_t aiStackX_8 [4];
  int32_t aiStackX_18 [2];
  Il2CppObject *pIStackX_20;
  
  pUVar9 = this->_buttonsRoot;
  aiStackX_18[0] = 0;
  aiStackX_8[0] = 0;
  this->_IsOnButtonPage_k__BackingField = true;
  if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar9,true);
    pUVar9 = this->_achievemetsListRoot;
    if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar9,false);
      lVar7 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_18044d630(lVar7);
      }
      lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_18044d630(lVar7);
      }
      if ((Unlockables_Achievements_AchievementsRuntimeManager_o *)**(undefined8 **)(lVar7 + 0xb8)
          != (Unlockables_Achievements_AchievementsRuntimeManager_o *)0x0) {
        bVar6 = Unlockables_Achievements_AchievementsRuntimeManager__HasFinalisedAllAchievements
                          ((Unlockables_Achievements_AchievementsRuntimeManager_o *)
                           **(undefined8 **)(lVar7 + 0xb8),aiStackX_18,aiStackX_8)
        ;
        if (bVar6) {
          pUVar9 = this->_allAchievementsUnlockedDoodles;
          if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805decf2;
          UnityEngine_GameObject__SetActive(pUVar9,true);
        }
        World_UI_Codex_Achievements_AchievementsSectionUI__SetSectionTitle
                  (__this,(System_Nullable_EAchievementCategory__o)0x0,0,0);
        this->_selectedchievementEntryUI =
             (World_UI_Codex_Achievements_AchievementEntryUI_o *)0x0;
        func_0x00018044ee10(&this->_selectedchievementEntryUI,0);
        pWVar2 = this->_subsections;
        if (pWVar2 != (World_UI_Codex_Achievements_AchievementsBoxUI_array *)0x0) {
          if ((int)pWVar2->max_length == 0) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          this->_currentHoveredSubsection = pWVar2->m_Items[0];
          func_0x00018044ee10();
          pWVar3 = this->_currentHoveredSubsection;
          pIStackX_20 = (Il2CppObject *)0x0;
          pWVar8 = World_UI_Codex_AchievementsSectionsInfoHolder__get_Instance();
          if (((pWVar8 != (World_UI_Codex_AchievementsSectionsInfoHolder_o *)0x0) &&
              (pWVar3 != (World_UI_Codex_Achievements_AchievementsBoxUI_o *)0x0)) &&
             (__this_00 = (pWVar8->fields)._achievementsSectionsMappings,
             __this_00 !=
             (World_UI_Codex_AchievementsSectionsInfoHolder_AchievementsSectionsInfoMappings_o *)0x0
             )) {
            bVar6 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                               (pWVar3->fields)._subsection,&pIStackX_20,
                               _Method_System_Collections_Generic_Dictionary<EAchievementCategory__AchievementsSectionInfoEntry>_TryGetValue__
                              );
            if (!bVar6) {
              return;
            }
            this->_currentHoveredSubsection = pWVar3;
            func_0x00018044ee10(&this->_currentHoveredSubsection);
            World_UI_Codex_Achievements_AchievementsSectionUI__RefreshSelectedVisuals
                      (__this,(World_UI_Codex_Achievements_AchievementEntryUI_o *)0x0);
            if ((pIStackX_20 != (Il2CppObject *)0x0) &&
               (pWVar4 = this->super.linkedPageUI,
               pWVar4 != (World_UI_Codex_ACodexPageUI_o *)0x0)) {
              bVar1 = (World_UI_Codex_Achievements_AchievementsPageUI_TypeInfo->_2).naturalAligment;
              if (((pWVar4->klass->_2).naturalAligment < bVar1) ||
                 ((pWVar4->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                  (Il2CppClass *)World_UI_Codex_Achievements_AchievementsPageUI_TypeInfo)) {
                FUN_18044ee50(pWVar4);
                pcVar5 = (code *)swi(3);
                (*pcVar5)();
                return;
              }
              if (pWVar4[1].klass != (World_UI_Codex_ACodexPageUI_c *)0x0) {
                UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                          ((UnityEngine_Localization_Components_LocalizeStringEvent_o *)
                           pWVar4[1].klass,
                           (UnityEngine_Localization_LocalizedString_o *)pIStackX_20[1].monitor);
                if ((UnityEngine_GameObject_o *)pWVar4[1].monitor != (UnityEngine_GameObject_o *)0x0
                   ) {
                  UnityEngine_GameObject__SetActive
                            ((UnityEngine_GameObject_o *)pWVar4[1].monitor,false);
                  if ((pWVar4[1].klass != (World_UI_Codex_ACodexPageUI_c *)0x0) &&
                     (pUVar9 = UnityEngine_Component__get_gameObject
                                         ((UnityEngine_Component_o *)pWVar4[1].klass),
                     pUVar9 != (UnityEngine_GameObject_o *)0x0)) {
                    UnityEngine_GameObject__SetActive(pUVar9,true);
                    return;
                  }
                }
              }
            }
          }
          /*NullRef*/ THROW();
          return;
        }
      }
    }
  }
LAB_1805decf2:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5dde10


void World_UI_Codex_Achievements_AchievementsSectionUI__OnDestroy
               (World_UI_Codex_Achievements_AchievementsSectionUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  pHVar2 = this->_categoryBinder;
  if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar2);
    pHVar2 = this->_achievementBinder;
    if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
      if (DAT_184bdf181 == '\0') {
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_Clear__
                     );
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
          if ((pSVar3 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0)
             || (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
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
            System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length,(MethodInfo *)0x0
                               );
          }
          return;
        }
      }
LAB_1807d9f9c:
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5de980


void World_UI_Codex_Achievements_AchievementsSectionUI__SetSectionTitle
               (World_UI_Codex_Achievements_AchievementsSectionUI_o *__this,
               System_Nullable_EAchievementCategory__o section,int32_t numUnlocked,
               int32_t numAvailable,MethodInfo *method)

{
  UnityEngine_Localization_Components_LocalizeStringEvent_o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_Localization_LocalizedString_o *locKey;
  int iStackX_14;
  
  locKey = this->_achievementsLocKey;
  if (section.fields.hasValue != false) {
    iStackX_14 = section.fields.value;
    if (iStackX_14 == 1) {
      locKey = this->_geneticsLocKey;
    }
    else if (iStackX_14 == 2) {
      locKey = this->_evolutionsLocKey;
    }
    else if (iStackX_14 == 3) {
      locKey = this->_playstyleLocKey;
    }
    else if (iStackX_14 == 4) {
      locKey = this->_featsLocKey;
    }
    LocalizedStringExt__SetVariable(locKey,_Str_NumUnlocked,numUnlocked);
    LocalizedStringExt__SetVariable(locKey,_Str_NumAvailable,numAvailable);
  }
  __this_00 = this->super._titleLocHandler;
  if (__this_00 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
    (*(__this_00->klass->vtable)._8_ClearChangeHandler.methodPtr)
              (__this_00,(__this_00->klass->vtable)._8_ClearChangeHandler.method,0);
    (__this_00->fields).m_StringReference = locKey;
    func_0x00018044ee10(&(__this_00->fields).m_StringReference);
    bVar2 = UnityEngine_Behaviour__get_isActiveAndEnabled
                      ((UnityEngine_Behaviour_o *)__this_00);
    if (bVar2) {
      (*(__this_00->klass->vtable)._7_RegisterChangeHandler.methodPtr)
                (__this_00,(__this_00->klass->vtable)._7_RegisterChangeHandler.method);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5de170


void World_UI_Codex_Achievements_AchievementsSectionUI__SectionHovered
               (World_UI_Codex_Achievements_AchievementsSectionUI_o *__this,
               World_UI_Codex_Achievements_AchievementsBoxUI_o *achievementsBoxUI,MethodInfo *method
               )

{
  byte bVar1;
  World_UI_Codex_AchievementsSectionsInfoHolder_AchievementsSectionsInfoMappings_o *__this_00;
  World_UI_Codex_ACodexPageUI_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  World_UI_Codex_AchievementsSectionsInfoHolder_o *pWVar5;
  UnityEngine_GameObject_o *__this_01;
  Il2CppObject *pIStackX_20;
  
  pIStackX_20 = (Il2CppObject *)0x0;
  pWVar5 = World_UI_Codex_AchievementsSectionsInfoHolder__get_Instance();
  if (((pWVar5 != (World_UI_Codex_AchievementsSectionsInfoHolder_o *)0x0) &&
      (achievementsBoxUI != (World_UI_Codex_Achievements_AchievementsBoxUI_o *)0x0)) &&
     (__this_00 = (pWVar5->fields)._achievementsSectionsMappings,
     __this_00 !=
     (World_UI_Codex_AchievementsSectionsInfoHolder_AchievementsSectionsInfoMappings_o *)0x0)) {
    bVar4 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       (achievementsBoxUI->fields)._subsection,&pIStackX_20,
                       _Method_System_Collections_Generic_Dictionary<EAchievementCategory__AchievementsSectionInfoEntry>_TryGetValue__
                      );
    if (!bVar4) {
      return;
    }
    this->_currentHoveredSubsection = achievementsBoxUI;
    func_0x00018044ee10(&this->_currentHoveredSubsection);
    World_UI_Codex_Achievements_AchievementsSectionUI__RefreshSelectedVisuals
              (__this,(World_UI_Codex_Achievements_AchievementEntryUI_o *)0x0);
    if ((pIStackX_20 != (Il2CppObject *)0x0) &&
       (pWVar2 = this->super.linkedPageUI, pWVar2 != (World_UI_Codex_ACodexPageUI_o *)0x0
       )) {
      bVar1 = (World_UI_Codex_Achievements_AchievementsPageUI_TypeInfo->_2).naturalAligment;
      if (((pWVar2->klass->_2).naturalAligment < bVar1) ||
         ((pWVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)World_UI_Codex_Achievements_AchievementsPageUI_TypeInfo)) {
        FUN_18044ee50(pWVar2);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      if (pWVar2[1].klass != (World_UI_Codex_ACodexPageUI_c *)0x0) {
        UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                  ((UnityEngine_Localization_Components_LocalizeStringEvent_o *)pWVar2[1].klass,
                   (UnityEngine_Localization_LocalizedString_o *)pIStackX_20[1].monitor);
        if ((UnityEngine_GameObject_o *)pWVar2[1].monitor != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive
                    ((UnityEngine_GameObject_o *)pWVar2[1].monitor,false);
          if ((pWVar2[1].klass != (World_UI_Codex_ACodexPageUI_c *)0x0) &&
             (__this_01 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)pWVar2[1].klass),
             __this_01 != (UnityEngine_GameObject_o *)0x0)) {
            UnityEngine_GameObject__SetActive(__this_01,true);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5de110


void World_UI_Codex_Achievements_AchievementsSectionUI__SectionClicked
               (World_UI_Codex_Achievements_AchievementsSectionUI_o *__this,
               World_UI_Codex_Achievements_AchievementsBoxUI_o *achievementsBoxUI,MethodInfo *method
               )

{
  UnityEngine_GameObject_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  
  pUVar1 = this->_buttonsRoot;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar1,false);
    if (achievementsBoxUI != (World_UI_Codex_Achievements_AchievementsBoxUI_o *)0x0) {
      World_UI_Codex_Achievements_AchievementsSectionUI__SetEntries
                (__this,(achievementsBoxUI->fields)._subsection);
      pUVar1 = this->_achievemetsListRoot;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_184bf30c0 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                        ,1,0);
          DAT_184bf30c0 = '\x01';
        }
        if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
          lVar2 = (pUVar1->fields).super.m_CachedPtr;
          if (lVar2 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)pUVar1);
          }
          if (_DAT_184bf3140 == (code *)0x0) {
            _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
          }
                                                  (*_DAT_184bf3140)(lVar2,1);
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


// RVA 0x5de2c0


void World_UI_Codex_Achievements_AchievementsSectionUI__SetEntries
               (World_UI_Codex_Achievements_AchievementsSectionUI_o *__this,int32_t category,
               MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  Helpers_Events_EventBinder_o *pHVar3;
  System_Collections_Generic_List_EAchievement__o *pSVar4;
  Unlockables_Achievements_AchievementsOrderInCodexData_o *pUVar5;
  Unlockables_Achievements_AchievementsOrderInCodexData_AchievementsCategoryOrderMappings_o
  *__this_00;
  System_Collections_Generic_List_T__o *pSVar6;
  System_Collections_Generic_List_AchievementEntryUI__o *pSVar7;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this_01;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar8;
  World_UI_Codex_Achievements_AchievementEntryUI_o *x;
  World_UI_Codex_Achievements_AchievementsPageUI_o *__this_02;
  code *pcVar9;
  bool bVar10;
  int32_t iVar11;
  int32_t numAvailable;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o achievement;
  longlong lVar12;
  System_Comparison_T__o *comparison;
  UnityEngine_Transform_o *pUVar13;
  World_UI_Codex_Achievements_AchievementEntryUI_o *pWVar14;
  System_Action_T0__T1__T2__T3__o *pSVar15;
  UnityEngine_GameObject_o *pUVar16;
  UnityEngine_Component_o *__this_03;
  int32_t numUnlocked;
  int32_t iVar17;
  int iVar18;
  System_Nullable_EAchievementCategory__Fields SStackX_8;
  int32_t iStackX_10;
  Il2CppObject *pIStackX_20;
  
  iStackX_10 = category;
  if (cRam0000000184bddd00 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&
                  Method_World_UI_Codex_Achievements_AchievementsSectionUI_OnAchievementHoverStarted__
                 );
    il2cpp_init_metadata(&Method_World_UI_Codex_Achievements_AchievementsSectionUI_OnClicked__);
    il2cpp_init_metadata(&
                  Method_World_UI_Codex_Achievements_AchievementsSectionUI_SortAchievementsByPrioritisedOrder__
                 );
    il2cpp_init_metadata(&System_Action<AchievementEntryUI>_TypeInfo);
    il2cpp_init_metadata(&System_Comparison<EAchievement>_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponent<AchievementEntryUI>__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAchievementCategory__AchievementsOrderInCodexData_SortableAchievements>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<AchievementEntryUI>__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EAchievement>_AddRange__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<AchievementEntryUI>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EAchievement>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<AchievementEntryUI>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EAchievement>_Sort__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EAchievement>_get_Item__);
    il2cpp_init_metadata(&Method_System_Nullable<EAchievementCategory>__ctor__);
    il2cpp_init_metadata(&Method_UnityEngine_Object_Instantiate<AchievementEntryUI>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bddd00 = '\x01';
  }
  pHVar3 = this->_achievementBinder;
  iVar17 = 0;
  pIStackX_20 = (Il2CppObject *)0x0;
  if (pHVar3 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar3);
    pUVar13 = this->_achievementsHolderParent;
    if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
      iVar11 = UnityEngine_Transform__get_childCount(pUVar13);
      SStackX_8._0_4_ = iVar11;
      lVar12 = *(longlong *)
                (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
        lVar12 = FUN_18044d630(lVar12);
      }
      lVar12 = *(longlong *)(*(longlong *)(lVar12 + 0xc0) + 0x10);
      if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
        lVar12 = FUN_18044d630(lVar12);
      }
      if ((Unlockables_Achievements_AchievementsRuntimeManager_o *)**(undefined8 **)(lVar12 + 0xb8)
          != (Unlockables_Achievements_AchievementsRuntimeManager_o *)0x0) {
        numAvailable = Unlockables_Achievements_AchievementsRuntimeManager__GetAchievements
                                 ((Unlockables_Achievements_AchievementsRuntimeManager_o *)
                                  **(undefined8 **)(lVar12 + 0xb8),category,
                                  this->_achievements);
        pSVar4 = this->_sortedListToUse;
        if (pSVar4 != (System_Collections_Generic_List_EAchievement__o *)0x0) {
          piVar1 = &(pSVar4->fields)._version;
          *piVar1 = *piVar1 + 1;
          numUnlocked = 0;
          (pSVar4->fields)._size = 0;
          pUVar5 = this->_achievementsOrderInCodexData;
          if ((pUVar5 != (Unlockables_Achievements_AchievementsOrderInCodexData_o *)0x0) &&
             (__this_00 = (pUVar5->fields)._prioritisedOrder,
             __this_00 !=
             (Unlockables_Achievements_AchievementsOrderInCodexData_AchievementsCategoryOrderMappings_o
              *)0x0)) {
            bVar10 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                               ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                                category,&pIStackX_20,
                                _Method_System_Collections_Generic_Dictionary<EAchievementCategory__AchievementsOrderInCodexData_SortableAchievements>_TryGetValue__
                               );
            if (bVar10) {
              if ((pIStackX_20 == (Il2CppObject *)0x0) ||
                 (pSVar6 = (System_Collections_Generic_List_T__o *)this->_sortedListToUse
                 , pSVar6 == (System_Collections_Generic_List_T__o *)0x0))
              goto code_r0x0001805de96c;
              System_Collections_Generic_List<Int32Enum>__AddRange
                        (pSVar6,(System_Collections_Generic_IEnumerable_T__o *)pIStackX_20[1].klass,
                         _Method_System_Collections_Generic_List<EAchievement>_AddRange__);
            }
            pSVar6 = (System_Collections_Generic_List_T__o *)this->_achievements;
            comparison = (System_Comparison_T__o *)
                         func_0x00018044fd60(System_Comparison<EAchievement>_TypeInfo);
            System_Func<int__int__object>___ctor();
            if (pSVar6 != (System_Collections_Generic_List_T__o *)0x0) {
              System_Collections_Generic_List<int>__Sort
                        (pSVar6,comparison,
                         _Method_System_Collections_Generic_List<EAchievement>_Sort__);
              pSVar7 = this->_achievementEntries;
              if (pSVar7 != (System_Collections_Generic_List_AchievementEntryUI__o *)0x0) {
                iVar18 = (pSVar7->fields)._size;
                piVar1 = &(pSVar7->fields)._version;
                *piVar1 = *piVar1 + 1;
                (pSVar7->fields)._size = 0;
                if (0 < iVar18) {
                  System_Array__Clear((System_Array_o *)(pSVar7->fields)._items,0,iVar18);
                }
                iVar18 = iVar17;
                if (0 < numAvailable) {
                  do {
                    __this_01 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                                this->_achievements;
                    if (__this_01 ==
                        (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
                    goto code_r0x0001805de96c;
                    achievement = System_Collections_Generic_List<Color32>__get_Item
                                            (__this_01,iVar17,
                                             _Method_System_Collections_Generic_List<EAchievement>_get_Item__
                                            );
                    pUVar13 = this->_achievementsHolderParent;
                    if (iVar17 < iVar11) {
                      if ((pUVar13 == (UnityEngine_Transform_o *)0x0) ||
                         (pUVar13 = UnityEngine_Transform__GetChild
                                              (pUVar13,iVar17),
                         pUVar13 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001805de96c;
                      pWVar14 = (World_UI_Codex_Achievements_AchievementEntryUI_o *)
                                UnityEngine_Component__GetComponent<object>
                                          ((UnityEngine_Component_o *)pUVar13,
                                           _Method_UnityEngine_Component_GetComponent<AchievementEntryUI>__
                                          );
                    }
                    else {
                      pWVar14 = this->_achievementEntryUIPrefab;
                      pWVar14 = (World_UI_Codex_Achievements_AchievementEntryUI_o *)
                                UnityEngine_Object__Instantiate<object>
                                          ((Il2CppObject *)pWVar14,pUVar13,
                                           _Method_UnityEngine_Object_Instantiate<AchievementEntryUI>__
                                          );
                    }
                    if (pWVar14 == (World_UI_Codex_Achievements_AchievementEntryUI_o *)0x0)
                    goto code_r0x0001805de96c;
                    World_UI_Codex_Achievements_AchievementEntryUI__SetupAchievementEntry
                              (pWVar14,(int32_t)achievement.fields);
                    pSVar7 = this->_achievementEntries;
                    numUnlocked = (iVar18 + 1) -
                                  (uint)((pWVar14->fields)._IsUnlocked_k__BackingField == false);
                    if (pSVar7 == (System_Collections_Generic_List_AchievementEntryUI__o *)0x0)
                    goto code_r0x0001805de96c;
                    FUN_1800036f0(pSVar7,pWVar14,
                                  _Method_System_Collections_Generic_List<AchievementEntryUI>_Add__)
                    ;
                    pHVar3 = this->_achievementBinder;
                    pHVar8 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                             (pWVar14->fields).OnHoverStarted;
                    pSVar15 = (System_Action_T0__T1__T2__T3__o *)
                              func_0x00018044fd60(System_Action<AchievementEntryUI>_TypeInfo);
                    System_Action<object>___ctor();
                    if (pHVar3 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001805de96c;
                    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                              (pHVar3,pHVar8,pSVar15,false,1000,
                               _Method_Helpers_Events_EventBinder_Bind<AchievementEntryUI>__);
                    pHVar3 = this->_achievementBinder;
                    pHVar8 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar14->fields).OnClicked;
                    pSVar15 = (System_Action_T0__T1__T2__T3__o *)
                              func_0x00018044fd60(System_Action<AchievementEntryUI>_TypeInfo);
                    System_Action<object>___ctor();
                    if (pHVar3 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001805de96c;
                    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                              (pHVar3,pHVar8,pSVar15,false,1000,
                               _Method_Helpers_Events_EventBinder_Bind<AchievementEntryUI>__);
                    pUVar16 = UnityEngine_Component__get_gameObject
                                        ((UnityEngine_Component_o *)pWVar14);
                    if (pUVar16 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805de96c;
                    UnityEngine_GameObject__SetActive(pUVar16,true);
                    iVar17 = iVar17 + 1;
                    category = iStackX_10;
                    iVar11 = SStackX_8._0_4_;
                    iVar18 = numUnlocked;
                  } while (iVar17 < numAvailable);
                }
                iVar18 = 0;
                pUVar13 = this->_achievementsHolderParent;
                while (pUVar13 != (UnityEngine_Transform_o *)0x0) {
                  iVar17 = UnityEngine_Transform__get_childCount(pUVar13);
                  if (iVar17 <= iVar18) {
                    this->_IsOnButtonPage_k__BackingField = false;
                    SStackX_8.hasValue = false;
                    SStackX_8._1_3_ = 0;
                    SStackX_8.value = 0;
                    System_Nullable<EventToken>___ctor
                              ((Unity_Cinemachine_PrioritySettings_o)&SStackX_8,category,
                               _Method_System_Nullable<EAchievementCategory>__ctor__);
                    World_UI_Codex_Achievements_AchievementsSectionUI__SetSectionTitle
                              (__this,(System_Nullable_EAchievementCategory__o)SStackX_8,numUnlocked
                               ,numAvailable);
                    if (cRam0000000184bddd01 == '\0') {
                      il2cpp_init_metadata(&
                                    Method_System_Collections_Generic_List<AchievementEntryUI>_get_Count__
                                   );
                      il2cpp_init_metadata(&
                                    Method_System_Collections_Generic_List<AchievementEntryUI>_get_Item__
                                   );
                      cRam0000000184bddd01 = '\x01';
                    }
                    pSVar7 = this->_achievementEntries;
                    if (pSVar7 != (System_Collections_Generic_List_AchievementEntryUI__o *)0x0) {
                      if (0 < (pSVar7->fields)._size) {
                        pWVar14 = (World_UI_Codex_Achievements_AchievementEntryUI_o *)
                                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                                            ((System_Collections_Generic_List_object__o *)pSVar7,0,
                                             _Method_System_Collections_Generic_List<AchievementEntryUI>_get_Item__
                                            );
                        this->_hoveredAchievementEntryUI = pWVar14;
                        func_0x00018044ee10(&this->_hoveredAchievementEntryUI);
                        pWVar14 = this->_hoveredAchievementEntryUI;
                        x = this->_selectedchievementEntryUI;
                        bVar10 = UnityEngine_Object__op_Inequality
                                           ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
                        if (!bVar10) {
                          this->_hoveredAchievementEntryUI = pWVar14;
                          func_0x00018044ee10(&this->_hoveredAchievementEntryUI,pWVar14);
                          pWVar14 = this->_hoveredAchievementEntryUI;
                          if ((pWVar14 == (World_UI_Codex_Achievements_AchievementEntryUI_o *)0x0)
                             || (__this_02 = (World_UI_Codex_Achievements_AchievementsPageUI_o *)
                                             this->super.linkedPageUI,
                                __this_02 == (World_UI_Codex_Achievements_AchievementsPageUI_o *)0x0
                                )) goto code_r0x0001805de966;
                          bVar2 = (World_UI_Codex_Achievements_AchievementsPageUI_TypeInfo->_2).
                                  naturalAligment;
                          if (((__this_02->klass->_2).naturalAligment < bVar2) ||
                             ((__this_02->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
                              (Il2CppClass *)World_UI_Codex_Achievements_AchievementsPageUI_TypeInfo
                             )) {
                            FUN_18044ee50();
                            pcVar9 = (code *)swi(3);
                            (*pcVar9)();
                            return;
                          }
                          World_UI_Codex_Achievements_AchievementsPageUI__SetAchievementInfo
                                    (__this_02,(pWVar14->fields)._Achievement_k__BackingField);
                          World_UI_Codex_Achievements_AchievementsSectionUI__RefreshSelectedVisuals
                                    (__this,this->_hoveredAchievementEntryUI);
                        }
                      }
                      return;
                    }
code_r0x0001805de966:
                    /*NullRef*/ THROW();
                    return;
                  }
                  if (numAvailable <= iVar18) {
                    pUVar13 = this->_achievementsHolderParent;
                    if ((((pUVar13 == (UnityEngine_Transform_o *)0x0) ||
                         (pUVar13 = UnityEngine_Transform__GetChild
                                              (pUVar13,iVar18),
                         pUVar13 == (UnityEngine_Transform_o *)0x0)) ||
                        (__this_03 = (UnityEngine_Component_o *)
                                     UnityEngine_Component__GetComponent<object>
                                               ((UnityEngine_Component_o *)pUVar13,
                                                _Method_UnityEngine_Component_GetComponent<AchievementEntryUI>__
                                               ), __this_03 == (UnityEngine_Component_o *)0x0)) ||
                       (pUVar16 = UnityEngine_Component__get_gameObject(__this_03)
                       , pUVar16 == (UnityEngine_GameObject_o *)0x0)) break;
                    UnityEngine_GameObject__SetActive(pUVar16,false);
                  }
                  iVar18 = iVar18 + 1;
                  pUVar13 = this->_achievementsHolderParent;
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x0001805de96c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ddfa0


void World_UI_Codex_Achievements_AchievementsSectionUI__RefreshStartingState
               (World_UI_Codex_Achievements_AchievementsSectionUI_o *__this,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_List_AchievementEntryUI__o *__this_00;
  World_UI_Codex_Achievements_AchievementEntryUI_o *x;
  World_UI_Codex_Achievements_AchievementsPageUI_o *__this_01;
  code *pcVar2;
  bool bVar3;
  World_UI_Codex_Achievements_AchievementEntryUI_o *pWVar4;
  
  __this_00 = this->_achievementEntries;
  if (__this_00 != (System_Collections_Generic_List_AchievementEntryUI__o *)0x0) {
    if (0 < (__this_00->fields)._size) {
      pWVar4 = (World_UI_Codex_Achievements_AchievementEntryUI_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)__this_00,0,
                          _Method_System_Collections_Generic_List<AchievementEntryUI>_get_Item__);
      this->_hoveredAchievementEntryUI = pWVar4;
      func_0x00018044ee10(&this->_hoveredAchievementEntryUI);
      pWVar4 = this->_hoveredAchievementEntryUI;
      x = this->_selectedchievementEntryUI;
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
      if (!bVar3) {
        this->_hoveredAchievementEntryUI = pWVar4;
        func_0x00018044ee10(&this->_hoveredAchievementEntryUI,pWVar4);
        pWVar4 = this->_hoveredAchievementEntryUI;
        if ((pWVar4 == (World_UI_Codex_Achievements_AchievementEntryUI_o *)0x0) ||
           (__this_01 = (World_UI_Codex_Achievements_AchievementsPageUI_o *)
                        this->super.linkedPageUI,
           __this_01 == (World_UI_Codex_Achievements_AchievementsPageUI_o *)0x0))
        goto code_r0x0001805de0fd;
        bVar1 = (World_UI_Codex_Achievements_AchievementsPageUI_TypeInfo->_2).naturalAligment;
        if (((__this_01->klass->_2).naturalAligment < bVar1) ||
           ((__this_01->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)World_UI_Codex_Achievements_AchievementsPageUI_TypeInfo)) {
          FUN_18044ee50();
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        World_UI_Codex_Achievements_AchievementsPageUI__SetAchievementInfo
                  (__this_01,(pWVar4->fields)._Achievement_k__BackingField);
        World_UI_Codex_Achievements_AchievementsSectionUI__RefreshSelectedVisuals
                  (__this,this->_hoveredAchievementEntryUI);
      }
    }
    return;
  }
code_r0x0001805de0fd:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ddc50


void World_UI_Codex_Achievements_AchievementsSectionUI__OnAchievementHoverStarted
               (World_UI_Codex_Achievements_AchievementsSectionUI_o *__this,
               World_UI_Codex_Achievements_AchievementEntryUI_o *achievementEntryUI,
               MethodInfo *method)

{
  byte bVar1;
  World_UI_Codex_Achievements_AchievementEntryUI_o *pWVar2;
  World_UI_Codex_Achievements_AchievementsPageUI_o *__this_00;
  code *pcVar3;
  bool bVar4;
  
  pWVar2 = this->_selectedchievementEntryUI;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
  if (!bVar4) {
    this->_hoveredAchievementEntryUI = achievementEntryUI;
    func_0x00018044ee10(&this->_hoveredAchievementEntryUI,achievementEntryUI);
    pWVar2 = this->_hoveredAchievementEntryUI;
    if ((pWVar2 == (World_UI_Codex_Achievements_AchievementEntryUI_o *)0x0) ||
       (__this_00 = (World_UI_Codex_Achievements_AchievementsPageUI_o *)
                    this->super.linkedPageUI,
       __this_00 == (World_UI_Codex_Achievements_AchievementsPageUI_o *)0x0)) {
      /*NullRef*/ THROW();
      return;
    }
    bVar1 = (World_UI_Codex_Achievements_AchievementsPageUI_TypeInfo->_2).naturalAligment;
    if (((__this_00->klass->_2).naturalAligment < bVar1) ||
       ((__this_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)World_UI_Codex_Achievements_AchievementsPageUI_TypeInfo)) {
      FUN_18044ee50();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    World_UI_Codex_Achievements_AchievementsPageUI__SetAchievementInfo
              (__this_00,(pWVar2->fields)._Achievement_k__BackingField);
    World_UI_Codex_Achievements_AchievementsSectionUI__RefreshSelectedVisuals
              (__this,this->_hoveredAchievementEntryUI);
  }
  return;
}


// RVA 0x5ddd50


void World_UI_Codex_Achievements_AchievementsSectionUI__OnClicked
               (World_UI_Codex_Achievements_AchievementsSectionUI_o *__this,
               World_UI_Codex_Achievements_AchievementEntryUI_o *achievementEntryUI,
               MethodInfo *method)

{
  byte bVar1;
  World_UI_Codex_Achievements_AchievementEntryUI_o *pWVar2;
  World_UI_Codex_Achievements_AchievementsPageUI_o *__this_00;
  UnityEngine_UI_Button_o *pUVar3;
  World_UI_Codex_Achievements_AchievementsBoxUI_o *pWVar4;
  UnityEngine_Object_o *y;
  code *pcVar5;
  bool bVar6;
  UnityEngine_EventSystems_EventSystem_o *__this_01;
  UnityEngine_Object_o *x;
  UnityEngine_EventSystems_BaseEventData_o *pUVar7;
  UnityEngine_GameObject_o *pUVar8;
  System_String_o *pSVar9;
  System_String_o *pSVar10;
  MethodInfo *method_00;
  
  this->_selectedchievementEntryUI = achievementEntryUI;
  func_0x00018044ee10(&this->_selectedchievementEntryUI,achievementEntryUI);
  pWVar2 = this->_selectedchievementEntryUI;
  if ((pWVar2 == (World_UI_Codex_Achievements_AchievementEntryUI_o *)0x0) ||
     (__this_00 = (World_UI_Codex_Achievements_AchievementsPageUI_o *)
                  this->super.linkedPageUI,
     __this_00 == (World_UI_Codex_Achievements_AchievementsPageUI_o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  bVar1 = (World_UI_Codex_Achievements_AchievementsPageUI_TypeInfo->_2).naturalAligment;
  if (((__this_00->klass->_2).naturalAligment < bVar1) ||
     ((__this_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
      (Il2CppClass *)World_UI_Codex_Achievements_AchievementsPageUI_TypeInfo)) {
    FUN_18044ee50();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  World_UI_Codex_Achievements_AchievementsPageUI__SetAchievementInfo
            (__this_00,(pWVar2->fields)._Achievement_k__BackingField);
  pWVar2 = this->_selectedchievementEntryUI;
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    __this_01 = UnityEngine_EventSystems_EventSystem__get_current();
    pWVar4 = this->_currentHoveredSubsection;
    if ((pWVar4 == (World_UI_Codex_Achievements_AchievementsBoxUI_o *)0x0) ||
       (pUVar3 = (pWVar4->fields)._sectionButton, pUVar3 == (UnityEngine_UI_Button_o *)0x0))
    goto LAB_1805ddf90;
    x = (UnityEngine_Object_o *)
        UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar3);
  }
  else {
    __this_01 = UnityEngine_EventSystems_EventSystem__get_current();
    if ((pWVar2 == (World_UI_Codex_Achievements_AchievementEntryUI_o *)0x0) ||
       (pUVar3 = (pWVar2->fields)._achievementButton, pUVar3 == (UnityEngine_UI_Button_o *)0x0))
    goto LAB_1805ddf90;
    x = (UnityEngine_Object_o *)
        UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar3);
  }
  if (__this_01 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
    method_00 = (MethodInfo *)0x0;
    if ((__this_01->fields).m_DummyData == (UnityEngine_EventSystems_BaseEventData_o *)0x0) {
      pUVar7 = (UnityEngine_EventSystems_BaseEventData_o *)
               func_0x00018044fd60(UnityEngine_EventSystems_BaseEventData_TypeInfo);
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)pUVar7,
                 (System_Type_o *)0x0,method_00);
      (pUVar7->fields).m_EventSystem = __this_01;
      func_0x00018044ee10(&(pUVar7->fields).m_EventSystem,__this_01);
      (__this_01->fields).m_DummyData = pUVar7;
      func_0x00018044ee10(&(__this_01->fields).m_DummyData,pUVar7);
    }
    pUVar7 = (__this_01->fields).m_DummyData;
    pSVar9 = _Str_Attempting_to_select_;
    if ((__this_01->fields).m_SelectionGuard == false) {
      y = (UnityEngine_Object_o *)(__this_01->fields).m_CurrentSelected;
      (__this_01->fields).m_SelectionGuard = true;
      bVar6 = UnityEngine_Object__op_Equality(x,y);
      if (!bVar6) {
        bVar6 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
        if (bVar6) {
          pSVar9 = System_Environment__get_StackTrace();
          pSVar9 = System_String__Concat
                             (_Str__Selection__Debug__Cleared_selection__,pSVar9);
        }
        else {
          pUVar8 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this_01);
          if (pUVar8 == (UnityEngine_GameObject_o *)0x0) {
            /*NullRef*/ THROW();
            return;
          }
          pSVar9 = (System_String_o *)func_0x00018347d990();
          pSVar10 = System_Environment__get_StackTrace();
          pSVar9 = System_String__Concat
                             (_Str__Selection__Debug__Set_selection_to_,pSVar9,_Str___,pSVar10);
        }
        UnityEngine_Debug__Log((Il2CppObject *)pSVar9);
        pUVar8 = (__this_01->fields).m_CurrentSelected;
        UnityEngine_EventSystems_ExecuteEvents__Execute<object>
                  (pUVar8,pUVar7,
                   (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)
                   UnityEngine_EventSystems_ExecuteEvents_TypeInfo->static_fields->s_DeselectHandler
                   ,_Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IDeselectHandler>__);
        (__this_01->fields).m_CurrentSelected = (UnityEngine_GameObject_o *)x;
        func_0x00018044ee10(&(__this_01->fields).m_CurrentSelected,x);
        pUVar8 = (__this_01->fields).m_CurrentSelected;
        if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
        }
        UnityEngine_EventSystems_ExecuteEvents__Execute<object>
                  (pUVar8,pUVar7,
                   (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)
                   UnityEngine_EventSystems_ExecuteEvents_TypeInfo->static_fields->s_SelectHandler,
                   _Method_UnityEngine_EventSystems_ExecuteEvents_Execute<ISelectHandler>__);
      }
      (__this_01->fields).m_SelectionGuard = false;
    }
    else {
      if (x == (UnityEngine_Object_o *)0x0) {
        pSVar10 = (System_String_o *)0x0;
      }
      else {
        pSVar10 = (System_String_o *)
                  (*(x->klass->vtable)._3_ToString.methodPtr)
                            (x,(x->klass->vtable)._3_ToString.method);
      }
      pSVar9 = System_String__Concat
                         (pSVar9,pSVar10,_Str_while_already_selecting_an_object_);
      UnityEngine_Debug__LogError((Il2CppObject *)pSVar9);
    }
    return;
  }
LAB_1805ddf90:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5dde90


void World_UI_Codex_Achievements_AchievementsSectionUI__RefreshSelectedVisuals
               (World_UI_Codex_Achievements_AchievementsSectionUI_o *__this,
               World_UI_Codex_Achievements_AchievementEntryUI_o *achievementEntryUI,
               MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  World_UI_Codex_Achievements_AchievementsBoxUI_o *pWVar2;
  UnityEngine_Object_o *y;
  code *pcVar3;
  bool bVar4;
  UnityEngine_EventSystems_EventSystem_o *__this_00;
  UnityEngine_Object_o *x;
  UnityEngine_EventSystems_BaseEventData_o *pUVar5;
  UnityEngine_GameObject_o *pUVar6;
  System_String_o *pSVar7;
  System_String_o *pSVar8;
  MethodInfo *method_00;
  
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)achievementEntryUI,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    __this_00 = UnityEngine_EventSystems_EventSystem__get_current();
    pWVar2 = this->_currentHoveredSubsection;
    if ((pWVar2 == (World_UI_Codex_Achievements_AchievementsBoxUI_o *)0x0) ||
       (pUVar1 = (pWVar2->fields)._sectionButton, pUVar1 == (UnityEngine_UI_Button_o *)0x0))
    goto LAB_1805ddf90;
    x = (UnityEngine_Object_o *)
        UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1);
  }
  else {
    __this_00 = UnityEngine_EventSystems_EventSystem__get_current();
    if ((achievementEntryUI == (World_UI_Codex_Achievements_AchievementEntryUI_o *)0x0) ||
       (pUVar1 = (achievementEntryUI->fields)._achievementButton,
       pUVar1 == (UnityEngine_UI_Button_o *)0x0)) goto LAB_1805ddf90;
    x = (UnityEngine_Object_o *)
        UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1);
  }
  if (__this_00 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
    method_00 = (MethodInfo *)0x0;
    if ((__this_00->fields).m_DummyData == (UnityEngine_EventSystems_BaseEventData_o *)0x0) {
      pUVar5 = (UnityEngine_EventSystems_BaseEventData_o *)
               func_0x00018044fd60(UnityEngine_EventSystems_BaseEventData_TypeInfo);
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)pUVar5,
                 (System_Type_o *)0x0,method_00);
      (pUVar5->fields).m_EventSystem = __this_00;
      func_0x00018044ee10(&(pUVar5->fields).m_EventSystem,__this_00);
      (__this_00->fields).m_DummyData = pUVar5;
      func_0x00018044ee10(&(__this_00->fields).m_DummyData,pUVar5);
    }
    pUVar5 = (__this_00->fields).m_DummyData;
    pSVar7 = _Str_Attempting_to_select_;
    if ((__this_00->fields).m_SelectionGuard == false) {
      y = (UnityEngine_Object_o *)(__this_00->fields).m_CurrentSelected;
      (__this_00->fields).m_SelectionGuard = true;
      bVar4 = UnityEngine_Object__op_Equality(x,y);
      if (!bVar4) {
        bVar4 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
        if (bVar4) {
          pSVar7 = System_Environment__get_StackTrace();
          pSVar7 = System_String__Concat
                             (_Str__Selection__Debug__Cleared_selection__,pSVar7);
        }
        else {
          pUVar6 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this_00);
          if (pUVar6 == (UnityEngine_GameObject_o *)0x0) {
            /*NullRef*/ THROW();
            return;
          }
          pSVar7 = (System_String_o *)func_0x00018347d990();
          pSVar8 = System_Environment__get_StackTrace();
          pSVar7 = System_String__Concat
                             (_Str__Selection__Debug__Set_selection_to_,pSVar7,_Str___,pSVar8);
        }
        UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
        pUVar6 = (__this_00->fields).m_CurrentSelected;
        UnityEngine_EventSystems_ExecuteEvents__Execute<object>
                  (pUVar6,pUVar5,
                   (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)
                   UnityEngine_EventSystems_ExecuteEvents_TypeInfo->static_fields->s_DeselectHandler
                   ,_Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IDeselectHandler>__);
        (__this_00->fields).m_CurrentSelected = (UnityEngine_GameObject_o *)x;
        func_0x00018044ee10(&(__this_00->fields).m_CurrentSelected,x);
        pUVar6 = (__this_00->fields).m_CurrentSelected;
        if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
        }
        UnityEngine_EventSystems_ExecuteEvents__Execute<object>
                  (pUVar6,pUVar5,
                   (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)
                   UnityEngine_EventSystems_ExecuteEvents_TypeInfo->static_fields->s_SelectHandler,
                   _Method_UnityEngine_EventSystems_ExecuteEvents_Execute<ISelectHandler>__);
      }
      (__this_00->fields).m_SelectionGuard = false;
    }
    else {
      if (x == (UnityEngine_Object_o *)0x0) {
        pSVar8 = (System_String_o *)0x0;
      }
      else {
        pSVar8 = (System_String_o *)
                 (*(x->klass->vtable)._3_ToString.methodPtr)
                           (x,(x->klass->vtable)._3_ToString.method);
      }
      pSVar7 = System_String__Concat
                         (pSVar7,pSVar8,_Str_while_already_selecting_an_object_);
      UnityEngine_Debug__LogError((Il2CppObject *)pSVar7);
    }
    return;
  }
LAB_1805ddf90:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ded10


int32_t World_UI_Codex_Achievements_AchievementsSectionUI__SortAchievementsByPrioritisedOrder
                  (World_UI_Codex_Achievements_AchievementsSectionUI_o *__this,int32_t x,int32_t y,
                  MethodInfo *method)

{
  System_Collections_Generic_List_EAchievement__o *pSVar1;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this_00;
  code *pcVar2;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o SVar3;
  uint32_t value;
  int32_t iVar4;
  Il2CppObject *target;
  Unity_Cinemachine_PrioritySettings_Fields __this_01;
  int index;
  uint32_t auStackX_8 [8];
  int32_t aiStack_58 [2];
  undefined8 uStack_50;
  undefined8 uStack_48;
  System_Enum_o SStack_40;
  int32_t iStack_30;
  
  pSVar1 = this->_sortedListToUse;
  index = 0;
  auStackX_8[0] = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  while (pSVar1 != (System_Collections_Generic_List_EAchievement__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      if ((char)uStack_48 != '\0') {
        if ((char)uStack_50 != '\0') {
          auStackX_8[0] =
               System_Nullable<EventToken>__get_Value
                         ((System_Nullable_uint__o)&uStack_48,
                          _Method_System_Nullable<int>_get_Value__);
          value = System_Nullable<EventToken>__get_Value
                            ((System_Nullable_uint__o)&uStack_50,
                             _Method_System_Nullable<int>_get_Value__);
          iVar4 = System_Int32__CompareTo((int32_t)auStackX_8,value);
          return iVar4;
        }
        return -1;
      }
      if ((char)uStack_50 == '\0') {
        aiStack_58[0] = y;
        target = (Il2CppObject *)
                 func_0x00018044ede0(Unlockables_Achievements_EAchievement_TypeInfo,aiStack_58);
        SStack_40.klass = (System_Enum_c *)Unlockables_Achievements_EAchievement_TypeInfo;
        SStack_40.monitor = (void *)0xffffffffffffffff;
        iStack_30 = x;
        iVar4 = System_Enum__CompareTo(&SStack_40,target);
        return iVar4;
      }
      return 1;
    }
    __this_00 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                this->_sortedListToUse;
    if (__this_00 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) break;
    SVar3 = System_Collections_Generic_List<Color32>__get_Item
                      (__this_00,index,
                       _Method_System_Collections_Generic_List<EAchievement>_get_Item__);
    if ((System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)x == SVar3.fields) {
      __this_01 = (Unity_Cinemachine_PrioritySettings_Fields)&uStack_48;
code_r0x0001805dedd7:
      System_Nullable<EventToken>___ctor
                ((Unity_Cinemachine_PrioritySettings_o)__this_01,index,
                 _Method_System_Nullable<int>__ctor__);
    }
    else if ((System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)y == SVar3.fields) {
      __this_01 = (Unity_Cinemachine_PrioritySettings_Fields)&uStack_50;
      goto code_r0x0001805dedd7;
    }
    index = index + 1;
    pSVar1 = this->_sortedListToUse;
  }
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x5deec0


void World_UI_Codex_Achievements_AchievementsSectionUI___ctor
               (World_UI_Codex_Achievements_AchievementsSectionUI_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_AchievementEntryUI__o *__this_00;
  System_Collections_Generic_List_EAchievement__o *pSVar1;
  Helpers_Events_EventBinder_o *pHVar2;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (System_Collections_Generic_List_AchievementEntryUI__o *)
              func_0x00018044fd60(System_Collections_Generic_List<AchievementEntryUI>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<AchievementEntryUI>__ctor__);
  this->_achievementEntries = __this_00;
  func_0x00018044ee10(&this->_achievementEntries,__this_00);
  pSVar1 = (System_Collections_Generic_List_EAchievement__o *)
           func_0x00018044fd60(System_Collections_Generic_List<EAchievement>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar1,
             _Method_System_Collections_Generic_List<EAchievement>__ctor__);
  this->_achievements = pSVar1;
  func_0x00018044ee10(&this->_achievements);
  pHVar2 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar2);
  this->_categoryBinder = pHVar2;
  func_0x00018044ee10(&this->_categoryBinder);
  pHVar2 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar2);
  this->_achievementBinder = pHVar2;
  func_0x00018044ee10(&this->_achievementBinder,pHVar2);
  pSVar1 = (System_Collections_Generic_List_EAchievement__o *)
           func_0x00018044fd60(System_Collections_Generic_List<EAchievement>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar1,
             _Method_System_Collections_Generic_List<EAchievement>__ctor__);
  this->_sortedListToUse = pSVar1;
  func_0x00018044ee10(&this->_sortedListToUse,pSVar1);
  return;
}


