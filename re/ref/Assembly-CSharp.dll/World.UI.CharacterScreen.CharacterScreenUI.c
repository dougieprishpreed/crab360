// RVA 0x5e51b0


void World_UI_CharacterScreen_CharacterScreenUI__Awake
               (World_UI_CharacterScreen_CharacterScreenUI_o *__this,MethodInfo *method)

{
  World_UI_CharacterScreen_EvolutionsPanelUI_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  
  __this_00 = this->_fullEvolutionsPanelUI;
  if (__this_00 != (World_UI_CharacterScreen_EvolutionsPanelUI_o *)0x0) {
    obj = UnityEngine_Component__get_gameObject
                    ((UnityEngine_Component_o *)__this_00);
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_184bf30c0 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                      0,0);
        DAT_184bf30c0 = '\x01';
      }
      if (obj != (UnityEngine_GameObject_o *)0x0) {
        lVar1 = (obj->fields).super.m_CachedPtr;
        if (lVar1 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (_DAT_184bf3140 == (code *)0x0) {
          _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
        }
                                                (*_DAT_184bf3140)(lVar1,0);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e5e20


void World_UI_CharacterScreen_CharacterScreenUI__Start
               (World_UI_CharacterScreen_CharacterScreenUI_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar2;
  World_UI_CharacterScreen_AffinityStarDrawer_o *pWVar3;
  System_Collections_Generic_List_AffinityInfoUI__o *pSVar4;
  System_Collections_Generic_List_AffinityInfoUI__c *pSVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_o *pWVar7;
  code *pcVar8;
  bool bVar9;
  ushort uVar10;
  ushort uVar17;
  int iVar11;
  System_Action_o *pSVar12;
  World_WorldStats_o *pWVar13;
  VirtualInvokeData *pVVar14;
  longlong lVar15;
  System_Action_T0__T1__T2__T3__o *pSVar16;
  uint uVar18;
  ulonglong uVar19;
  
  bVar9 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (bVar9) {
    pWVar3 = this->_affinityStarDrawer;
    pWVar13 = World_WorldStats__get_Instance();
    if ((pWVar13 == (World_WorldStats_o *)0x0) ||
       (pWVar3 == (World_UI_CharacterScreen_AffinityStarDrawer_o *)0x0)) goto code_r0x0001805e6494;
    World_UI_CharacterScreen_AffinityStarDrawer__RefreshPoints
              (pWVar3,(pWVar13->fields)._CurrentAffinityPoints_k__BackingField);
  }
  else {
    pHVar1 = this->_playerEventBinder;
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
             World_WorldEvents_TypeInfo->static_fields->PlayerSpawned;
    pSVar12 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001805e6494;
    Helpers_Events_EventBinder__Bind<int>
              (pHVar1,pHVar2,pSVar12,true,1000,
               _Method_Helpers_Events_EventBinder_Bind<PlayerCharacter>__);
  }
  pHVar1 = this->_playerEventBinder;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->AffinityPointChanged;
  pSVar12 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__Bind<int>
              (pHVar1,pHVar2,pSVar12,false,1000,
               _Method_Helpers_Events_EventBinder_Bind<EAffinity__int>__);
    pHVar1 = this->_playerEventBinder;
    pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
             World_WorldEvents_TypeInfo->static_fields->PlayerSwapped;
    pSVar12 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<int>
                (pHVar1,pHVar2,pSVar12,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<PlayerCharacter>__);
      pWVar3 = this->_affinityStarDrawer;
      if ((pWVar3 != (World_UI_CharacterScreen_AffinityStarDrawer_o *)0x0) &&
         (pSVar4 = (pWVar3->fields)._starPoints,
         pSVar4 != (System_Collections_Generic_List_AffinityInfoUI__o *)0x0)) {
        uVar19 = 0;
        uVar18 = 0;
        do {
          pSVar5 = pSVar4->klass;
          uVar10._0_1_ = (pSVar5->_2).rank;
          uVar10._1_1_ = (pSVar5->_2).minimumAlignment;
          if (uVar10 != 0) {
            pIVar6 = (pSVar5->_1).interfaceOffsets;
            uVar17 = 0;
            do {
              if (pIVar6[uVar17].interfaceType ==
                  (Il2CppClass *)
                  System_Collections_Generic_IReadOnlyCollection<AffinityInfoUI>_TypeInfo) {
                pVVar14 = &(pSVar5->vtable)._0_Equals + pIVar6[uVar17].offset;
                goto code_r0x0001805e6176;
              }
              uVar17 = uVar17 + 1;
            } while (uVar17 < uVar10);
          }
          pVVar14 = (VirtualInvokeData *)
                    FUN_18044cf50(pSVar4,
                                  System_Collections_Generic_IReadOnlyCollection<AffinityInfoUI>_TypeInfo
                                  ,0);
code_r0x0001805e6176:
          iVar11 = (*pVVar14->methodPtr)(pSVar4,pVVar14->method);
          if (iVar11 <= (int)uVar18) {
            pWVar7 = this->_unlockedEvolutionsHolderUI;
            if (pWVar7 == (World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_o *)0x0) break;
            pHVar1 = this->_playerEventBinder;
            pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar7->fields).OnHoverStartedEvent;
            pSVar16 = (System_Action_T0__T1__T2__T3__o *)
                      func_0x00018044fd60(
                                         System_Action<AbilityMiniCardUI__PointerEventData>_TypeInfo
                                         );
            System_Action<object__long>___ctor();
            if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) break;
            Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                      (pHVar1,pHVar2,pSVar16,false,1000,
                       _Method_Helpers_Events_EventBinder_Bind<AbilityMiniCardUI__PointerEventData>__
                      );
            pWVar7 = this->_unlockedEvolutionsHolderUI;
            if (pWVar7 == (World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_o *)0x0) break;
            pHVar1 = this->_playerEventBinder;
            pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar7->fields).OnHoverEndedEvent;
            pSVar16 = (System_Action_T0__T1__T2__T3__o *)
                      func_0x00018044fd60(
                                         System_Action<AbilityMiniCardUI__PointerEventData>_TypeInfo
                                         );
            System_Action<object__long>___ctor();
            if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) break;
            Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                      (pHVar1,pHVar2,pSVar16,false,1000,
                       _Method_Helpers_Events_EventBinder_Bind<AbilityMiniCardUI__PointerEventData>__
                      );
            bVar9 = World_Characters_PlayerCharacter__get_IsSpawned();
            if (bVar9) {
              World_UI_CharacterScreen_CharacterScreenUI__SetGenetics(__this);
            }
            else {
              pHVar1 = this->_playerEventBinder;
              if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
                func_0x00018044fe60(World_WorldEvents_TypeInfo);
              }
              pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                       World_WorldEvents_TypeInfo->static_fields->PlayerSpawned;
              pSVar12 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
              Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
              if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) break;
              Helpers_Events_EventBinder__Bind<int>
                        (pHVar1,pHVar2,pSVar12,false,1000,
                         _Method_Helpers_Events_EventBinder_Bind<PlayerCharacter>__);
            }
            return;
          }
          pSVar5 = pSVar4->klass;
          uVar10 = 0;
          uVar17._0_1_ = (pSVar5->_2).rank;
          uVar17._1_1_ = (pSVar5->_2).minimumAlignment;
          if (uVar17 != 0) {
            pIVar6 = (pSVar5->_1).interfaceOffsets;
            do {
              if (pIVar6[uVar10].interfaceType ==
                  (Il2CppClass *)System_Collections_Generic_IReadOnlyList<AffinityInfoUI>_TypeInfo)
              {
                pVVar14 = &(pSVar5->vtable)._0_Equals + pIVar6[uVar10].offset;
                goto code_r0x0001805e61d6;
              }
              uVar10 = uVar10 + 1;
            } while (uVar10 < uVar17);
          }
          pVVar14 = (VirtualInvokeData *)
                    FUN_18044cf50(pSVar4,
                                  System_Collections_Generic_IReadOnlyList<AffinityInfoUI>_TypeInfo,
                                  0);
