// RVA 0x85f610


void World_UI_DifficultySelectorScreen_CosmeticsPanelUI__OnDisable
               (World_UI_DifficultySelectorScreen_CosmeticsPanelUI_o *__this,MethodInfo *method)

{
  System_Collections_Generic_KeyValuePair_ECosmetic__EEvolutionAbilityId__Fields SStackX_8;
  
  if (cRam0000000184bdf660 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<ECosmetic__EEvolutionAbilityId>__ctor__
                 );
    cRam0000000184bdf660 = '\x01';
  }
  SStackX_8.key = 0;
  SStackX_8.value = 0;
  World_UI_UIScreens_AUIScreen__OnDisable
            ((World_UI_UIScreens_AUIScreen_o *)__this);
  DebugHelpers_ForcedEvolutionPickerData___ctor
            ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&SStackX_8,0,0,
             _Method_System_Collections_Generic_KeyValuePair<ECosmetic__EEvolutionAbilityId>__ctor__
            );
  this->_currentClickedCosmetic.fields = SStackX_8;
  return;
}


// RVA 0x5e1690


void World_UI_DifficultySelectorScreen_CosmeticsPanelUI__OnDestroy
               (World_UI_Codex_Bestiary_BestiarySectionUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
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


// RVA 0x85fb80


void World_UI_DifficultySelectorScreen_CosmeticsPanelUI__Start
               (World_UI_DifficultySelectorScreen_CosmeticsPanelUI_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  Helpers_Events_EventBinder_o *pHVar2;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar3;
  Helpers_Events_Event_o *source;
  System_Collections_Generic_List_CosmeticsRowUI__o *list;
  code *pcVar4;
  uint32_t currentEvolution;
  System_Collections_Generic_List_ECosmetic__o *cosmetics;
  char cVar5;
  int32_t iVar6;
  longlong lVar7;
  undefined8 *puVar8;
  UnityEngine_Transform_o *pUVar9;
  World_UI_DifficultySelectorScreen_CosmeticsRowUI_o *pWVar10;
  System_Action_T0__T1__T2__T3__o *pSVar11;
  System_Action_o *listener;
  ushort uVar12;
  int iVar13;
  uint32_t auStackX_18 [2];
  int iStackX_20;
  longlong *plStack_88;
  System_Collections_Generic_List_ECosmetic__o *apSStack_80 [2];
  undefined8 uStack_70;
  longlong **pplStack_68;
  System_Collections_Generic_KeyValuePair_uint__object__Fields SStack_60;
  undefined1 auStack_50 [24];
  
  if (cRam0000000184bdf661 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<CosmeticsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&System_Action<EEvolutionAbilityId__ECosmetic>_TypeInfo);
    il2cpp_init_metadata(&System_Action<CustomisationEntryUI__ECosmetic>_TypeInfo);
    il2cpp_init_metadata(&System_Action<ECosmetic__EEvolutionAbilityId>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponent<CosmeticsRowUI>__);
    il2cpp_init_metadata(&Method_World_UI_DifficultySelectorScreen_CosmeticsPanelUI_OnCosmeticChanged__);
    il2cpp_init_metadata(&Method_World_UI_DifficultySelectorScreen_CosmeticsPanelUI_OnCosmeticHoverEnded__)
    ;
    il2cpp_init_metadata(&
                  Method_World_UI_DifficultySelectorScreen_CosmeticsPanelUI_OnCosmeticHoverStarted__
                 );
    il2cpp_init_metadata(&
                  Method_World_UI_DifficultySelectorScreen_CosmeticsPanelUI_OnLockedCosmeticClicked__
                 );
    il2cpp_init_metadata(&Cosmetics_CosmeticsRuntimeManager_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<CustomisationEntryUI__ECosmetic>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<ECosmetic__EEvolutionAbilityId>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<EEvolutionAbilityId__ECosmetic>__);
    il2cpp_init_metadata(&System_IDisposable_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerable<KeyValuePair<EEvolutionAbilityId__List<ECosmetic>>>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerator<KeyValuePair<EEvolutionAbilityId__List<ECosmetic>>>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_IEnumerator_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EEvolutionAbilityId__List<ECosmetic>>_Deconstruct__
                 );
    il2cpp_init_metadata(&Method_ListExtensions_AddIfNotExists<CosmeticsRowUI>__);
    il2cpp_init_metadata(&ListExtensions_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_Object_Instantiate<CosmeticsRowUI>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bdf661 = '\x01';
  }
  plStack_88 = (longlong *)0x0;
  SStack_60.key = 0;
  SStack_60._4_4_ = 0;
  SStack_60.value = (Il2CppObject *)0x0;
  auStackX_18[0] = 0;
  apSStack_80[0] = (System_Collections_Generic_List_ECosmetic__o *)0x0;
  lVar7 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<CosmeticsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  if ((**(longlong **)(lVar7 + 0xb8) != 0) &&
     (pUVar9 = this->_availableCustomisationsHolderParent,
     pUVar9 != (UnityEngine_Transform_o *)0x0)) {
    plVar1 = *(longlong **)(**(longlong **)(lVar7 + 0xb8) + 0x48);
    iVar6 = UnityEngine_Transform__get_childCount(pUVar9);
    if (plVar1 != (longlong *)0x0) {
      iStackX_20 = 0;
      lVar7 = *plVar1;
      uVar12 = 0;
      if (*(ushort *)(lVar7 + 0x12e) != 0) {
        do {
          if (*(System_Collections_Generic_IEnumerable_KeyValuePair_EEvolutionAbilityId__List_ECosmetic____c
                **)(*(longlong *)(lVar7 + 0xb0) + (ulonglong)uVar12 * 0x10) ==
              System_Collections_Generic_IEnumerable<KeyValuePair<EEvolutionAbilityId__List<ECosmetic>>>_TypeInfo
             ) {
            puVar8 = (undefined8 *)
                     ((longlong)*(int *)(*(longlong *)(lVar7 + 0xb0) + 8 + (ulonglong)uVar12 * 0x10)
                      * 0x10 + 0x138 + lVar7);
            goto code_r0x00018085fdb6;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < *(ushort *)(lVar7 + 0x12e));
      }
      puVar8 = (undefined8 *)
               FUN_18044cf50(plVar1,
                             System_Collections_Generic_IEnumerable<KeyValuePair<EEvolutionAbilityId__List<ECosmetic>>>_TypeInfo
                             ,0);
code_r0x00018085fdb6:
      plStack_88 = (longlong *)(*(code *)*puVar8)(plVar1,puVar8[1]);
      uStack_70 = 0;
      pplStack_68 = &plStack_88;
      iVar13 = 0;
      while (plVar1 = plStack_88, plStack_88 != (longlong *)0x0) {
        lVar7 = *plStack_88;
        if (*(ushort *)(lVar7 + 0x12e) != 0) {
          uVar12 = 0;
          do {
            if (*(System_Collections_IEnumerator_c **)
                 (*(longlong *)(lVar7 + 0xb0) + (ulonglong)uVar12 * 0x10) ==
                System_Collections_IEnumerator_TypeInfo) {
              puVar8 = (undefined8 *)
                       ((longlong)
                        *(int *)(*(longlong *)(lVar7 + 0xb0) + 8 + (ulonglong)uVar12 * 0x10) * 0x10
                        + 0x138 + lVar7);
              goto code_r0x00018085fe36;
            }
            uVar12 = uVar12 + 1;
          } while (uVar12 < *(ushort *)(lVar7 + 0x12e));
        }
        puVar8 = (undefined8 *)FUN_18044cf50(plStack_88,System_Collections_IEnumerator_TypeInfo,0);
code_r0x00018085fe36:
        cVar5 = (*(code *)*puVar8)(plVar1,puVar8[1]);
        plVar1 = plStack_88;
        if (cVar5 == '\0') {
          if (plStack_88 != (longlong *)0x0) {
            FUN_180002010(0,System_IDisposable_TypeInfo,plStack_88);
          }
          pHVar2 = this->_eventBinder;
          if (*(int *)&(Cosmetics_CosmeticsRuntimeManager_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(Cosmetics_CosmeticsRuntimeManager_TypeInfo);
          }
          pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                   Cosmetics_CosmeticsRuntimeManager_TypeInfo->static_fields->OnCosmeticEquipped;
          pSVar11 = (System_Action_T0__T1__T2__T3__o *)
                    func_0x00018044fd60(System_Action<EEvolutionAbilityId__ECosmetic>_TypeInfo);
          System_Action<int__int>___ctor();
          if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                      (pHVar2,pHVar3,pSVar11,false,1000,
                       _Method_Helpers_Events_EventBinder_Bind<EEvolutionAbilityId__ECosmetic>__);
            return;
          }
          goto code_r0x0001808601e6;
        }
        if (plStack_88 == (longlong *)0x0) goto code_r0x00018086020b;
        lVar7 = *plStack_88;
        if (*(ushort *)(lVar7 + 0x12e) != 0) {
          uVar12 = 0;
          do {
            if (*(System_Collections_Generic_IEnumerator_KeyValuePair_EEvolutionAbilityId__List_ECosmetic____c
                  **)(*(longlong *)(lVar7 + 0xb0) + (ulonglong)uVar12 * 0x10) ==
                System_Collections_Generic_IEnumerator<KeyValuePair<EEvolutionAbilityId__List<ECosmetic>>>_TypeInfo
               ) {
              puVar8 = (undefined8 *)
                       ((longlong)
                        *(int *)(*(longlong *)(lVar7 + 0xb0) + 8 + (ulonglong)uVar12 * 0x10) * 0x10
                        + 0x138 + lVar7);
              goto code_r0x00018085fea6;
            }
            uVar12 = uVar12 + 1;
          } while (uVar12 < *(ushort *)(lVar7 + 0x12e));
        }
        puVar8 = (undefined8 *)
                 FUN_18044cf50(plStack_88,
                               System_Collections_Generic_IEnumerator<KeyValuePair<EEvolutionAbilityId__List<ECosmetic>>>_TypeInfo
                               ,0);
code_r0x00018085fea6:
        puVar8 = (undefined8 *)(*(code *)*puVar8)(auStack_50,plVar1,puVar8[1]);
        SStack_60._0_8_ = *puVar8;
        SStack_60.value = (Il2CppObject *)puVar8[1];
        System_Collections_Generic_KeyValuePair<int__object>__Deconstruct
                  ((System_Collections_Generic_KeyValuePair_uint__object__o *)&SStack_60,auStackX_18
                   ,(Il2CppObject **)apSStack_80,
                   _Method_System_Collections_Generic_KeyValuePair<EEvolutionAbilityId__List<ECosmetic>>_Deconstruct__
                  );
        cosmetics = apSStack_80[0];
        currentEvolution = auStackX_18[0];
        if (iVar13 < iVar6) {
          pUVar9 = this->_availableCustomisationsHolderParent;
          if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001808601f2;
          pUVar9 = UnityEngine_Transform__GetChild(pUVar9,0);
          if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001808601ec;
          pWVar10 = (World_UI_DifficultySelectorScreen_CosmeticsRowUI_o *)
                    UnityEngine_Component__GetComponent<object>
                              ((UnityEngine_Component_o *)pUVar9,
                               _Method_UnityEngine_Component_GetComponent<CosmeticsRowUI>__);
        }
        else {
          pWVar10 = this->_cosmeticsRowPrefab;
          pUVar9 = this->_availableCustomisationsHolderParent;
          pWVar10 = (World_UI_DifficultySelectorScreen_CosmeticsRowUI_o *)
                    UnityEngine_Object__Instantiate<object>
                              ((Il2CppObject *)pWVar10,pUVar9,
                               _Method_UnityEngine_Object_Instantiate<CosmeticsRowUI>__);
        }
        if (pWVar10 == (World_UI_DifficultySelectorScreen_CosmeticsRowUI_o *)0x0)
        goto code_r0x000180860206;
        World_UI_DifficultySelectorScreen_CosmeticsRowUI__SetRow
                  (pWVar10,currentEvolution,cosmetics);
        pHVar2 = this->_eventBinder;
        pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar10->fields).OnLockedCosmeticClicked
        ;
        pSVar11 = (System_Action_T0__T1__T2__T3__o *)
                  func_0x00018044fd60(System_Action<ECosmetic__EEvolutionAbilityId>_TypeInfo);
        System_Action<int__int>___ctor();
        if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x000180860201;
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (pHVar2,pHVar3,pSVar11,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<ECosmetic__EEvolutionAbilityId>__);
        pHVar2 = this->_eventBinder;
        pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar10->fields).OnCosmeticHoverStarted;
        pSVar11 = (System_Action_T0__T1__T2__T3__o *)
                  func_0x00018044fd60(System_Action<CustomisationEntryUI__ECosmetic>_TypeInfo);
        System_Action<object__int>___ctor();
        if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001808601fc;
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (pHVar2,pHVar3,pSVar11,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<CustomisationEntryUI__ECosmetic>__);
        pHVar2 = this->_eventBinder;
        source = (pWVar10->fields).OnCosmeticHoverEnded;
        listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001808601f7;
        Helpers_Events_EventBinder__Bind(pHVar2,source,listener,false,1000);
        list = this->_availableCosmeticsRows;
        ListExtensions__AddIfNotExists<object>
                  ((System_Collections_Generic_IList_T__o *)list,(Il2CppObject *)pWVar10,
                   _Method_ListExtensions_AddIfNotExists<CosmeticsRowUI>__);
        iVar13 = iStackX_20;
      }
      goto code_r0x000180860210;
    }
  }
code_r0x0001808601e6:
  FUN_18044fdc0();
code_r0x0001808601ec:
  FUN_18044fdc0();
code_r0x0001808601f2:
  FUN_18044fdc0();
code_r0x0001808601f7:
  FUN_18044fdc0();
code_r0x0001808601fc:
  FUN_18044fdc0();
code_r0x000180860201:
  FUN_18044fdc0();
code_r0x000180860206:
  FUN_18044fdc0();
code_r0x00018086020b:
  FUN_18044fdc0();
code_r0x000180860210:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}


