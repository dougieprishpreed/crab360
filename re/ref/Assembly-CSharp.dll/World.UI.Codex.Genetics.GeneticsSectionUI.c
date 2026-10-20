// RVA 0x869cb0


void World_UI_Codex_Genetics_GeneticsSectionUI__Awake
               (World_UI_Codex_Genetics_GeneticsSectionUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  Unlockables_Genetics_EGenetic_array *collection;
  System_Collections_Generic_List_EGenetic__o *pSVar2;
  System_UInt32Enum_array *keys;
  code *pcVar3;
  longlong lVar4;
  System_Collections_Generic_List_T__o *__this_00;
  System_Comparison_T__o *comparer;
  longlong lVar5;
  
  if (cRam0000000184bdf6e9 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&System_Comparison<EGenetic>_TypeInfo);
    il2cpp_init_metadata(&Unlockables_Genetics_EGeneticExt_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_GeneticsRuntimeManager_SortGeneticsByPrioritisedOrder__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EGenetic>_Sort__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EGenetic>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<EGenetic>_TypeInfo);
    cRam0000000184bdf6e9 = '\x01';
  }
  lVar4 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    FUN_18044d630(lVar4);
  }
  if (*(int *)&(Unlockables_Genetics_EGeneticExt_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Unlockables_Genetics_EGeneticExt_TypeInfo);
  }
  collection = Unlockables_Genetics_EGeneticExt_TypeInfo->static_fields->AllGenetics;
  __this_00 = (System_Collections_Generic_List_T__o *)
              func_0x00018044fd60(System_Collections_Generic_List<EGenetic>_TypeInfo);
  System_Collections_Generic_List<Int32Enum>___ctor
            (__this_00,(System_Collections_Generic_IEnumerable_T__o *)collection,
             _Method_System_Collections_Generic_List<EGenetic>__ctor__);
  this->_allSortedGenetics = (System_Collections_Generic_List_EGenetic__o *)__this_00;
  func_0x00018044ee10(&this->_allSortedGenetics,__this_00);
  pSVar2 = this->_allSortedGenetics;
  comparer = (System_Comparison_T__o *)func_0x00018044fd60(System_Comparison<EGenetic>_TypeInfo);
  System_Func<int__int__object>___ctor();
  lVar4 = _Method_System_Collections_Generic_List<EGenetic>_Sort__;
  if (pSVar2 != (System_Collections_Generic_List_EGenetic__o *)0x0) {
    if (comparer == (System_Comparison_T__o *)0x0) {
      System_ThrowHelper__ThrowArgumentNullException(0x22);
    }
    if (1 < (pSVar2->fields)._size) {
      keys = (System_UInt32Enum_array *)(pSVar2->fields)._items;
      length = (pSVar2->fields)._size;
      lVar5 = *(longlong *)(*(longlong *)(*(longlong *)(lVar4 + 0x20) + 0xc0) + 0x1b0);
      if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = FUN_18044d630(lVar5);
      }
      if (*(int *)(lVar5 + 0xe4) == 0) {
        func_0x00018044fe60(lVar5);
      }
      System_Collections_Generic_ArraySortHelper<int>__Sort
                (keys,0,length,comparer,
                 *(MethodInfo_D16B70 **)(*(longlong *)(*(longlong *)(lVar4 + 0x20) + 0xc0) + 0x1a8))
      ;
    }
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x869fd0


void World_UI_Codex_Genetics_GeneticsSectionUI__OnEnable
               (World_UI_Codex_Genetics_GeneticsSectionUI_o *__this,MethodInfo *method)