code_r0x0001805e61d6:
          lVar15 = (*pVVar14->methodPtr)(pSVar4,uVar19,pVVar14->method);
          if (lVar15 == 0) break;
          pHVar1 = this->_playerEventBinder;
          pHVar2 = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(lVar15 + 0x50);
          pSVar16 = (System_Action_T0__T1__T2__T3__o *)
                    func_0x00018044fd60(System_Action<AffinityInfoUI>_TypeInfo);
          System_Action<object>___ctor();
          if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) break;
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (pHVar1,pHVar2,pSVar16,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<AffinityInfoUI>__);
          pHVar1 = this->_playerEventBinder;
          pHVar2 = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(lVar15 + 0x58);
          pSVar16 = (System_Action_T0__T1__T2__T3__o *)
                    func_0x00018044fd60(System_Action<AffinityInfoUI>_TypeInfo);
          System_Action<object>___ctor();
          if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) break;
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (pHVar1,pHVar2,pSVar16,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<AffinityInfoUI>__);
          uVar18 = (int)uVar19 + 1;
          uVar19 = (ulonglong)uVar18;
        } while( true );
      }
    }
  }
code_r0x0001805e6494:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e5500


void World_UI_CharacterScreen_CharacterScreenUI__OnEnable
               (World_UI_CharacterScreen_CharacterScreenUI_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *__this_00;
  UnityEngine_CanvasGroup_o *pUVar2;
  World_UI_CharacterScreen_EvolutionsPanelUI_o *pWVar3;
  World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_o *__this_01;
  TMPro_TextMeshProUGUI_o *pTVar4;
  Helpers_Events_EventBinder_o *__this_02;
  Helpers_Events_Event_o *source;
  TriggerWhenReadyEvent_o *__this_03;
  World_UI_CharacterScreen_AffinityStarDrawer_o *pWVar5;
  General_ImageManipulators_GreyscaleMaterialController_o *__this_04;
  UnityEngine_Canvas_o *__this_05;
  AK_Wwise_Event_o *__this_06;
  code *pcVar6;
  bool bVar7;
  int32_t iVar8;
  UnityEngine_GameObject_o *pUVar9;
  UnityEngine_RectTransform_o *layoutRoot;
  World_WorldStats_o *pWVar10;
  System_String_o *pSVar11;
  System_Action_o *pSVar12;
  
  World_UI_UIScreens_AUIScreen__OnEnable((World_UI_UIScreens_AUIScreen_o *)__this)
  ;
  this->_currentHoveredAffinity = 0;
  bVar7 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (bVar7) {
    pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if (pWVar1 == (World_Characters_PlayerCharacter_o *)0x0) goto code_r0x0001805e58fb;
    iVar8 = (*(pWVar1->klass->vtable)._106_get_EvolutionLevel.methodPtr)
                      (pWVar1,(pWVar1->klass->vtable)._106_get_EvolutionLevel.method);
    LocalizedStringExt__SetVariable
              (this->_playerLevelLocKey,_Str_PlayerLevel,iVar8);
    __this_00 = this->_playerLevelLocHandler;
    if (__this_00 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
    goto code_r0x0001805e58fb;
    UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
              (__this_00,this->_playerLevelLocKey);
    pUVar2 = this->_canvasGroup;
    if (pUVar2 == (UnityEngine_CanvasGroup_o *)0x0) goto code_r0x0001805e58fb;
    pUVar9 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pUVar2);
    if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805e58fb;
    UnityEngine_GameObject__SetActive(pUVar9,false);
    pUVar2 = this->_canvasGroup;
    if (pUVar2 == (UnityEngine_CanvasGroup_o *)0x0) goto code_r0x0001805e58fb;
    pUVar9 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pUVar2);
    if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805e58fb;
    UnityEngine_GameObject__SetActive(pUVar9,true);
    pUVar2 = this->_canvasGroup;
    if (pUVar2 == (UnityEngine_CanvasGroup_o *)0x0) goto code_r0x0001805e58fb;
    layoutRoot = (UnityEngine_RectTransform_o *)
                 UnityEngine_Component__GetComponent<object>
                           ((UnityEngine_Component_o *)pUVar2,
                            _Method_UnityEngine_Component_GetComponent<RectTransform>__);
    UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(layoutRoot);
    pWVar3 = this->_evolutionPanelUI;
    if ((pWVar3 == (World_UI_CharacterScreen_EvolutionsPanelUI_o *)0x0) ||
       (__this_01 = (pWVar3->fields)._unlockedEvolutionsHolder,
       __this_01 == (World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_o *)0x0))
    goto code_r0x0001805e58fb;
    World_UI_CharacterScreen_UnlockedEvolutionsHolderUI__RefreshGreyOut
              (__this_01,this->_currentHoveredAffinity,
               this->_currentHoveredAffinity == 0);
  }
  pTVar4 = this->_carcinisationLevelText;
  pWVar10 = World_WorldStats__get_Instance();
  if (pWVar10 != (World_WorldStats_o *)0x0) {
    iVar8 = (pWVar10->fields).__carcinisationLevel;
    pSVar11 = StringExtensions__ToStringFast(iVar8);
    if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
      (*(pTVar4->klass->vtable)._66_set_text.methodPtr)
                (pTVar4,pSVar11,(pTVar4->klass->vtable)._66_set_text.method);
      pWVar3 = this->_evolutionPanelUI;
      if (pWVar3 != (World_UI_CharacterScreen_EvolutionsPanelUI_o *)0x0) {
        __this_02 = this->_uiEventBinder;
        source = (pWVar3->fields).OnEvolutionPanelPageChanged;
        pSVar12 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        if (__this_02 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind(__this_02,source,pSVar12,false,1000);
          if (this->_isAffinityStarDirty != false) {
            if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(World_WorldEvents_TypeInfo);
            }
            __this_03 = World_WorldEvents_TypeInfo->static_fields->TriggerWhenPlayerExistsEvent;
            pSVar12 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
            Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
            if (__this_03 == (TriggerWhenReadyEvent_o *)0x0) goto code_r0x0001805e58fb;
            TriggerWhenReadyEvent__TriggerWhenReady(__this_03,pSVar12);
          }
          pWVar5 = this->_affinityStarDrawer;
          if ((pWVar5 != (World_UI_CharacterScreen_AffinityStarDrawer_o *)0x0) &&
             (__this_04 = (pWVar5->fields)._greyscaleMaterialController,
             __this_04 != (General_ImageManipulators_GreyscaleMaterialController_o *)0x0)) {
            General_ImageManipulators_GreyscaleMaterialController__SetGreyScaleInstantly
                      (__this_04,0.0);
            __this_05 = this->_canvas;
            if (__this_05 != (UnityEngine_Canvas_o *)0x0) {
              UnityEngine_Behaviour__set_enabled
                        ((UnityEngine_Behaviour_o *)__this_05,true);
              bVar7 = World_Characters_PlayerCharacter__get_IsSpawned();
              if (bVar7) {
                __this_06 = this->_popUpSfx;
                pUVar9 = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)__this);
                if (__this_06 == (AK_Wwise_Event_o *)0x0) goto code_r0x0001805e58fb;
                AK_Wwise_Event__Post(__this_06,pUVar9);
              }
              return;
            }
          }
        }
      }
    }
  }
code_r0x0001805e58fb:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e5450


void World_UI_CharacterScreen_CharacterScreenUI__OnDisable
               (World_UI_CharacterScreen_CharacterScreenUI_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  UnityEngine_Canvas_o *__this_01;
  AK_Wwise_Event_o *__this_02;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *gameObject;
  
  World_UI_UIScreens_AUIScreen__OnDisable
            ((World_UI_UIScreens_AUIScreen_o *)__this);
  __this_00 = this->_uiEventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    __this_01 = this->_canvas;
    if (__this_01 != (UnityEngine_Canvas_o *)0x0) {
      UnityEngine_Behaviour__set_enabled
                ((UnityEngine_Behaviour_o *)__this_01,false);
      bVar2 = World_Characters_PlayerCharacter__get_IsSpawned();
      if (bVar2) {
        __this_02 = this->_closeSfx;
        gameObject = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this);
        if (__this_02 == (AK_Wwise_Event_o *)0x0) goto code_r0x0001805e54f9;
        AK_Wwise_Event__Post(__this_02,gameObject);
      }
      return;
    }
  }
code_r0x0001805e54f9:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e5950


