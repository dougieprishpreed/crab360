// RVA 0x666350


bool World_UI_PoiChoicePickerUI__get_IsShowing
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  undefined1 uVar3;
  UnityEngine_GameObject_o *obj;
  
  obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
  if (obj == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    lVar1 = (obj->fields).super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf3150 == (code *)0x0) {
      _DAT_184bf3150 = (code *)FUN_18044fe30(&UNK_183acf9d0);
    }
                                            uVar3 = (*_DAT_184bf3150)(lVar1);
    return (bool)uVar3;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x8364c0


void World_UI_PoiChoicePickerUI__Start(World_UI_PoiChoicePickerUI_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_UIDefaultInputActions_o *__this_00;
  AK_Wwise_Event_o *pAVar1;
  UnityEngine_Canvas_o *__this_01;
  Helpers_Events_Event_o *__this_02;
  UnityEngine_Transform_o *__this_03;
  Helpers_Events_EventBinder_o *pHVar2;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  System_Collections_Generic_List_PoiChoiceCardUI__o *pSVar7;
  UnityEngine_Component_o *__this_04;
  UnityEngine_GameObject_o *pUVar8;
  System_Object_array *collection;
  System_Action_T0__T1__T2__T3__o *listener;
  System_Action_o *pSVar9;
  int32_t index;
  
  if (cRam0000000184bdf476 == '\0') {
    il2cpp_init_metadata(&System_Action<APointOfInterest__List<APointOfInterestChoiceData>>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponentsInChildren<PoiChoiceCardUI>__);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<APointOfInterest__List<APointOfInterestChoiceData>>__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<ERunEndReason>__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<PoiChoiceCardUI>_AddRange__);
    il2cpp_init_metadata(&Method_World_UI_PoiChoicePickerUI_OnPlayerWonOrLost__);
    il2cpp_init_metadata(&Method_World_UI_PoiChoicePickerUI_Show__);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bdf476 = '\x01';
  }
  __this_03 = this->_choiceCardParent;
  if (__this_03 != (UnityEngine_Transform_o *)0x0) {
    pSVar7 = this->_availableCards;
    collection = UnityEngine_Component__GetComponentsInChildren<object>
                           ((UnityEngine_Component_o *)__this_03,
                            _Method_UnityEngine_Component_GetComponentsInChildren<PoiChoiceCardUI>__
                           );
    if (pSVar7 != (System_Collections_Generic_List_PoiChoiceCardUI__o *)0x0) {
      System_Collections_Generic_List<object>__AddRange
                ((System_Collections_Generic_List_object__o *)pSVar7,
                 (System_Collections_Generic_IEnumerable_T__o *)collection,
                 _Method_System_Collections_Generic_List<PoiChoiceCardUI>_AddRange__);
      pHVar2 = this->_worldEventBinder;
      if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_WorldEvents_TypeInfo);
      }
      pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
               World_WorldEvents_TypeInfo->static_fields->PoiInteraction;
      listener = (System_Action_T0__T1__T2__T3__o *)
                 func_0x00018044fd60(
                                    System_Action<APointOfInterest__List<APointOfInterestChoiceData>>_TypeInfo
                                    );
      System_Action<object__long>___ctor();
      if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (pHVar2,pHVar3,listener,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<APointOfInterest__List<APointOfInterestChoiceData>>__
                  );
        pHVar2 = this->_worldEventBinder;
        pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                 World_WorldEvents_TypeInfo->static_fields->PlayerWon;
        pSVar9 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind<int>
                    (pHVar2,pHVar3,pSVar9,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<ERunEndReason>__);
          pHVar2 = this->_worldEventBinder;
          pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                   World_WorldEvents_TypeInfo->static_fields->PlayerLost;
          pSVar9 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
          if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__Bind<int>
                      (pHVar2,pHVar3,pSVar9,false,1000,
                       _Method_Helpers_Events_EventBinder_Bind<ERunEndReason>__);
            UnityEngine_MonoBehaviour__StopAllCoroutines
                      ((UnityEngine_MonoBehaviour_o *)__this);
            pHVar2 = this->_cardSelectionEventBinder;
            if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
              Helpers_Events_EventBinder__UnBind(pHVar2);
              World_UI_PoiChoicePickerUI__CleanupPoll(__this);
              pSVar7 = this->_availableCards;
              index = 0;
              if (pSVar7 != (System_Collections_Generic_List_PoiChoiceCardUI__o *)0x0) {
                while (index < (pSVar7->fields)._size) {
                  pSVar7 = this->_availableCards;
                  if (((pSVar7 == (System_Collections_Generic_List_PoiChoiceCardUI__o *)0x0) ||
                      (__this_04 = (UnityEngine_Component_o *)
                                   System_Collections_Generic_List<DataPoint<int>>__get_Item
                                             ((System_Collections_Generic_List_object__o *)pSVar7,
                                              index,
                                              _Method_System_Collections_Generic_List<PoiChoiceCardUI>_get_Item__
                                             ), __this_04 == (UnityEngine_Component_o *)0x0)) ||
                     (pUVar8 = UnityEngine_Component__get_gameObject(__this_04),
                     pUVar8 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x000180833892;
                  bVar5 = UnityEngine_GameObject__get_activeSelf(pUVar8);
                  if (bVar5) {
                    pUVar8 = UnityEngine_Component__get_gameObject(__this_04);
                    if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180833892;
                    UnityEngine_GameObject__SetActive(pUVar8,false);
                  }
                  pSVar7 = this->_availableCards;
                  index = index + 1;
                  if (pSVar7 == (System_Collections_Generic_List_PoiChoiceCardUI__o *)0x0)
                  goto code_r0x000180833892;
                }
                if (this->_uiDefaultInputActions !=
                    (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
                  UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                            ((UnityEngine_ParticleSystem_o *)this->_uiDefaultInputActions
                             );
                  UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions__Disable
                            ((UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions_o
                              )&stack0x00000008);
                  __this_00 = this->_uiDefaultInputActions;
                  if (__this_00 == (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0)
                  goto code_r0x000180833892;
                  UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                            ((UnityEngine_ParticleSystem_o *)__this_00);
                  UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions__SetCallbacks
                            ((UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions_o
                              )&stack0x00000008,
                             (UnityEngine_InputSystem_UIDefaultInputActions_IChoiceSelectionPanelActions_o
                              *)0x0);
                  this->_uiDefaultInputActions =
                       (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0;
                  func_0x00018044ee10(&this->_uiDefaultInputActions);
                }
                pUVar8 = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)__this);
                if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                  bVar5 = UnityEngine_GameObject__get_activeSelf(pUVar8);
                  if (bVar5) {
                    pUVar8 = UnityEngine_Component__get_gameObject
                                       ((UnityEngine_Component_o *)__this);
                    if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180833892;
                    UnityEngine_GameObject__SetActive(pUVar8,false);
                    pAVar1 = this->_onHideEvent;
                    if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x000180833892;
                    cVar6 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
                    if (cVar6 != '\0') {
                      pAVar1 = this->_onHideEvent;
                      pUVar8 = UnityEngine_Component__get_gameObject
                                         ((UnityEngine_Component_o *)__this);
                      if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x000180833892;
                      AK_Wwise_Event__Post(pAVar1,pUVar8);
                    }
                  }
                  __this_01 = this->_canvas;
                  if (__this_01 != (UnityEngine_Canvas_o *)0x0) {
                    UnityEngine_Behaviour__set_enabled
                              ((UnityEngine_Behaviour_o *)__this_01,false);
                    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
                      func_0x00018044fe60(World_WorldEvents_TypeInfo);
                    }
                    __this_02 = World_WorldEvents_TypeInfo->static_fields->PoiScreenClosed;
                    if (__this_02 != (Helpers_Events_Event_o *)0x0) {
                      Helpers_Events_Event__Invoke(__this_02);
                    }
                    return;
                  }
                }
              }
            }
code_r0x000180833892:
            /*NullRef*/ THROW();
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x833f50


