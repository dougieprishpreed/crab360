// RVA 0x86f070


void World_UI_Codex_MyStats_MyStatsSubsectionUI_Creations__OnEnable
               (World_UI_Codex_MyStats_MyStatsSubsectionUI_Creations_o *__this,MethodInfo *method)

{
  World_UI_Codex_MyStats_CreationEntryUI_array *pWVar1;
  
  pWVar1 = (World_UI_Codex_MyStats_CreationEntryUI_array *)
           func_0x00018044ee90(World_UI_Codex_MyStats_CreationEntryUI___TypeInfo,6);
  this->_latestCreations = pWVar1;
  func_0x00018044ee10(&this->_latestCreations,pWVar1);
  World_UI_Codex_MyStats_MyStatsSubsectionUI_Creations__SetupCreations
            (__this,this->_latestRunsHolderParent,&this->_latestCreations,true
             );
  pWVar1 = (World_UI_Codex_MyStats_CreationEntryUI_array *)
           func_0x00018044ee90(World_UI_Codex_MyStats_CreationEntryUI___TypeInfo,0x14);
  this->_favouriteCreations = pWVar1;
  func_0x00018044ee10(&this->_favouriteCreations,pWVar1);
  World_UI_Codex_MyStats_MyStatsSubsectionUI_Creations__SetupCreations
            (__this,this->_favouritesHolderParent,&this->_favouriteCreations,
             false);
  return;
}


// RVA 0x5ea490


void World_UI_Codex_MyStats_MyStatsSubsectionUI_Creations__OnDisable
               (World_Evolutions_Abilities_Attacks_KrabkenStomp_DamageableAttackController_o *__this
               ,MethodInfo *method)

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


// RVA 0x86f4f0


void World_UI_Codex_MyStats_MyStatsSubsectionUI_Creations__SetupCreations
               (World_UI_Codex_MyStats_MyStatsSubsectionUI_Creations_o *__this,
               UnityEngine_Transform_o *holderParent,
               World_UI_Codex_MyStats_CreationEntryUI_array **creationEntries,bool isLatestRun,
               MethodInfo *method)

