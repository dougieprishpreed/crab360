// RVA 0x8602d0


void World_UI_DifficultySelectorScreen_CosmeticsRowUI__Awake
               (World_UI_DifficultySelectorScreen_CosmeticsRowUI_o *__this,MethodInfo *method)

{
  World_UI_DifficultySelectorScreen_CustomisationEntryUI_o *pWVar1;
  Helpers_Events_EventBinder_o *pHVar2;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar3;
  World_UI_DifficultySelectorScreen_CustomisationEntryUI_array *pWVar4;
  code *pcVar5;
  System_Action_T0__T1__T2__T3__o *pSVar6;
  uint uVar7;
  
  pWVar1 = this->_customisableEvolution;
  if (pWVar1 != (World_UI_DifficultySelectorScreen_CustomisationEntryUI_o *)0x0) {
    pHVar2 = this->_eventBinder;
    pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar1->fields).OnCosmeticEntryHoverStarted;
    pSVar6 = (System_Action_T0__T1__T2__T3__o *)
             func_0x00018044fd60(System_Action<CustomisationEntryUI>_TypeInfo);
    System_Action<object>___ctor();
    if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (pHVar2,pHVar3,pSVar6,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<CustomisationEntryUI>__);
      pWVar1 = this->_customisableEvolution;
      if (pWVar1 != (World_UI_DifficultySelectorScreen_CustomisationEntryUI_o *)0x0) {
        pHVar2 = this->_eventBinder;
        pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                 (pWVar1->fields).OnCosmeticEntryHoverEnded;
        pSVar6 = (System_Action_T0__T1__T2__T3__o *)
                 func_0x00018044fd60(System_Action<CustomisationEntryUI>_TypeInfo);
        System_Action<object>___ctor();
        if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (pHVar2,pHVar3,pSVar6,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<CustomisationEntryUI>__);
          uVar7 = 0;
          pWVar4 = this->_availableCosmeticEntries;
          while (pWVar4 != (World_UI_DifficultySelectorScreen_CustomisationEntryUI_array *)0x0) {
            if ((int)pWVar4->max_length <= (int)uVar7) {
              return;
            }
            pWVar4 = this->_availableCosmeticEntries;
            if (pWVar4 == (World_UI_DifficultySelectorScreen_CustomisationEntryUI_array *)0x0)
            break;
            if ((uint)pWVar4->max_length <= uVar7) {
              /*IndexOutOfRange*/ THROW();
              return;
            }
            pWVar1 = pWVar4->m_Items[(int)uVar7];
            if (pWVar1 == (World_UI_DifficultySelectorScreen_CustomisationEntryUI_o *)0x0) break;
            pHVar2 = this->_eventBinder;
            pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar1->fields).OnCosmeticClicked;
            pSVar6 = (System_Action_T0__T1__T2__T3__o *)
                     func_0x00018044fd60(System_Action<CustomisationEntryUI>_TypeInfo);
            System_Action<object>___ctor();
            if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) break;
            Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                      (pHVar2,pHVar3,pSVar6,false,1000,
                       _Method_Helpers_Events_EventBinder_Bind<CustomisationEntryUI>__);
            pHVar2 = this->_eventBinder;
            pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                     (pWVar1->fields).OnCosmeticEntryHoverStarted;
            pSVar6 = (System_Action_T0__T1__T2__T3__o *)
                     func_0x00018044fd60(System_Action<CustomisationEntryUI>_TypeInfo);
            System_Action<object>___ctor();
            if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) break;
            Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                      (pHVar2,pHVar3,pSVar6,false,1000,
                       _Method_Helpers_Events_EventBinder_Bind<CustomisationEntryUI>__);
            pHVar2 = this->_eventBinder;
            pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                     (pWVar1->fields).OnCosmeticEntryHoverEnded;
            pSVar6 = (System_Action_T0__T1__T2__T3__o *)
                     func_0x00018044fd60(System_Action<CustomisationEntryUI>_TypeInfo);
            System_Action<object>___ctor();
            if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) break;
            Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                      (pHVar2,pHVar3,pSVar6,false,1000,
                       _Method_Helpers_Events_EventBinder_Bind<CustomisationEntryUI>__);
            uVar7 = uVar7 + 1;
            pWVar4 = this->_availableCosmeticEntries;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x860990


