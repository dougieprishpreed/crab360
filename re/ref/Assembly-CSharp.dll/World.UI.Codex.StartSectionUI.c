// RVA 0x872e70


void World_UI_Codex_StartSectionUI__Init(World_UI_Codex_StartSectionUI_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_SectionBoxUI__o *pSVar1;
  Helpers_Events_EventBinder_o *pHVar2;
  Il2CppClass *source;
  Helpers_Events_Event_T0__T1__T2__T3__o *source_00;
  code *pcVar3;
  World_UI_Codex_CodexManager_o *pWVar4;
  Il2CppObject *pIVar5;
  System_Action_T0__T1__T2__T3__o *pSVar6;
  int index;
  
  pWVar4 = (World_UI_Codex_CodexManager_o *)
           UnityEngine_Component__GetComponentInParent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponentInParent<CodexManager>__);
  this->_codexManager = pWVar4;
  func_0x00018044ee10(&this->_codexManager,pWVar4);
  index = 0;
  pSVar1 = this->_sections;
  while (pSVar1 != (System_Collections_Generic_List_SectionBoxUI__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return;
    }
    pSVar1 = this->_sections;
    if ((pSVar1 == (System_Collections_Generic_List_SectionBoxUI__o *)0x0) ||
       (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar1,index,
                            _Method_System_Collections_Generic_List<SectionBoxUI>_get_Item__),
       pIVar5 == (Il2CppObject *)0x0)) break;
    pHVar2 = this->_eventBinder;
    source = pIVar5[3].klass;
    pSVar6 = (System_Action_T0__T1__T2__T3__o *)
             func_0x00018044fd60(System_Action<SectionBoxUI>_TypeInfo);
    System_Action<object>___ctor();
    if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) break;
    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
              (pHVar2,(Helpers_Events_Event_T0__T1__T2__T3__o *)source,pSVar6,false,1000,
               _Method_Helpers_Events_EventBinder_Bind<SectionBoxUI>__);
    pHVar2 = this->_eventBinder;
    source_00 = (Helpers_Events_Event_T0__T1__T2__T3__o *)pIVar5[3].monitor;
    pSVar6 = (System_Action_T0__T1__T2__T3__o *)
             func_0x00018044fd60(System_Action<SectionBoxUI>_TypeInfo);
    System_Action<object>___ctor();
    if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) break;
    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
              (pHVar2,source_00,pSVar6,false,1000,
               _Method_Helpers_Events_EventBinder_Bind<SectionBoxUI>__);
    index = index + 1;
    pSVar1 = this->_sections;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x873040


