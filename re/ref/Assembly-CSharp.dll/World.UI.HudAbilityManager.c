// RVA 0x816380


void World_UI_HudAbilityManager__Awake(World_UI_HudAbilityManager_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar2;
  Helpers_Events_Event_o *source;
  UnityEngine_UI_Button_o *__this_00;
  code *pcVar3;
  System_Action_T0__T1__T2__T3__o *pSVar4;
  System_Action_o *pSVar5;
  World_UI_AHudAbilityUI_array *pWVar6;
  uint uVar7;
  
  if (cRam0000000184bdf3c7 == '\0') {
    il2cpp_init_metadata(&System_Action<EvolutionChoiceCardUI>_TypeInfo);
    il2cpp_init_metadata(&System_Action<IReadOnlyList<EvolutionUpgradeData>>_TypeInfo);
    il2cpp_init_metadata(&System_Action<AUnlockedSlot__PointerEventData>_TypeInfo);
    il2cpp_init_metadata(&System_Action<PlayerCharacter__EDashAbilityId__ADashCharacterAbility>_TypeInfo);
    il2cpp_init_metadata(&
                  System_Action<PlayerCharacter__EAttackSlot__EAttackAbilityId__EICCharacterAttack>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<AUnlockedSlot__PointerEventData>__);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<EEvolutionAbilityId__ESpecializationAbilityId>__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<EvolutionChoiceCardUI>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<EvolutionChoiceCardUI>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<IReadOnlyList<EvolutionUpgradeData>>__);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<PlayerCharacter__EAttackSlot__EAttackAbilityId__EICCharacterAttack>__
                 );
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<PlayerCharacter__EDashAbilityId__ADashCharacterAbility>__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<PlayerCharacter>__);
    il2cpp_init_metadata(&Method_World_UI_HudAbilityManager_OnBeginDragUnlockedSlot__);
    il2cpp_init_metadata(&Method_World_UI_HudAbilityManager_OnEndDragUnlockedSlot__);
    il2cpp_init_metadata(&Method_World_UI_HudAbilityManager_OnEvolutionCardStartHovered__);
    il2cpp_init_metadata(&Method_World_UI_HudAbilityManager_OnEvolutionScreenClosed__);
    il2cpp_init_metadata(&Method_World_UI_HudAbilityManager_OnEvolutionScreenShown__);
    il2cpp_init_metadata(&Method_World_UI_HudAbilityManager_OnPlayerAttackAbilityChanged__);
    il2cpp_init_metadata(&Method_World_UI_HudAbilityManager_OnPlayerDashAbilityChanged__);
    il2cpp_init_metadata(&Method_World_UI_HudAbilityManager_RefreshAllCurrentEquippedAbilities__);
    il2cpp_init_metadata(&Method_World_UI_HudAbilityManager_SetAllSlotsNotHighlighted__);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bdf3c7 = '\x01';
  }
  pHVar1 = this->_eventBinder;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->EvolutionScreenShown;
  pSVar4 = (System_Action_T0__T1__T2__T3__o *)
           func_0x00018044fd60(System_Action<IReadOnlyList<EvolutionUpgradeData>>_TypeInfo);
  System_Action<object>___ctor();
  if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
              (pHVar1,pHVar2,pSVar4,false,1000,
               _Method_Helpers_Events_EventBinder_Bind<IReadOnlyList<EvolutionUpgradeData>>__);
    pHVar1 = this->_eventBinder;
    pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
             World_WorldEvents_TypeInfo->static_fields->PlayerRerolledEvolution;
    pSVar4 = (System_Action_T0__T1__T2__T3__o *)
             func_0x00018044fd60(System_Action<IReadOnlyList<EvolutionUpgradeData>>_TypeInfo);
    System_Action<object>___ctor();
    if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (pHVar1,pHVar2,pSVar4,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<IReadOnlyList<EvolutionUpgradeData>>__);
      pHVar1 = this->_eventBinder;
      source = World_WorldEvents_TypeInfo->static_fields->EvolutionScreenClosed;
      pSVar5 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind(pHVar1,source,pSVar5,false,1000);
        pHVar1 = this->_eventBinder;
        pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                 World_WorldEvents_TypeInfo->static_fields->PlayerAttackAbilityChanged;
        pSVar4 = (System_Action_T0__T1__T2__T3__o *)
                 func_0x00018044fd60(
                                    System_Action<PlayerCharacter__EAttackSlot__EAttackAbilityId__EICCharacterAttack>_TypeInfo
                                    );
        System_Action<object__Int32Enum__Int32Enum__object>___ctor();
        if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (pHVar1,pHVar2,pSVar4,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<PlayerCharacter__EAttackSlot__EAttackAbilityId__EICCharacterAttack>__
                    );
          pHVar1 = this->_eventBinder;
          pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                   World_WorldEvents_TypeInfo->static_fields->PlayerChoseSpecializationLogic;
          pSVar5 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
          if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__Bind<int>
                      (pHVar1,pHVar2,pSVar5,false,0x7ffffff5,
                       _Method_Helpers_Events_EventBinder_Bind<EEvolutionAbilityId__ESpecializationAbilityId>__
                      );
            pHVar1 = this->_eventBinder;
            pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                     World_WorldEvents_TypeInfo->static_fields->PlayerDashAbilityChanged;
            pSVar4 = (System_Action_T0__T1__T2__T3__o *)
                     func_0x00018044fd60(
                                        System_Action<PlayerCharacter__EDashAbilityId__ADashCharacterAbility>_TypeInfo
                                        );
            System_Action<object__int__long>___ctor();
            if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
              Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                        (pHVar1,pHVar2,pSVar4,false,1000,
                         _Method_Helpers_Events_EventBinder_Bind<PlayerCharacter__EDashAbilityId__ADashCharacterAbility>__
                        );
              pHVar1 = this->_eventBinder;
              pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                       World_WorldEvents_TypeInfo->static_fields->PlayerSwapped;
              pSVar5 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
              Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
              if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
                Helpers_Events_EventBinder__Bind<int>
                          (pHVar1,pHVar2,pSVar5,false,1000,
                           _Method_Helpers_Events_EventBinder_Bind<PlayerCharacter>__);
                pHVar1 = this->_eventBinder;
                pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                         World_WorldEvents_TypeInfo->static_fields->OnBeginDragUnlockedSlotEvent;
                pSVar4 = (System_Action_T0__T1__T2__T3__o *)
                         func_0x00018044fd60(System_Action<AUnlockedSlot__PointerEventData>_TypeInfo
                                            );
                System_Action<object__long>___ctor();
                if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
                  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                            (pHVar1,pHVar2,pSVar4,false,1000,
                             _Method_Helpers_Events_EventBinder_Bind<AUnlockedSlot__PointerEventData>__
                            );
                  pHVar1 = this->_eventBinder;
                  pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                           World_WorldEvents_TypeInfo->static_fields->OnEndDragUnlockedSlotEvent;
                  pSVar4 = (System_Action_T0__T1__T2__T3__o *)
                           func_0x00018044fd60(
                                              System_Action<AUnlockedSlot__PointerEventData>_TypeInfo
                                              );
                  System_Action<object__long>___ctor();
                  if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
                    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                              (pHVar1,pHVar2,pSVar4,false,1000,
                               _Method_Helpers_Events_EventBinder_Bind<AUnlockedSlot__PointerEventData>__
                              );
                    pHVar1 = this->_eventBinder;
                    pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                             World_WorldEvents_TypeInfo->static_fields->
                             EvolutionChoiceCardStartHover;
                    pSVar4 = (System_Action_T0__T1__T2__T3__o *)
                             func_0x00018044fd60(System_Action<EvolutionChoiceCardUI>_TypeInfo);
                    System_Action<object>___ctor();
                    if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
                      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                                (pHVar1,pHVar2,pSVar4,false,1000,
                                 _Method_Helpers_Events_EventBinder_Bind<EvolutionChoiceCardUI>__);
                      pHVar1 = this->_eventBinder;
                      pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                               World_WorldEvents_TypeInfo->static_fields->
                               EvolutionChoiceCardFinishedHover;
                      pSVar5 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
                      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                      if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
                        Helpers_Events_EventBinder__Bind<int>
                                  (pHVar1,pHVar2,pSVar5,false,1000,
                                   _Method_Helpers_Events_EventBinder_Bind<EvolutionChoiceCardUI>__)
                        ;
                        pWVar6 = this->_hudAbilities;
                        uVar7 = 0;
                        if (pWVar6 != (World_UI_AHudAbilityUI_array *)0x0) {
                          while( true ) {
                            if ((int)pWVar6->max_length <= (int)uVar7) {
                              return;
                            }
                            pWVar6 = this->_hudAbilities;
                            if (pWVar6 == (World_UI_AHudAbilityUI_array *)0x0) break;
                            if ((uint)pWVar6->max_length <= uVar7) {
                              /*IndexOutOfRange*/ THROW();
                              return;
                            }
                            if ((pWVar6->m_Items[(int)uVar7] == (World_UI_AHudAbilityUI_o *)0x0) ||
                               (__this_00 = (pWVar6->m_Items[(int)uVar7]->fields)._button,
                               __this_00 == (UnityEngine_UI_Button_o *)0x0)) break;
                            UnityEngine_UI_Selectable__set_interactable
                                      ((UnityEngine_UI_Selectable_o *)__this_00,false);
                            pWVar6 = this->_hudAbilities;
                            uVar7 = uVar7 + 1;
                            if (pWVar6 == (World_UI_AHudAbilityUI_array *)0x0) break;
                          }
                        }
                        /*NullRef*/ THROW();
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x818100