void World_UI_PoiChoicePickerUI__OnDestroy(World_UI_PoiChoicePickerUI_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  UnityEngine_InputSystem_UIDefaultInputActions_o *__this_00;
  code *pcVar2;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  pHVar1 = this->_worldEventBinder;
  if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar1);
    pHVar1 = this->_cardSelectionEventBinder;
    if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__UnBind(pHVar1);
      World_UI_PoiChoicePickerUI__CleanupPoll(__this);
      if (this->_uiDefaultInputActions !=
          (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
        UStackX_8.m_ParticleSystem =
             (UnityEngine_ParticleSystem_o *)
             UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                       ((UnityEngine_ParticleSystem_o *)this->_uiDefaultInputActions);
        UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions__Disable
                  ((UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions_o)
                   &UStackX_8);
        __this_00 = this->_uiDefaultInputActions;
        if (__this_00 == (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0)
        goto code_r0x000180834003;
        UStackX_8.m_ParticleSystem =
             (UnityEngine_ParticleSystem_o *)
             UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                       ((UnityEngine_ParticleSystem_o *)__this_00);
        UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions__SetCallbacks
                  ((UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions_o)
                   &UStackX_8,
                   (UnityEngine_InputSystem_UIDefaultInputActions_IChoiceSelectionPanelActions_o *)
                   0x0);
        this->_uiDefaultInputActions =
             (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0;
        func_0x00018044ee10(&this->_uiDefaultInputActions,0);
      }
      return;
    }
  }
code_r0x000180834003:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x835180


void World_UI_PoiChoicePickerUI__Show
               (World_UI_PoiChoicePickerUI_o *__this,World_POIs_APointOfInterest_o *pointOfInterest,
               System_Collections_Generic_List_APointOfInterestChoiceData__o *poiChoicesData,
               MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_Canvas_o *__this_00;
  AK_Wwise_Event_o *pAVar3;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *__this_01;
  World_UI_PoiChoicePickerUI_BiomeMappings_o *__this_02;
  System_Collections_Generic_List_ETerrainType__o *pSVar4;
  UnityEngine_Transform_o *parent;
  Helpers_Events_EventBinder_o *pHVar5;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar6;
  UnityEngine_UI_HorizontalOrVerticalLayoutGroup_o *__this_03;
  Unlockables_Genetics_GeneticsRuntimeManager_o *__this_04;
  SeededRandom_PureRandom_NonSeeded_o *__this_05;
  Il2CppClass *pIVar7;
  void *pvVar8;
  UnityEngine_InputSystem_UIDefaultInputActions_o *pUVar9;
  Helpers_Events_Event_o *__this_06;
  longlong *plVar10;
  code *pcVar11;
  UnityEngine_Component_o *__this_07;
  bool bVar12;
  char cVar13;
  uint poi;
  int iVar14;
  int32_t iVar15;
  System_Type_o *arg0;
  Il2CppObject *pIVar16;
  System_String_o *pSVar17;
  longlong lVar18;
  UnityEngine_GameObject_o *pUVar19;
  World_POIs_PoiMappings_o *__this_08;
  World_UI_PoiChoiceCardUI_o *pWVar20;
  World_POIs_APointOfInterestChoiceData_o *choiceData;
  System_Action_T0__T1__T2__T3__o *pSVar21;
  UnityEngine_Sprite_o *value;
  System_Action_o *listener;
  System_Collections_Generic_List_APointOfInterestChoiceData__o *choices;
  UnityEngine_Behaviour_o *__this_09;
  System_Collections_Generic_List_PoiChoiceCardUI__o *pSVar22;
  undefined1 value_00;
  int iVar23;
  int iVar24;
  MethodInfo *method_00;
  int index;
  uint auStackX_10 [2];
  System_Collections_Generic_List_APointOfInterestChoiceData__o *pSStackX_18;
  int32_t iStack_d4;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStack_d0;
  World_POIs_PoiMappingData_o *apWStack_c8 [2];
  undefined1 auStack_b8 [16];
  Unlockables_Genetics_Stubborn_Stubborn_GeneticRuntimeLogic_o *pUStack_a8;
  undefined1 auStack_a0 [8];
  void *pvStack_98;
  Il2CppObject *pIStack_90;
  UnityEngine_Component_o *pUStack_88;
  undefined8 uStack_80;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_78;
  undefined1 auStack_60 [16];
  Il2CppObject *pIStack_50;
  UnityEngine_Component_o *pUStack_48;
  int32_t iStack_40;
  undefined4 uStack_3c;
  
  pSStackX_18 = poiChoicesData;
  if (cRam0000000184bdf477 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GameInput>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
    il2cpp_init_metadata(&System_Action<PoiChoiceCardUI>_TypeInfo);
    il2cpp_init_metadata(&System_Action<LocalizedString__LocalizedString>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Helpers_ChanceHelpers_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<ETerrainType__Image>_GetEnumerator__
                 );
    il2cpp_init_metadata(&World_POIs_EPointOfInterest_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<ETerrainType__Image>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<ETerrainType__Image>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<ETerrainType__Image>_get_Current__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<LocalizedString__LocalizedString>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<PoiChoiceCardUI>__);
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_GeneticsRuntimeManager_TryGetAssociatedRuntimeLogicInstance<Stubborn_GeneticRuntimeLogic>__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<ETerrainType>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<ETerrainType>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<ETerrainType__Image>_get_Key__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<ETerrainType__Image>_get_Value__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<PoiChoiceCardUI>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<APointOfInterestChoiceData>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<PoiChoiceCardUI>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<APointOfInterestChoiceData>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<APointOfInterestChoiceData>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<PoiChoiceCardUI>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<APointOfInterestChoiceData>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<PoiChoiceCardUI>_get_Item__);
    il2cpp_init_metadata(&System_Collections_Generic_List<APointOfInterestChoiceData>_TypeInfo);
    il2cpp_init_metadata(&Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Current__);
    il2cpp_init_metadata(&Method_UnityEngine_Object_Instantiate<PoiChoiceCardUI>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Method_World_UI_PoiChoicePickerUI_OnCardChosen__);
    il2cpp_init_metadata(&Method_World_UI_PoiChoicePickerUI_OnCardFinishedHovered__);
    il2cpp_init_metadata(&Method_World_UI_PoiChoicePickerUI_OnCardHovered__);
    il2cpp_init_metadata(&Method_World_UI_PoiChoicePickerUI_OnStubbornHoverEnded__);
    il2cpp_init_metadata(&Method_World_UI_PoiChoicePickerUI_OnStubbornHoverStarted__);
    il2cpp_init_metadata(&StringExtensions_TypeInfo);
    il2cpp_init_metadata(&Twitch_TwitchManager_TypeInfo);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    il2cpp_init_metadata(&Str___0___Showing_POI___1_);
    il2cpp_init_metadata(&Str_Choice_Card__);
    cRam0000000184bdf477 = '\x01';
  }
  index = 0;
  apWStack_c8[0] = (World_POIs_PoiMappingData_o *)0x0;
  auStack_a0 = (undefined1  [8])0x0;
  pvStack_98 = (void *)0x0;
  pIStack_90 = (Il2CppObject *)0x0;
  pUStack_88 = (UnityEngine_Component_o *)0x0;
  uStack_80._0_4_ = 0;
  uStack_80._4_4_ = 0;
  pUStack_a8 = (Unlockables_Genetics_Stubborn_Stubborn_GeneticRuntimeLogic_o *)0x0;
  iStack_d4 = 0;
  UStack_d0.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  TStack_78.fields._UniqueId_k__BackingField = (System_String_o *)0x0;
  TStack_78.fields._RunId_k__BackingField = 0;
  TStack_78.fields._EventId_k__BackingField = 0;
  if (pointOfInterest == (World_POIs_APointOfInterest_o *)0x0) {
code_r0x0001808360ab:
    FUN_18044fdc0();
code_r0x0001808360b1:
    FUN_18044fdc0();
code_r0x0001808360b7:
    FUN_18044fdc0();
code_r0x0001808360bc:
    FUN_18044fdc0();
    FUN_18044bb50();
    pcVar11 = (code *)swi(3);
    (*pcVar11)();
    return;
  }
  poi = (*(pointOfInterest->klass->vtable)._24_unknown.methodPtr)(pointOfInterest);
  arg0 = System_Object__GetType((Il2CppObject *)__this);
  auStackX_10[0] = poi;
  pIVar16 = (Il2CppObject *)func_0x00018044ede0(World_POIs_EPointOfInterest_TypeInfo,auStackX_10);
  pSVar17 = System_String__Format
                      (_Str___0___Showing_POI___1_,(Il2CppObject *)arg0,pIVar16);
  UnityEngine_Debug__Log((Il2CppObject *)pSVar17);
  pUVar2 = this->_daytimeBackground;
  lVar18 = *(longlong *)
            (_Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
    lVar18 = FUN_18044d630(lVar18);
  }
  lVar18 = *(longlong *)(*(longlong *)(lVar18 + 0xc0) + 0x10);
  if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
    lVar18 = FUN_18044d630(lVar18);
  }
  if (((World_TimeManagement_DayAndNightCycleManager_o *)**(undefined8 **)(lVar18 + 0xb8) ==
       (World_TimeManagement_DayAndNightCycleManager_o *)0x0) ||
     (bVar12 = World_TimeManagement_DayAndNightCycleManager__get_IsDaytime
                         ((World_TimeManagement_DayAndNightCycleManager_o *)
                          **(undefined8 **)(lVar18 + 0xb8)),
     pUVar2 == (UnityEngine_UI_Image_o *)0x0)) goto code_r0x0001808360ab;
  UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,bVar12);
  World_UI_PoiChoicePickerUI__Hide(__this);
  pUVar19 = UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this);
  if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001808360ab;
  UnityEngine_GameObject__SetActive(pUVar19,true);
  __this_00 = this->_canvas;
  if (__this_00 == (UnityEngine_Canvas_o *)0x0) goto code_r0x0001808360ab;
  UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this_00,true);
  lVar18 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
    lVar18 = FUN_18044d630(lVar18);
  }
  lVar18 = *(longlong *)(*(longlong *)(lVar18 + 0xc0) + 0x10);
  if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
    lVar18 = FUN_18044d630(lVar18);
  }
  if ((World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar18 + 0xb8) ==
      (World_Characters_Enemies_EnemyDirector_o *)0x0) goto code_r0x0001808360ab;
  bVar12 = World_Characters_Enemies_EnemyDirector__get_HasCurrentActiveBosses
                     ((World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar18 + 0xb8));
  lVar18 = *(longlong *)
            (_Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Current__ + 0x20);
  if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
    lVar18 = FUN_18044d630(lVar18);
  }
  lVar18 = *(longlong *)(*(longlong *)(lVar18 + 0xc0) + 0x10);
  if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
    lVar18 = FUN_18044d630(lVar18);
  }
  if ((AudioManager_o *)**(undefined8 **)(lVar18 + 0xb8) == (AudioManager_o *)0x0)
  goto code_r0x0001808360ab;
  AudioManager__StartPoiPickerMusic
            ((AudioManager_o *)**(undefined8 **)(lVar18 + 0xb8),pointOfInterest,bVar12);
  pAVar3 = this->_onShowEvent;
  if (pAVar3 == (AK_Wwise_Event_o *)0x0) goto code_r0x0001808360ab;
  cVar13 = (*(pAVar3->klass->vtable)._8_IsValid.methodPtr)();
  if (cVar13 != '\0') {
    pAVar3 = this->_onShowEvent;
    pUVar19 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
    if (pAVar3 == (AK_Wwise_Event_o *)0x0) goto code_r0x0001808360c8;
    AK_Wwise_Event__Post(pAVar3,pUVar19);
  }
  __this_08 = World_POIs_PoiMappings__get_Instance();
  if (__this_08 != (World_POIs_PoiMappings_o *)0x0) {
    bVar12 = World_POIs_PoiMappings__TryGetPoiMapping(__this_08,poi,apWStack_c8);
    if (bVar12) {
      if ((((apWStack_c8[0] == (World_POIs_PoiMappingData_o *)0x0) ||
           (__this_01 = this->_poiNameLocHandler,
           __this_01 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)) ||
          (UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                     (__this_01,(apWStack_c8[0]->fields)._titleLocKey),
          apWStack_c8[0] == (World_POIs_PoiMappingData_o *)0x0)) ||
         (__this_02 = this->_biomeMappings,
         __this_02 == (World_UI_PoiChoicePickerUI_BiomeMappings_o *)0x0)) goto code_r0x0001808360c8;
      pSVar4 = (apWStack_c8[0]->fields)._supportedTerrainsToSpawnIn;
      method_00 = _Method_System_Collections_Generic_Dictionary<ETerrainType__Image>_GetEnumerator__
      ;
      System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_60,
                 (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,
                 (MethodInfo_174BC60 *)
                 _Method_System_Collections_Generic_Dictionary<ETerrainType__Image>_GetEnumerator__)
      ;
      auStack_a0 = (undefined1  [8])auStack_60._0_8_;
      pvStack_98 = (void *)auStack_60._8_8_;
      pIStack_90 = pIStack_50;
      pUStack_88 = pUStack_48;
      uStack_80._0_4_ = iStack_40;
      uStack_80._4_4_ = uStack_3c;
      auStack_b8._0_8_ = (System_String_o *)0x0;
      auStack_b8._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_a0;
      while (bVar12 = System_Collections_Generic_Dictionary_Enumerator<int__object>__MoveNext
                                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *
                                 )auStack_a0,
                                 _Method_System_Collections_Generic_Dictionary_Enumerator<ETerrainType__Image>_MoveNext__
                                ), __this_07 = pUStack_88, bVar12) {
        iVar24 = (int)pIStack_90;
        auStackX_10[0] = auStackX_10[0] & 0xffffff00;
        iVar23 = index;
        if (pSVar4 == (System_Collections_Generic_List_ETerrainType__o *)0x0)
        goto code_r0x0001808360bc;
        for (; iVar14 = FUN_180003600(0), iVar23 < iVar14; iVar23 = iVar23 + 1) {
          iVar14 = FUN_180004190();
          if (iVar14 == iVar24) {
            value_00 = true;
            goto code_r0x00018083576f;
          }
        }
        value_00 = (undefined1)auStackX_10[0];
code_r0x00018083576f:
        if (__this_07 == (UnityEngine_Component_o *)0x0) goto code_r0x0001808360b7;
        pUVar19 = UnityEngine_Component__get_gameObject(__this_07);
        if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001808360b1;
        method_00 = (MethodInfo *)0x0;
        UnityEngine_GameObject__SetActive(pUVar19,(bool)value_00);
      }
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_a0,
                 _Method_System_Collections_Generic_Dictionary_Enumerator<ETerrainType__Image>_Dispose__
                 ,method_00);
      poiChoicesData = pSStackX_18;
    }
    this->_poiType = poi;
    this->_revealedNumberOfCards = 0;
    pSVar22 = this->_useableCards;
    if (pSVar22 != (System_Collections_Generic_List_PoiChoiceCardUI__o *)0x0) {
      piVar1 = &(pSVar22->fields)._version;
      *piVar1 = *piVar1 + 1;
      iVar24 = (pSVar22->fields)._size;
      (pSVar22->fields)._size = 0;
      if (0 < iVar24) {
        System_Array__Clear((System_Array_o *)(pSVar22->fields)._items,0,iVar24);
      }
      iVar24 = index;
      if (poiChoicesData != (System_Collections_Generic_List_APointOfInterestChoiceData__o *)0x0) {
        for (; iVar24 < (poiChoicesData->fields)._size; iVar24 = iVar24 + 1) {
          pSVar22 = this->_availableCards;
          if (pSVar22 == (System_Collections_Generic_List_PoiChoiceCardUI__o *)0x0)
          goto code_r0x0001808360c8;
          if (iVar24 < (pSVar22->fields)._size) {
            pWVar20 = (World_UI_PoiChoiceCardUI_o *)
                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar22,iVar24,
                                 _Method_System_Collections_Generic_List<PoiChoiceCardUI>_get_Item__
                                );
            choiceData = (World_POIs_APointOfInterestChoiceData_o *)
                         System_Collections_Generic_List<DataPoint<int>>__get_Item
                                   ((System_Collections_Generic_List_object__o *)poiChoicesData,
                                    iVar24,
                                    _Method_System_Collections_Generic_List<APointOfInterestChoiceData>_get_Item__
                                   );
            if (pWVar20 == (World_UI_PoiChoiceCardUI_o *)0x0) goto code_r0x0001808360c8;
          }
          else {
            pWVar20 = this->_poiChoicePrefab;
            parent = this->_choiceCardParent;
            pWVar20 = (World_UI_PoiChoiceCardUI_o *)
                      UnityEngine_Object__Instantiate<object>
                                ((Il2CppObject *)pWVar20,parent,
                                 _Method_UnityEngine_Object_Instantiate<PoiChoiceCardUI>__);
            pSVar17 = StringExtensions__ToStringFast(iVar24 + 1);
            pSVar17 = System_String__Concat(_Str_Choice_Card__,pSVar17);
            if (pWVar20 == (World_UI_PoiChoiceCardUI_o *)0x0) goto code_r0x0001808360c8;
            UnityEngine_Object__set_name((UnityEngine_Object_o *)pWVar20,pSVar17);
            pSVar22 = this->_availableCards;
            if (pSVar22 == (System_Collections_Generic_List_PoiChoiceCardUI__o *)0x0)
            goto code_r0x0001808360c8;
            FUN_1800036f0(pSVar22,pWVar20,
                          _Method_System_Collections_Generic_List<PoiChoiceCardUI>_Add__);
            choiceData = (World_POIs_APointOfInterestChoiceData_o *)
                         System_Collections_Generic_List<DataPoint<int>>__get_Item
                                   ((System_Collections_Generic_List_object__o *)poiChoicesData,
                                    iVar24,
                                    _Method_System_Collections_Generic_List<APointOfInterestChoiceData>_get_Item__
                                   );
          }
          World_UI_PoiChoiceCardUI__Show(pWVar20,choiceData);
          if (((pWVar20->fields)._IsRevealed_k__BackingField != false) &&
             (piVar1 = &this->_revealedNumberOfCards, *piVar1 = *piVar1 + 1,
             (pWVar20->fields)._IsUseable_k__BackingField != false)) {
            pSVar22 = this->_useableCards;
            if (pSVar22 == (System_Collections_Generic_List_PoiChoiceCardUI__o *)0x0)
            goto code_r0x0001808360c8;
            FUN_1800036f0(pSVar22,pWVar20,
                          _Method_System_Collections_Generic_List<PoiChoiceCardUI>_Add__);
          }
          pHVar5 = this->_cardSelectionEventBinder;
          pHVar6 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar20->fields).OnStartHover;
          pSVar21 = (System_Action_T0__T1__T2__T3__o *)
                    func_0x00018044fd60(System_Action<PoiChoiceCardUI>_TypeInfo);
          System_Action<object>___ctor();
          if (pHVar5 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001808360c8;
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (pHVar5,pHVar6,pSVar21,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<PoiChoiceCardUI>__);
          pHVar5 = this->_cardSelectionEventBinder;
          pHVar6 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar20->fields).OnFinishedHover;
          pSVar21 = (System_Action_T0__T1__T2__T3__o *)
                    func_0x00018044fd60(System_Action<PoiChoiceCardUI>_TypeInfo);
          System_Action<object>___ctor();
          if (pHVar5 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001808360c8;
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (pHVar5,pHVar6,pSVar21,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<PoiChoiceCardUI>__);
          pHVar5 = this->_cardSelectionEventBinder;
          pHVar6 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar20->fields).OnClicked;
          pSVar21 = (System_Action_T0__T1__T2__T3__o *)
                    func_0x00018044fd60(System_Action<PoiChoiceCardUI>_TypeInfo);
          System_Action<object>___ctor();
          if (pHVar5 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001808360c8;
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (pHVar5,pHVar6,pSVar21,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<PoiChoiceCardUI>__);
          poiChoicesData = pSStackX_18;
        }
        __this_03 = (UnityEngine_UI_HorizontalOrVerticalLayoutGroup_o *)
                    this->_layoutGroup;
        lVar18 = 0x94;
        if (2 < this->_revealedNumberOfCards) {
          lVar18 = 0x90;
        }
        if (__this_03 != (UnityEngine_UI_HorizontalOrVerticalLayoutGroup_o *)0x0) {
          UnityEngine_UI_HorizontalOrVerticalLayoutGroup__set_spacing
                    (__this_03,*(float *)((longlong)&__this->klass + lVar18));
          lVar18 = *(longlong *)
                    (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
          if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
            lVar18 = FUN_18044d630(lVar18);
          }
          lVar18 = *(longlong *)(*(longlong *)(lVar18 + 0xc0) + 0x10);
          if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
            lVar18 = FUN_18044d630(lVar18);
          }
          __this_04 = (Unlockables_Genetics_GeneticsRuntimeManager_o *)
                      **(undefined8 **)(lVar18 + 0xb8);
          if (__this_04 != (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0) {
            bVar12 = Unlockables_Genetics_GeneticsRuntimeManager__IsUsingGenetic
                               (__this_04,0x12);
            if (bVar12) {
              if (*(int *)&(Helpers_ChanceHelpers_TypeInfo->_2).field_0x1c == 0) {
                func_0x00018044fe60(Helpers_ChanceHelpers_TypeInfo);
              }
              pSVar22 = this->_useableCards;
              if ((pSVar22 == (System_Collections_Generic_List_PoiChoiceCardUI__o *)0x0) ||
                 (__this_05 = Helpers_ChanceHelpers_TypeInfo->static_fields->PureRandom,
                 __this_05 == (SeededRandom_PureRandom_NonSeeded_o *)0x0))
              goto code_r0x0001808360c8;
              iVar15 = SeededRandom_PureRandom_NonSeeded__GetNextInt
                                 (__this_05,0,(pSVar22->fields)._size);
              pSVar22 = this->_useableCards;
              if (pSVar22 == (System_Collections_Generic_List_PoiChoiceCardUI__o *)0x0)
              goto code_r0x0001808360c8;
              pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar22,iVar15,
                                   _Method_System_Collections_Generic_List<PoiChoiceCardUI>_get_Item__
                                  );
              Unlockables_Genetics_GeneticsRuntimeManager__TryGetAssociatedRuntimeLogicInstance<object>
                        (__this_04,0x12,(Il2CppObject **)&pUStack_a8,
                         _Method_Unlockables_Genetics_GeneticsRuntimeManager_TryGetAssociatedRuntimeLogicInstance<Stubborn_GeneticRuntimeLogic>__
                        );
              if (((pUStack_a8 ==
                    (Unlockables_Genetics_Stubborn_Stubborn_GeneticRuntimeLogic_o *)0x0) ||
                  (iVar15 = Unlockables_Genetics_Stubborn_Stubborn_GeneticRuntimeLogic__DetermineStubbornMpRarity
                                      (pUStack_a8,&iStack_d4),
                  pIVar16 == (Il2CppObject *)0x0)) ||
                 (pIVar7 = pIVar16[10].klass, pIVar7 == (Il2CppClass *)0x0))
              goto code_r0x0001808360c8;
              *(int32_t *)&(pIVar7->_1).element_class = iVar15;
              *(int32_t *)((longlong)&(pIVar7->_1).element_class + 4) = iStack_d4;
              pvVar8 = (pIVar7->_1).byval_arg.data;
              if (pvVar8 == (void *)0x0) goto code_r0x0001808360c8;
              if (*(General_RarityMapping_T__o **)((longlong)pvVar8 + 0x28) ==
                  (General_RarityMapping_T__o *)0x0) goto code_r0x0001808360c8;
              pUVar2 = *(UnityEngine_UI_Image_o **)((longlong)pvVar8 + 0x20);
              value = (UnityEngine_Sprite_o *)
                      General_RarityMapping<object>__GetForRarity
                                (*(General_RarityMapping_T__o **)((longlong)pvVar8 + 0x28),iVar15,
                                 _Method_General_RarityMapping<Sprite>_GetForRarity__);
              if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x0001808360c8;
              UnityEngine_UI_Image__set_sprite(pUVar2,value);
              *(undefined1 *)&(pIVar7->_1).castClass = 1;
              pIVar7 = pIVar16[10].klass;
              if (pIVar7 == (Il2CppClass *)0x0) goto code_r0x0001808360c8;
              *(undefined1 *)((longlong)&(pIVar7->_1).castClass + 1) = 1;
              cVar13 = *(char *)&(pIVar7->_1).castClass;
              pUVar19 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pIVar7);
              if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001808360c8;
              UnityEngine_GameObject__SetActive(pUVar19,cVar13 != '\0');
              if (pIVar16[10].klass == (Il2CppClass *)0x0) goto code_r0x0001808360c8;
              pHVar5 = this->_cardSelectionEventBinder;
              pIVar7 = ((pIVar16[10].klass)->_1).declaringType;
              pSVar21 = (System_Action_T0__T1__T2__T3__o *)
                        func_0x00018044fd60(System_Action<LocalizedString__LocalizedString>_TypeInfo
                                           );
              System_Action<object__long>___ctor();
              if (pHVar5 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001808360c8;
              Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                        (pHVar5,(Helpers_Events_Event_T0__T1__T2__T3__o *)pIVar7,pSVar21,false,1000,
                         _Method_Helpers_Events_EventBinder_Bind<LocalizedString__LocalizedString>__
                        );
              if (pIVar16[10].klass == (Il2CppClass *)0x0) goto code_r0x0001808360c8;
              pHVar5 = this->_cardSelectionEventBinder;
              pIVar7 = ((pIVar16[10].klass)->_1).parent;
              listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
              Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
              if (pHVar5 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001808360c8;
              Helpers_Events_EventBinder__Bind
                        (pHVar5,(Helpers_Events_Event_o *)pIVar7,listener,false,1000);
            }
            World_UI_PoiChoicePickerUI__HideAllTooltips(__this);
            if (this->_uiDefaultInputActions ==
                (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
              lVar18 = *(longlong *)
                        (_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__ + 0x20);
              if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
                lVar18 = FUN_18044d630(lVar18);
              }
              lVar18 = *(longlong *)(*(longlong *)(lVar18 + 0xc0) + 0x10);
              if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
                lVar18 = FUN_18044d630(lVar18);
              }
              if (**(longlong **)(lVar18 + 0xb8) == 0) goto code_r0x0001808360c8;
              this->_uiDefaultInputActions =
                   *(UnityEngine_InputSystem_UIDefaultInputActions_o **)
                    (**(longlong **)(lVar18 + 0xb8) + 0x28);
              func_0x00018044ee10(&this->_uiDefaultInputActions);
              pUVar9 = this->_uiDefaultInputActions;
              if (pUVar9 == (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0)
              goto code_r0x0001808360c8;
              UStack_d0.m_ParticleSystem =
                   (UnityEngine_ParticleSystem_o *)
                   UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                             ((UnityEngine_ParticleSystem_o *)pUVar9);
              UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions__SetCallbacks
                        ((UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions_o
                          )&UStack_d0,
                         (UnityEngine_InputSystem_UIDefaultInputActions_IChoiceSelectionPanelActions_o
                          *)__this);
            }
            pUVar9 = this->_uiDefaultInputActions;
            if (pUVar9 != (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
              UStack_d0.m_ParticleSystem =
                   (UnityEngine_ParticleSystem_o *)
                   UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                             ((UnityEngine_ParticleSystem_o *)pUVar9);
              UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions__Enable
                        ((UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions_o
                          )&UStack_d0);
              if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
                func_0x00018044fe60(World_WorldEvents_TypeInfo);
              }
              __this_06 = World_WorldEvents_TypeInfo->static_fields->PoiScreenShown;
              if (__this_06 != (Helpers_Events_Event_o *)0x0) {
                Helpers_Events_Event__Invoke(__this_06);
              }
              lVar18 = *(longlong *)
                        (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__
                        + 0x20);
              if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
                lVar18 = FUN_18044d630(lVar18);
              }
              lVar18 = *(longlong *)(*(longlong *)(lVar18 + 0xc0) + 0x10);
              if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
                lVar18 = FUN_18044d630(lVar18);
              }
              plVar10 = (longlong *)**(longlong **)(lVar18 + 0xb8);
              if (plVar10 != (longlong *)0x0) {
                (**(code **)(*plVar10 + 0x1f8))(plVar10,0x13d,1,0,*(undefined8 *)(*plVar10 + 0x200))
                ;
                this->_twitchControlModeAtStartOfShowing =
                     GameSettings_Settings_TypeInfo->static_fields->__poisTwitchControlMode;
                bVar12 = Twitch_TwitchManager__get_IsConnected();
                if ((!bVar12) || (this->_twitchControlModeAtStartOfShowing == 0)) {
code_r0x00018083609f:
                  World_UI_PoiChoicePickerUI__CleanupPoll(__this);
                  return;
                }
                choices = (System_Collections_Generic_List_APointOfInterestChoiceData__o *)
                          func_0x00018044fd60(
                                             System_Collections_Generic_List<APointOfInterestChoiceData>_TypeInfo
                                             );
                System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                          ((System_Collections_Generic_LowLevelList_T__o *)choices,
                           _Method_System_Collections_Generic_List<APointOfInterestChoiceData>__ctor__
                          );
                pSVar22 = this->_useableCards;
                if (pSVar22 != (System_Collections_Generic_List_PoiChoiceCardUI__o *)0x0) {
                  while (index < (pSVar22->fields)._size) {
                    pSVar22 = this->_useableCards;
                    if ((pSVar22 == (System_Collections_Generic_List_PoiChoiceCardUI__o *)0x0) ||
                       (__this_09 = (UnityEngine_Behaviour_o *)
                                    System_Collections_Generic_List<DataPoint<int>>__get_Item
                                              ((System_Collections_Generic_List_object__o *)pSVar22,
                                               index,
                                               _Method_System_Collections_Generic_List<PoiChoiceCardUI>_get_Item__
                                              ), __this_09 == (UnityEngine_Behaviour_o *)0x0))
                    goto code_r0x0001808360c8;
                    bVar12 = UnityEngine_Behaviour__get_isActiveAndEnabled
                                       (__this_09);
                    if ((bVar12) &&
                       ((*(char *)((longlong)&__this_09[9].monitor + 2) != '\0' &&
                        (*(char *)&__this_09[9].monitor != '\0')))) {
                      if (choices ==
                          (System_Collections_Generic_List_APointOfInterestChoiceData__o *)0x0)
                      goto code_r0x0001808360c8;
                      FUN_1800036f0(choices);
                    }
                    index = index + 1;
                    pSVar22 = this->_useableCards;
                    if (pSVar22 == (System_Collections_Generic_List_PoiChoiceCardUI__o *)0x0)
                    goto code_r0x0001808360c8;
                  }
                  if (choices !=
                      (System_Collections_Generic_List_APointOfInterestChoiceData__o *)0x0) {
                    if (1 < (choices->fields)._size) {
                      bVar12 = Twitch_TwitchManager__TryStartPOIPoll
                                         (choices,&TStack_78,0);
                      if (bVar12) {
                        auStack_b8._0_8_ = TStack_78.fields._UniqueId_k__BackingField;
                        auStack_b8._8_4_ = TStack_78.fields._RunId_k__BackingField;
                        auStack_b8._12_4_ = TStack_78.fields._EventId_k__BackingField;
                        World_UI_PoiChoicePickerUI__StartTrackingPoll
                                  (__this,(Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o
                                           *)auStack_b8);
                        return;
                      }
                    }
                    goto code_r0x00018083609f;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x0001808360c8:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8339c0


void World_UI_PoiChoicePickerUI__OnCardChosen
               (World_UI_PoiChoicePickerUI_o *__this,World_UI_PoiChoiceCardUI_o *card,
               MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = World_UI_PoiChoicePickerUI__IsInForceChoiceTwitchMode(__this);
  if (!bVar1) {
    World_UI_PoiChoicePickerUI__FinalizeChoice(__this,card);
  }
  return;
}


// RVA 0x8333c0


void World_UI_PoiChoicePickerUI__FinalizeChoice
               (World_UI_PoiChoicePickerUI_o *__this,World_UI_PoiChoiceCardUI_o *card,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  UnityEngine_ILogger_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_01;
  System_Type_o *arg0;
  System_NullReferenceException_o *__this_02;
  undefined8 uVar6;
  System_ArgumentException_o *__this_03;
  System_String_o *pSVar7;
  MethodInfo *method_00;
  
  method_00 = (MethodInfo *)0x0;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)card,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    pSVar7 = System_String__Format
                       (_Str___0___Tried_choosing_a_null_card,(Il2CppObject *)arg0,(MethodInfo *)0x0
                       );
    pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
    if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
      FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar1,0,pSVar7);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  __this_00 = this->_cardSelectionEventBinder;
  if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  Helpers_Events_EventBinder__UnBind(__this_00);
  UnityEngine_MonoBehaviour__StopAllCoroutines
            ((UnityEngine_MonoBehaviour_o *)__this);
  __this_01 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(World_UI_PoiChoicePickerUI_<CoChooseCard>d__30_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_01,(System_Type_o *)0x0,method_00);
  *(undefined4 *)&__this_01[1].klass = 0;
  __this_01[2].monitor = __this;
  func_0x00018044ee10(&__this_01[2].monitor,__this);
  __this_01[2].klass = (System_Configuration_ConfigurationCollectionAttribute_c *)card;
  func_0x00018044ee10(__this_01 + 2,card);
  if (__this_01 == (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
    uVar6 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
    __this_02 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar6);
    pSVar7 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
    System_NullReferenceException___ctor(__this_02,pSVar7);
    uVar6 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_02,uVar6);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  if (__this == (World_UI_PoiChoicePickerUI_o *)0x0) {
    UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
              ((Il2CppObject *)0x0,_Str_obj);
    /*NullRef*/ THROW();
    return;
  }
  lVar2 = this->super.super.super.super.super.m_CachedPtr;
  if (lVar2 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
              ((Il2CppObject *)__this,_Str_obj);
  }
  if (_DAT_184bf3238 == (code *)0x0) {
    _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
  }
  cVar5 = (*_DAT_184bf3238)(lVar2);
  if (cVar5 != '\0') {
    if (DAT_184bf31d7 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                   );
      DAT_184bf31d7 = '\x01';
    }
    lVar2 = this->super.super.super.super.super.m_CachedPtr;
    if (lVar2 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)__this);
    }
    if (_DAT_184bf3248 == (code *)0x0) {
      _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
    }
                                            (*_DAT_184bf3248)(lVar2,__this_01);
    return;
  }
  uVar6 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
  __this_03 = (System_ArgumentException_o *)func_0x00018044fd60(uVar6);
  pSVar7 = (System_String_o *)
           func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
  System_ArgumentException___ctor(__this_03,pSVar7);
  uVar6 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
  FUN_18044fd80(__this_03,uVar6);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x8332a0


System_Collections_IEnumerator_o *
World_UI_PoiChoicePickerUI__CoChooseCard
          (World_UI_PoiChoicePickerUI_o *__this,World_UI_PoiChoiceCardUI_o *chosenCard,
          MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(World_UI_PoiChoicePickerUI_<CoChooseCard>d__30_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].monitor = __this;
  func_0x00018044ee10(&__this_00[2].monitor,__this);
  __this_00[2].klass = (System_Collections_IEnumerator_c *)chosenCard;
  func_0x00018044ee10(__this_00 + 2,chosenCard);
  return __this_00;
}


// RVA 0x833630


void World_UI_PoiChoicePickerUI__Hide(World_UI_PoiChoicePickerUI_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  UnityEngine_InputSystem_UIDefaultInputActions_o *__this_01;
  AK_Wwise_Event_o *pAVar1;
  UnityEngine_Canvas_o *__this_02;
  Helpers_Events_Event_o *__this_03;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  System_Collections_Generic_List_PoiChoiceCardUI__o *pSVar5;
  UnityEngine_Component_o *__this_04;
  UnityEngine_GameObject_o *pUVar6;
  int32_t index;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  UnityEngine_MonoBehaviour__StopAllCoroutines
            ((UnityEngine_MonoBehaviour_o *)__this);
  __this_00 = this->_cardSelectionEventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    World_UI_PoiChoicePickerUI__CleanupPoll(__this);
    pSVar5 = this->_availableCards;
    index = 0;
    if (pSVar5 != (System_Collections_Generic_List_PoiChoiceCardUI__o *)0x0) {
      while (index < (pSVar5->fields)._size) {
        pSVar5 = this->_availableCards;
        if (((pSVar5 == (System_Collections_Generic_List_PoiChoiceCardUI__o *)0x0) ||
            (__this_04 = (UnityEngine_Component_o *)
                         System_Collections_Generic_List<DataPoint<int>>__get_Item
                                   ((System_Collections_Generic_List_object__o *)pSVar5,index,
                                    _Method_System_Collections_Generic_List<PoiChoiceCardUI>_get_Item__
                                   ), __this_04 == (UnityEngine_Component_o *)0x0)) ||
           (pUVar6 = UnityEngine_Component__get_gameObject(__this_04),
           pUVar6 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x000180833892;
        bVar3 = UnityEngine_GameObject__get_activeSelf(pUVar6);
        if (bVar3) {
          pUVar6 = UnityEngine_Component__get_gameObject(__this_04);
          if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180833892;
          UnityEngine_GameObject__SetActive(pUVar6,false);
        }
        pSVar5 = this->_availableCards;
        index = index + 1;
        if (pSVar5 == (System_Collections_Generic_List_PoiChoiceCardUI__o *)0x0)
        goto code_r0x000180833892;
      }
      if (this->_uiDefaultInputActions !=
          (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
        UStackX_8.m_ParticleSystem =
             (UnityEngine_ParticleSystem_o *)
             UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                       ((UnityEngine_ParticleSystem_o *)this->_uiDefaultInputActions);
        UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions__Disable
                  ((UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions_o)
                   &UStackX_8);
        __this_01 = this->_uiDefaultInputActions;
        if (__this_01 == (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0)
        goto code_r0x000180833892;
        UStackX_8.m_ParticleSystem =
             (UnityEngine_ParticleSystem_o *)
             UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                       ((UnityEngine_ParticleSystem_o *)__this_01);
        UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions__SetCallbacks
                  ((UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions_o)
                   &UStackX_8,
                   (UnityEngine_InputSystem_UIDefaultInputActions_IChoiceSelectionPanelActions_o *)
                   0x0);
        this->_uiDefaultInputActions =
             (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0;
        func_0x00018044ee10(&this->_uiDefaultInputActions);
      }
      pUVar6 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
        bVar3 = UnityEngine_GameObject__get_activeSelf(pUVar6);
        if (bVar3) {
          pUVar6 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
          if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180833892;
          UnityEngine_GameObject__SetActive(pUVar6,false);
          pAVar1 = this->_onHideEvent;
          if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x000180833892;
          cVar4 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
          if (cVar4 != '\0') {
            pAVar1 = this->_onHideEvent;
            pUVar6 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this);
            if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x000180833892;
            AK_Wwise_Event__Post(pAVar1,pUVar6);
          }
        }
        __this_02 = this->_canvas;
        if (__this_02 != (UnityEngine_Canvas_o *)0x0) {
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)__this_02,false);
          if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(World_WorldEvents_TypeInfo);
          }
          __this_03 = World_WorldEvents_TypeInfo->static_fields->PoiScreenClosed;
          if (__this_03 != (Helpers_Events_Event_o *)0x0) {
            Helpers_Events_Event__Invoke(__this_03);
          }
          return;
        }
      }
    }
  }
code_r0x000180833892:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x834010


void World_UI_PoiChoicePickerUI__OnPlayerWonOrLost
               (World_UI_PoiChoicePickerUI_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  UnityEngine_InputSystem_UIDefaultInputActions_o *__this_01;
  AK_Wwise_Event_o *pAVar1;
  UnityEngine_Canvas_o *__this_02;
  Helpers_Events_Event_o *__this_03;
  code *pcVar2;
  char cVar3;
  bool bVar4;
  System_Collections_Generic_List_PoiChoiceCardUI__o *pSVar5;
  UnityEngine_Component_o *__this_04;
  UnityEngine_GameObject_o *pUVar6;
  int32_t index;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  pUVar6 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar6 == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  bVar4 = UnityEngine_GameObject__get_activeSelf(pUVar6);
  if (!bVar4) {
    return;
  }
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  UnityEngine_MonoBehaviour__StopAllCoroutines
            ((UnityEngine_MonoBehaviour_o *)__this);
  __this_00 = this->_cardSelectionEventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    World_UI_PoiChoicePickerUI__CleanupPoll(__this);
    pSVar5 = this->_availableCards;
    index = 0;
    if (pSVar5 != (System_Collections_Generic_List_PoiChoiceCardUI__o *)0x0) {
      while (index < (pSVar5->fields)._size) {
        pSVar5 = this->_availableCards;
        if (((pSVar5 == (System_Collections_Generic_List_PoiChoiceCardUI__o *)0x0) ||
            (__this_04 = (UnityEngine_Component_o *)
                         System_Collections_Generic_List<DataPoint<int>>__get_Item
                                   ((System_Collections_Generic_List_object__o *)pSVar5,index,
                                    _Method_System_Collections_Generic_List<PoiChoiceCardUI>_get_Item__
                                   ), __this_04 == (UnityEngine_Component_o *)0x0)) ||
           (pUVar6 = UnityEngine_Component__get_gameObject(__this_04),
           pUVar6 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x000180833892;
        bVar4 = UnityEngine_GameObject__get_activeSelf(pUVar6);
        if (bVar4) {
          pUVar6 = UnityEngine_Component__get_gameObject(__this_04);
          if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180833892;
          UnityEngine_GameObject__SetActive(pUVar6,false);
        }
        pSVar5 = this->_availableCards;
        index = index + 1;
        if (pSVar5 == (System_Collections_Generic_List_PoiChoiceCardUI__o *)0x0)
        goto code_r0x000180833892;
      }
      if (this->_uiDefaultInputActions !=
          (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
        UStackX_8.m_ParticleSystem =
             (UnityEngine_ParticleSystem_o *)
             UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                       ((UnityEngine_ParticleSystem_o *)this->_uiDefaultInputActions);
        UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions__Disable
                  ((UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions_o)
                   &UStackX_8);
        __this_01 = this->_uiDefaultInputActions;
        if (__this_01 == (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0)
        goto code_r0x000180833892;
        UStackX_8.m_ParticleSystem =
             (UnityEngine_ParticleSystem_o *)
             UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                       ((UnityEngine_ParticleSystem_o *)__this_01);
        UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions__SetCallbacks
                  ((UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions_o)
                   &UStackX_8,
                   (UnityEngine_InputSystem_UIDefaultInputActions_IChoiceSelectionPanelActions_o *)
                   0x0);
        this->_uiDefaultInputActions =
             (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0;
        func_0x00018044ee10(&this->_uiDefaultInputActions);
      }
      pUVar6 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
        bVar4 = UnityEngine_GameObject__get_activeSelf(pUVar6);
        if (bVar4) {
          pUVar6 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
          if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180833892;
          UnityEngine_GameObject__SetActive(pUVar6,false);
          pAVar1 = this->_onHideEvent;
          if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x000180833892;
          cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
          if (cVar3 != '\0') {
            pAVar1 = this->_onHideEvent;
            pUVar6 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this);
            if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x000180833892;
            AK_Wwise_Event__Post(pAVar1,pUVar6);
          }
        }
        __this_02 = this->_canvas;
        if (__this_02 != (UnityEngine_Canvas_o *)0x0) {
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)__this_02,false);
          if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(World_WorldEvents_TypeInfo);
          }
          __this_03 = World_WorldEvents_TypeInfo->static_fields->PoiScreenClosed;
          if (__this_03 != (Helpers_Events_Event_o *)0x0) {
            Helpers_Events_Event__Invoke(__this_03);
          }
          return;
        }
      }
    }
  }
code_r0x000180833892:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x833a40


void World_UI_PoiChoicePickerUI__OnCardHovered
               (World_UI_PoiChoicePickerUI_o *__this,World_UI_PoiChoiceCardUI_o *poiChoice,
               MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  System_Collections_Generic_List_string__o *pSVar3;
  World_POIs_APointOfInterestChoiceData_o *pWVar4;
  System_Collections_Generic_List_GenericTooltip__o *pSVar5;
  code *pcVar6;
  bool bVar7;
  System_String_o *pSVar8;
  System_Type_o *arg0;
  World_UI_GenericTooltip_o *tooltip;
  int index;
  System_String_o *pSStackX_8;
  System_String_o *pSStackX_10;
  
  index = 0;
  this->_hoveredCard = poiChoice;
  pSStackX_10 = (System_String_o *)0x0;
  pSStackX_8 = (System_String_o *)0x0;
  func_0x00018044ee10(&this->_hoveredCard);
  bVar7 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)poiChoice,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                    );
  if (bVar7) {
    return;
  }
  if (poiChoice != (World_UI_PoiChoiceCardUI_o *)0x0) {
    if ((poiChoice->fields)._IsRevealed_k__BackingField == false) {
      return;
    }
    if (this->_isShowingStubbornTooltip != false) {
      return;
    }
    World_UI_PoiChoicePickerUI__HideAllTooltips(__this);
    pSVar3 = this->_reusableKeywords;
    if (pSVar3 != (System_Collections_Generic_List_string__o *)0x0) {
      iVar2 = (pSVar3->fields)._size;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar3->fields)._size = 0;
      if (0 < iVar2) {
        System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,iVar2);
      }
      pWVar4 = (poiChoice->fields)._ChoiceData_k__BackingField;
      if (pWVar4 != (World_POIs_APointOfInterestChoiceData_o *)0x0) {
        (*(pWVar4->klass->vtable)._11_PrepareForTooltipGeneration.methodPtr)
                  (pWVar4,(pWVar4->klass->vtable)._11_PrepareForTooltipGeneration.method);
        pWVar4 = (poiChoice->fields)._ChoiceData_k__BackingField;
        if (pWVar4 != (World_POIs_APointOfInterestChoiceData_o *)0x0) {
          pSVar8 = (System_String_o *)
                   (*(pWVar4->klass->vtable)._4_GenerateDescription.methodPtr)
                             (pWVar4,(pWVar4->klass->vtable)._4_GenerateDescription.method);
          pSVar3 = this->_reusableKeywords;
          bVar7 = Helpers_KeywordInflator__TryExtractKeywordsFromString
                            (pSVar8,&pSStackX_10,pSVar3,&pSStackX_8);
          if (!bVar7) {
            arg0 = System_Object__GetType((Il2CppObject *)__this);
            pSVar8 = System_String__Format
                               (_Str___0___Unable_to_find_keyword___1__for___2_,(Il2CppObject *)arg0
                                ,(Il2CppObject *)pSStackX_8,(Il2CppObject *)poiChoice);
            UnityEngine_Debug__LogError((Il2CppObject *)pSVar8);
          }
          pSVar3 = this->_reusableKeywords;
          if ((((poiChoice->fields)._IsRevealed_k__BackingField == false) ||
              (pSVar3 == (System_Collections_Generic_List_string__o *)0x0)) ||
             (iVar2 = (pSVar3->fields)._size, iVar2 == 0)) {
            World_UI_PoiChoicePickerUI__HideAllTooltips(__this);
            return;
          }
          World_UI_PoiChoicePickerUI__PrioritiseTooltips(__this,iVar2);
          pSVar5 = this->_filteredReusablePoiPickerTooltips;
          while (pSVar5 != (System_Collections_Generic_List_GenericTooltip__o *)0x0) {
            if ((pSVar5->fields)._size <= index) {
              return;
            }
            pSVar5 = this->_filteredReusablePoiPickerTooltips;
            if (pSVar5 == (System_Collections_Generic_List_GenericTooltip__o *)0x0) break;
            tooltip = (World_UI_GenericTooltip_o *)
                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar5,index,
                                 _Method_System_Collections_Generic_List<GenericTooltip>_get_Item__)
            ;
            if (index < iVar2) {
              pSVar8 = (System_String_o *)
                       System_Collections_Generic_List<DataPoint<int>>__get_Item
                                 ((System_Collections_Generic_List_object__o *)pSVar3,index,
                                  _Method_System_Collections_Generic_List<string>_get_Item__);
              World_UI_TooltipHelpers__ShowKeyword(tooltip,pSVar8);
            }
            else {
              if (tooltip == (World_UI_GenericTooltip_o *)0x0) break;
              (*(tooltip->klass->vtable)._12_Hide.methodPtr)
                        (tooltip,(tooltip->klass->vtable)._12_Hide.method);
            }
            index = index + 1;
            pSVar5 = this->_filteredReusablePoiPickerTooltips;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x833a00


void World_UI_PoiChoicePickerUI__OnCardFinishedHovered
               (World_UI_PoiChoicePickerUI_o *__this,World_UI_PoiChoiceCardUI_o *poiChoice,
               MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *pIVar2;
  System_Collections_Generic_List_GenericTooltip__o *pSVar3;
  int iVar4;
  
  this->_hoveredCard = (World_UI_PoiChoiceCardUI_o *)0x0;
  func_0x00018044ee10(&this->_hoveredCard,0);
  pSVar3 = this->_defaultPoiPickerTooltips;
  iVar4 = 0;
  if (pSVar3 != (System_Collections_Generic_List_GenericTooltip__o *)0x0) {
    while (iVar4 < (pSVar3->fields)._size) {
      pSVar3 = this->_defaultPoiPickerTooltips;
      if ((pSVar3 == (System_Collections_Generic_List_GenericTooltip__o *)0x0) ||
         (pIVar2 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar3,iVar4,
                              _Method_System_Collections_Generic_List<GenericTooltip>_get_Item__),
         pIVar2 == (Il2CppObject *)0x0)) goto code_r0x000180833627;
      (*pIVar2->klass->vtable[0xc].methodPtr)(pIVar2,pIVar2->klass->vtable[0xc].method);
      pSVar3 = this->_defaultPoiPickerTooltips;
      iVar4 = iVar4 + 1;
      if (pSVar3 == (System_Collections_Generic_List_GenericTooltip__o *)0x0)
      goto code_r0x000180833627;
    }
    pSVar3 = this->_twoCardsPoiPickerTooltips;
    iVar4 = 0;
    if (pSVar3 != (System_Collections_Generic_List_GenericTooltip__o *)0x0)
    goto code_r0x0001808335d2;
  }
  goto code_r0x000180833627;
  while( true ) {
    (*pIVar2->klass->vtable[0xc].methodPtr)(pIVar2,pIVar2->klass->vtable[0xc].method);
    pSVar3 = this->_twoCardsPoiPickerTooltips;
    iVar4 = iVar4 + 1;
    if (pSVar3 == (System_Collections_Generic_List_GenericTooltip__o *)0x0) break;
code_r0x0001808335d2:
    if ((pSVar3->fields)._size <= iVar4) {
      return;
    }
    pSVar3 = this->_twoCardsPoiPickerTooltips;
    if ((pSVar3 == (System_Collections_Generic_List_GenericTooltip__o *)0x0) ||
       (pIVar2 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar3,iVar4,
                            _Method_System_Collections_Generic_List<GenericTooltip>_get_Item__),
       pIVar2 == (Il2CppObject *)0x0)) break;
  }
code_r0x000180833627:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x835020


void World_UI_PoiChoicePickerUI__ShowTooltipsForPoiChoice
               (World_UI_PoiChoicePickerUI_o *__this,World_UI_PoiChoiceCardUI_o *poiChoice,
               System_Collections_Generic_List_string__o *keywords,MethodInfo *method)

{
  int32_t numKeywordsToShow;
  System_Collections_Generic_List_GenericTooltip__o *pSVar1;
  code *pcVar2;
  World_UI_GenericTooltip_o *tooltip;
  System_String_o *keyword;
  int index;
  
  if (poiChoice != (World_UI_PoiChoiceCardUI_o *)0x0) {
    if ((((poiChoice->fields)._IsRevealed_k__BackingField == false) ||
        (keywords == (System_Collections_Generic_List_string__o *)0x0)) ||
       (numKeywordsToShow = (keywords->fields)._size, numKeywordsToShow == 0)) {
      World_UI_PoiChoicePickerUI__HideAllTooltips(__this);
      return;
    }
    World_UI_PoiChoicePickerUI__PrioritiseTooltips(__this,numKeywordsToShow);
    index = 0;
    pSVar1 = this->_filteredReusablePoiPickerTooltips;
    while (pSVar1 != (System_Collections_Generic_List_GenericTooltip__o *)0x0) {
      if ((pSVar1->fields)._size <= index) {
        return;
      }
      pSVar1 = this->_filteredReusablePoiPickerTooltips;
      if (pSVar1 == (System_Collections_Generic_List_GenericTooltip__o *)0x0) break;
      tooltip = (World_UI_GenericTooltip_o *)
                System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)pSVar1,index,
                           _Method_System_Collections_Generic_List<GenericTooltip>_get_Item__);
      if (index < numKeywordsToShow) {
        keyword = (System_String_o *)
                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)keywords,index,
                             _Method_System_Collections_Generic_List<string>_get_Item__);
        World_UI_TooltipHelpers__ShowKeyword(tooltip,keyword);
      }
      else {
        if (tooltip == (World_UI_GenericTooltip_o *)0x0) break;
        (*(tooltip->klass->vtable)._12_Hide.methodPtr)
                  (tooltip,(tooltip->klass->vtable)._12_Hide.method);
      }
      index = index + 1;
      pSVar1 = this->_filteredReusablePoiPickerTooltips;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x834b50