// RVA 0x85fad0


void World_UI_DifficultySelectorScreen_CosmeticsPanelUI__Show
               (World_UI_DifficultySelectorScreen_CosmeticsPanelUI_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  System_Collections_Generic_List_CosmeticsRowUI__o *pSVar3;
  World_UI_DifficultySelectorScreen_CosmeticsRowUI_o *__this_00;
  UnityEngine_GameObject_o *obj;
  int index;
  
  pSVar3 = this->_availableCosmeticsRows;
  index = 0;
  if (pSVar3 != (System_Collections_Generic_List_CosmeticsRowUI__o *)0x0) {
    while (index < (pSVar3->fields)._size) {
      pSVar3 = this->_availableCosmeticsRows;
      if ((pSVar3 == (System_Collections_Generic_List_CosmeticsRowUI__o *)0x0) ||
         (__this_00 = (World_UI_DifficultySelectorScreen_CosmeticsRowUI_o *)
                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar3,index,
                                 _Method_System_Collections_Generic_List<CosmeticsRowUI>_get_Item__)
         , __this_00 == (World_UI_DifficultySelectorScreen_CosmeticsRowUI_o *)0x0))
      goto code_r0x00018085fb76;
      World_UI_DifficultySelectorScreen_CosmeticsRowUI__SetCosmetics
                (__this_00,(__this_00->fields)._currentRowStartIndex);
      pSVar3 = this->_availableCosmeticsRows;
      index = index + 1;
      if (pSVar3 == (System_Collections_Generic_List_CosmeticsRowUI__o *)0x0)
      goto code_r0x00018085fb76;
    }
    obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this)
    ;
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_184bf30c0 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                      1,0);
        DAT_184bf30c0 = '\x01';
      }
      if (obj == (UnityEngine_GameObject_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      lVar1 = (obj->fields).super.m_CachedPtr;
      if (lVar1 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf3140 == (code *)0x0) {
        _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
      }
                                              (*_DAT_184bf3140)(lVar1,1);
      return;
    }
  }