{
  byte bVar1;
  Unlockables_Genetics_GeneticsRuntimeManager_o *__this_00;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this_01;
  Helpers_Events_EventBinder_o *pHVar2;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar3;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar4;
  World_UI_Codex_Genetics_GeneticSectionEntryUI_o *x;
  World_UI_Codex_Genetics_GeneticsPageUI_o *__this_02;
  code *pcVar5;
  bool bVar6;
  int32_t iVar7;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o genetic;
  longlong lVar8;
  UnityEngine_Transform_o *pUVar9;
  World_UI_Codex_Genetics_GeneticSectionEntryUI_o *pWVar10;
  System_Action_T0__T1__T2__T3__o *pSVar11;
  undefined8 uVar12;
  World_UI_Codex_Genetics_GeneticSectionEntryUI_array *pWVar13;
  uint uVar14;
  int value;
  int32_t index;
  
  lVar8 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  pUVar9 = this->_geneticsHolderParent;
  if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
    __this_00 = (Unlockables_Genetics_GeneticsRuntimeManager_o *)**(undefined8 **)(lVar8 + 0xb8);
    iVar7 = UnityEngine_Transform__get_childCount(pUVar9);
    pWVar13 = this->_availableGenetics;
    if (pWVar13 != (World_UI_Codex_Genetics_GeneticSectionEntryUI_array *)0x0) {
      value = 0;
      index = 0;
      uVar14 = 0xffffffff;
      while (index < (int)pWVar13->max_length) {
        __this_01 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                    this->_allSortedGenetics;
        if (__this_01 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
        goto code_r0x00018086a51d;
        genetic = System_Collections_Generic_List<Color32>__get_Item
                            (__this_01,index,
                             _Method_System_Collections_Generic_List<EGenetic>_get_Item__);
        bVar6 = Unlockables_Genetics_EGeneticExt__IsPlaceholder
                          ((int32_t)genetic.fields);
        if (!bVar6) {
          if (__this_00 == (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0)
          goto code_r0x00018086a51d;
          bVar6 = Unlockables_Genetics_GeneticsRuntimeManager__IsHiddenInCurrentBuild
                            (__this_00,(int32_t)genetic.fields);
          if (!bVar6) {
            uVar14 = uVar14 + 1;
            if ((int)uVar14 < iVar7) {
              pUVar9 = this->_geneticsHolderParent;
              if ((pUVar9 == (UnityEngine_Transform_o *)0x0) ||
                 (pUVar9 = UnityEngine_Transform__GetChild(pUVar9,index),
                 pUVar9 == (UnityEngine_Transform_o *)0x0)) goto code_r0x00018086a51d;
              pWVar10 = (World_UI_Codex_Genetics_GeneticSectionEntryUI_o *)
                        UnityEngine_Component__GetComponent<object>
                                  ((UnityEngine_Component_o *)pUVar9,
                                   _Method_UnityEngine_Component_GetComponent<GeneticSectionEntryUI>__
                                  );
            }
            else {
              pWVar10 = this->_genticsPrefab;
              pUVar9 = this->_geneticsHolderParent;
              pWVar10 = (World_UI_Codex_Genetics_GeneticSectionEntryUI_o *)
                        UnityEngine_Object__Instantiate<object>
                                  ((Il2CppObject *)pWVar10,pUVar9,
                                   _Method_UnityEngine_Object_Instantiate<GeneticSectionEntryUI>__);
            }
            if (pWVar10 == (World_UI_Codex_Genetics_GeneticSectionEntryUI_o *)0x0)
            goto code_r0x00018086a51d;
            (*((Il2CppClass *)pWVar10->klass)->vtable[7].methodPtr)
                      (pWVar10,(ulonglong)(uint)genetic.fields,
                       ((Il2CppClass *)pWVar10->klass)->vtable[7].method);
            pWVar13 = this->_availableGenetics;
            if (pWVar13 == (World_UI_Codex_Genetics_GeneticSectionEntryUI_array *)0x0)
            goto code_r0x00018086a51d;
            lVar8 = func_0x00018044ee30(pWVar10,(((pWVar13->obj).klass)->_1).element_class);
            if (lVar8 == 0) {
              uVar12 = func_0x00018044f6f0();
              FUN_18044fd80(uVar12,0);
              pcVar5 = (code *)swi(3);
              (*pcVar5)();
              return;
            }
            if ((uint)pWVar13->max_length <= uVar14) goto code_r0x00018086a533;
            pWVar13->m_Items[(int)uVar14] = pWVar10;
            func_0x00018044ee10(pWVar13->m_Items + (int)uVar14,pWVar10);
            pHVar2 = this->_eventBinder;
            pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                     (pWVar10->fields).super.OnHoverStarted;
            pSVar11 = (System_Action_T0__T1__T2__T3__o *)
                      func_0x00018044fd60(System_Action<SelectableGeneticBoxUI>_TypeInfo);
            System_Action<object>___ctor();
            if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018086a51d;
            Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                      (pHVar2,pHVar3,pSVar11,false,1000,
                       _Method_Helpers_Events_EventBinder_Bind<SelectableGeneticBoxUI>__);
            pHVar2 = this->_eventBinder;
            pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar10->fields).super.OnClicked;
            pSVar11 = (System_Action_T0__T1__T2__T3__o *)
                      func_0x00018044fd60(System_Action<SelectableGeneticBoxUI>_TypeInfo);
            System_Action<object>___ctor();
            if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018086a51d;
            Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                      (pHVar2,pHVar3,pSVar11,false,1000,
                       _Method_Helpers_Events_EventBinder_Bind<SelectableGeneticBoxUI>__);
            if ((pWVar10->fields).super._IsUnlocked_k__BackingField != false) {
              value = value + 1;
            }
          }
        }
        pWVar13 = this->_availableGenetics;
        index = index + 1;
        if (pWVar13 == (World_UI_Codex_Genetics_GeneticSectionEntryUI_array *)0x0)
        goto code_r0x00018086a51d;
      }
      pUVar4 = this->super._titleLocHandler;
      if (pUVar4 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
        LocalizedStringExt__SetVariable
                  ((pUVar4->fields).m_StringReference,_Str_NumUnlocked,value);
        pUVar4 = this->super._titleLocHandler;
        if (pUVar4 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
          LocalizedStringExt__SetVariable
                    ((pUVar4->fields).m_StringReference,_Str_NumAvailable,uVar14 + 1);
          pWVar13 = this->_availableGenetics;
          if (pWVar13 != (World_UI_Codex_Genetics_GeneticSectionEntryUI_array *)0x0) {
            if ((int)pWVar13->max_length == 0) {
code_r0x00018086a533:
              /*IndexOutOfRange*/ THROW();
              return;
            }
            this->_currentHoveredGenetic = pWVar13->m_Items[0];
            func_0x00018044ee10(&this->_currentHoveredGenetic);
            pWVar10 = this->_currentHoveredGenetic;
            x = this->_selectedGenetic;
            bVar6 = UnityEngine_Object__op_Inequality
                              ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
            if (!bVar6) {
              if (pWVar10 == (World_UI_Codex_Genetics_GeneticSectionEntryUI_o *)0x0) {
                this->_currentHoveredGenetic =
                     (World_UI_Codex_Genetics_GeneticSectionEntryUI_o *)0x0;
              }
              else {
                bVar1 = (World_UI_Codex_Genetics_GeneticSectionEntryUI_TypeInfo->_2).naturalAligment
                ;
                if (((pWVar10->klass->_2).naturalAligment < bVar1) ||
                   ((pWVar10->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                    (Il2CppClass *)World_UI_Codex_Genetics_GeneticSectionEntryUI_TypeInfo)) {
                  FUN_18044ee50(pWVar10);
                  pcVar5 = (code *)swi(3);
                  (*pcVar5)();
                  return;
                }
                this->_currentHoveredGenetic = pWVar10;
                bVar1 = (World_UI_Codex_Genetics_GeneticSectionEntryUI_TypeInfo->_2).naturalAligment
                ;
                if (((pWVar10->klass->_2).naturalAligment < bVar1) ||
                   ((pWVar10->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                    (Il2CppClass *)World_UI_Codex_Genetics_GeneticSectionEntryUI_TypeInfo)) {
                  FUN_18044ee50(pWVar10);
                  pcVar5 = (code *)swi(3);
                  (*pcVar5)();
                  return;
                }
              }
              func_0x00018044ee10(&this->_currentHoveredGenetic,pWVar10);
              pWVar10 = this->_currentHoveredGenetic;
              if ((pWVar10 == (World_UI_Codex_Genetics_GeneticSectionEntryUI_o *)0x0) ||
                 (__this_02 = (World_UI_Codex_Genetics_GeneticsPageUI_o *)
                              this->super.linkedPageUI,
                 __this_02 == (World_UI_Codex_Genetics_GeneticsPageUI_o *)0x0))
              goto code_r0x00018086a51d;
              bVar1 = (World_UI_Codex_Genetics_GeneticsPageUI_TypeInfo->_2).naturalAligment;
              if (((__this_02->klass->_2).naturalAligment < bVar1) ||
                 ((__this_02->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                  (Il2CppClass *)World_UI_Codex_Genetics_GeneticsPageUI_TypeInfo)) {
                FUN_18044ee50();
                pcVar5 = (code *)swi(3);
                (*pcVar5)();
                return;
              }
              World_UI_Codex_Genetics_GeneticsPageUI__ShowGenetic
                        (__this_02,(pWVar10->fields).super._Genetic_k__BackingField);
            }
            return;
          }
        }
      }
    }
  }
code_r0x00018086a51d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x869e10


void World_UI_Codex_Genetics_GeneticsSectionUI__OnClicked
               (World_UI_Codex_Genetics_GeneticsSectionUI_o *__this,
               World_UI_Genetics_SelectableGeneticBoxUI_o *selectableGeneticBoxUI,MethodInfo *method
               )

{
  byte bVar1;
  uint genetic;
  Unlockables_Genetics_GeneticsRuntimeManager_o *__this_00;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar2;
  System_Collections_Generic_List_GeneticSavableData__o *pSVar3;
  System_Collections_Generic_List_GeneticSavableData__o *__this_01;
  TMPro_TMP_Text_o *__this_02;
  UnityEngine_UI_Image_o *__this_03;
  SaveSystem_CodexSaveDataSnapshot_o *__this_04;
  System_Threading_CancellationTokenSource_o *__this_05;
  World_UI_Codex_Genetics_GeneticSectionEntryUI_o *pWVar4;
  World_UI_Codex_ACodexPageUI_o *__this_06;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  uint32_t uVar8;
  int32_t value;
  longlong lVar9;
  System_Xml_XmlRegisteredNonCachedStream_o *__this_07;
  SaveSystem_SaveManager_o *pSVar10;
  undefined7 extraout_var;
  Il2CppObject *pIVar11;
  Il2CppObject *arg1;
  System_String_o *pSVar12;
  longlong *plVar13;
  UnityEngine_GameObject_o *pUVar14;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar15;
  UnityEngine_Localization_LocalizedString_o *pUVar16;
  ulonglong uVar17;
  int index;
  MethodInfo *method_00;
  int iVar18;
  uint32_t auStackX_20 [2];
  uint uStack_58;
  int iStack_54;
  int aiStack_50 [2];
  System_Nullable_EDifficulty__Fields SStack_48;
  
  pWVar4 = this->_selectedGenetic;
  bVar7 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar4,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    pWVar4 = this->_selectedGenetic;
    if ((pWVar4 == (World_UI_Codex_Genetics_GeneticSectionEntryUI_o *)0x0) ||
       (pUVar14 = (pWVar4->fields)._selectedOutline, pUVar14 == (UnityEngine_GameObject_o *)0x0))
    goto code_r0x000180869fb9;
    UnityEngine_GameObject__SetActive(pUVar14,false);
  }
  if (selectableGeneticBoxUI == (World_UI_Genetics_SelectableGeneticBoxUI_o *)0x0) {
    this->_selectedGenetic = (World_UI_Codex_Genetics_GeneticSectionEntryUI_o *)0x0;
  }
  else {
    bVar1 = (World_UI_Codex_Genetics_GeneticSectionEntryUI_TypeInfo->_2).naturalAligment;
    if (((selectableGeneticBoxUI->klass->_2).naturalAligment < bVar1) ||
       ((selectableGeneticBoxUI->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)World_UI_Codex_Genetics_GeneticSectionEntryUI_TypeInfo)) {
      FUN_18044ee50(selectableGeneticBoxUI);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    this->_selectedGenetic =
         (World_UI_Codex_Genetics_GeneticSectionEntryUI_o *)selectableGeneticBoxUI;
    bVar1 = (World_UI_Codex_Genetics_GeneticSectionEntryUI_TypeInfo->_2).naturalAligment;
    if (((selectableGeneticBoxUI->klass->_2).naturalAligment < bVar1) ||
       ((selectableGeneticBoxUI->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)World_UI_Codex_Genetics_GeneticSectionEntryUI_TypeInfo)) {
      FUN_18044ee50(selectableGeneticBoxUI);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  func_0x00018044ee10(&this->_selectedGenetic,selectableGeneticBoxUI);
  pWVar4 = this->_selectedGenetic;
  if ((pWVar4 != (World_UI_Codex_Genetics_GeneticSectionEntryUI_o *)0x0) &&
     (pUVar14 = (pWVar4->fields)._selectedOutline, pUVar14 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar14,true);
    pWVar4 = this->_selectedGenetic;
    if ((pWVar4 != (World_UI_Codex_Genetics_GeneticSectionEntryUI_o *)0x0) &&
       (__this_06 = this->super.linkedPageUI,
       __this_06 != (World_UI_Codex_ACodexPageUI_o *)0x0)) {
      bVar1 = (World_UI_Codex_Genetics_GeneticsPageUI_TypeInfo->_2).naturalAligment;
      if (((((UnityEngine_Component_c *)__this_06->klass)->_2).naturalAligment < bVar1) ||
         ((((UnityEngine_Component_c *)__this_06->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)World_UI_Codex_Genetics_GeneticsPageUI_TypeInfo)) {
        FUN_18044ee50();
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      genetic = (pWVar4->fields).super._Genetic_k__BackingField;
      uVar17 = (ulonglong)genetic;
      if (cRam0000000184bdf6e7 == '\0') {
        il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__,
                      uVar17,0);
        il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__);
        il2cpp_init_metadata(&Method_Unlockables_AUnlockableSavableData<EGenetic>_get_Type__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<GeneticSavableData>_get_Count__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<GeneticSavableData>_get_Item__);
        il2cpp_init_metadata(&Method_System_Nullable<EDifficulty>_GetValueOrDefault__);
        il2cpp_init_metadata(&Method_System_Nullable<EDifficulty>_get_HasValue__);
        il2cpp_init_metadata(&Method_System_Nullable<EDifficulty>_get_Value__);
        il2cpp_init_metadata(&StringExtensions_TypeInfo);
        il2cpp_init_metadata(&Str_Value);
        cRam0000000184bdf6e7 = '\x01';
      }
      SStack_48.hasValue = false;
      SStack_48._1_3_ = 0;
      SStack_48.value = 0;
      uStack_58 = 0;
      auStackX_20[0] = 0;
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
      if (__this_00 != (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0) {
        __this_07 = (System_Xml_XmlRegisteredNonCachedStream_o *)
                    (*(__this_00->klass->vtable)._10_GetData.methodPtr)(__this_00,uVar17);
        bVar7 = Unlockables_Genetics_GeneticsRuntimeManager__IsHiddenInCurrentBuild
                          (__this_00,genetic);
        if (bVar7) {
          if (__this_06[1].klass != (World_UI_Codex_ACodexPageUI_c *)0x0) {
            UnityEngine_GameObject__SetActive
                      ((UnityEngine_GameObject_o *)__this_06[1].klass,true);
            pUVar14 = (UnityEngine_GameObject_o *)
                      (((UnityEngine_Component_Fields *)&__this_06[1].monitor)->super).m_CachedPtr;
            if (pUVar14 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar14,false);
              return;
            }
          }
        }
        else if ((__this_07 != (System_Xml_XmlRegisteredNonCachedStream_o *)0x0) &&
                (pUVar15 = (UnityEngine_Localization_Components_LocalizeStringEvent_o *)
                           __this_06[1].fields.super.super.super.super.m_CachedPtr,
                pUVar15 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)) {
          UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                    (pUVar15,(UnityEngine_Localization_LocalizedString_o *)
                             (__this_07->fields).super.super._identity);
          pSVar10 = SaveSystem_SaveManager__get_Instance();
          bVar7 = (bool)(*(__this_00->klass->vtable)._11_IsUnlocked.methodPtr)(__this_00,uVar17);
          if (bVar7 == false) {
            pUVar15 = (UnityEngine_Localization_Components_LocalizeStringEvent_o *)
                      __this_06[3].fields.super.m_CancellationTokenSource;
            if (((pUVar15 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) ||
                (UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                           (pUVar15,(UnityEngine_Localization_LocalizedString_o *)
                                    (__this_07->fields).super._asyncActiveSemaphore), pSVar10 == (SaveSystem_SaveManager_o *)0x0)) ||
               (pSVar2 = (pSVar10->fields)._CurrentCoreSaveData_k__BackingField,
               pSVar2 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) goto code_r0x000180869c9b;
            pSVar3 = (pSVar2->fields).UnlockableGeneticsProgress;
            bVar6 = Unlockables_AUnlockableInfoEntry__GetProgressNeeded(__this_07)
            ;
            iVar18 = 0;
            index = 0;
            if (pSVar3 == (System_Collections_Generic_List_GeneticSavableData__o *)0x0)
            goto code_r0x000180869c9b;
            for (; index < (pSVar3->fields)._size; index = index + 1) {
              __this_01 = (pSVar2->fields).UnlockableGeneticsProgress;
              if ((__this_01 == (System_Collections_Generic_List_GeneticSavableData__o *)0x0) ||
                 (pIVar11 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                      ((System_Collections_Generic_List_object__o *)__this_01,index,
                                       _Method_System_Collections_Generic_List<GeneticSavableData>_get_Item__
                                      ), pIVar11 == (Il2CppObject *)0x0)) goto code_r0x000180869c9b;
              if (*(uint *)&pIVar11[1].klass == genetic) {
                iVar18 = *(int *)((longlong)&pIVar11[1].klass + 4);
                break;
              }
            }
            if ((__this_06[4].klass == (World_UI_Codex_ACodexPageUI_c *)0x0) ||
               (plVar13 = (longlong *)((__this_06[4].klass)->_1).byval_arg.data,
               plVar13 == (longlong *)0x0)) {
code_r0x000180869ca1:
              /*NullRef*/ THROW();
              return;
            }
            __this_02 = (TMPro_TMP_Text_o *)plVar13[0x46];
            iStack_54 = iVar18;
            pIVar11 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,&iStack_54);
            aiStack_50[0] = (int)CONCAT71(extraout_var,bVar6);
            arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStack_50);
            method_00 = (MethodInfo *)0x0;
            pSVar12 = System_String__Format(_Str__0_____1_,pIVar11,arg1);
            if (__this_02 == (TMPro_TMP_Text_o *)0x0) goto code_r0x000180869ca1;
            TMPro_TMP_Text__SetText(__this_02,pSVar12,false,method_00);
            (**(code **)(*plVar13 + 0x1c8))(plVar13);
          }
          else {
            __this_03 = (UnityEngine_UI_Image_o *)
                        ((UnityEngine_Object_Fields *)&__this_06[2].klass)->m_CachedPtr;
            if (__this_03 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x000180869c9b;
            UnityEngine_UI_Image__set_sprite
                      (__this_03,(UnityEngine_Sprite_o *)(__this_07->fields).downloadManager);
            if ((((UnityEngine_Localization_Components_LocalizeStringEvent_o *)__this_06[2].monitor
                  == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) ||
                (UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                           ((UnityEngine_Localization_Components_LocalizeStringEvent_o *)
                            __this_06[2].monitor,
                            (UnityEngine_Localization_LocalizedString_o *)
                            (__this_07->fields).super._activeReadWriteTask),
                pSVar10 == (SaveSystem_SaveManager_o *)0x0)) ||
               (__this_04 = (pSVar10->fields)._CurrentCodexSaveData_k__BackingField,
               __this_04 == (SaveSystem_CodexSaveDataSnapshot_o *)0x0)) goto code_r0x000180869c9b;
            uVar8 = SaveSystem_CodexSaveDataSnapshot__GetNumTimesChosen
                              (__this_04,genetic);
            plVar13 = (longlong *)__this_06[2].fields.super.super.super.super.m_CachedPtr;
            pSVar12 = StringExtensions__ToStringFast(uVar8);
            if (plVar13 == (longlong *)0x0) goto code_r0x000180869c9b;
            (**(code **)(*plVar13 + 0x558))(plVar13,pSVar12);
            if (uVar8 == 0) {
              if (__this_06[2].fields.super.m_CancellationTokenSource ==
                  (System_Threading_CancellationTokenSource_o *)0x0) goto code_r0x000180869c9b;
              pUVar16 = (UnityEngine_Localization_LocalizedString_o *)
                        (((UnityEngine_Component_Fields *)&__this_06[4].monitor)->super).m_CachedPtr
              ;
            }
            else {
              SaveSystem_CodexSaveDataSnapshot__GetNumTimesWonWithGenetic
                        (__this_04,genetic,auStackX_20,(uint32_t *)&stack0x00000010);
              value = FUN_1805db360(((float)auStackX_20[0] / (float)uVar8) * 100.0,0);
              LocalizedStringExt__SetVariable
                        ((UnityEngine_Localization_LocalizedString_o *)
                         __this_06[4].fields.super.super.super.super.m_CachedPtr,_Str_Value,value);
              if (__this_06[2].fields.super.m_CancellationTokenSource ==
                  (System_Threading_CancellationTokenSource_o *)0x0) goto code_r0x000180869c9b;
              pUVar16 = (UnityEngine_Localization_LocalizedString_o *)
                        __this_06[4].fields.super.super.super.super.m_CachedPtr;
            }
            UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                      ((UnityEngine_Localization_Components_LocalizeStringEvent_o *)
                       __this_06[2].fields.super.m_CancellationTokenSource,pUVar16,(MethodInfo *)0x0
                      );
            SStack_48 = (System_Nullable_EDifficulty__Fields)
                        Unlockables_Genetics_GeneticsRuntimeManager__GetHighestDifficultyBeatenWithGenetic
                                  (__this_00,genetic);
            if ((SStack_48.hasValue == false) || (SStack_48.value == 0 || (longlong)SStack_48 < 0))
            {
              if ((UnityEngine_Component_c *)__this_06[3].klass == (UnityEngine_Component_c *)0x0)
              goto code_r0x000180869c9b;
              pUVar16 = (UnityEngine_Localization_LocalizedString_o *)
                        (((UnityEngine_Component_Fields *)&__this_06[4].monitor)->super).m_CachedPtr
              ;
            }
            else {
              plVar13 = (longlong *)
                        Singleton_get_Instance(
                                     _Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__
                                     );
              uVar8 = System_Nullable<EventToken>__get_Value
                                ((System_Nullable_uint__o)&SStack_48,
                                 _Method_System_Nullable<EDifficulty>_get_Value__);
              if (((plVar13 == (longlong *)0x0) ||
                  (lVar9 = (**(code **)(*plVar13 + 0x1d8))(plVar13,uVar8), lVar9 == 0)) ||
                 ((UnityEngine_Component_c *)__this_06[3].klass == (UnityEngine_Component_c *)0x0))
              goto code_r0x000180869c9b;
              pUVar16 = *(UnityEngine_Localization_LocalizedString_o **)(lVar9 + 0x10);
            }
            UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                      ((UnityEngine_Localization_Components_LocalizeStringEvent_o *)
                       __this_06[3].klass,pUVar16);
            bVar6 = SaveSystem_CodexSaveDataSnapshot__TryGetHighestSplicedWithForGenetic
                              (__this_04,genetic,(int32_t *)&uStack_58);
            if (bVar6) {
              lVar9 = (*(__this_00->klass->vtable)._10_GetData.methodPtr)
                                (__this_00,(ulonglong)uStack_58);
              if ((lVar9 == 0) ||
                 (pUVar15 = (UnityEngine_Localization_Components_LocalizeStringEvent_o *)
                            __this_06[3].monitor,
                 pUVar15 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0))
              goto code_r0x000180869c9b;
              pUVar16 = *(UnityEngine_Localization_LocalizedString_o **)(lVar9 + 0x10);
            }
            else {
              pUVar15 = (UnityEngine_Localization_Components_LocalizeStringEvent_o *)
                        __this_06[3].monitor;
              if (pUVar15 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
              goto code_r0x000180869c9b;
              pUVar16 = (UnityEngine_Localization_LocalizedString_o *)
                        (((UnityEngine_Component_Fields *)&__this_06[4].monitor)->super).m_CachedPtr
              ;
            }
            UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                      (pUVar15,pUVar16);
          }
          if (__this_06[1].klass != (World_UI_Codex_ACodexPageUI_c *)0x0) {
            UnityEngine_GameObject__SetActive
                      ((UnityEngine_GameObject_o *)__this_06[1].klass,false);
            pUVar14 = (UnityEngine_GameObject_o *)
                      (((UnityEngine_Component_Fields *)&__this_06[1].monitor)->super).m_CachedPtr;
            if (pUVar14 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar14,true);
              __this_05 = __this_06[1].fields.super.m_CancellationTokenSource;
              if (__this_05 != (System_Threading_CancellationTokenSource_o *)0x0) {
                UnityEngine_GameObject__SetActive
                          ((UnityEngine_GameObject_o *)__this_05,bVar7);
                pUVar14 = (UnityEngine_GameObject_o *)
                          __this_06[3].fields.super.super.super.super.m_CachedPtr;
                if (pUVar14 != (UnityEngine_GameObject_o *)0x0) {
                  UnityEngine_GameObject__SetActive(pUVar14,bVar7 == false);
                  pUVar14 = UnityEngine_Component__get_gameObject
                                      ((UnityEngine_Component_o *)__this_06);
                  LayoutHelpers__RefreshUILayoutGroupsImmediateAndRecursive
                            (pUVar14);
                  return;
                }
              }
            }
          }
        }
      }
code_r0x000180869c9b:
      /*NullRef*/ THROW();
      return;
    }
  }
code_r0x000180869fb9:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86a550


void World_UI_Codex_Genetics_GeneticsSectionUI__OnStatHoverStarted
               (World_UI_Codex_Genetics_GeneticsSectionUI_o *__this,
               World_UI_Genetics_SelectableGeneticBoxUI_o *selectableGeneticBoxUI,MethodInfo *method
               )

{
  byte bVar1;
  World_UI_Codex_Genetics_GeneticSectionEntryUI_o *pWVar2;
  World_UI_Codex_Genetics_GeneticsPageUI_o *__this_00;
  code *pcVar3;
  bool bVar4;
  
  pWVar2 = this->_selectedGenetic;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
  if (!bVar4) {
    if (selectableGeneticBoxUI == (World_UI_Genetics_SelectableGeneticBoxUI_o *)0x0) {
      this->_currentHoveredGenetic =
           (World_UI_Codex_Genetics_GeneticSectionEntryUI_o *)0x0;
    }
    else {
      bVar1 = (World_UI_Codex_Genetics_GeneticSectionEntryUI_TypeInfo->_2).naturalAligment;
      if (((selectableGeneticBoxUI->klass->_2).naturalAligment < bVar1) ||
         ((selectableGeneticBoxUI->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)World_UI_Codex_Genetics_GeneticSectionEntryUI_TypeInfo)) {
        FUN_18044ee50(selectableGeneticBoxUI);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      this->_currentHoveredGenetic =
           (World_UI_Codex_Genetics_GeneticSectionEntryUI_o *)selectableGeneticBoxUI;
      bVar1 = (World_UI_Codex_Genetics_GeneticSectionEntryUI_TypeInfo->_2).naturalAligment;
      if (((selectableGeneticBoxUI->klass->_2).naturalAligment < bVar1) ||
         ((selectableGeneticBoxUI->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)World_UI_Codex_Genetics_GeneticSectionEntryUI_TypeInfo)) {
        FUN_18044ee50(selectableGeneticBoxUI);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    func_0x00018044ee10(&this->_currentHoveredGenetic,selectableGeneticBoxUI);
    pWVar2 = this->_currentHoveredGenetic;
    if ((pWVar2 == (World_UI_Codex_Genetics_GeneticSectionEntryUI_o *)0x0) ||
       (__this_00 = (World_UI_Codex_Genetics_GeneticsPageUI_o *)this->super.linkedPageUI,
       __this_00 == (World_UI_Codex_Genetics_GeneticsPageUI_o *)0x0)) {
      /*NullRef*/ THROW();
      return;
    }
    bVar1 = (World_UI_Codex_Genetics_GeneticsPageUI_TypeInfo->_2).naturalAligment;
    if (((__this_00->klass->_2).naturalAligment < bVar1) ||
       ((__this_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)World_UI_Codex_Genetics_GeneticsPageUI_TypeInfo)) {
      FUN_18044ee50();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    World_UI_Codex_Genetics_GeneticsPageUI__ShowGenetic
              (__this_00,(pWVar2->fields).super._Genetic_k__BackingField);
  }
  return;
}


// RVA 0x86a6c0


void World_UI_Codex_Genetics_GeneticsSectionUI___ctor
               (World_UI_Codex_Genetics_GeneticsSectionUI_o *__this,MethodInfo *method)

{
  Unlockables_Genetics_EGenetic_array *pUVar1;
  code *pcVar2;
  World_UI_Codex_Genetics_GeneticSectionEntryUI_array *pWVar3;
  System_Collections_Generic_List_EGenetic__o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (*(int *)&(Unlockables_Genetics_EGeneticExt_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Unlockables_Genetics_EGeneticExt_TypeInfo);
  }
  pUVar1 = Unlockables_Genetics_EGeneticExt_TypeInfo->static_fields->AllGenetics;
  if (pUVar1 != (Unlockables_Genetics_EGenetic_array *)0x0) {
    pWVar3 = (World_UI_Codex_Genetics_GeneticSectionEntryUI_array *)
             func_0x00018044ee90(World_UI_Codex_Genetics_GeneticSectionEntryUI___TypeInfo,
                                 (int)pUVar1->max_length);
    this->_availableGenetics = pWVar3;
    func_0x00018044ee10(&this->_availableGenetics,pWVar3);
    __this_00 = (System_Collections_Generic_List_EGenetic__o *)
                func_0x00018044fd60(System_Collections_Generic_List<EGenetic>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
               _Method_System_Collections_Generic_List<EGenetic>__ctor__);
    this->_allSortedGenetics = __this_00;
    func_0x00018044ee10(&this->_allSortedGenetics);
    __this_01 = (Helpers_Events_EventBinder_o *)
                func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
    Helpers_Events_EventBinder___ctor(__this_01);
    this->_eventBinder = __this_01;
    func_0x00018044ee10(&this->_eventBinder,__this_01);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