void World_UI_PoiChoicePickerUI__PrioritiseTooltips
               (World_UI_PoiChoicePickerUI_o *__this,int32_t numKeywordsToShow,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  int index;
  System_Collections_Generic_List_GenericTooltip__o *pSVar3;
  System_Collections_Generic_List_UsageHint__o *__this_00;
  World_UI_GenericTooltip_array *keys;
  code *pcVar4;
  longlong lVar5;
  System_Comparison_T__o *comparer;
  longlong lVar6;
  
  pSVar3 = this->_poiPickerTooltipsToUse;
  if (pSVar3 != (System_Collections_Generic_List_GenericTooltip__o *)0x0) {
    iVar2 = (pSVar3->fields)._size;
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar3->fields)._size = 0;
    if (0 < iVar2) {
      System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,iVar2);
    }
    pSVar3 = this->_poiPickerTooltipsToUse;
    if (pSVar3 != (System_Collections_Generic_List_GenericTooltip__o *)0x0) {
      System_Collections_Generic_List<object>__AddRange
                ((System_Collections_Generic_List_object__o *)pSVar3,
                 (System_Collections_Generic_IEnumerable_T__o *)
                 this->_defaultPoiPickerTooltips,
                 _Method_System_Collections_Generic_List<GenericTooltip>_AddRange__);
      pSVar3 = this->_filteredReusablePoiPickerTooltips;
      if (pSVar3 != (System_Collections_Generic_List_GenericTooltip__o *)0x0) {
        iVar2 = (pSVar3->fields)._size;
        piVar1 = &(pSVar3->fields)._version;
        *piVar1 = *piVar1 + 1;
        (pSVar3->fields)._size = 0;
        if (0 < iVar2) {
          System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,iVar2);
        }
        pSVar3 = this->_filteredReusablePoiPickerTooltips;
        if (pSVar3 != (System_Collections_Generic_List_GenericTooltip__o *)0x0) {
          System_Collections_Generic_List<object>__AddRange
                    ((System_Collections_Generic_List_object__o *)pSVar3,
                     (System_Collections_Generic_IEnumerable_T__o *)
                     this->_poiPickerTooltipsToUse,
                     _Method_System_Collections_Generic_List<GenericTooltip>_AddRange__);
          pSVar3 = this->_filteredReusablePoiPickerTooltips;
          if (pSVar3 != (System_Collections_Generic_List_GenericTooltip__o *)0x0) {
            index = (pSVar3->fields)._size;
            while (index = index + -1, numKeywordsToShow <= index) {
              __this_00 = (System_Collections_Generic_List_UsageHint__o *)
                          this->_filteredReusablePoiPickerTooltips;
              if (__this_00 == (System_Collections_Generic_List_UsageHint__o *)0x0)
              goto code_r0x000180834cf1;
              System_Collections_Generic_List<CustomModifiers>__RemoveAt
                        (__this_00,index,
                         _Method_System_Collections_Generic_List<GenericTooltip>_RemoveAt__);
            }
            pSVar3 = this->_filteredReusablePoiPickerTooltips;
            comparer = (System_Comparison_T__o *)
                       func_0x00018044fd60(System_Comparison<GenericTooltip>_TypeInfo);
            System_Func<object__long__long>___ctor();
            lVar5 = _Method_System_Collections_Generic_List<GenericTooltip>_Sort__;
            if (pSVar3 != (System_Collections_Generic_List_GenericTooltip__o *)0x0) {
              if (comparer == (System_Comparison_T__o *)0x0) {
                System_ThrowHelper__ThrowArgumentNullException(0x22);
              }
              if (1 < (pSVar3->fields)._size) {
                keys = (pSVar3->fields)._items;
                iVar2 = (pSVar3->fields)._size;
                lVar6 = *(longlong *)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x1b0);
                if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
                  lVar6 = FUN_18044d630(lVar6);
                }
                if (*(int *)(lVar6 + 0xe4) == 0) {
                  func_0x00018044fe60(lVar6);
                }
                System_Collections_Generic_ArraySortHelper<object>__Sort
                          ((System_Object_array *)keys,0,iVar2,comparer,
                           *(MethodInfo_D6A5D0 **)
                            (*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x1a8));
              }
              piVar1 = &(pSVar3->fields)._version;
              *piVar1 = *piVar1 + 1;
              return;
            }
          }
        }
      }
    }
  }
