// RVA 0x5e8e90


void World_UI_Codex_Evolutions_EvolutionsSectionUI__Init
               (World_UI_Codex_Evolutions_EvolutionsSectionUI_o *__this,MethodInfo *method)

{
  World_UI_Codex_Evolutions_EvolutionEntryUI_array **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  System_Collections_Generic_List_EEvolutionAbilityId__o *pSVar4;
  code *pcVar5;
  World_UI_Codex_Evolutions_EvolutionEntryUI_array *pWVar6;
  ulonglong uVar7;
  MethodInfo *in_R8;
  bool bVar8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  World_UI_Codex_Evolutions_EvolutionsSectionUI__RefreshAvailableEvolutions
            (__this);
  pSVar4 = this->_allEvolutionAbilityIds;
  if (pSVar4 == (System_Collections_Generic_List_EEvolutionAbilityId__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pWVar6 = (World_UI_Codex_Evolutions_EvolutionEntryUI_array *)
           func_0x00018044ee90(World_UI_Codex_Evolutions_EvolutionEntryUI___TypeInfo,
                               (pSVar4->fields)._size);
  ppWVar1 = &this->_availableEvolutions;
  this->_availableEvolutions = pWVar6;
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar8 = uVar3 == *puVar2;
      if (bVar8) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar8);
  }
  return;
}


// RVA 0x5e90b0


void World_UI_Codex_Evolutions_EvolutionsSectionUI__OnEnable
               (World_UI_Codex_Evolutions_EvolutionsSectionUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__EAchievement__o *pSVar3;
  longlong *plVar4;
  World_Evolutions_EEvolutionAbilityId_array *pWVar5;
  System_Collections_Generic_List_EEvolutionAbilityId__o *pSVar6;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this_00;
  System_Collections_Generic_HashSet_EEvolutionAbilityId__o *__this_01;
  World_UI_Codex_Evolutions_EvolutionEntryUI_array *pWVar7;
  Helpers_Events_EventBinder_o *pHVar8;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar9;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar10;
  World_UI_Codex_ACodexPageUI_o *pWVar11;
  World_UI_Codex_ACodexPageUI_c *source;
  World_UI_Codex_Evolutions_EvolutionEntryUI_o *x;
  World_UI_Codex_Evolutions_EvolutionsPageUI_o *__this_02;
  code *pcVar12;
  bool bVar13;
  char cVar14;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields value;
  int32_t iVar15;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o item;
  longlong lVar16;
  World_Evolutions_EvolutionAbilitiesData_o *pWVar17;
  UnityEngine_Transform_o *pUVar18;
  World_UI_Codex_Evolutions_EvolutionEntryUI_o *pWVar19;
  System_Action_T0__T1__T2__T3__o *pSVar20;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_03;
  undefined8 uVar21;
  int iVar22;
  uint uVar23;
  int32_t value_00;
  int index;
  float afStackX_8 [2];
  System_Collections_Generic_List_T__o *pSStack_58;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStack_50;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *apWStack_48 [2];
  
  if (cRam0000000184bddcc6 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&System_Action<EvolutionEntryUI>_TypeInfo);
    il2cpp_init_metadata(&System_Action<EEvolutionAbilityId>_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponent<EvolutionEntryUI>__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EAchievement>_Clear__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EAchievement>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EAchievement>_set_Item__
                 );
    il2cpp_init_metadata(&World_Evolutions_EEvolutionAbilityIdExt_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<EEvolutionAbilityId>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<EvolutionEntryUI>__);
    il2cpp_init_metadata(&World_UI_Codex_Evolutions_EvolutionsPageUI_TypeInfo);
    il2cpp_init_metadata(&Method_World_UI_Codex_Evolutions_EvolutionsSectionUI_OnClicked__);
    il2cpp_init_metadata(&Method_World_UI_Codex_Evolutions_EvolutionsSectionUI_OnEvolutiontHoverEnded__);
    il2cpp_init_metadata(&Method_World_UI_Codex_Evolutions_EvolutionsSectionUI_OnEvolutiontHoverStarted__);
    il2cpp_init_metadata(&Method_World_UI_Codex_Evolutions_EvolutionsSectionUI_RequestJumpToEvolution__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Contains__);
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Get<EAchievement>__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EAchievement>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EAchievement>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EEvolutionAbilityId>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EEvolutionAbilityId>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EAchievement>_get_Item__);
    il2cpp_init_metadata(&Method_UnityEngine_Object_Instantiate<EvolutionEntryUI>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&RemoteConfigManager_TypeInfo);
    il2cpp_init_metadata(&Str_NumUnlocked);
    il2cpp_init_metadata(&Str_NumAvailable);
    cRam0000000184bddcc6 = '\x01';
  }
  pSVar3 = this->_blockedEvolutions;
  pSStack_58 = (System_Collections_Generic_List_T__o *)0x0;
  pWStack_50 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  apWStack_48[0] = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  afStackX_8[0] = 0.0;
  if (pSVar3 != (System_Collections_Generic_Dictionary_EEvolutionAbilityId__EAchievement__o *)0x0) {
    System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar3,
               _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EAchievement>_Clear__
              );
    lVar16 = *(longlong *)
              (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar16 + 0x135) & 1) == 0) {
      lVar16 = FUN_18044d630(lVar16);
    }
    lVar16 = *(longlong *)(*(longlong *)(lVar16 + 0xc0) + 0x10);
    if ((*(byte *)(lVar16 + 0x135) & 1) == 0) {
      lVar16 = FUN_18044d630(lVar16);
    }
    plVar4 = (longlong *)**(longlong **)(lVar16 + 0xb8);
    pSStack_58 = HashSetBasedSpawningPool__Get<GridCellId>
                           (_Method_ListBasedSpawningPool_Get<EAchievement>__);
    pWVar5 = World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->static_fields->AllEvolutionIds;
    if (pWVar5 != (World_Evolutions_EEvolutionAbilityId_array *)0x0) {
      uVar23 = 0;
code_r0x0001805e9302:
      if ((int)pWVar5->max_length <= (int)uVar23) goto code_r0x0001805e9406;
      if ((uint)pWVar5->max_length <= uVar23) goto code_r0x0001805e994a;
      iVar15 = pWVar5->m_Items[(int)uVar23];
      if (iVar15 == 0) goto code_r0x0001805e93fd;
      pWVar17 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
      if (pWVar17 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0) goto code_r0x0001805e9944;
      bVar13 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                         (pWVar17,iVar15,&pWStack_50);
      if (bVar13) {
        if (pSStack_58 == (System_Collections_Generic_List_T__o *)0x0) goto code_r0x0001805e9944;
        piVar1 = &(pSStack_58->fields)._version;
        *piVar1 = *piVar1 + 1;
        (pSStack_58->fields)._size = 0;
        if (pWStack_50 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
        goto code_r0x0001805e9944;
        bVar13 = World_Evolutions_AAbilityIdInformationEntry__IsGatedByAchievements
                           ((World_Evolutions_AAbilityIdInformationEntry_o *)pWStack_50,
                            (System_Collections_Generic_List_EAchievement__o **)&pSStack_58);
        if (bVar13) {
          iVar22 = 0;
          do {
            if (pSStack_58 == (System_Collections_Generic_List_T__o *)0x0)
            goto code_r0x0001805e9944;
            if ((pSStack_58->fields)._size <= iVar22) break;
            value = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                    System_Collections_Generic_List<Color32>__get_Item
                              ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                               pSStack_58,iVar22,
                               _Method_System_Collections_Generic_List<EAchievement>_get_Item__);
            if (value != (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)0x0) {
              if (plVar4 == (longlong *)0x0) goto code_r0x0001805e9944;
              cVar14 = (**(code **)(*plVar4 + 0x1e8))(plVar4,value,*(undefined8 *)(*plVar4 + 0x1f0))
              ;
              if (cVar14 == '\0') goto code_r0x0001805e93de;
            }
            iVar22 = iVar22 + 1;
          } while( true );
        }
      }
      goto code_r0x0001805e93fd;
    }
  }
