// RVA 0x5e21d0


World_Characters_Enemies_EEnemyArchetype_array *
World_UI_Codex_Bestiary_BestiarySectionUI__get_AllEnemies
          (World_UI_Codex_Bestiary_BestiarySectionUI_o *__this,MethodInfo *method)

{
  if (*(int *)&(World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo);
  }
  return World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo->static_fields->AllEnemyArchetypes;
}


// RVA 0x5e15b0


void World_UI_Codex_Bestiary_BestiarySectionUI__Init
               (World_UI_Codex_Bestiary_BestiarySectionUI_o *__this,MethodInfo *method)

{
  int iVar1;
  int32_t archetype;
  World_Characters_Enemies_EEnemyArchetype_array *pWVar2;
  UnityEngine_GameObject_o *original;
  Helpers_Events_EventBinder_o *pHVar3;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar4;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  int32_t iVar8;
  System_Collections_Generic_List_EnemyEntryUI__o *pSVar9;
  World_MapGeneration_EnemyLoadouts_EnemyMappings_o *__this_00;
  UnityEngine_Transform_o *pUVar10;
  World_UI_Codex_Bestiary_EnemyEntryUI_o *pWVar11;
  System_Action_T0__T1__T2__T3__o *pSVar12;
  uint uVar13;
  ulonglong uVar14;
  MethodInfo *in_R8;
  int index;
  World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *pWStackX_20;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  pUVar10 = this->_enemyHolderParent;
  pWStackX_20 = (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0;
  if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
    iVar8 = UnityEngine_Transform__get_childCount(pUVar10);
    pSVar9 = (System_Collections_Generic_List_EnemyEntryUI__o *)
             func_0x00018044fd60(System_Collections_Generic_List<EnemyEntryUI>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_LowLevelList_T__o *)pSVar9,
               _Method_System_Collections_Generic_List<EnemyEntryUI>__ctor__);
    this->_allEnemiesEntries = pSVar9;
    func_0x00018044ee10(&this->_allEnemiesEntries);
    pWVar2 = World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo->static_fields->AllEnemyArchetypes
    ;
    if (pWVar2 != (World_Characters_Enemies_EEnemyArchetype_array *)0x0) {
      iVar1 = (int)pWVar2->max_length;
      if (0 < iVar1) {
        uVar14 = 0;
        bVar6 = true;
        index = -1;
        do {
          pWVar2 = World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo->static_fields->
                   AllEnemyArchetypes;
          if (pWVar2 == (World_Characters_Enemies_EEnemyArchetype_array *)0x0)
          goto code_r0x0001805e1f5a;
          if ((uint)pWVar2->max_length <= (uint)uVar14) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          archetype = pWVar2->m_Items[uVar14];
          if (archetype != 0) {
            __this_00 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance
                                  ();
            if (__this_00 == (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0)
            goto code_r0x0001805e1f5a;
            bVar7 = World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
                              (__this_00,archetype,&pWStackX_20);
            if (bVar7) {
              if (pWStackX_20 == (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0)
              goto code_r0x0001805e1f5a;
              if ((pWStackX_20->fields)._isHiddenInCodex == false) {
                if (bVar6) {
                  if (*(int *)&(World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo->_2).field_0x1c
                      == 0) {
                    func_0x00018044fe60();
                  }
                  bVar7 = World_Characters_Enemies_EEnemyArchetypeExt__IsBoss
                                    (archetype);
                  if (bVar7) {
                    original = this->_bossDividerPrefab;
                    pUVar10 = this->_enemyHolderParent;
                    UnityEngine_Object__Instantiate<object>
                              ((Il2CppObject *)original,pUVar10,
                               _Method_UnityEngine_Object_Instantiate<GameObject>__);
                    bVar6 = false;
                  }
                }
                index = index + 1;
                if (index < iVar8) {
                  pUVar10 = this->_enemyHolderParent;
                  if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805e1f5a;
                  pUVar10 = UnityEngine_Transform__GetChild(pUVar10,index);
                  if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805e1f5a;
                  pWVar11 = (World_UI_Codex_Bestiary_EnemyEntryUI_o *)
                            UnityEngine_Component__GetComponent<object>
                                      ((UnityEngine_Component_o *)pUVar10,
                                       _Method_UnityEngine_Component_GetComponent<EnemyEntryUI>__);
                }
                else {
                  pWVar11 = this->_enemyEntryUIPrefab;
                  pUVar10 = this->_enemyHolderParent;
                  pWVar11 = (World_UI_Codex_Bestiary_EnemyEntryUI_o *)
                            UnityEngine_Object__Instantiate<object>
                                      ((Il2CppObject *)pWVar11,pUVar10,
                                       _Method_UnityEngine_Object_Instantiate<EnemyEntryUI>__);
                }
                if (pWVar11 == (World_UI_Codex_Bestiary_EnemyEntryUI_o *)0x0)
                goto code_r0x0001805e1f5a;
                World_UI_Codex_Bestiary_EnemyEntryUI__SetupEnemyEntry
                          (pWVar11,index,archetype);
                pSVar9 = this->_allEnemiesEntries;
                if (pSVar9 == (System_Collections_Generic_List_EnemyEntryUI__o *)0x0)
                goto code_r0x0001805e1f5a;
                FUN_1800036f0(pSVar9,pWVar11,
                              _Method_System_Collections_Generic_List<EnemyEntryUI>_Add__);
                pHVar3 = this->_eventBinder;
                pHVar4 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar11->fields).OnHoverStarted;
                pSVar12 = (System_Action_T0__T1__T2__T3__o *)
                          func_0x00018044fd60(System_Action<EnemyEntryUI>_TypeInfo);
                System_Action<object>___ctor();
                if (pHVar3 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001805e1f5a;
                Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                          (pHVar3,pHVar4,pSVar12,false,1000,
                           _Method_Helpers_Events_EventBinder_Bind<EnemyEntryUI>__);
                pHVar3 = this->_eventBinder;
                pHVar4 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar11->fields).OnClicked;
                pSVar12 = (System_Action_T0__T1__T2__T3__o *)
                          func_0x00018044fd60(System_Action<EnemyEntryUI>_TypeInfo);
                System_Action<object>___ctor();
                if (pHVar3 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001805e1f5a;
                Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                          (pHVar3,pHVar4,pSVar12,false,1000,
                           _Method_Helpers_Events_EventBinder_Bind<EnemyEntryUI>__);
              }
            }
          }
          uVar13 = (uint)uVar14 + 1;
          uVar14 = (ulonglong)uVar13;
        } while ((int)uVar13 < iVar1);
      }
      World_UI_Codex_Bestiary_BestiarySectionUI__RefreshStartingState(__this);
      return;
    }
  }
code_r0x0001805e1f5a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e16f0


void World_UI_Codex_Bestiary_BestiarySectionUI__OnEnable
               (World_UI_Codex_Bestiary_BestiarySectionUI_o *__this,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  System_Collections_Generic_List_EnemyEntryUI__o *pSVar3;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar4;
  World_UI_Codex_Bestiary_EnemyEntryUI_o *x;
  World_UI_Codex_Bestiary_BestiaryPageUI_o *__this_00;
  code *pcVar5;
  bool bVar6;
  World_UI_Codex_Bestiary_EnemyEntryUI_o *pWVar7;
  int index;
  int32_t value;
  
  if (this->_allEnemiesEntries == (System_Collections_Generic_List_EnemyEntryUI__o *)0x0)
  {
    return;
  }
  pSVar3 = this->_allEnemiesEntries;
  if (pSVar3 != (System_Collections_Generic_List_EnemyEntryUI__o *)0x0) {
    iVar2 = (pSVar3->fields)._size;
    value = 0;
    index = 0;
    if (0 < iVar2) {
      do {
        pSVar3 = this->_allEnemiesEntries;
        if ((pSVar3 == (System_Collections_Generic_List_EnemyEntryUI__o *)0x0) ||
           (pWVar7 = (World_UI_Codex_Bestiary_EnemyEntryUI_o *)
                     System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar3,index,
                                _Method_System_Collections_Generic_List<EnemyEntryUI>_get_Item__),
           pWVar7 == (World_UI_Codex_Bestiary_EnemyEntryUI_o *)0x0)) goto LAB_1805e1b24;
        World_UI_Codex_Bestiary_EnemyEntryUI__SetupEnemyEntry
                  (pWVar7,index,(pWVar7->fields)._EnemyArchetype_k__BackingField);
        if (((pWVar7->fields)._HasSeenRegular_k__BackingField != false) ||
           ((pWVar7->fields)._HasSeenShiny_k__BackingField != false)) {
          value = value + 1;
        }
        index = index + 1;
      } while (index < iVar2);
    }
    pUVar4 = this->super._titleLocHandler;
    if (pUVar4 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
      LocalizedStringExt__SetVariable
                ((pUVar4->fields).m_StringReference,_Str_NumUnlocked,value);
      pUVar4 = this->super._titleLocHandler;
      if ((pUVar4 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) &&
         (pSVar3 = this->_allEnemiesEntries,
         pSVar3 != (System_Collections_Generic_List_EnemyEntryUI__o *)0x0)) {
        LocalizedStringExt__SetVariable
                  ((pUVar4->fields).m_StringReference,_Str_NumAvailable,(pSVar3->fields)._size);
        pSVar3 = this->_allEnemiesEntries;
        if (pSVar3 != (System_Collections_Generic_List_EnemyEntryUI__o *)0x0) {
          pWVar7 = (World_UI_Codex_Bestiary_EnemyEntryUI_o *)
                   System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar3,0,
                              _Method_System_Collections_Generic_List<EnemyEntryUI>_get_Item__);
          this->_hoveredEnemyEntryUI = pWVar7;
          func_0x00018044ee10(&this->_hoveredEnemyEntryUI);
          pWVar7 = this->_hoveredEnemyEntryUI;
          x = this->_selectedEnemyEntryUI;
          bVar6 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                            );
          if (!bVar6) {
            this->_hoveredEnemyEntryUI = pWVar7;
            func_0x00018044ee10(&this->_hoveredEnemyEntryUI,pWVar7);
            World_UI_Codex_Bestiary_BestiarySectionUI__RefreshSelectedVisuals
                      (__this,this->_hoveredEnemyEntryUI);
            if ((pWVar7 == (World_UI_Codex_Bestiary_EnemyEntryUI_o *)0x0) ||
               (__this_00 = (World_UI_Codex_Bestiary_BestiaryPageUI_o *)
                            this->super.linkedPageUI,
               __this_00 == (World_UI_Codex_Bestiary_BestiaryPageUI_o *)0x0)) goto LAB_1805e1b24;
            bVar1 = (World_UI_Codex_Bestiary_BestiaryPageUI_TypeInfo->_2).naturalAligment;
            if (((__this_00->klass->_2).naturalAligment < bVar1) ||
               ((__this_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                (Il2CppClass *)World_UI_Codex_Bestiary_BestiaryPageUI_TypeInfo)) {
              FUN_18044ee50();
              pcVar5 = (code *)swi(3);
              (*pcVar5)();
              return;
            }
            World_UI_Codex_Bestiary_BestiaryPageUI__ShowEnemyPage
                      (__this_00,pWVar7,(pWVar7->fields)._HasSeenRegular_k__BackingField,
                       (pWVar7->fields)._HasSeenShiny_k__BackingField);
          }
          return;
        }
      }
    }
  }
LAB_1805e1b24:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e18c0


void World_UI_Codex_Bestiary_BestiarySectionUI__RefreshStartingState
               (World_UI_Codex_Bestiary_BestiarySectionUI_o *__this,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  System_Collections_Generic_List_EnemyEntryUI__o *pSVar3;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar4;
  World_UI_Codex_Bestiary_EnemyEntryUI_o *x;
  World_UI_Codex_Bestiary_BestiaryPageUI_o *__this_00;
  code *pcVar5;
  bool bVar6;
  World_UI_Codex_Bestiary_EnemyEntryUI_o *pWVar7;
  int index;
  int32_t value;
  
  pSVar3 = this->_allEnemiesEntries;
  if (pSVar3 != (System_Collections_Generic_List_EnemyEntryUI__o *)0x0) {
    iVar2 = (pSVar3->fields)._size;
    value = 0;
    index = 0;
    if (0 < iVar2) {
      do {
        pSVar3 = this->_allEnemiesEntries;
        if ((pSVar3 == (System_Collections_Generic_List_EnemyEntryUI__o *)0x0) ||
           (pWVar7 = (World_UI_Codex_Bestiary_EnemyEntryUI_o *)
                     System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar3,index,
                                _Method_System_Collections_Generic_List<EnemyEntryUI>_get_Item__),
           pWVar7 == (World_UI_Codex_Bestiary_EnemyEntryUI_o *)0x0)) goto LAB_1805e1b24;
        World_UI_Codex_Bestiary_EnemyEntryUI__SetupEnemyEntry
                  (pWVar7,index,(pWVar7->fields)._EnemyArchetype_k__BackingField);
        if (((pWVar7->fields)._HasSeenRegular_k__BackingField != false) ||
           ((pWVar7->fields)._HasSeenShiny_k__BackingField != false)) {
          value = value + 1;
        }
        index = index + 1;
      } while (index < iVar2);
    }
    pUVar4 = this->super._titleLocHandler;
    if (pUVar4 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
      LocalizedStringExt__SetVariable
                ((pUVar4->fields).m_StringReference,_Str_NumUnlocked,value);
      pUVar4 = this->super._titleLocHandler;
      if ((pUVar4 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) &&
         (pSVar3 = this->_allEnemiesEntries,
         pSVar3 != (System_Collections_Generic_List_EnemyEntryUI__o *)0x0)) {
        LocalizedStringExt__SetVariable
                  ((pUVar4->fields).m_StringReference,_Str_NumAvailable,(pSVar3->fields)._size);
        pSVar3 = this->_allEnemiesEntries;
        if (pSVar3 != (System_Collections_Generic_List_EnemyEntryUI__o *)0x0) {
          pWVar7 = (World_UI_Codex_Bestiary_EnemyEntryUI_o *)
                   System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar3,0,
                              _Method_System_Collections_Generic_List<EnemyEntryUI>_get_Item__);
          this->_hoveredEnemyEntryUI = pWVar7;
          func_0x00018044ee10(&this->_hoveredEnemyEntryUI);
          pWVar7 = this->_hoveredEnemyEntryUI;
          x = this->_selectedEnemyEntryUI;
          bVar6 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                            );
          if (!bVar6) {
            this->_hoveredEnemyEntryUI = pWVar7;
            func_0x00018044ee10(&this->_hoveredEnemyEntryUI,pWVar7);
            World_UI_Codex_Bestiary_BestiarySectionUI__RefreshSelectedVisuals
                      (__this,this->_hoveredEnemyEntryUI);
            if ((pWVar7 == (World_UI_Codex_Bestiary_EnemyEntryUI_o *)0x0) ||
               (__this_00 = (World_UI_Codex_Bestiary_BestiaryPageUI_o *)
                            this->super.linkedPageUI,
               __this_00 == (World_UI_Codex_Bestiary_BestiaryPageUI_o *)0x0)) goto LAB_1805e1b24;
            bVar1 = (World_UI_Codex_Bestiary_BestiaryPageUI_TypeInfo->_2).naturalAligment;
            if (((__this_00->klass->_2).naturalAligment < bVar1) ||
               ((__this_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                (Il2CppClass *)World_UI_Codex_Bestiary_BestiaryPageUI_TypeInfo)) {
              FUN_18044ee50();
              pcVar5 = (code *)swi(3);
              (*pcVar5)();
              return;
            }
            World_UI_Codex_Bestiary_BestiaryPageUI__ShowEnemyPage
                      (__this_00,pWVar7,(pWVar7->fields)._HasSeenRegular_k__BackingField,
                       (pWVar7->fields)._HasSeenShiny_k__BackingField);
          }
          return;
        }
      }
    }
  }