code_r0x000180834cf1:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x834a70


void World_UI_PoiChoicePickerUI__OnStubbornHoverStarted
               (World_UI_PoiChoicePickerUI_o *__this,
               UnityEngine_Localization_LocalizedString_o *titleLocKey,
               UnityEngine_Localization_LocalizedString_o *descriptionLocKey,MethodInfo *method)

{
  System_Collections_Generic_List_GenericTooltip__o *pSVar1;
  code *pcVar2;
  World_UI_GenericTooltip_o *__this_00;
  int index;
  
  this->_isShowingStubbornTooltip = true;
  World_UI_PoiChoicePickerUI__HideAllTooltips(__this);
  World_UI_PoiChoicePickerUI__PrioritiseTooltips(__this,1);
  index = 0;
  pSVar1 = this->_filteredReusablePoiPickerTooltips;
  while (pSVar1 != (System_Collections_Generic_List_GenericTooltip__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return;
    }
    pSVar1 = this->_filteredReusablePoiPickerTooltips;
    if ((pSVar1 == (System_Collections_Generic_List_GenericTooltip__o *)0x0) ||
       (__this_00 = (World_UI_GenericTooltip_o *)
                    System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar1,index,
                               _Method_System_Collections_Generic_List<GenericTooltip>_get_Item__),
       __this_00 == (World_UI_GenericTooltip_o *)0x0)) break;
    if (index == 0) {
      World_UI_GenericTooltip__Show(__this_00,titleLocKey,descriptionLocKey);
    }
    else {
      (*(__this_00->klass->vtable)._12_Hide.methodPtr)
                (__this_00,(__this_00->klass->vtable)._12_Hide.method);
    }
    index = index + 1;
    pSVar1 = this->_filteredReusablePoiPickerTooltips;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x834a40


void World_UI_PoiChoicePickerUI__OnStubbornHoverEnded
               (World_UI_PoiChoicePickerUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  int numKeywordsToShow;
  System_Collections_Generic_List_string__o *pSVar2;
  World_POIs_APointOfInterestChoiceData_o *pWVar3;
  System_Collections_Generic_List_GenericTooltip__o *pSVar4;
  World_UI_PoiChoiceCardUI_o *x;
  code *pcVar5;
  bool bVar6;
  System_String_o *pSVar7;
  System_Type_o *arg0;
  World_UI_GenericTooltip_o *tooltip;
  int index;
  System_String_o *pSStackX_8;
  System_String_o *pSStackX_10;
  
  this->_isShowingStubbornTooltip = false;
  World_UI_PoiChoicePickerUI__HideAllTooltips(__this);
  x = this->_hoveredCard;
  index = 0;
  this->_hoveredCard = x;
  pSStackX_10 = (System_String_o *)0x0;
  pSStackX_8 = (System_String_o *)0x0;
  func_0x00018044ee10(&this->_hoveredCard);
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    return;
  }
  if (x != (World_UI_PoiChoiceCardUI_o *)0x0) {
    if ((x->fields)._IsRevealed_k__BackingField == false) {
      return;
    }
    if (this->_isShowingStubbornTooltip != false) {
      return;
    }
    World_UI_PoiChoicePickerUI__HideAllTooltips(__this);
    pSVar2 = this->_reusableKeywords;
    if (pSVar2 != (System_Collections_Generic_List_string__o *)0x0) {
      length = (pSVar2->fields)._size;
      piVar1 = &(pSVar2->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar2->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length);
      }
      pWVar3 = (x->fields)._ChoiceData_k__BackingField;
      if (pWVar3 != (World_POIs_APointOfInterestChoiceData_o *)0x0) {
        (*(pWVar3->klass->vtable)._11_PrepareForTooltipGeneration.methodPtr)
                  (pWVar3,(pWVar3->klass->vtable)._11_PrepareForTooltipGeneration.method);
        pWVar3 = (x->fields)._ChoiceData_k__BackingField;
        if (pWVar3 != (World_POIs_APointOfInterestChoiceData_o *)0x0) {
          pSVar7 = (System_String_o *)
                   (*(pWVar3->klass->vtable)._4_GenerateDescription.methodPtr)
                             (pWVar3,(pWVar3->klass->vtable)._4_GenerateDescription.method);
          pSVar2 = this->_reusableKeywords;
          bVar6 = Helpers_KeywordInflator__TryExtractKeywordsFromString
                            (pSVar7,&pSStackX_10,pSVar2,&pSStackX_8);
          if (!bVar6) {
            arg0 = System_Object__GetType((Il2CppObject *)__this);
            pSVar7 = System_String__Format
                               (_Str___0___Unable_to_find_keyword___1__for___2_,(Il2CppObject *)arg0
                                ,(Il2CppObject *)pSStackX_8,(Il2CppObject *)x);
            UnityEngine_Debug__LogError((Il2CppObject *)pSVar7);
          }
          pSVar2 = this->_reusableKeywords;
          if ((((x->fields)._IsRevealed_k__BackingField == false) ||
              (pSVar2 == (System_Collections_Generic_List_string__o *)0x0)) ||
             (numKeywordsToShow = (pSVar2->fields)._size, numKeywordsToShow == 0)) {
            World_UI_PoiChoicePickerUI__HideAllTooltips(__this);
            return;
          }
          World_UI_PoiChoicePickerUI__PrioritiseTooltips(__this,numKeywordsToShow)
          ;
          pSVar4 = this->_filteredReusablePoiPickerTooltips;
          while (pSVar4 != (System_Collections_Generic_List_GenericTooltip__o *)0x0) {
            if ((pSVar4->fields)._size <= index) {
              return;
            }
            pSVar4 = this->_filteredReusablePoiPickerTooltips;
            if (pSVar4 == (System_Collections_Generic_List_GenericTooltip__o *)0x0) break;
            tooltip = (World_UI_GenericTooltip_o *)
                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar4,index,
                                 _Method_System_Collections_Generic_List<GenericTooltip>_get_Item__)
            ;
            if (index < numKeywordsToShow) {
              pSVar7 = (System_String_o *)
                       System_Collections_Generic_List<DataPoint<int>>__get_Item
                                 ((System_Collections_Generic_List_object__o *)pSVar2,index,
                                  _Method_System_Collections_Generic_List<string>_get_Item__);
              World_UI_TooltipHelpers__ShowKeyword(tooltip,pSVar7);
            }
            else {
              if (tooltip == (World_UI_GenericTooltip_o *)0x0) break;
              (*(tooltip->klass->vtable)._12_Hide.methodPtr)
                        (tooltip,(tooltip->klass->vtable)._12_Hide.method);
            }
            index = index + 1;
            pSVar4 = this->_filteredReusablePoiPickerTooltips;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x834f50


void World_UI_PoiChoicePickerUI__ShowStubbornTooltip
               (World_UI_PoiChoicePickerUI_o *__this,
               UnityEngine_Localization_LocalizedString_o *titleLocKey,
               UnityEngine_Localization_LocalizedString_o *descriptionLocKey,MethodInfo *method)

{
  System_Collections_Generic_List_GenericTooltip__o *pSVar1;
  code *pcVar2;
  World_UI_GenericTooltip_o *__this_00;
  int index;
  
  World_UI_PoiChoicePickerUI__PrioritiseTooltips(__this,1);
  index = 0;
  pSVar1 = this->_filteredReusablePoiPickerTooltips;
  while (pSVar1 != (System_Collections_Generic_List_GenericTooltip__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return;
    }
    pSVar1 = this->_filteredReusablePoiPickerTooltips;
    if ((pSVar1 == (System_Collections_Generic_List_GenericTooltip__o *)0x0) ||
       (__this_00 = (World_UI_GenericTooltip_o *)
                    System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar1,index,
                               _Method_System_Collections_Generic_List<GenericTooltip>_get_Item__),
       __this_00 == (World_UI_GenericTooltip_o *)0x0)) break;
    if (index == 0) {
      World_UI_GenericTooltip__Show(__this_00,titleLocKey,descriptionLocKey);
    }
    else {
      (*(__this_00->klass->vtable)._12_Hide.methodPtr)
                (__this_00,(__this_00->klass->vtable)._12_Hide.method);
    }
    index = index + 1;
    pSVar1 = this->_filteredReusablePoiPickerTooltips;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x833520


void World_UI_PoiChoicePickerUI__HideAllTooltips
               (World_UI_PoiChoicePickerUI_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *pIVar2;
  System_Collections_Generic_List_GenericTooltip__o *pSVar3;
  int iVar4;
  
  pSVar3 = this->_defaultPoiPickerTooltips;
  iVar4 = 0;
  if (pSVar3 != (System_Collections_Generic_List_GenericTooltip__o *)0x0) {
    while (iVar4 < (pSVar3->fields)._size) {
      pSVar3 = this->_defaultPoiPickerTooltips;
      if ((pSVar3 == (System_Collections_Generic_List_GenericTooltip__o *)0x0) ||
         (pIVar2 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar3,iVar4,
                              _Method_System_Collections_Generic_List<GenericTooltip>_get_Item__),
         pIVar2 == (Il2CppObject *)0x0)) goto code_r0x000180833627;
      (*pIVar2->klass->vtable[0xc].methodPtr)(pIVar2,pIVar2->klass->vtable[0xc].method);
      pSVar3 = this->_defaultPoiPickerTooltips;
      iVar4 = iVar4 + 1;
      if (pSVar3 == (System_Collections_Generic_List_GenericTooltip__o *)0x0)
      goto code_r0x000180833627;
    }
    pSVar3 = this->_twoCardsPoiPickerTooltips;
    iVar4 = 0;
    if (pSVar3 != (System_Collections_Generic_List_GenericTooltip__o *)0x0)
    goto code_r0x0001808335d2;
  }
  goto code_r0x000180833627;
  while( true ) {
    (*pIVar2->klass->vtable[0xc].methodPtr)(pIVar2,pIVar2->klass->vtable[0xc].method);
    pSVar3 = this->_twoCardsPoiPickerTooltips;
    iVar4 = iVar4 + 1;
    if (pSVar3 == (System_Collections_Generic_List_GenericTooltip__o *)0x0) break;
code_r0x0001808335d2:
    if ((pSVar3->fields)._size <= iVar4) {
      return;
    }
    pSVar3 = this->_twoCardsPoiPickerTooltips;
    if ((pSVar3 == (System_Collections_Generic_List_GenericTooltip__o *)0x0) ||
       (pIVar2 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar3,iVar4,
                            _Method_System_Collections_Generic_List<GenericTooltip>_get_Item__),
       pIVar2 == (Il2CppObject *)0x0)) break;
  }
code_r0x000180833627:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x836170


int32_t World_UI_PoiChoicePickerUI__SortByDistanceToHoveredCard
                  (World_UI_PoiChoicePickerUI_o *__this,World_UI_GenericTooltip_o *a,
                  World_UI_GenericTooltip_o *b,MethodInfo *method)

{
  float fVar1;
  World_UI_PoiChoiceCardUI_o *__this_00;
  code *pcVar2;
  int32_t iVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_Vector3_o *pUVar5;
  float __this_01;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  __this_00 = this->_hoveredCard;
  if (__this_00 != (World_UI_PoiChoiceCardUI_o *)0x0) {
    pUVar4 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this_00);
    if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
      pUVar5 = UnityEngine_Transform__get_position(aUStack_28,pUVar4);
      if (a != (World_UI_GenericTooltip_o *)0x0) {
        fVar1 = (pUVar5->fields).y;
        pUVar4 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)a);
        if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
          UnityEngine_Transform__get_position(aUStack_28,pUVar4);
          if (b != (World_UI_GenericTooltip_o *)0x0) {
            pUVar4 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)b);
            if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
              pUVar5 = UnityEngine_Transform__get_position(aUStack_28,pUVar4);
              iVar3 = System_Single__CompareTo
                                (__this_01,ABS(fVar1 - (pUVar5->fields).y));
              return iVar3;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x8360d0


int32_t World_UI_PoiChoicePickerUI__SortByDistanceFromTopOfScreen
                  (World_UI_EvolutionPicker_AbilityTooltipController_o *__this,
                  World_UI_GenericTooltip_o *a,World_UI_GenericTooltip_o *b,MethodInfo *method)

{
  float value;
  code *pcVar1;
  int32_t iVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (a != (World_UI_GenericTooltip_o *)0x0) {
    pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)a);
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      pUVar4 = UnityEngine_Transform__get_position(aUStack_28,pUVar3);
      if (b != (World_UI_GenericTooltip_o *)0x0) {
        value = (pUVar4->fields).y;
        pUVar3 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)b);
        if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
          pUVar4 = UnityEngine_Transform__get_position(aUStack_28,pUVar3);
          iVar2 = System_Single__CompareTo((pUVar4->fields).y,value);
          return iVar2;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x834050


void World_UI_PoiChoicePickerUI__OnSelect1stChoice
               (World_UI_PoiChoicePickerUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  World_WorldGuiManager_o *__this_00;
  System_Collections_Generic_List_PoiChoiceCardUI__o *__this_01;
  World_UI_ShortcutHint_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  World_UI_PoiChoiceCardUI_o *card;
  System_Type_o *pSVar5;
  UnityEngine_InputSystem_InputAction_o *pUVar6;
  System_String_o *pSVar7;
  
  lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  __this_00 = (World_WorldGuiManager_o *)**(undefined8 **)(lVar4 + 0xb8);
  if (Config_TypeInfo->static_fields->_EnableKeyboardNumberShortcuts_k__BackingField != false) {
    if (__this_00 == (World_WorldGuiManager_o *)0x0) {
DAT_18083438f:
      /*NullRef*/ THROW();
      return;
    }
    bVar3 = World_WorldGuiManager__get_IsPauseOrCharacterScreenOrCodexOpen
                      (__this_00);
    if (((!bVar3) &&
        (bVar3 = World_UI_PoiChoicePickerUI__IsInForceChoiceTwitchMode(__this),
        !bVar3)) && (0 < this->_revealedNumberOfCards)) {
      __this_01 = this->_availableCards;
      if ((__this_01 == (System_Collections_Generic_List_PoiChoiceCardUI__o *)0x0) ||
         (card = (World_UI_PoiChoiceCardUI_o *)
                 System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)__this_01,0,
                            _Method_System_Collections_Generic_List<PoiChoiceCardUI>_get_Item__),
         card == (World_UI_PoiChoiceCardUI_o *)0x0)) goto DAT_18083438f;
      if (((card->fields)._IsRevealed_k__BackingField != false) &&
         (((card->fields)._IsUseable_k__BackingField != false &&
          ((card->fields)._isAbleToAfford != false)))) {
        pWVar1 = (card->fields)._shortcutHint;
        if (pWVar1 == (World_UI_ShortcutHint_o *)0x0) goto DAT_18083438f;
        bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                          ((UnityEngine_Behaviour_o *)pWVar1);
        if (bVar3) {
          bVar3 = UnityEngine_InputSystem_InputAction_CallbackContext__get_started
                            (context);
          if (bVar3) {
            pSVar5 = System_Object__GetType((Il2CppObject *)__this);
            pUVar6 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                               (context);
            pSVar7 = System_String__Format
                               (_Str__UINavigation___0___Started_shortcut___1_,
                                (Il2CppObject *)pSVar5,(Il2CppObject *)pUVar6);
            UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
            pWVar1 = (card->fields)._shortcutHint;
            if (pWVar1 == (World_UI_ShortcutHint_o *)0x0) goto DAT_18083438f;
            World_UI_ShortcutHint__ShortcutStarted(pWVar1);
          }
          bVar3 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                            (context);
          if (bVar3) {
            pSVar5 = System_Object__GetType((Il2CppObject *)__this);
            pUVar6 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                               (context);
            pSVar7 = System_String__Format
                               (_Str__UINavigation___0___Performed_shortcut___1_,
                                (Il2CppObject *)pSVar5,(Il2CppObject *)pUVar6);
            UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
            pWVar1 = (card->fields)._shortcutHint;
            if (pWVar1 == (World_UI_ShortcutHint_o *)0x0) goto DAT_18083438f;
            World_UI_ShortcutHint__ShortcutCompleted(pWVar1);
            bVar3 = World_UI_PoiChoicePickerUI__IsInForceChoiceTwitchMode(__this);
            if (!bVar3) {
              World_UI_PoiChoicePickerUI__FinalizeChoice(__this,card);
            }
          }
          bVar3 = UnityEngine_InputSystem_InputAction_CallbackContext__get_canceled
                            (context);
          if (bVar3) {
            pSVar5 = System_Object__GetType((Il2CppObject *)__this);
            pUVar6 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                               (context);
            pSVar7 = System_String__Format
                               (_Str__UINavigation___0___Cancelled_shortcut___1_,
                                (Il2CppObject *)pSVar5,(Il2CppObject *)pUVar6);
            UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
            pWVar1 = (card->fields)._shortcutHint;
            if (pWVar1 == (World_UI_ShortcutHint_o *)0x0) goto DAT_18083438f;
            World_UI_ShortcutHint__ShortcutCancelled(pWVar1);
          }
        }
      }
    }
  }
  return;
}


