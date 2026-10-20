// RVA 0x86e770


void World_UI_Codex_MyStats_MyStatsSectionUI__Init
               (World_UI_Codex_MyStats_MyStatsSectionUI_o *__this,MethodInfo *method)

{
  World_UI_Codex_MyStats_MyStatsBoxUI_array *pWVar1;
  World_UI_Codex_MyStats_MyStatsBoxUI_o *pWVar2;
  Helpers_Events_EventBinder_o *pHVar3;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar4;
  code *pcVar5;
  System_Action_T0__T1__T2__T3__o *pSVar6;
  uint uVar7;
  
  uVar7 = 0;
  pWVar1 = this->_subsections;
  while (pWVar1 != (World_UI_Codex_MyStats_MyStatsBoxUI_array *)0x0) {
    if ((int)pWVar1->max_length <= (int)uVar7) {
      return;
    }
    pWVar1 = this->_subsections;
    if (pWVar1 == (World_UI_Codex_MyStats_MyStatsBoxUI_array *)0x0) break;
    if ((uint)pWVar1->max_length <= uVar7) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pWVar2 = pWVar1->m_Items[(int)uVar7];
    if (pWVar2 == (World_UI_Codex_MyStats_MyStatsBoxUI_o *)0x0) break;
    pHVar3 = this->_eventBinder;
    pHVar4 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar2->fields).OnClicked;
    pSVar6 = (System_Action_T0__T1__T2__T3__o *)
             func_0x00018044fd60(System_Action<MyStatsBoxUI>_TypeInfo);
    System_Action<object>___ctor();
    if (pHVar3 == (Helpers_Events_EventBinder_o *)0x0) break;
    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
              (pHVar3,pHVar4,pSVar6,false,1000,
               _Method_Helpers_Events_EventBinder_Bind<MyStatsBoxUI>__);
    pHVar3 = this->_eventBinder;
    pHVar4 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar2->fields).OnHoverStarted;
    pSVar6 = (System_Action_T0__T1__T2__T3__o *)
             func_0x00018044fd60(System_Action<MyStatsBoxUI>_TypeInfo);
    System_Action<object>___ctor();
    if (pHVar3 == (Helpers_Events_EventBinder_o *)0x0) break;
    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
              (pHVar3,pHVar4,pSVar6,false,1000,
               _Method_Helpers_Events_EventBinder_Bind<MyStatsBoxUI>__);
    uVar7 = uVar7 + 1;
    pWVar1 = this->_subsections;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86e940


void World_UI_Codex_MyStats_MyStatsSectionUI__OnEnable
               (World_UI_Codex_MyStats_MyStatsSectionUI_o *__this,MethodInfo *method)