void World_UI_HudAbilityManager__Start(World_UI_HudAbilityManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_Action__o *pSVar5;
  System_Action_array *pSVar6;
  TriggerWhenReadyEvent_o *pTVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  System_Action_o *pSVar11;
  System_Action_o **ppSVar12;
  uint uVar13;
  undefined8 unaff_RDI;
  ulonglong uVar14;
  longlong lVar15;
  bool bVar16;
  
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pTVar7 = World_WorldEvents_TypeInfo->static_fields->TriggerWhenPlayerExistsEvent;
  pSVar11 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pTVar7 == (TriggerWhenReadyEvent_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  lVar15 = _Method_System_Collections_Generic_List<Action>_Add__;
  if ((pTVar7->fields).super._IsReady_k__BackingField != false) {
    if (pSVar11 != (System_Action_o *)0x0) {
                                              (*(code *)(pSVar11->fields).super.super.invoke_impl)
                ((pSVar11->fields).super.super.method_code,(pSVar11->fields).super.super.method);
      return;
    }
code_r0x0001805cd2b7:
    /*NullRef*/ THROW();
    return;
  }
  pSVar5 = (pTVar7->fields)._callbacks;
  if (pSVar5 == (System_Collections_Generic_List_Action__o *)0x0) goto code_r0x0001805cd2b7;
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto code_r0x0001805cd2b7;
  uVar3 = (pSVar5->fields)._size;
  if (uVar3 < (uint)pSVar6->max_length) {
    (pSVar5->fields)._size = uVar3 + 1;
    if ((uint)pSVar6->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pSVar6->m_Items[(int)uVar3] = pSVar11;
    ppSVar12 = pSVar6->m_Items + (int)uVar3;
    goto SUB_18044ee10;
  }
  lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x70);
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar13 = uVar3 + 1;
  if ((int)pSVar6->max_length < (int)uVar13) {
    if (pSVar6->max_length == 0) {
      lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x78);
      uVar9 = 4;
LAB_180e9f72f:
      uVar10 = uVar9;
    }
    else {
      uVar9 = (int)pSVar6->max_length * 2;
      uVar10 = 0x7fefffff;
      lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x78);
      if (uVar9 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar13 <= (int)uVar10) {
      uVar13 = uVar10;
    }
    func_0x0001800324b0(pSVar5,uVar13,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0xf0),
                        lVar15,unaff_RDI);
  }
  pSVar6 = (pSVar5->fields)._items;
  (pSVar5->fields)._size = uVar3 + 1;
  if (pSVar6 == (System_Action_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pSVar6->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pSVar6->m_Items[(int)uVar3] = pSVar11;
  ppSVar12 = pSVar6->m_Items + (int)uVar3;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar14 = (ulonglong)((uint)((ulonglong)ppSVar12 >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar14 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar14 * 8 + 0x184c42760);
      LOCK();
      bVar16 = uVar4 == *puVar2;
      if (bVar16) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppSVar12 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar16);
  }
  return;
}


// RVA 0x817760