void World_UI_CharacterScreen_CharacterScreenUI__RefreshAffinityStar
               (World_UI_CharacterScreen_CharacterScreenUI_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  int iVar3;
  System_Collections_Generic_List_AffinityInfoUI__o *pSVar4;
  UnityEngine_UI_Extensions_UILineRenderer_o *pUVar5;
  UnityEngine_Vector2_array *pUVar6;
  Il2CppClass *__this_00;
  UnityEngine_Vector2_array *pUVar7;
  World_UI_CharacterScreen_AffinityStarDrawer_o *pWVar8;
  World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this_01;
  code *pcVar9;
  int iVar10;
  int32_t iVar11;
  int32_t iVar12;
  int iVar13;
  int32_t iVar14;
  Il2CppObject *pIVar15;
  UnityEngine_Vector2_o UVar16;
  System_String_o *sourceText;
  World_WorldStats_o *pWVar17;
  int iVar18;
  uint index;
  ulonglong uVar19;
  int32_t iVar20;
  MethodInfo *in_R9;
  float fStackX_c;
  
  pWVar8 = this->_affinityStarDrawer;
  pWVar17 = World_WorldStats__get_Instance();
  if ((pWVar17 == (World_WorldStats_o *)0x0) ||
     (pWVar8 == (World_UI_CharacterScreen_AffinityStarDrawer_o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  __this_01 = (pWVar17->fields)._CurrentAffinityPoints_k__BackingField;
  pSVar4 = (pWVar8->fields)._starPoints;
  if (pSVar4 != (System_Collections_Generic_List_AffinityInfoUI__o *)0x0) {
    iVar3 = (pSVar4->fields)._size;
    iVar18 = 0;
    iVar20 = 0x7fffffff;
    fVar1 = (pWVar8->fields)._distanceFromCenterToDrawStatPoints.fields.x;
    iVar14 = -0x80000000;
    fVar2 = (pWVar8->fields)._distanceFromCenterToDrawStatPoints.fields.y;
    if (0 < iVar3) {
      do {
        pSVar4 = (pWVar8->fields)._starPoints;
        if (((pSVar4 == (System_Collections_Generic_List_AffinityInfoUI__o *)0x0) ||
            (pIVar15 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                 ((System_Collections_Generic_List_object__o *)pSVar4,iVar18,
                                  _Method_System_Collections_Generic_List<AffinityInfoUI>_get_Item__
                                 ), pIVar15 == (Il2CppObject *)0x0)) ||
           (__this_01 == (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0))
        goto code_r0x0001805e0367;
        iVar12 = World_Evolutions_Affinities_AffinityPointsSnapshot__GetAffinityScore
                           (__this_01,*(int32_t *)&pIVar15[2].klass);
        iVar11 = iVar12;
        if (iVar20 < iVar12) {
          iVar11 = iVar20;
        }
        iVar20 = iVar11;
        if (iVar12 < iVar14) {
          iVar12 = iVar14;
        }
        iVar14 = iVar12;
        iVar18 = iVar18 + 1;
      } while (iVar18 < iVar3);
    }
    iVar18 = -10;
    if (iVar20 < -10) {
      iVar18 = iVar20;
    }
    iVar13 = 0x14;
    if (0x14 < iVar14) {
      iVar13 = iVar14;
    }
    uVar19 = 0;
    if (0 < iVar3) {
      do {
        pSVar4 = (pWVar8->fields)._starPoints;
        if (pSVar4 == (System_Collections_Generic_List_AffinityInfoUI__o *)0x0)
        goto code_r0x0001805e0367;
        index = (uint)uVar19;
        pIVar15 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar4,index,
                             _Method_System_Collections_Generic_List<AffinityInfoUI>_get_Item__);
        if ((pIVar15 == (Il2CppObject *)0x0) ||
           (__this_01 == (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0))
        goto code_r0x0001805e0367;
        iVar14 = World_Evolutions_Affinities_AffinityPointsSnapshot__GetAffinityScore
                           (__this_01,*(int32_t *)&pIVar15[2].klass);
        pUVar5 = (pWVar8->fields)._actualStatsLineRenderer;
        if (pUVar5 == (UnityEngine_UI_Extensions_UILineRenderer_o *)0x0) goto code_r0x0001805e0367;
        pUVar6 = (pUVar5->fields).Points;
        iVar10 = -iVar18;
        if (0 < iVar18) {
          iVar10 = iVar18;
        }
        UVar16 = MoreMountains_Tools_MMVector2Extensions__MMRotate
                           ((UnityEngine_Vector2_o)
                            ((ulonglong)
                             (uint)(((float)(iVar10 + iVar14) / (float)(iVar13 - iVar18)) *
                                    (fVar2 - fVar1) + fVar1) << 0x20),
                            (float)(int)index * (360.0 / (float)iVar3));
        if (pUVar6 == (UnityEngine_Vector2_array *)0x0) goto code_r0x0001805e0367;
        if ((uint)pUVar6->max_length <= index) goto code_r0x0001805e036d;
        fStackX_c = UVar16.fields.y;
        pUVar6->m_Items[uVar19].fields.y = fStackX_c;
        pUVar6->m_Items[uVar19].fields.x = UVar16.fields.x;
        __this_00 = pIVar15[3].klass;
        sourceText = StringExtensions__ToStringFast(iVar14);
        if (__this_00 == (Il2CppClass *)0x0) goto code_r0x0001805e0367;
        TMPro_TMP_Text__SetText((TMPro_TMP_Text_o *)__this_00,sourceText,false,in_R9);
        uVar19 = (ulonglong)(index + 1);
      } while ((int)(index + 1) < iVar3);
    }
    pUVar5 = (pWVar8->fields)._actualStatsLineRenderer;
    if ((pUVar5 != (UnityEngine_UI_Extensions_UILineRenderer_o *)0x0) &&
       (pUVar6 = (pUVar5->fields).Points, pUVar6 != (UnityEngine_Vector2_array *)0x0)) {
      pUVar7 = (((pWVar8->fields)._actualStatsLineRenderer)->fields).Points;
      if (((int)pUVar7->max_length == 0) ||
         (iVar3 = (int)pUVar6->max_length, (uint)pUVar6->max_length <= iVar3 - 1U)) {
code_r0x0001805e036d:
        /*IndexOutOfRange*/ THROW();
        return;
      }
      fVar1 = pUVar7->m_Items[0].fields.x;
      pUVar6->m_Items[(longlong)iVar3 + -1].fields.y = pUVar7->m_Items[0].fields.y;
      pUVar6->m_Items[(longlong)iVar3 + -1].fields.x = fVar1;
      pUVar5 = (pWVar8->fields)._actualStatsLineRenderer;
      if (pUVar5 != (UnityEngine_UI_Extensions_UILineRenderer_o *)0x0) {
                                                (*(pUVar5->klass->vtable)._26_SetAllDirty.methodPtr)
                  (pUVar5,(pUVar5->klass->vtable)._26_SetAllDirty.method);
        return;
      }
    }
  }
code_r0x0001805e0367:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e64a0


void World_UI_CharacterScreen_CharacterScreenUI__TryRefreshAffinityStar
               (World_UI_CharacterScreen_CharacterScreenUI_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  int iVar3;
  System_Collections_Generic_List_AffinityInfoUI__o *pSVar4;
  UnityEngine_UI_Extensions_UILineRenderer_o *pUVar5;
  UnityEngine_Vector2_array *pUVar6;
  Il2CppClass *__this_00;
  UnityEngine_Vector2_array *pUVar7;
  World_UI_CharacterScreen_AffinityStarDrawer_o *pWVar8;
  World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this_01;
  code *pcVar9;
  int iVar10;
  int32_t iVar11;
  bool bVar12;
  int32_t iVar13;
  int iVar14;
  int32_t iVar15;
  Il2CppObject *pIVar16;
  UnityEngine_Vector2_o UVar17;
  System_String_o *sourceText;
  UnityEngine_GameObject_o *__this_02;
  World_WorldStats_o *pWVar18;
  int iVar19;
  uint index;
  ulonglong uVar20;
  int32_t iVar21;
  MethodInfo *in_R9;
  float fStackX_c;
  
  __this_02 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_02 == (UnityEngine_GameObject_o *)0x0) {
code_r0x0001805e653b:
    /*NullRef*/ THROW();
    return;
  }
  bVar12 = UnityEngine_GameObject__get_activeInHierarchy(__this_02);
  if (bVar12) {
    bVar12 = World_Characters_PlayerCharacter__get_IsSpawned();
    if (bVar12) {
      pWVar8 = this->_affinityStarDrawer;
      pWVar18 = World_WorldStats__get_Instance();
      if ((pWVar18 != (World_WorldStats_o *)0x0) &&
         (pWVar8 != (World_UI_CharacterScreen_AffinityStarDrawer_o *)0x0)) {
        __this_01 = (pWVar18->fields)._CurrentAffinityPoints_k__BackingField;
        if (cRam0000000184bddd0c == '\0') {
          il2cpp_init_metadata(&Method_System_Collections_Generic_List<AffinityInfoUI>_get_Count__,
                        __this_01,0);
          il2cpp_init_metadata(&Method_System_Collections_Generic_List<AffinityInfoUI>_get_Item__);
          il2cpp_init_metadata(&StringExtensions_TypeInfo);
          cRam0000000184bddd0c = '\x01';
        }
        pSVar4 = (pWVar8->fields)._starPoints;
        if (pSVar4 != (System_Collections_Generic_List_AffinityInfoUI__o *)0x0) {
          iVar3 = (pSVar4->fields)._size;
          iVar19 = 0;
          iVar21 = 0x7fffffff;
          fVar1 = (pWVar8->fields)._distanceFromCenterToDrawStatPoints.fields.x;
          iVar15 = -0x80000000;
          fVar2 = (pWVar8->fields)._distanceFromCenterToDrawStatPoints.fields.y;
          if (0 < iVar3) {
            do {
              pSVar4 = (pWVar8->fields)._starPoints;
              if (((pSVar4 == (System_Collections_Generic_List_AffinityInfoUI__o *)0x0) ||
                  (pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                       ((System_Collections_Generic_List_object__o *)pSVar4,iVar19,
                                        _Method_System_Collections_Generic_List<AffinityInfoUI>_get_Item__
                                       ), pIVar16 == (Il2CppObject *)0x0)) ||
                 (__this_01 == (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0))
              goto code_r0x0001805e0367;
              iVar13 = World_Evolutions_Affinities_AffinityPointsSnapshot__GetAffinityScore
                                 (__this_01,*(int32_t *)&pIVar16[2].klass);
              iVar11 = iVar13;
              if (iVar21 < iVar13) {
                iVar11 = iVar21;
              }
              iVar21 = iVar11;
              if (iVar13 < iVar15) {
                iVar13 = iVar15;
              }
              iVar15 = iVar13;
              iVar19 = iVar19 + 1;
            } while (iVar19 < iVar3);
          }
          iVar19 = -10;
          if (iVar21 < -10) {
            iVar19 = iVar21;
          }
          iVar14 = 0x14;
          if (0x14 < iVar15) {
            iVar14 = iVar15;
          }
          uVar20 = 0;
          if (0 < iVar3) {
            do {
              pSVar4 = (pWVar8->fields)._starPoints;
              if (pSVar4 == (System_Collections_Generic_List_AffinityInfoUI__o *)0x0)
              goto code_r0x0001805e0367;
              index = (uint)uVar20;
              pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar4,index,
                                   _Method_System_Collections_Generic_List<AffinityInfoUI>_get_Item__
                                  );
              if ((pIVar16 == (Il2CppObject *)0x0) ||
                 (__this_01 == (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0))
              goto code_r0x0001805e0367;
              iVar15 = World_Evolutions_Affinities_AffinityPointsSnapshot__GetAffinityScore
                                 (__this_01,*(int32_t *)&pIVar16[2].klass);
              pUVar5 = (pWVar8->fields)._actualStatsLineRenderer;
              if (pUVar5 == (UnityEngine_UI_Extensions_UILineRenderer_o *)0x0)
              goto code_r0x0001805e0367;
              pUVar6 = (pUVar5->fields).Points;
              iVar10 = -iVar19;
              if (0 < iVar19) {
                iVar10 = iVar19;
              }
              UVar17 = MoreMountains_Tools_MMVector2Extensions__MMRotate
                                 ((UnityEngine_Vector2_o)
                                  ((ulonglong)
                                   (uint)(((float)(iVar10 + iVar15) / (float)(iVar14 - iVar19)) *
                                          (fVar2 - fVar1) + fVar1) << 0x20),
                                  (float)(int)index * (360.0 / (float)iVar3));
              if (pUVar6 == (UnityEngine_Vector2_array *)0x0) goto code_r0x0001805e0367;
              if ((uint)pUVar6->max_length <= index) goto code_r0x0001805e036d;
              fStackX_c = UVar17.fields.y;
              pUVar6->m_Items[uVar20].fields.y = fStackX_c;
              pUVar6->m_Items[uVar20].fields.x = UVar17.fields.x;
              __this_00 = pIVar16[3].klass;
              sourceText = StringExtensions__ToStringFast(iVar15);
              if (__this_00 == (Il2CppClass *)0x0) goto code_r0x0001805e0367;
              TMPro_TMP_Text__SetText((TMPro_TMP_Text_o *)__this_00,sourceText,false,in_R9);
              uVar20 = (ulonglong)(index + 1);
            } while ((int)(index + 1) < iVar3);
          }
          pUVar5 = (pWVar8->fields)._actualStatsLineRenderer;
          if ((pUVar5 != (UnityEngine_UI_Extensions_UILineRenderer_o *)0x0) &&
             (pUVar6 = (pUVar5->fields).Points, pUVar6 != (UnityEngine_Vector2_array *)0x0)) {
            pUVar7 = (((pWVar8->fields)._actualStatsLineRenderer)->fields).Points;
            if (((int)pUVar7->max_length == 0) ||
               (iVar3 = (int)pUVar6->max_length, (uint)pUVar6->max_length <= iVar3 - 1U)) {
code_r0x0001805e036d:
              /*IndexOutOfRange*/ THROW();
              return;
            }
            fVar1 = pUVar7->m_Items[0].fields.x;
            pUVar6->m_Items[(longlong)iVar3 + -1].fields.y = pUVar7->m_Items[0].fields.y;
            pUVar6->m_Items[(longlong)iVar3 + -1].fields.x = fVar1;
            pUVar5 = (pWVar8->fields)._actualStatsLineRenderer;
            if (pUVar5 != (UnityEngine_UI_Extensions_UILineRenderer_o *)0x0) {
                                                      (*(pUVar5->klass->vtable)._26_SetAllDirty.methodPtr)
                        (pUVar5,(pUVar5->klass->vtable)._26_SetAllDirty.method);
              return;
            }
          }
        }
code_r0x0001805e0367:
        /*NullRef*/ THROW();
        return;
      }
      goto code_r0x0001805e653b;
    }
  }
  this->_isAffinityStarDirty = true;
  return;
}


// RVA 0x5e5b00


void World_UI_CharacterScreen_CharacterScreenUI__SetGenetics
               (World_UI_CharacterScreen_CharacterScreenUI_o *__this,MethodInfo *method)

{
  Unlockables_Genetics_GeneticsRuntimeManager_o *__this_00;
  World_UI_CharacterScreen_GeneticIconUI_o *pWVar1;
  code *pcVar2;
  System_Nullable_EGenetic__o *pSVar3;
  int32_t iVar4;
  uint32_t genetic;
  longlong lVar5;
  UnityEngine_GameObject_o *pUVar6;
  bool bVar7;
  System_Nullable_EGenetic__Fields SStackX_18;
  
  SStackX_18.hasValue = false;
  SStackX_18._1_3_ = 0;
  SStackX_18.value = 0;
  lVar5 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  __this_00 = (Unlockables_Genetics_GeneticsRuntimeManager_o *)**(undefined8 **)(lVar5 + 0xb8);
  if (Config_TypeInfo->static_fields->_ShowGenetics_k__BackingField == false) {
    bVar7 = false;
  }
  else {
    bVar7 = Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField == false;
  }
  if (*(int *)&(World_UI_CharacterScreen_CharacterScreenUI_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_CharacterScreen_CharacterScreenUI_TypeInfo);
  }
  if (__this_00 == (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0) goto code_r0x0001805e5dd5;
  iVar4 = Unlockables_Genetics_GeneticsRuntimeManager__GetUnlockedGenetics
                    (__this_00,
                     World_UI_CharacterScreen_CharacterScreenUI_TypeInfo->static_fields->
                     _unlockedGenetics);
  if ((bVar7) && (1 < iVar4)) {
    pUVar6 = this->_genticsRoot;
    if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805e5dd5;
    UnityEngine_GameObject__SetActive(pUVar6,true);
    pWVar1 = this->_firstGeneticUI;
    if (pWVar1 == (World_UI_CharacterScreen_GeneticIconUI_o *)0x0) goto code_r0x0001805e5dd5;
    World_UI_CharacterScreen_GeneticIconUI__SetUpGenetic
              (pWVar1,(RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Genetic_1);
    pWVar1 = this->_secondGeneticUI;
    pSVar3 = &(RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Genetic_2;
    SStackX_18 = pSVar3->fields;
    if ((pSVar3->fields).hasValue != false) {
      genetic = System_Nullable<EventToken>__get_Value
                          ((System_Nullable_uint__o)&SStackX_18,
                           _Method_System_Nullable<EGenetic>_get_Value__);
      if (pWVar1 != (World_UI_CharacterScreen_GeneticIconUI_o *)0x0) {
        World_UI_CharacterScreen_GeneticIconUI__SetUpGenetic(pWVar1,genetic);
        return;
      }
      goto code_r0x0001805e5dd5;
    }
    if (pWVar1 == (World_UI_CharacterScreen_GeneticIconUI_o *)0x0) goto code_r0x0001805e5dd5;
    pUVar6 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pWVar1);
  }
  else {
    pUVar6 = this->_genticsRoot;
  }
  if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar6,false);
    return;
  }
code_r0x0001805e5dd5:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e5990


void World_UI_CharacterScreen_CharacterScreenUI__RefreshPlayerLevel
               (World_UI_CharacterScreen_CharacterScreenUI_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_Characters_PlayerCharacter_o *pWVar3;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *__this_00;
  UnityEngine_CanvasGroup_o *pUVar4;
  UnityEngine_Pool_ObjectPool_LayoutRebuilder__o *pUVar5;
  code *pcVar6;
  int32_t value;
  UnityEngine_GameObject_o *pUVar7;
  Il2CppObject *pIVar8;
  longlong lVar9;
  ulonglong uVar10;
  bool bVar11;
  
  pWVar3 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (pWVar3 != (World_Characters_PlayerCharacter_o *)0x0) {
    value = (*(pWVar3->klass->vtable)._106_get_EvolutionLevel.methodPtr)
                      (pWVar3,(pWVar3->klass->vtable)._106_get_EvolutionLevel.method);
    LocalizedStringExt__SetVariable
              (this->_playerLevelLocKey,_Str_PlayerLevel,value);
    __this_00 = this->_playerLevelLocHandler;
    if (__this_00 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
      UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                (__this_00,this->_playerLevelLocKey);
      pUVar4 = this->_canvasGroup;
      if ((pUVar4 != (UnityEngine_CanvasGroup_o *)0x0) &&
         (pUVar7 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pUVar4),
         pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar7,false);
        pUVar4 = this->_canvasGroup;
        if ((pUVar4 != (UnityEngine_CanvasGroup_o *)0x0) &&
           (pUVar7 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pUVar4),
           pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(pUVar7,true);
          pUVar4 = this->_canvasGroup;
          if (pUVar4 != (UnityEngine_CanvasGroup_o *)0x0) {
            pIVar8 = UnityEngine_Component__GetComponent<object>
                               ((UnityEngine_Component_o *)pUVar4,
                                _Method_UnityEngine_Component_GetComponent<RectTransform>__);
            if (*(int *)&(UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(UnityEngine_UI_LayoutRebuilder_TypeInfo);
            }
            pUVar5 = UnityEngine_UI_LayoutRebuilder_TypeInfo->static_fields->s_Rebuilders;
            if ((pUVar5 != (UnityEngine_Pool_ObjectPool_LayoutRebuilder__o *)0x0) &&
               (lVar9 = FUN_1800dc330(pUVar5,
                                      _Method_UnityEngine_Pool_ObjectPool<LayoutRebuilder>_Get__),
               lVar9 != 0)) {
              *(Il2CppObject **)(lVar9 + 0x10) = pIVar8;
              if (_DAT_184bfa5b8 != 0) {
                uVar10 = (ulonglong)((uint)(lVar9 + 0x10U >> 0x12) & 0x7fff);
                do {
                  uVar2 = *(ulonglong *)(uVar10 * 8 + 0x184c42760);
                  puVar1 = (ulonglong *)(uVar10 * 8 + 0x184c42760);
                  LOCK();
                  bVar11 = uVar2 == *puVar1;
                  if (bVar11) {
                    *puVar1 = uVar2 | 1L << ((uint)(lVar9 + 0x10U >> 0xc) & 0x3f);
                  }
                  UNLOCK();
                } while (!bVar11);
              }
              return;
            }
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


// RVA 0x5e5910


void World_UI_CharacterScreen_CharacterScreenUI__OnEvolutionPanelPageChanged
               (World_UI_CharacterScreen_CharacterScreenUI_o *__this,MethodInfo *method)

{
  int iVar1;
  World_UI_CharacterScreen_EvolutionsPanelUI_o *pWVar2;
  World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_o *__this_00;
  World_Characters_PlayerCharacter_o *pWVar3;
  EvolutionHandler_o *pEVar4;
  System_Collections_Generic_List_IEvolutionAbility__o *pSVar5;
  World_UI_AbilityMiniCardUI_o *__this_01;
  code *pcVar6;
  il2cpp_array_size_t iVar7;
  bool bVar8;
  int iVar9;
  int32_t evolutionAbilityId;
  longlong lVar10;
  World_Evolutions_EvolutionAbilitiesData_o *__this_02;
  System_Type_o *arg0;
  undefined8 uVar11;
  Il2CppObject *arg2;
  Il2CppObject *arg1;
  System_String_o *pSVar12;
  System_NotImplementedException_o *__this_03;
  World_UI_AbilityMiniCardUI_array *pWVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  bool bVar17;
  undefined4 auStackX_8 [2];
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *apWStack_48 [2];
  
  pWVar2 = this->_evolutionPanelUI;
  if ((pWVar2 == (World_UI_CharacterScreen_EvolutionsPanelUI_o *)0x0) ||
     (__this_00 = (pWVar2->fields)._unlockedEvolutionsHolder,
     __this_00 == (World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  bVar17 = this->_currentHoveredAffinity == 0;
  iVar1 = this->_currentHoveredAffinity;
  pWVar13 = (__this_00->fields)._abilityMiniCards;
  apWStack_48[0] = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  if (pWVar13 != (World_UI_AbilityMiniCardUI_array *)0x0) {
    iVar7 = pWVar13->max_length;
    iVar16 = (__this_00->fields)._currentPage;
    pWVar3 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if (((pWVar3 != (World_Characters_PlayerCharacter_o *)0x0) &&
        (pEVar4 = (pWVar3->fields)._evolutionHandler, pEVar4 != (EvolutionHandler_o *)0x0)) &&
       (pSVar5 = (pEVar4->fields)._unlockedAbilities,
       pSVar5 != (System_Collections_Generic_List_IEvolutionAbility__o *)0x0)) {
      iVar9 = FUN_180003600(0,
                            System_Collections_Generic_IReadOnlyCollection<IEvolutionAbility>_TypeInfo
                            ,pSVar5);
      pWVar13 = (__this_00->fields)._abilityMiniCards;
      if (pWVar13 != (World_UI_AbilityMiniCardUI_array *)0x0) {
        iVar16 = (int)iVar7 * iVar16;
        iVar14 = (int)pWVar13->max_length + iVar16;
        if (iVar9 <= iVar14) {
          iVar14 = iVar9;
        }
        uVar15 = 0;
        do {
          if (((int)pWVar13->max_length <= (int)uVar15) || (iVar14 + -1 < (int)(uVar15 + iVar16))) {
            return;
          }
          lVar10 = FUN_180004190(0,
                                 System_Collections_Generic_IReadOnlyList<IEvolutionAbility>_TypeInfo
                                 ,pSVar5);
          __this_02 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
          if ((lVar10 == 0) ||
             (evolutionAbilityId =
                   FUN_180003600(0,World_Evolutions_IEvolutionAbility_TypeInfo,lVar10),
             __this_02 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0)) break;
          bVar8 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                            (__this_02,evolutionAbilityId,apWStack_48);
          if (!bVar8) {
            arg0 = System_Object__GetType((Il2CppObject *)__this_00);
            FUN_1800020b0(lVar10);
            uVar11 = func_0x00018044faf0(&World_Evolutions_IEvolutionAbility_TypeInfo);
            auStackX_8[0] = FUN_180003600(0,uVar11,lVar10);
            uVar11 = func_0x00018044faf0(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
            arg2 = (Il2CppObject *)func_0x00018044ede0(uVar11,auStackX_8);
            arg1 = (Il2CppObject *)func_0x00018044faf0(&Str_EEvolutionAbilityId);
            pSVar12 = (System_String_o *)func_0x00018044faf0(&Str___0____1___2__not_yet_supported);
            pSVar12 = System_String__Format
                                (pSVar12,(Il2CppObject *)arg0,arg1,arg2);
            uVar11 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
            __this_03 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar11);
            System_NotImplementedException___ctor(__this_03,pSVar12);
            uVar11 = func_0x00018044faf0(&
                                         Method_World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_RefreshGreyOut__
                                        );
            FUN_18044fd80(__this_03,uVar11);
            pcVar6 = (code *)swi(3);
            (*pcVar6)();
            return;
          }
          pWVar13 = (__this_00->fields)._abilityMiniCards;
          if (pWVar13 == (World_UI_AbilityMiniCardUI_array *)0x0) break;
          if ((uint)pWVar13->max_length <= uVar15) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          __this_01 = pWVar13->m_Items[(int)uVar15];
          bVar8 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)0x0);
          if (!bVar8) {
            if (bVar17 == bVar8) {
              if (apWStack_48[0] == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
              break;
              if (iVar1 == (apWStack_48[0]->fields)._primaryLinkedAffinity1) {
                bVar8 = false;
              }
              else {
                bVar8 = iVar1 != (apWStack_48[0]->fields)._primaryLinkedAffinity2;
              }
              if (__this_01 == (World_UI_AbilityMiniCardUI_o *)0x0) break;
            }
            else {
              if (__this_01 == (World_UI_AbilityMiniCardUI_o *)0x0) break;
              bVar8 = false;
            }
            World_UI_AbilityMiniCardUI__GreyOutAbility(__this_01,bVar8);
          }
          pWVar13 = (__this_00->fields)._abilityMiniCards;
          uVar15 = uVar15 + 1;
        } while (pWVar13 != (World_UI_AbilityMiniCardUI_array *)0x0);
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e53e0


void World_UI_CharacterScreen_CharacterScreenUI__OnAffinityStartHover
               (World_UI_CharacterScreen_CharacterScreenUI_o *__this,
               World_UI_CharacterScreen_AffinityInfoUI_o *affinityInfo,MethodInfo *method)

{
  int iVar1;
  World_UI_CharacterScreen_EvolutionsPanelUI_o *pWVar2;
  World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_o *__this_00;
  World_Characters_PlayerCharacter_o *pWVar3;
  EvolutionHandler_o *pEVar4;
  System_Collections_Generic_List_IEvolutionAbility__o *pSVar5;
  World_UI_AbilityMiniCardUI_o *__this_01;
  code *pcVar6;
  il2cpp_array_size_t iVar7;
  bool bVar8;
  int iVar9;
  int32_t evolutionAbilityId;
  longlong lVar10;
  World_Evolutions_EvolutionAbilitiesData_o *__this_02;
  System_Type_o *arg0;
  undefined8 uVar11;
  Il2CppObject *arg2;
  Il2CppObject *arg1;
  System_String_o *pSVar12;
  System_NotImplementedException_o *__this_03;
  World_UI_AbilityMiniCardUI_array *pWVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  undefined4 auStackX_8 [2];
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *apWStack_48 [2];
  
  if (affinityInfo != (World_UI_CharacterScreen_AffinityInfoUI_o *)0x0) {
    iVar1 = (affinityInfo->fields)._affinity;
    if (iVar1 == 0) {
      return;
    }
    pWVar2 = this->_evolutionPanelUI;
    this->_currentHoveredAffinity = iVar1;
    if ((pWVar2 != (World_UI_CharacterScreen_EvolutionsPanelUI_o *)0x0) &&
       (__this_00 = (pWVar2->fields)._unlockedEvolutionsHolder,
       __this_00 != (World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_o *)0x0)) {
      pWVar13 = (__this_00->fields)._abilityMiniCards;
      apWStack_48[0] = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
      if (pWVar13 != (World_UI_AbilityMiniCardUI_array *)0x0) {
        iVar7 = pWVar13->max_length;
        iVar16 = (__this_00->fields)._currentPage;
        pWVar3 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField
        ;
        if (((pWVar3 != (World_Characters_PlayerCharacter_o *)0x0) &&
            (pEVar4 = (pWVar3->fields)._evolutionHandler, pEVar4 != (EvolutionHandler_o *)0x0)) &&
           (pSVar5 = (pEVar4->fields)._unlockedAbilities,
           pSVar5 != (System_Collections_Generic_List_IEvolutionAbility__o *)0x0)) {
          iVar9 = FUN_180003600(0,
                                System_Collections_Generic_IReadOnlyCollection<IEvolutionAbility>_TypeInfo
                                ,pSVar5);
          pWVar13 = (__this_00->fields)._abilityMiniCards;
          if (pWVar13 != (World_UI_AbilityMiniCardUI_array *)0x0) {
            iVar16 = (int)iVar7 * iVar16;
            iVar14 = (int)pWVar13->max_length + iVar16;
            if (iVar9 <= iVar14) {
              iVar14 = iVar9;
            }
            uVar15 = 0;
            do {
              if (((int)pWVar13->max_length <= (int)uVar15) ||
                 (iVar14 + -1 < (int)(uVar15 + iVar16))) {
                return;
              }
              lVar10 = FUN_180004190(0,
                                     System_Collections_Generic_IReadOnlyList<IEvolutionAbility>_TypeInfo
                                     ,pSVar5);
              __this_02 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
              if ((lVar10 == 0) ||
                 (evolutionAbilityId =
                       FUN_180003600(0,World_Evolutions_IEvolutionAbility_TypeInfo,lVar10),
                 __this_02 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0)) break;
              bVar8 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                                (__this_02,evolutionAbilityId,apWStack_48);
              if (!bVar8) {
                arg0 = System_Object__GetType((Il2CppObject *)__this_00);
                FUN_1800020b0(lVar10);
                uVar11 = func_0x00018044faf0(&World_Evolutions_IEvolutionAbility_TypeInfo);
                auStackX_8[0] = FUN_180003600(0,uVar11,lVar10);
                uVar11 = func_0x00018044faf0(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
                arg2 = (Il2CppObject *)func_0x00018044ede0(uVar11,auStackX_8);
                arg1 = (Il2CppObject *)func_0x00018044faf0(&Str_EEvolutionAbilityId);
                pSVar12 = (System_String_o *)
                          func_0x00018044faf0(&Str___0____1___2__not_yet_supported);
                pSVar12 = System_String__Format
                                    (pSVar12,(Il2CppObject *)arg0,arg1,arg2);
                uVar11 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
                __this_03 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar11);
                System_NotImplementedException___ctor(__this_03,pSVar12);
                uVar11 = func_0x00018044faf0(&
                                             Method_World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_RefreshGreyOut__
                                            );
                FUN_18044fd80(__this_03,uVar11);
                pcVar6 = (code *)swi(3);
                (*pcVar6)();
                return;
              }
              pWVar13 = (__this_00->fields)._abilityMiniCards;
              if (pWVar13 == (World_UI_AbilityMiniCardUI_array *)0x0) break;
              if ((uint)pWVar13->max_length <= uVar15) {
                /*IndexOutOfRange*/ THROW();
                return;
              }
              __this_01 = pWVar13->m_Items[(int)uVar15];
              bVar8 = UnityEngine_Object__op_Equality
                                ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)0x0);
              if (!bVar8) {
                if (bVar8) {
                  if (__this_01 == (World_UI_AbilityMiniCardUI_o *)0x0) break;
                  bVar8 = false;
                }
                else {
                  if (apWStack_48[0] == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0
                     ) break;
                  if (iVar1 == (apWStack_48[0]->fields)._primaryLinkedAffinity1) {
                    bVar8 = false;
                  }
                  else {
                    bVar8 = iVar1 != (apWStack_48[0]->fields)._primaryLinkedAffinity2;
                  }
                  if (__this_01 == (World_UI_AbilityMiniCardUI_o *)0x0) break;
                }
                World_UI_AbilityMiniCardUI__GreyOutAbility(__this_01,bVar8);
              }
              pWVar13 = (__this_00->fields)._abilityMiniCards;
              uVar15 = uVar15 + 1;
            } while (pWVar13 != (World_UI_AbilityMiniCardUI_array *)0x0);
          }
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e53a0


void World_UI_CharacterScreen_CharacterScreenUI__OnAffinityFinishHover
               (World_UI_CharacterScreen_CharacterScreenUI_o *__this,
               World_UI_CharacterScreen_AffinityInfoUI_o *affinityInfo,MethodInfo *method)

{
  World_UI_CharacterScreen_EvolutionsPanelUI_o *pWVar1;
  World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_o *__this_00;
  World_Characters_PlayerCharacter_o *pWVar2;
  EvolutionHandler_o *pEVar3;
  System_Collections_Generic_List_IEvolutionAbility__o *pSVar4;
  World_UI_AbilityMiniCardUI_o *__this_01;
  code *pcVar5;
  il2cpp_array_size_t iVar6;
  bool bVar7;
  int iVar8;
  int32_t evolutionAbilityId;
  longlong lVar9;
  World_Evolutions_EvolutionAbilitiesData_o *__this_02;
  System_Type_o *arg0;
  undefined8 uVar10;
  Il2CppObject *arg2;
  Il2CppObject *arg1;
  System_String_o *pSVar11;
  System_NotImplementedException_o *__this_03;
  World_UI_AbilityMiniCardUI_array *pWVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined4 auStackX_8 [2];
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *apWStack_48 [2];
  
  this->_currentHoveredAffinity = 0;
  pWVar1 = this->_evolutionPanelUI;
  if ((pWVar1 == (World_UI_CharacterScreen_EvolutionsPanelUI_o *)0x0) ||
     (__this_00 = (pWVar1->fields)._unlockedEvolutionsHolder,
     __this_00 == (World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  pWVar12 = (__this_00->fields)._abilityMiniCards;
  apWStack_48[0] = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  if (pWVar12 != (World_UI_AbilityMiniCardUI_array *)0x0) {
    iVar6 = pWVar12->max_length;
    iVar15 = (__this_00->fields)._currentPage;
    pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if (((pWVar2 != (World_Characters_PlayerCharacter_o *)0x0) &&
        (pEVar3 = (pWVar2->fields)._evolutionHandler, pEVar3 != (EvolutionHandler_o *)0x0)) &&
       (pSVar4 = (pEVar3->fields)._unlockedAbilities,
       pSVar4 != (System_Collections_Generic_List_IEvolutionAbility__o *)0x0)) {
      iVar8 = FUN_180003600(0,
                            System_Collections_Generic_IReadOnlyCollection<IEvolutionAbility>_TypeInfo
                            ,pSVar4);
      pWVar12 = (__this_00->fields)._abilityMiniCards;
      if (pWVar12 != (World_UI_AbilityMiniCardUI_array *)0x0) {
        iVar15 = (int)iVar6 * iVar15;
        iVar13 = (int)pWVar12->max_length + iVar15;
        if (iVar8 <= iVar13) {
          iVar13 = iVar8;
        }
        uVar14 = 0;
        do {
          if (((int)pWVar12->max_length <= (int)uVar14) || (iVar13 + -1 < (int)(uVar14 + iVar15))) {
            return;
          }
          lVar9 = FUN_180004190(0,
                                System_Collections_Generic_IReadOnlyList<IEvolutionAbility>_TypeInfo
                                ,pSVar4);
          __this_02 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
          if ((lVar9 == 0) ||
             (evolutionAbilityId =
                   FUN_180003600(0,World_Evolutions_IEvolutionAbility_TypeInfo,lVar9),
             __this_02 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0)) break;
          bVar7 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                            (__this_02,evolutionAbilityId,apWStack_48);
          if (!bVar7) {
            arg0 = System_Object__GetType((Il2CppObject *)__this_00);
            FUN_1800020b0(lVar9);
            uVar10 = func_0x00018044faf0(&World_Evolutions_IEvolutionAbility_TypeInfo);
            auStackX_8[0] = FUN_180003600(0,uVar10,lVar9);
            uVar10 = func_0x00018044faf0(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
            arg2 = (Il2CppObject *)func_0x00018044ede0(uVar10,auStackX_8);
            arg1 = (Il2CppObject *)func_0x00018044faf0(&Str_EEvolutionAbilityId);
            pSVar11 = (System_String_o *)func_0x00018044faf0(&Str___0____1___2__not_yet_supported);
            pSVar11 = System_String__Format
                                (pSVar11,(Il2CppObject *)arg0,arg1,arg2);
            uVar10 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
            __this_03 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar10);
            System_NotImplementedException___ctor(__this_03,pSVar11);
            uVar10 = func_0x00018044faf0(&
                                         Method_World_UI_CharacterScreen_UnlockedEvolutionsHolderUI_RefreshGreyOut__
                                        );
            FUN_18044fd80(__this_03,uVar10);
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
          pWVar12 = (__this_00->fields)._abilityMiniCards;
          if (pWVar12 == (World_UI_AbilityMiniCardUI_array *)0x0) break;
          if ((uint)pWVar12->max_length <= uVar14) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          __this_01 = pWVar12->m_Items[(int)uVar14];
          bVar7 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)0x0);
          if (!bVar7) {
            if (bVar7) {
              if (apWStack_48[0] == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
              break;
              if ((apWStack_48[0]->fields)._primaryLinkedAffinity1 == 0) {
                bVar7 = false;
              }
              else {
                bVar7 = (apWStack_48[0]->fields)._primaryLinkedAffinity2 != 0;
              }
              if (__this_01 == (World_UI_AbilityMiniCardUI_o *)0x0) break;
            }
            else {
              if (__this_01 == (World_UI_AbilityMiniCardUI_o *)0x0) break;
              bVar7 = false;
            }
            World_UI_AbilityMiniCardUI__GreyOutAbility(__this_01,bVar7);
          }
          pWVar12 = (__this_00->fields)._abilityMiniCards;
          uVar14 = uVar14 + 1;
        } while (pWVar12 != (World_UI_AbilityMiniCardUI_array *)0x0);
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e5220


void World_UI_CharacterScreen_CharacterScreenUI__OnAbilityCardStartHover
               (World_UI_CharacterScreen_CharacterScreenUI_o *__this,
               World_UI_AbilityMiniCardUI_o *abilityMiniCard,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  int32_t evolutionAbilityId;
  int iVar1;
  int iVar2;
  World_UI_CharacterScreen_AffinityStarDrawer_o *pWVar3;
  System_Collections_Generic_List_AffinityInfoUI__o *pSVar4;
  code *pcVar5;
  bool bVar6;
  World_Evolutions_EvolutionAbilitiesData_o *__this_00;
  Il2CppObject *pIVar7;
  int index;
  float amount;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStackX_10;
  
  pWStackX_10 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  if (abilityMiniCard == (World_UI_AbilityMiniCardUI_o *)0x0) {
code_r0x0001805e5395:
    /*NullRef*/ THROW();
    return;
  }
  evolutionAbilityId = (abilityMiniCard->fields)._AbilityId_k__BackingField;
  if (evolutionAbilityId != 0) {
    bVar6 = World_Characters_PlayerCharacter__get_IsSpawned();
    if (bVar6) {
      __this_00 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
      if (__this_00 != (World_Evolutions_EvolutionAbilitiesData_o *)0x0) {
        bVar6 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                          (__this_00,evolutionAbilityId,&pWStackX_10);
        if (!bVar6) {
          return;
        }
        if ((pWStackX_10 != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) &&
           (pWVar3 = this->_affinityStarDrawer,
           pWVar3 != (World_UI_CharacterScreen_AffinityStarDrawer_o *)0x0)) {
          iVar1 = (pWStackX_10->fields)._primaryLinkedAffinity1;
          iVar2 = (pWStackX_10->fields)._primaryLinkedAffinity2;
          index = 0;
          pSVar4 = (pWVar3->fields)._starPoints;
          while (pSVar4 != (System_Collections_Generic_List_AffinityInfoUI__o *)0x0) {
            if ((pSVar4->fields)._size <= index) {
              return;
            }
            pSVar4 = (pWVar3->fields)._starPoints;
            if ((pSVar4 == (System_Collections_Generic_List_AffinityInfoUI__o *)0x0) ||
               (pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                   ((System_Collections_Generic_List_object__o *)pSVar4,index,
                                    _Method_System_Collections_Generic_List<AffinityInfoUI>_get_Item__
                                   ), pIVar7 == (Il2CppObject *)0x0)) break;
            if ((*(int *)&pIVar7[2].klass == iVar1) || (*(int *)&pIVar7[2].klass == iVar2)) {
              amount = 0.0;
            }
            else {
              amount = 1.0;
            }
            if ((General_ImageManipulators_GreyscaleMaterialController_o *)pIVar7[4].monitor ==
                (General_ImageManipulators_GreyscaleMaterialController_o *)0x0) break;
            General_ImageManipulators_GreyscaleMaterialController__SetGreyScaleInstantly
                      ((General_ImageManipulators_GreyscaleMaterialController_o *)pIVar7[4].monitor,
                       amount);
            index = index + 1;
            pSVar4 = (pWVar3->fields)._starPoints;
          }
        }
      }
      goto code_r0x0001805e5395;
    }
  }
  return;
}


// RVA 0x5e51f0


void World_UI_CharacterScreen_CharacterScreenUI__OnAbilityCardFinishHover
               (World_UI_CharacterScreen_CharacterScreenUI_o *__this,
               World_UI_AbilityMiniCardUI_o *abilityMiniCard,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  int iVar1;
  World_UI_CharacterScreen_AffinityStarDrawer_o *pWVar2;
  General_ImageManipulators_GreyscaleMaterialController_o *y;
  System_Collections_Generic_List_Image__o *pSVar3;
  System_Collections_Generic_List_GreyscaleMaterialController__o *pSVar4;
  code *pcVar5;
  bool bVar6;
  Il2CppObject *pIVar7;
  UnityEngine_Material_o *pUVar8;
  UnityEngine_Material_o *__this_00;
  General_ImageManipulators_GreyscaleMaterialController_o *__this_01;
  int iVar9;
  
  pWVar2 = this->_affinityStarDrawer;
  if ((pWVar2 == (World_UI_CharacterScreen_AffinityStarDrawer_o *)0x0) ||
     (y = (pWVar2->fields)._greyscaleMaterialController,
     y == (General_ImageManipulators_GreyscaleMaterialController_o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  pSVar3 = (y->fields)._affectedImages;
  if (pSVar3 != (System_Collections_Generic_List_Image__o *)0x0) {
    iVar1 = (pSVar3->fields)._size;
    iVar9 = 0;
    if (0 < iVar1) {
      do {
        pSVar3 = (y->fields)._affectedImages;
        if ((pSVar3 == (System_Collections_Generic_List_Image__o *)0x0) ||
           (pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar3,iVar9,
                                _Method_System_Collections_Generic_List<Image>_get_Item__),
           pIVar7 == (Il2CppObject *)0x0)) goto LAB_1807dc547;
        if ((y->fields)._hasReplacedMaterials == false) {
          pUVar8 = (UnityEngine_Material_o *)
                   (*pIVar7->klass->vtable[0x20].methodPtr)
                             (pIVar7,pIVar7->klass->vtable[0x20].method);
          __this_00 = (UnityEngine_Material_o *)func_0x00018044fd60(UnityEngine_Material_TypeInfo);
          UnityEngine_Material___ctor(__this_00,pUVar8);
          (*pIVar7->klass->vtable[0x21].methodPtr)
                    (pIVar7,__this_00,pIVar7->klass->vtable[0x21].method);
        }
        pUVar8 = (UnityEngine_Material_o *)
                 (*pIVar7->klass->vtable[0x20].methodPtr)(pIVar7,pIVar7->klass->vtable[0x20].method)
        ;
        if (*(int *)&(General_ImageManipulators_GreyscaleMaterialController_TypeInfo->_2).field_0x1c
            == 0) {
          func_0x00018044fe60(General_ImageManipulators_GreyscaleMaterialController_TypeInfo);
        }
        if (pUVar8 == (UnityEngine_Material_o *)0x0) goto LAB_1807dc547;
        UnityEngine_Material__SetFloatImpl
                  (pUVar8,General_ImageManipulators_GreyscaleMaterialController_TypeInfo->
                          static_fields->GREYSCALE_MATERIAL_SHADER_HASH,0.0);
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar1);
    }
    pSVar4 = (y->fields)._affectedControllers;
    (y->fields)._hasReplacedMaterials = true;
    if (pSVar4 != (System_Collections_Generic_List_GreyscaleMaterialController__o *)0x0) {
      iVar1 = (pSVar4->fields)._size;
      iVar9 = 0;
      if (0 < iVar1) {
        do {
          pSVar4 = (y->fields)._affectedControllers;
          if (pSVar4 == (System_Collections_Generic_List_GreyscaleMaterialController__o *)0x0)
          goto LAB_1807dc547;
          __this_01 = (General_ImageManipulators_GreyscaleMaterialController_o *)
                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar4,iVar9,
                                 _Method_System_Collections_Generic_List<GreyscaleMaterialController>_get_Item__
                                );
          bVar6 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)y);
          if (bVar6) {
            if (__this_01 == (General_ImageManipulators_GreyscaleMaterialController_o *)0x0)
            goto LAB_1807dc547;
            General_ImageManipulators_GreyscaleMaterialController__DoSetGreyScale
                      (__this_01,0.0);
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar1);
      }
      return;
    }
  }
LAB_1807dc547:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e5de0


void World_UI_CharacterScreen_CharacterScreenUI__SetShowFullEvolutionsPanel
               (World_UI_CharacterScreen_CharacterScreenUI_o *__this,bool showFullEvolutionsPanel,
               MethodInfo *method)

{
  World_UI_CharacterScreen_EvolutionsPanelUI_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  
  __this_00 = this->_fullEvolutionsPanelUI;
  if (__this_00 != (World_UI_CharacterScreen_EvolutionsPanelUI_o *)0x0) {
    obj = UnityEngine_Component__get_gameObject
                    ((UnityEngine_Component_o *)__this_00);
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_184bf30c0 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                      showFullEvolutionsPanel,0);
        DAT_184bf30c0 = '\x01';
      }
      if (obj != (UnityEngine_GameObject_o *)0x0) {
        lVar1 = (obj->fields).super.m_CachedPtr;
        if (lVar1 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (_DAT_184bf3140 == (code *)0x0) {
          _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
        }
                                                (*_DAT_184bf3140)(lVar1,showFullEvolutionsPanel);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e65e0


void World_UI_CharacterScreen_CharacterScreenUI___ctor
               (World_UI_CharacterScreen_CharacterScreenUI_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pHVar1 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar1);
  this->_playerEventBinder = pHVar1;
  func_0x00018044ee10(&this->_playerEventBinder);
  pHVar1 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar1);
  this->_uiEventBinder = pHVar1;
  func_0x00018044ee10(&this->_uiEventBinder,pHVar1);
  return;
}


// RVA 0x5e6550


void World_UI_CharacterScreen_CharacterScreenUI___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_UI_CharacterScreen_CharacterScreenUI_StaticFields *pWVar3;
  System_Collections_Generic_List_EGenetic__o *__this;
  ulonglong uVar4;
  bool bVar5;
  
  __this = (System_Collections_Generic_List_EGenetic__o *)
           func_0x00018044fd60(System_Collections_Generic_List<EGenetic>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this,
             _Method_System_Collections_Generic_List<EGenetic>__ctor__);
  World_UI_CharacterScreen_CharacterScreenUI_TypeInfo->static_fields->_unlockedGenetics = __this;
  pWVar3 = World_UI_CharacterScreen_CharacterScreenUI_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pWVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pWVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