{
  World_UI_Codex_MyStats_MyStatsBoxUI_array *pWVar1;
  World_UI_Codex_MyStats_MyStatsBoxUI_o *pWVar2;
  World_UI_Codex_MyStats_MyStatsBoxUI_o *x;
  longlong lVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_GameObject_o *obj;
  undefined8 unaff_RSI;
  undefined8 in_R9;
  
  pWVar1 = this->_subsections;
  if (pWVar1 != (World_UI_Codex_MyStats_MyStatsBoxUI_array *)0x0) {
    if ((int)pWVar1->max_length == 0) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    this->_currentHoveredSubsection = pWVar1->m_Items[0];
    func_0x00018044ee10(&this->_currentHoveredSubsection);
    pWVar2 = this->_currentHoveredSubsection;
    x = this->_currentSelectedSection;
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (!bVar5) {
      this->_currentHoveredSubsection = pWVar2;
      func_0x00018044ee10(&this->_currentHoveredSubsection,pWVar2);
      World_UI_Codex_MyStats_MyStatsSectionUI__RefreshSelectedVisuals
                (__this,this->_currentHoveredSubsection);
      World_UI_Codex_MyStats_MyStatsSectionUI__ShowSection(__this,pWVar2);
    }
    World_UI_Codex_MyStats_MyStatsSectionUI__RefreshDoodles(__this);
    bVar5 = AMonoBehaviourSingleton<object>__get_IsSpawned
                      (_Method_AMonoBehaviourSingleton<MapGenerator>_get_IsSpawned__);
    pWVar2 = this->_myCreationsOption;
    if (pWVar2 != (World_UI_Codex_MyStats_MyStatsBoxUI_o *)0x0) {
      obj = UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)pWVar2);
      if (obj != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_184bf30c0 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                        ,!bVar5,0,in_R9,unaff_RSI);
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
                                                  (*_DAT_184bf3140)(lVar3,!bVar5);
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


// RVA 0x86e900


void World_UI_Codex_MyStats_MyStatsSectionUI__OnDisable
               (World_UI_Codex_MyStats_MyStatsSectionUI_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_UI_Codex_MyStats_MyStatsBoxUI_o **ppWVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_currentHoveredSubsection = (World_UI_Codex_MyStats_MyStatsBoxUI_o *)0x0;
  ppWVar3 = &this->_currentHoveredSubsection;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppWVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppWVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x86ed90


void World_UI_Codex_MyStats_MyStatsSectionUI__SectionHovered
               (World_UI_Codex_MyStats_MyStatsSectionUI_o *__this,
               World_UI_Codex_MyStats_MyStatsBoxUI_o *sectionBoxUI,MethodInfo *method)

{
  World_UI_Codex_MyStats_MyStatsBoxUI_o *x;
  bool bVar1;
  
  x = this->_currentSelectedSection;
  bVar1 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (!bVar1) {
    this->_currentHoveredSubsection = sectionBoxUI;
    func_0x00018044ee10(&this->_currentHoveredSubsection,sectionBoxUI);
    World_UI_Codex_MyStats_MyStatsSectionUI__RefreshSelectedVisuals
              (__this,this->_currentHoveredSubsection);
    World_UI_Codex_MyStats_MyStatsSectionUI__ShowSection(__this,sectionBoxUI);
  }
  return;
}


// RVA 0x86ecf0


void World_UI_Codex_MyStats_MyStatsSectionUI__SectionClicked
               (World_UI_Codex_MyStats_MyStatsSectionUI_o *__this,
               World_UI_Codex_MyStats_MyStatsBoxUI_o *sectionBoxUI,MethodInfo *method)

{
  World_UI_Codex_MyStats_MyStatsBoxUI_o *x;
  bool bVar1;
  
  x = this->_currentSelectedSection;
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)sectionBoxUI);
  if (!bVar1) {
    this->_currentSelectedSection = sectionBoxUI;
    func_0x00018044ee10(&this->_currentSelectedSection,sectionBoxUI);
    World_UI_Codex_MyStats_MyStatsSectionUI__RefreshSelectedVisuals
              (__this,this->_currentSelectedSection);
    World_UI_Codex_MyStats_MyStatsSectionUI__ShowSection(__this,sectionBoxUI);
  }
  return;
}


// RVA 0x86ee30