void World_UI_DifficultySelectorScreen_CosmeticsRowUI__SetRow
               (World_UI_DifficultySelectorScreen_CosmeticsRowUI_o *__this,int32_t currentEvolution,
               System_Collections_Generic_List_ECosmetic__o *cosmetics,MethodInfo *method)

{
  int iVar1;
  int32_t currentEvolution_00;
  int iVar2;
  World_UI_DifficultySelectorScreen_CustomisationEntryUI_array *pWVar3;
  UnityEngine_UI_Button_o *pUVar4;
  World_UI_DifficultySelectorScreen_CustomisationEntryUI_o *pWVar5;
  longlong lVar6;
  bool bVar7;
  code *pcVar8;
  int iVar9;
  int32_t cosmetic;
  UnityEngine_GameObject_o *pUVar10;
  uint uVar11;
  int iVar12;
  
  this->_associatedEvolution = currentEvolution;
  this->_associatedCosmetics =
       (System_Collections_Generic_IReadOnlyList_ECosmetic__o *)cosmetics;
  func_0x00018044ee10(&this->_associatedCosmetics,cosmetics);
  pWVar5 = this->_customisableEvolution;
  if (pWVar5 == (World_UI_DifficultySelectorScreen_CustomisationEntryUI_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  World_UI_DifficultySelectorScreen_CustomisationEntryUI__SetEntry
            (pWVar5,currentEvolution,0,true);
  iVar2 = this->_currentRowStartIndex;
  pWVar3 = this->_availableCosmeticEntries;
  if ((pWVar3 != (World_UI_DifficultySelectorScreen_CustomisationEntryUI_array *)0x0) &&
     (this->_associatedCosmetics !=
      (System_Collections_Generic_IReadOnlyList_ECosmetic__o *)0x0)) {
    iVar1 = (int)pWVar3->max_length;
    iVar9 = FUN_180003600(0,System_Collections_Generic_IReadOnlyCollection<ECosmetic>_TypeInfo);
    iVar12 = iVar1 + iVar2;
    if (iVar9 + -1 <= iVar1 + iVar2 + -1) {
      iVar12 = iVar9;
    }
    uVar11 = 0;
    this->_currentRowEndIndex = iVar12 + -1;
    if (0 < iVar1) {
      do {
        pWVar3 = this->_availableCosmeticEntries;
        if (pWVar3 == (World_UI_DifficultySelectorScreen_CustomisationEntryUI_array *)0x0)
        goto LAB_180860983;
        if ((uint)pWVar3->max_length <= uVar11) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pWVar5 = pWVar3->m_Items[uVar11];
        if (this->_currentRowEndIndex < (int)(uVar11 + iVar2)) {
          if ((pWVar5 == (World_UI_DifficultySelectorScreen_CustomisationEntryUI_o *)0x0) ||
             (pUVar10 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pWVar5),
             pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180860983;
          UnityEngine_GameObject__SetActive(pUVar10,false);
        }
        else {
          if (this->_associatedCosmetics ==
              (System_Collections_Generic_IReadOnlyList_ECosmetic__o *)0x0) goto LAB_180860983;
          currentEvolution_00 = this->_associatedEvolution;
          cosmetic = FUN_180004190(0,System_Collections_Generic_IReadOnlyList<ECosmetic>_TypeInfo);
          if (pWVar5 == (World_UI_DifficultySelectorScreen_CustomisationEntryUI_o *)0x0)
          goto LAB_180860983;
          World_UI_DifficultySelectorScreen_CustomisationEntryUI__SetEntry
                    (pWVar5,currentEvolution_00,cosmetic,false);
        }
        uVar11 = uVar11 + 1;
      } while ((int)uVar11 < iVar1);
    }
    pUVar4 = this->_previousPageButton;
    if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
       (pUVar10 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar4),
       pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar10,0 < iVar2);
      pUVar4 = this->_nextPageButton;
      bVar7 = this->_currentRowEndIndex < iVar9 + -1;
      if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar10 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pUVar4),
         pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
        if (DAT_184bf30c0 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                        ,bVar7,0);
          DAT_184bf30c0 = '\x01';
        }
        if (pUVar10 == (UnityEngine_GameObject_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        lVar6 = (pUVar10->fields).super.m_CachedPtr;
        if (lVar6 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar10);
        }
        if (_DAT_184bf3140 == (code *)0x0) {
          _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
        }
                                                (*_DAT_184bf3140)(lVar6,bVar7);
        return;
      }
    }
  }