void World_UI_Codex_StartSectionUI__OnEnable
               (World_UI_Codex_StartSectionUI_o *__this,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_List_SectionBoxUI__o *__this_00;
  World_UI_Codex_CodexSectionsInfoHolder_o *pWVar2;
  World_UI_Codex_CodexSectionsInfoHolder_CodexSectionsInfoMappings_o *__this_01;
  UnityEngine_UI_Button_o *__this_02;
  World_UI_Codex_ACodexPageUI_o *pWVar3;
  code *pcVar4;
  bool bVar5;
  World_UI_Codex_SectionBoxUI_o *pWVar6;
  GlobalGameDataHolder_o *pGVar7;
  UnityEngine_EventSystems_EventSystem_o *__this_03;
  UnityEngine_GameObject_o *selected;
  Il2CppObject *pIStackX_8;
  
  World_UI_Codex_StartSectionUI__RefreshDoodles(__this);
  __this_00 = this->_sections;
  if (__this_00 != (System_Collections_Generic_List_SectionBoxUI__o *)0x0) {
    pWVar6 = (World_UI_Codex_SectionBoxUI_o *)
             System_Collections_Generic_List<DataPoint<int>>__get_Item
                       ((System_Collections_Generic_List_object__o *)__this_00,0,
                        _Method_System_Collections_Generic_List<SectionBoxUI>_get_Item__);
    this->_currentHoveredSection = pWVar6;
    func_0x00018044ee10(&this->_currentHoveredSection,pWVar6);
    pWVar6 = this->_currentHoveredSection;
    if (cRam0000000184bdf6b2 == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<ECodexSection__CodexSectionInfoEntry>_TryGetValue__
                   );
      il2cpp_init_metadata();
      cRam0000000184bdf6b2 = '\x01';
    }
    pIStackX_8 = (Il2CppObject *)0x0;
    pGVar7 = GlobalGameDataHolder__get_Instance();
    if ((((pGVar7 != (GlobalGameDataHolder_o *)0x0) &&
         (pWVar2 = (pGVar7->fields)._codexSectionsInfoHolder,
         pWVar2 != (World_UI_Codex_CodexSectionsInfoHolder_o *)0x0)) &&
        (pWVar6 != (World_UI_Codex_SectionBoxUI_o *)0x0)) &&
       (__this_01 = (pWVar2->fields)._codexSectionsMappings,
       __this_01 != (World_UI_Codex_CodexSectionsInfoHolder_CodexSectionsInfoMappings_o *)0x0)) {
      bVar5 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                         (pWVar6->fields)._section,&pIStackX_8,
                         _Method_System_Collections_Generic_Dictionary<ECodexSection__CodexSectionInfoEntry>_TryGetValue__
                        );
      if (!bVar5) {
        return;
      }
      this->_currentHoveredSection = pWVar6;
      func_0x00018044ee10(&this->_currentHoveredSection);
      __this_03 = UnityEngine_EventSystems_EventSystem__get_current();
      pWVar6 = this->_currentHoveredSection;
      if (((pWVar6 != (World_UI_Codex_SectionBoxUI_o *)0x0) &&
          (__this_02 = (pWVar6->fields)._sectionButton, __this_02 != (UnityEngine_UI_Button_o *)0x0)
          ) && ((selected = UnityEngine_Component__get_gameObject
                                      ((UnityEngine_Component_o *)__this_02),
                __this_03 != (UnityEngine_EventSystems_EventSystem_o *)0x0 &&
                ((UnityEngine_EventSystems_EventSystem__SetSelectedGameObject
                            (__this_03,selected),
                 pIStackX_8 != (Il2CppObject *)0x0 &&
                 (pWVar3 = this->super.linkedPageUI,
                 pWVar3 != (World_UI_Codex_ACodexPageUI_o *)0x0)))))) {
        bVar1 = (World_UI_Codex_StartPageUI_TypeInfo->_2).naturalAligment;
        if (((pWVar3->klass->_2).naturalAligment < bVar1) ||
           ((pWVar3->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)World_UI_Codex_StartPageUI_TypeInfo)) {
          FUN_18044ee50(pWVar3);
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        if (pWVar3[1].klass != (World_UI_Codex_ACodexPageUI_c *)0x0) {
          UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                    ((UnityEngine_Localization_Components_LocalizeStringEvent_o *)pWVar3[1].klass,
                     (UnityEngine_Localization_LocalizedString_o *)pIStackX_8[1].monitor);
          return;
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x757c60


void World_UI_Codex_StartSectionUI__OnDisable
               (BehaviorDesigner_Runtime_Tasks_ConditionalEvaluator_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  BehaviorDesigner_Runtime_Tasks_Conditional_o **ppBVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->conditionalTask = (BehaviorDesigner_Runtime_Tasks_Conditional_o *)0x0;
  ppBVar3 = &this->conditionalTask;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppBVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppBVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x8738d0


void World_UI_Codex_StartSectionUI__SectionHovered
               (World_UI_Codex_StartSectionUI_o *__this,World_UI_Codex_SectionBoxUI_o *sectionBoxUI,
               MethodInfo *method)

{
  byte bVar1;
  World_UI_Codex_CodexSectionsInfoHolder_o *pWVar2;
  World_UI_Codex_CodexSectionsInfoHolder_CodexSectionsInfoMappings_o *__this_00;
  World_UI_Codex_SectionBoxUI_o *pWVar3;
  UnityEngine_UI_Button_o *__this_01;
  World_UI_Codex_ACodexPageUI_o *pWVar4;
  code *pcVar5;
  bool bVar6;
  GlobalGameDataHolder_o *pGVar7;
  UnityEngine_EventSystems_EventSystem_o *__this_02;
  UnityEngine_GameObject_o *selected;
  Il2CppObject *pIStackX_20;
  
  if (cRam0000000184bdf6b2 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ECodexSection__CodexSectionInfoEntry>_TryGetValue__
                 );
    il2cpp_init_metadata();
    cRam0000000184bdf6b2 = '\x01';
  }
  pIStackX_20 = (Il2CppObject *)0x0;
  pGVar7 = GlobalGameDataHolder__get_Instance();
  if ((((pGVar7 != (GlobalGameDataHolder_o *)0x0) &&
       (pWVar2 = (pGVar7->fields)._codexSectionsInfoHolder,
       pWVar2 != (World_UI_Codex_CodexSectionsInfoHolder_o *)0x0)) &&
      (sectionBoxUI != (World_UI_Codex_SectionBoxUI_o *)0x0)) &&
     (__this_00 = (pWVar2->fields)._codexSectionsMappings,
     __this_00 != (World_UI_Codex_CodexSectionsInfoHolder_CodexSectionsInfoMappings_o *)0x0)) {
    bVar6 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       (sectionBoxUI->fields)._section,&pIStackX_20,
                       _Method_System_Collections_Generic_Dictionary<ECodexSection__CodexSectionInfoEntry>_TryGetValue__
                      );
    if (!bVar6) {
      return;
    }
    this->_currentHoveredSection = sectionBoxUI;
    func_0x00018044ee10(&this->_currentHoveredSection);
    __this_02 = UnityEngine_EventSystems_EventSystem__get_current();
    pWVar3 = this->_currentHoveredSection;
    if (((pWVar3 != (World_UI_Codex_SectionBoxUI_o *)0x0) &&
        (__this_01 = (pWVar3->fields)._sectionButton, __this_01 != (UnityEngine_UI_Button_o *)0x0))
       && ((selected = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this_01),
           __this_02 != (UnityEngine_EventSystems_EventSystem_o *)0x0 &&
           ((UnityEngine_EventSystems_EventSystem__SetSelectedGameObject
                       (__this_02,selected), pIStackX_20 != (Il2CppObject *)0x0 &&
            (pWVar4 = this->super.linkedPageUI,
            pWVar4 != (World_UI_Codex_ACodexPageUI_o *)0x0)))))) {
      bVar1 = (World_UI_Codex_StartPageUI_TypeInfo->_2).naturalAligment;
      if (((pWVar4->klass->_2).naturalAligment < bVar1) ||
         ((pWVar4->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)World_UI_Codex_StartPageUI_TypeInfo)) {
        FUN_18044ee50(pWVar4);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      if (pWVar4[1].klass != (World_UI_Codex_ACodexPageUI_c *)0x0) {
        UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                  ((UnityEngine_Localization_Components_LocalizeStringEvent_o *)pWVar4[1].klass,
                   (UnityEngine_Localization_LocalizedString_o *)pIStackX_20[1].monitor);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8738a0


void World_UI_Codex_StartSectionUI__SectionClicked
               (World_UI_Codex_StartSectionUI_o *__this,World_UI_Codex_SectionBoxUI_o *sectionBoxUI,
               MethodInfo *method)

{
  int iVar1;
  World_UI_Codex_CodexTabUI_o *pWVar2;
  UnityEngine_UI_Toggle_o *__this_00;
  World_UI_Codex_CodexManager_o *pWVar3;
  code *pcVar4;
  World_UI_Codex_CodexTabUI_array *pWVar5;
  uint uVar6;
  
  if ((sectionBoxUI == (World_UI_Codex_SectionBoxUI_o *)0x0) ||
     (pWVar3 = this->_codexManager, pWVar3 == (World_UI_Codex_CodexManager_o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  iVar1 = (sectionBoxUI->fields)._section;
  pWVar5 = (pWVar3->fields)._tabsUI;
  uVar6 = 0;
  if (pWVar5 != (World_UI_Codex_CodexTabUI_array *)0x0) {
    while( true ) {
      if ((int)pWVar5->max_length <= (int)uVar6) {
        return;
      }
      pWVar5 = (pWVar3->fields)._tabsUI;
      if (pWVar5 == (World_UI_Codex_CodexTabUI_array *)0x0) break;
      if ((uint)pWVar5->max_length <= uVar6) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pWVar2 = pWVar5->m_Items[(int)uVar6];
      if ((pWVar2 == (World_UI_Codex_CodexTabUI_o *)0x0) ||
         (__this_00 = (pWVar2->fields)._tabToggle, __this_00 == (UnityEngine_UI_Toggle_o *)0x0))
      break;
      UnityEngine_UI_Toggle__set_isOn
                (__this_00,(pWVar2->fields)._tabSection == iVar1);
      pWVar5 = (pWVar3->fields)._tabsUI;
      uVar6 = uVar6 + 1;
      if (pWVar5 == (World_UI_Codex_CodexTabUI_array *)0x0) break;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x873220


void World_UI_Codex_StartSectionUI__RefreshDoodles
               (World_UI_Codex_StartSectionUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  Unlockables_Achievements_AchievementsRuntimeManager_o *__this_00;
  World_UI_Codex_StartSectionUI_AchievementCategoryToDoodleMapping_o *__this_01;
  UnityEngine_GameObject_o *pUVar3;
  World_Characters_Enemies_EEnemyArchetype_array *pWVar4;
  SaveSystem_CodexSaveDataSnapshot_o *pSVar5;
  World_Evolutions_EEvolutionAbilityId_array *pWVar6;
  System_Collections_Generic_HashSet_EEvolutionAbilityId__o *__this_02;
  code *pcVar7;
  bool bVar8;
  char cVar9;
  bool bVar10;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o SVar11;
  longlong lVar12;
  System_Collections_Generic_List_T__o *list;
  World_MapGeneration_EnemyLoadouts_EnemyMappings_o *__this_03;
  SaveSystem_SaveManager_o *pSVar13;
  World_Evolutions_EvolutionAbilitiesData_o *__this_04;
  ulonglong uVar14;
  int iVar15;
  ulonglong uVar16;
  MethodInfo *method_00;
  uint uVar17;
  World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *pWStackX_20;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStack_c8;
  undefined8 uStack_c0;
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_b8;
  System_Collections_Generic_List_T__o *pSStack_b0;
  undefined1 auStack_a8 [8];
  void *pvStack_a0;
  Il2CppObject *pIStack_98;
  UnityEngine_GameObject_o *pUStack_90;
  undefined8 uStack_88;
  undefined1 auStack_78 [16];
  Il2CppObject *pIStack_68;
  UnityEngine_GameObject_o *pUStack_60;
  int32_t iStack_58;
  undefined4 uStack_54;
  ulonglong uVar18;
  
  if (cRam0000000184bdf6b3 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&DebugGameOptions_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAchievementCategory__GameObject>_GetEnumerator__
                 );
    il2cpp_init_metadata(&World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_EEvolutionAbilityIdExt_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EAchievementCategory__GameObject>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EAchievementCategory__GameObject>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EAchievementCategory__GameObject>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Contains__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EAchievementCategory__GameObject>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EAchievementCategory__GameObject>_get_Value__
                 );
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Get<EAchievement>__);
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Return<EAchievement>__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EAchievement>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EAchievement>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EAchievement>_get_Item__);
    il2cpp_init_metadata(&RemoteConfigManager_TypeInfo);
    cRam0000000184bdf6b3 = '\x01';
  }
  auStack_a8 = (undefined1  [8])0x0;
  pvStack_a0 = (void *)0x0;
  pIStack_98 = (Il2CppObject *)0x0;
  pUStack_90 = (UnityEngine_GameObject_o *)0x0;
  uStack_88._0_4_ = 0;
  uStack_88._4_4_ = 0;
  uVar14 = 0;
  pWStackX_20 = (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0;
  pWStack_c8 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  lVar12 = *(longlong *)
            (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
    lVar12 = FUN_18044d630(lVar12);
  }
  lVar12 = *(longlong *)(*(longlong *)(lVar12 + 0xc0) + 0x10);
  if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
    lVar12 = FUN_18044d630(lVar12);
  }
  __this_00 = (Unlockables_Achievements_AchievementsRuntimeManager_o *)
              **(undefined8 **)(lVar12 + 0xb8);
  list = HashSetBasedSpawningPool__Get<GridCellId>
                   (_Method_ListBasedSpawningPool_Get<EAchievement>__);
  __this_01 = this->_achievementDoodleMappings;
  if (__this_01 != (World_UI_Codex_StartSectionUI_AchievementCategoryToDoodleMapping_o *)0x0) {
    method_00 = 
    _Method_System_Collections_Generic_Dictionary<EAchievementCategory__GameObject>_GetEnumerator__;
    pSStack_b0 = list;
    System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_78,
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
               (MethodInfo_174BC60 *)
               _Method_System_Collections_Generic_Dictionary<EAchievementCategory__GameObject>_GetEnumerator__
              );
    auStack_a8 = (undefined1  [8])auStack_78._0_8_;
    pvStack_a0 = (void *)auStack_78._8_8_;
    pIStack_98 = pIStack_68;
    pUStack_90 = pUStack_60;
    uStack_88._0_4_ = iStack_58;
    uStack_88._4_4_ = uStack_54;
    uStack_c0 = 0;
    pSStack_b8 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_a8;
    while( true ) {
      bVar8 = System_Collections_Generic_Dictionary_Enumerator<int__object>__MoveNext
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         auStack_a8,
                         _Method_System_Collections_Generic_Dictionary_Enumerator<EAchievementCategory__GameObject>_MoveNext__
                        );
      if (!bVar8) break;
      if (list == (System_Collections_Generic_List_T__o *)0x0) goto code_r0x0001808737f8;
      piVar1 = &(list->fields)._version;
      *piVar1 = *piVar1 + 1;
      (list->fields)._size = 0;
      if (__this_00 == (Unlockables_Achievements_AchievementsRuntimeManager_o *)0x0)
      goto code_r0x0001808737f3;
      iVar2 = (int32_t)pIStack_98;
      Unlockables_Achievements_AchievementsRuntimeManager__GetAchievements
                (__this_00,(int32_t)pIStack_98,
                 (System_Collections_Generic_List_EAchievement__o *)list);
      bVar8 = true;
      uVar16 = uVar14;
      uVar18 = uVar14;
      while( true ) {
        uVar17 = (uint)uVar18;
        iVar15 = (int)uVar16;
        if ((list->fields)._size <= iVar15) break;
        SVar11 = System_Collections_Generic_List<Color32>__get_Item
                           ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)list,
                            iVar15,_Method_System_Collections_Generic_List<EAchievement>_get_Item__)
        ;
        cVar9 = (*(__this_00->klass->vtable)._11_IsUnlocked.methodPtr)
                          (__this_00,(ulonglong)(uint)SVar11.fields);
        if (cVar9 == '\0') {
          bVar8 = false;
          uVar17 = uVar17 + 1;
          uVar18 = (ulonglong)uVar17;
          if (iVar2 != 1) break;
        }
        uVar16 = (ulonglong)(iVar15 + 1);
      }
      if (pUStack_90 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001808737ee;
      method_00 = (MethodInfo *)0x0;
      UnityEngine_GameObject__SetActive(pUStack_90,bVar8);
      if (iVar2 == 1) {
        if (bVar8 == false) {
          bVar8 = (float)(int)uVar17 / (float)(list->fields)._size <= 0.5;
        }
        pUVar3 = this->_halfGeneticsSectionDoodle;
        if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001808737e8;
        method_00 = (MethodInfo *)0x0;
        UnityEngine_GameObject__SetActive(pUVar3,bVar8);
      }
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_a8,
               _Method_System_Collections_Generic_Dictionary_Enumerator<EAchievementCategory__GameObject>_Dispose__
               ,method_00);
    ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
              (list,_Method_ListBasedSpawningPool_Return<EAchievement>__);
    pWVar4 = World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo->static_fields->AllEnemyArchetypes
    ;
    if (pWVar4 != (World_Characters_Enemies_EEnemyArchetype_array *)0x0) {
      bVar8 = true;
      uVar16 = uVar14;
      while (uVar17 = (uint)uVar16, (int)uVar17 < (int)pWVar4->max_length) {
        if ((uint)pWVar4->max_length <= uVar17) goto code_r0x000180873804;
        iVar2 = pWVar4->m_Items[(int)uVar17];
        if (iVar2 != 0) {
          __this_03 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance
                                ();
          if (__this_03 == (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0)
          goto code_r0x0001808737e2;
          bVar10 = World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
                             (__this_03,iVar2,&pWStackX_20);
          if (bVar10) {
            if (pWStackX_20 == (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0)
            goto code_r0x0001808737e2;
            if ((pWStackX_20->fields)._isHiddenInCodex == false) {
              pSVar13 = SaveSystem_SaveManager__get_Instance();
              if (pSVar13 == (SaveSystem_SaveManager_o *)0x0) goto code_r0x0001808737e2;
              pSVar5 = (pSVar13->fields)._CurrentCodexSaveData_k__BackingField;
              bVar10 = DebugGameOptions__get_ForceUnlockEverything();
              if (!bVar10) {
                if (pSVar5 == (SaveSystem_CodexSaveDataSnapshot_o *)0x0) goto code_r0x0001808737e2;
                bVar10 = SaveSystem_CodexSaveDataSnapshot__HasSeenEnemy
                                   (pSVar5,iVar2,(System_Nullable_EEnemyShinyState__o)0x0);
                if (!bVar10) {
                  bVar8 = false;
                  break;
                }
              }
            }
          }
        }
        uVar16 = (ulonglong)(uVar17 + 1);
      }
      pUVar3 = this->_bestiarySectionDoodle;
      if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar3,bVar8);
        if (*(int *)&(World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_Evolutions_EEvolutionAbilityIdExt_TypeInfo);
        }
        pWVar6 = World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->static_fields->AllEvolutionIds;
        if (pWVar6 != (World_Evolutions_EEvolutionAbilityId_array *)0x0) {
          bVar8 = true;
          iVar15 = (int)pWVar6->max_length;
          if (0 < iVar15) {
            do {
              if ((uint)pWVar6->max_length <= (uint)uVar14) {
code_r0x000180873804:
                /*IndexOutOfRange*/ THROW();
                return;
              }
              iVar2 = pWVar6->m_Items[uVar14];
              if (iVar2 != 0) {
                if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
                  func_0x00018044fe60(RemoteConfigManager_TypeInfo);
                }
                __this_02 = RemoteConfigManager_TypeInfo->static_fields->BannedEvolutions;
                if (__this_02 == (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0)
                goto code_r0x0001808737e2;
                bVar10 = System_Collections_Generic_HashSet<int>__Contains
                                   ((System_Collections_Generic_HashSet_T__o *)__this_02,iVar2,
                                    _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Contains__
                                   );
                if (!bVar10) {
                  __this_04 = World_Evolutions_EvolutionAbilitiesData__get_Instance
                                        ();
                  if (__this_04 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0)
                  goto code_r0x0001808737e2;
                  bVar10 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                                     (__this_04,iVar2,&pWStack_c8);
                  if (bVar10) {
                    if (pWStack_c8 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
                    goto code_r0x0001808737e2;
                    if ((pWStack_c8->fields)._hideInCodex == false) {
                      pSVar13 = SaveSystem_SaveManager__get_Instance();
                      if (pSVar13 == (SaveSystem_SaveManager_o *)0x0) goto code_r0x0001808737e2;
                      pSVar5 = (pSVar13->fields)._CurrentCodexSaveData_k__BackingField;
                      bVar10 = DebugGameOptions__get_ForceUnlockEverything();
                      if (!bVar10) {
                        if (pSVar5 == (SaveSystem_CodexSaveDataSnapshot_o *)0x0)
                        goto code_r0x0001808737e2;
                        bVar10 = SaveSystem_CodexSaveDataSnapshot__ShouldShowAsRevealedInCodex
                                           (pSVar5,iVar2);
                        if (!bVar10) {
                          bVar8 = false;
                          break;
                        }
                      }
                    }
                  }
                }
              }
              uVar17 = (uint)uVar14 + 1;
              uVar14 = (ulonglong)uVar17;
            } while ((int)uVar17 < iVar15);
          }
          pUVar3 = this->_evolutionsSectionDoodle;
          if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar3,bVar8);
            return;
          }
        }
      }
    }
  }
code_r0x0001808737e2:
  FUN_18044fdc0();
code_r0x0001808737e8:
  FUN_18044fdc0();
code_r0x0001808737ee:
  FUN_18044fdc0();
code_r0x0001808737f3:
  FUN_18044fdc0();
code_r0x0001808737f8:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}


// RVA 0x873810


void World_UI_Codex_StartSectionUI__RefreshSelectedVisuals
               (World_UI_Codex_StartSectionUI_o *__this,MethodInfo *method)

{
  World_UI_Codex_SectionBoxUI_o *pWVar1;
  UnityEngine_UI_Button_o *__this_00;
  UnityEngine_Object_o *y;
  code *pcVar2;
  bool bVar3;
  UnityEngine_EventSystems_EventSystem_o *__this_01;
  UnityEngine_Object_o *x;
  UnityEngine_EventSystems_BaseEventData_o *pUVar4;
  UnityEngine_GameObject_o *pUVar5;
  System_String_o *pSVar6;
  System_String_o *pSVar7;
  MethodInfo *method_00;
  
  __this_01 = UnityEngine_EventSystems_EventSystem__get_current();
  pWVar1 = this->_currentHoveredSection;
  if ((pWVar1 != (World_UI_Codex_SectionBoxUI_o *)0x0) &&
     (__this_00 = (pWVar1->fields)._sectionButton, __this_00 != (UnityEngine_UI_Button_o *)0x0)) {
    x = (UnityEngine_Object_o *)
        UnityEngine_Component__get_gameObject
                  ((UnityEngine_Component_o *)__this_00);
    if (__this_01 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
      method_00 = (MethodInfo *)0x0;
      if ((__this_01->fields).m_DummyData == (UnityEngine_EventSystems_BaseEventData_o *)0x0) {
        pUVar4 = (UnityEngine_EventSystems_BaseEventData_o *)
                 func_0x00018044fd60(UnityEngine_EventSystems_BaseEventData_TypeInfo);
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)pUVar4,
                   (System_Type_o *)0x0,method_00);
        (pUVar4->fields).m_EventSystem = __this_01;
        func_0x00018044ee10(&(pUVar4->fields).m_EventSystem,__this_01);
        (__this_01->fields).m_DummyData = pUVar4;
        func_0x00018044ee10(&(__this_01->fields).m_DummyData,pUVar4);
      }
      pUVar4 = (__this_01->fields).m_DummyData;
      pSVar6 = _Str_Attempting_to_select_;
      if ((__this_01->fields).m_SelectionGuard == false) {
        y = (UnityEngine_Object_o *)(__this_01->fields).m_CurrentSelected;
        (__this_01->fields).m_SelectionGuard = true;
        bVar3 = UnityEngine_Object__op_Equality(x,y);
        if (!bVar3) {
          bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
          if (bVar3) {
            pSVar6 = System_Environment__get_StackTrace();
            pSVar6 = System_String__Concat
                               (_Str__Selection__Debug__Cleared_selection__,pSVar6,(MethodInfo *)0x0
                               );
          }
          else {
            pUVar5 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this_01);
            if (pUVar5 == (UnityEngine_GameObject_o *)0x0) {
              /*NullRef*/ THROW();
              return;
            }
            pSVar6 = (System_String_o *)func_0x00018347d990();
            pSVar7 = System_Environment__get_StackTrace();
            pSVar6 = System_String__Concat
                               (_Str__Selection__Debug__Set_selection_to_,pSVar6,_Str___,pSVar7);
          }
          UnityEngine_Debug__Log((Il2CppObject *)pSVar6);
          pUVar5 = (__this_01->fields).m_CurrentSelected;
          UnityEngine_EventSystems_ExecuteEvents__Execute<object>
                    (pUVar5,pUVar4,
                     (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)
                     UnityEngine_EventSystems_ExecuteEvents_TypeInfo->static_fields->
                     s_DeselectHandler,
                     _Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IDeselectHandler>__);
          (__this_01->fields).m_CurrentSelected = (UnityEngine_GameObject_o *)x;
          func_0x00018044ee10(&(__this_01->fields).m_CurrentSelected,x);
          pUVar5 = (__this_01->fields).m_CurrentSelected;
          if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
          }
          UnityEngine_EventSystems_ExecuteEvents__Execute<object>
                    (pUVar5,pUVar4,
                     (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)
                     UnityEngine_EventSystems_ExecuteEvents_TypeInfo->static_fields->s_SelectHandler
                     ,_Method_UnityEngine_EventSystems_ExecuteEvents_Execute<ISelectHandler>__);
        }
        (__this_01->fields).m_SelectionGuard = false;
      }
      else {
        if (x == (UnityEngine_Object_o *)0x0) {
          pSVar7 = (System_String_o *)0x0;
        }
        else {
          pSVar7 = (System_String_o *)
                   (*(x->klass->vtable)._3_ToString.methodPtr)
                             (x,(x->klass->vtable)._3_ToString.method);
        }
        pSVar6 = System_String__Concat
                           (pSVar6,pSVar7,_Str_while_already_selecting_an_object_)
        ;
        UnityEngine_Debug__LogError((Il2CppObject *)pSVar6);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x873a50


void World_UI_Codex_StartSectionUI___ctor
               (World_UI_Codex_StartSectionUI_o *__this,MethodInfo *method)

{
  World_UI_Codex_StartSectionUI_AchievementCategoryToDoodleMapping_o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (World_UI_Codex_StartSectionUI_AchievementCategoryToDoodleMapping_o *)
              func_0x00018044fd60(
                                 World_UI_Codex_StartSectionUI_AchievementCategoryToDoodleMapping_TypeInfo
                                 );
  SerializableDictionary<Int32Enum__AffinityGrowth>___ctor
            ((SerializableDictionary_TKey__TValue__o *)__this_00,
             _Method_SerializableDictionary<EAchievementCategory__GameObject>__ctor__);
  this->_achievementDoodleMappings = __this_00;
  func_0x00018044ee10(&this->_achievementDoodleMappings);
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_01);
  this->_eventBinder = __this_01;
  func_0x00018044ee10(&this->_eventBinder,__this_01);
  return;
}