LAB_1805e1b24:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e1b30


void World_UI_Codex_Bestiary_BestiarySectionUI__SetEntries
               (World_UI_Codex_Bestiary_BestiarySectionUI_o *__this,MethodInfo *method)

{
  int iVar1;
  int32_t archetype;
  World_Characters_Enemies_EEnemyArchetype_array *pWVar2;
  UnityEngine_GameObject_o *original;
  Helpers_Events_EventBinder_o *pHVar3;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar4;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  int32_t iVar8;
  System_Collections_Generic_List_EnemyEntryUI__o *pSVar9;
  World_MapGeneration_EnemyLoadouts_EnemyMappings_o *__this_00;
  UnityEngine_Transform_o *pUVar10;
  World_UI_Codex_Bestiary_EnemyEntryUI_o *pWVar11;
  System_Action_T0__T1__T2__T3__o *pSVar12;
  uint uVar13;
  ulonglong uVar14;
  int index;
  World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *pWStackX_20;
  
  pUVar10 = this->_enemyHolderParent;
  pWStackX_20 = (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0;
  if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
    iVar8 = UnityEngine_Transform__get_childCount(pUVar10);
    pSVar9 = (System_Collections_Generic_List_EnemyEntryUI__o *)
             func_0x00018044fd60(System_Collections_Generic_List<EnemyEntryUI>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_LowLevelList_T__o *)pSVar9,
               _Method_System_Collections_Generic_List<EnemyEntryUI>__ctor__);
    this->_allEnemiesEntries = pSVar9;
    func_0x00018044ee10(&this->_allEnemiesEntries);
    pWVar2 = World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo->static_fields->AllEnemyArchetypes
    ;
    if (pWVar2 != (World_Characters_Enemies_EEnemyArchetype_array *)0x0) {
      iVar1 = (int)pWVar2->max_length;
      if (0 < iVar1) {
        uVar14 = 0;
        bVar6 = true;
        index = -1;
        do {
          pWVar2 = World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo->static_fields->
                   AllEnemyArchetypes;
          if (pWVar2 == (World_Characters_Enemies_EEnemyArchetype_array *)0x0)
          goto code_r0x0001805e1f5a;
          if ((uint)pWVar2->max_length <= (uint)uVar14) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          archetype = pWVar2->m_Items[uVar14];
          if (archetype != 0) {
            __this_00 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance
                                  ();
            if (__this_00 == (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0)
            goto code_r0x0001805e1f5a;
            bVar7 = World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
                              (__this_00,archetype,&pWStackX_20);
            if (bVar7) {
              if (pWStackX_20 == (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0)
              goto code_r0x0001805e1f5a;
              if ((pWStackX_20->fields)._isHiddenInCodex == false) {
                if (bVar6) {
                  if (*(int *)&(World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo->_2).field_0x1c
                      == 0) {
                    func_0x00018044fe60();
                  }
                  bVar7 = World_Characters_Enemies_EEnemyArchetypeExt__IsBoss
                                    (archetype);
                  if (bVar7) {
                    original = this->_bossDividerPrefab;
                    pUVar10 = this->_enemyHolderParent;
                    UnityEngine_Object__Instantiate<object>
                              ((Il2CppObject *)original,pUVar10,
                               _Method_UnityEngine_Object_Instantiate<GameObject>__);
                    bVar6 = false;
                  }
                }
                index = index + 1;
                if (index < iVar8) {
                  pUVar10 = this->_enemyHolderParent;
                  if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805e1f5a;
                  pUVar10 = UnityEngine_Transform__GetChild(pUVar10,index);
                  if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805e1f5a;
                  pWVar11 = (World_UI_Codex_Bestiary_EnemyEntryUI_o *)
                            UnityEngine_Component__GetComponent<object>
                                      ((UnityEngine_Component_o *)pUVar10,
                                       _Method_UnityEngine_Component_GetComponent<EnemyEntryUI>__);
                }
                else {
                  pWVar11 = this->_enemyEntryUIPrefab;
                  pUVar10 = this->_enemyHolderParent;
                  pWVar11 = (World_UI_Codex_Bestiary_EnemyEntryUI_o *)
                            UnityEngine_Object__Instantiate<object>
                                      ((Il2CppObject *)pWVar11,pUVar10,
                                       _Method_UnityEngine_Object_Instantiate<EnemyEntryUI>__);
                }
                if (pWVar11 == (World_UI_Codex_Bestiary_EnemyEntryUI_o *)0x0)
                goto code_r0x0001805e1f5a;
                World_UI_Codex_Bestiary_EnemyEntryUI__SetupEnemyEntry
                          (pWVar11,index,archetype);
                pSVar9 = this->_allEnemiesEntries;
                if (pSVar9 == (System_Collections_Generic_List_EnemyEntryUI__o *)0x0)
                goto code_r0x0001805e1f5a;
                FUN_1800036f0(pSVar9,pWVar11,
                              _Method_System_Collections_Generic_List<EnemyEntryUI>_Add__);
                pHVar3 = this->_eventBinder;
                pHVar4 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar11->fields).OnHoverStarted;
                pSVar12 = (System_Action_T0__T1__T2__T3__o *)
                          func_0x00018044fd60(System_Action<EnemyEntryUI>_TypeInfo);
                System_Action<object>___ctor();
                if (pHVar3 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001805e1f5a;
                Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                          (pHVar3,pHVar4,pSVar12,false,1000,
                           _Method_Helpers_Events_EventBinder_Bind<EnemyEntryUI>__);
                pHVar3 = this->_eventBinder;
                pHVar4 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar11->fields).OnClicked;
                pSVar12 = (System_Action_T0__T1__T2__T3__o *)
                          func_0x00018044fd60(System_Action<EnemyEntryUI>_TypeInfo);
                System_Action<object>___ctor();
                if (pHVar3 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001805e1f5a;
                Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                          (pHVar3,pHVar4,pSVar12,false,1000,
                           _Method_Helpers_Events_EventBinder_Bind<EnemyEntryUI>__);
              }
            }
          }
          uVar13 = (uint)uVar14 + 1;
          uVar14 = (ulonglong)uVar13;
        } while ((int)uVar13 < iVar1);
      }
      World_UI_Codex_Bestiary_BestiarySectionUI__RefreshStartingState(__this);
      return;
    }
  }
code_r0x0001805e1f5a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e2010


void World_UI_Codex_Bestiary_BestiarySectionUI__UpdateEntries
               (World_UI_Codex_Bestiary_BestiarySectionUI_o *__this,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *pUVar3;
  System_Collections_Generic_List_EnemyEntryUI__o *pSVar4;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar5;
  UnityEngine_Localization_LocalizedString_o *__this_00;
  void *pvVar6;
  code *pcVar7;
  System_String_o *name;
  longlong lVar8;
  longlong lVar9;
  bool bVar10;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *pUVar11;
  System_Type_o *variableType;
  World_UI_Codex_Bestiary_EnemyEntryUI_o *__this_01;
  Il2CppObject *obj;
  int index;
  int32_t iVar12;
  undefined8 unaff_RDI;
  
  pSVar4 = this->_allEnemiesEntries;
  if (pSVar4 != (System_Collections_Generic_List_EnemyEntryUI__o *)0x0) {
    iVar2 = (pSVar4->fields)._size;
    iVar12 = 0;
    index = 0;
    if (0 < iVar2) {
      do {
        pSVar4 = this->_allEnemiesEntries;
        if (pSVar4 == (System_Collections_Generic_List_EnemyEntryUI__o *)0x0)
        goto code_r0x0001805e2153;
        __this_01 = (World_UI_Codex_Bestiary_EnemyEntryUI_o *)
                    System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar4,index,
                               _Method_System_Collections_Generic_List<EnemyEntryUI>_get_Item__);
        if (__this_01 == (World_UI_Codex_Bestiary_EnemyEntryUI_o *)0x0) goto code_r0x0001805e2153;
        World_UI_Codex_Bestiary_EnemyEntryUI__SetupEnemyEntry
                  (__this_01,index,(__this_01->fields)._EnemyArchetype_k__BackingField);
        if (((__this_01->fields)._HasSeenRegular_k__BackingField != false) ||
           ((__this_01->fields)._HasSeenShiny_k__BackingField != false)) {
          iVar12 = iVar12 + 1;
        }
        index = index + 1;
      } while (index < iVar2);
    }
    pUVar5 = this->super._titleLocHandler;
    if (pUVar5 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
      LocalizedStringExt__SetVariable
                ((pUVar5->fields).m_StringReference,_Str_NumUnlocked,iVar12);
      name = _Str_NumAvailable;
      pUVar5 = this->super._titleLocHandler;
      if ((pUVar5 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) &&
         (pSVar4 = this->_allEnemiesEntries,
         pSVar4 != (System_Collections_Generic_List_EnemyEntryUI__o *)0x0)) {
        iVar12 = (pSVar4->fields)._size;
        __this_00 = (pUVar5->fields).m_StringReference;
        if (DAT_184bddb5d == '\0') {
          il2cpp_init_metadata(&
                        UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo
                       );
          il2cpp_init_metadata(&
                        Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
                       );
          DAT_184bddb5d = '\x01';
        }
        if (__this_00 != (UnityEngine_Localization_LocalizedString_o *)0x0) {
          pUVar11 = UnityEngine_Localization_LocalizedString__get_Item
                              (__this_00,name);
          lVar9 = _DAT_184bf8b38;
          lVar8 = 
          _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
          ;
          if (pUVar11 != (UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *)0x0
             ) {
            pUVar3 = pUVar11->klass;
            bVar1 = (UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo->
                    _2).naturalAligment;
            if ((bVar1 <= (pUVar3->_2).naturalAligment) &&
               ((pUVar3->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
                (Il2CppClass *)
                UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo)) {
              obj = (Il2CppObject *)
                    func_0x00018044ede0(*(undefined8 *)
                                         (*(longlong *)
                                           (*(longlong *)
                                             (
                                             _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
                                             + 0x20) + 0xc0) + 8),&stack0x00000010,
                                        _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
                                        ,pUVar3,unaff_RDI);
              bVar10 = System_Int32__Equals
                                 ((int)pUVar11 + 0x10,obj,
                                  *(MethodInfo **)
                                   (*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x20));
              if (!bVar10) {
                pvVar6 = pUVar11[1].monitor;
                *(int32_t *)&pUVar11[1].klass = iVar12;
                if (pvVar6 != (void *)0x0) {
                  (**(code **)((longlong)pvVar6 + 0x18))
                            (*(undefined8 *)((longlong)pvVar6 + 0x40),pUVar11,
                             *(undefined8 *)((longlong)pvVar6 + 0x28));
                }
              }
              return;
            }
          }
          func_0x0001800021b0(_DAT_184bf8bd0);
          variableType = System_Type__GetTypeFromHandle
                                   ((System_RuntimeTypeHandle_o)(lVar9 + 0x20));
          LocalizedStringExt__ThrowInvalidVariableError
                    (__this_00,name,variableType);
          pcVar7 = (code *)swi(3);
          (*pcVar7)();
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
code_r0x0001805e2153:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e1f70


void World_UI_Codex_Bestiary_BestiarySectionUI__SetSectionTitle
               (World_UI_Codex_Bestiary_BestiarySectionUI_o *__this,int32_t numUnlocked,
               MethodInfo *method)

{
  byte bVar1;
  int32_t iVar2;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *pUVar3;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar4;
  System_Collections_Generic_List_EnemyEntryUI__o *pSVar5;
  UnityEngine_Localization_LocalizedString_o *__this_00;
  void *pvVar6;
  code *pcVar7;
  System_String_o *name;
  longlong lVar8;
  longlong lVar9;
  bool bVar10;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *pUVar11;
  System_Type_o *variableType;
  Il2CppObject *obj;
  undefined8 unaff_RDI;
  
  pUVar4 = this->super._titleLocHandler;
  if (pUVar4 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
    LocalizedStringExt__SetVariable
              ((pUVar4->fields).m_StringReference,_Str_NumUnlocked,numUnlocked);
    name = _Str_NumAvailable;
    pUVar4 = this->super._titleLocHandler;
    if ((pUVar4 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) &&
       (pSVar5 = this->_allEnemiesEntries,
       pSVar5 != (System_Collections_Generic_List_EnemyEntryUI__o *)0x0)) {
      iVar2 = (pSVar5->fields)._size;
      __this_00 = (pUVar4->fields).m_StringReference;
      if (DAT_184bddb5d == '\0') {
        il2cpp_init_metadata(&UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo
                     );
        il2cpp_init_metadata(&
                      Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
                     );
        DAT_184bddb5d = '\x01';
      }
      if (__this_00 != (UnityEngine_Localization_LocalizedString_o *)0x0) {
        pUVar11 = UnityEngine_Localization_LocalizedString__get_Item
                            (__this_00,name);
        lVar9 = _DAT_184bf8b38;
        lVar8 = 
        _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__;
        if (pUVar11 != (UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *)0x0)
        {
          pUVar3 = pUVar11->klass;
          bVar1 = (UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo->_2
                  ).naturalAligment;
          if ((bVar1 <= (pUVar3->_2).naturalAligment) &&
             ((pUVar3->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
              (Il2CppClass *)
              UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo)) {
            obj = (Il2CppObject *)
                  func_0x00018044ede0(*(undefined8 *)
                                       (*(longlong *)
                                         (*(longlong *)
                                           (
                                           _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
                                           + 0x20) + 0xc0) + 8),&stack0x00000010,
                                      _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
                                      ,pUVar3,unaff_RDI);
            bVar10 = System_Int32__Equals
                               ((int)pUVar11 + 0x10,obj,
                                *(MethodInfo **)
                                 (*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x20));
            if (!bVar10) {
              pvVar6 = pUVar11[1].monitor;
              *(int32_t *)&pUVar11[1].klass = iVar2;
              if (pvVar6 != (void *)0x0) {
                (**(code **)((longlong)pvVar6 + 0x18))
                          (*(undefined8 *)((longlong)pvVar6 + 0x40),pUVar11,
                           *(undefined8 *)((longlong)pvVar6 + 0x28));
              }
            }
            return;
          }
        }
        func_0x0001800021b0(_DAT_184bf8bd0);
        variableType = System_Type__GetTypeFromHandle
                                 ((System_RuntimeTypeHandle_o)(lVar9 + 0x20));
        LocalizedStringExt__ThrowInvalidVariableError(__this_00,name,variableType)
        ;
        pcVar7 = (code *)swi(3);
        (*pcVar7)();
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e16b0


void World_UI_Codex_Bestiary_BestiarySectionUI__OnDisable
               (World_UI_Codex_Bestiary_BestiarySectionUI_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_UI_Codex_Bestiary_EnemyEntryUI_o **ppWVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_hoveredEnemyEntryUI = (World_UI_Codex_Bestiary_EnemyEntryUI_o *)0x0;
  ppWVar3 = &this->_hoveredEnemyEntryUI;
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


// RVA 0x5e15d0


void World_UI_Codex_Bestiary_BestiarySectionUI__OnClicked
               (World_UI_Codex_Bestiary_BestiarySectionUI_o *__this,
               World_UI_Codex_Bestiary_EnemyEntryUI_o *enemyEntryUI,MethodInfo *method)

{
  byte bVar1;
  World_UI_Codex_Bestiary_BestiaryPageUI_o *__this_00;
  code *pcVar2;
  
  this->_selectedEnemyEntryUI = enemyEntryUI;
  func_0x00018044ee10(&this->_selectedEnemyEntryUI,enemyEntryUI);
  World_UI_Codex_Bestiary_BestiarySectionUI__RefreshSelectedVisuals
            (__this,this->_selectedEnemyEntryUI);
  if ((enemyEntryUI != (World_UI_Codex_Bestiary_EnemyEntryUI_o *)0x0) &&
     (__this_00 = (World_UI_Codex_Bestiary_BestiaryPageUI_o *)this->super.linkedPageUI,
     __this_00 != (World_UI_Codex_Bestiary_BestiaryPageUI_o *)0x0)) {
    bVar1 = (World_UI_Codex_Bestiary_BestiaryPageUI_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= (__this_00->klass->_2).naturalAligment) &&
       ((__this_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)World_UI_Codex_Bestiary_BestiaryPageUI_TypeInfo)) {
      World_UI_Codex_Bestiary_BestiaryPageUI__ShowEnemyPage
                (__this_00,enemyEntryUI,(enemyEntryUI->fields)._HasSeenRegular_k__BackingField,
                 (enemyEntryUI->fields)._HasSeenShiny_k__BackingField);
      return;
    }
    FUN_18044ee50(__this_00,World_UI_Codex_Bestiary_BestiaryPageUI_TypeInfo);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e1700


void World_UI_Codex_Bestiary_BestiarySectionUI__OnStatHoverStarted
               (World_UI_Codex_Bestiary_BestiarySectionUI_o *__this,
               World_UI_Codex_Bestiary_EnemyEntryUI_o *enemyEntryUI,MethodInfo *method)

{
  byte bVar1;
  World_UI_Codex_Bestiary_EnemyEntryUI_o *x;
  World_UI_Codex_Bestiary_BestiaryPageUI_o *__this_00;
  code *pcVar2;
  bool bVar3;
  
  x = this->_selectedEnemyEntryUI;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    this->_hoveredEnemyEntryUI = enemyEntryUI;
    func_0x00018044ee10(&this->_hoveredEnemyEntryUI,enemyEntryUI);
    World_UI_Codex_Bestiary_BestiarySectionUI__RefreshSelectedVisuals
              (__this,this->_hoveredEnemyEntryUI);
    if ((enemyEntryUI == (World_UI_Codex_Bestiary_EnemyEntryUI_o *)0x0) ||
       (__this_00 = (World_UI_Codex_Bestiary_BestiaryPageUI_o *)this->super.linkedPageUI,
       __this_00 == (World_UI_Codex_Bestiary_BestiaryPageUI_o *)0x0)) {
      /*NullRef*/ THROW();
      return;
    }
    bVar1 = (World_UI_Codex_Bestiary_BestiaryPageUI_TypeInfo->_2).naturalAligment;
    if (((__this_00->klass->_2).naturalAligment < bVar1) ||
       ((__this_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)World_UI_Codex_Bestiary_BestiaryPageUI_TypeInfo)) {
      FUN_18044ee50(__this_00,World_UI_Codex_Bestiary_BestiaryPageUI_TypeInfo);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    World_UI_Codex_Bestiary_BestiaryPageUI__ShowEnemyPage
              (__this_00,enemyEntryUI,(enemyEntryUI->fields)._HasSeenRegular_k__BackingField,
               (enemyEntryUI->fields)._HasSeenShiny_k__BackingField);
  }
  return;
}


// RVA 0x5e1800


void World_UI_Codex_Bestiary_BestiarySectionUI__RefreshSelectedVisuals
               (World_UI_Codex_Bestiary_BestiarySectionUI_o *__this,
               World_UI_Codex_Bestiary_EnemyEntryUI_o *enemyEntryUI,MethodInfo *method)

{
  UnityEngine_UI_Button_o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_EventSystems_EventSystem_o *__this_01;
  UnityEngine_GameObject_o *selected;
  
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)enemyEntryUI,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    return;
  }
  __this_01 = UnityEngine_EventSystems_EventSystem__get_current();
  if (((enemyEntryUI != (World_UI_Codex_Bestiary_EnemyEntryUI_o *)0x0) &&
      (__this_00 = (enemyEntryUI->fields)._enemyButton, __this_00 != (UnityEngine_UI_Button_o *)0x0)
      ) && (selected = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this_00),
           __this_01 != (UnityEngine_EventSystems_EventSystem_o *)0x0)) {
    UnityEngine_EventSystems_EventSystem__SetSelectedGameObject
              (__this_01,selected);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e2160


void World_UI_Codex_Bestiary_BestiarySectionUI___ctor
               (World_UI_Codex_Bestiary_BestiarySectionUI_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