LAB_180860983:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8607b0


void World_UI_DifficultySelectorScreen_CosmeticsRowUI__RefreshCosmetics
               (World_UI_DifficultySelectorScreen_CosmeticsRowUI_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  int32_t currentEvolution;
  World_UI_DifficultySelectorScreen_CustomisationEntryUI_array *pWVar3;
  World_UI_DifficultySelectorScreen_CustomisationEntryUI_o *__this_00;
  UnityEngine_UI_Button_o *pUVar4;
  longlong lVar5;
  bool bVar6;
  code *pcVar7;
  int iVar8;
  int32_t cosmetic;
  UnityEngine_GameObject_o *pUVar9;
  uint uVar10;
  int iVar11;
  
  iVar1 = this->_currentRowStartIndex;
  pWVar3 = this->_availableCosmeticEntries;
  if ((pWVar3 != (World_UI_DifficultySelectorScreen_CustomisationEntryUI_array *)0x0) &&
     (this->_associatedCosmetics !=
      (System_Collections_Generic_IReadOnlyList_ECosmetic__o *)0x0)) {
    iVar2 = (int)pWVar3->max_length;
    iVar8 = FUN_180003600(0,System_Collections_Generic_IReadOnlyCollection<ECosmetic>_TypeInfo);
    iVar11 = iVar2 + iVar1;
    if (iVar8 + -1 <= iVar2 + iVar1 + -1) {
      iVar11 = iVar8;
    }
    uVar10 = 0;
    this->_currentRowEndIndex = iVar11 + -1;
    if (0 < iVar2) {
      do {
        pWVar3 = this->_availableCosmeticEntries;
        if (pWVar3 == (World_UI_DifficultySelectorScreen_CustomisationEntryUI_array *)0x0)
        goto LAB_180860983;
        if ((uint)pWVar3->max_length <= uVar10) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        __this_00 = pWVar3->m_Items[uVar10];
        if (this->_currentRowEndIndex < (int)(uVar10 + iVar1)) {
          if ((__this_00 == (World_UI_DifficultySelectorScreen_CustomisationEntryUI_o *)0x0) ||
             (pUVar9 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this_00),
             pUVar9 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180860983;
          UnityEngine_GameObject__SetActive(pUVar9,false);
        }
        else {
          if (this->_associatedCosmetics ==
              (System_Collections_Generic_IReadOnlyList_ECosmetic__o *)0x0) goto LAB_180860983;
          currentEvolution = this->_associatedEvolution;
          cosmetic = FUN_180004190(0,System_Collections_Generic_IReadOnlyList<ECosmetic>_TypeInfo);
          if (__this_00 == (World_UI_DifficultySelectorScreen_CustomisationEntryUI_o *)0x0)
          goto LAB_180860983;
          World_UI_DifficultySelectorScreen_CustomisationEntryUI__SetEntry
                    (__this_00,currentEvolution,cosmetic,false);
        }
        uVar10 = uVar10 + 1;
      } while ((int)uVar10 < iVar2);
    }
    pUVar4 = this->_previousPageButton;
    if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
       (pUVar9 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar4),
       pUVar9 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar9,0 < iVar1);
      pUVar4 = this->_nextPageButton;
      bVar6 = this->_currentRowEndIndex < iVar8 + -1;
      if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar9 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pUVar4),
         pUVar9 != (UnityEngine_GameObject_o *)0x0)) {
        if (DAT_184bf30c0 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                        ,bVar6,0);
          DAT_184bf30c0 = '\x01';
        }
        if (pUVar9 == (UnityEngine_GameObject_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        lVar5 = (pUVar9->fields).super.m_CachedPtr;
        if (lVar5 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar9);
        }
        if (_DAT_184bf3140 == (code *)0x0) {
          _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
        }
                                                (*_DAT_184bf3140)(lVar5,bVar6);
        return;
      }
    }
  }