// RVA 0x8343a0


void World_UI_PoiChoicePickerUI__OnSelect2ndChoice
               (World_UI_PoiChoicePickerUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  World_WorldGuiManager_o *__this_00;
  System_Collections_Generic_List_PoiChoiceCardUI__o *__this_01;
  World_UI_ShortcutHint_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  World_UI_PoiChoiceCardUI_o *card;
  System_Type_o *pSVar5;
  UnityEngine_InputSystem_InputAction_o *pUVar6;
  System_String_o *pSVar7;
  
  lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  __this_00 = (World_WorldGuiManager_o *)**(undefined8 **)(lVar4 + 0xb8);
  if (Config_TypeInfo->static_fields->_EnableKeyboardNumberShortcuts_k__BackingField != false) {
    if (__this_00 == (World_WorldGuiManager_o *)0x0) {
DAT_1808346e2:
      /*NullRef*/ THROW();
      return;
    }
    bVar3 = World_WorldGuiManager__get_IsPauseOrCharacterScreenOrCodexOpen
                      (__this_00);
    if (((!bVar3) &&
        (bVar3 = World_UI_PoiChoicePickerUI__IsInForceChoiceTwitchMode(__this),
        !bVar3)) && (1 < this->_revealedNumberOfCards)) {
      __this_01 = this->_availableCards;
      if ((__this_01 == (System_Collections_Generic_List_PoiChoiceCardUI__o *)0x0) ||
         (card = (World_UI_PoiChoiceCardUI_o *)
                 System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)__this_01,1,
                            _Method_System_Collections_Generic_List<PoiChoiceCardUI>_get_Item__),
         card == (World_UI_PoiChoiceCardUI_o *)0x0)) goto DAT_1808346e2;
      if (((card->fields)._IsRevealed_k__BackingField != false) &&
         (((card->fields)._IsUseable_k__BackingField != false &&
          ((card->fields)._isAbleToAfford != false)))) {
        pWVar1 = (card->fields)._shortcutHint;
        if (pWVar1 == (World_UI_ShortcutHint_o *)0x0) goto DAT_1808346e2;
        bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                          ((UnityEngine_Behaviour_o *)pWVar1);
        if (bVar3) {
          bVar3 = UnityEngine_InputSystem_InputAction_CallbackContext__get_started
                            (context);
          if (bVar3) {
            pSVar5 = System_Object__GetType((Il2CppObject *)__this);
            pUVar6 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                               (context);
            pSVar7 = System_String__Format
                               (_Str__UINavigation___0___Started_shortcut___1_,
                                (Il2CppObject *)pSVar5,(Il2CppObject *)pUVar6);
            UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
            pWVar1 = (card->fields)._shortcutHint;
            if (pWVar1 == (World_UI_ShortcutHint_o *)0x0) goto DAT_1808346e2;
            World_UI_ShortcutHint__ShortcutStarted(pWVar1);
          }
          bVar3 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                            (context);
          if (bVar3) {
            pSVar5 = System_Object__GetType((Il2CppObject *)__this);
            pUVar6 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                               (context);
            pSVar7 = System_String__Format
                               (_Str__UINavigation___0___Performed_shortcut___1_,
                                (Il2CppObject *)pSVar5,(Il2CppObject *)pUVar6);
            UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
            pWVar1 = (card->fields)._shortcutHint;
            if (pWVar1 == (World_UI_ShortcutHint_o *)0x0) goto DAT_1808346e2;
            World_UI_ShortcutHint__ShortcutCompleted(pWVar1);
            bVar3 = World_UI_PoiChoicePickerUI__IsInForceChoiceTwitchMode(__this);
            if (!bVar3) {
              World_UI_PoiChoicePickerUI__FinalizeChoice(__this,card);
            }
          }
          bVar3 = UnityEngine_InputSystem_InputAction_CallbackContext__get_canceled
                            (context);
          if (bVar3) {
            pSVar5 = System_Object__GetType((Il2CppObject *)__this);
            pUVar6 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                               (context);
            pSVar7 = System_String__Format
                               (_Str__UINavigation___0___Cancelled_shortcut___1_,
                                (Il2CppObject *)pSVar5,(Il2CppObject *)pUVar6);
            UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
            pWVar1 = (card->fields)._shortcutHint;
            if (pWVar1 == (World_UI_ShortcutHint_o *)0x0) goto DAT_1808346e2;
            World_UI_ShortcutHint__ShortcutCancelled(pWVar1);
          }
        }
      }
    }
  }
  return;
}


