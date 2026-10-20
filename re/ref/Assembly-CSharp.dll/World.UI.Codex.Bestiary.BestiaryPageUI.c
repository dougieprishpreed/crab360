// RVA 0x5e0670


void World_UI_Codex_Bestiary_BestiaryPageUI__OnDestroy
               (World_UI_Codex_Bestiary_BestiaryPageUI_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_UIDefaultInputActions_o *__this_00;
  code *pcVar1;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  if (this->_uiDefaultInputActions !=
      (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
    UStackX_8.m_ParticleSystem =
         (UnityEngine_ParticleSystem_o *)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                   ((UnityEngine_ParticleSystem_o *)this->_uiDefaultInputActions);
    UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions__Disable
              ((UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions_o)
               &UStackX_8);
    __this_00 = this->_uiDefaultInputActions;
    if (__this_00 == (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UStackX_8.m_ParticleSystem =
         (UnityEngine_ParticleSystem_o *)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                   ((UnityEngine_ParticleSystem_o *)__this_00);
    UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions__SetCallbacks
              ((UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions_o)
               &UStackX_8,
               (UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_o *)0x0);
    this->_uiDefaultInputActions = (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0
    ;
    func_0x00018044ee10(&this->_uiDefaultInputActions,0);
  }
  return;
}


// RVA 0x5e0740


void World_UI_Codex_Bestiary_BestiaryPageUI__OnEnable
               (World_UI_Codex_Bestiary_BestiaryPageUI_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_UIDefaultInputActions_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  if (this->_uiDefaultInputActions ==
      (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
    lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    if (**(longlong **)(lVar3 + 0xb8) == 0) goto code_r0x0001805e082c;
    this->_uiDefaultInputActions =
         *(UnityEngine_InputSystem_UIDefaultInputActions_o **)(**(longlong **)(lVar3 + 0xb8) + 0x28)
    ;
    func_0x00018044ee10(&this->_uiDefaultInputActions);
    pUVar1 = this->_uiDefaultInputActions;
    if (pUVar1 == (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) goto code_r0x0001805e082c;
    UStackX_8.m_ParticleSystem =
         (UnityEngine_ParticleSystem_o *)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                   ((UnityEngine_ParticleSystem_o *)pUVar1);
    UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions__SetCallbacks
              ((UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions_o)
               &UStackX_8,
               (UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_o *)
               __this);
  }
  pUVar1 = this->_uiDefaultInputActions;
  if (pUVar1 != (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
    UStackX_8.m_ParticleSystem =
         (UnityEngine_ParticleSystem_o *)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                   ((UnityEngine_ParticleSystem_o *)pUVar1);
    UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions__Enable
              ((UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions_o)
               &UStackX_8);
    return;
  }
code_r0x0001805e082c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e0700


void World_UI_Codex_Bestiary_BestiaryPageUI__OnDisable
               (World_UI_Codex_Bestiary_BestiaryPageUI_o *__this,MethodInfo *method)

{
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  if (this->_uiDefaultInputActions !=
      (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
    UStackX_8.m_ParticleSystem =
         (UnityEngine_ParticleSystem_o *)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                   ((UnityEngine_ParticleSystem_o *)this->_uiDefaultInputActions);
    UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions__Disable
              ((UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions_o)
               &UStackX_8);
  }
  return;
}


// RVA 0x5e12b0


void World_UI_Codex_Bestiary_BestiaryPageUI__ShowEnemyPage
               (World_UI_Codex_Bestiary_BestiaryPageUI_o *__this,
               World_UI_Codex_Bestiary_EnemyEntryUI_o *enemyEntryUI,bool hasSeenRegular,
               bool hasSeenShiny,MethodInfo *method)

{
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_UI_Button_o *pUVar3;
  code *pcVar4;
  bool bVar5;
  World_MapGeneration_EnemyLoadouts_EnemyMappings_o *__this_00;
  UnityEngine_GameObject_o *pUVar6;
  longlong lVar7;
  World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *pWStackX_10;
  
  pWStackX_10 = (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0;
  if (enemyEntryUI != (World_UI_Codex_Bestiary_EnemyEntryUI_o *)0x0) {
    this->_enemyType = (enemyEntryUI->fields)._EnemyArchetype_k__BackingField;
    __this_00 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance();
    if (__this_00 != (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0) {
      bVar5 = World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
                        (__this_00,this->_enemyType,&pWStackX_10);
      if (bVar5) {
        if (pWStackX_10 == (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0)
        goto LAB_1805e156e;
        bVar5 = (pWStackX_10->fields)._isHiddenInCodex == false;
      }
      else {
        bVar5 = false;
      }
      this->_isKnownEnemy = bVar5 && (hasSeenRegular || hasSeenShiny);
      pUVar6 = this->_unknownEnemyRoot;
      if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive
                  (pUVar6,!bVar5 || !hasSeenRegular && !hasSeenShiny);
        pUVar6 = this->_knownEnemyRoot;
        if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar6,this->_isKnownEnemy)
          ;
          if (this->_isKnownEnemy == false) {
            World_UI_Codex_Bestiary_BestiaryPageUI__RefreshShinyCrediting(__this);
            return;
          }
          if ((((pWStackX_10 != (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0) &&
               (pUVar1 = this->_enemyNameLocHandler,
               pUVar1 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)) &&
              (UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                         (pUVar1,(pWStackX_10->fields)._playerFacingNameLocKey),
              pWStackX_10 != (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0)) &&
             (pUVar1 = this->_factsLocHandler,
             pUVar1 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)) {
            UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                      (pUVar1,(pWStackX_10->fields)._enemyDetailsLocKey);
            pUVar6 = this->_arrowsRoot;
            if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar6,hasSeenShiny);
              pUVar2 = this->_shinyStatus;
              if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
                UnityEngine_Behaviour__set_enabled
                          ((UnityEngine_Behaviour_o *)pUVar2,hasSeenShiny);
                bVar5 = (bool)(hasSeenShiny & this->_preferShowingShinyOnChangingEnemy);
                pUVar3 = this->_regularEnemyArrow;
                this->_isShowingShiny = bVar5;
                if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                  UnityEngine_UI_Selectable__set_interactable
                            ((UnityEngine_UI_Selectable_o *)pUVar3,bVar5);
                  pUVar3 = this->_shinyEnemyArrow;
                  if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                    UnityEngine_UI_Selectable__set_interactable
                              ((UnityEngine_UI_Selectable_o *)pUVar3,
                               this->_isShowingShiny == false);
                    pUVar2 = this->_shinyStatus;
                    if ((pUVar2 != (UnityEngine_UI_Image_o *)0x0) &&
                       (pUVar6 = UnityEngine_Component__get_gameObject
                                           ((UnityEngine_Component_o *)pUVar2),
                       pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
                      UnityEngine_GameObject__SetActive
                                (pUVar6,this->_isShowingShiny);
                      World_UI_Codex_Bestiary_BestiaryPageUI__RefreshShinyCrediting
                                (__this);
                      World_UI_Codex_Bestiary_BestiaryPageUI__SetStatValues
                                (__this,this->_isShowingShiny);
                      World_UI_Codex_Bestiary_BestiaryPageUI__SetBiomes
                                (__this,pWStackX_10);
                      if (DAT_184bddcd0 == '\0') {
                        il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__
                                     );
                        il2cpp_init_metadata(&
                                      Method_World_UI_TooltipManager_ReturnTooltip<GenericTooltip>__
                                     );
                        DAT_184bddcd0 = '\x01';
                      }
                      lVar7 = *(longlong *)
                               (_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__ +
                               0x20);
                      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
                        lVar7 = FUN_18044d630(lVar7);
                      }
                      lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
                      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
                        lVar7 = FUN_18044d630(lVar7);
                      }
                      if ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar7 + 0xb8) !=
                          (World_UI_TooltipManager_o *)0x0) {
                        World_UI_TooltipManager__ReturnTooltip<object>
                                  ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar7 + 0xb8),
                                   (Il2CppObject **)&this->_tooltip,
                                   _Method_World_UI_TooltipManager_ReturnTooltip<GenericTooltip>__);
                        World_UI_Codex_Bestiary_BestiaryPageUI__RefreshAnimatorVisuals
                                  (__this);
                        pUVar6 = UnityEngine_Component__get_gameObject
                                           ((UnityEngine_Component_o *)__this);
                        LayoutHelpers__RefreshUILayoutGroupsImmediateAndRecursive
                                  (pUVar6);
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1805e156e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e10f0


void World_UI_Codex_Bestiary_BestiaryPageUI__SetStatValues
               (World_UI_Codex_Bestiary_BestiaryPageUI_o *__this,bool isShowingShiny,
               MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_UI_Image_o *__this_00;
  SaveSystem_CodexSaveDataSnapshot_o *__this_01;
  TMPro_TextMeshProUGUI_o *pTVar2;
  code *pcVar3;
  uint32_t uVar4;
  World_MapGeneration_EnemyLoadouts_EnemyMappings_o *__this_02;
  SaveSystem_SaveManager_o *pSVar5;
  System_String_o *pSVar6;
  World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *pWStackX_8;
  System_Nullable_EEnemyShinyState__Fields SStackX_20;
  System_Nullable_EEnemyShinyState__Fields SStack_28;
  
  pWStackX_8 = (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0;
  __this_02 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance();
  if (__this_02 != (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0) {
    World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
              (__this_02,this->_enemyType,&pWStackX_8);
    if (pWStackX_8 != (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0) {
      __this_00 = this->_enemyIcon;
      if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_UI_Image__set_sprite
                  (__this_00,(pWStackX_8->fields)._portraitIcon);
        pSVar5 = SaveSystem_SaveManager__get_Instance();
        if (pSVar5 != (SaveSystem_SaveManager_o *)0x0) {
          __this_01 = (pSVar5->fields)._CurrentCodexSaveData_k__BackingField;
          iVar1 = this->_enemyType;
          SStackX_20.hasValue = false;
          SStackX_20._1_3_ = 0;
          SStackX_20.value = 0;
          System_Nullable<EventToken>___ctor
                    ((Unity_Cinemachine_PrioritySettings_o)&SStackX_20,(uint)isShowingShiny,
                     _Method_System_Nullable<EEnemyShinyState>__ctor__);
          if (__this_01 != (SaveSystem_CodexSaveDataSnapshot_o *)0x0) {
            uVar4 = SaveSystem_CodexSaveDataSnapshot__GetKilledEnemyCount
                              (__this_01,iVar1,(System_Nullable_EEnemyShinyState__o)SStackX_20);
            pTVar2 = this->_huntedValue;
            pSVar6 = StringExtensions__ToStringFast(uVar4);
            if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
              (*(pTVar2->klass->vtable)._66_set_text.methodPtr)
                        (pTVar2,pSVar6,(pTVar2->klass->vtable)._66_set_text.method);
              iVar1 = this->_enemyType;
              SStack_28.hasValue = false;
              SStack_28._1_3_ = 0;
              SStack_28.value = 0;
              System_Nullable<EventToken>___ctor
                        ((Unity_Cinemachine_PrioritySettings_o)&SStack_28,(uint)isShowingShiny,
                         _Method_System_Nullable<EEnemyShinyState>__ctor__);
              uVar4 = SaveSystem_CodexSaveDataSnapshot__GetKilledByEnemyCount
                                (__this_01,iVar1,(System_Nullable_EEnemyShinyState__o)SStack_28);
              pTVar2 = this->_huntedByValue;
              pSVar6 = StringExtensions__ToStringFast(uVar4);
              if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
                (*(pTVar2->klass->vtable)._66_set_text.methodPtr)
                          (pTVar2,pSVar6,(pTVar2->klass->vtable)._66_set_text.method);
                return;
              }
            }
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


// RVA 0x5e0cf0


void World_UI_Codex_Bestiary_BestiaryPageUI__SetBiomes
               (World_UI_Codex_Bestiary_BestiaryPageUI_o *__this,
               World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *enemyLoadout,MethodInfo *method)

{
  int32_t iVar1;
  System_Collections_Generic_List_ETerrainType__o *pSVar2;
  World_Characters_Enemies_BasicEnemyCharacter_o *pWVar3;
  World_UI_Codex_Bestiary_BestiaryPageUI_BiomeMappings_o *__this_00;
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_01;
  UnityEngine_Component_c *pUVar4;
  undefined8 uVar5;
  code *pcVar6;
  UnityEngine_Component_o *__this_02;
  bool bVar7;
  int iVar8;
  int iVar9;
  UnityEngine_GameObject_o *__this_03;
  int iVar10;
  MethodInfo *method_00;
  bool bVar11;
  undefined1 auStack_c8 [8];
  void *pvStack_c0;
  Il2CppObject *pIStack_b8;
  UnityEngine_Component_o *pUStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_98 [16];
  Il2CppObject *pIStack_88;
  UnityEngine_Component_o *pUStack_80;
  int32_t iStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [72];
  
  if (DAT_184bddcce == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Characters_Enemies_AEnemyCharacter<EnemyStats>_get_NavMeshController__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<ETerrainType__Image>_GetEnumerator__
                 );
    il2cpp_init_metadata(&World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<ETerrainType__Image>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<ETerrainType__Image>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<ETerrainType__Image>_get_Current__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<ETerrainType>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<ETerrainType>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<ETerrainType__Image>_get_Key__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<ETerrainType__Image>_get_Value__);
    DAT_184bddcce = '\x01';
  }
  auStack_c8 = (undefined1  [8])0x0;
  pvStack_c0 = (void *)0x0;
  pIStack_b8 = (Il2CppObject *)0x0;
  pUStack_b0 = (UnityEngine_Component_o *)0x0;
  uStack_a8._0_4_ = 0;
  uStack_a8._4_4_ = 0;
  if (enemyLoadout != (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0) {
    pSVar2 = (enemyLoadout->fields)._supportedTerrainsToSpawnIn;
    iVar1 = this->_enemyType;
    bVar7 = World_Characters_Enemies_EEnemyArchetypeExt__IsBoss(iVar1);
    pWVar3 = (&(enemyLoadout->fields)._basicEnemy)[(ulonglong)bVar7 * 2];
    if ((pWVar3 != (World_Characters_Enemies_BasicEnemyCharacter_o *)0x0) &&
       (__this_00 = this->_biomeMappings,
       __this_00 != (World_UI_Codex_Bestiary_BestiaryPageUI_BiomeMappings_o *)0x0)) {
      __this_01 = (pWVar3->fields).super._navMeshController;
      method_00 = _Method_System_Collections_Generic_Dictionary<ETerrainType__Image>_GetEnumerator__
      ;
      System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_98,
                 (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                 (MethodInfo_174BC60 *)
                 _Method_System_Collections_Generic_Dictionary<ETerrainType__Image>_GetEnumerator__)
      ;
      auStack_c8 = (undefined1  [8])auStack_98._0_8_;
      pvStack_c0 = (void *)auStack_98._8_8_;
      pIStack_b8 = pIStack_88;
      pUStack_b0 = pUStack_80;
      uStack_a8._0_4_ = iStack_78;
      uStack_a8._4_4_ = uStack_74;
      while( true ) {
        bVar7 = System_Collections_Generic_Dictionary_Enumerator<int__object>__MoveNext
                          ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                           auStack_c8,
                           _Method_System_Collections_Generic_Dictionary_Enumerator<ETerrainType__Image>_MoveNext__
                          );
        __this_02 = pUStack_b0;
        if (!bVar7) {
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_c8,
                     _Method_System_Collections_Generic_Dictionary_Enumerator<ETerrainType__Image>_Dispose__
                     ,method_00);
          return;
        }
        if (__this_01 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
        goto LAB_1805e1035;
        iVar1 = (int32_t)pIStack_b8;
        bVar7 = World_Characters_Enemies_Navigation_NavMeshController__CanAgentStepOnTerrain
                          (__this_01,(int32_t)pIStack_b8);
        if (pSVar2 == (System_Collections_Generic_List_ETerrainType__o *)0x0) break;
        iVar8 = FUN_180003600(0);
        bVar11 = iVar8 == 0;
        if (iVar8 != 0) {
          for (iVar10 = 0; iVar10 < iVar8; iVar10 = iVar10 + 1) {
            iVar9 = FUN_180004190(0,System_Collections_Generic_IReadOnlyList<ETerrainType>_TypeInfo,
                                  pSVar2,iVar10);
            if (iVar9 == iVar1) {
              bVar11 = true;
              break;
            }
          }
        }
        if ((bool)(bVar7 | bVar11) == false) {
          if (__this_02 != (UnityEngine_Component_o *)0x0) goto LAB_1805e0f9d;
LAB_1805e102b:
          FUN_18044fdc0();
          break;
        }
        if (__this_02 == (UnityEngine_Component_o *)0x0) {
          FUN_18044fdc0();
LAB_1805e1026:
          FUN_18044fdc0();
          goto LAB_1805e102b;
        }
        pUVar4 = __this_02->klass;
        uVar5._0_2_ = pUVar4[1]._2.interfaces_count;
        uVar5._2_2_ = pUVar4[1]._2.interface_offsets_count;
        uVar5._4_1_ = pUVar4[1]._2.typeHierarchyDepth;
        uVar5._5_1_ = pUVar4[1]._2.genericRecursionDepth;
        uVar5._6_1_ = pUVar4[1]._2.rank;
        uVar5._7_1_ = pUVar4[1]._2.minimumAlignment;
        (**(code **)&pUVar4[1]._2.field_count)(auStack_70,__this_02,uVar5);
        (**(code **)&__this_02->klass[1]._2.naturalAligment)(__this_02);
LAB_1805e0f9d:
        __this_03 = UnityEngine_Component__get_gameObject(__this_02);
        if (__this_03 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805e1026;
        method_00 = (MethodInfo *)0x0;
        UnityEngine_GameObject__SetActive(__this_03,(bool)(bVar7 | bVar11));
      }
      FUN_18044fdc0();
LAB_1805e1035:
      FUN_18044fdc0();
      FUN_18044bb50();
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e0510


void World_UI_Codex_Bestiary_BestiaryPageUI__OnBiomeHoverStarted
               (World_UI_Codex_Bestiary_BestiaryPageUI_o *__this,MethodInfo *method)

{
  World_UI_TooltipManager_o *__this_00;
  UnityEngine_Localization_LocalizedString_o *__this_01;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar1;
  TMPro_TextMeshProUGUI_o *pTVar2;
  code *pcVar3;
  bool bVar4;
  longlong lVar5;
  UnityEngine_Transform_o *parent;
  World_UI_GenericTooltip_o *pWVar6;
  General_KeywordMappingData_o *__this_02;
  System_String_o *pSVar7;
  MethodInfo *method_00;
  UnityEngine_Localization_LocalizedString_o *value;
  UnityEngine_Localization_LocalizedString_o *pUStackX_20;
  System_Collections_Generic_IReadOnlyList_string__o *apSStack_38 [2];
  
  lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  pWVar6 = this->_tooltip;
  __this_00 = (World_UI_TooltipManager_o *)**(undefined8 **)(lVar5 + 0xb8);
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar6,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    parent = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (__this_00 == (World_UI_TooltipManager_o *)0x0) {
code_r0x0001805e065b:
      /*NullRef*/ THROW();
      return;
    }
    pWVar6 = World_UI_TooltipManager__RentGenericTooltip(__this_00,parent);
    this->_tooltip = pWVar6;
    func_0x00018044ee10(&this->_tooltip,pWVar6);
  }
  else if (__this_00 == (World_UI_TooltipManager_o *)0x0) goto code_r0x0001805e065b;
  World_UI_TooltipManager__SetTooltipAtBestPosition
            (__this_00,(World_UI_ATooltip_o *)this->_tooltip,
             this->_biomesRectTransform,this->_tooltipPosition,
             (UnityEngine_Vector2_o)this->_tooltipPadding.fields);
  pSVar7 = this->_biomeIconsKeyword;
  pWVar6 = this->_tooltip;
  pUStackX_20 = (UnityEngine_Localization_LocalizedString_o *)0x0;
  apSStack_38[0] = (System_Collections_Generic_IReadOnlyList_string__o *)0x0;
  bVar4 = System_String__IsNullOrEmpty(pSVar7);
  if (bVar4) {
    if (pWVar6 != (World_UI_GenericTooltip_o *)0x0) {
      (*(pWVar6->klass->vtable)._12_Hide.methodPtr)(pWVar6,(pWVar6->klass->vtable)._12_Hide.method);
      return;
    }
    goto code_r0x00018083ff77;
  }
  __this_02 = General_KeywordMappingData__get_Instance();
  if (__this_02 == (General_KeywordMappingData_o *)0x0) goto code_r0x00018083ff77;
  value = (__this_02->fields)._missingKeywordFormattedLocKey;
  bVar4 = General_KeywordMappingData__TryGetKeywordReplacementText
                    (__this_02,pSVar7,&pUStackX_20,false,apSStack_38);
  if (bVar4) {
    value = pUStackX_20;
  }
  method_00 = (MethodInfo *)0x0;
  bVar4 = General_KeywordMappingData__TryGetKeywordExplanation
                    (__this_02,pSVar7,(System_String_o **)&stack0x00000010);
  if (bVar4) {
    pSVar7 = (System_String_o *)0x0;
  }
  else {
    __this_01 = (__this_02->fields)._missingKeywordUnformattedLocKey;
    if (__this_01 == (UnityEngine_Localization_LocalizedString_o *)0x0) goto code_r0x00018083ff77;
    pSVar7 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                       (__this_01);
  }
  if ((pWVar6 == (World_UI_GenericTooltip_o *)0x0) ||
     (pUVar1 = (pWVar6->fields)._titleLocHandler,
     pUVar1 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0))
  goto code_r0x00018083ff77;
  pTVar2 = (pWVar6->fields)._titleText;
  UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
            (pUVar1,value);
  if (value == (UnityEngine_Localization_LocalizedString_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,true);
code_r0x00018083fed4:
    if (pTVar2 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x00018083ff77;
    TMPro_TMP_Text__SetText
              ((TMPro_TMP_Text_o *)pTVar2,
               (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8),false,method_00);
  }
  else {
    bVar4 = UnityEngine_Localization_LocalizedReference__get_IsEmpty
                      ((UnityEngine_Localization_LocalizedReference_o *)value);
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,true);
    if (bVar4) goto code_r0x00018083fed4;
  }
  pUVar1 = (pWVar6->fields)._descriptionLocHandler;
  if (pUVar1 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
    pTVar2 = (pWVar6->fields)._descriptionText;
    UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
              (pUVar1,(UnityEngine_Localization_LocalizedString_o *)0x0);
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,false);
    if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
      TMPro_TMP_Text__SetText((TMPro_TMP_Text_o *)pTVar2,pSVar7,false,method_00);
      World_UI_GenericTooltip__FinaliseShowing(pWVar6);
      return;
    }
  }
code_r0x00018083ff77:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e0470


void World_UI_Codex_Bestiary_BestiaryPageUI__OnBiomeHoverEnded
               (World_UI_Codex_Bestiary_BestiaryPageUI_o *__this,MethodInfo *method)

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
  lVar5 = **(longlong **)(lVar5 + 0xb8);
  if (lVar5 != 0) {
    ppWVar1 = &this->_tooltip;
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e0430


void World_UI_Codex_Bestiary_BestiaryPageUI__BTN_ShowRegularEnemy
               (World_UI_Codex_Bestiary_BestiaryPageUI_o *__this,MethodInfo *method)

{
  bool bVar1;
  int32_t archetype;
  World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_o *__this_00;
  UnityEngine_Animator_o *pUVar2;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_UI_Image_o *__this_01;
  code *pcVar4;
  bool bVar5;
  World_MapGeneration_EnemyLoadouts_EnemyMappings_o *__this_02;
  UnityEngine_Animator_o *__this_03;
  UnityEngine_RuntimeAnimatorController_o *value;
  UnityEngine_GameObject_o *__this_04;
  World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *pWStackX_8;
  World_Characters_Enemies_BasicEnemyCharacter_o *apWStackX_18 [2];
  
  this->_preferShowingShinyOnChangingEnemy = false;
  this->_isShowingShiny = false;
  pUVar3 = this->_regularEnemyArrow;
  if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
    UnityEngine_UI_Selectable__set_interactable
              ((UnityEngine_UI_Selectable_o *)pUVar3,false);
    pUVar3 = this->_shinyEnemyArrow;
    if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
      UnityEngine_UI_Selectable__set_interactable
                ((UnityEngine_UI_Selectable_o *)pUVar3,this->_isShowingShiny == false);
      __this_01 = this->_shinyStatus;
      if (__this_01 != (UnityEngine_UI_Image_o *)0x0) {
        __this_04 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this_01);
        if (__this_04 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive
                    (__this_04,this->_isShowingShiny);
          World_UI_Codex_Bestiary_BestiaryPageUI__RefreshShinyCrediting(__this);
          World_UI_Codex_Bestiary_BestiaryPageUI__SetStatValues
                    (__this,this->_isShowingShiny);
          __this_00 = this->_enemyAnimator;
          bVar1 = this->_isShowingShiny;
          if (__this_00 == (World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_o *)0x0) {
            /*NullRef*/ THROW();
            return;
          }
          archetype = this->_enemyType;
          pWStackX_8 = (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0;
          apWStackX_18[0] = (World_Characters_Enemies_BasicEnemyCharacter_o *)0x0;
          World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas__ResetCurrentAttackAnims
                    (__this_00);
          (__this_00->fields)._EnemyArchetype_k__BackingField = archetype;
          __this_02 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance
                                ();
          if (__this_02 != (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0) {
            World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
                      (__this_02,archetype,&pWStackX_8);
            if (*(int *)&(World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo->_2).field_0x1c == 0)
            {
              func_0x00018044fe60();
            }
            bVar5 = World_Characters_Enemies_EEnemyArchetypeExt__IsBoss(archetype)
            ;
            if (pWStackX_8 != (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0) {
              World_MapGeneration_EnemyLoadouts_EnemyLoadout__TryGetRank
                        (pWStackX_8,(uint)bVar5 * 2,(uint)(bVar1 != false),apWStackX_18);
              if (apWStackX_18[0] != (World_Characters_Enemies_BasicEnemyCharacter_o *)0x0) {
                __this_03 = (UnityEngine_Animator_o *)
                            UnityEngine_Component__GetComponentInChildren<object>
                                      ((UnityEngine_Component_o *)apWStackX_18[0],
                                       _Method_UnityEngine_Component_GetComponentInChildren<Animator>__
                                      );
                pUVar2 = (__this_00->fields)._animator;
                if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
                  UnityEngine_Animator__WriteDefaultValues(pUVar2);
                  if (__this_03 != (UnityEngine_Animator_o *)0x0) {
                    pUVar2 = (__this_00->fields)._animator;
                    value = UnityEngine_Animator__get_runtimeAnimatorController
                                      (__this_03);
                    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
                      UnityEngine_Animator__set_runtimeAnimatorController
                                (pUVar2,value);
                      pUVar2 = (__this_00->fields)._animator;
                      if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
                        UnityEngine_Animator__WriteDefaultValues(pUVar2);
                        World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas__PlayIdleAnim
                                  (__this_00);
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
          /*NullRef*/ THROW();
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e0450


void World_UI_Codex_Bestiary_BestiaryPageUI__BTN_ShowShinyEnemy
               (World_UI_Codex_Bestiary_BestiaryPageUI_o *__this,MethodInfo *method)

{
  bool bVar1;
  int32_t archetype;
  World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_o *__this_00;
  UnityEngine_Animator_o *pUVar2;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_UI_Image_o *__this_01;
  code *pcVar4;
  bool bVar5;
  World_MapGeneration_EnemyLoadouts_EnemyMappings_o *__this_02;
  UnityEngine_Animator_o *__this_03;
  UnityEngine_RuntimeAnimatorController_o *value;
  UnityEngine_GameObject_o *__this_04;
  World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *pWStackX_8;
  World_Characters_Enemies_BasicEnemyCharacter_o *apWStackX_18 [2];
  
  this->_preferShowingShinyOnChangingEnemy = true;
  this->_isShowingShiny = true;
  pUVar3 = this->_regularEnemyArrow;
  if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
    UnityEngine_UI_Selectable__set_interactable
              ((UnityEngine_UI_Selectable_o *)pUVar3,true);
    pUVar3 = this->_shinyEnemyArrow;
    if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
      UnityEngine_UI_Selectable__set_interactable
                ((UnityEngine_UI_Selectable_o *)pUVar3,this->_isShowingShiny == false);
      __this_01 = this->_shinyStatus;
      if (__this_01 != (UnityEngine_UI_Image_o *)0x0) {
        __this_04 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this_01);
        if (__this_04 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive
                    (__this_04,this->_isShowingShiny);
          World_UI_Codex_Bestiary_BestiaryPageUI__RefreshShinyCrediting(__this);
          World_UI_Codex_Bestiary_BestiaryPageUI__SetStatValues
                    (__this,this->_isShowingShiny);
          __this_00 = this->_enemyAnimator;
          bVar1 = this->_isShowingShiny;
          if (__this_00 == (World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_o *)0x0) {
            /*NullRef*/ THROW();
            return;
          }
          archetype = this->_enemyType;
          pWStackX_8 = (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0;
          apWStackX_18[0] = (World_Characters_Enemies_BasicEnemyCharacter_o *)0x0;
          World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas__ResetCurrentAttackAnims
                    (__this_00);
          (__this_00->fields)._EnemyArchetype_k__BackingField = archetype;
          __this_02 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance
                                ();
          if (__this_02 != (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0) {
            World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
                      (__this_02,archetype,&pWStackX_8);
            if (*(int *)&(World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo->_2).field_0x1c == 0)
            {
              func_0x00018044fe60();
            }
            bVar5 = World_Characters_Enemies_EEnemyArchetypeExt__IsBoss(archetype)
            ;
            if (pWStackX_8 != (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0) {
              World_MapGeneration_EnemyLoadouts_EnemyLoadout__TryGetRank
                        (pWStackX_8,(uint)bVar5 * 2,(uint)(bVar1 != false),apWStackX_18);
              if (apWStackX_18[0] != (World_Characters_Enemies_BasicEnemyCharacter_o *)0x0) {
                __this_03 = (UnityEngine_Animator_o *)
                            UnityEngine_Component__GetComponentInChildren<object>
                                      ((UnityEngine_Component_o *)apWStackX_18[0],
                                       _Method_UnityEngine_Component_GetComponentInChildren<Animator>__
                                      );
                pUVar2 = (__this_00->fields)._animator;
                if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
                  UnityEngine_Animator__WriteDefaultValues(pUVar2);
                  if (__this_03 != (UnityEngine_Animator_o *)0x0) {
                    pUVar2 = (__this_00->fields)._animator;
                    value = UnityEngine_Animator__get_runtimeAnimatorController
                                      (__this_03);
                    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
                      UnityEngine_Animator__set_runtimeAnimatorController
                                (pUVar2,value);
                      pUVar2 = (__this_00->fields)._animator;
                      if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
                        UnityEngine_Animator__WriteDefaultValues(pUVar2);
                        World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas__PlayIdleAnim
                                  (__this_00);
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
          /*NullRef*/ THROW();
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e1050


void World_UI_Codex_Bestiary_BestiaryPageUI__SetShinyState
               (World_UI_Codex_Bestiary_BestiaryPageUI_o *__this,bool isShowingShiny,
               MethodInfo *method)

{
  bool bVar1;
  int32_t archetype;
  World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_o *__this_00;
  UnityEngine_Animator_o *pUVar2;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_UI_Image_o *__this_01;
  code *pcVar4;
  bool bVar5;
  World_MapGeneration_EnemyLoadouts_EnemyMappings_o *__this_02;
  UnityEngine_Animator_o *__this_03;
  UnityEngine_RuntimeAnimatorController_o *value;
  UnityEngine_GameObject_o *__this_04;
  World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *pWStackX_8;
  World_Characters_Enemies_BasicEnemyCharacter_o *apWStackX_18 [2];
  
  this->_isShowingShiny = isShowingShiny;
  pUVar3 = this->_regularEnemyArrow;
  if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
    UnityEngine_UI_Selectable__set_interactable
              ((UnityEngine_UI_Selectable_o *)pUVar3,isShowingShiny);
    pUVar3 = this->_shinyEnemyArrow;
    if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
      UnityEngine_UI_Selectable__set_interactable
                ((UnityEngine_UI_Selectable_o *)pUVar3,this->_isShowingShiny == false);
      __this_01 = this->_shinyStatus;
      if (__this_01 != (UnityEngine_UI_Image_o *)0x0) {
        __this_04 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this_01);
        if (__this_04 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive
                    (__this_04,this->_isShowingShiny);
          World_UI_Codex_Bestiary_BestiaryPageUI__RefreshShinyCrediting(__this);
          World_UI_Codex_Bestiary_BestiaryPageUI__SetStatValues
                    (__this,this->_isShowingShiny);
          __this_00 = this->_enemyAnimator;
          bVar1 = this->_isShowingShiny;
          if (__this_00 == (World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_o *)0x0) {
            /*NullRef*/ THROW();
            return;
          }
          archetype = this->_enemyType;
          pWStackX_8 = (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0;
          apWStackX_18[0] = (World_Characters_Enemies_BasicEnemyCharacter_o *)0x0;
          World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas__ResetCurrentAttackAnims
                    (__this_00);
          (__this_00->fields)._EnemyArchetype_k__BackingField = archetype;
          __this_02 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance
                                ();
          if (__this_02 != (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0) {
            World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
                      (__this_02,archetype,&pWStackX_8);
            if (*(int *)&(World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo->_2).field_0x1c == 0)
            {
              func_0x00018044fe60();
            }
            bVar5 = World_Characters_Enemies_EEnemyArchetypeExt__IsBoss(archetype)
            ;
            if (pWStackX_8 != (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0) {
              World_MapGeneration_EnemyLoadouts_EnemyLoadout__TryGetRank
                        (pWStackX_8,(uint)bVar5 * 2,(uint)(bVar1 != false),apWStackX_18);
              if (apWStackX_18[0] != (World_Characters_Enemies_BasicEnemyCharacter_o *)0x0) {
                __this_03 = (UnityEngine_Animator_o *)
                            UnityEngine_Component__GetComponentInChildren<object>
                                      ((UnityEngine_Component_o *)apWStackX_18[0],
                                       _Method_UnityEngine_Component_GetComponentInChildren<Animator>__
                                      );
                pUVar2 = (__this_00->fields)._animator;
                if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
                  UnityEngine_Animator__WriteDefaultValues(pUVar2);
                  if (__this_03 != (UnityEngine_Animator_o *)0x0) {
                    pUVar2 = (__this_00->fields)._animator;
                    value = UnityEngine_Animator__get_runtimeAnimatorController
                                      (__this_03);
                    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
                      UnityEngine_Animator__set_runtimeAnimatorController
                                (pUVar2,value);
                      pUVar2 = (__this_00->fields)._animator;
                      if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
                        UnityEngine_Animator__WriteDefaultValues(pUVar2);
                        World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas__PlayIdleAnim
                                  (__this_00);
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
          /*NullRef*/ THROW();
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e1580


void World_UI_Codex_Bestiary_BestiaryPageUI__ToggleShinyState
               (World_UI_Codex_Bestiary_BestiaryPageUI_o *__this,MethodInfo *method)

{
  int32_t archetype;
  World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_o *__this_00;
  UnityEngine_Animator_o *pUVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Image_o *__this_01;
  code *pcVar3;
  bool bVar4;
  World_MapGeneration_EnemyLoadouts_EnemyMappings_o *__this_02;
  UnityEngine_Animator_o *__this_03;
  UnityEngine_RuntimeAnimatorController_o *value;
  UnityEngine_GameObject_o *__this_04;
  bool bVar5;
  World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *pWStackX_8;
  World_Characters_Enemies_BasicEnemyCharacter_o *apWStackX_18 [2];
  
  bVar5 = this->_isShowingShiny == false;
  this->_isShowingShiny = bVar5;
  pUVar2 = this->_regularEnemyArrow;
  if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
    UnityEngine_UI_Selectable__set_interactable
              ((UnityEngine_UI_Selectable_o *)pUVar2,bVar5);
    pUVar2 = this->_shinyEnemyArrow;
    if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
      UnityEngine_UI_Selectable__set_interactable
                ((UnityEngine_UI_Selectable_o *)pUVar2,this->_isShowingShiny == false);
      __this_01 = this->_shinyStatus;
      if (__this_01 != (UnityEngine_UI_Image_o *)0x0) {
        __this_04 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this_01);
        if (__this_04 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive
                    (__this_04,this->_isShowingShiny);
          World_UI_Codex_Bestiary_BestiaryPageUI__RefreshShinyCrediting(__this);
          World_UI_Codex_Bestiary_BestiaryPageUI__SetStatValues
                    (__this,this->_isShowingShiny);
          __this_00 = this->_enemyAnimator;
          bVar5 = this->_isShowingShiny;
          if (__this_00 == (World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_o *)0x0) {
            /*NullRef*/ THROW();
            return;
          }
          archetype = this->_enemyType;
          pWStackX_8 = (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0;
          apWStackX_18[0] = (World_Characters_Enemies_BasicEnemyCharacter_o *)0x0;
          World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas__ResetCurrentAttackAnims
                    (__this_00);
          (__this_00->fields)._EnemyArchetype_k__BackingField = archetype;
          __this_02 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance
                                ();
          if (__this_02 != (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0) {
            World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
                      (__this_02,archetype,&pWStackX_8);
            if (*(int *)&(World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo->_2).field_0x1c == 0)
            {
              func_0x00018044fe60();
            }
            bVar4 = World_Characters_Enemies_EEnemyArchetypeExt__IsBoss(archetype)
            ;
            if (pWStackX_8 != (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0) {
              World_MapGeneration_EnemyLoadouts_EnemyLoadout__TryGetRank
                        (pWStackX_8,(uint)bVar4 * 2,(uint)(bVar5 != false),apWStackX_18);
              if (apWStackX_18[0] != (World_Characters_Enemies_BasicEnemyCharacter_o *)0x0) {
                __this_03 = (UnityEngine_Animator_o *)
                            UnityEngine_Component__GetComponentInChildren<object>
                                      ((UnityEngine_Component_o *)apWStackX_18[0],
                                       _Method_UnityEngine_Component_GetComponentInChildren<Animator>__
                                      );
                pUVar1 = (__this_00->fields)._animator;
                if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
                  UnityEngine_Animator__WriteDefaultValues(pUVar1);
                  if (__this_03 != (UnityEngine_Animator_o *)0x0) {
                    pUVar1 = (__this_00->fields)._animator;
                    value = UnityEngine_Animator__get_runtimeAnimatorController
                                      (__this_03);
                    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
                      UnityEngine_Animator__set_runtimeAnimatorController
                                (pUVar1,value);
                      pUVar1 = (__this_00->fields)._animator;
                      if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
                        UnityEngine_Animator__WriteDefaultValues(pUVar1);
                        World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas__PlayIdleAnim
                                  (__this_00);
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
          /*NullRef*/ THROW();
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e0b90


void World_UI_Codex_Bestiary_BestiaryPageUI__RefreshShinyCrediting
               (World_UI_Codex_Bestiary_BestiaryPageUI_o *__this,MethodInfo *method)

{
  int32_t enemyArchetype;
  UnityEngine_GameObject_o *__this_00;
  World_UI_GenericTooltip_o *x;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  World_UI_TooltipManager_o *__this_01;
  System_String_o *pSStackX_8;
  
  pSStackX_8 = (System_String_o *)0x0;
  if ((this->_isKnownEnemy == false) || (this->_isShowingShiny == false)) {
    bVar3 = false;
  }
  else {
    enemyArchetype = this->_enemyType;
    bVar3 = RemoteConfigManager__TryGetCreditFor1stDiscoveredShiny
                      (enemyArchetype,&pSStackX_8);
  }
  __this_00 = this->_shiny1stDiscoveredByRoot;
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_00,bVar3);
    if (bVar3 == false) {
      x = this->_tooltip;
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        __this_01 = (World_UI_TooltipManager_o *)
                    Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__);
        if (__this_01 == (World_UI_TooltipManager_o *)0x0) goto LAB_1805e0ce6;
        World_UI_TooltipManager__ReturnTooltip<object>
                  (__this_01,(Il2CppObject **)&this->_tooltip,
                   _Method_World_UI_TooltipManager_ReturnTooltip<GenericTooltip>__);
      }
      return;
    }
    pUVar1 = this->_shiny1stDiscoveredByCreditLocHandler;
    if (pUVar1 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
      LocalizedStringExt__SetVariable
                ((pUVar1->fields).m_StringReference,_Str_Name,pSStackX_8);
      return;
    }
  }
LAB_1805e0ce6:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e0a00


void World_UI_Codex_Bestiary_BestiaryPageUI__PlayIdleAnimation
               (World_UI_Codex_Bestiary_BestiaryPageUI_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_o *__this_00;
  UnityEngine_Animator_o *pUVar2;
  longlong lVar3;
  code *pcVar4;
  
  __this_00 = this->_enemyAnimator;
  if (__this_00 == (World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  (__this_00->fields)._state = 0;
  World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas__ResetCurrentAttackAnims
            (__this_00);
  pUVar2 = (__this_00->fields)._animator;
  if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__WriteDefaultValues(pUVar2);
    pUVar2 = (__this_00->fields)._animator;
    if (*(int *)&(World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_TypeInfo->_2).field_0x1c ==
        0) {
      func_0x00018044fe60(World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_TypeInfo);
    }
    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__SetBool
                (pUVar2,World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_TypeInfo->
                        static_fields->IS_ALIVE_ANIM_HASH,true);
      pUVar2 = (__this_00->fields)._animator;
      if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
        iVar1 = World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_TypeInfo->static_fields->
                IDLE_ANIM;
        if (DAT_184bf091e == '\0') {
          il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,
                        iVar1,0);
          DAT_184bf091e = '\x01';
        }
        if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
          lVar3 = (pUVar2->fields).super.super.super.m_CachedPtr;
          if (lVar3 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)pUVar2);
          }
          if (_DAT_184bf0a38 == (code *)0x0) {
            _DAT_184bf0a38 = (code *)FUN_18044fe30(&UNK_183ab8620);
          }
                                                  (*_DAT_184bf0a38)(lVar3,iVar1,0xffffffff,0xff800000);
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


// RVA 0x5e09e0


void World_UI_Codex_Bestiary_BestiaryPageUI__PlayDeathAnimation
               (World_UI_Codex_Bestiary_BestiaryPageUI_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_o *pWVar2;
  UnityEngine_Animator_o *pUVar3;
  longlong lVar4;
  code *pcVar5;
  
  pWVar2 = this->_enemyAnimator;
  if (pWVar2 == (World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pUVar3 = (pWVar2->fields)._animator;
  (pWVar2->fields)._state = 1;
  if (*(int *)&(World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_TypeInfo->_2).field_0x1c == 0
     ) {
    func_0x00018044fe60(World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_TypeInfo);
  }
  if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__SetBool
              (pUVar3,World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_TypeInfo->static_fields
                      ->IS_ALIVE_ANIM_HASH,false);
    pUVar3 = (pWVar2->fields)._animator;
    if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
      iVar1 = World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_TypeInfo->static_fields->
              DEATH_ANIM;
      if (DAT_184bf091e == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,
                      iVar1,0);
        DAT_184bf091e = '\x01';
      }
      if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
        lVar4 = (pUVar3->fields).super.super.super.m_CachedPtr;
        if (lVar4 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar3);
        }
        if (_DAT_184bf0a38 == (code *)0x0) {
          _DAT_184bf0a38 = (code *)FUN_18044fe30(&UNK_183ab8620);
        }
                                                (*_DAT_184bf0a38)(lVar4,iVar1,0xffffffff,0xff800000);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e09c0


void World_UI_Codex_Bestiary_BestiaryPageUI__PlayAttackAnimation
               (World_UI_Codex_Bestiary_BestiaryPageUI_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_o *__this_00;
  World_UI_Codex_Bestiary_EnemyAnimationToPlayAttackData_o *pWVar2;
  UnityEngine_Animator_o *pUVar3;
  longlong *plVar4;
  longlong lVar5;
  code *pcVar6;
  int iVar7;
  Il2CppObject *pIVar8;
  undefined8 *puVar9;
  System_String_o *name;
  ushort uVar10;
  int iVar11;
  
  __this_00 = this->_enemyAnimator;
  if (__this_00 == (World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if ((__this_00->fields)._EnemyArchetype_k__BackingField == 0) {
code_r0x0001805e76c7:
    World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas__PlayIdleAnim
              (__this_00);
    return;
  }
  pWVar2 = (__this_00->fields)._enemyAttackStateData;
  if (pWVar2 != (World_UI_Codex_Bestiary_EnemyAnimationToPlayAttackData_o *)0x0) {
    iVar1 = (__this_00->fields)._EnemyArchetype_k__BackingField;
    if (DAT_184bddcdc == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_CollectionExtensions_GetValueOrDefault<EEnemyArchetype__EnemyAnimationToPlayAttackData_AnimationStatePlayInfo>__
                   );
      DAT_184bddcdc = '\x01';
    }
    pIVar8 = System_Collections_Generic_CollectionExtensions__GetValueOrDefault<Int32Enum__object>
                       ((System_Collections_Generic_IReadOnlyDictionary_TKey__TValue__o *)
                        (pWVar2->fields)._enemyArchetypeToAnimationStatePlayInfoOverrides,iVar1,
                        (Il2CppObject *)(pWVar2->fields)._defaultAnimationStatePlayInfo,
                        _Method_System_Collections_Generic_CollectionExtensions_GetValueOrDefault<EEnemyArchetype__EnemyAnimationToPlayAttackData_AnimationStatePlayInfo>__
                       );
    if (pIVar8 != (Il2CppObject *)0x0) {
      if (*(char *)&pIVar8[1].klass == '\0') goto code_r0x0001805e76c7;
      pWVar2 = (__this_00->fields)._enemyAttackStateData;
      if (pWVar2 != (World_UI_Codex_Bestiary_EnemyAnimationToPlayAttackData_o *)0x0) {
        iVar1 = (__this_00->fields)._EnemyArchetype_k__BackingField;
        if (DAT_184bddcdc == '\0') {
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_CollectionExtensions_GetValueOrDefault<EEnemyArchetype__EnemyAnimationToPlayAttackData_AnimationStatePlayInfo>__
                       );
          DAT_184bddcdc = '\x01';
        }
        pIVar8 = System_Collections_Generic_CollectionExtensions__GetValueOrDefault<Int32Enum__object>
                           ((System_Collections_Generic_IReadOnlyDictionary_TKey__TValue__o *)
                            (pWVar2->fields)._enemyArchetypeToAnimationStatePlayInfoOverrides,iVar1,
                            (Il2CppObject *)(pWVar2->fields)._defaultAnimationStatePlayInfo,
                            _Method_System_Collections_Generic_CollectionExtensions_GetValueOrDefault<EEnemyArchetype__EnemyAnimationToPlayAttackData_AnimationStatePlayInfo>__
                           );
        pUVar3 = (__this_00->fields)._animator;
        (__this_00->fields)._state = 2;
        if (*(int *)&(World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_TypeInfo->_2).
                     field_0x1c == 0) {
          func_0x00018044fe60(World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_TypeInfo);
        }
        if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
          UnityEngine_Animator__SetBool
                    (pUVar3,World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_TypeInfo->
                            static_fields->IS_ALIVE_ANIM_HASH,true);
          pUVar3 = (__this_00->fields)._animator;
          if ((pUVar3 != (UnityEngine_Animator_o *)0x0) &&
             (UnityEngine_Animator__Play
                        (pUVar3,World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_TypeInfo->
                                static_fields->IDLE_ANIM),
             pIVar8 != (Il2CppObject *)0x0)) {
            iVar11 = 0;
            while (plVar4 = (longlong *)pIVar8[1].monitor, plVar4 != (longlong *)0x0) {
              lVar5 = *plVar4;
              if (*(ushort *)(lVar5 + 0x12e) != 0) {
                uVar10 = 0;
                do {
                  if (*(System_Collections_Generic_IReadOnlyCollection_string__c **)
                       (*(longlong *)(lVar5 + 0xb0) + (ulonglong)uVar10 * 0x10) ==
                      System_Collections_Generic_IReadOnlyCollection<string>_TypeInfo) {
                    puVar9 = (undefined8 *)
                             ((longlong)
                              *(int *)(*(longlong *)(lVar5 + 0xb0) + 8 + (ulonglong)uVar10 * 0x10) *
                              0x10 + 0x138 + lVar5);
                    goto code_r0x0001805e75f6;
                  }
                  uVar10 = uVar10 + 1;
                } while (uVar10 < *(ushort *)(lVar5 + 0x12e));
              }
              puVar9 = (undefined8 *)
                       FUN_18044cf50(plVar4,
                                     System_Collections_Generic_IReadOnlyCollection<string>_TypeInfo
                                     ,0);
code_r0x0001805e75f6:
              iVar7 = (*(code *)*puVar9)(plVar4,puVar9[1]);
              if (iVar7 <= iVar11) {
                return;
              }
              plVar4 = (longlong *)pIVar8[1].monitor;
              if (plVar4 == (longlong *)0x0) break;
              lVar5 = *plVar4;
              if (*(ushort *)(lVar5 + 0x12e) != 0) {
                uVar10 = 0;
                do {
                  if (*(System_Collections_Generic_IReadOnlyList_string__c **)
                       (*(longlong *)(lVar5 + 0xb0) + (ulonglong)uVar10 * 0x10) ==
                      System_Collections_Generic_IReadOnlyList<string>_TypeInfo) {
                    puVar9 = (undefined8 *)
                             ((longlong)
                              *(int *)(*(longlong *)(lVar5 + 0xb0) + 8 + (ulonglong)uVar10 * 0x10) *
                              0x10 + 0x138 + lVar5);
                    goto code_r0x0001805e7662;
                  }
                  uVar10 = uVar10 + 1;
                } while (uVar10 < *(ushort *)(lVar5 + 0x12e));
              }
              puVar9 = (undefined8 *)
                       FUN_18044cf50(plVar4,
                                     System_Collections_Generic_IReadOnlyList<string>_TypeInfo,0);
code_r0x0001805e7662:
              name = (System_String_o *)(*(code *)*puVar9)(plVar4,iVar11,puVar9[1]);
              pUVar3 = (__this_00->fields)._animator;
              if (pUVar3 == (UnityEngine_Animator_o *)0x0) break;
              UnityEngine_Animator__SetBool(pUVar3,name,true);
              iVar11 = iVar11 + 1;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e0a20


void World_UI_Codex_Bestiary_BestiaryPageUI__RefreshAnimatorVisuals
               (World_UI_Codex_Bestiary_BestiaryPageUI_o *__this,MethodInfo *method)

{
  bool bVar1;
  int32_t archetype;
  World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_o *__this_00;
  UnityEngine_Animator_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  World_MapGeneration_EnemyLoadouts_EnemyMappings_o *__this_01;
  UnityEngine_Animator_o *__this_02;
  UnityEngine_RuntimeAnimatorController_o *value;
  World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *pWStackX_8;
  World_Characters_Enemies_BasicEnemyCharacter_o *pWStackX_18;
  
  __this_00 = this->_enemyAnimator;
  bVar1 = this->_isShowingShiny;
  if (__this_00 == (World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  archetype = this->_enemyType;
  pWStackX_8 = (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0;
  pWStackX_18 = (World_Characters_Enemies_BasicEnemyCharacter_o *)0x0;
  World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas__ResetCurrentAttackAnims
            (__this_00);
  (__this_00->fields)._EnemyArchetype_k__BackingField = archetype;
  __this_01 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance();
  if (__this_01 != (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0) {
    World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
              (__this_01,archetype,&pWStackX_8);
    bVar4 = World_Characters_Enemies_EEnemyArchetypeExt__IsBoss(archetype);
    if (pWStackX_8 != (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0) {
      World_MapGeneration_EnemyLoadouts_EnemyLoadout__TryGetRank
                (pWStackX_8,(uint)bVar4 * 2,(uint)(bVar1 != false),&pWStackX_18);
      if (pWStackX_18 != (World_Characters_Enemies_BasicEnemyCharacter_o *)0x0) {
        __this_02 = (UnityEngine_Animator_o *)
                    UnityEngine_Component__GetComponentInChildren<object>
                              ((UnityEngine_Component_o *)pWStackX_18,
                               _Method_UnityEngine_Component_GetComponentInChildren<Animator>__);
        pUVar2 = (__this_00->fields)._animator;
        if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
          UnityEngine_Animator__WriteDefaultValues(pUVar2);
          if (__this_02 != (UnityEngine_Animator_o *)0x0) {
            pUVar2 = (__this_00->fields)._animator;
            value = UnityEngine_Animator__get_runtimeAnimatorController(__this_02)
            ;
            if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
              UnityEngine_Animator__set_runtimeAnimatorController(pUVar2,value);
              pUVar2 = (__this_00->fields)._animator;
              if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
                UnityEngine_Animator__WriteDefaultValues(pUVar2);
                World_UI_Codex_Bestiary_EnemyVisualRendererForUICanvas__PlayIdleAnim
                          (__this_00);
                return;
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e0840


void World_UI_Codex_Bestiary_BestiaryPageUI__OnLeftTrigger
               (World_UI_Codex_Bestiary_BestiaryPageUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  AK_Wwise_Event_o *pAVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  UnityEngine_GameObject_o *pUVar6;
  
  bVar4 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                    (context);
  if ((bVar4) && (bVar4 = World_UI_GenericPopupUI__get_IsShowing(), !bVar4)) {
    pUVar6 = this->_arrowsRoot;
    if (pUVar6 == (UnityEngine_GameObject_o *)0x0) {
DAT_1805e08f6:
      /*NullRef*/ THROW();
      return;
    }
    bVar4 = UnityEngine_GameObject__get_activeInHierarchy(pUVar6);
    if (bVar4) {
      pUVar1 = this->_regularEnemyArrow;
      if (pUVar1 == (UnityEngine_UI_Button_o *)0x0) goto DAT_1805e08f6;
      if ((pUVar1->fields).super.m_Interactable != false) {
        pAVar2 = this->_arrowClickedSfx;
        if (pAVar2 == (AK_Wwise_Event_o *)0x0) goto DAT_1805e08f6;
        cVar5 = (*(pAVar2->klass->vtable)._8_IsValid.methodPtr)();
        if (cVar5 != '\0') {
          pAVar2 = this->_arrowClickedSfx;
          pUVar6 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
          if (pAVar2 == (AK_Wwise_Event_o *)0x0) goto DAT_1805e08f6;
          AK_Wwise_Event__Post(pAVar2,pUVar6);
        }
        World_UI_Codex_Bestiary_BestiaryPageUI__SetShinyState
                  (__this,this->_isShowingShiny == false);
      }
    }
  }
  return;
}


// RVA 0x5e0900


void World_UI_Codex_Bestiary_BestiaryPageUI__OnRightTrigger
               (World_UI_Codex_Bestiary_BestiaryPageUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  AK_Wwise_Event_o *pAVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  UnityEngine_GameObject_o *pUVar6;
  
  bVar4 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                    (context);
  if ((bVar4) && (bVar4 = World_UI_GenericPopupUI__get_IsShowing(), !bVar4)) {
    pUVar6 = this->_arrowsRoot;
    if (pUVar6 == (UnityEngine_GameObject_o *)0x0) {
DAT_1805e09b6:
      /*NullRef*/ THROW();
      return;
    }
    bVar4 = UnityEngine_GameObject__get_activeInHierarchy(pUVar6);
    if (bVar4) {
      pUVar1 = this->_shinyEnemyArrow;
      if (pUVar1 == (UnityEngine_UI_Button_o *)0x0) goto DAT_1805e09b6;
      if ((pUVar1->fields).super.m_Interactable != false) {
        pAVar2 = this->_arrowClickedSfx;
        if (pAVar2 == (AK_Wwise_Event_o *)0x0) goto DAT_1805e09b6;
        cVar5 = (*(pAVar2->klass->vtable)._8_IsValid.methodPtr)();
        if (cVar5 != '\0') {
          pAVar2 = this->_arrowClickedSfx;
          pUVar6 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
          if (pAVar2 == (AK_Wwise_Event_o *)0x0) goto DAT_1805e09b6;
          AK_Wwise_Event__Post(pAVar2,pUVar6);
        }
        World_UI_Codex_Bestiary_BestiaryPageUI__SetShinyState
                  (__this,this->_isShowingShiny == false);
      }
    }
  }
  return;
}


// RVA 0x5e15a0


void World_UI_Codex_Bestiary_BestiaryPageUI___ctor
               (World_UI_Codex_Bestiary_BestiaryPageUI_o *__this,MethodInfo *method)

{
  this->_preferShowingShinyOnChangingEnemy = true;
  return;
}