{
  System_Collections_Generic_List_SaveableCreature__o *pSVar1;
  World_UI_Codex_MyStats_CreationEntryUI_array *pWVar2;
  Helpers_Events_EventBinder_o *pHVar3;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar4;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar5;
  UnityEngine_Localization_LocalizedString_o *locKey;
  code *pcVar6;
  int iVar7;
  int value;
  int32_t iVar8;
  SaveSystem_SaveManager_o *pSVar9;
  UnityEngine_Transform_o *pUVar10;
  World_UI_Codex_MyStats_CreationEntryUI_o *pWVar11;
  World_Evolutions_SaveableCreature_o *saveableCreature;
  UnityEngine_GameObject_o *pUVar12;
  longlong lVar13;
  System_Action_T0__T1__T2__T3__o *pSVar14;
  undefined8 uVar15;
  uint index;
  ulonglong uVar16;
  SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *pSVar17;
  
  if (cRam0000000184bdf6cc == '\0') {
    il2cpp_init_metadata(&System_Action<CreationEntryUI>_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponent<CreationEntryUI>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<CreationEntryUI>__);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<SaveableCreature>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<SaveableCreature>_TypeInfo);
    il2cpp_init_metadata(&Method_World_UI_Codex_MyStats_MyStatsSubsectionUI_Creations_OnFavouriteClicked__)
    ;
    il2cpp_init_metadata(&Method_World_UI_Codex_MyStats_MyStatsSubsectionUI_Creations_OnShareClicked__);
    il2cpp_init_metadata(&Method_UnityEngine_Object_Instantiate<CreationEntryUI>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Str_Max);
    il2cpp_init_metadata();
    cRam0000000184bdf6cc = '\x01';
  }
  pSVar9 = SaveSystem_SaveManager__get_Instance();
  if (isLatestRun) {
    if (pSVar9 == (SaveSystem_SaveManager_o *)0x0) goto code_r0x00018086f8e6;
    pSVar17 = (pSVar9->fields)._CurrentLastRunsCreatureCreationsSaveData_k__BackingField;
  }
  else {
    if (pSVar9 == (SaveSystem_SaveManager_o *)0x0) goto code_r0x00018086f8e6;
    pSVar17 = (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)
              (pSVar9->fields)._CurrentFavouritesCreatureCaptureSaveData_k__BackingField;
  }
  if (((pSVar17 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0) &&
      (pSVar1 = (pSVar17->fields).super._creatures,
      pSVar1 != (System_Collections_Generic_List_SaveableCreature__o *)0x0)) &&
     (value = FUN_180003600(0), holderParent != (UnityEngine_Transform_o *)0x0)) {
    iVar8 = UnityEngine_Transform__get_childCount(holderParent);
    if (*creationEntries != (World_UI_Codex_MyStats_CreationEntryUI_array *)0x0) {
      iVar7 = (int)(*creationEntries)->max_length;
      if (iVar7 < value) {
        iVar7 = value;
      }
      uVar16 = 0;
      if (0 < iVar7) {
        do {
          index = (uint)uVar16;
          if ((int)index < value) {
            if ((int)index < iVar8) {
              pUVar10 = UnityEngine_Transform__GetChild(holderParent,index);
              if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018086f8e6;
              pWVar11 = (World_UI_Codex_MyStats_CreationEntryUI_o *)
                        UnityEngine_Component__GetComponent<object>
                                  ((UnityEngine_Component_o *)pUVar10,
                                   _Method_UnityEngine_Component_GetComponent<CreationEntryUI>__);
            }
            else {
              pWVar11 = this->_creationEntryPrefab;
              pWVar11 = (World_UI_Codex_MyStats_CreationEntryUI_o *)
                        UnityEngine_Object__Instantiate<object>
                                  ((Il2CppObject *)pWVar11,holderParent,
                                   _Method_UnityEngine_Object_Instantiate<CreationEntryUI>__);
            }
            saveableCreature =
                 (World_Evolutions_SaveableCreature_o *)
                 FUN_180004190(0,System_Collections_Generic_IReadOnlyList<SaveableCreature>_TypeInfo
                               ,pSVar1);
            if (pWVar11 == (World_UI_Codex_MyStats_CreationEntryUI_o *)0x0)
            goto code_r0x00018086f8e6;
            World_UI_Codex_MyStats_CreationEntryUI__Initialise
                      (pWVar11,isLatestRun,saveableCreature);
            pUVar12 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pWVar11);
            if (pUVar12 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018086f8e6;
            UnityEngine_GameObject__SetActive(pUVar12,true);
            pWVar2 = *creationEntries;
            if (pWVar2 == (World_UI_Codex_MyStats_CreationEntryUI_array *)0x0)
            goto code_r0x00018086f8e6;
            lVar13 = func_0x00018044ee30(pWVar11,(((pWVar2->obj).klass)->_1).element_class);
            if (lVar13 == 0) {
              uVar15 = func_0x00018044f6f0();
              FUN_18044fd80(uVar15,0);
              pcVar6 = (code *)swi(3);
              (*pcVar6)();
              return;
            }
            if ((uint)pWVar2->max_length <= index) {
              /*IndexOutOfRange*/ THROW();
              return;
            }
            pWVar2->m_Items[uVar16] = pWVar11;
            func_0x00018044ee10(pWVar2->m_Items + uVar16,pWVar11);
            pHVar3 = this->_eventBinder;
            pHVar4 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar11->fields).OnFavouriteClicked;
            pSVar14 = (System_Action_T0__T1__T2__T3__o *)
                      func_0x00018044fd60(System_Action<CreationEntryUI>_TypeInfo);
            System_Action<object>___ctor();
            if (pHVar3 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018086f8e6;
            Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                      (pHVar3,pHVar4,pSVar14,false,1000,
                       _Method_Helpers_Events_EventBinder_Bind<CreationEntryUI>__);
            pHVar3 = this->_eventBinder;
            pHVar4 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar11->fields).OnShareClicked;
            pSVar14 = (System_Action_T0__T1__T2__T3__o *)
                      func_0x00018044fd60(System_Action<CreationEntryUI>_TypeInfo);
            System_Action<object>___ctor();
            if (pHVar3 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018086f8e6;
            Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                      (pHVar3,pHVar4,pSVar14,false,1000,
                       _Method_Helpers_Events_EventBinder_Bind<CreationEntryUI>__);
          }
          else if ((int)index < iVar8) {
            pUVar10 = UnityEngine_Transform__GetChild(holderParent,index);
            if ((pUVar10 == (UnityEngine_Transform_o *)0x0) ||
               (pUVar12 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)pUVar10),
               pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x00018086f8e6;
            UnityEngine_GameObject__SetActive(pUVar12,false);
          }
          uVar16 = (ulonglong)(index + 1);
        } while ((int)(index + 1) < iVar7);
      }
      if (isLatestRun) {
        return;
      }
      pUVar5 = this->_creationTitleLocHandler;
      if (pUVar5 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
        LocalizedStringExt__SetVariable
                  ((pUVar5->fields).m_StringReference,_Str_Current,value);
        pUVar5 = this->_creationTitleLocHandler;
        if (pUVar5 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
          locKey = (pUVar5->fields).m_StringReference;
          iVar8 = (*(pSVar17->klass->vtable)._8_GetMaxAllowedToSave.methodPtr)
                            (pSVar17,(pSVar17->klass->vtable)._8_GetMaxAllowedToSave.method);
          LocalizedStringExt__SetVariable(locKey,_Str_Max,iVar8);
          return;
        }
      }
    }
  }