code_r0x00018085fb76:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x85fa30


void World_UI_DifficultySelectorScreen_CosmeticsPanelUI__RefreshCosmeticsVisuals
               (World_UI_DifficultySelectorScreen_CosmeticsPanelUI_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_CosmeticsRowUI__o *pSVar1;
  code *pcVar2;
  World_UI_DifficultySelectorScreen_CosmeticsRowUI_o *__this_00;
  int index;
  
  index = 0;
  pSVar1 = this->_availableCosmeticsRows;
  while (pSVar1 != (System_Collections_Generic_List_CosmeticsRowUI__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return;
    }
    pSVar1 = this->_availableCosmeticsRows;
    if ((pSVar1 == (System_Collections_Generic_List_CosmeticsRowUI__o *)0x0) ||
       (__this_00 = (World_UI_DifficultySelectorScreen_CosmeticsRowUI_o *)
                    System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar1,index,
                               _Method_System_Collections_Generic_List<CosmeticsRowUI>_get_Item__),
       __this_00 == (World_UI_DifficultySelectorScreen_CosmeticsRowUI_o *)0x0)) break;
    World_UI_DifficultySelectorScreen_CosmeticsRowUI__SetCosmetics
              (__this_00,(__this_00->fields)._currentRowStartIndex);
    index = index + 1;
    pSVar1 = this->_availableCosmeticsRows;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x85f020


void World_UI_DifficultySelectorScreen_CosmeticsPanelUI__OnCosmeticChanged
               (World_UI_DifficultySelectorScreen_CosmeticsPanelUI_o *__this,
               int32_t evolutionAbilityId,int32_t cosmetic,MethodInfo *method)

{
  System_Collections_Generic_List_CosmeticsRowUI__o *pSVar1;
  code *pcVar2;
  World_UI_DifficultySelectorScreen_CosmeticsRowUI_o *__this_00;
  int index;
  
  index = 0;
  pSVar1 = this->_availableCosmeticsRows;
  while (pSVar1 != (System_Collections_Generic_List_CosmeticsRowUI__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return;
    }
    pSVar1 = this->_availableCosmeticsRows;
    if ((pSVar1 == (System_Collections_Generic_List_CosmeticsRowUI__o *)0x0) ||
       (__this_00 = (World_UI_DifficultySelectorScreen_CosmeticsRowUI_o *)
                    System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar1,index,
                               _Method_System_Collections_Generic_List<CosmeticsRowUI>_get_Item__),
       __this_00 == (World_UI_DifficultySelectorScreen_CosmeticsRowUI_o *)0x0)) break;
    if ((__this_00->fields)._associatedEvolution == evolutionAbilityId) {
      World_UI_DifficultySelectorScreen_CosmeticsRowUI__RefreshCosmeticsEquipped
                (__this_00,cosmetic);
    }
    index = index + 1;
    pSVar1 = this->_availableCosmeticsRows;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x85f760


void World_UI_DifficultySelectorScreen_CosmeticsPanelUI__OnLockedCosmeticClicked
               (World_UI_DifficultySelectorScreen_CosmeticsPanelUI_o *__this,int32_t cosmetic,
               int32_t evolutionAbilityId,MethodInfo *method)

{
  UnityEngine_Localization_LocalizedString_o *questionLocKey;
  UnityEngine_Localization_LocalizedString_o *answer1LocKey;
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  World_UI_GenericPopupUI_o *__this_00;
  System_Action_o *onAnswer1Clicked;
  int32_t aiStackX_10 [2];
  System_Collections_Generic_KeyValuePair_ECosmetic__EEvolutionAbilityId__Fields SStack_28;
  
  if (cRam0000000184bdf664 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<CosmeticsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GenericPopupUI>_get_Instance__);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_World_UI_DifficultySelectorScreen_CosmeticsPanelUI_OpenStore__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<ECosmetic__EEvolutionAbilityId>__ctor__
                 );
    cRam0000000184bdf664 = '\x01';
  }
  aiStackX_10[0] = 0;
  SStack_28.key = 0;
  SStack_28.value = 0;
  if (cosmetic != 0) {
    lVar3 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<CosmeticsRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    if ((Cosmetics_CosmeticsRuntimeManager_o *)**(undefined8 **)(lVar3 + 0xb8) ==
        (Cosmetics_CosmeticsRuntimeManager_o *)0x0) {
DAT_18085f8f0:
      /*NullRef*/ THROW();
      return;
    }
    bVar2 = Cosmetics_CosmeticsRuntimeManager__TryGetLinkedPurchaseableItem
                      ((Cosmetics_CosmeticsRuntimeManager_o *)**(undefined8 **)(lVar3 + 0xb8),
                       cosmetic,evolutionAbilityId,aiStackX_10);
    if (bVar2) {
      DebugHelpers_ForcedEvolutionPickerData___ctor
                ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&SStack_28,cosmetic,evolutionAbilityId
                 ,
                 _Method_System_Collections_Generic_KeyValuePair<ECosmetic__EEvolutionAbilityId>__ctor__
                );
      this->_currentClickedCosmetic.fields = SStack_28;
      __this_00 = (World_UI_GenericPopupUI_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<GenericPopupUI>_get_Instance__);
      questionLocKey = this->_lockedClickQuestionLocKey;
      answer1LocKey = this->_lockedOpenStoreAnswerLocKey;
      onAnswer1Clicked = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (__this_00 == (World_UI_GenericPopupUI_o *)0x0) goto DAT_18085f8f0;
      World_UI_GenericPopupUI__ShowGenericPopup2Answer
                (__this_00,questionLocKey,answer1LocKey,onAnswer1Clicked,
                 this->_lockedRefuseAnswerLocKey,(System_Action_o *)0x0,true);
    }
  }
  return;
}