// RVA 0x8346f0


void World_UI_PoiChoicePickerUI__OnSelect3rdChoice
               (World_UI_PoiChoicePickerUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  World_WorldGuiManager_o *__this_00;
  System_Collections_Generic_List_PoiChoiceCardUI__o *__this_01;
  World_UI_ShortcutHint_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  World_UI_PoiChoiceCardUI_o *card;
  System_Type_o *pSVar5;
  UnityEngine_InputSystem_InputAction_o *pUVar6;
  System_String_o *pSVar7;
  
  lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  __this_00 = (World_WorldGuiManager_o *)**(undefined8 **)(lVar4 + 0xb8);
  if (Config_TypeInfo->static_fields->_EnableKeyboardNumberShortcuts_k__BackingField != false) {
    if (__this_00 == (World_WorldGuiManager_o *)0x0) {
DAT_180834a32:
      /*NullRef*/ THROW();
      return;
    }
    bVar3 = World_WorldGuiManager__get_IsPauseOrCharacterScreenOrCodexOpen
                      (__this_00);
    if (((!bVar3) &&
        (bVar3 = World_UI_PoiChoicePickerUI__IsInForceChoiceTwitchMode(__this),
        !bVar3)) && (2 < this->_revealedNumberOfCards)) {
      __this_01 = this->_availableCards;
      if ((__this_01 == (System_Collections_Generic_List_PoiChoiceCardUI__o *)0x0) ||
         (card = (World_UI_PoiChoiceCardUI_o *)
                 System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)__this_01,2,
                            _Method_System_Collections_Generic_List<PoiChoiceCardUI>_get_Item__),
         card == (World_UI_PoiChoiceCardUI_o *)0x0)) goto DAT_180834a32;
      if (((card->fields)._IsRevealed_k__BackingField != false) &&
         (((card->fields)._IsUseable_k__BackingField != false &&
          ((card->fields)._isAbleToAfford != false)))) {
        pWVar1 = (card->fields)._shortcutHint;
        if (pWVar1 == (World_UI_ShortcutHint_o *)0x0) goto DAT_180834a32;
        bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                          ((UnityEngine_Behaviour_o *)pWVar1);
        if (bVar3) {
          bVar3 = UnityEngine_InputSystem_InputAction_CallbackContext__get_started
                            (context);
          if (bVar3) {
            pSVar5 = System_Object__GetType((Il2CppObject *)__this);
            pUVar6 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                               (context);
            pSVar7 = System_String__Format
                               (_Str__UINavigation___0___Started_shortcut___1_,
                                (Il2CppObject *)pSVar5,(Il2CppObject *)pUVar6);
            UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
            pWVar1 = (card->fields)._shortcutHint;
            if (pWVar1 == (World_UI_ShortcutHint_o *)0x0) goto DAT_180834a32;
            World_UI_ShortcutHint__ShortcutStarted(pWVar1);
          }
          bVar3 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                            (context);
          if (bVar3) {
            pSVar5 = System_Object__GetType((Il2CppObject *)__this);
            pUVar6 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                               (context);
            pSVar7 = System_String__Format
                               (_Str__UINavigation___0___Performed_shortcut___1_,
                                (Il2CppObject *)pSVar5,(Il2CppObject *)pUVar6);
            UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
            pWVar1 = (card->fields)._shortcutHint;
            if (pWVar1 == (World_UI_ShortcutHint_o *)0x0) goto DAT_180834a32;
            World_UI_ShortcutHint__ShortcutCompleted(pWVar1);
            bVar3 = World_UI_PoiChoicePickerUI__IsInForceChoiceTwitchMode(__this);
            if (!bVar3) {
              World_UI_PoiChoicePickerUI__FinalizeChoice(__this,card);
            }
          }
          bVar3 = UnityEngine_InputSystem_InputAction_CallbackContext__get_canceled
                            (context);
          if (bVar3) {
            pSVar5 = System_Object__GetType((Il2CppObject *)__this);
            pUVar6 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                               (context);
            pSVar7 = System_String__Format
                               (_Str__UINavigation___0___Cancelled_shortcut___1_,
                                (Il2CppObject *)pSVar5,(Il2CppObject *)pUVar6);
            UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
            pWVar1 = (card->fields)._shortcutHint;
            if (pWVar1 == (World_UI_ShortcutHint_o *)0x0) goto DAT_180834a32;
            World_UI_ShortcutHint__ShortcutCancelled(pWVar1);
          }
        }
      }
    }
  }
  return;
}