code_r0x00018086f8e6:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86f120


void World_UI_Codex_MyStats_MyStatsSubsectionUI_Creations__OnFavouriteClicked
               (World_UI_Codex_MyStats_MyStatsSubsectionUI_Creations_o *__this,
               World_UI_Codex_MyStats_CreationEntryUI_o *creationEntryUI,MethodInfo *method)

{
  SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *__this_00;
  UnityEngine_Localization_LocalizedString_o *questionLocKey;
  UnityEngine_Localization_LocalizedString_o *answer1LocKey;
  code *pcVar1;
  bool bVar2;
  SaveSystem_SaveManager_o *pSVar3;
  World_UI_GenericPopupUI_o *pWVar4;
  longlong lVar5;
  System_Action_o *onAnswer1Clicked;
  
  if (cRam0000000184bdf6cd == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GenericPopupUI>_get_Instance__);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_World_UI_Codex_MyStats_MyStatsSubsectionUI_Creations_ConfirmUnfavourite__)
    ;
    cRam0000000184bdf6cd = '\x01';
  }
  this->_currentClickedCreationEntry = creationEntryUI;
  func_0x00018044ee10();
  if (creationEntryUI != (World_UI_Codex_MyStats_CreationEntryUI_o *)0x0) {
    if ((creationEntryUI->fields)._IsFavourite_k__BackingField == false) {
      pSVar3 = SaveSystem_SaveManager__get_Instance();
      if ((pSVar3 != (SaveSystem_SaveManager_o *)0x0) &&
         (__this_00 = (pSVar3->fields)._CurrentFavouritesCreatureCaptureSaveData_k__BackingField,
         __this_00 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0)) {
        bVar2 = SaveSystem_ACreatureCreationsSaveDataSnapshot__IsAtCapacity
                          ((SaveSystem_ACreatureCreationsSaveDataSnapshot_o *)__this_00);
        if (bVar2) {
          pWVar4 = (World_UI_GenericPopupUI_o *)
                   Singleton_get_Instance(_Method_AMonoBehaviourSingleton<GenericPopupUI>_get_Instance__);
          if (pWVar4 != (World_UI_GenericPopupUI_o *)0x0) {
            World_UI_GenericPopupUI__ShowGenericPopup1Answer
                      (pWVar4,this->_unableToFavouriteDueToTooManyPopupDescriptionLocKey,
                       this->_unableToFavouriteDueToTooManyPopupAcceptLocKey,
                       (System_Action_o *)0x0,true);
            return;
          }
        }
        else {
          SaveSystem_ACreatureCreationsSaveDataSnapshot__ForceAdd
                    ((SaveSystem_ACreatureCreationsSaveDataSnapshot_o *)__this_00,
                     (creationEntryUI->fields)._SaveableCreature_k__BackingField,true,false);
          World_UI_Codex_MyStats_MyStatsSubsectionUI_Creations__SetupCreations
                    (__this,this->_favouritesHolderParent,
                     &this->_favouriteCreations,false);
          World_UI_Codex_MyStats_MyStatsSubsectionUI_Creations__RefreshFavouriteStates
                    (__this,true,true);
          pSVar3 = SaveSystem_SaveManager__get_Instance();
          if (pSVar3 != (SaveSystem_SaveManager_o *)0x0) {
            SaveSystem_SaveManager__SaveIfNotInGameplay(pSVar3);
            return;
          }
        }
      }
    }
    else {
      lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<GenericPopupUI>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = FUN_18044d630(lVar5);
      }
      lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
      if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = FUN_18044d630(lVar5);
      }
      questionLocKey = this->_unfavouriteClickQuestionLocKey;
      answer1LocKey = this->_unfavouriteConfirmAnswerLocKey;
      pWVar4 = (World_UI_GenericPopupUI_o *)**(undefined8 **)(lVar5 + 0xb8);
      onAnswer1Clicked = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (pWVar4 != (World_UI_GenericPopupUI_o *)0x0) {
        World_UI_GenericPopupUI__ShowGenericPopup2Answer
                  (pWVar4,questionLocKey,answer1LocKey,onAnswer1Clicked,
                   this->_unfavouriteRefuseAnswerLocKey,(System_Action_o *)0x0,true);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86ef90


void World_UI_Codex_MyStats_MyStatsSubsectionUI_Creations__ConfirmUnfavourite
               (World_UI_Codex_MyStats_MyStatsSubsectionUI_Creations_o *__this,MethodInfo *method)

{
  World_UI_Codex_MyStats_CreationEntryUI_o *pWVar1;
  SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *__this_00;
  code *pcVar2;
  bool bVar3;
  SaveSystem_SaveManager_o *pSVar4;
  
  pWVar1 = this->_currentClickedCreationEntry;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    return;
  }
  pSVar4 = SaveSystem_SaveManager__get_Instance();
  if (((pSVar4 != (SaveSystem_SaveManager_o *)0x0) &&
      (pWVar1 = this->_currentClickedCreationEntry,
      pWVar1 != (World_UI_Codex_MyStats_CreationEntryUI_o *)0x0)) &&
     (__this_00 = (pSVar4->fields)._CurrentFavouritesCreatureCaptureSaveData_k__BackingField,
     __this_00 != (SaveSystem_Favourites_CreatureCreationsSaveDataSnapshot_o *)0x0)) {
    SaveSystem_ACreatureCreationsSaveDataSnapshot__Remove
              ((SaveSystem_ACreatureCreationsSaveDataSnapshot_o *)__this_00,
               (pWVar1->fields)._SaveableCreature_k__BackingField);
    World_UI_Codex_MyStats_MyStatsSubsectionUI_Creations__RefreshFavouriteStates
              (__this,true,true);
    World_UI_Codex_MyStats_MyStatsSubsectionUI_Creations__SetupCreations
              (__this,this->_favouritesHolderParent,&this->_favouriteCreations
               ,false);
    pSVar4 = SaveSystem_SaveManager__get_Instance();
    if (pSVar4 != (SaveSystem_SaveManager_o *)0x0) {
      SaveSystem_SaveManager__SaveIfNotInGameplay(pSVar4);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86f390


void World_UI_Codex_MyStats_MyStatsSubsectionUI_Creations__RefreshFavouriteStates
               (World_UI_Codex_MyStats_MyStatsSubsectionUI_Creations_o *__this,
               bool refreshFavouritesList,bool refreshLastRunsList,MethodInfo *method)

{
  World_UI_Codex_MyStats_CreationEntryUI_array *pWVar1;
  World_UI_Codex_MyStats_CreationEntryUI_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  uint uVar5;
  
  if (refreshLastRunsList) {
    uVar5 = 0;
    pWVar1 = this->_latestCreations;
    while (pWVar1 != (World_UI_Codex_MyStats_CreationEntryUI_array *)0x0) {
      if ((int)pWVar1->max_length <= (int)uVar5) goto code_r0x00018086f452;
      pWVar1 = this->_latestCreations;
      if (pWVar1 == (World_UI_Codex_MyStats_CreationEntryUI_array *)0x0) break;
      if ((uint)pWVar1->max_length <= uVar5) goto code_r0x00018086f4de;
      pWVar2 = pWVar1->m_Items[(int)uVar5];
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        if (pWVar2 == (World_UI_Codex_MyStats_CreationEntryUI_o *)0x0) break;
        World_UI_Codex_MyStats_CreationEntryUI__RefreshFavouriteState(pWVar2);
      }
      uVar5 = uVar5 + 1;
      pWVar1 = this->_latestCreations;
    }
  }
  else {
code_r0x00018086f452:
    if (!refreshFavouritesList) {
      return;
    }
    uVar5 = 0;
    pWVar1 = this->_favouriteCreations;
    while (pWVar1 != (World_UI_Codex_MyStats_CreationEntryUI_array *)0x0) {
      if ((int)pWVar1->max_length <= (int)uVar5) {
        return;
      }
      pWVar1 = this->_favouriteCreations;
      if (pWVar1 == (World_UI_Codex_MyStats_CreationEntryUI_array *)0x0) break;
      if ((uint)pWVar1->max_length <= uVar5) {
code_r0x00018086f4de:
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pWVar2 = pWVar1->m_Items[(int)uVar5];
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        if (pWVar2 == (World_UI_Codex_MyStats_CreationEntryUI_o *)0x0) break;
        World_UI_Codex_MyStats_CreationEntryUI__RefreshFavouriteState(pWVar2);
      }
      uVar5 = uVar5 + 1;
      pWVar1 = this->_favouriteCreations;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86f360


void World_UI_Codex_MyStats_MyStatsSubsectionUI_Creations__RecreateLastRunsSetup
               (World_UI_Codex_MyStats_MyStatsSubsectionUI_Creations_o *__this,MethodInfo *method)

{
  World_UI_Codex_MyStats_MyStatsSubsectionUI_Creations__SetupCreations
            (__this,this->_latestRunsHolderParent,&this->_latestCreations,true
             );
  return;
}


// RVA 0x86f330


void World_UI_Codex_MyStats_MyStatsSubsectionUI_Creations__RecreateFavouritesSetup
               (World_UI_Codex_MyStats_MyStatsSubsectionUI_Creations_o *__this,MethodInfo *method)

{
  World_UI_Codex_MyStats_MyStatsSubsectionUI_Creations__SetupCreations
            (__this,this->_favouritesHolderParent,&this->_favouriteCreations,
             false);
  return;
}


// RVA 0x86f910


void World_UI_Codex_MyStats_MyStatsSubsectionUI_Creations___ctor
               (World_UI_Codex_MyStats_MyStatsSubsectionUI_Creations_o *__this,MethodInfo *method)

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