LAB_180860983:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8607c0


void World_UI_DifficultySelectorScreen_CosmeticsRowUI__SetCosmetics
               (World_UI_DifficultySelectorScreen_CosmeticsRowUI_o *__this,int32_t startIndex,
               MethodInfo *method)

{
  int iVar1;
  int32_t currentEvolution;
  World_UI_DifficultySelectorScreen_CustomisationEntryUI_array *pWVar2;
  World_UI_DifficultySelectorScreen_CustomisationEntryUI_o *__this_00;
  UnityEngine_UI_Button_o *pUVar3;
  longlong lVar4;
  bool bVar5;
  code *pcVar6;
  int iVar7;
  int32_t cosmetic;
  UnityEngine_GameObject_o *pUVar8;
  uint uVar9;
  int iVar10;
  
  pWVar2 = this->_availableCosmeticEntries;
  if ((pWVar2 != (World_UI_DifficultySelectorScreen_CustomisationEntryUI_array *)0x0) &&
     (this->_associatedCosmetics !=
      (System_Collections_Generic_IReadOnlyList_ECosmetic__o *)0x0)) {
    iVar1 = (int)pWVar2->max_length;
    iVar7 = FUN_180003600(0,System_Collections_Generic_IReadOnlyCollection<ECosmetic>_TypeInfo);
    iVar10 = iVar1 + startIndex;
    if (iVar7 + -1 <= iVar1 + startIndex + -1) {
      iVar10 = iVar7;
    }
    uVar9 = 0;
    this->_currentRowEndIndex = iVar10 + -1;
    if (0 < iVar1) {
      do {
        pWVar2 = this->_availableCosmeticEntries;
        if (pWVar2 == (World_UI_DifficultySelectorScreen_CustomisationEntryUI_array *)0x0)
        goto LAB_180860983;
        if ((uint)pWVar2->max_length <= uVar9) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        __this_00 = pWVar2->m_Items[uVar9];
        if (this->_currentRowEndIndex < (int)(uVar9 + startIndex)) {
          if ((__this_00 == (World_UI_DifficultySelectorScreen_CustomisationEntryUI_o *)0x0) ||
             (pUVar8 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this_00),
             pUVar8 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180860983;
          UnityEngine_GameObject__SetActive(pUVar8,false);
        }
        else {
          if (this->_associatedCosmetics ==
              (System_Collections_Generic_IReadOnlyList_ECosmetic__o *)0x0) goto LAB_180860983;
          currentEvolution = this->_associatedEvolution;
          cosmetic = FUN_180004190(0,System_Collections_Generic_IReadOnlyList<ECosmetic>_TypeInfo);
          if (__this_00 == (World_UI_DifficultySelectorScreen_CustomisationEntryUI_o *)0x0)
          goto LAB_180860983;
          World_UI_DifficultySelectorScreen_CustomisationEntryUI__SetEntry
                    (__this_00,currentEvolution,cosmetic,false);
        }
        uVar9 = uVar9 + 1;
      } while ((int)uVar9 < iVar1);
    }
    pUVar3 = this->_previousPageButton;
    if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
       (pUVar8 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar3),
       pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar8,0 < startIndex);
      pUVar3 = this->_nextPageButton;
      bVar5 = this->_currentRowEndIndex < iVar7 + -1;
      if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar8 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pUVar3),
         pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
        if (DAT_184bf30c0 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                        ,bVar5,0);
          DAT_184bf30c0 = '\x01';
        }
        if (pUVar8 == (UnityEngine_GameObject_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        lVar4 = (pUVar8->fields).super.m_CachedPtr;
        if (lVar4 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar8);
        }
        if (_DAT_184bf3140 == (code *)0x0) {
          _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
        }
                                                (*_DAT_184bf3140)(lVar4,bVar5);
        return;
      }
    }
  }