// RVA 0x836260


void World_UI_PoiChoicePickerUI__StartTrackingPoll
               (World_UI_PoiChoicePickerUI_o *__this,
               Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *pollEventIdentifier,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar2;
  Twitch_UI_TwitchPollCountdownUI_o *__this_00;
  code *pcVar3;
  undefined4 uVar4;
  int32_t iVar5;
  int32_t iVar6;
  System_Action_T0__T1__T2__T3__o *pSVar7;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_18;
  
  if (cRam0000000184bdf483 == '\0') {
    il2cpp_init_metadata(&System_Action<PollEventIdentifier>_TypeInfo);
    il2cpp_init_metadata(&System_Action<PollEventIdentifier__GamePolls_Response>_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<PollEventIdentifier__GamePolls_Response>__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<PollEventIdentifier>__);
    il2cpp_init_metadata(&Method_World_UI_PoiChoicePickerUI_OnCurrentPollEnded__);
    il2cpp_init_metadata(&Method_World_UI_PoiChoicePickerUI_OnCurrentPollError__);
    il2cpp_init_metadata(&Method_World_UI_PoiChoicePickerUI_OnCurrentPollUpdated__);
    il2cpp_init_metadata(&Twitch_TwitchManager_TypeInfo);
    cRam0000000184bdf483 = '\x01';
  }
  uVar4 = *(undefined4 *)((longlong)&(pollEventIdentifier->fields)._UniqueId_k__BackingField + 4);
  iVar5 = (pollEventIdentifier->fields)._RunId_k__BackingField;
  iVar6 = (pollEventIdentifier->fields)._EventId_k__BackingField;
  *(undefined4 *)&this->_currentPollEventIdentifier.fields._UniqueId_k__BackingField =
       *(undefined4 *)&(pollEventIdentifier->fields)._UniqueId_k__BackingField;
  *(undefined4 *)
   ((longlong)&this->_currentPollEventIdentifier.fields._UniqueId_k__BackingField + 4) =
       uVar4;
  this->_currentPollEventIdentifier.fields._RunId_k__BackingField = iVar5;
  this->_currentPollEventIdentifier.fields._EventId_k__BackingField = iVar6;
  func_0x00018044ee10(&this->_currentPollEventIdentifier);
  pHVar1 = this->_currentPollEventIdentifierBinder;
  if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar1);
    pHVar1 = this->_currentPollEventIdentifierBinder;
    if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
    }
    pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
             Twitch_TwitchManager_TypeInfo->static_fields->OnCurrentPollUpdated;
    pSVar7 = (System_Action_T0__T1__T2__T3__o *)
             func_0x00018044fd60(System_Action<PollEventIdentifier__GamePolls_Response>_TypeInfo);
    System_Action<PollEventIdentifier__object>___ctor();
    if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (pHVar1,pHVar2,pSVar7,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<PollEventIdentifier__GamePolls_Response>__)
      ;
      pHVar1 = this->_currentPollEventIdentifierBinder;
      pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
               Twitch_TwitchManager_TypeInfo->static_fields->OnCurrentPollFinished;
      pSVar7 = (System_Action_T0__T1__T2__T3__o *)
               func_0x00018044fd60(System_Action<PollEventIdentifier__GamePolls_Response>_TypeInfo);
      System_Action<PollEventIdentifier__object>___ctor();
      if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (pHVar1,pHVar2,pSVar7,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<PollEventIdentifier__GamePolls_Response>__
                  );
        pHVar1 = this->_currentPollEventIdentifierBinder;
        pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                 Twitch_TwitchManager_TypeInfo->static_fields->OnCurrentPollError;
        pSVar7 = (System_Action_T0__T1__T2__T3__o *)
                 func_0x00018044fd60(System_Action<PollEventIdentifier>_TypeInfo);
        System_Action<DataPoint<object>>___ctor();
        if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (pHVar1,pHVar2,pSVar7,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<PollEventIdentifier>__);
          __this_00 = this->_twitchPollCountdownUI;
          if (__this_00 != (Twitch_UI_TwitchPollCountdownUI_o *)0x0) {
            TStack_18.fields._UniqueId_k__BackingField =
                 (pollEventIdentifier->fields)._UniqueId_k__BackingField;
            TStack_18.fields._RunId_k__BackingField =
                 (pollEventIdentifier->fields)._RunId_k__BackingField;
            TStack_18.fields._EventId_k__BackingField =
                 (pollEventIdentifier->fields)._EventId_k__BackingField;
            Twitch_UI_TwitchPollCountdownUI__StartTracking(__this_00,&TStack_18);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8331d0


void World_UI_PoiChoicePickerUI__CleanupPoll
               (World_UI_PoiChoicePickerUI_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFloatingText_o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  code *pcVar1;
  System_String_o *pSVar2;
  undefined8 uVar3;
  bool bVar4;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_38;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o aTStack_28 [2];
  
  __this_00 = (MoreMountains_Feedbacks_MMFloatingText_o *)this->_twitchPollCountdownUI;
  if (__this_00 != (MoreMountains_Feedbacks_MMFloatingText_o *)0x0) {
    Twitch_UI_PollChosenPercentageFeedbackUI__Hide(__this_00);
    __this_01 = this->_currentPollEventIdentifierBinder;
    if (__this_01 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__UnBind(__this_01);
      TStack_38.fields._UniqueId_k__BackingField = (System_String_o *)0x0;
      TStack_38.fields._RunId_k__BackingField = 0;
      TStack_38.fields._EventId_k__BackingField = 0;
      aTStack_28[0].fields._UniqueId_k__BackingField =
           this->_currentPollEventIdentifier.fields._UniqueId_k__BackingField;
      aTStack_28[0].fields._RunId_k__BackingField =
           this->_currentPollEventIdentifier.fields._RunId_k__BackingField;
      aTStack_28[0].fields._EventId_k__BackingField =
           this->_currentPollEventIdentifier.fields._EventId_k__BackingField;
      bVar4 = Twitch_DataBodies_GamePolls_Create_PollEventIdentifier__op_Inequality
                        (aTStack_28,&TStack_38);
      if (bVar4) {
        pSVar2 = this->_currentPollEventIdentifier.fields._UniqueId_k__BackingField;
        uVar3._0_4_ = this->_currentPollEventIdentifier.fields._RunId_k__BackingField;
        uVar3._4_4_ = this->_currentPollEventIdentifier.fields._EventId_k__BackingField;
        aTStack_28[0].fields._UniqueId_k__BackingField = pSVar2;
        aTStack_28[0].fields._8_8_ = uVar3;
        Twitch_TwitchManager__FinishPoll(aTStack_28);
        this->_currentPollEventIdentifier.fields._UniqueId_k__BackingField =
             (System_String_o *)0x0;
        this->_currentPollEventIdentifier.fields._RunId_k__BackingField = 0;
        this->_currentPollEventIdentifier.fields._EventId_k__BackingField = 0;
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x833ef0


void World_UI_PoiChoicePickerUI__OnCurrentPollUpdated
               (World_UI_PoiChoicePickerUI_o *__this,
               Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *pollEventIdentifier,
               Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *response,MethodInfo *method)

{
  bool bVar1;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_28;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_18;
  
  TStack_28.fields._UniqueId_k__BackingField =
       this->_currentPollEventIdentifier.fields._UniqueId_k__BackingField;
  TStack_28.fields._RunId_k__BackingField =
       this->_currentPollEventIdentifier.fields._RunId_k__BackingField;
  TStack_28.fields._EventId_k__BackingField =
       this->_currentPollEventIdentifier.fields._EventId_k__BackingField;
  TStack_18.fields._UniqueId_k__BackingField =
       (pollEventIdentifier->fields)._UniqueId_k__BackingField;
  TStack_18.fields._RunId_k__BackingField = (pollEventIdentifier->fields)._RunId_k__BackingField;
  TStack_18.fields._EventId_k__BackingField = (pollEventIdentifier->fields)._EventId_k__BackingField
  ;
  bVar1 = Twitch_DataBodies_GamePolls_Create_PollEventIdentifier__op_Inequality
                    (&TStack_18,&TStack_28);
  if (!bVar1) {
    World_UI_PoiChoicePickerUI__RefreshPollResults(__this,response);
  }
  return;
}


// RVA 0x833d50


void World_UI_PoiChoicePickerUI__OnCurrentPollEnded
               (World_UI_PoiChoicePickerUI_o *__this,
               Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *pollEventIdentifier,
               Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *response,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  code *pcVar1;
  bool bVar2;
  System_Collections_IEnumerator_o *routine;
  MethodInfo *method_00;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_28;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_18;
  
  TStack_28.fields._UniqueId_k__BackingField =
       this->_currentPollEventIdentifier.fields._UniqueId_k__BackingField;
  TStack_28.fields._RunId_k__BackingField =
       this->_currentPollEventIdentifier.fields._RunId_k__BackingField;
  TStack_28.fields._EventId_k__BackingField =
       this->_currentPollEventIdentifier.fields._EventId_k__BackingField;
  TStack_18.fields._UniqueId_k__BackingField =
       (pollEventIdentifier->fields)._UniqueId_k__BackingField;
  TStack_18.fields._RunId_k__BackingField = (pollEventIdentifier->fields)._RunId_k__BackingField;
  TStack_18.fields._EventId_k__BackingField = (pollEventIdentifier->fields)._EventId_k__BackingField
  ;
  bVar2 = Twitch_DataBodies_GamePolls_Create_PollEventIdentifier__op_Inequality
                    (&TStack_18,&TStack_28);
  if (!bVar2) {
    __this_00 = this->_currentPollEventIdentifierBinder;
    if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    Helpers_Events_EventBinder__UnBind(__this_00);
    method_00 = (MethodInfo *)0x0;
    World_UI_PoiChoicePickerUI__RefreshPollResults(__this,response);
    if (this->_twitchControlModeAtStartOfShowing == 2) {
      routine = (System_Collections_IEnumerator_o *)
                func_0x00018044fd60(
                                   World_UI_PoiChoicePickerUI_<CoRunForcePickedResults>d__72_TypeInfo
                                   );
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
                 (System_Type_o *)0x0,method_00);
      *(undefined4 *)&routine[1].klass = 0;
      routine[2].klass = (System_Collections_IEnumerator_c *)__this;
      func_0x00018044ee10(routine + 2,__this);
      routine[2].monitor = response;
      func_0x00018044ee10(&routine[2].monitor,response);
      UnityEngine_MonoBehaviour__StartCoroutine
                ((UnityEngine_MonoBehaviour_o *)__this,routine);
    }
  }
  return;
}


// RVA 0x833e50


void World_UI_PoiChoicePickerUI__OnCurrentPollError
               (World_UI_PoiChoicePickerUI_o *__this,
               Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *pollEventIdentifier,
               MethodInfo *method)

{
  bool bVar1;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_28;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_18;
  
  TStack_28.fields._UniqueId_k__BackingField =
       this->_currentPollEventIdentifier.fields._UniqueId_k__BackingField;
  TStack_28.fields._RunId_k__BackingField =
       this->_currentPollEventIdentifier.fields._RunId_k__BackingField;
  TStack_28.fields._EventId_k__BackingField =
       this->_currentPollEventIdentifier.fields._EventId_k__BackingField;
  TStack_18.fields._UniqueId_k__BackingField =
       (pollEventIdentifier->fields)._UniqueId_k__BackingField;
  TStack_18.fields._RunId_k__BackingField = (pollEventIdentifier->fields)._RunId_k__BackingField;
  TStack_18.fields._EventId_k__BackingField = (pollEventIdentifier->fields)._EventId_k__BackingField
  ;
  bVar1 = Twitch_DataBodies_GamePolls_Create_PollEventIdentifier__op_Inequality
                    (&TStack_18,&TStack_28);
  if (!bVar1) {
    UnityEngine_Debug__LogError
              (_Str__PoiChoicePickerUI__Twitch__Disabling_Twitch_mode_for_picker);
    this->_currentPollEventIdentifier.fields._UniqueId_k__BackingField =
         (System_String_o *)0x0;
    this->_currentPollEventIdentifier.fields._RunId_k__BackingField = 0;
    this->_currentPollEventIdentifier.fields._EventId_k__BackingField = 0;
  }
  return;
}


// RVA 0x833330


System_Collections_IEnumerator_o *
World_UI_PoiChoicePickerUI__CoRunForcePickedResults
          (World_UI_PoiChoicePickerUI_o *__this,
          Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *response,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(World_UI_PoiChoicePickerUI_<CoRunForcePickedResults>d__72_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  __this_00[2].monitor = response;
  func_0x00018044ee10(&__this_00[2].monitor,response);
  return __this_00;
}


// RVA 0x834d00


void World_UI_PoiChoicePickerUI__RefreshPollResults
               (World_UI_PoiChoicePickerUI_o *__this,
               Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *response,MethodInfo *method)

{
  uint uVar1;
  Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsData_o *pTVar2;
  Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsDataEntry_array *pTVar3;
  System_String_array *pSVar4;
  char *pcVar5;
  Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsDataEntry_o *pTVar6;
  code *pcVar7;
  bool bVar8;
  char cVar9;
  Il2CppObject *pIVar10;
  System_Collections_Generic_List_PoiChoiceCardUI__o *pSVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  int iStackX_10;
  
  if (response != (Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *)0x0) {
    if ((((response->fields)._Result_k__BackingField ==
          (Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsData_o *)0x0) ||
        (pTVar2 = (response->fields)._Result_k__BackingField,
        (pTVar2->fields)._Results_k__BackingField ==
        (Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsDataEntry_array *)0x0)) ||
       (((pTVar2->fields)._Results_k__BackingField)->max_length == 0)) {
      UnityEngine_Debug__LogWarning
                (_Str__PoiChoicePickerUI__Twitch__Unable_to_find_valid_results_on_,(MethodInfo *)0x0
                );
      return;
    }
    pSVar11 = this->_useableCards;
    if (pSVar11 != (System_Collections_Generic_List_PoiChoiceCardUI__o *)0x0) {
      pTVar3 = (pTVar2->fields)._Results_k__BackingField;
      pSVar4 = (pTVar2->fields)._TopChoices_k__BackingField;
      iStackX_10 = 0;
      do {
        if ((pSVar11->fields)._size <= iStackX_10) {
          return;
        }
        pSVar11 = this->_useableCards;
        if (((pSVar11 == (System_Collections_Generic_List_PoiChoiceCardUI__o *)0x0) ||
            (pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                 ((System_Collections_Generic_List_object__o *)pSVar11,iStackX_10,
                                  _Method_System_Collections_Generic_List<PoiChoiceCardUI>_get_Item__
                                 ), pIVar10 == (Il2CppObject *)0x0)) ||
           (pIVar10[0xd].klass == (Il2CppClass *)0x0)) break;
        pcVar5 = ((pIVar10[0xd].klass)->_1).name;
        if ((int)pTVar3->max_length < 1) {
code_r0x000180834ec4:
          if ((MoreMountains_Feedbacks_MMFloatingText_o *)pIVar10[0xe].monitor ==
              (MoreMountains_Feedbacks_MMFloatingText_o *)0x0) break;
          Twitch_UI_PollChosenPercentageFeedbackUI__Hide
                    ((MoreMountains_Feedbacks_MMFloatingText_o *)pIVar10[0xe].monitor);
        }
        else {
          bVar8 = false;
          uVar13 = 0;
          bVar14 = (int)pTVar3->max_length != 0;
          do {
            if (!bVar14) {
code_r0x000180834f48:
              /*IndexOutOfRange*/ THROW();
              return;
            }
            pTVar6 = pTVar3->m_Items[(int)uVar13];
            if (pTVar6 == (Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsDataEntry_o *
                          )0x0) goto code_r0x000180834f42;
            cVar9 = func_0x000182133030(pcVar5,(pTVar6->fields)._ChoiceId_k__BackingField,0);
            if (cVar9 != '\0') {
              if (pSVar4 == (System_String_array *)0x0) goto code_r0x000180834f42;
              bVar14 = false;
              for (uVar12 = 0; uVar1 = (uint)pSVar4->max_length, (int)uVar12 < (int)uVar1;
                  uVar12 = uVar12 + 1) {
                if (uVar1 <= uVar12) goto code_r0x000180834f48;
                cVar9 = func_0x000182133030(pSVar4->m_Items[(int)uVar12],pcVar5,0);
                if (cVar9 != '\0') {
                  bVar14 = true;
                }
              }
              if ((Twitch_UI_PollChosenPercentageFeedbackUI_o *)pIVar10[0xe].monitor ==
                  (Twitch_UI_PollChosenPercentageFeedbackUI_o *)0x0) goto code_r0x000180834f42;
              bVar8 = true;
              Twitch_UI_PollChosenPercentageFeedbackUI__SetPercentage
                        ((Twitch_UI_PollChosenPercentageFeedbackUI_o *)pIVar10[0xe].monitor,
                         (pTVar6->fields)._Percentage_k__BackingField,bVar14);
            }
            uVar13 = uVar13 + 1;
            uVar12 = (uint)pTVar3->max_length;
            bVar14 = uVar13 < uVar12;
          } while ((int)uVar13 < (int)uVar12);
          if (!bVar8) goto code_r0x000180834ec4;
        }
        iStackX_10 = iStackX_10 + 1;
        pSVar11 = this->_useableCards;
      } while (pSVar11 != (System_Collections_Generic_List_PoiChoiceCardUI__o *)0x0);
    }
  }
code_r0x000180834f42:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x833930


void World_UI_PoiChoicePickerUI__LockTwitchPollMode
               (World_UI_PoiChoicePickerUI_o *__this,MethodInfo *method)

{
  this->_twitchControlModeAtStartOfShowing =
       GameSettings_Settings_TypeInfo->static_fields->__poisTwitchControlMode;
  return;
}


// RVA 0x8338a0


bool World_UI_PoiChoicePickerUI__IsInForceChoiceTwitchMode
               (World_UI_PoiChoicePickerUI_o *__this,MethodInfo *method)

{
  bool bVar1;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_28;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_18;
  
  if (this->_twitchControlModeAtStartOfShowing == 2) {
    bVar1 = Twitch_TwitchManager__get_IsConnected();
    if (bVar1) {
      TStack_28.fields._UniqueId_k__BackingField = (System_String_o *)0x0;
      TStack_28.fields._RunId_k__BackingField = 0;
      TStack_28.fields._EventId_k__BackingField = 0;
      TStack_18.fields._UniqueId_k__BackingField =
           this->_currentPollEventIdentifier.fields._UniqueId_k__BackingField;
      TStack_18.fields._RunId_k__BackingField =
           this->_currentPollEventIdentifier.fields._RunId_k__BackingField;
      TStack_18.fields._EventId_k__BackingField =
           this->_currentPollEventIdentifier.fields._EventId_k__BackingField;
      bVar1 = Twitch_DataBodies_GamePolls_Create_PollEventIdentifier__op_Inequality
                        (&TStack_18,&TStack_28);
      return bVar1;
    }
  }
  return false;
}


// RVA 0x836750


void World_UI_PoiChoicePickerUI___ctor(World_UI_PoiChoicePickerUI_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_PoiChoiceCardUI__o *pSVar1;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_GenericTooltip__o *pSVar3;
  System_Collections_Generic_List_string__o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pSVar1 = (System_Collections_Generic_List_PoiChoiceCardUI__o *)
           func_0x00018044fd60(System_Collections_Generic_List<PoiChoiceCardUI>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar1,
             _Method_System_Collections_Generic_List<PoiChoiceCardUI>__ctor__);
  this->_availableCards = pSVar1;
  func_0x00018044ee10(&this->_availableCards,pSVar1);
  pSVar1 = (System_Collections_Generic_List_PoiChoiceCardUI__o *)
           func_0x00018044fd60(System_Collections_Generic_List<PoiChoiceCardUI>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar1,
             _Method_System_Collections_Generic_List<PoiChoiceCardUI>__ctor__);
  this->_useableCards = pSVar1;
  func_0x00018044ee10(&this->_useableCards);
  pHVar2 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar2);
  this->_worldEventBinder = pHVar2;
  func_0x00018044ee10(&this->_worldEventBinder);
  pHVar2 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar2);
  this->_cardSelectionEventBinder = pHVar2;
  func_0x00018044ee10(&this->_cardSelectionEventBinder,pHVar2);
  this->_delayAfterReactingToChoiceBeforeReactingToMain = 0.5;
  this->_delayBeforeHidingUi = 1.0;
  this->_threeCardSpacing = 5.0;
  this->_twoCardSpacing = 18.0;
  pSVar3 = (System_Collections_Generic_List_GenericTooltip__o *)
           func_0x00018044fd60(System_Collections_Generic_List<GenericTooltip>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar3,
             _Method_System_Collections_Generic_List<GenericTooltip>__ctor__);
  this->_poiPickerTooltipsToUse = pSVar3;
  func_0x00018044ee10(&this->_poiPickerTooltipsToUse,pSVar3);
  pSVar3 = (System_Collections_Generic_List_GenericTooltip__o *)
           func_0x00018044fd60(System_Collections_Generic_List<GenericTooltip>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar3,
             _Method_System_Collections_Generic_List<GenericTooltip>__ctor__);
  this->_filteredReusablePoiPickerTooltips = pSVar3;
  func_0x00018044ee10(&this->_filteredReusablePoiPickerTooltips,pSVar3);
  __this_00 = (System_Collections_Generic_List_string__o *)
              func_0x00018044fd60(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<string>__ctor__);
  this->_reusableKeywords = __this_00;
  func_0x00018044ee10(&this->_reusableKeywords);
  this->_timeToWaitBeforeGreyingOutCardsAfterForcedTwitchPoll = 0.2;
  this->_timeToGreyOutCardsAfterForcedTwitchPoll = 0.5;
  this->_timeToWaitAfterGreyingOutCardsAfterForcedTwitchPoll = 1.0;
  pHVar2 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar2);
  this->_currentPollEventIdentifierBinder = pHVar2;
  func_0x00018044ee10(&this->_currentPollEventIdentifierBinder,pHVar2);
  return;
}


// RVA 0x836700


void World_UI_PoiChoicePickerUI___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Shader__PropertyToID(_Str__EffectAmount);
  World_UI_PoiChoicePickerUI_TypeInfo->static_fields->NAME = iVar1;
  return;
}