// RVA 0x85f1b0


void World_UI_DifficultySelectorScreen_CosmeticsPanelUI__OnCosmeticHoverStarted
               (World_UI_DifficultySelectorScreen_CosmeticsPanelUI_o *__this,
               World_UI_DifficultySelectorScreen_CustomisationEntryUI_o *cosmeticEntry,
               int32_t cosmetic,MethodInfo *method)

{
  int32_t evolutionAbilityId;
  World_UI_TooltipManager_o *__this_00;
  Cosmetics_CosmeticDataMappings_o *__this_01;
  UnityEngine_Localization_LocalizedString_o *titleLocKey;
  UnityEngine_Localization_LocalizedString_o *descriptionLocKey;
  World_UI_GenericTooltip_o *tooltip;
  TriggerWhenReadyEvent_GenericTooltip__o *__this_02;
  code *pcVar1;
  bool bVar2;
  char cVar3;
  longlong lVar4;
  UnityEngine_Transform_o *pUVar5;
  World_UI_GenericTooltip_o *pWVar6;
  UnityEngine_RectTransform_o *pUVar7;
  Cosmetics_CosmeticData_o *__this_03;
  longlong *plVar8;
  UnityEngine_GameObject_o *target;
  System_Action_T__o *callback;
  World_Evolutions_EvolutionAbilitiesData_o *__this_04;
  UnityEngine_RectTransform_o *target_00;
  int32_t aiStackX_8 [8];
  Cosmetics_CosmeticDataLinkedEvolution_o *pCStack_58;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *apWStack_50 [4];
  
  if (cRam0000000184bdf665 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<CosmeticsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&System_Action<GenericTooltip>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_UI_DifficultySelectorScreen_CosmeticsPanelUI_OnGatingTooltipPositionFinalised__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_RectTransform_TypeInfo);
    il2cpp_init_metadata(&Method_TriggerWhenReadyEvent<GenericTooltip>_TriggerWhenReady__);
    cRam0000000184bdf665 = '\x01';
  }
  target_00 = (UnityEngine_RectTransform_o *)0x0;
  apWStack_50[0] = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  pCStack_58 = (Cosmetics_CosmeticDataLinkedEvolution_o *)0x0;
  aiStackX_8[0] = 0;
  lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  pWVar6 = this->_tooltip;
  __this_00 = (World_UI_TooltipManager_o *)**(undefined8 **)(lVar4 + 0xb8);
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar6,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    pUVar5 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (__this_00 == (World_UI_TooltipManager_o *)0x0) goto code_r0x00018085f5f6;
    pWVar6 = World_UI_TooltipManager__RentGenericTooltip(__this_00,pUVar5);
    this->_tooltip = pWVar6;
    func_0x00018044ee10(&this->_tooltip);
  }
  if (cosmeticEntry != (World_UI_DifficultySelectorScreen_CustomisationEntryUI_o *)0x0) {
    pUVar7 = (UnityEngine_RectTransform_o *)
             UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)cosmeticEntry);
    if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
      if (pUVar7->klass == UnityEngine_RectTransform_TypeInfo) {
        target_00 = pUVar7;
      }
      if (target_00 == (UnityEngine_RectTransform_o *)0x0) {
        FUN_18044ee50(pUVar7,UnityEngine_RectTransform_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    World_UI_TooltipManagerExtensions__SetTooltipAtBestPosition
              (this->_tooltip,target_00,3,(UnityEngine_Vector2_o)0x0);
    evolutionAbilityId = (cosmeticEntry->fields)._associatedEvolution;
    if (cosmetic == 0) {
      if (evolutionAbilityId != 0) {
        __this_04 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
        if (__this_04 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0)
        goto code_r0x00018085f5f6;
        bVar2 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                          (__this_04,evolutionAbilityId,apWStack_50);
        if (bVar2) {
          if ((apWStack_50[0] == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) ||
             (pWVar6 = this->_tooltip, pWVar6 == (World_UI_GenericTooltip_o *)0x0))
          goto code_r0x00018085f5f6;
          World_UI_GenericTooltip__Show
                    (pWVar6,(apWStack_50[0]->fields).super._titleLocKey,
                     (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8));
        }
      }
      return;
    }
    lVar4 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<CosmeticsRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    if ((((**(longlong **)(lVar4 + 0xb8) != 0) &&
         (__this_01 = *(Cosmetics_CosmeticDataMappings_o **)(**(longlong **)(lVar4 + 0xb8) + 0x28),
         __this_01 != (Cosmetics_CosmeticDataMappings_o *)0x0)) &&
        (__this_03 = Cosmetics_CosmeticDataMappings__GetCosmeticData
                               (__this_01,cosmetic),
        __this_03 != (Cosmetics_CosmeticData_o *)0x0)) &&
       (Cosmetics_CosmeticData__TryGetLinkedEvolutionData
                  (__this_03,evolutionAbilityId,&pCStack_58),
       pCStack_58 != (Cosmetics_CosmeticDataLinkedEvolution_o *)0x0)) {
      pWVar6 = this->_tooltip;
      lVar4 = 0x28;
      if ((cosmeticEntry->fields).__isEquippable != false) {
        lVar4 = 0x20;
      }
      if ((pWVar6 != (World_UI_GenericTooltip_o *)0x0) &&
         (World_UI_GenericTooltip__Show
                    (pWVar6,(pCStack_58->fields)._titleLocKey,
                     *(UnityEngine_Localization_LocalizedString_o **)
                      ((longlong)&__this_03->klass + lVar4)),
         pCStack_58 != (Cosmetics_CosmeticDataLinkedEvolution_o *)0x0)) {
        bVar2 = Cosmetics_CosmeticDataLinkedEvolution__IsGatedByAchievement
                          (pCStack_58,aiStackX_8);
        if (!bVar2) {
          return;
        }
        plVar8 = (longlong *)
                 Singleton_get_Instance(
                              _Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__
                              );
        if (plVar8 != (longlong *)0x0) {
          cVar3 = (**(code **)(*plVar8 + 0x1e8))(plVar8);
          if (cVar3 != '\0') {
            return;
          }
          pWVar6 = this->_gatingAchievementTooltip;
          bVar2 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)pWVar6,(UnityEngine_Object_o *)0x0);
          if (bVar2) {
            pUVar5 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this);
            if (__this_00 == (World_UI_TooltipManager_o *)0x0) goto code_r0x00018085f5f6;
            pWVar6 = World_UI_TooltipManager__RentGenericTooltip(__this_00,pUVar5)
            ;
            this->_gatingAchievementTooltip = pWVar6;
            func_0x00018044ee10(&this->_gatingAchievementTooltip,pWVar6);
          }
          lVar4 = (**(code **)(*plVar8 + 0x1d8))
                            (plVar8,aiStackX_8[0],*(undefined8 *)(*plVar8 + 0x1e0));
          if ((lVar4 != 0) &&
             (pWVar6 = this->_tooltip, pWVar6 != (World_UI_GenericTooltip_o *)0x0)) {
            titleLocKey = *(UnityEngine_Localization_LocalizedString_o **)(lVar4 + 0x10);
            descriptionLocKey = *(UnityEngine_Localization_LocalizedString_o **)(lVar4 + 0x18);
            tooltip = this->_gatingAchievementTooltip;
            target = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pWVar6);
            World_UI_TooltipManagerExtensions__SetTooltipAtBestPosition
                      (tooltip,target,1,(UnityEngine_Vector2_o)0x0);
            pWVar6 = this->_gatingAchievementTooltip;
            if (pWVar6 != (World_UI_GenericTooltip_o *)0x0) {
              World_UI_GenericTooltip__Show(pWVar6,titleLocKey,descriptionLocKey);
              pWVar6 = this->_gatingAchievementTooltip;
              if (pWVar6 != (World_UI_GenericTooltip_o *)0x0) {
                __this_02 = (pWVar6->fields).TriggerWhenFinalisedPositioning;
                callback = (System_Action_T__o *)
                           func_0x00018044fd60(System_Action<GenericTooltip>_TypeInfo);
                System_Action<object>___ctor();
                if (__this_02 != (TriggerWhenReadyEvent_GenericTooltip__o *)0x0) {
                  TriggerWhenReadyEvent<object>__TriggerWhenReady
                            ((TriggerWhenReadyEvent_T__o *)__this_02,callback,
                             _Method_TriggerWhenReadyEvent<GenericTooltip>_TriggerWhenReady__);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x00018085f5f6:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x85f670


void World_UI_DifficultySelectorScreen_CosmeticsPanelUI__OnGatingTooltipPositionFinalised
               (World_UI_DifficultySelectorScreen_CosmeticsPanelUI_o *__this,
               World_UI_GenericTooltip_o *gatingTooltip,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  int32_t iVar3;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_GameObject_o *target;
  World_UI_GenericTooltip_o *pWVar5;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  pWVar5 = this->_tooltip;
  if (pWVar5 != (World_UI_GenericTooltip_o *)0x0) {
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pWVar5);
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      pUVar4 = UnityEngine_Transform__get_position(aUStack_28,__this_00);
      fVar1 = (pUVar4->fields).y;
      iVar3 = UnityEngine_Screen__get_height();
      pWVar5 = this->_tooltip;
      if (fVar1 < (float)iVar3 * 0.5) {
        if (gatingTooltip == (World_UI_GenericTooltip_o *)0x0) goto code_r0x00018085f751;
        target = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)gatingTooltip);
        iVar3 = 0;
      }
      else {
        if (pWVar5 == (World_UI_GenericTooltip_o *)0x0) goto code_r0x00018085f751;
        target = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pWVar5);
        iVar3 = 1;
        pWVar5 = gatingTooltip;
      }
      World_UI_TooltipManagerExtensions__SetTooltipAtBestPosition
                (pWVar5,target,iVar3,(UnityEngine_Vector2_o)0x0);
      return;
    }
  }
code_r0x00018085f751:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x85f0c0


void World_UI_DifficultySelectorScreen_CosmeticsPanelUI__OnCosmeticHoverEnded
               (World_UI_DifficultySelectorScreen_CosmeticsPanelUI_o *__this,MethodInfo *method)

{
  World_UI_GenericTooltip_o **ppWVar1;
  World_UI_GenericTooltip_o *x;
  World_UI_GenericTooltip_c *pWVar2;
  System_Collections_Generic_Queue_T__o *__this_00;
  code *pcVar3;
  bool bVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  if ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar5 + 0xb8) !=
      (World_UI_TooltipManager_o *)0x0) {
    World_UI_TooltipManager__ReturnTooltip<object>
              ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar5 + 0xb8),
               (Il2CppObject **)&this->_tooltip,
               _Method_World_UI_TooltipManager_ReturnTooltip<GenericTooltip>__);
    lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    lVar5 = **(longlong **)(lVar5 + 0xb8);
    if (lVar5 != 0) {
      ppWVar1 = &this->_gatingAchievementTooltip;
      x = *ppWVar1;
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
      if (!bVar4) {
        return;
      }
      if (*ppWVar1 != (World_UI_GenericTooltip_o *)0x0) {
        pWVar2 = (*ppWVar1)->klass;
        (*(pWVar2->vtable)._12_Hide.methodPtr)(*ppWVar1,(pWVar2->vtable)._12_Hide.method);
        __this_00 = *(System_Collections_Generic_Queue_T__o **)(lVar5 + 0x30);
        if (__this_00 != (System_Collections_Generic_Queue_T__o *)0x0) {
          System_Collections_Generic_Queue<object>__Enqueue
                    (__this_00,(Il2CppObject *)*ppWVar1,
                     _Method_System_Collections_Generic_Queue<ATooltip>_Enqueue__);
          *ppWVar1 = (World_UI_GenericTooltip_o *)0x0;
          return;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x85f900


void World_UI_DifficultySelectorScreen_CosmeticsPanelUI__OpenStore
               (World_UI_DifficultySelectorScreen_CosmeticsPanelUI_o *__this,MethodInfo *method)

{
  int32_t cosmetic;
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  int32_t aiStackX_8 [2];
  
  if (cRam0000000184bdf667 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<CosmeticsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<PurchasablesSyncerRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<ECosmetic__EEvolutionAbilityId>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<ECosmetic__EEvolutionAbilityId>_get_Value__
                 );
    cRam0000000184bdf667 = '\x01';
  }
  cosmetic = this->_currentClickedCosmetic.fields.key;
  aiStackX_8[0] = 0;
  if (cosmetic != 0) {
    lVar3 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<CosmeticsRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    if ((Cosmetics_CosmeticsRuntimeManager_o *)**(undefined8 **)(lVar3 + 0xb8) ==
        (Cosmetics_CosmeticsRuntimeManager_o *)0x0) {
code_r0x00018085fa22:
      /*NullRef*/ THROW();
      return;
    }
    bVar2 = Cosmetics_CosmeticsRuntimeManager__TryGetLinkedPurchaseableItem
                      ((Cosmetics_CosmeticsRuntimeManager_o *)**(undefined8 **)(lVar3 + 0xb8),
                       cosmetic,this->_currentClickedCosmetic.fields.value,aiStackX_8);
    if (bVar2) {
      lVar3 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<PurchasablesSyncerRuntimeManager>_get_Instance__ +
               0x20);
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_18044d630(lVar3);
      }
      lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_18044d630(lVar3);
      }
      if ((Purchasables_PurchasablesSyncerRuntimeManager_o *)**(undefined8 **)(lVar3 + 0xb8) ==
          (Purchasables_PurchasablesSyncerRuntimeManager_o *)0x0) goto code_r0x00018085fa22;
      Purchasables_PurchasablesSyncerRuntimeManager__TryOpenForPurchase
                ((Purchasables_PurchasablesSyncerRuntimeManager_o *)**(undefined8 **)(lVar3 + 0xb8),
                 aiStackX_8[0]);
    }
  }
  return;
}


// RVA 0x860220


void World_UI_DifficultySelectorScreen_CosmeticsPanelUI___ctor
               (World_UI_DifficultySelectorScreen_CosmeticsPanelUI_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_CosmeticsRowUI__o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (System_Collections_Generic_List_CosmeticsRowUI__o *)
              func_0x00018044fd60(System_Collections_Generic_List<CosmeticsRowUI>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<CosmeticsRowUI>__ctor__);
  this->_availableCosmeticsRows = __this_00;
  func_0x00018044ee10(&this->_availableCosmeticsRows);
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_01);
  this->_eventBinder = __this_01;
  func_0x00018044ee10(&this->_eventBinder,__this_01);
  return;
}