LAB_180860983:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x860670


void World_UI_DifficultySelectorScreen_CosmeticsRowUI__OnCosmeticClicked
               (World_UI_DifficultySelectorScreen_CosmeticsRowUI_o *__this,
               World_UI_DifficultySelectorScreen_CustomisationEntryUI_o *cosmeticEntry,
               MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__o *__this_00;
  code *pcVar1;
  
  if (cosmeticEntry != (World_UI_DifficultySelectorScreen_CustomisationEntryUI_o *)0x0) {
    if (((cosmeticEntry->fields).__isEquippable == false) &&
       (__this_00 = (Helpers_Events_Event_T0__T1__o *)this->OnLockedCosmeticClicked,
       __this_00 != (Helpers_Events_Event_T0__T1__o *)0x0)) {
      Helpers_Events_Event<int__int>__Invoke
                (__this_00,(cosmeticEntry->fields)._associatedCosmetic,
                 (cosmeticEntry->fields)._associatedEvolution,
                 _Method_Helpers_Events_Event<ECosmetic__EEvolutionAbilityId>_Invoke__);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x860600


void World_UI_DifficultySelectorScreen_CosmeticsRowUI__CosmeticHoverStarted
               (World_UI_DifficultySelectorScreen_CosmeticsRowUI_o *__this,
               World_UI_DifficultySelectorScreen_CustomisationEntryUI_o *cosmeticEntry,
               MethodInfo *method)

{
  Helpers_Events_Event_CustomisationEntryUI__ECosmetic__o *__this_00;
  code *pcVar1;
  
  if (cosmeticEntry != (World_UI_DifficultySelectorScreen_CustomisationEntryUI_o *)0x0) {
    __this_00 = this->OnCosmeticHoverStarted;
    if (__this_00 != (Helpers_Events_Event_CustomisationEntryUI__ECosmetic__o *)0x0) {
      Helpers_Events_Event<object__int>__Invoke
                ((Helpers_Events_Event_T0__T1__o *)__this_00,(Il2CppObject *)cosmeticEntry,
                 (cosmeticEntry->fields)._associatedCosmetic,
                 _Method_Helpers_Events_Event<CustomisationEntryUI__ECosmetic>_Invoke__);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8605e0


void World_UI_DifficultySelectorScreen_CosmeticsRowUI__CosmeticHoverEnded
               (World_UI_DifficultySelectorScreen_CosmeticsRowUI_o *__this,
               World_UI_DifficultySelectorScreen_CustomisationEntryUI_o *cosmeticEntry,
               MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int32_t length;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this_00;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar3;
  Helpers_Events_Event_o *__this_01;
  code *pcVar4;
  int index;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_20;
  
  __this_01 = this->OnCosmeticHoverEnded;
  if (__this_01 == (Helpers_Events_Event_o *)0x0) {
    return;
  }
  if ((__this_01->fields).super.m_IsInvoking == false) {
    (__this_01->fields).super.m_IsInvoking = true;
    if ((__this_01->fields).super.m_AreListenersDirty != false) {
      Helpers_Events_BaseEvent__UpdateCachedListeners
                ((Helpers_Events_BaseEvent_o *)__this_01);
    }
    if ((__this_01->fields).super.m_CachedListeners !=
        (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
      iVar2 = (((__this_01->fields).super.m_CachedListeners)->fields)._size;
      for (index = 0; index < iVar2; index = index + 1) {
        __this_00 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                    (__this_01->fields).super.m_CachedListeners;
        if (__this_00 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0)
        {
          FUN_18044fdc0();
          FUN_18044bb50();
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        System_Collections_Generic_List<DataPoint<object>>__get_Item
                  (&UStack_20,__this_00,index,
                   _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__);
        (*(__this_01->klass->vtable)._4_InvokeImpl.methodPtr)
                  (__this_01,UStack_20.fields.displayName,
                   (__this_01->klass->vtable)._4_InvokeImpl.method);
      }
      if (((__this_01->fields).super.m_SingleCallListeners !=
           (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) &&
         (pSVar3 = (__this_01->fields).super.m_SingleCallListeners, 0 < (pSVar3->fields)._size)) {
        piVar1 = &(pSVar3->fields)._version;
        *piVar1 = *piVar1 + 1;
        length = (pSVar3->fields)._size;
        (pSVar3->fields)._size = 0;
        if (0 < length) {
          System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length);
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


// RVA 0x8606e0


void World_UI_DifficultySelectorScreen_CosmeticsRowUI__RefreshCosmeticsEquipped
               (World_UI_DifficultySelectorScreen_CosmeticsRowUI_o *__this,int32_t eqippedCosmetic,
               MethodInfo *method)

{
  World_UI_DifficultySelectorScreen_CustomisationEntryUI_o *pWVar1;
  code *pcVar2;
  World_UI_DifficultySelectorScreen_CustomisationEntryUI_array *pWVar3;
  UnityEngine_GameObject_o *pUVar4;
  uint uVar5;
  bool bVar6;
  
  pWVar1 = this->_customisableEvolution;
  if (pWVar1 != (World_UI_DifficultySelectorScreen_CustomisationEntryUI_o *)0x0) {
    bVar6 = (pWVar1->fields)._associatedCosmetic == eqippedCosmetic;
    (pWVar1->fields).__isEquipped = bVar6;
    pUVar4 = (pWVar1->fields)._tickmark;
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar4,bVar6);
      pWVar3 = this->_availableCosmeticEntries;
      uVar5 = 0;
      if (pWVar3 != (World_UI_DifficultySelectorScreen_CustomisationEntryUI_array *)0x0) {
        while( true ) {
          if ((int)pWVar3->max_length <= (int)uVar5) {
            return;
          }
          pWVar3 = this->_availableCosmeticEntries;
          if (pWVar3 == (World_UI_DifficultySelectorScreen_CustomisationEntryUI_array *)0x0) break;
          if ((uint)pWVar3->max_length <= uVar5) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          pWVar1 = pWVar3->m_Items[(int)uVar5];
          if ((pWVar1 == (World_UI_DifficultySelectorScreen_CustomisationEntryUI_o *)0x0) ||
             (pUVar4 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)pWVar1),
             pUVar4 == (UnityEngine_GameObject_o *)0x0)) break;
          bVar6 = UnityEngine_GameObject__get_activeInHierarchy(pUVar4);
          if (bVar6) {
            bVar6 = (pWVar1->fields)._associatedCosmetic == eqippedCosmetic;
            pUVar4 = (pWVar1->fields)._tickmark;
            (pWVar1->fields).__isEquipped = bVar6;
            if (pUVar4 == (UnityEngine_GameObject_o *)0x0) break;
            UnityEngine_GameObject__SetActive(pUVar4,bVar6);
          }
          pWVar3 = this->_availableCosmeticEntries;
          uVar5 = uVar5 + 1;
          if (pWVar3 == (World_UI_DifficultySelectorScreen_CustomisationEntryUI_array *)0x0) break;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8605a0


void World_UI_DifficultySelectorScreen_CosmeticsRowUI__BTN_ShowNextCosmetics
               (World_UI_DifficultySelectorScreen_CosmeticsRowUI_o *__this,MethodInfo *method)

{
  int iVar1;
  int32_t currentEvolution;
  World_UI_DifficultySelectorScreen_CustomisationEntryUI_array *pWVar2;
  World_UI_DifficultySelectorScreen_CustomisationEntryUI_o *__this_00;
  UnityEngine_UI_Button_o *pUVar3;
  longlong lVar4;
  bool bVar5;
  code *pcVar6;
  int iVar7;
  int32_t cosmetic;
  UnityEngine_GameObject_o *pUVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  
  iVar9 = this->_currentRowEndIndex + 1;
  this->_currentRowStartIndex = iVar9;
  pWVar2 = this->_availableCosmeticEntries;
  if ((pWVar2 != (World_UI_DifficultySelectorScreen_CustomisationEntryUI_array *)0x0) &&
     (this->_associatedCosmetics !=
      (System_Collections_Generic_IReadOnlyList_ECosmetic__o *)0x0)) {
    iVar1 = (int)pWVar2->max_length;
    iVar7 = FUN_180003600(0,System_Collections_Generic_IReadOnlyCollection<ECosmetic>_TypeInfo);
    iVar11 = iVar1 + iVar9;
    if (iVar7 + -1 <= iVar1 + iVar9 + -1) {
      iVar11 = iVar7;
    }
    uVar10 = 0;
    this->_currentRowEndIndex = iVar11 + -1;
    if (0 < iVar1) {
      do {
        pWVar2 = this->_availableCosmeticEntries;
        if (pWVar2 == (World_UI_DifficultySelectorScreen_CustomisationEntryUI_array *)0x0)
        goto LAB_180860983;
        if ((uint)pWVar2->max_length <= uVar10) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        __this_00 = pWVar2->m_Items[uVar10];
        if (this->_currentRowEndIndex < (int)(uVar10 + iVar9)) {
          if ((__this_00 == (World_UI_DifficultySelectorScreen_CustomisationEntryUI_o *)0x0) ||
             (pUVar8 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this_00),
             pUVar8 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180860983;
          UnityEngine_GameObject__SetActive(pUVar8,false);
        }
        else {
          if (this->_associatedCosmetics ==
              (System_Collections_Generic_IReadOnlyList_ECosmetic__o *)0x0) goto LAB_180860983;
          currentEvolution = this->_associatedEvolution;
          cosmetic = FUN_180004190(0,System_Collections_Generic_IReadOnlyList<ECosmetic>_TypeInfo);
          if (__this_00 == (World_UI_DifficultySelectorScreen_CustomisationEntryUI_o *)0x0)
          goto LAB_180860983;
          World_UI_DifficultySelectorScreen_CustomisationEntryUI__SetEntry
                    (__this_00,currentEvolution,cosmetic,false);
        }
        uVar10 = uVar10 + 1;
      } while ((int)uVar10 < iVar1);
    }
    pUVar3 = this->_previousPageButton;
    if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
       (pUVar8 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar3),
       pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar8,0 < iVar9);
      pUVar3 = this->_nextPageButton;
      bVar5 = this->_currentRowEndIndex < iVar7 + -1;
      if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar8 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pUVar3),
         pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
        if (DAT_184bf30c0 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                        ,bVar5,0);
          DAT_184bf30c0 = '\x01';
        }
        if (pUVar8 == (UnityEngine_GameObject_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        lVar4 = (pUVar8->fields).super.m_CachedPtr;
        if (lVar4 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar8);
        }
        if (_DAT_184bf3140 == (code *)0x0) {
          _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
        }
                                                (*_DAT_184bf3140)(lVar4,bVar5);
        return;
      }
    }
  }
LAB_180860983:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8605b0


void World_UI_DifficultySelectorScreen_CosmeticsRowUI__BTN_ShowPreviousCosmetics
               (World_UI_DifficultySelectorScreen_CosmeticsRowUI_o *__this,MethodInfo *method)

{
  int iVar1;
  int32_t currentEvolution;
  World_UI_DifficultySelectorScreen_CustomisationEntryUI_array *pWVar2;
  World_UI_DifficultySelectorScreen_CustomisationEntryUI_o *__this_00;
  UnityEngine_UI_Button_o *pUVar3;
  longlong lVar4;
  bool bVar5;
  code *pcVar6;
  int iVar7;
  int32_t cosmetic;
  UnityEngine_GameObject_o *pUVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  
  pWVar2 = this->_availableCosmeticEntries;
  if (pWVar2 == (World_UI_DifficultySelectorScreen_CustomisationEntryUI_array *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  iVar9 = this->_currentRowStartIndex - (int)pWVar2->max_length;
  this->_currentRowStartIndex = iVar9;
  pWVar2 = this->_availableCosmeticEntries;
  if ((pWVar2 != (World_UI_DifficultySelectorScreen_CustomisationEntryUI_array *)0x0) &&
     (this->_associatedCosmetics !=
      (System_Collections_Generic_IReadOnlyList_ECosmetic__o *)0x0)) {
    iVar1 = (int)pWVar2->max_length;
    iVar7 = FUN_180003600(0,System_Collections_Generic_IReadOnlyCollection<ECosmetic>_TypeInfo);
    iVar11 = iVar1 + iVar9;
    if (iVar7 + -1 <= iVar1 + iVar9 + -1) {
      iVar11 = iVar7;
    }
    uVar10 = 0;
    this->_currentRowEndIndex = iVar11 + -1;
    if (0 < iVar1) {
      do {
        pWVar2 = this->_availableCosmeticEntries;
        if (pWVar2 == (World_UI_DifficultySelectorScreen_CustomisationEntryUI_array *)0x0)
        goto LAB_180860983;
        if ((uint)pWVar2->max_length <= uVar10) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        __this_00 = pWVar2->m_Items[uVar10];
        if (this->_currentRowEndIndex < (int)(uVar10 + iVar9)) {
          if ((__this_00 == (World_UI_DifficultySelectorScreen_CustomisationEntryUI_o *)0x0) ||
             (pUVar8 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this_00),
             pUVar8 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180860983;
          UnityEngine_GameObject__SetActive(pUVar8,false);
        }
        else {
          if (this->_associatedCosmetics ==
              (System_Collections_Generic_IReadOnlyList_ECosmetic__o *)0x0) goto LAB_180860983;
          currentEvolution = this->_associatedEvolution;
          cosmetic = FUN_180004190(0,System_Collections_Generic_IReadOnlyList<ECosmetic>_TypeInfo);
          if (__this_00 == (World_UI_DifficultySelectorScreen_CustomisationEntryUI_o *)0x0)
          goto LAB_180860983;
          World_UI_DifficultySelectorScreen_CustomisationEntryUI__SetEntry
                    (__this_00,currentEvolution,cosmetic,false);
        }
        uVar10 = uVar10 + 1;
      } while ((int)uVar10 < iVar1);
    }
    pUVar3 = this->_previousPageButton;
    if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
       (pUVar8 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar3),
       pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar8,0 < iVar9);
      pUVar3 = this->_nextPageButton;
      bVar5 = this->_currentRowEndIndex < iVar7 + -1;
      if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar8 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pUVar3),
         pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
        if (DAT_184bf30c0 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                        ,bVar5,0);
          DAT_184bf30c0 = '\x01';
        }
        if (pUVar8 == (UnityEngine_GameObject_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        lVar4 = (pUVar8->fields).super.m_CachedPtr;
        if (lVar4 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar8);
        }
        if (_DAT_184bf3140 == (code *)0x0) {
          _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
        }
                                                (*_DAT_184bf3140)(lVar4,bVar5);
        return;
      }
    }
  }
LAB_180860983:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8609f0


void World_UI_DifficultySelectorScreen_CosmeticsRowUI___ctor
               (World_UI_DifficultySelectorScreen_CosmeticsRowUI_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  Helpers_Events_Event_o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<ECosmetic__EEvolutionAbilityId>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<ECosmetic__EEvolutionAbilityId>__ctor__);
  this->OnLockedCosmeticClicked =
       (Helpers_Events_Event_ECosmetic__EEvolutionAbilityId__o *)pHVar1;
  func_0x00018044ee10(&this->OnLockedCosmeticClicked,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<CustomisationEntryUI__ECosmetic>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<CustomisationEntryUI__ECosmetic>__ctor__);
  this->OnCosmeticHoverStarted =
       (Helpers_Events_Event_CustomisationEntryUI__ECosmetic__o *)pHVar1;
  func_0x00018044ee10(&this->OnCosmeticHoverStarted);
  __this_01 = (Helpers_Events_Event_o *)func_0x00018044fd60(Helpers_Events_Event_TypeInfo);
  Helpers_Events_BaseEvent___ctor(__this_01);
  this->OnCosmeticHoverEnded = __this_01;
  func_0x00018044ee10(&this->OnCosmeticHoverEnded,__this_01);
  return;
}