code_r0x0001805e9944:
  /*NullRef*/ THROW();
  return;
code_r0x0001805e9406:
  World_UI_Codex_Evolutions_EvolutionsSectionUI__RefreshAvailableEvolutions
            (__this);
  pSVar6 = this->_allEvolutionAbilityIds;
  if ((pSVar6 != (System_Collections_Generic_List_EEvolutionAbilityId__o *)0x0) &&
     (pUVar18 = this->_evolutionsHolderParent, pUVar18 != (UnityEngine_Transform_o *)0x0)
     ) {
    iVar22 = (pSVar6->fields)._size;
    value_00 = 0;
    uVar23 = 0;
    iVar15 = UnityEngine_Transform__get_childCount(pUVar18);
    index = 0;
    if (0 < iVar22) {
      do {
        __this_00 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                    this->_allEvolutionAbilityIds;
        if (__this_00 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
        goto code_r0x0001805e9944;
        item = System_Collections_Generic_List<Color32>__get_Item
                         (__this_00,index,
                          _Method_System_Collections_Generic_List<EEvolutionAbilityId>_get_Item__);
        __this_01 = RemoteConfigManager_TypeInfo->static_fields->BannedEvolutions;
        if (__this_01 == (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0)
        goto code_r0x0001805e9944;
        bVar13 = System_Collections_Generic_HashSet<int>__Contains
                           ((System_Collections_Generic_HashSet_T__o *)__this_01,
                            (int32_t)item.fields,
                            _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Contains__
                           );
        if (!bVar13) {
          pWVar17 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
          if (pWVar17 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0)
          goto code_r0x0001805e9944;
          bVar13 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                             (pWVar17,(int32_t)item.fields,apWStack_48);
          if (bVar13) {
            if (apWStack_48[0] == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
            goto code_r0x0001805e9944;
            if ((apWStack_48[0]->fields)._hideInCodex == false) {
              pUVar18 = this->_evolutionsHolderParent;
              if ((int)uVar23 < iVar15) {
                if ((pUVar18 == (UnityEngine_Transform_o *)0x0) ||
                   (pUVar18 = UnityEngine_Transform__GetChild(pUVar18,uVar23),
                   pUVar18 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001805e9944;
                pWVar19 = (World_UI_Codex_Evolutions_EvolutionEntryUI_o *)
                          UnityEngine_Component__GetComponent<object>
                                    ((UnityEngine_Component_o *)pUVar18,
                                     _Method_UnityEngine_Component_GetComponent<EvolutionEntryUI>__)
                ;
              }
              else {
                pWVar19 = this->_evolutionPrefab;
                pWVar19 = (World_UI_Codex_Evolutions_EvolutionEntryUI_o *)
                          UnityEngine_Object__Instantiate<object>
                                    ((Il2CppObject *)pWVar19,pUVar18,
                                     _Method_UnityEngine_Object_Instantiate<EvolutionEntryUI>__);
              }
              pSVar3 = this->_blockedEvolutions;
              if ((pSVar3 == (System_Collections_Generic_Dictionary_EEvolutionAbilityId__EAchievement__o
                              *)0x0) ||
                 (System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>__TryGetValue
                            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar3,
                             (int32_t)item.fields,afStackX_8,
                             _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EAchievement>_TryGetValue__
                            ), pWVar19 == (World_UI_Codex_Evolutions_EvolutionEntryUI_o *)0x0))
              goto code_r0x0001805e9944;
              World_UI_Codex_Evolutions_EvolutionEntryUI__SetEvolution
                        (pWVar19,(int32_t)item.fields,(int32_t)afStackX_8[0]);
              pWVar7 = this->_availableEvolutions;
              if (pWVar7 == (World_UI_Codex_Evolutions_EvolutionEntryUI_array *)0x0)
              goto code_r0x0001805e9944;
              lVar16 = func_0x00018044ee30(pWVar19,(((pWVar7->obj).klass)->_1).element_class);
              if (lVar16 == 0) {
                uVar21 = func_0x00018044f6f0();
                FUN_18044fd80(uVar21,0);
                pcVar12 = (code *)swi(3);
                (*pcVar12)();
                return;
              }
              if ((uint)pWVar7->max_length <= uVar23) goto code_r0x0001805e994a;
              pWVar7->m_Items[(int)uVar23] = pWVar19;
              func_0x00018044ee10(pWVar7->m_Items + (int)uVar23,pWVar19);
              pHVar8 = this->_eventBinder;
              pHVar9 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar19->fields).OnHoverStarted;
              pSVar20 = (System_Action_T0__T1__T2__T3__o *)
                        func_0x00018044fd60(System_Action<EvolutionEntryUI>_TypeInfo);
              System_Action<object>___ctor();
              if (pHVar8 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001805e9944;
              Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                        (pHVar8,pHVar9,pSVar20,false,1000,
                         _Method_Helpers_Events_EventBinder_Bind<EvolutionEntryUI>__);
              pHVar8 = this->_eventBinder;
              pHVar9 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar19->fields).OnClicked;
              pSVar20 = (System_Action_T0__T1__T2__T3__o *)
                        func_0x00018044fd60(System_Action<EvolutionEntryUI>_TypeInfo);
              System_Action<object>___ctor();
              if (pHVar8 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001805e9944;
              Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                        (pHVar8,pHVar9,pSVar20,false,1000,
                         _Method_Helpers_Events_EventBinder_Bind<EvolutionEntryUI>__);
              pHVar8 = this->_eventBinder;
              pHVar9 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar19->fields).OnHoverEnded;
              pSVar20 = (System_Action_T0__T1__T2__T3__o *)
                        func_0x00018044fd60(System_Action<EvolutionEntryUI>_TypeInfo);
              System_Action<object>___ctor();
              if (pHVar8 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001805e9944;
              Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                        (pHVar8,pHVar9,pSVar20,false,1000,
                         _Method_Helpers_Events_EventBinder_Bind<EvolutionEntryUI>__);
              uVar23 = uVar23 + 1;
              value_00 = (value_00 + 1) -
                         (uint)((pWVar19->fields)._IsRevealedInCodex_k__BackingField == false);
            }
          }
        }
        index = index + 1;
      } while (index < iVar22);
    }
    pUVar10 = this->super._titleLocHandler;
    if (pUVar10 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
      LocalizedStringExt__SetVariable
                ((pUVar10->fields).m_StringReference,_Str_NumUnlocked,value_00);
      pUVar10 = this->super._titleLocHandler;
      if (pUVar10 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
        LocalizedStringExt__SetVariable
                  ((pUVar10->fields).m_StringReference,_Str_NumAvailable,uVar23);
        pWVar11 = this->super.linkedPageUI;
        if (pWVar11 != (World_UI_Codex_ACodexPageUI_o *)0x0) {
          bVar2 = (World_UI_Codex_Evolutions_EvolutionsPageUI_TypeInfo->_2).naturalAligment;
          if (((pWVar11->klass->_2).naturalAligment < bVar2) ||
             ((pWVar11->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
              (Il2CppClass *)World_UI_Codex_Evolutions_EvolutionsPageUI_TypeInfo)) {
            FUN_18044ee50(pWVar11);
            pcVar12 = (code *)swi(3);
            (*pcVar12)();
            return;
          }
          pHVar8 = this->_eventBinder;
          source = pWVar11[0x11].klass;
          __this_03 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o
                       *)func_0x00018044fd60(System_Action<EEvolutionAbilityId>_TypeInfo);
          System_Action<int>___ctor
                    (__this_03,(Il2CppObject *)__this,
                     _Method_World_UI_Codex_Evolutions_EvolutionsSectionUI_RequestJumpToEvolution__);
          if (pHVar8 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                      (pHVar8,(Helpers_Events_Event_T0__T1__T2__T3__o *)source,
                       (System_Action_T0__T1__T2__T3__o *)__this_03,false,1000,
                       _Method_Helpers_Events_EventBinder_Bind<EEvolutionAbilityId>__);
            pWVar7 = this->_availableEvolutions;
            if (pWVar7 != (World_UI_Codex_Evolutions_EvolutionEntryUI_array *)0x0) {
              if ((int)pWVar7->max_length == 0) {
code_r0x0001805e994a:
                /*IndexOutOfRange*/ THROW();
                return;
              }
              this->_currentHoveredEvolution = pWVar7->m_Items[0];
              func_0x00018044ee10(&this->_currentHoveredEvolution);
              pWVar19 = this->_currentHoveredEvolution;
              x = this->_selectedEvolution;
              bVar13 = UnityEngine_Object__op_Inequality
                                 ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
              if (!bVar13) {
                this->_currentHoveredEvolution = pWVar19;
                func_0x00018044ee10(&this->_currentHoveredEvolution,pWVar19);
                pWVar19 = this->_currentHoveredEvolution;
                if ((pWVar19 == (World_UI_Codex_Evolutions_EvolutionEntryUI_o *)0x0) ||
                   (__this_02 = (World_UI_Codex_Evolutions_EvolutionsPageUI_o *)
                                this->super.linkedPageUI,
                   __this_02 == (World_UI_Codex_Evolutions_EvolutionsPageUI_o *)0x0))
                goto code_r0x0001805e9944;
                bVar2 = (World_UI_Codex_Evolutions_EvolutionsPageUI_TypeInfo->_2).naturalAligment;
                if (((__this_02->klass->_2).naturalAligment < bVar2) ||
                   ((__this_02->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
                    (Il2CppClass *)World_UI_Codex_Evolutions_EvolutionsPageUI_TypeInfo)) {
                  FUN_18044ee50();
                  pcVar12 = (code *)swi(3);
                  (*pcVar12)();
                  return;
                }
                World_UI_Codex_Evolutions_EvolutionsPageUI__ShowEvolution
                          (__this_02,(pWVar19->fields)._EvolutionAbilityId_k__BackingField,
                           (pWVar19->fields)._IsRevealedInCodex_k__BackingField,
                           (pWVar19->fields)._BlockingAchievement_k__BackingField)
                ;
              }
              return;
            }
          }
        }
      }
    }
  }
  goto code_r0x0001805e9944;
code_r0x0001805e93de:
  pSVar3 = this->_blockedEvolutions;
  if (pSVar3 == (System_Collections_Generic_Dictionary_EEvolutionAbilityId__EAchievement__o *)0x0)
  goto code_r0x0001805e9944;
  System_Collections_Generic_Dictionary<Int32Enum__Int32Enum>__set_Item
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar3,iVar15,(int32_t)value,
             _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EAchievement>_set_Item__
            );
code_r0x0001805e93fd:
  uVar23 = uVar23 + 1;
  goto code_r0x0001805e9302;
}


// RVA 0x5e9af0


void World_UI_Codex_Evolutions_EvolutionsSectionUI__RefreshAvailableEvolutions
               (World_UI_Codex_Evolutions_EvolutionsSectionUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  System_Collections_Generic_List_EEvolutionAbilityId__o *pSVar4;
  System_Collections_Generic_List_T__o *__this_00;
  longlong lVar5;
  System_Object_array *pSVar6;
  code *pcVar7;
  longlong *plVar8;
  char cVar9;
  undefined4 uVar10;
  int iVar11;
  System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *enumerable;
  longlong lVar12;
  System_Collections_Generic_List_T__o *pSVar13;
  undefined8 *puVar14;
  longlong lVar15;
  ushort uVar16;
  uint sourceIndex;
  longlong *aplStack_68 [2];
  undefined8 uStack_58;
  longlong **pplStack_50;
  ulonglong uVar17;
  
  enumerable = World_Evolutions_EEvolutionAbilityIdExt__AllEvolutionIdsOrderedByRarityAndAlphabetically
                         ();
  pSVar4 = this->_allEvolutionAbilityIds;
  if (pSVar4 != (System_Collections_Generic_List_EEvolutionAbilityId__o *)0x0) {
    piVar1 = &(pSVar4->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar4->fields)._size = 0;
    __this_00 = (System_Collections_Generic_List_T__o *)this->_allEvolutionAbilityIds;
    if (__this_00 != (System_Collections_Generic_List_T__o *)0x0) {
      sourceIndex = (__this_00->fields)._size;
      lVar15 = *(longlong *)
                (*(longlong *)
                  (*(longlong *)
                    (_Method_System_Collections_Generic_List<EEvolutionAbilityId>_AddRange__ + 0x20)
                  + 0xc0) + 0x90);
      aplStack_68[0] = (longlong *)0x0;
      if (enumerable == (System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *)0x0) {
        System_ThrowHelper__ThrowArgumentNullException(6);
      }
      if ((uint)(__this_00->fields)._size < sourceIndex) {
        System_ThrowHelper__ThrowArgumentOutOfRange_IndexException();
      }
      lVar12 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x28);
      if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
        lVar12 = FUN_18044d630(lVar12);
      }
      pSVar13 = (System_Collections_Generic_List_T__o *)func_0x00018044ee30(enumerable,lVar12);
      if (pSVar13 == (System_Collections_Generic_List_T__o *)0x0) {
        if ((int)sourceIndex < (__this_00->fields)._size) {
          if (enumerable == (System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *)0x0)
          {
            /*NullRef*/ THROW();
            return;
          }
          lVar12 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x20);
          if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
            lVar12 = FUN_18044d630(lVar12);
          }
          aplStack_68[0] = (longlong *)FUN_180003600(0,lVar12,enumerable);
          uStack_58 = 0;
          pplStack_50 = aplStack_68;
          do {
            if (aplStack_68[0] == (longlong *)0x0) {
code_r0x000180e7e352:
              FUN_18044fdc0();
              FUN_18044bb50();
              pcVar7 = (code *)swi(3);
              (*pcVar7)();
              return;
            }
            cVar9 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
            plVar8 = aplStack_68[0];
            if (cVar9 == '\0') {
              if (aplStack_68[0] != (longlong *)0x0) {
                FUN_180002010(0,System_IDisposable_TypeInfo,aplStack_68[0]);
              }
              goto code_r0x000180e7e325;
            }
            if (aplStack_68[0] == (longlong *)0x0) {
code_r0x000180e7e34d:
              FUN_18044fdc0();
              goto code_r0x000180e7e352;
            }
            lVar12 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x140);
            if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
              lVar12 = FUN_18044d630(lVar12);
            }
            lVar5 = *plVar8;
            if (*(ushort *)(lVar5 + 0x12e) != 0) {
              uVar17 = 0;
              do {
                if (*(longlong *)(*(longlong *)(lVar5 + 0xb0) + uVar17 * 0x10) == lVar12) {
                  puVar14 = (undefined8 *)
                            ((longlong)*(int *)(*(longlong *)(lVar5 + 0xb0) + 8 + uVar17 * 0x10) *
                             0x10 + 0x138 + lVar5);
                  goto code_r0x000180e7e0d4;
                }
                uVar16 = (short)uVar17 + 1;
                uVar17 = (ulonglong)uVar16;
              } while (uVar16 < *(ushort *)(lVar5 + 0x12e));
            }
            puVar14 = (undefined8 *)FUN_18044cf50(plVar8);
code_r0x000180e7e0d4:
            uVar10 = (*(code *)*puVar14)(plVar8,puVar14[1]);
            lVar12 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x158);
            if ((uint)(__this_00->fields)._size < sourceIndex) {
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0xd,0x1b);
            }
            pSVar6 = (__this_00->fields)._items;
            if (pSVar6 == (System_Object_array *)0x0) {
code_r0x000180e7e348:
              FUN_18044fdc0();
              goto code_r0x000180e7e34d;
            }
            if ((__this_00->fields)._size == (int)pSVar6->max_length) {
              FUN_18006d580(__this_00,(__this_00->fields)._size + 1,
                            *(undefined8 *)
                             (*(longlong *)(*(longlong *)(lVar12 + 0x20) + 0xc0) + 0x78));
            }
            if ((int)sourceIndex < (__this_00->fields)._size) {
              pSVar6 = (__this_00->fields)._items;
              System_Array__Copy((System_Array_o *)pSVar6,sourceIndex,(System_Array_o *)pSVar6,
                                 sourceIndex + 1,(__this_00->fields)._size - sourceIndex);
            }
            pSVar6 = (__this_00->fields)._items;
            if (pSVar6 == (System_Object_array *)0x0) {
code_r0x000180e7e343:
              FUN_18044fdc0();
              goto code_r0x000180e7e348;
            }
            if ((uint)pSVar6->max_length <= sourceIndex) {
              FUN_18044fdb0();
              goto code_r0x000180e7e343;
            }
            lVar12 = (longlong)(int)sourceIndex;
            sourceIndex = sourceIndex + 1;
            *(undefined4 *)((longlong)pSVar6->m_Items + lVar12 * 4) = uVar10;
            uVar2 = (__this_00->fields)._size;
            uVar3 = (__this_00->fields)._version;
            (__this_00->fields)._size = uVar2 + 1;
            (__this_00->fields)._version = uVar3 + 1;
          } while( true );
        }
        System_Collections_Generic_List<Int32Enum>__AddEnumerable
                  (__this_00,(System_Collections_Generic_IEnumerable_T__o *)enumerable,
                   *(MethodInfo_E790D0 **)
                    (*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x40));
      }
      else {
        lVar12 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x28);
        if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
          lVar12 = FUN_18044d630(lVar12);
        }
        iVar11 = FUN_180003600(0,lVar12,pSVar13);
        if (0 < iVar11) {
          FUN_18006d580(__this_00,(__this_00->fields)._size + iVar11,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x78));
          if ((int)sourceIndex < (__this_00->fields)._size) {
            pSVar6 = (__this_00->fields)._items;
            System_Array__Copy((System_Array_o *)pSVar6,sourceIndex,(System_Array_o *)pSVar6,
                               iVar11 + sourceIndex,(__this_00->fields)._size - sourceIndex);
          }
          pSVar6 = (__this_00->fields)._items;
          if (__this_00 == pSVar13) {
            System_Array__Copy((System_Array_o *)pSVar6,0,(System_Array_o *)pSVar6,sourceIndex,
                               sourceIndex);
            pSVar6 = (__this_00->fields)._items;
            System_Array__Copy((System_Array_o *)pSVar6,iVar11 + sourceIndex,
                               (System_Array_o *)pSVar6,sourceIndex * 2,
                               (__this_00->fields)._size - sourceIndex);
          }
          else {
            lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x28);
            if ((*(byte *)(lVar15 + 0x135) & 1) == 0) {
              lVar15 = FUN_18044d630(lVar15);
            }
            FUN_180033210(5,lVar15,pSVar13,pSVar6,sourceIndex);
          }
          piVar1 = &(__this_00->fields)._size;
          *piVar1 = *piVar1 + iVar11;
        }
      }