void World_UI_HudAbilityManager__OnPlayerSpawned
               (World_UI_HudAbilityManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  ushort uVar2;
  World_UI_AHudAbilityUI_array *pWVar3;
  World_Characters_PlayerCharacter_o *playerCharacter;
  World_Evolutions_Abilities_Dashes_CharacterDashManager_o *pWVar4;
  World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *pWVar5;
  World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_c *pWVar6;
  Il2CppRuntimeInterfaceOffsetPair *pIVar7;
  code *pcVar8;
  int32_t abilityId;
  World_Evolutions_Abilities_Dashes_CharacterDashManager_o *pWVar9;
  undefined8 *puVar10;
  World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *ability;
  ushort uVar11;
  uint uVar12;
  
  uVar12 = 0;
  pWVar3 = this->_hudAbilities;
  while (pWVar3 != (World_UI_AHudAbilityUI_array *)0x0) {
    if ((int)pWVar3->max_length <= (int)uVar12) {
      World_UI_HudAbilityManager__ForceShowAllAbilities
                (__this,(System_Collections_Generic_IReadOnlyList_EvolutionUpgradeData__o *)0x0);
      World_UI_HudAbilityManager__RefreshPlayerAttackAbilityInSlot(__this,1);
      World_UI_HudAbilityManager__RefreshPlayerAttackAbilityInSlot(__this,2);
      World_UI_HudAbilityManager__RefreshPlayerAttackAbilityInSlot(__this,3);
      playerCharacter =
           World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
      if ((playerCharacter != (World_Characters_PlayerCharacter_o *)0x0) &&
         (pWVar4 = (playerCharacter->fields).super._dashManager,
         pWVar4 != (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)0x0)) {
        bVar1 = (World_Evolutions_Abilities_Dashes_PlayerDashManager_TypeInfo->_2).naturalAligment;
        if ((bVar1 <= (pWVar4->klass->_2).naturalAligment) &&
           ((pWVar4->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
            (Il2CppClass *)World_Evolutions_Abilities_Dashes_PlayerDashManager_TypeInfo)) {
          pWVar9 = (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)0x0;
          if ((pWVar4->klass->_2).typeHierarchy
              [(ulonglong)
               (World_Evolutions_Abilities_Dashes_PlayerDashManager_TypeInfo->_2).naturalAligment -
               1] == (Il2CppClass *)World_Evolutions_Abilities_Dashes_PlayerDashManager_TypeInfo) {
            pWVar9 = pWVar4;
          }
          pWVar5 = (pWVar9->fields)._CurrentDashEvolutionAbility_k__BackingField;
          if (pWVar5 == (World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *)0x0) {
            ability = (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)0x0;
            abilityId = 0;
            goto code_r0x0001808179eb;
          }
          abilityId = FUN_180003600(0,
                                    World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_TypeInfo
                                    ,pWVar5);
          pWVar6 = pWVar5->klass;
          uVar2._0_1_ = (pWVar6->_2).rank;
          uVar2._1_1_ = (pWVar6->_2).minimumAlignment;
          if (uVar2 == 0) goto code_r0x0001808179a4;
          pIVar7 = (pWVar6->_1).interfaceOffsets;
          uVar11 = 0;
          goto code_r0x000180817990;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
    pWVar3 = this->_hudAbilities;
    if (pWVar3 == (World_UI_AHudAbilityUI_array *)0x0) break;
    if ((uint)pWVar3->max_length <= uVar12) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    if (pWVar3->m_Items[(int)uVar12] == (World_UI_AHudAbilityUI_o *)0x0) break;
    (*(pWVar3->m_Items[(int)uVar12]->klass->vtable)._9_Initialize.methodPtr)();
    uVar12 = uVar12 + 1;
    pWVar3 = this->_hudAbilities;
  }
  /*NullRef*/ THROW();
  return;
  while (uVar11 = uVar11 + 1, uVar11 < uVar2) {
code_r0x000180817990:
    if (pIVar7[uVar11].interfaceType ==
        (Il2CppClass *)World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_TypeInfo) {
      ability = (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)
                (*pWVar6->vtable[pIVar7[uVar11].offset + 1].methodPtr)
                          (pWVar5,pWVar6->vtable[pIVar7[uVar11].offset + 1].method);
      goto code_r0x0001808179eb;
    }
  }
code_r0x0001808179a4:
  puVar10 = (undefined8 *)
            FUN_18044cf50(pWVar5,World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_TypeInfo,1)
  ;
  ability = (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)
            (*(code *)*puVar10)(pWVar5,puVar10[1]);
code_r0x0001808179eb:
  World_UI_HudAbilityManager__OnPlayerDashAbilityChanged
            (__this,playerCharacter,abilityId,ability);
  return;
}


// RVA 0x817180


void World_UI_HudAbilityManager__OnEvolutionScreenShown
               (World_UI_HudAbilityManager_o *__this,
               System_Collections_Generic_IReadOnlyList_EvolutionUpgradeData__o *shownEvolutions,
               MethodInfo *method)

{
  byte bVar1;
  ushort uVar2;
  int32_t evolutionAbilityId;
  System_Collections_Generic_IReadOnlyList_EvolutionUpgradeData__c *pSVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  World_UI_AHudAbilityUI_o *__this_00;
  UnityEngine_UI_Button_o *__this_01;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  char cVar10;
  int iVar11;
  VirtualInvokeData *pVVar12;
  int32_t *piVar13;
  longlong lVar14;
  UnityEngine_GameObject_o *__this_02;
  ushort uVar15;
  World_UI_AHudAbilityUI_array *pWVar16;
  uint uVar17;
  ulonglong uVar18;
  World_UI_AHudAbilityUI_o *x;
  bool value;
  undefined1 auStack_28 [16];
  
  World_UI_HudAbilityManager__SetButtonsClickable(__this,true);
  this->_isShowingOnlyUsableAbilities = false;
  this->_isShowingUltimate = false;
  if (shownEvolutions != (System_Collections_Generic_IReadOnlyList_EvolutionUpgradeData__o *)0x0) {
    uVar18 = 0;
    uVar17 = 0;
    while (iVar11 = FUN_180003600(0,
                                  System_Collections_Generic_IReadOnlyCollection<EvolutionUpgradeData>_TypeInfo
                                 ), (int)uVar17 < iVar11) {
      pSVar3 = shownEvolutions->klass;
      uVar2._0_1_ = (pSVar3->_2).rank;
      uVar2._1_1_ = (pSVar3->_2).minimumAlignment;
      if (uVar2 != 0) {
        pIVar4 = (pSVar3->_1).interfaceOffsets;
        uVar15 = 0;
        do {
          if (pIVar4[uVar15].interfaceType ==
              (Il2CppClass *)System_Collections_Generic_IReadOnlyList<EvolutionUpgradeData>_TypeInfo
             ) {
            pVVar12 = pSVar3->vtable + pIVar4[uVar15].offset;
            goto LAB_180816a72;
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 < uVar2);
      }
      pVVar12 = (VirtualInvokeData *)
                FUN_18044cf50(shownEvolutions,
                              System_Collections_Generic_IReadOnlyList<EvolutionUpgradeData>_TypeInfo
                              ,0);
LAB_180816a72:
      piVar13 = (int32_t *)(*pVVar12->methodPtr)(auStack_28,shownEvolutions,uVar18,pVVar12->method);
      evolutionAbilityId = *piVar13;
      bVar6 = World_Evolutions_EEvolutionAbilityIdExt__IsUltimateAttack
                        (evolutionAbilityId);
      this->_isShowingUltimate = bVar6;
      if (bVar6) break;
      uVar17 = (int)uVar18 + 1;
      uVar18 = (ulonglong)uVar17;
    }
  }
  lVar14 = *(longlong *)
            (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
    lVar14 = FUN_18044d630(lVar14);
  }
  lVar14 = *(longlong *)(*(longlong *)(lVar14 + 0xc0) + 0x10);
  if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
    lVar14 = FUN_18044d630(lVar14);
  }
  if ((Unlockables_Genetics_GeneticsRuntimeManager_o *)**(undefined8 **)(lVar14 + 0xb8) !=
      (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0) {
    bVar6 = Unlockables_Genetics_GeneticsRuntimeManager__IsUsingGenetic
                      ((Unlockables_Genetics_GeneticsRuntimeManager_o *)
                       **(undefined8 **)(lVar14 + 0xb8),0xe);
    lVar14 = *(longlong *)
              (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
      lVar14 = FUN_18044d630(lVar14);
    }
    lVar14 = *(longlong *)(*(longlong *)(lVar14 + 0xc0) + 0x10);
    if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
      lVar14 = FUN_18044d630(lVar14);
    }
    if ((Unlockables_Challenges_ChallengeRuntimeManager_o *)**(undefined8 **)(lVar14 + 0xb8) !=
        (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) {
      bVar7 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                        ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                         **(undefined8 **)(lVar14 + 0xb8),0x100);
      pWVar16 = this->_hudAbilities;
      if (pWVar16 != (World_UI_AHudAbilityUI_array *)0x0) {
        uVar17 = 0;
        while( true ) {
          if ((int)pWVar16->max_length <= (int)uVar17) {
            return;
          }
          pWVar16 = this->_hudAbilities;
          if (pWVar16 == (World_UI_AHudAbilityUI_array *)0x0) break;
          if ((uint)pWVar16->max_length <= uVar17) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          __this_00 = pWVar16->m_Items[(int)uVar17];
          if (__this_00 == (World_UI_AHudAbilityUI_o *)0x0) {
            x = (World_UI_AHudAbilityUI_o *)0x0;
          }
          else {
            bVar1 = (World_UI_HudAttackAbilityUI_TypeInfo->_2).naturalAligment;
            if (((__this_00->klass->_2).naturalAligment < bVar1) ||
               ((__this_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                (Il2CppClass *)World_UI_HudAttackAbilityUI_TypeInfo)) {
              bVar8 = false;
            }
            else {
              bVar8 = true;
            }
            x = (World_UI_AHudAbilityUI_o *)0x0;
            if (bVar8) {
              x = __this_00;
            }
          }
          bVar8 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                            );
          value = !bVar8 || !bVar7;
          if (((!bVar8 || !bVar7) && !bVar6) && bVar8) {
            if (x == (World_UI_AHudAbilityUI_o *)0x0) break;
            if (*(int *)&x[1].klass == 3) {
              cVar9 = (*(x->klass->vtable)._8_unknown.methodPtr)(x);
              cVar10 = '\x01';
              if (cVar9 == '\0') {
                cVar10 = this->_isShowingUltimate;
              }
              value = cVar10 != '\0';
            }
          }
          if ((__this_00 == (World_UI_AHudAbilityUI_o *)0x0) ||
             (__this_02 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)__this_00),
             __this_02 == (UnityEngine_GameObject_o *)0x0)) break;
          UnityEngine_GameObject__SetActive(__this_02,value);
          __this_01 = (__this_00->fields)._button;
          if (__this_01 == (UnityEngine_UI_Button_o *)0x0) break;
          UnityEngine_UI_Selectable__set_interactable
                    ((UnityEngine_UI_Selectable_o *)__this_01,value);
          pWVar16 = this->_hudAbilities;
          uVar17 = uVar17 + 1;
          if (pWVar16 == (World_UI_AHudAbilityUI_array *)0x0) break;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x817150


void World_UI_HudAbilityManager__OnEvolutionScreenClosed
               (World_UI_HudAbilityManager_o *__this,MethodInfo *method)

{
  World_UI_AHudAbilityUI_o *pWVar1;
  UnityEngine_UI_Image_o *pUVar2;
  code *pcVar3;
  World_UI_AHudAbilityUI_array *pWVar4;
  uint uVar5;
  
  World_UI_HudAbilityManager__SetButtonsClickable(__this,false);
  World_UI_HudAbilityManager__ForceShowAllAbilities
            (__this,(System_Collections_Generic_IReadOnlyList_EvolutionUpgradeData__o *)0x0);
  pWVar4 = this->_hudAbilities;
  uVar5 = 0;
  if (pWVar4 != (World_UI_AHudAbilityUI_array *)0x0) {
    while( true ) {
      if ((int)pWVar4->max_length <= (int)uVar5) {
        return;
      }
      pWVar4 = this->_hudAbilities;
      if (pWVar4 == (World_UI_AHudAbilityUI_array *)0x0) break;
      if ((uint)pWVar4->max_length <= uVar5) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pWVar1 = pWVar4->m_Items[(int)uVar5];
      if ((pWVar1 == (World_UI_AHudAbilityUI_o *)0x0) ||
         (pUVar2 = (pWVar1->fields)._frame, pUVar2 == (UnityEngine_UI_Image_o *)0x0)) break;
      UnityEngine_UI_Image__set_sprite(pUVar2,(pWVar1->fields)._defualtFrame);
      pUVar2 = (pWVar1->fields)._background;
      if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) break;
      UnityEngine_UI_Image__set_sprite(pUVar2,(pWVar1->fields)._defualtBackground)
      ;
      pWVar4 = this->_hudAbilities;
      uVar5 = uVar5 + 1;
      if (pWVar4 == (World_UI_AHudAbilityUI_array *)0x0) break;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x816980


void World_UI_HudAbilityManager__ForceShowAllAbilities
               (World_UI_HudAbilityManager_o *__this,
               System_Collections_Generic_IReadOnlyList_EvolutionUpgradeData__o *shownEvolutions,
               MethodInfo *method)

{
  byte bVar1;
  ushort uVar2;
  int32_t evolutionAbilityId;
  System_Collections_Generic_IReadOnlyList_EvolutionUpgradeData__c *pSVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  World_UI_AHudAbilityUI_o *__this_00;
  UnityEngine_UI_Button_o *__this_01;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  char cVar10;
  int iVar11;
  VirtualInvokeData *pVVar12;
  int32_t *piVar13;
  longlong lVar14;
  UnityEngine_GameObject_o *__this_02;
  ushort uVar15;
  World_UI_AHudAbilityUI_array *pWVar16;
  uint uVar17;
  ulonglong uVar18;
  World_UI_AHudAbilityUI_o *x;
  bool value;
  undefined1 auStack_28 [16];
  
  this->_isShowingOnlyUsableAbilities = false;
  this->_isShowingUltimate = false;
  if (shownEvolutions != (System_Collections_Generic_IReadOnlyList_EvolutionUpgradeData__o *)0x0) {
    uVar18 = 0;
    uVar17 = 0;
    while (iVar11 = FUN_180003600(0,
                                  System_Collections_Generic_IReadOnlyCollection<EvolutionUpgradeData>_TypeInfo
                                 ), (int)uVar17 < iVar11) {
      pSVar3 = shownEvolutions->klass;
      uVar2._0_1_ = (pSVar3->_2).rank;
      uVar2._1_1_ = (pSVar3->_2).minimumAlignment;
      if (uVar2 != 0) {
        pIVar4 = (pSVar3->_1).interfaceOffsets;
        uVar15 = 0;
        do {
          if (pIVar4[uVar15].interfaceType ==
              (Il2CppClass *)System_Collections_Generic_IReadOnlyList<EvolutionUpgradeData>_TypeInfo
             ) {
            pVVar12 = pSVar3->vtable + pIVar4[uVar15].offset;
            goto LAB_180816a72;
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 < uVar2);
      }
      pVVar12 = (VirtualInvokeData *)
                FUN_18044cf50(shownEvolutions,
                              System_Collections_Generic_IReadOnlyList<EvolutionUpgradeData>_TypeInfo
                              ,0);
LAB_180816a72:
      piVar13 = (int32_t *)(*pVVar12->methodPtr)(auStack_28,shownEvolutions,uVar18,pVVar12->method);
      evolutionAbilityId = *piVar13;
      bVar6 = World_Evolutions_EEvolutionAbilityIdExt__IsUltimateAttack
                        (evolutionAbilityId);
      this->_isShowingUltimate = bVar6;
      if (bVar6) break;
      uVar17 = (int)uVar18 + 1;
      uVar18 = (ulonglong)uVar17;
    }
  }
  lVar14 = *(longlong *)
            (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
    lVar14 = FUN_18044d630(lVar14);
  }
  lVar14 = *(longlong *)(*(longlong *)(lVar14 + 0xc0) + 0x10);
  if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
    lVar14 = FUN_18044d630(lVar14);
  }
  if ((Unlockables_Genetics_GeneticsRuntimeManager_o *)**(undefined8 **)(lVar14 + 0xb8) !=
      (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0) {
    bVar6 = Unlockables_Genetics_GeneticsRuntimeManager__IsUsingGenetic
                      ((Unlockables_Genetics_GeneticsRuntimeManager_o *)
                       **(undefined8 **)(lVar14 + 0xb8),0xe);
    lVar14 = *(longlong *)
              (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
      lVar14 = FUN_18044d630(lVar14);
    }
    lVar14 = *(longlong *)(*(longlong *)(lVar14 + 0xc0) + 0x10);
    if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
      lVar14 = FUN_18044d630(lVar14);
    }
    if ((Unlockables_Challenges_ChallengeRuntimeManager_o *)**(undefined8 **)(lVar14 + 0xb8) !=
        (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) {
      bVar7 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                        ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                         **(undefined8 **)(lVar14 + 0xb8),0x100);
      pWVar16 = this->_hudAbilities;
      if (pWVar16 != (World_UI_AHudAbilityUI_array *)0x0) {
        uVar17 = 0;
        while( true ) {
          if ((int)pWVar16->max_length <= (int)uVar17) {
            return;
          }
          pWVar16 = this->_hudAbilities;
          if (pWVar16 == (World_UI_AHudAbilityUI_array *)0x0) break;
          if ((uint)pWVar16->max_length <= uVar17) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          __this_00 = pWVar16->m_Items[(int)uVar17];
          if (__this_00 == (World_UI_AHudAbilityUI_o *)0x0) {
            x = (World_UI_AHudAbilityUI_o *)0x0;
          }
          else {
            bVar1 = (World_UI_HudAttackAbilityUI_TypeInfo->_2).naturalAligment;
            if (((__this_00->klass->_2).naturalAligment < bVar1) ||
               ((__this_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                (Il2CppClass *)World_UI_HudAttackAbilityUI_TypeInfo)) {
              bVar8 = false;
            }
            else {
              bVar8 = true;
            }
            x = (World_UI_AHudAbilityUI_o *)0x0;
            if (bVar8) {
              x = __this_00;
            }
          }
          bVar8 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                            );
          value = !bVar8 || !bVar7;
          if (((!bVar8 || !bVar7) && !bVar6) && bVar8) {
            if (x == (World_UI_AHudAbilityUI_o *)0x0) break;
            if (*(int *)&x[1].klass == 3) {
              cVar9 = (*(x->klass->vtable)._8_unknown.methodPtr)(x);
              cVar10 = '\x01';
              if (cVar9 == '\0') {
                cVar10 = this->_isShowingUltimate;
              }
              value = cVar10 != '\0';
            }
          }
          if ((__this_00 == (World_UI_AHudAbilityUI_o *)0x0) ||
             (__this_02 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)__this_00),
             __this_02 == (UnityEngine_GameObject_o *)0x0)) break;
          UnityEngine_GameObject__SetActive(__this_02,value);
          __this_01 = (__this_00->fields)._button;
          if (__this_01 == (UnityEngine_UI_Button_o *)0x0) break;
          UnityEngine_UI_Selectable__set_interactable
                    ((UnityEngine_UI_Selectable_o *)__this_01,value);
          pWVar16 = this->_hudAbilities;
          uVar17 = uVar17 + 1;
          if (pWVar16 == (World_UI_AHudAbilityUI_array *)0x0) break;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x817e60


void World_UI_HudAbilityManager__ShowBattleStateReadyAbilities
               (World_UI_HudAbilityManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  World_UI_AHudAbilityUI_o *__this_00;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  longlong lVar7;
  UnityEngine_GameObject_o *__this_01;
  World_UI_AHudAbilityUI_array *pWVar8;
  uint uVar9;
  char cVar10;
  World_UI_AHudAbilityUI_o *x;
  
  this->_isShowingOnlyUsableAbilities = true;
  lVar7 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  if ((Unlockables_Genetics_GeneticsRuntimeManager_o *)**(undefined8 **)(lVar7 + 0xb8) !=
      (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0) {
    bVar3 = Unlockables_Genetics_GeneticsRuntimeManager__IsUsingGenetic
                      ((Unlockables_Genetics_GeneticsRuntimeManager_o *)
                       **(undefined8 **)(lVar7 + 0xb8),0xe);
    lVar7 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = FUN_18044d630(lVar7);
    }
    lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
    if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = FUN_18044d630(lVar7);
    }
    if ((Unlockables_Challenges_ChallengeRuntimeManager_o *)**(undefined8 **)(lVar7 + 0xb8) !=
        (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) {
      bVar4 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                        ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                         **(undefined8 **)(lVar7 + 0xb8),0x100);
      pWVar8 = this->_hudAbilities;
      if (pWVar8 != (World_UI_AHudAbilityUI_array *)0x0) {
        uVar9 = 0;
        do {
          if ((int)pWVar8->max_length <= (int)uVar9) {
            return;
          }
          pWVar8 = this->_hudAbilities;
          if (pWVar8 == (World_UI_AHudAbilityUI_array *)0x0) break;
          if ((uint)pWVar8->max_length <= uVar9) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          __this_00 = pWVar8->m_Items[(int)uVar9];
          if (__this_00 == (World_UI_AHudAbilityUI_o *)0x0) {
            x = (World_UI_AHudAbilityUI_o *)0x0;
          }
          else {
            bVar1 = (World_UI_HudAttackAbilityUI_TypeInfo->_2).naturalAligment;
            if (((__this_00->klass->_2).naturalAligment < bVar1) ||
               ((__this_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                (Il2CppClass *)World_UI_HudAttackAbilityUI_TypeInfo)) {
              bVar5 = false;
            }
            else {
              bVar5 = true;
            }
            x = (World_UI_AHudAbilityUI_o *)0x0;
            if (bVar5) {
              x = __this_00;
            }
          }
          bVar5 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                            );
          if (bVar4 && bVar5) {
            if ((__this_00 == (World_UI_AHudAbilityUI_o *)0x0) ||
               (__this_01 = UnityEngine_Component__get_gameObject
                                      ((UnityEngine_Component_o *)__this_00),
               __this_01 == (UnityEngine_GameObject_o *)0x0)) break;
            bVar5 = false;
          }
          else {
            if (bVar5 && !bVar3) {
              if (x == (World_UI_AHudAbilityUI_o *)0x0) break;
              if (*(int *)&x[1].klass == 3) {
                if (__this_00 != (World_UI_AHudAbilityUI_o *)0x0) {
                  cVar6 = (*(__this_00->klass->vtable)._8_unknown.methodPtr)(__this_00);
                  cVar10 = '\x01';
                  if (cVar6 == '\0') {
                    cVar10 = this->_isShowingUltimate;
                  }
                  __this_01 = UnityEngine_Component__get_gameObject
                                        ((UnityEngine_Component_o *)__this_00);
                  if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
                    bVar5 = cVar10 != '\0';
                    goto LAB_1808180ad;
                  }
                }
                break;
              }
            }
            if ((__this_00 == (World_UI_AHudAbilityUI_o *)0x0) ||
               (__this_01 = UnityEngine_Component__get_gameObject
                                      ((UnityEngine_Component_o *)__this_00),
               __this_01 == (UnityEngine_GameObject_o *)0x0)) break;
            bVar5 = true;
          }
LAB_1808180ad:
          UnityEngine_GameObject__SetActive(__this_01,bVar5);
          pWVar8 = this->_hudAbilities;
          uVar9 = uVar9 + 1;
        } while (pWVar8 != (World_UI_AHudAbilityUI_array *)0x0);
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8177f0


void World_UI_HudAbilityManager__RefreshAllCurrentEquippedAbilities
               (World_UI_HudAbilityManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  ushort uVar2;
  World_Characters_PlayerCharacter_o *playerCharacter;
  World_Evolutions_Abilities_Dashes_CharacterDashManager_o *pWVar3;
  World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *pWVar4;
  World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_c *pWVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  code *pcVar7;
  int32_t abilityId;
  World_Evolutions_Abilities_Dashes_CharacterDashManager_o *pWVar8;
  undefined8 *puVar9;
  World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *ability;
  ushort uVar10;
  
  World_UI_HudAbilityManager__RefreshPlayerAttackAbilityInSlot(__this,1);
  World_UI_HudAbilityManager__RefreshPlayerAttackAbilityInSlot(__this,2);
  World_UI_HudAbilityManager__RefreshPlayerAttackAbilityInSlot(__this,3);
  playerCharacter =
       World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if ((playerCharacter != (World_Characters_PlayerCharacter_o *)0x0) &&
     (pWVar3 = (playerCharacter->fields).super._dashManager,
     pWVar3 != (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)0x0)) {
    bVar1 = (World_Evolutions_Abilities_Dashes_PlayerDashManager_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= (pWVar3->klass->_2).naturalAligment) &&
       ((pWVar3->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)World_Evolutions_Abilities_Dashes_PlayerDashManager_TypeInfo)) {
      pWVar8 = (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)0x0;
      if ((pWVar3->klass->_2).typeHierarchy
          [(ulonglong)
           (World_Evolutions_Abilities_Dashes_PlayerDashManager_TypeInfo->_2).naturalAligment - 1]
          == (Il2CppClass *)World_Evolutions_Abilities_Dashes_PlayerDashManager_TypeInfo) {
        pWVar8 = pWVar3;
      }
      pWVar4 = (pWVar8->fields)._CurrentDashEvolutionAbility_k__BackingField;
      if (pWVar4 == (World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *)0x0) {
        ability = (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)0x0;
        abilityId = 0;
      }
      else {
        abilityId = FUN_180003600(0,World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_TypeInfo
                                  ,pWVar4);
        pWVar5 = pWVar4->klass;
        uVar2._0_1_ = (pWVar5->_2).rank;
        uVar2._1_1_ = (pWVar5->_2).minimumAlignment;
        if (uVar2 != 0) {
          pIVar6 = (pWVar5->_1).interfaceOffsets;
          uVar10 = 0;
          do {
            if (pIVar6[uVar10].interfaceType ==
                (Il2CppClass *)World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_TypeInfo) {
              ability = (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)
                        (*pWVar5->vtable[pIVar6[uVar10].offset + 1].methodPtr)
                                  (pWVar4,pWVar5->vtable[pIVar6[uVar10].offset + 1].method);
              goto code_r0x0001808179eb;
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar2);
        }
        puVar9 = (undefined8 *)
                 FUN_18044cf50(pWVar4,
                               World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_TypeInfo,1);
        ability = (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)
                  (*(code *)*puVar9)(pWVar4,puVar9[1]);
      }
code_r0x0001808179eb:
      World_UI_HudAbilityManager__OnPlayerDashAbilityChanged
                (__this,playerCharacter,abilityId,ability);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x817a40


void World_UI_HudAbilityManager__RefreshPlayerAttackAbilityInSlot
               (World_UI_HudAbilityManager_o *__this,int32_t slot,MethodInfo *method)

{
  byte bVar1;
  World_Characters_PlayerCharacter_o *playerCharacter;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_00;
  code *pcVar2;
  int32_t abilityId;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWStackX_20;
  
  pWStackX_20 = (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0;
  playerCharacter =
       World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if ((playerCharacter != (World_Characters_PlayerCharacter_o *)0x0) &&
     (__this_00 = (playerCharacter->fields).super._attackManager,
     __this_00 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) {
    bVar1 = (World_Evolutions_Abilities_Attacks_PlayerAttackManager_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= (__this_00->klass->_2).naturalAligment) &&
       ((__this_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)World_Evolutions_Abilities_Attacks_PlayerAttackManager_TypeInfo)) {
      abilityId = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetAttackAbilityForSlot
                            (__this_00,slot);
      World_Evolutions_Abilities_Attacks_CharacterAttackManager__TryGetAttackInSlot
                (__this_00,slot,&pWStackX_20);
      World_UI_HudAbilityManager__OnPlayerAttackAbilityChanged
                (__this,playerCharacter,slot,abilityId,pWStackX_20);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8171c0


void World_UI_HudAbilityManager__OnPlayerAttackAbilityChanged
               (World_UI_HudAbilityManager_o *__this,
               World_Characters_PlayerCharacter_o *playerCharacter,int32_t slot,int32_t abilityId,
               World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *associatedAttack,
               MethodInfo *method)

{
  byte bVar1;
  World_Characters_PlayerCharacter_o *y;
  World_UI_HudAttackAbilityUI_o *pWVar2;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_00;
  code *pcVar3;
  bool bVar4;
  int32_t specializationAbilityId;
  World_UI_AHudAbilityUI_array *pWVar5;
  World_UI_HudAttackAbilityUI_o *__this_01;
  uint uVar6;
  World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *pWStackX_10;
  
  pWStackX_10 = (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0;
  y = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)playerCharacter,(UnityEngine_Object_o *)y);
  if (bVar4) {
    return;
  }
  pWVar5 = this->_hudAbilities;
  if (pWVar5 != (World_UI_AHudAbilityUI_array *)0x0) {
    uVar6 = 0;
    while( true ) {
      if ((int)pWVar5->max_length <= (int)uVar6) {
        if (this->_isShowingOnlyUsableAbilities == false) {
          World_UI_HudAbilityManager__ForceShowAllAbilities
                    (__this,(System_Collections_Generic_IReadOnlyList_EvolutionUpgradeData__o *)0x0);
          return;
        }
        World_UI_HudAbilityManager__ShowBattleStateReadyAbilities(__this);
        return;
      }
      pWVar5 = this->_hudAbilities;
      if (pWVar5 == (World_UI_AHudAbilityUI_array *)0x0) break;
      if ((uint)pWVar5->max_length <= uVar6) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pWVar2 = (World_UI_HudAttackAbilityUI_o *)pWVar5->m_Items[(int)uVar6];
      if (pWVar2 == (World_UI_HudAttackAbilityUI_o *)0x0) {
        __this_01 = (World_UI_HudAttackAbilityUI_o *)0x0;
      }
      else {
        bVar1 = (World_UI_HudAttackAbilityUI_TypeInfo->_2).naturalAligment;
        if (((pWVar2->klass->_2).naturalAligment < bVar1) ||
           ((pWVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)World_UI_HudAttackAbilityUI_TypeInfo)) {
          bVar4 = false;
        }
        else {
          bVar4 = true;
        }
        __this_01 = (World_UI_HudAttackAbilityUI_o *)0x0;
        if (bVar4) {
          __this_01 = pWVar2;
        }
      }
      bVar4 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)0x0);
      if (!bVar4) {
        if (__this_01 == (World_UI_HudAttackAbilityUI_o *)0x0) break;
        if (slot == (__this_01->fields)._attackSlot) {
          if (abilityId == 0) {
            (*(__this_01->klass->vtable)._10_ClearAbility.methodPtr)(__this_01);
          }
          else {
            if ((playerCharacter == (World_Characters_PlayerCharacter_o *)0x0) ||
               (__this_00 = (playerCharacter->fields).super._attackManager,
               __this_00 == (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0))
            break;
            specializationAbilityId = 0;
            bVar4 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__TryGetEvolutionAttackAbility
                              (__this_00,abilityId,&pWStackX_10);
            if (bVar4) {
              if (pWStackX_10 == (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0
                 ) break;
              specializationAbilityId = FUN_180003600(1,World_Evolutions_IEvolutionAbility_TypeInfo)
              ;
            }
            World_UI_HudAttackAbilityUI__SetAbility
                      (__this_01,abilityId,specializationAbilityId,associatedAttack);
          }
        }
      }
      pWVar5 = this->_hudAbilities;
      uVar6 = uVar6 + 1;
      if (pWVar5 == (World_UI_AHudAbilityUI_array *)0x0) break;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x817470


void World_UI_HudAbilityManager__OnPlayerDashAbilityChanged
               (World_UI_HudAbilityManager_o *__this,
               World_Characters_PlayerCharacter_o *playerCharacter,int32_t abilityId,
               World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *ability,MethodInfo *method
               )

{
  byte bVar1;
  World_Characters_PlayerCharacter_o *y;
  World_UI_AHudAbilityUI_array *pWVar2;
  World_UI_HudDashAbilityUI_o *pWVar3;
  World_Evolutions_Abilities_Dashes_PlayerDashManager_o *pWVar4;
  code *pcVar5;
  bool bVar6;
  int32_t specializationAbilityId;
  World_Evolutions_Abilities_Dashes_PlayerDashManager_o *__this_00;
  World_UI_HudDashAbilityUI_o *__this_01;
  uint uVar7;
  World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *pWStackX_10;
  
  pWStackX_10 = (World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *)0x0;
  y = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)playerCharacter,(UnityEngine_Object_o *)y);
  if (bVar6) {
    return;
  }
  pWVar2 = this->_hudAbilities;
  uVar7 = 0;
joined_r0x000180817583:
  if (pWVar2 == (World_UI_AHudAbilityUI_array *)0x0) {
code_r0x00018081774f:
    /*NullRef*/ THROW();
    return;
  }
  if ((int)uVar7 < (int)pWVar2->max_length) {
    pWVar2 = this->_hudAbilities;
    if (pWVar2 == (World_UI_AHudAbilityUI_array *)0x0) goto code_r0x00018081774f;
    if ((uint)pWVar2->max_length <= uVar7) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pWVar3 = (World_UI_HudDashAbilityUI_o *)pWVar2->m_Items[(int)uVar7];
    if (pWVar3 == (World_UI_HudDashAbilityUI_o *)0x0) {
      __this_01 = (World_UI_HudDashAbilityUI_o *)0x0;
    }
    else {
      bVar1 = (((Il2CppClass *)World_UI_HudDashAbilityUI_TypeInfo)->_2).naturalAligment;
      if (((pWVar3->klass->_2).naturalAligment < bVar1) ||
         ((pWVar3->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)World_UI_HudDashAbilityUI_TypeInfo)) {
        bVar6 = false;
      }
      else {
        bVar6 = true;
      }
      __this_01 = (World_UI_HudDashAbilityUI_o *)0x0;
      if (bVar6) {
        __this_01 = pWVar3;
      }
    }
    bVar6 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)0x0);
    if (bVar6) {
      pWVar2 = this->_hudAbilities;
      uVar7 = uVar7 + 1;
      goto joined_r0x000180817583;
    }
    if (abilityId != 0) {
      if ((playerCharacter == (World_Characters_PlayerCharacter_o *)0x0) ||
         (pWVar4 = (World_Evolutions_Abilities_Dashes_PlayerDashManager_o *)
                   (playerCharacter->fields).super._dashManager,
         pWVar4 == (World_Evolutions_Abilities_Dashes_PlayerDashManager_o *)0x0))
      goto code_r0x00018081774f;
      bVar1 = (World_Evolutions_Abilities_Dashes_PlayerDashManager_TypeInfo->_2).naturalAligment;
      if (((pWVar4->klass->_2).naturalAligment < bVar1) ||
         ((pWVar4->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)World_Evolutions_Abilities_Dashes_PlayerDashManager_TypeInfo))
      goto code_r0x00018081774f;
      specializationAbilityId = 0;
      __this_00 = (World_Evolutions_Abilities_Dashes_PlayerDashManager_o *)0x0;
      if ((pWVar4->klass->_2).typeHierarchy
          [(ulonglong)
           (World_Evolutions_Abilities_Dashes_PlayerDashManager_TypeInfo->_2).naturalAligment - 1]
          == (Il2CppClass *)World_Evolutions_Abilities_Dashes_PlayerDashManager_TypeInfo) {
        __this_00 = pWVar4;
      }
      bVar6 = World_Evolutions_Abilities_Dashes_PlayerDashManager__TryGetEvolutionDashAbility
                        (__this_00,abilityId,&pWStackX_10);
      if (bVar6) {
        if (pWStackX_10 == (World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *)0x0)
        goto code_r0x00018081774f;
        specializationAbilityId = FUN_180003600(1,World_Evolutions_IEvolutionAbility_TypeInfo);
      }
      if (__this_01 != (World_UI_HudDashAbilityUI_o *)0x0) {
        World_UI_HudDashAbilityUI__SetAbility
                  (__this_01,abilityId,specializationAbilityId,ability);
        goto code_r0x000180817703;
      }
      goto code_r0x00018081774f;
    }
    if (__this_01 == (World_UI_HudDashAbilityUI_o *)0x0) goto code_r0x00018081774f;
    (*(__this_01->klass->vtable)._10_ClearAbility.methodPtr)(__this_01);
  }
code_r0x000180817703:
  if (this->_isShowingOnlyUsableAbilities == false) {
    World_UI_HudAbilityManager__ForceShowAllAbilities
              (__this,(System_Collections_Generic_IReadOnlyList_EvolutionUpgradeData__o *)0x0);
    return;
  }
  World_UI_HudAbilityManager__ShowBattleStateReadyAbilities(__this);
  return;
}


// RVA 0x817a20


void World_UI_HudAbilityManager__RefreshCurrentShowingAbilities
               (World_UI_HudAbilityManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  World_UI_AHudAbilityUI_o *pWVar2;
  UnityEngine_UI_Button_o *__this_00;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  char cVar8;
  longlong lVar9;
  UnityEngine_GameObject_o *pUVar10;
  World_UI_AHudAbilityUI_array *pWVar11;
  World_UI_AHudAbilityUI_o *pWVar12;
  uint uVar13;
  bool value;
  
  if (this->_isShowingOnlyUsableAbilities != false) {
    this->_isShowingOnlyUsableAbilities = true;
    lVar9 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    if ((Unlockables_Genetics_GeneticsRuntimeManager_o *)**(undefined8 **)(lVar9 + 0xb8) !=
        (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0) {
      bVar4 = Unlockables_Genetics_GeneticsRuntimeManager__IsUsingGenetic
                        ((Unlockables_Genetics_GeneticsRuntimeManager_o *)
                         **(undefined8 **)(lVar9 + 0xb8),0xe);
      lVar9 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = FUN_18044d630(lVar9);
      }
      lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
      if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = FUN_18044d630(lVar9);
      }
      if ((Unlockables_Challenges_ChallengeRuntimeManager_o *)**(undefined8 **)(lVar9 + 0xb8) !=
          (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) {
        bVar5 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                          ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                           **(undefined8 **)(lVar9 + 0xb8),0x100);
        pWVar11 = this->_hudAbilities;
        if (pWVar11 != (World_UI_AHudAbilityUI_array *)0x0) {
          uVar13 = 0;
          do {
            if ((int)pWVar11->max_length <= (int)uVar13) {
              return;
            }
            pWVar11 = this->_hudAbilities;
            if (pWVar11 == (World_UI_AHudAbilityUI_array *)0x0) break;
            if ((uint)pWVar11->max_length <= uVar13) {
              /*IndexOutOfRange*/ THROW();
              return;
            }
            pWVar2 = pWVar11->m_Items[(int)uVar13];
            if (pWVar2 == (World_UI_AHudAbilityUI_o *)0x0) {
              pWVar12 = (World_UI_AHudAbilityUI_o *)0x0;
            }
            else {
              bVar1 = (World_UI_HudAttackAbilityUI_TypeInfo->_2).naturalAligment;
              if (((pWVar2->klass->_2).naturalAligment < bVar1) ||
                 ((pWVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                  (Il2CppClass *)World_UI_HudAttackAbilityUI_TypeInfo)) {
                bVar6 = false;
              }
              else {
                bVar6 = true;
              }
              pWVar12 = (World_UI_AHudAbilityUI_o *)0x0;
              if (bVar6) {
                pWVar12 = pWVar2;
              }
            }
            bVar6 = UnityEngine_Object__op_Inequality
                              ((UnityEngine_Object_o *)pWVar12,(UnityEngine_Object_o *)0x0);
            if (bVar5 && bVar6) {
              if ((pWVar2 == (World_UI_AHudAbilityUI_o *)0x0) ||
                 (pUVar10 = UnityEngine_Component__get_gameObject
                                      ((UnityEngine_Component_o *)pWVar2),
                 pUVar10 == (UnityEngine_GameObject_o *)0x0)) break;
              bVar6 = false;
            }
            else {
              if (bVar6 && !bVar4) {
                if (pWVar12 == (World_UI_AHudAbilityUI_o *)0x0) break;
                if (*(int *)&pWVar12[1].klass == 3) {
                  if (pWVar2 != (World_UI_AHudAbilityUI_o *)0x0) {
                    cVar7 = (*(pWVar2->klass->vtable)._8_unknown.methodPtr)(pWVar2);
                    cVar8 = '\x01';
                    if (cVar7 == '\0') {
                      cVar8 = this->_isShowingUltimate;
                    }
                    pUVar10 = UnityEngine_Component__get_gameObject
                                        ((UnityEngine_Component_o *)pWVar2);
                    if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
                      bVar6 = cVar8 != '\0';
                      goto LAB_1808180ad;
                    }
                  }
                  break;
                }
              }
              if ((pWVar2 == (World_UI_AHudAbilityUI_o *)0x0) ||
                 (pUVar10 = UnityEngine_Component__get_gameObject
                                      ((UnityEngine_Component_o *)pWVar2),
                 pUVar10 == (UnityEngine_GameObject_o *)0x0)) break;
              bVar6 = true;
            }
LAB_1808180ad:
            UnityEngine_GameObject__SetActive(pUVar10,bVar6);
            pWVar11 = this->_hudAbilities;
            uVar13 = uVar13 + 1;
          } while (pWVar11 != (World_UI_AHudAbilityUI_array *)0x0);
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  this->_isShowingOnlyUsableAbilities = false;
  this->_isShowingUltimate = false;
  lVar9 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  if ((Unlockables_Genetics_GeneticsRuntimeManager_o *)**(undefined8 **)(lVar9 + 0xb8) !=
      (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0) {
    bVar4 = Unlockables_Genetics_GeneticsRuntimeManager__IsUsingGenetic
                      ((Unlockables_Genetics_GeneticsRuntimeManager_o *)
                       **(undefined8 **)(lVar9 + 0xb8),0xe);
    lVar9 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    if ((Unlockables_Challenges_ChallengeRuntimeManager_o *)**(undefined8 **)(lVar9 + 0xb8) !=
        (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) {
      bVar5 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                        ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                         **(undefined8 **)(lVar9 + 0xb8),0x100);
      pWVar11 = this->_hudAbilities;
      if (pWVar11 != (World_UI_AHudAbilityUI_array *)0x0) {
        uVar13 = 0;
        while( true ) {
          if ((int)pWVar11->max_length <= (int)uVar13) {
            return;
          }
          pWVar11 = this->_hudAbilities;
          if (pWVar11 == (World_UI_AHudAbilityUI_array *)0x0) break;
          if ((uint)pWVar11->max_length <= uVar13) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          pWVar2 = pWVar11->m_Items[(int)uVar13];
          if (pWVar2 == (World_UI_AHudAbilityUI_o *)0x0) {
            pWVar12 = (World_UI_AHudAbilityUI_o *)0x0;
          }
          else {
            bVar1 = (World_UI_HudAttackAbilityUI_TypeInfo->_2).naturalAligment;
            if (((pWVar2->klass->_2).naturalAligment < bVar1) ||
               ((pWVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                (Il2CppClass *)World_UI_HudAttackAbilityUI_TypeInfo)) {
              bVar6 = false;
            }
            else {
              bVar6 = true;
            }
            pWVar12 = (World_UI_AHudAbilityUI_o *)0x0;
            if (bVar6) {
              pWVar12 = pWVar2;
            }
          }
          bVar6 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)pWVar12,(UnityEngine_Object_o *)0x0);
          value = !bVar6 || !bVar5;
          if (((!bVar6 || !bVar5) && !bVar4) && bVar6) {
            if (pWVar12 == (World_UI_AHudAbilityUI_o *)0x0) break;
            if (*(int *)&pWVar12[1].klass == 3) {
              cVar7 = (*(pWVar12->klass->vtable)._8_unknown.methodPtr)(pWVar12);
              cVar8 = '\x01';
              if (cVar7 == '\0') {
                cVar8 = this->_isShowingUltimate;
              }
              value = cVar8 != '\0';
            }
          }
          if ((pWVar2 == (World_UI_AHudAbilityUI_o *)0x0) ||
             (pUVar10 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pWVar2),
             pUVar10 == (UnityEngine_GameObject_o *)0x0)) break;
          UnityEngine_GameObject__SetActive(pUVar10,value);
          __this_00 = (pWVar2->fields)._button;
          if (__this_00 == (UnityEngine_UI_Button_o *)0x0) break;
          UnityEngine_UI_Selectable__set_interactable
                    ((UnityEngine_UI_Selectable_o *)__this_00,value);
          pWVar11 = this->_hudAbilities;
          uVar13 = uVar13 + 1;
          if (pWVar11 == (World_UI_AHudAbilityUI_array *)0x0) break;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x817c40


void World_UI_HudAbilityManager__SetButtonsClickable
               (World_UI_HudAbilityManager_o *__this,bool isClickable,MethodInfo *method)

{
  UnityEngine_UI_Button_o *__this_00;
  code *pcVar1;
  World_UI_AHudAbilityUI_array *pWVar2;
  uint uVar3;
  
  pWVar2 = this->_hudAbilities;
  uVar3 = 0;
  if (pWVar2 != (World_UI_AHudAbilityUI_array *)0x0) {
    while( true ) {
      if ((int)pWVar2->max_length <= (int)uVar3) {
        return;
      }
      pWVar2 = this->_hudAbilities;
      if (pWVar2 == (World_UI_AHudAbilityUI_array *)0x0) break;
      if ((uint)pWVar2->max_length <= uVar3) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      if ((pWVar2->m_Items[(int)uVar3] == (World_UI_AHudAbilityUI_o *)0x0) ||
         (__this_00 = (pWVar2->m_Items[(int)uVar3]->fields)._button,
         __this_00 == (UnityEngine_UI_Button_o *)0x0)) break;
      UnityEngine_UI_Selectable__set_interactable
                ((UnityEngine_UI_Selectable_o *)__this_00,isClickable);
      pWVar2 = this->_hudAbilities;
      uVar3 = uVar3 + 1;
      if (pWVar2 == (World_UI_AHudAbilityUI_array *)0x0) break;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x817cd0


void World_UI_HudAbilityManager__SetButtonsOfTypeClickable
               (World_UI_HudAbilityManager_o *__this,bool enableDashes,bool enableRegularAttacks,
               bool enableUltimateAttacks,MethodInfo *method)

{
  byte bVar1;
  World_UI_AHudAbilityUI_array *pWVar2;
  World_UI_AHudAbilityUI_o *__this_00;
  World_UI_AHudAbilityUI_c *pWVar3;
  UnityEngine_UI_Button_o *pUVar4;
  code *pcVar5;
  Il2CppClass *pIVar6;
  bool value;
  uint uVar7;
  Il2CppClass *pIVar8;
  
  uVar7 = 0;
  pWVar2 = this->_hudAbilities;
  pIVar6 = (Il2CppClass *)World_UI_HudAttackAbilityUI_TypeInfo;
  pIVar8 = (Il2CppClass *)World_UI_HudDashAbilityUI_TypeInfo;
  while (pWVar2 != (World_UI_AHudAbilityUI_array *)0x0) {
    if ((int)pWVar2->max_length <= (int)uVar7) {
      return;
    }
    pWVar2 = this->_hudAbilities;
    if (pWVar2 == (World_UI_AHudAbilityUI_array *)0x0) break;
    if ((uint)pWVar2->max_length <= uVar7) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    __this_00 = pWVar2->m_Items[(int)uVar7];
    if (__this_00 != (World_UI_AHudAbilityUI_o *)0x0) {
      pWVar3 = __this_00->klass;
      bVar1 = (pIVar6->_2).naturalAligment;
      if (((pWVar3->_2).naturalAligment < bVar1) ||
         ((pWVar3->_2).typeHierarchy[(ulonglong)bVar1 - 1] != pIVar6)) {
        bVar1 = (pIVar8->_2).naturalAligment;
        if (((pWVar3->_2).naturalAligment < bVar1) ||
           ((pWVar3->_2).typeHierarchy[(ulonglong)bVar1 - 1] != pIVar8)) goto code_r0x000180817e16;
        pUVar4 = (__this_00->fields)._button;
        if (pUVar4 == (UnityEngine_UI_Button_o *)0x0) break;
        UnityEngine_UI_Selectable__set_interactable
                  ((UnityEngine_UI_Selectable_o *)pUVar4,enableDashes);
        value = enableDashes;
      }
      else {
        pUVar4 = (__this_00->fields)._button;
        value = enableUltimateAttacks;
        if ((__this_00->fields)._isUltimate == false) {
          value = enableRegularAttacks;
        }
        if (pUVar4 == (UnityEngine_UI_Button_o *)0x0) break;
        UnityEngine_UI_Selectable__set_interactable
                  ((UnityEngine_UI_Selectable_o *)pUVar4,value);
      }
      World_UI_AHudAbilityUI__SetSlotHighlighted(__this_00,value);
      pIVar6 = (Il2CppClass *)World_UI_HudAttackAbilityUI_TypeInfo;
      pIVar8 = (Il2CppClass *)World_UI_HudDashAbilityUI_TypeInfo;
    }
code_r0x000180817e16:
    uVar7 = uVar7 + 1;
    pWVar2 = this->_hudAbilities;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x816d00


void World_UI_HudAbilityManager__OnBeginDragUnlockedSlot
               (World_UI_HudAbilityManager_o *__this,
               World_UI_EvolutionPicker_AUnlockedSlot_o *unlockedSlot,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  byte bVar1;
  int32_t abilityId;
  World_UI_EvolutionPicker_AUnlockedSlot_c *pWVar2;
  World_UI_AHudAbilityUI_array *pWVar3;
  World_UI_AHudAbilityUI_o *__this_00;
  World_UI_AHudAbilityUI_c *pWVar4;
  UnityEngine_UI_Button_o *pUVar5;
  code *pcVar6;
  bool bVar7;
  Il2CppClass *pIVar8;
  bool bVar9;
  bool value;
  uint uVar10;
  Il2CppClass *pIVar11;
  bool value_00;
  
  bVar7 = false;
  value_00 = false;
  if (unlockedSlot != (World_UI_EvolutionPicker_AUnlockedSlot_o *)0x0) {
    pWVar2 = unlockedSlot->klass;
    bVar1 = (World_UI_EvolutionPicker_UnlockedAttackSlot_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= (pWVar2->_2).naturalAligment) &&
       ((pWVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)World_UI_EvolutionPicker_UnlockedAttackSlot_TypeInfo)) {
      abilityId = *(int32_t *)&unlockedSlot[1].klass;
      if (*(int *)&(World_Evolutions_Abilities_Attacks_EAttackAbilityIdExt_TypeInfo->_2).field_0x1c
          == 0) {
        func_0x00018044fe60();
      }
      bVar7 = World_Evolutions_Abilities_Attacks_EAttackAbilityIdExt__IsUltimateAttack
                        (abilityId);
      bVar9 = !bVar7;
      goto code_r0x000180816de8;
    }
    bVar1 = (World_UI_EvolutionPicker_UnlockedDashSlot_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= (pWVar2->_2).naturalAligment) &&
       ((pWVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)World_UI_EvolutionPicker_UnlockedDashSlot_TypeInfo)) {
      bVar7 = true;
    }
  }
  value_00 = bVar7;
  bVar9 = false;
  bVar7 = false;
code_r0x000180816de8:
  uVar10 = 0;
  pWVar3 = this->_hudAbilities;
  pIVar8 = (Il2CppClass *)World_UI_HudAttackAbilityUI_TypeInfo;
  pIVar11 = (Il2CppClass *)World_UI_HudDashAbilityUI_TypeInfo;
  while (pWVar3 != (World_UI_AHudAbilityUI_array *)0x0) {
    if ((int)pWVar3->max_length <= (int)uVar10) {
      return;
    }
    pWVar3 = this->_hudAbilities;
    if (pWVar3 == (World_UI_AHudAbilityUI_array *)0x0) break;
    if ((uint)pWVar3->max_length <= uVar10) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    __this_00 = pWVar3->m_Items[(int)uVar10];
    if (__this_00 != (World_UI_AHudAbilityUI_o *)0x0) {
      pWVar4 = __this_00->klass;
      bVar1 = (pIVar8->_2).naturalAligment;
      if (((pWVar4->_2).naturalAligment < bVar1) ||
         ((pWVar4->_2).typeHierarchy[(ulonglong)bVar1 - 1] != pIVar8)) {
        bVar1 = (pIVar11->_2).naturalAligment;
        if (((pWVar4->_2).naturalAligment < bVar1) ||
           ((pWVar4->_2).typeHierarchy[(ulonglong)bVar1 - 1] != pIVar11)) goto code_r0x000180816f0a;
        pUVar5 = (__this_00->fields)._button;
        if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) break;
        UnityEngine_UI_Selectable__set_interactable
                  ((UnityEngine_UI_Selectable_o *)pUVar5,value_00);
        value = value_00;
      }
      else {
        value = bVar9;
        if ((__this_00->fields)._isUltimate != false) {
          value = bVar7;
        }
        pUVar5 = (__this_00->fields)._button;
        if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) break;
        UnityEngine_UI_Selectable__set_interactable
                  ((UnityEngine_UI_Selectable_o *)pUVar5,value);
      }
      World_UI_AHudAbilityUI__SetSlotHighlighted(__this_00,value);
      pIVar8 = (Il2CppClass *)World_UI_HudAttackAbilityUI_TypeInfo;
      pIVar11 = (Il2CppClass *)World_UI_HudDashAbilityUI_TypeInfo;
    }
code_r0x000180816f0a:
    uVar10 = uVar10 + 1;
    pWVar3 = this->_hudAbilities;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x816f50


void World_UI_HudAbilityManager__OnEndDragUnlockedSlot
               (World_UI_HudAbilityManager_o *__this,
               World_UI_EvolutionPicker_AUnlockedSlot_o *unlockedSlot,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  World_UI_AHudAbilityUI_o *pWVar1;
  UnityEngine_UI_Image_o *pUVar2;
  code *pcVar3;
  World_UI_AHudAbilityUI_array *pWVar4;
  uint uVar5;
  
  World_UI_HudAbilityManager__SetButtonsClickable(__this,true);
  pWVar4 = this->_hudAbilities;
  uVar5 = 0;
  if (pWVar4 != (World_UI_AHudAbilityUI_array *)0x0) {
    while( true ) {
      if ((int)pWVar4->max_length <= (int)uVar5) {
        return;
      }
      pWVar4 = this->_hudAbilities;
      if (pWVar4 == (World_UI_AHudAbilityUI_array *)0x0) break;
      if ((uint)pWVar4->max_length <= uVar5) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pWVar1 = pWVar4->m_Items[(int)uVar5];
      if ((pWVar1 == (World_UI_AHudAbilityUI_o *)0x0) ||
         (pUVar2 = (pWVar1->fields)._frame, pUVar2 == (UnityEngine_UI_Image_o *)0x0)) break;
      UnityEngine_UI_Image__set_sprite(pUVar2,(pWVar1->fields)._defualtFrame);
      pUVar2 = (pWVar1->fields)._background;
      if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) break;
      UnityEngine_UI_Image__set_sprite(pUVar2,(pWVar1->fields)._defualtBackground)
      ;
      pWVar4 = this->_hudAbilities;
      uVar5 = uVar5 + 1;
      if (pWVar4 == (World_UI_AHudAbilityUI_array *)0x0) break;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x816f80


void World_UI_HudAbilityManager__OnEvolutionCardStartHovered
               (World_UI_HudAbilityManager_o *__this,
               World_Evolutions_UI_EvolutionChoiceCardUI_o *evolutionChoiceCardUI,MethodInfo *method
               )

{
  byte bVar1;
  int32_t evolutionAbilityId;
  World_UI_AHudAbilityUI_array *pWVar2;
  World_UI_AHudAbilityUI_o *__this_00;
  World_UI_AHudAbilityUI_c *pWVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool isHighlighted;
  uint uVar8;
  Il2CppClass *pIVar9;
  Il2CppClass *pIVar10;
  
  if (evolutionChoiceCardUI != (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0) {
    evolutionAbilityId =
         (evolutionChoiceCardUI->fields)._UpgradeData_k__BackingField.fields.EvolutionAbilityId;
    bVar5 = World_Evolutions_EEvolutionAbilityIdExt__IsDash(evolutionAbilityId);
    bVar6 = World_Evolutions_EEvolutionAbilityIdExt__IsAttack(evolutionAbilityId);
    if ((!bVar5) && (!bVar6)) {
      return;
    }
    bVar7 = false;
    if (bVar6) {
      bVar7 = World_Evolutions_EEvolutionAbilityIdExt__IsUltimateAttack
                        (evolutionAbilityId);
      bVar6 = !bVar7;
    }
    uVar8 = 0;
    pWVar2 = this->_hudAbilities;
    pIVar9 = (Il2CppClass *)World_UI_HudAttackAbilityUI_TypeInfo;
    pIVar10 = (Il2CppClass *)World_UI_HudDashAbilityUI_TypeInfo;
    while (pWVar2 != (World_UI_AHudAbilityUI_array *)0x0) {
      if ((int)pWVar2->max_length <= (int)uVar8) {
        return;
      }
      pWVar2 = this->_hudAbilities;
      if (pWVar2 == (World_UI_AHudAbilityUI_array *)0x0) break;
      if ((uint)pWVar2->max_length <= uVar8) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      __this_00 = pWVar2->m_Items[(int)uVar8];
      if (__this_00 != (World_UI_AHudAbilityUI_o *)0x0) {
        pWVar3 = __this_00->klass;
        bVar1 = (pIVar9->_2).naturalAligment;
        if (((pWVar3->_2).naturalAligment < bVar1) ||
           ((pWVar3->_2).typeHierarchy[(ulonglong)bVar1 - 1] != pIVar9)) {
          bVar1 = (pIVar10->_2).naturalAligment;
          if (((pWVar3->_2).naturalAligment < bVar1) ||
             (isHighlighted = bVar5, (pWVar3->_2).typeHierarchy[(ulonglong)bVar1 - 1] != pIVar10))
          goto code_r0x000180817114;
        }
        else {
          isHighlighted = bVar6;
          if ((__this_00->fields)._isUltimate != false) {
            isHighlighted = bVar7;
          }
        }
        World_UI_AHudAbilityUI__SetSlotHighlighted(__this_00,isHighlighted);
        pIVar9 = (Il2CppClass *)World_UI_HudAttackAbilityUI_TypeInfo;
        pIVar10 = (Il2CppClass *)World_UI_HudDashAbilityUI_TypeInfo;
      }
code_r0x000180817114:
      uVar8 = uVar8 + 1;
      pWVar2 = this->_hudAbilities;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x817b90


void World_UI_HudAbilityManager__SetAllSlotsNotHighlighted
               (World_UI_HudAbilityManager_o *__this,MethodInfo *method)

{
  World_UI_AHudAbilityUI_o *pWVar1;
  UnityEngine_UI_Image_o *pUVar2;
  code *pcVar3;
  World_UI_AHudAbilityUI_array *pWVar4;
  uint uVar5;
  
  pWVar4 = this->_hudAbilities;
  uVar5 = 0;
  if (pWVar4 != (World_UI_AHudAbilityUI_array *)0x0) {
    while( true ) {
      if ((int)pWVar4->max_length <= (int)uVar5) {
        return;
      }
      pWVar4 = this->_hudAbilities;
      if (pWVar4 == (World_UI_AHudAbilityUI_array *)0x0) break;
      if ((uint)pWVar4->max_length <= uVar5) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pWVar1 = pWVar4->m_Items[(int)uVar5];
      if ((pWVar1 == (World_UI_AHudAbilityUI_o *)0x0) ||
         (pUVar2 = (pWVar1->fields)._frame, pUVar2 == (UnityEngine_UI_Image_o *)0x0)) break;
      UnityEngine_UI_Image__set_sprite(pUVar2,(pWVar1->fields)._defualtFrame);
      pUVar2 = (pWVar1->fields)._background;
      if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) break;
      UnityEngine_UI_Image__set_sprite(pUVar2,(pWVar1->fields)._defualtBackground)
      ;
      pWVar4 = this->_hudAbilities;
      uVar5 = uVar5 + 1;
      if (pWVar4 == (World_UI_AHudAbilityUI_array *)0x0) break;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8181c0


void World_UI_HudAbilityManager___ctor(World_UI_HudAbilityManager_o *__this,MethodInfo *method)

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