void World_UI_Codex_MyStats_MyStatsSectionUI__ShowSection
               (World_UI_Codex_MyStats_MyStatsSectionUI_o *__this,
               World_UI_Codex_MyStats_MyStatsBoxUI_o *sectionBoxUI,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  uint uVar3;
  World_UI_Codex_MyStats_MyStatsPageUI_o *__this_00;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  System_Collections_Generic_List_object__o *__this_01;
  UnityEngine_Component_o *__this_02;
  UnityEngine_RectTransform_o *pUVar7;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_03;
  longlong lVar8;
  System_Array_o *destinationArray;
  longlong lVar9;
  System_Array_o *sourceArray;
  int32_t sourceIndex;
  int iVar10;
  int iVar11;
  int32_t destinationIndex;
  undefined4 uVar12;
  
  if ((sectionBoxUI == (World_UI_Codex_MyStats_MyStatsBoxUI_o *)0x0) ||
     (__this_00 = (World_UI_Codex_MyStats_MyStatsPageUI_o *)this->super.linkedPageUI,
     __this_00 == (World_UI_Codex_MyStats_MyStatsPageUI_o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  bVar2 = (World_UI_Codex_MyStats_MyStatsPageUI_TypeInfo->_2).naturalAligment;
  if (((__this_00->klass->_2).naturalAligment < bVar2) ||
     ((__this_00->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
      (Il2CppClass *)World_UI_Codex_MyStats_MyStatsPageUI_TypeInfo)) {
    FUN_18044ee50(__this_00,World_UI_Codex_MyStats_MyStatsPageUI_TypeInfo);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  World_UI_Codex_MyStats_MyStatsPageUI__ShowSubsection
            (__this_00,(sectionBoxUI->fields)._subsection);
  __this_03 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  __this_01 = (System_Collections_Generic_List_object__o *)
              HashSetBasedSpawningPool__Get<GridCellId>
                        (_Method_ListBasedSpawningPool_Get<LayoutGroup>__);
  if (__this_03 == (UnityEngine_GameObject_o *)0x0) {
LAB_1805c4fc5:
    /*NullRef*/ THROW();
    return;
  }
  UnityEngine_GameObject__GetComponentsInChildren<object>
            (__this_03,true,(System_Collections_Generic_List_T__o *)__this_01,
             _Method_UnityEngine_GameObject_GetComponentsInChildren<LayoutGroup>__);
  iVar10 = 0;
  if (__this_01 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1805c4fc5;
  for (; iVar10 < (__this_01->fields)._size; iVar10 = iVar10 + 1) {
    __this_02 = (UnityEngine_Component_o *)
                System_Collections_Generic_List<DataPoint<int>>__get_Item
                          (__this_01,iVar10,
                           _Method_System_Collections_Generic_List<LayoutGroup>_get_Item__);
    if (__this_02 == (UnityEngine_Component_o *)0x0) goto LAB_1805c4fc5;
    pUVar7 = (UnityEngine_RectTransform_o *)
             UnityEngine_Component__GetComponent<object>
                       (__this_02,_Method_UnityEngine_Component_GetComponent<RectTransform>__);
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar5) {
      UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar7);
    }
  }
  x = (UnityEngine_Object_o *)
      UnityEngine_GameObject__GetComponentInParent<object>
                (__this_03,true,_Method_UnityEngine_GameObject_GetComponentInParent<LayoutGroup>__);
  bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    if (x == (UnityEngine_Object_o *)0x0) goto LAB_1805c4fc5;
    pUVar7 = (UnityEngine_RectTransform_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)x,
                        _Method_UnityEngine_Component_GetComponent<RectTransform>__);
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar5) {
      UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar7);
    }
  }
  lVar9 = _Method_ListBasedSpawningPool_Return<LayoutGroup>__;
  if (*(longlong *)(_Method_ListBasedSpawningPool_Return<LayoutGroup>__ + 0x38) == 0) {
    FUN_18044d6b0(_Method_ListBasedSpawningPool_Return<LayoutGroup>__);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar9 + 0x38) + 0x10);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  if (*(int *)(lVar8 + 0xe4) == 0) {
    func_0x00018044fe60(lVar8);
  }
  lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0x38) + 8);
  if (__this_01 == (System_Collections_Generic_List_object__o *)0x0) {
LAB_1812fe74d:
    /*NullRef*/ THROW();
    return;
  }
  if ((*(byte *)(*(longlong *)(lVar9 + 0x20) + 0x135) & 1) == 0) {
    FUN_18044d630();
  }
  iVar6 = (__this_01->fields)._size;
  piVar1 = &(__this_01->fields)._version;
  *piVar1 = *piVar1 + 1;
  (__this_01->fields)._size = 0;
  if (0 < iVar6) {
    System_Array__Clear((System_Array_o *)(__this_01->fields)._items,0,iVar6);
  }
  lVar8 = *(longlong *)(lVar9 + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  if (*(int *)(lVar8 + 0xe4) == 0) {
    func_0x00018044fe60(lVar8);
  }
  lVar8 = *(longlong *)(lVar9 + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = **(longlong **)(lVar8 + 0xb8);
  if (lVar8 == 0) goto LAB_1812fe74d;
  lVar9 = *(longlong *)(lVar9 + 0x20);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  if (*(longlong *)(lVar8 + 0x10) == 0) goto LAB_18113e5a0;
  uVar12 = 0;
  if (*(int *)(lVar8 + 0x20) == *(int *)(*(longlong *)(lVar8 + 0x10) + 0x18)) {
    iVar10 = *(int *)(*(longlong *)(lVar8 + 0x10) + 0x18);
    iVar11 = iVar10 * 2;
    if (iVar11 < iVar10 + 4) {
      iVar11 = iVar10 + 4;
    }
    lVar9 = *(longlong *)
             (*(longlong *)
               (*(longlong *)
                 (*(longlong *)
                   (*(longlong *)
                     (*(longlong *)(*(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x48) + 0x20) + 0xc0
                     ) + 0x28) + 0x20) + 0xc0) + 0x18);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    destinationArray = (System_Array_o *)func_0x00018044ee90(lVar9,iVar11);
    if (0 < *(int *)(lVar8 + 0x20)) {
      sourceArray = *(System_Array_o **)(lVar8 + 0x10);
      if (*(int *)(lVar8 + 0x18) < *(int *)(lVar8 + 0x1c)) {
        iVar6 = *(int32_t *)(lVar8 + 0x20);
        destinationIndex = 0;
        sourceIndex = *(int32_t *)(lVar8 + 0x18);
      }
      else {
        if (sourceArray == (System_Array_o *)0x0) goto LAB_18113e5a0;
        System_Array__Copy(sourceArray,*(int32_t *)(lVar8 + 0x18),destinationArray,0,
                           *(int *)&sourceArray[1].monitor - *(int *)(lVar8 + 0x18));
        if (*(longlong *)(lVar8 + 0x10) == 0) goto LAB_18113e5a0;
        destinationIndex = *(int *)(*(longlong *)(lVar8 + 0x10) + 0x18) - *(int *)(lVar8 + 0x18);
        iVar6 = *(int32_t *)(lVar8 + 0x1c);
        sourceIndex = 0;
        sourceArray = *(System_Array_o **)(lVar8 + 0x10);
      }
      System_Array__Copy(sourceArray,sourceIndex,destinationArray,destinationIndex,iVar6);
    }
    *(System_Array_o **)(lVar8 + 0x10) = destinationArray;
    func_0x00018044ee10(lVar8 + 0x10,destinationArray);
    *(undefined4 *)(lVar8 + 0x18) = 0;
    if (*(int *)(lVar8 + 0x20) != iVar11) {
      uVar12 = *(undefined4 *)(lVar8 + 0x20);
    }
    *(undefined4 *)(lVar8 + 0x1c) = uVar12;
    *(int *)(lVar8 + 0x24) = *(int *)(lVar8 + 0x24) + 1;
  }
  lVar9 = *(longlong *)(lVar8 + 0x10);
  if (lVar9 != 0) {
    uVar3 = *(uint *)(lVar8 + 0x1c);
    if (*(uint *)(lVar9 + 0x18) <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    *(System_Collections_Generic_List_object__o **)(lVar9 + 0x20 + (longlong)(int)uVar3 * 8) =
         __this_01;
    func_0x00018044ee10(lVar9 + (longlong)(int)uVar3 * 8 + 0x20,__this_01);
    if (*(longlong *)(lVar8 + 0x10) != 0) {
      iVar11 = *(int *)(lVar8 + 0x1c) + 1;
      iVar10 = 0;
      if (iVar11 != *(int *)(*(longlong *)(lVar8 + 0x10) + 0x18)) {
        iVar10 = iVar11;
      }
      *(int *)(lVar8 + 0x1c) = iVar10;
      *(ulonglong *)(lVar8 + 0x20) =
           CONCAT44((int)((ulonglong)*(undefined8 *)(lVar8 + 0x20) >> 0x20) + 1,
                    (int)*(undefined8 *)(lVar8 + 0x20) + 1);
      return;
    }
  }
LAB_18113e5a0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86ec30


void World_UI_Codex_MyStats_MyStatsSectionUI__RefreshSelectedVisuals
               (World_UI_Codex_MyStats_MyStatsSectionUI_o *__this,
               World_UI_Codex_MyStats_MyStatsBoxUI_o *currentBoxUI,MethodInfo *method)

{
  UnityEngine_UI_Button_o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_EventSystems_EventSystem_o *__this_01;
  UnityEngine_GameObject_o *selected;
  
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)currentBoxUI,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    return;
  }
  __this_01 = UnityEngine_EventSystems_EventSystem__get_current();
  if (((currentBoxUI != (World_UI_Codex_MyStats_MyStatsBoxUI_o *)0x0) &&
      (__this_00 = (currentBoxUI->fields)._sectionButton,
      __this_00 != (UnityEngine_UI_Button_o *)0x0)) &&
     (selected = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this_00),
     __this_01 != (UnityEngine_EventSystems_EventSystem_o *)0x0)) {
    UnityEngine_EventSystems_EventSystem__SetSelectedGameObject
              (__this_01,selected);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86ea70


void World_UI_Codex_MyStats_MyStatsSectionUI__RefreshDoodles
               (World_UI_Codex_MyStats_MyStatsSectionUI_o *__this,MethodInfo *method)

{
  World_UI_Codex_MyStats_MyStatsSectionUI_AchievementDoodleMapping_o *__this_00;
  longlong *plVar1;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  MethodInfo *method_00;
  undefined1 auStack_60 [8];
  void *pvStack_58;
  Il2CppObject *pIStack_50;
  UnityEngine_GameObject_o *pUStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  Il2CppObject *pIStack_28;
  UnityEngine_GameObject_o *pUStack_20;
  int32_t iStack_18;
  undefined4 uStack_14;
  
  if (cRam0000000184bdf6c4 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAchievement__GameObject>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EAchievement__GameObject>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EAchievement__GameObject>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EAchievement__GameObject>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EAchievement__GameObject>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EAchievement__GameObject>_get_Value__
                 );
    cRam0000000184bdf6c4 = '\x01';
  }
  auStack_60 = (undefined1  [8])0x0;
  pvStack_58 = (void *)0x0;
  pIStack_50 = (Il2CppObject *)0x0;
  pUStack_48 = (UnityEngine_GameObject_o *)0x0;
  uStack_40._0_4_ = 0;
  uStack_40._4_4_ = 0;
  lVar4 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  __this_00 = this->_achievementDoodleMappings;
  if (__this_00 == (World_UI_Codex_MyStats_MyStatsSectionUI_AchievementDoodleMapping_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  plVar1 = (longlong *)**(longlong **)(lVar4 + 0xb8);
  method_00 = 
  _Method_System_Collections_Generic_Dictionary<EAchievement__GameObject>_GetEnumerator__;
  System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_38,
             (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
             (MethodInfo_174BC60 *)
             _Method_System_Collections_Generic_Dictionary<EAchievement__GameObject>_GetEnumerator__
            );
  auStack_60 = (undefined1  [8])auStack_38._0_8_;
  pvStack_58 = (void *)auStack_38._8_8_;
  pIStack_50 = pIStack_28;
  pUStack_48 = pUStack_20;
  uStack_40._0_4_ = iStack_18;
  uStack_40._4_4_ = uStack_14;
  while( true ) {
    bVar3 = System_Collections_Generic_Dictionary_Enumerator<int__object>__MoveNext
                      ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                       auStack_60,
                       _Method_System_Collections_Generic_Dictionary_Enumerator<EAchievement__GameObject>_MoveNext__
                      );
    if (!bVar3) {
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_60,
                 _Method_System_Collections_Generic_Dictionary_Enumerator<EAchievement__GameObject>_Dispose__
                 ,method_00);
      return;
    }
    if (plVar1 == (longlong *)0x0) break;
    bVar3 = (bool)(**(code **)(*plVar1 + 0x1e8))(plVar1,(ulonglong)pIStack_50 & 0xffffffff);
    if (pUStack_48 == (UnityEngine_GameObject_o *)0x0) {
      FUN_18044fdc0();
      break;
    }
    method_00 = (MethodInfo *)0x0;
    UnityEngine_GameObject__SetActive(pUStack_48,bVar3);
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x86eed0


void World_UI_Codex_MyStats_MyStatsSectionUI___ctor
               (World_UI_Codex_MyStats_MyStatsSectionUI_o *__this,MethodInfo *method)

{
  World_UI_Codex_MyStats_MyStatsSectionUI_AchievementDoodleMapping_o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (World_UI_Codex_MyStats_MyStatsSectionUI_AchievementDoodleMapping_o *)
              func_0x00018044fd60(
                                 World_UI_Codex_MyStats_MyStatsSectionUI_AchievementDoodleMapping_TypeInfo
                                 );
  SerializableDictionary<Int32Enum__AffinityGrowth>___ctor
            ((SerializableDictionary_TKey__TValue__o *)__this_00,
             _Method_SerializableDictionary<EAchievement__GameObject>__ctor__);
  this->_achievementDoodleMappings = __this_00;
  func_0x00018044ee10(&this->_achievementDoodleMappings);
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_01);
  this->_eventBinder = __this_01;
  func_0x00018044ee10(&this->_eventBinder,__this_01);
  return;
}