code_r0x000180e7e325:
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e9060


void World_UI_Codex_Evolutions_EvolutionsSectionUI__OnDisable
               (World_UI_Codex_Evolutions_EvolutionsSectionUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  this->_currentHoveredEvolution = (World_UI_Codex_Evolutions_EvolutionEntryUI_o *)0x0;
  func_0x00018044ee10(&this->_currentHoveredEvolution);
  this->_selectedEvolution = (World_UI_Codex_Evolutions_EvolutionEntryUI_o *)0x0;
  func_0x00018044ee10(&this->_selectedEvolution);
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


// RVA 0x5e8f10


void World_UI_Codex_Evolutions_EvolutionsSectionUI__OnClicked
               (World_UI_Codex_Evolutions_EvolutionsSectionUI_o *__this,
               World_UI_Codex_Evolutions_EvolutionEntryUI_o *evolutionEntryUI,MethodInfo *method)

{
  byte bVar1;
  World_UI_Codex_Evolutions_EvolutionEntryUI_o *pWVar2;
  World_UI_Codex_Evolutions_EvolutionsPageUI_o *__this_00;
  code *pcVar3;
  bool bVar4;
  
  pWVar2 = this->_selectedEvolution;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pWVar2 = this->_selectedEvolution;
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)evolutionEntryUI);
    if (bVar4) {
      pWVar2 = this->_selectedEvolution;
      if (pWVar2 == (World_UI_Codex_Evolutions_EvolutionEntryUI_o *)0x0) goto code_r0x0001805e9048;
      World_UI_Codex_Evolutions_EvolutionEntryUI__ChangeFrameToRegular(pWVar2);
    }
  }
  this->_selectedEvolution = evolutionEntryUI;
  func_0x00018044ee10(&this->_selectedEvolution);
  pWVar2 = this->_selectedEvolution;
  if (pWVar2 != (World_UI_Codex_Evolutions_EvolutionEntryUI_o *)0x0) {
    World_UI_Codex_Evolutions_EvolutionEntryUI__ChangeFrameToSelected(pWVar2);
    pWVar2 = this->_selectedEvolution;
    if ((pWVar2 != (World_UI_Codex_Evolutions_EvolutionEntryUI_o *)0x0) &&
       (__this_00 = (World_UI_Codex_Evolutions_EvolutionsPageUI_o *)
                    this->super.linkedPageUI,
       __this_00 != (World_UI_Codex_Evolutions_EvolutionsPageUI_o *)0x0)) {
      bVar1 = (World_UI_Codex_Evolutions_EvolutionsPageUI_TypeInfo->_2).naturalAligment;
      if ((bVar1 <= (__this_00->klass->_2).naturalAligment) &&
         ((__this_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)World_UI_Codex_Evolutions_EvolutionsPageUI_TypeInfo)) {
        World_UI_Codex_Evolutions_EvolutionsPageUI__ShowEvolution
                  (__this_00,(pWVar2->fields)._EvolutionAbilityId_k__BackingField,
                   (pWVar2->fields)._IsRevealedInCodex_k__BackingField,
                   (pWVar2->fields)._BlockingAchievement_k__BackingField);
        return;
      }
      FUN_18044ee50();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
code_r0x0001805e9048:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e99f0


void World_UI_Codex_Evolutions_EvolutionsSectionUI__OnEvolutiontHoverStarted
               (World_UI_Codex_Evolutions_EvolutionsSectionUI_o *__this,
               World_UI_Codex_Evolutions_EvolutionEntryUI_o *evolutionEntryUI,MethodInfo *method)

{
  byte bVar1;
  World_UI_Codex_Evolutions_EvolutionEntryUI_o *pWVar2;
  World_UI_Codex_Evolutions_EvolutionsPageUI_o *__this_00;
  code *pcVar3;
  bool bVar4;
  
  pWVar2 = this->_selectedEvolution;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
  if (!bVar4) {
    this->_currentHoveredEvolution = evolutionEntryUI;
    func_0x00018044ee10(&this->_currentHoveredEvolution,evolutionEntryUI);
    pWVar2 = this->_currentHoveredEvolution;
    if ((pWVar2 == (World_UI_Codex_Evolutions_EvolutionEntryUI_o *)0x0) ||
       (__this_00 = (World_UI_Codex_Evolutions_EvolutionsPageUI_o *)
                    this->super.linkedPageUI,
       __this_00 == (World_UI_Codex_Evolutions_EvolutionsPageUI_o *)0x0)) {
      /*NullRef*/ THROW();
      return;
    }
    bVar1 = (World_UI_Codex_Evolutions_EvolutionsPageUI_TypeInfo->_2).naturalAligment;
    if (((__this_00->klass->_2).naturalAligment < bVar1) ||
       ((__this_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)World_UI_Codex_Evolutions_EvolutionsPageUI_TypeInfo)) {
      FUN_18044ee50();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    World_UI_Codex_Evolutions_EvolutionsPageUI__ShowEvolution
              (__this_00,(pWVar2->fields)._EvolutionAbilityId_k__BackingField,
               (pWVar2->fields)._IsRevealedInCodex_k__BackingField,
               (pWVar2->fields)._BlockingAchievement_k__BackingField);
  }
  return;
}


// RVA 0x5e9970


void World_UI_Codex_Evolutions_EvolutionsSectionUI__OnEvolutiontHoverEnded
               (World_UI_Codex_Evolutions_EvolutionsSectionUI_o *__this,
               World_UI_Codex_Evolutions_EvolutionEntryUI_o *evolutionEntryUI,MethodInfo *method)

{
  World_UI_Codex_Evolutions_EvolutionEntryUI_o *x;
  code *pcVar1;
  bool bVar2;
  
  x = this->_selectedEvolution;
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)evolutionEntryUI);
  if (bVar2) {
    if (evolutionEntryUI == (World_UI_Codex_Evolutions_EvolutionEntryUI_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    World_UI_Codex_Evolutions_EvolutionEntryUI__ChangeFrameToRegular
              (evolutionEntryUI);
  }
  return;
}


// RVA 0x5e9b80


void World_UI_Codex_Evolutions_EvolutionsSectionUI__RequestJumpToEvolution
               (World_UI_Codex_Evolutions_EvolutionsSectionUI_o *__this,int32_t evolutionAbilityId,
               MethodInfo *method)

{
  byte bVar1;
  World_UI_Codex_Evolutions_EvolutionEntryUI_o *pWVar2;
  World_UI_Codex_Evolutions_EvolutionsPageUI_o *__this_00;
  World_UI_Codex_Evolutions_EvolutionEntryUI_array *pWVar3;
  World_UI_Codex_Evolutions_EvolutionEntryUI_o *pWVar4;
  code *pcVar5;
  bool bVar6;
  uint uVar7;
  
  pWVar3 = this->_availableEvolutions;
  if (pWVar3 != (World_UI_Codex_Evolutions_EvolutionEntryUI_array *)0x0) {
    uVar7 = 0;
    while( true ) {
      if ((int)pWVar3->max_length <= (int)uVar7) {
        return;
      }
      if ((uint)pWVar3->max_length <= uVar7) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pWVar4 = pWVar3->m_Items[(int)uVar7];
      if (pWVar4 == (World_UI_Codex_Evolutions_EvolutionEntryUI_o *)0x0) break;
      if (((pWVar4->fields)._EvolutionAbilityId_k__BackingField == evolutionAbilityId) &&
         ((pWVar4->fields)._IsRevealedInCodex_k__BackingField != false)) {
        pWVar2 = this->_selectedEvolution;
        bVar6 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
        if (bVar6) {
          pWVar2 = this->_selectedEvolution;
          bVar6 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)pWVar4);
          if (bVar6) {
            pWVar2 = this->_selectedEvolution;
            if (pWVar2 == (World_UI_Codex_Evolutions_EvolutionEntryUI_o *)0x0)
            goto code_r0x0001805e9048;
            World_UI_Codex_Evolutions_EvolutionEntryUI__ChangeFrameToRegular
                      (pWVar2);
          }
        }
        this->_selectedEvolution = pWVar4;
        func_0x00018044ee10(&this->_selectedEvolution);
        pWVar4 = this->_selectedEvolution;
        if (pWVar4 != (World_UI_Codex_Evolutions_EvolutionEntryUI_o *)0x0) {
          World_UI_Codex_Evolutions_EvolutionEntryUI__ChangeFrameToSelected
                    (pWVar4);
          pWVar4 = this->_selectedEvolution;
          if ((pWVar4 != (World_UI_Codex_Evolutions_EvolutionEntryUI_o *)0x0) &&
             (__this_00 = (World_UI_Codex_Evolutions_EvolutionsPageUI_o *)
                          this->super.linkedPageUI,
             __this_00 != (World_UI_Codex_Evolutions_EvolutionsPageUI_o *)0x0)) {
            bVar1 = (World_UI_Codex_Evolutions_EvolutionsPageUI_TypeInfo->_2).naturalAligment;
            if ((bVar1 <= (__this_00->klass->_2).naturalAligment) &&
               ((__this_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
                (Il2CppClass *)World_UI_Codex_Evolutions_EvolutionsPageUI_TypeInfo)) {
              World_UI_Codex_Evolutions_EvolutionsPageUI__ShowEvolution
                        (__this_00,(pWVar4->fields)._EvolutionAbilityId_k__BackingField,
                         (pWVar4->fields)._IsRevealedInCodex_k__BackingField,
                         (pWVar4->fields)._BlockingAchievement_k__BackingField);
              return;
            }
            FUN_18044ee50();
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
        }
code_r0x0001805e9048:
        /*NullRef*/ THROW();
        return;
      }
      uVar7 = uVar7 + 1;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e9bf0


void World_UI_Codex_Evolutions_EvolutionsSectionUI___ctor
               (World_UI_Codex_Evolutions_EvolutionsSectionUI_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_EEvolutionAbilityId__o *__this_00;
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__EAchievement__o *__this_01;
  Helpers_Events_EventBinder_o *__this_02;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bddccb == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EAchievement>__ctor__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<EEvolutionAbilityId__EAchievement>_TypeInfo
                 );
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EEvolutionAbilityId>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<EEvolutionAbilityId>_TypeInfo);
    cRam0000000184bddccb = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_EEvolutionAbilityId__o *)
              func_0x00018044fd60(System_Collections_Generic_List<EEvolutionAbilityId>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<EEvolutionAbilityId>__ctor__);
  this->_allEvolutionAbilityIds = __this_00;
  func_0x00018044ee10(&this->_allEvolutionAbilityIds,__this_00);
  __this_01 = (System_Collections_Generic_Dictionary_EEvolutionAbilityId__EAchievement__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_Dictionary<EEvolutionAbilityId__EAchievement>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
             _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__EAchievement>__ctor__
            );
  this->_blockedEvolutions = __this_01;
  func_0x00018044ee10(&this->_blockedEvolutions);
  __this_02 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_02);
  this->_eventBinder = __this_02;
  func_0x00018044ee10(&this->_eventBinder,__this_02);
  return;
}


