// RVA 0x8503e0


void World_UI_HUD_HudUIManager__Awake(World_UI_HUD_HudUIManager_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMF_Player_o *pMVar1;
  Helpers_Events_EventBinder_o *pHVar2;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar3;
  Helpers_Events_Event_o *pHVar4;
  World_UI_HUD_BossBar_array *pWVar5;
  code *pcVar6;
  UnityEngine_GameObject_o *pUVar7;
  System_Action_T0__T1__T2__T3__o *pSVar8;
  System_Action_o *pSVar9;
  uint uVar10;
  
  if (cRam0000000184bdf58c == '\0') {
    il2cpp_init_metadata(&System_Action<PlayerThermometer>_TypeInfo);
    il2cpp_init_metadata(&System_Action<BossEntity>_TypeInfo);
    il2cpp_init_metadata(&System_Action<int__int>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Config_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<BossEntity>__);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<IReadOnlyList<BossSpawnInfo>__EBossFightEndedState__int>__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<IReadOnlyList<EvolutionUpgradeData>>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<int__int>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<PlayerThermometer>__);
    il2cpp_init_metadata(&Method_World_UI_HUD_HudUIManager_AllBossesDeadOrTimedOut__);
    il2cpp_init_metadata(&Method_World_UI_HUD_HudUIManager_OnEndlessStarted__);
    il2cpp_init_metadata(&Method_World_UI_HUD_HudUIManager_OnEvolutionOrPoiScreenShown__);
    il2cpp_init_metadata(&Method_World_UI_HUD_HudUIManager_OnEvolutionScreenOrPoiClosed__);
    il2cpp_init_metadata(&Method_World_UI_HUD_HudUIManager_OnNumMutagenPointsAvailableChanged__);
    il2cpp_init_metadata(&Method_World_UI_HUD_HudUIManager_RefreshThermometerState__);
    il2cpp_init_metadata(&Method_World_UI_HUD_HudUIManager_SpawnBossBar__);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bdf58c = '\x01';
  }
  pMVar1 = this->_revealMutagenFeedback;
  pUVar7 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pMVar1 != (MoreMountains_Feedbacks_MMF_Player_o *)0x0) {
    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
              (pMVar1,pUVar7,(pMVar1->klass->vtable)._13_Initialization.method);
    pMVar1 = this->_hideMutagenFeedback;
    pUVar7 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pMVar1 != (MoreMountains_Feedbacks_MMF_Player_o *)0x0) {
      (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
                (pMVar1,pUVar7,(pMVar1->klass->vtable)._13_Initialization.method);
      pMVar1 = this->_onGainedMutagenFeedback;
      pUVar7 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pMVar1 != (MoreMountains_Feedbacks_MMF_Player_o *)0x0) {
        (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
                  (pMVar1,pUVar7,(pMVar1->klass->vtable)._13_Initialization.method);
        pMVar1 = this->_onLostMutagenFeedback;
        pUVar7 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
        if (pMVar1 != (MoreMountains_Feedbacks_MMF_Player_o *)0x0) {
          (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)(pMVar1,pUVar7);
          pUVar7 = this->_gameTimerTextRoot;
          if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive
                      (pUVar7,Config_TypeInfo->static_fields->_ShowTimer_k__BackingField);
            pUVar7 = this->_mutagenAndCataclysmRoot;
            if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar7,false);
              pUVar7 = this->_bossBarRoot;
              if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
                UnityEngine_GameObject__SetActive(pUVar7,false);
                pHVar2 = this->_eventBinder;
                if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
                  func_0x00018044fe60(World_WorldEvents_TypeInfo);
                }
                pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                         World_WorldEvents_TypeInfo->static_fields->NumMutagenPointsAvailableChanged
                ;
                pSVar8 = (System_Action_T0__T1__T2__T3__o *)
                         func_0x00018044fd60(System_Action<int__int>_TypeInfo);
                System_Action<int__int>___ctor();
                if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
                  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                            (pHVar2,pHVar3,pSVar8,false,1000,
                             _Method_Helpers_Events_EventBinder_Bind<int__int>__);
                  pHVar2 = this->_eventBinder;
                  pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                           World_WorldEvents_TypeInfo->static_fields->EvolutionScreenShown;
                  pSVar9 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
                  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                  if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
                    Helpers_Events_EventBinder__Bind<int>
                              (pHVar2,pHVar3,pSVar9,false,1000,
                               _Method_Helpers_Events_EventBinder_Bind<IReadOnlyList<EvolutionUpgradeData>>__
                              );
                    pHVar2 = this->_eventBinder;
                    pHVar4 = World_WorldEvents_TypeInfo->static_fields->EvolutionScreenClosed;
                    pSVar9 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
                    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                    if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
                      uVar10 = 0;
                      Helpers_Events_EventBinder__Bind
                                (pHVar2,pHVar4,pSVar9,false,1000);
                      pHVar2 = this->_eventBinder;
                      pHVar4 = World_WorldEvents_TypeInfo->static_fields->PoiScreenShown;
                      pSVar9 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
                      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                      if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
                        Helpers_Events_EventBinder__Bind
                                  (pHVar2,pHVar4,pSVar9,false,1000);
                        pHVar2 = this->_eventBinder;
                        pHVar4 = World_WorldEvents_TypeInfo->static_fields->PoiScreenClosed;
                        pSVar9 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
                        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                        if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
                          Helpers_Events_EventBinder__Bind
                                    (pHVar2,pHVar4,pSVar9,false,1000);
                          pHVar2 = this->_eventBinder;
                          pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                                   World_WorldEvents_TypeInfo->static_fields->BossSpawned;
                          pSVar8 = (System_Action_T0__T1__T2__T3__o *)
                                   func_0x00018044fd60(System_Action<BossEntity>_TypeInfo);
                          System_Action<object>___ctor();
                          if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
                            Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                                      (pHVar2,pHVar3,pSVar8,false,1000,
                                       _Method_Helpers_Events_EventBinder_Bind<BossEntity>__);
                            pHVar2 = this->_eventBinder;
                            pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                                     World_WorldEvents_TypeInfo->static_fields->BossFightEnded;
                            pSVar9 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
                            Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                            if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
                              Helpers_Events_EventBinder__Bind<int>
                                        (pHVar2,pHVar3,pSVar9,false,1000,
                                         _Method_Helpers_Events_EventBinder_Bind<IReadOnlyList<BossSpawnInfo>__EBossFightEndedState__int>__
                                        );
                              pHVar2 = this->_eventBinder;
                              pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                                       World_WorldEvents_TypeInfo->static_fields->
                                       PlayerThermometerStateChanged;
                              pSVar8 = (System_Action_T0__T1__T2__T3__o *)
                                       func_0x00018044fd60(System_Action<PlayerThermometer>_TypeInfo
                                                          );
                              System_Action<object>___ctor();
                              if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
                                Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                                          (pHVar2,pHVar3,pSVar8,false,1000,
                                           _Method_Helpers_Events_EventBinder_Bind<PlayerThermometer>__
                                          );
                                pHVar2 = this->_eventBinder;
                                pHVar4 = World_WorldEvents_TypeInfo->static_fields->EndlessStarted;
                                pSVar9 = (System_Action_o *)
                                         func_0x00018044fd60(System_Action_TypeInfo);
                                Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                                if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
                                  Helpers_Events_EventBinder__Bind
                                            (pHVar2,pHVar4,pSVar9,false,0x7fffffff,(MethodInfo *)0x0
                                            );
                                  pWVar5 = this->_bossBars;
                                  while (pWVar5 != (World_UI_HUD_BossBar_array *)0x0) {
                                    if ((int)pWVar5->max_length <= (int)uVar10) {
                                      return;
                                    }
                                    pWVar5 = this->_bossBars;
                                    if (pWVar5 == (World_UI_HUD_BossBar_array *)0x0) break;
                                    if ((uint)pWVar5->max_length <= uVar10) {
                                      /*IndexOutOfRange*/ THROW();
                                      return;
                                    }
                                    if (pWVar5->m_Items[(int)uVar10] ==
                                        (World_UI_HUD_BossBar_o *)0x0) break;
                                    World_UI_HUD_BossBar__ClearBossEntity
                                              (pWVar5->m_Items[(int)uVar10]);
                                    uVar10 = uVar10 + 1;
                                    pWVar5 = this->_bossBars;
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
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8523d0


void World_UI_HUD_HudUIManager__Start(World_UI_HUD_HudUIManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_Action__o *pSVar5;
  System_Action_array *pSVar6;
  UnityEngine_UI_Image_o *__this_00;
  TriggerWhenReadyEvent_o *pTVar7;
  code *pcVar8;
  uint uVar9;
  int32_t iVar10;
  uint uVar11;
  UnityEngine_GameObject_o *pUVar12;
  System_Action_o *pSVar13;
  System_Action_o **ppSVar14;
  uint uVar15;
  undefined8 unaff_RDI;
  ulonglong uVar16;
  longlong lVar17;
  bool bVar18;
  
  iVar10 = World_WorldConsts__get_MAX_MINS_FOR_CURRENT_DEVELOPMENT();
  __this_00 = this->_unavailableProgressBarFillImage;
  if (__this_00 == (UnityEngine_UI_Image_o *)0x0) {
code_r0x0001808524f8:
    /*NullRef*/ THROW();
    return;
  }
  UnityEngine_UI_Image__set_fillAmount(__this_00,1.0 - (float)iVar10 * 0.0625);
  pUVar12 = this->_cataclysmRoot;
  if (pUVar12 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001808524f8;
  UnityEngine_GameObject__SetActive(pUVar12,false);
  pUVar12 = UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this);
  if (pUVar12 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001808524f8;
  UnityEngine_GameObject__SetActive(pUVar12,false);
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pTVar7 = World_WorldEvents_TypeInfo->static_fields->TriggerWhenGameReady;
  pSVar13 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pTVar7 == (TriggerWhenReadyEvent_o *)0x0) goto code_r0x0001808524f8;
  lVar17 = _Method_System_Collections_Generic_List<Action>_Add__;
  if ((pTVar7->fields).super._IsReady_k__BackingField != false) {
    if (pSVar13 != (System_Action_o *)0x0) {
                                              (*(code *)(pSVar13->fields).super.super.invoke_impl)
                ((pSVar13->fields).super.super.method_code,(pSVar13->fields).super.super.method);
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
    pSVar6->m_Items[(int)uVar3] = pSVar13;
    ppSVar14 = pSVar6->m_Items + (int)uVar3;
    goto SUB_18044ee10;
  }
  lVar17 = *(longlong *)(*(longlong *)(*(longlong *)(lVar17 + 0x20) + 0xc0) + 0x70);
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar15 = uVar3 + 1;
  if ((int)pSVar6->max_length < (int)uVar15) {
    if (pSVar6->max_length == 0) {
      lVar17 = *(longlong *)(*(longlong *)(*(longlong *)(lVar17 + 0x20) + 0xc0) + 0x78);
      uVar9 = 4;
LAB_180e9f72f:
      uVar11 = uVar9;
    }
    else {
      uVar9 = (int)pSVar6->max_length * 2;
      uVar11 = 0x7fefffff;
      lVar17 = *(longlong *)(*(longlong *)(*(longlong *)(lVar17 + 0x20) + 0xc0) + 0x78);
      if (uVar9 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar15 <= (int)uVar11) {
      uVar15 = uVar11;
    }
    func_0x0001800324b0(pSVar5,uVar15,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar17 + 0x20) + 0xc0) + 0xf0),
                        lVar17,unaff_RDI);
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
  pSVar6->m_Items[(int)uVar3] = pSVar13;
  ppSVar14 = pSVar6->m_Items + (int)uVar3;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar16 = (ulonglong)((uint)((ulonglong)ppSVar14 >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar16 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar16 * 8 + 0x184c42760);
      LOCK();
      bVar18 = uVar4 == *puVar2;
      if (bVar18) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppSVar14 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar18);
  }
  return;
}


// RVA 0x5dde50


void World_UI_HUD_HudUIManager__OnDestroy
               (World_Evolutions_Specializations_SpecializationPickerUI_o *__this,MethodInfo *method
               )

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


// RVA 0x850eb0


void World_UI_HUD_HudUIManager__OnDisable(World_UI_HUD_HudUIManager_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_Coroutine_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_currentHideCoroutine = (UnityEngine_Coroutine_o *)0x0;
  ppUVar3 = &this->_currentHideCoroutine;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x852860


void World_UI_HUD_HudUIManager__Update(World_UI_HUD_HudUIManager_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  longlong lVar5;
  float fVar6;
  
  iVar4 = World_WorldConsts__get_MAX_MINS_FOR_CURRENT_DEVELOPMENT();
  lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = **(longlong **)(lVar5 + 0xb8);
  if ((lVar5 != 0) &&
     (pUVar1 = this->_progressBarFillImage, pUVar1 != (UnityEngine_UI_Image_o *)0x0)) {
    fVar6 = *(float *)(lVar5 + 0x50);
    if ((float)(iVar4 * 0x3c) <= *(float *)(lVar5 + 0x50)) {
      fVar6 = (float)(iVar4 * 0x3c);
    }
    fVar6 = fVar6 / 960.0;
    if (fVar6 < 0.0) {
      fVar6 = 0.0;
    }
    else if (1.0 < fVar6) {
      fVar6 = 1.0;
    }
    bVar3 = UnityEngine_UI_SetPropertyUtility__SetStruct<float>
                      (&(pUVar1->fields).m_FillAmount,fVar6,
                       _Method_UnityEngine_UI_SetPropertyUtility_SetStruct<float>__);
    if (bVar3) {
      (*(pUVar1->klass->vtable)._28_SetVerticesDirty.methodPtr)
                (pUVar1,(pUVar1->klass->vtable)._28_SetVerticesDirty.method);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x851690


void World_UI_HUD_HudUIManager__OnPlayerExists
               (World_UI_HUD_HudUIManager_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  MoreMountains_TopDownEngine_Health_o *pMVar2;
  Helpers_Events_EventBinder_o *__this_00;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar3;
  Helpers_Events_Event_o *source;
  MoreMountains_InventoryEngine_Inventory_o *__this_01;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar4;
  UnityEngine_Localization_LocalizedString_o *locKey;
  code *pcVar5;
  System_Delegate_o *b;
  MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_o *pMVar6;
  World_Stats_PlayerStats_o *pWVar7;
  System_Action_o *listener;
  System_String_o *value;
  MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_o *pMVar8;
  float extraout_XMM0_Da;
  
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if ((pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) &&
     (pMVar2 = (pWVar1->fields).super.super.CharacterHealth,
     pMVar2 != (MoreMountains_TopDownEngine_Health_o *)0x0)) {
    pMVar6 = (pMVar2->fields).OnHealthChanged;
    b = (System_Delegate_o *)
        func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_TypeInfo);
    System_Threading_ParameterizedThreadStart___ctor();
    pMVar6 = (MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_o *)
             System_Delegate__Combine((System_Delegate_o *)pMVar6,b);
    if (pMVar6 == (MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_o *)0x0) {
      (pMVar2->fields).OnHealthChanged =
           (MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_o *)0x0;
      pMVar8 = (MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_o *)0x0;
    }
    else {
      pMVar8 = (MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_o *)0x0;
      if (pMVar6->klass == MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_TypeInfo) {
        pMVar8 = pMVar6;
      }
      if (pMVar8 == (MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_o *)0x0) {
        FUN_18044ee50(pMVar6);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      (pMVar2->fields).OnHealthChanged = pMVar8;
      pMVar8 = (MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_o *)0x0;
      if (pMVar6->klass == MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_TypeInfo) {
        pMVar8 = pMVar6;
      }
      if (pMVar8 == (MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_o *)0x0) {
        FUN_18044ee50(pMVar6,MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_TypeInfo);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
    }
    func_0x00018044ee10(&(pMVar2->fields).OnHealthChanged,pMVar8);
    __this_00 = this->_eventBinder;
    pWVar7 = World_Stats_PlayerStats__get_Instance();
    if ((pWVar7 != (World_Stats_PlayerStats_o *)0x0) &&
       (pWVar3 = (pWVar7->fields).super.CataclysmReductionPercentage,
       pWVar3 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
      source = (pWVar3->fields).super.super.OnChanged;
      listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind(__this_00,source,listener,false,1000);
        pWVar7 = World_Stats_PlayerStats__get_Instance();
        if ((pWVar7 != (World_Stats_PlayerStats_o *)0x0) &&
           (__this_01 = (MoreMountains_InventoryEngine_Inventory_o *)
                        (pWVar7->fields).super.CataclysmReductionPercentage,
           __this_01 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
          World_Stats_StatValueTypes_AStatValue<int>__get_Value
                    (__this_01,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
          pUVar4 = this->_cataclysmResistanceLocKeyHandler;
          if (pUVar4 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
            locKey = (pUVar4->fields).m_StringReference;
            value = System_Single__ToString(extraout_XMM0_Da * 100.0,_Str_0);
            LocalizedStringExt__SetVariable(locKey,_Str_Value,value);
            return;
          }
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x851410


void World_UI_HUD_HudUIManager__OnHealthChanged
               (World_UI_HUD_HudUIManager_o *__this,
               MoreMountains_TopDownEngine_Health_o *affectedHealth,MethodInfo *method)

{
  int32_t value;
  World_Characters_PlayerCharacter_o *pWVar1;
  World_HeatAndCold_ACharacterThermometer_o *pWVar2;
  MoreMountains_TopDownEngine_Health_o *__this_00;
  UnityEngine_UI_Image_o *__this_01;
  UnityEngine_Animator_o *__this_02;
  code *pcVar3;
  bool bVar4;
  World_HeatAndCold_ACharacterThermometer_o *pWVar5;
  float fVar6;
  float fVar7;
  
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) {
    pWVar2 = (pWVar1->fields).super._thermometer;
    pWVar5 = (World_HeatAndCold_ACharacterThermometer_o *)0x0;
    if (pWVar2 != (World_HeatAndCold_ACharacterThermometer_o *)0x0) {
      if ((World_HeatAndCold_PlayerThermometer_c *)pWVar2->klass ==
          World_HeatAndCold_PlayerThermometer_TypeInfo) {
        pWVar5 = pWVar2;
      }
      if (pWVar5 == (World_HeatAndCold_ACharacterThermometer_o *)0x0) {
        FUN_18044ee50();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    bVar4 = World_Characters_PlayerCharacter__get_IsSpawned();
    if (!bVar4) {
      return;
    }
    if (pWVar5 != (World_HeatAndCold_ACharacterThermometer_o *)0x0) {
      value = (pWVar5->fields)._currentTemperatureState;
      if (value == 0) {
        fVar7 = 0.0;
      }
      else {
        fVar7 = *(float *)((longlong)&pWVar5[1].monitor + 4);
      }
      pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
      if ((pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) &&
         (__this_00 = (pWVar1->fields).super.super.CharacterHealth,
         __this_00 != (MoreMountains_TopDownEngine_Health_o *)0x0)) {
        fVar6 = MoreMountains_TopDownEngine_Health__get_CurrentRemainingNormalizedHealth
                          (__this_00);
        __this_01 = this->_thermometerImageMask;
        if (__this_01 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_UI_Image__set_fillAmount(__this_01,fVar6 * fVar7);
          __this_02 = this->_thermometerAnimator;
          if (*(int *)&(World_UI_HUD_HudUIManager_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(World_UI_HUD_HudUIManager_TypeInfo);
          }
          if (__this_02 != (UnityEngine_Animator_o *)0x0) {
            UnityEngine_Animator__SetInteger
                      (__this_02,
                       World_UI_HUD_HudUIManager_TypeInfo->static_fields->TEMPERATURE_STATE_HASH,
                       value);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x851660


void World_UI_HUD_HudUIManager__OnNumMutagenPointsAvailableChanged
               (World_UI_HUD_HudUIManager_o *__this,int32_t prevValue,int32_t newValue,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_Feedbacks_MMF_Player_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Coroutine_o *pUVar4;
  MoreMountains_Feedbacks_MMF_Player_o *pMVar5;
  MethodInfo *method_00;
  float fVar6;
  
  if (prevValue < newValue) {
    pMVar5 = this->_onGainedMutagenFeedback;
  }
  else {
    if (prevValue <= newValue) {
      return;
    }
    pMVar5 = this->_onLostMutagenFeedback;
  }
  method_00 = (MethodInfo *)0x0;
  __this_00 = this->_mutagenAndCataclysmRoot;
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    bVar3 = UnityEngine_GameObject__get_activeSelf(__this_00);
    if (!bVar3) {
      pMVar1 = this->_revealMutagenFeedback;
      if (pMVar1 == (MoreMountains_Feedbacks_MMF_Player_o *)0x0) goto LAB_180850e9d;
      (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)
                (pMVar1,(pMVar1->klass->vtable)._14_PlayFeedbacks.method);
    }
    if (pMVar5 != (MoreMountains_Feedbacks_MMF_Player_o *)0x0) {
      (*(pMVar5->klass->vtable)._14_PlayFeedbacks.methodPtr)();
      fVar6 = UnityEngine_Time__get_unscaledTime();
      this->_timeWhenToHide =
           fVar6 + this->_durationToShowForAfterGainingPoints;
      if (this->_currentHideCoroutine == (UnityEngine_Coroutine_o *)0x0) {
        routine = (System_Collections_IEnumerator_o *)
                  func_0x00018044fd60(World_UI_HUD_HudUIManager_<CoHideMutagenInfo>d__41_TypeInfo);
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
                   (System_Type_o *)0x0,method_00);
        *(undefined4 *)&routine[1].klass = 0;
        routine[2].klass = (System_Collections_IEnumerator_c *)__this;
        func_0x00018044ee10(routine + 2,__this);
        pUVar4 = UnityEngine_MonoBehaviour__StartCoroutine
                           ((UnityEngine_MonoBehaviour_o *)__this,routine);
        this->_currentHideCoroutine = pUVar4;
        func_0x00018044ee10(&this->_currentHideCoroutine,pUVar4);
      }
      return;
    }
  }
LAB_180850e9d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x851320


void World_UI_HUD_HudUIManager__OnGainedMutagens
               (World_UI_HUD_HudUIManager_o *__this,int32_t amount,MethodInfo *method)

{
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_Feedbacks_MMF_Player_o *pMVar1;
  MoreMountains_Feedbacks_MMF_Player_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Coroutine_o *pUVar5;
  MethodInfo *method_00;
  float fVar6;
  
  pMVar2 = this->_onGainedMutagenFeedback;
  method_00 = (MethodInfo *)0x0;
  __this_00 = this->_mutagenAndCataclysmRoot;
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    bVar4 = UnityEngine_GameObject__get_activeSelf(__this_00);
    if (!bVar4) {
      pMVar1 = this->_revealMutagenFeedback;
      if (pMVar1 == (MoreMountains_Feedbacks_MMF_Player_o *)0x0) goto LAB_180850e9d;
      (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)
                (pMVar1,(pMVar1->klass->vtable)._14_PlayFeedbacks.method);
    }
    if (pMVar2 != (MoreMountains_Feedbacks_MMF_Player_o *)0x0) {
      (*(pMVar2->klass->vtable)._14_PlayFeedbacks.methodPtr)();
      fVar6 = UnityEngine_Time__get_unscaledTime();
      this->_timeWhenToHide =
           fVar6 + this->_durationToShowForAfterGainingPoints;
      if (this->_currentHideCoroutine == (UnityEngine_Coroutine_o *)0x0) {
        routine = (System_Collections_IEnumerator_o *)
                  func_0x00018044fd60(World_UI_HUD_HudUIManager_<CoHideMutagenInfo>d__41_TypeInfo);
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
                   (System_Type_o *)0x0,method_00);
        *(undefined4 *)&routine[1].klass = 0;
        routine[2].klass = (System_Collections_IEnumerator_c *)__this;
        func_0x00018044ee10(routine + 2,__this);
        pUVar5 = UnityEngine_MonoBehaviour__StartCoroutine
                           ((UnityEngine_MonoBehaviour_o *)__this,routine);
        this->_currentHideCoroutine = pUVar5;
        func_0x00018044ee10(&this->_currentHideCoroutine,pUVar5);
      }
      return;
    }
  }
LAB_180850e9d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x851650


void World_UI_HUD_HudUIManager__OnLostMutagens
               (World_UI_HUD_HudUIManager_o *__this,int32_t amount,MethodInfo *method)

{
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_Feedbacks_MMF_Player_o *pMVar1;
  MoreMountains_Feedbacks_MMF_Player_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Coroutine_o *pUVar5;
  MethodInfo *method_00;
  float fVar6;
  
  pMVar2 = this->_onLostMutagenFeedback;
  method_00 = (MethodInfo *)0x0;
  __this_00 = this->_mutagenAndCataclysmRoot;
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    bVar4 = UnityEngine_GameObject__get_activeSelf(__this_00);
    if (!bVar4) {
      pMVar1 = this->_revealMutagenFeedback;
      if (pMVar1 == (MoreMountains_Feedbacks_MMF_Player_o *)0x0) goto LAB_180850e9d;
      (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)
                (pMVar1,(pMVar1->klass->vtable)._14_PlayFeedbacks.method);
    }
    if (pMVar2 != (MoreMountains_Feedbacks_MMF_Player_o *)0x0) {
      (*(pMVar2->klass->vtable)._14_PlayFeedbacks.methodPtr)();
      fVar6 = UnityEngine_Time__get_unscaledTime();
      this->_timeWhenToHide =
           fVar6 + this->_durationToShowForAfterGainingPoints;
      if (this->_currentHideCoroutine == (UnityEngine_Coroutine_o *)0x0) {
        routine = (System_Collections_IEnumerator_o *)
                  func_0x00018044fd60(World_UI_HUD_HudUIManager_<CoHideMutagenInfo>d__41_TypeInfo);
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
                   (System_Type_o *)0x0,method_00);
        *(undefined4 *)&routine[1].klass = 0;
        routine[2].klass = (System_Collections_IEnumerator_c *)__this;
        func_0x00018044ee10(routine + 2,__this);
        pUVar5 = UnityEngine_MonoBehaviour__StartCoroutine
                           ((UnityEngine_MonoBehaviour_o *)__this,routine);
        this->_currentHideCoroutine = pUVar5;
        func_0x00018044ee10(&this->_currentHideCoroutine,pUVar5);
      }
      return;
    }
  }
LAB_180850e9d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x850da0


void World_UI_HUD_HudUIManager__HandleShowingAfterChangeOfNumber
               (World_UI_HUD_HudUIManager_o *__this,
               MoreMountains_Feedbacks_MMF_Player_o *feedbackToPlay,MethodInfo *method)

{
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_Feedbacks_MMF_Player_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Coroutine_o *pUVar4;
  float fVar5;
  
  __this_00 = this->_mutagenAndCataclysmRoot;
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    bVar3 = UnityEngine_GameObject__get_activeSelf(__this_00);
    if (!bVar3) {
      pMVar1 = this->_revealMutagenFeedback;
      if (pMVar1 == (MoreMountains_Feedbacks_MMF_Player_o *)0x0) goto LAB_180850e9d;
      (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)
                (pMVar1,(pMVar1->klass->vtable)._14_PlayFeedbacks.method);
    }
    if (feedbackToPlay != (MoreMountains_Feedbacks_MMF_Player_o *)0x0) {
      (*(feedbackToPlay->klass->vtable)._14_PlayFeedbacks.methodPtr)();
      fVar5 = UnityEngine_Time__get_unscaledTime();
      this->_timeWhenToHide =
           fVar5 + this->_durationToShowForAfterGainingPoints;
      if (this->_currentHideCoroutine == (UnityEngine_Coroutine_o *)0x0) {
        routine = (System_Collections_IEnumerator_o *)
                  func_0x00018044fd60(World_UI_HUD_HudUIManager_<CoHideMutagenInfo>d__41_TypeInfo);
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
                   (System_Type_o *)0x0,method);
        *(undefined4 *)&routine[1].klass = 0;
        routine[2].klass = (System_Collections_IEnumerator_c *)__this;
        func_0x00018044ee10(routine + 2,__this);
        pUVar4 = UnityEngine_MonoBehaviour__StartCoroutine
                           ((UnityEngine_MonoBehaviour_o *)__this,routine);
        this->_currentHideCoroutine = pUVar4;
        func_0x00018044ee10(&this->_currentHideCoroutine,pUVar4);
      }
      return;
    }
  }
LAB_180850e9d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x850b70


System_Collections_IEnumerator_o *
World_UI_HUD_HudUIManager__CoHideMutagenInfo(World_UI_HUD_HudUIManager_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(World_UI_HUD_HudUIManager_<CoHideMutagenInfo>d__41_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x851090


void World_UI_HUD_HudUIManager__OnEvolutionOrPoiScreenShown
               (World_UI_HUD_HudUIManager_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  MoreMountains_Feedbacks_MMF_Player_o *pMVar5;
  UnityEngine_UI_Image_o *pUVar6;
  TMPro_TextMeshProUGUI_o *__this_00;
  UnityEngine_GameObject_o *obj;
  code *pcVar7;
  undefined4 *puVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined4 unaff_XMM8_Dc;
  undefined4 unaff_XMM8_Dd;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_30;
  
  uStack_30 = (undefined1 *)CONCAT44(unaff_XMM8_Dd,unaff_XMM8_Dc);
  if (this->_currentHideCoroutine != (UnityEngine_Coroutine_o *)0x0) {
    UnityEngine_MonoBehaviour__StopCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this,this->_currentHideCoroutine);
    this->_currentHideCoroutine = (UnityEngine_Coroutine_o *)0x0;
    uVar10 = 0;
    func_0x00018044ee10(&this->_currentHideCoroutine,0);
    pMVar5 = this->_revealMutagenFeedback;
    if (pMVar5 == (MoreMountains_Feedbacks_MMF_Player_o *)0x0) goto code_r0x00018085125d;
    (*(pMVar5->klass->vtable)._34_StopFeedbacks.methodPtr)
              (pMVar5,CONCAT71((int7)((ulonglong)uVar10 >> 8),1),
               (pMVar5->klass->vtable)._34_StopFeedbacks.method);
  }
  pUVar6 = this->_mutagenImage;
  if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
    puVar8 = (undefined4 *)(*(pUVar6->klass->vtable)._22_get_color.methodPtr)(&uStack_48);
    __this_00 = this->_numMutagenPointsTxt;
    if (__this_00 != (TMPro_TextMeshProUGUI_o *)0x0) {
      uVar1 = *puVar8;
      uVar2 = puVar8[1];
      uVar3 = puVar8[2];
      TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)__this_00,1.0);
      pUVar6 = this->_mutagenImage;
      if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
        puVar8 = &uStack_48;
        uStack_3c = 0x3f800000;
        uStack_48 = uVar1;
        uStack_44 = uVar2;
        uStack_40 = uVar3;
        (*(pUVar6->klass->vtable)._23_set_color.methodPtr)
                  (pUVar6,puVar8,(pUVar6->klass->vtable)._23_set_color.method);
        pMVar5 = this->_hideMutagenFeedback;
        if (pMVar5 != (MoreMountains_Feedbacks_MMF_Player_o *)0x0) {
          (*(pMVar5->klass->vtable)._34_StopFeedbacks.methodPtr)
                    (pMVar5,CONCAT71((int7)((ulonglong)puVar8 >> 8),1),
                     (pMVar5->klass->vtable)._34_StopFeedbacks.method);
          pMVar5 = this->_revealMutagenFeedback;
          if (pMVar5 != (MoreMountains_Feedbacks_MMF_Player_o *)0x0) {
            (*(pMVar5->klass->vtable)._14_PlayFeedbacks.methodPtr)
                      (pMVar5,(pMVar5->klass->vtable)._14_PlayFeedbacks.method);
            lVar9 = *(longlong *)
                     (_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
            if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
              lVar9 = FUN_18044d630(lVar9);
            }
            lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
            if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
              lVar9 = FUN_18044d630(lVar9);
            }
            if ((**(longlong **)(lVar9 + 0xb8) != 0) &&
               (obj = this->_cataclysmRoot, obj != (UnityEngine_GameObject_o *)0x0)) {
              uVar4 = *(undefined1 *)(**(longlong **)(lVar9 + 0xb8) + 0x1d1);
              if (DAT_184bf30c0 == '\0') {
                uStack_30 = (undefined1 *)0x183474ff5;
                il2cpp_init_metadata(&
                              Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                              ,uVar4,0);
                DAT_184bf30c0 = '\x01';
              }
              if (obj != (UnityEngine_GameObject_o *)0x0) {
                lVar9 = (obj->fields).super.m_CachedPtr;
                if (lVar9 == 0) {
                  uStack_30 = &LAB_183475019;
                  UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                            ((Il2CppObject *)obj);
                }
                if (_DAT_184bf3140 == (code *)0x0) {
                  uStack_30 = (undefined1 *)0x183475031;
                  _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
                }
                                                        (*_DAT_184bf3140)(lVar9,uVar4);
                return;
              }
              uStack_30 = (undefined1 *)0x183475056;
              /*NullRef*/ THROW();
              return;
            }
          }
        }
      }
    }
  }
code_r0x00018085125d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x851270


void World_UI_HUD_HudUIManager__OnEvolutionScreenOrPoiClosed
               (World_UI_HUD_HudUIManager_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Coroutine_o *pUVar1;
  MethodInfo *in_R8;
  float fVar2;
  
  fVar2 = UnityEngine_Time__get_unscaledTime();
  this->_timeWhenToHide =
       fVar2 + this->_durationToShowForAfterClosingEvolutionPicker;
  if (this->_currentHideCoroutine == (UnityEngine_Coroutine_o *)0x0) {
    routine = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(World_UI_HUD_HudUIManager_<CoHideMutagenInfo>d__41_TypeInfo);
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
               (System_Type_o *)0x0,in_R8);
    *(undefined4 *)&routine[1].klass = 0;
    routine[2].klass = (System_Collections_IEnumerator_c *)__this;
    func_0x00018044ee10(routine + 2,__this);
    pUVar1 = UnityEngine_MonoBehaviour__StartCoroutine
                       ((UnityEngine_MonoBehaviour_o *)__this,routine);
    this->_currentHideCoroutine = pUVar1;
    func_0x00018044ee10(&this->_currentHideCoroutine,pUVar1);
  }
  return;
}


// RVA 0x850ed0


void World_UI_HUD_HudUIManager__OnEndlessStarted
               (World_UI_HUD_HudUIManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__GameObject__o *pSVar1;
  code *pcVar2;
  UnityEngine_Object_o *obj;
  bool bVar3;
  MethodInfo *method_00;
  undefined1 auStack_60 [8];
  void *pvStack_58;
  Il2CppObject *pIStack_50;
  UnityEngine_Object_o *pUStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  Il2CppObject *pIStack_28;
  UnityEngine_Object_o *pUStack_20;
  int32_t iStack_18;
  undefined4 uStack_14;
  
  if (cRam0000000184bdf592 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<int__GameObject>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<int__GameObject>_GetEnumerator__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<int__GameObject>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<int__GameObject>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<int__GameObject>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<int__GameObject>_get_Value__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bdf592 = '\x01';
  }
  auStack_60 = (undefined1  [8])0x0;
  pvStack_58 = (void *)0x0;
  pIStack_50 = (Il2CppObject *)0x0;
  pUStack_48 = (UnityEngine_Object_o *)0x0;
  uStack_40._0_4_ = 0;
  uStack_40._4_4_ = 0;
  pSVar1 = this->_bossTimestampIconsMapping;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0) {
    method_00 = _Method_System_Collections_Generic_Dictionary<int__GameObject>_GetEnumerator__;
    System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_38,
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
               (MethodInfo_174BC60 *)
               _Method_System_Collections_Generic_Dictionary<int__GameObject>_GetEnumerator__);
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
                         _Method_System_Collections_Generic_Dictionary_Enumerator<int__GameObject>_MoveNext__
                        );
      obj = pUStack_48;
      if (!bVar3) break;
      UnityEngine_Object__Destroy(obj);
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_60,
               _Method_System_Collections_Generic_Dictionary_Enumerator<int__GameObject>_Dispose__,
               method_00);
    pSVar1 = this->_bossTimestampIconsMapping;
    if (pSVar1 != (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0) {
      System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                 _Method_System_Collections_Generic_Dictionary<int__GameObject>_Clear__);
      World_UI_HUD_HudUIManager__SpawnProgressBarIndicators(__this);
      World_UI_HUD_HudUIManager__RevealNextBossIndicator(__this);
      World_UI_HUD_HudUIManager__RevealAllBossIndicatorsBeforeCurrentTime(__this);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x852110


void World_UI_HUD_HudUIManager__SpawnProgressBarIndicators
               (World_UI_HUD_HudUIManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  int32_t timeToTrigger;
  UnityEngine_GameObject_o *__this_00;
  System_Collections_Generic_IReadOnlyList_EventMomentData__c *pSVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  longlong *plVar4;
  World_Events_ASpawnBoss_Event_o *spawnBossEvent;
  code *pcVar5;
  ushort uVar6;
  ushort uVar11;
  int iVar7;
  longlong lVar8;
  System_Collections_Generic_IReadOnlyList_EventMomentData__o *pSVar9;
  VirtualInvokeData *pVVar10;
  uint uVar12;
  ulonglong uVar13;
  
  __this_00 = this->_progressBar;
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_00,true);
    lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar8 + 0xb8) !=
        (World_TimeManagement_TimeManager_o *)0x0) {
      pSVar9 = World_TimeManagement_TimeManager__get_EventMomentDatas
                         ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar8 + 0xb8));
      if (pSVar9 != (System_Collections_Generic_IReadOnlyList_EventMomentData__o *)0x0) {
        uVar13 = 0;
        uVar12 = 0;
        do {
          pSVar2 = pSVar9->klass;
          uVar6._0_1_ = (pSVar2->_2).rank;
          uVar6._1_1_ = (pSVar2->_2).minimumAlignment;
          if (uVar6 != 0) {
            pIVar3 = (pSVar2->_1).interfaceOffsets;
            uVar11 = 0;
            do {
              if (pIVar3[uVar11].interfaceType ==
                  (Il2CppClass *)
                  System_Collections_Generic_IReadOnlyCollection<EventMomentData>_TypeInfo) {
                pVVar10 = pSVar2->vtable + pIVar3[uVar11].offset;
                goto code_r0x000180852246;
              }
              uVar11 = uVar11 + 1;
            } while (uVar11 < uVar6);
          }
          pVVar10 = (VirtualInvokeData *)
                    FUN_18044cf50(pSVar9,
                                  System_Collections_Generic_IReadOnlyCollection<EventMomentData>_TypeInfo
                                  ,0);
code_r0x000180852246:
          iVar7 = (*pVVar10->methodPtr)(pSVar9,pVVar10->method);
          if (iVar7 <= (int)uVar12) {
            return;
          }
          pSVar2 = pSVar9->klass;
          uVar6 = 0;
          uVar11._0_1_ = (pSVar2->_2).rank;
          uVar11._1_1_ = (pSVar2->_2).minimumAlignment;
          if (uVar11 != 0) {
            pIVar3 = (pSVar2->_1).interfaceOffsets;
            do {
              if (pIVar3[uVar6].interfaceType ==
                  (Il2CppClass *)System_Collections_Generic_IReadOnlyList<EventMomentData>_TypeInfo)
              {
                pVVar10 = pSVar2->vtable + pIVar3[uVar6].offset;
                goto code_r0x0001808522a6;
              }
              uVar6 = uVar6 + 1;
            } while (uVar6 < uVar11);
          }
          pVVar10 = (VirtualInvokeData *)
                    FUN_18044cf50(pSVar9,
                                  System_Collections_Generic_IReadOnlyList<EventMomentData>_TypeInfo
                                  ,0);
code_r0x0001808522a6:
          lVar8 = (*pVVar10->methodPtr)(pSVar9,uVar13,pVVar10->method);
          if ((lVar8 == 0) || (plVar4 = *(longlong **)(lVar8 + 0x18), plVar4 == (longlong *)0x0))
          break;
          iVar7 = (**(code **)(*plVar4 + 0x178))(plVar4,*(undefined8 *)(*plVar4 + 0x180));
          if ((iVar7 == 1) || (iVar7 == 2)) {
            spawnBossEvent = *(World_Events_ASpawnBoss_Event_o **)(lVar8 + 0x18);
            if (spawnBossEvent == (World_Events_ASpawnBoss_Event_o *)0x0) break;
            bVar1 = (World_Events_ASpawnBoss_Event_TypeInfo->_2).naturalAligment;
            if (((spawnBossEvent->klass->_2).naturalAligment < bVar1) ||
               ((spawnBossEvent->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                (Il2CppClass *)World_Events_ASpawnBoss_Event_TypeInfo)) break;
            timeToTrigger = *(int32_t *)(lVar8 + 0x10);
            lVar8 = 0x80;
            if ((spawnBossEvent->fields)._bossTimeOutOrDeathResult != 3) {
              lVar8 = 0x78;
            }
            World_UI_HUD_HudUIManager__CreateProgressBarIndicator
                      (__this,*(UnityEngine_GameObject_o **)((longlong)&__this->klass + lVar8),
                       timeToTrigger);
            World_UI_HUD_HudUIManager__CheckForChangingRemainingGameplayBar
                      (__this,spawnBossEvent,timeToTrigger);
          }
          uVar12 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar12;
        } while( true );
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x850be0


void World_UI_HUD_HudUIManager__CreateProgressBarIndicator
               (World_UI_HUD_HudUIManager_o *__this,UnityEngine_GameObject_o *prefab,
               int32_t timeToTrigger,MethodInfo *method)

{
  UnityEngine_RectTransform_o *__this_00;
  System_Collections_Generic_Dictionary_int__object__o *__this_01;
  code *pcVar1;
  int32_t iVar2;
  UnityEngine_GameObject_o *__this_02;
  UnityEngine_RectTransform_o *pUVar3;
  UnityEngine_Rect_o *pUVar4;
  int iVar5;
  UnityEngine_Vector2_o value;
  UnityEngine_Rect_o aUStackY_68 [2];
  undefined8 uStackY_40;
  
  iVar2 = World_WorldConsts__get_MAX_MINS_FOR_CURRENT_DEVELOPMENT();
  iVar5 = iVar2 * 0x3c;
  if (timeToTrigger < iVar2 * 0x3c) {
    iVar5 = timeToTrigger;
  }
  pUVar3 = this->_indicatorIconsRoot;
  __this_02 = (UnityEngine_GameObject_o *)
              UnityEngine_Object__Instantiate<object>
                        ((Il2CppObject *)prefab,(UnityEngine_Transform_o *)pUVar3,
                         _Method_UnityEngine_Object_Instantiate<GameObject>__);
  if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
    pUVar3 = (UnityEngine_RectTransform_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (__this_02,_Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
    if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
      UnityEngine_RectTransform__set_pivot
                (pUVar3,(UnityEngine_Vector2_o)0x3f80000000000000);
      UnityEngine_RectTransform__set_anchorMax
                (pUVar3,(UnityEngine_Vector2_o)0x3f80000000000000);
      UnityEngine_RectTransform__set_anchorMin
                (pUVar3,(UnityEngine_Vector2_o)0x3f80000000000000);
      __this_00 = this->_indicatorIconsRoot;
      if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
        pUVar4 = UnityEngine_RectTransform__get_rect(aUStackY_68,__this_00);
        value.fields.x = ((float)iVar5 / 960.0) * (pUVar4->fields).m_Width;
        value.fields.y = 0.0;
        UnityEngine_RectTransform__set_anchoredPosition(pUVar3,value);
        __this_01 = (System_Collections_Generic_Dictionary_int__object__o *)
                    this->_bossTimestampIconsMapping;
        if (__this_01 != (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
          uStackY_40 = 0x1817c6433;
          System_Collections_Generic_Dictionary<int__object>__TryInsert
                    (__this_01,timeToTrigger,(Il2CppObject *)__this_02,1,
                     *(MethodInfo_17C12B0 **)
                      (*(longlong *)
                        (*(longlong *)
                          (_Method_System_Collections_Generic_Dictionary<int__GameObject>_set_Item__
                          + 0x20) + 0xc0) + 0x118));
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x850af0


void World_UI_HUD_HudUIManager__CheckForChangingRemainingGameplayBar
               (World_UI_HUD_HudUIManager_o *__this,World_Events_ASpawnBoss_Event_o *spawnBossEvent,
               int32_t timeToTrigger,MethodInfo *method)

{
  UnityEngine_UI_Image_o *__this_00;
  code *pcVar1;
  bool bVar2;
  float fVar3;
  
  if (spawnBossEvent != (World_Events_ASpawnBoss_Event_o *)0x0) {
    bVar2 = World_Events_ASpawnBoss_Event__get_WillEndGame(spawnBossEvent);
    if (((bVar2) && (fVar3 = (float)timeToTrigger / 960.0, fVar3 < 0.95)) && (0.1 < fVar3)) {
      __this_00 = this->_unavailableProgressBarFillImage;
      if (__this_00 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x000180850b63;
      UnityEngine_UI_Image__set_fillAmount(__this_00,1.0 - fVar3);
    }
    return;
  }
code_r0x000180850b63:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x850d90


float World_UI_HUD_HudUIManager__GetNormalisedTimeOfEvent
                (World_UI_HUD_HudUIManager_o *__this,int32_t timeToTrigger,MethodInfo *method)

{
  return (float)timeToTrigger / 960.0;
}


// RVA 0x851330


void World_UI_HUD_HudUIManager__OnGameReady(World_UI_HUD_HudUIManager_o *__this,MethodInfo *method)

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
  
  World_UI_HUD_HudUIManager__SpawnProgressBarIndicators(__this);
  World_UI_HUD_HudUIManager__RevealNextBossIndicator(__this);
  World_UI_HUD_HudUIManager__RevealAllBossIndicatorsBeforeCurrentTime(__this);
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


// RVA 0x851d90


void World_UI_HUD_HudUIManager__RevealNextBossIndicator
               (World_UI_HUD_HudUIManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_GameObject_o *pUVar2;
  World_Events_AEvent_o *pWVar3;
  World_Events_AEvent_c *pWVar4;
  code *pcVar5;
  int32_t iVar6;
  int iVar7;
  longlong lVar8;
  System_Collections_Generic_IReadOnlyList_EventMomentData__o *pSVar9;
  World_TimeManagement_EventMomentData_o *eventMomentData;
  int iVar10;
  
  pUVar2 = this->_progressBar;
  if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar2,true);
    pUVar2 = this->_bossBarRoot;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar2,false);
      lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = FUN_18044d630(lVar8);
      }
      lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
      if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = FUN_18044d630(lVar8);
      }
      if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar8 + 0xb8) !=
          (World_TimeManagement_TimeManager_o *)0x0) {
        pSVar9 = World_TimeManagement_TimeManager__get_EventMomentDatas
                           ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar8 + 0xb8));
        lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
          lVar8 = FUN_18044d630(lVar8);
        }
        lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
        if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
          lVar8 = FUN_18044d630(lVar8);
        }
        if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar8 + 0xb8) !=
            (World_TimeManagement_TimeManager_o *)0x0) {
          iVar6 = World_TimeManagement_TimeManager__ProgressTime_TotalSecondsPassedSoFar
                            ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar8 + 0xb8),
                             false);
          iVar10 = 0;
          if (pSVar9 != (System_Collections_Generic_IReadOnlyList_EventMomentData__o *)0x0) {
            while( true ) {
              iVar7 = FUN_180003600(0,
                                    System_Collections_Generic_IReadOnlyCollection<EventMomentData>_TypeInfo
                                    ,pSVar9);
              if (iVar7 <= iVar10) {
                return;
              }
              eventMomentData =
                   (World_TimeManagement_EventMomentData_o *)
                   FUN_180004190(0,
                                 System_Collections_Generic_IReadOnlyList<EventMomentData>_TypeInfo,
                                 pSVar9,iVar10);
              if (eventMomentData == (World_TimeManagement_EventMomentData_o *)0x0) break;
              pWVar3 = (eventMomentData->fields)._event;
              if (pWVar3 != (World_Events_AEvent_o *)0x0) {
                pWVar4 = pWVar3->klass;
                bVar1 = (World_Events_ASpawnBoss_Event_TypeInfo->_2).naturalAligment;
                if (((bVar1 <= (pWVar4->_2).naturalAligment) &&
                    ((pWVar4->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
                     (Il2CppClass *)World_Events_ASpawnBoss_Event_TypeInfo)) &&
                   (iVar6 < (eventMomentData->fields)._timeToTrigger)) {
                  World_UI_HUD_HudUIManager__TryRevealBossIndicatorForEventMoment
                            (__this,eventMomentData);
                  return;
                }
              }
              iVar10 = iVar10 + 1;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x851b00


void World_UI_HUD_HudUIManager__RevealAllBossIndicatorsBeforeCurrentTime
               (World_UI_HUD_HudUIManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_IReadOnlyList_EventMomentData__c *pSVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  World_Events_AEvent_o *pWVar4;
  World_Events_AEvent_c *pWVar5;
  code *pcVar6;
  ushort uVar12;
  ushort uVar13;
  int32_t iVar7;
  int iVar8;
  longlong lVar9;
  System_Collections_Generic_IReadOnlyList_EventMomentData__o *pSVar10;
  VirtualInvokeData *pVVar11;
  World_TimeManagement_EventMomentData_o *eventMomentData;
  uint uVar14;
  ulonglong uVar15;
  
  lVar9 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar9 + 0xb8) !=
      (World_TimeManagement_TimeManager_o *)0x0) {
    pSVar10 = World_TimeManagement_TimeManager__get_EventMomentDatas
                        ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar9 + 0xb8));
    lVar9 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar9 + 0xb8) !=
        (World_TimeManagement_TimeManager_o *)0x0) {
      iVar7 = World_TimeManagement_TimeManager__ProgressTime_TotalSecondsPassedSoFar
                        ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar9 + 0xb8),false
                         );
      if (pSVar10 != (System_Collections_Generic_IReadOnlyList_EventMomentData__o *)0x0) {
        uVar15 = 0;
        uVar14 = 0;
        do {
          pSVar2 = pSVar10->klass;
          uVar12 = 0;
          uVar13._0_1_ = (pSVar2->_2).rank;
          uVar13._1_1_ = (pSVar2->_2).minimumAlignment;
          if (uVar13 != 0) {
            pIVar3 = (pSVar2->_1).interfaceOffsets;
            do {
              if (pIVar3[uVar12].interfaceType ==
                  (Il2CppClass *)
                  System_Collections_Generic_IReadOnlyCollection<EventMomentData>_TypeInfo) {
                pVVar11 = pSVar2->vtable + pIVar3[uVar12].offset;
                goto code_r0x000180851c66;
              }
              uVar12 = uVar12 + 1;
            } while (uVar12 < uVar13);
          }
          pVVar11 = (VirtualInvokeData *)
                    FUN_18044cf50(pSVar10,
                                  System_Collections_Generic_IReadOnlyCollection<EventMomentData>_TypeInfo
                                  ,0);
code_r0x000180851c66:
          iVar8 = (*pVVar11->methodPtr)(pSVar10,pVVar11->method);
          if (iVar8 <= (int)uVar14) {
            return;
          }
          pSVar2 = pSVar10->klass;
          uVar12._0_1_ = (pSVar2->_2).rank;
          uVar12._1_1_ = (pSVar2->_2).minimumAlignment;
          if (uVar12 != 0) {
            pIVar3 = (pSVar2->_1).interfaceOffsets;
            uVar13 = 0;
            do {
              if (pIVar3[uVar13].interfaceType ==
                  (Il2CppClass *)System_Collections_Generic_IReadOnlyList<EventMomentData>_TypeInfo)
              {
                pVVar11 = pSVar2->vtable + pIVar3[uVar13].offset;
                goto code_r0x000180851cc6;
              }
              uVar13 = uVar13 + 1;
            } while (uVar13 < uVar12);
          }
          pVVar11 = (VirtualInvokeData *)
                    FUN_18044cf50(pSVar10,
                                  System_Collections_Generic_IReadOnlyList<EventMomentData>_TypeInfo
                                  ,0);
code_r0x000180851cc6:
          eventMomentData =
               (World_TimeManagement_EventMomentData_o *)(*pVVar11->methodPtr)(pSVar10,uVar15);
          if (eventMomentData == (World_TimeManagement_EventMomentData_o *)0x0) break;
          pWVar4 = (eventMomentData->fields)._event;
          if (pWVar4 != (World_Events_AEvent_o *)0x0) {
            pWVar5 = pWVar4->klass;
            bVar1 = (World_Events_ASpawnBoss_Event_TypeInfo->_2).naturalAligment;
            if (((bVar1 <= (pWVar5->_2).naturalAligment) &&
                ((pWVar5->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
                 (Il2CppClass *)World_Events_ASpawnBoss_Event_TypeInfo)) &&
               ((eventMomentData->fields)._timeToTrigger <= iVar7)) {
              World_UI_HUD_HudUIManager__TryRevealBossIndicatorForEventMoment
                        (__this,eventMomentData);
            }
          }
          uVar14 = (int)uVar15 + 1;
          uVar15 = (ulonglong)uVar14;
        } while( true );
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x852500


bool World_UI_HUD_HudUIManager__TryRevealBossIndicatorForEventMoment
               (World_UI_HUD_HudUIManager_o *__this,
               World_TimeManagement_EventMomentData_o *eventMomentData,MethodInfo *method)

{
  byte bVar1;
  int32_t key;
  World_Events_AEvent_o *pWVar2;
  World_Events_AEvent_c *pWVar3;
  longlong lVar4;
  System_Collections_Generic_Dictionary_int__object__o *pSVar5;
  World_UI_HUD_HudUIManager_BossIconMappingsDictionary_o *__this_00;
  code *pcVar6;
  UnityEngine_Object_o *obj;
  bool bVar7;
  undefined1 uVar8;
  int32_t key_00;
  longlong *plVar9;
  undefined8 *puVar10;
  Il2CppObject *arg0;
  System_String_o *message;
  ushort uVar11;
  int32_t aiStackX_10 [4];
  UnityEngine_Object_o *pUStackX_20;
  UnityEngine_GameObject_o *apUStack_28 [2];
  ulonglong uVar12;
  
  uVar12 = 0;
  pUStackX_20 = (UnityEngine_Object_o *)0x0;
  apUStack_28[0] = (UnityEngine_GameObject_o *)0x0;
  if (eventMomentData == (World_TimeManagement_EventMomentData_o *)0x0) goto code_r0x00018085278f;
  pWVar2 = (eventMomentData->fields)._event;
  if (pWVar2 != (World_Events_AEvent_o *)0x0) {
    pWVar3 = pWVar2->klass;
    bVar1 = (World_Events_ASpawnBoss_Event_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= (pWVar3->_2).naturalAligment) &&
       ((pWVar3->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)World_Events_ASpawnBoss_Event_TypeInfo)) {
      key = (eventMomentData->fields)._timeToTrigger;
      plVar9 = (longlong *)(*(code *)pWVar3[1]._1.name)(pWVar2,pWVar3[1]._1.namespaze);
      if (plVar9 != (longlong *)0x0) {
        lVar4 = *plVar9;
        if (*(ushort *)(lVar4 + 0x12e) != 0) {
          do {
            if (*(System_Collections_Generic_IReadOnlyList_BossSpawnInfo__c **)
                 (*(longlong *)(lVar4 + 0xb0) + uVar12 * 0x10) ==
                System_Collections_Generic_IReadOnlyList<BossSpawnInfo>_TypeInfo) {
              puVar10 = (undefined8 *)
                        ((longlong)*(int *)(*(longlong *)(lVar4 + 0xb0) + 8 + uVar12 * 0x10) * 0x10
                         + 0x138 + lVar4);
              goto code_r0x000180852656;
            }
            uVar11 = (short)uVar12 + 1;
            uVar12 = (ulonglong)uVar11;
          } while (uVar11 < *(ushort *)(lVar4 + 0x12e));
        }
        puVar10 = (undefined8 *)
                  FUN_18044cf50(plVar9,
                                System_Collections_Generic_IReadOnlyList<BossSpawnInfo>_TypeInfo,0);
code_r0x000180852656:
        key_00 = (*(code *)*puVar10)(plVar9,0,puVar10[1]);
        pSVar5 = (System_Collections_Generic_Dictionary_int__object__o *)
                 this->_bossTimestampIconsMapping;
        if (pSVar5 != (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
          bVar7 = System_Collections_Generic_Dictionary<int__object>__TryGetValue
                            (pSVar5,key,(Il2CppObject **)&pUStackX_20,
                             _Method_System_Collections_Generic_Dictionary<int__GameObject>_TryGetValue__
                            );
          obj = pUStackX_20;
          if (bVar7) {
            UnityEngine_Object__Destroy(obj);
            pSVar5 = (System_Collections_Generic_Dictionary_int__object__o *)
                     this->_bossTimestampIconsMapping;
            if (pSVar5 == (System_Collections_Generic_Dictionary_int__object__o *)0x0)
            goto code_r0x00018085278f;
            System_Collections_Generic_Dictionary<int__object>__Remove
                      (pSVar5,key,
                       _Method_System_Collections_Generic_Dictionary<int__GameObject>_Remove__);
          }
          __this_00 = this->_bossIndicatorPrefabs;
          if (__this_00 != (World_UI_HUD_HudUIManager_BossIconMappingsDictionary_o *)0x0) {
            bVar7 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                               key_00,(Il2CppObject **)apUStack_28,
                               _Method_System_Collections_Generic_Dictionary<EBoss__GameObject>_TryGetValue__
                              );
            if (bVar7) {
              World_UI_HUD_HudUIManager__CreateProgressBarIndicator
                        (__this,apUStack_28[0],key);
              return true;
            }
            if (key < 0) {
              return false;
            }
            aiStackX_10[0] = key_00;
            arg0 = (Il2CppObject *)
                   func_0x00018044ede0(World_Characters_Bosses_EBoss_TypeInfo,aiStackX_10);
            message = System_String__Format
                                (_Str_No_boss_indicator_prefab_could_be_found_for__0_,arg0);
            UnityEngine_Debug__LogError((Il2CppObject *)message);
            return false;
          }
        }
      }
code_r0x00018085278f:
      /*NullRef*/ THROW();
      return (bool)uVar8;
    }
  }
  return false;
}


// RVA 0x850d70


int32_t World_UI_HUD_HudUIManager__GetBossTimeToTriggerIconTimestamp
                  (World_UI_HUD_HudUIManager_o *__this,int32_t timeToTriggerCountdown,
                  MethodInfo *method)

{
  int32_t iVar1;
  int iVar2;
  
  iVar1 = World_WorldConsts__get_MAX_MINS_FOR_CURRENT_DEVELOPMENT();
  iVar2 = iVar1 * 0x3c;
  if (timeToTriggerCountdown < iVar1 * 0x3c) {
    iVar2 = timeToTriggerCountdown;
  }
  return iVar2;
}


// RVA 0x851f80


void World_UI_HUD_HudUIManager__SpawnBossBar
               (World_UI_HUD_HudUIManager_o *__this,World_Characters_Bosses_BossEntity_o *bossEntity
               ,MethodInfo *method)

{
  World_UI_HUD_BossBar_array *pWVar1;
  World_UI_HUD_BossBar_o *__this_00;
  World_Characters_Bosses_BossEntity_o *x;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  bool showSurrenderFlag;
  bool bVar4;
  longlong lVar5;
  uint uVar6;
  
  lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  if ((World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar5 + 0xb8) !=
      (World_Characters_Enemies_EnemyDirector_o *)0x0) {
    showSurrenderFlag =
         World_Characters_Enemies_EnemyDirector__get_WillSurrender
                   ((World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar5 + 0xb8));
    uVar6 = 0;
    pWVar1 = this->_bossBars;
    while (pWVar1 != (World_UI_HUD_BossBar_array *)0x0) {
      if ((int)pWVar1->max_length <= (int)uVar6) {
code_r0x0001808520b1:
        pUVar2 = this->_progressBar;
        if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar2,false);
          pUVar2 = this->_bossBarRoot;
          if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_184bf30c0 == '\0') {
              il2cpp_init_metadata(&
                            Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                            ,1,0);
              DAT_184bf30c0 = '\x01';
            }
            if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
              lVar5 = (pUVar2->fields).super.m_CachedPtr;
              if (lVar5 == 0) {
                UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                          ((Il2CppObject *)pUVar2);
              }
              if (_DAT_184bf3140 == (code *)0x0) {
                _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
              }
                                                      (*_DAT_184bf3140)(lVar5,1);
              return;
            }
            /*NullRef*/ THROW();
            return;
          }
        }
        break;
      }
      pWVar1 = this->_bossBars;
      if (pWVar1 == (World_UI_HUD_BossBar_array *)0x0) break;
      if ((uint)pWVar1->max_length <= uVar6) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      __this_00 = pWVar1->m_Items[(int)uVar6];
      if (__this_00 == (World_UI_HUD_BossBar_o *)0x0) break;
      x = (__this_00->fields)._CurrentBossEntity_k__BackingField;
      bVar4 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        World_UI_HUD_BossBar__SetBoss(__this_00,bossEntity,showSurrenderFlag);
        goto code_r0x0001808520b1;
      }
      uVar6 = uVar6 + 1;
      pWVar1 = this->_bossBars;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x850360


void World_UI_HUD_HudUIManager__AllBossesDeadOrTimedOut
               (World_UI_HUD_HudUIManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  World_UI_HUD_BossBar_array *pWVar2;
  UnityEngine_GameObject_o *pUVar3;
  World_Events_AEvent_o *pWVar4;
  World_Events_AEvent_c *pWVar5;
  code *pcVar6;
  int32_t iVar7;
  int iVar8;
  longlong lVar9;
  System_Collections_Generic_IReadOnlyList_EventMomentData__o *pSVar10;
  World_TimeManagement_EventMomentData_o *eventMomentData;
  uint uVar11;
  int iVar12;
  
  uVar11 = 0;
  pWVar2 = this->_bossBars;
  while (pWVar2 != (World_UI_HUD_BossBar_array *)0x0) {
    if ((int)pWVar2->max_length <= (int)uVar11) {
      pUVar3 = this->_progressBar;
      if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar3,true);
        pUVar3 = this->_bossBarRoot;
        if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar3,false);
          lVar9 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
          if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
            lVar9 = FUN_18044d630(lVar9);
          }
          lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
          if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
            lVar9 = FUN_18044d630(lVar9);
          }
          if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar9 + 0xb8) !=
              (World_TimeManagement_TimeManager_o *)0x0) {
            pSVar10 = World_TimeManagement_TimeManager__get_EventMomentDatas
                                ((World_TimeManagement_TimeManager_o *)
                                 **(undefined8 **)(lVar9 + 0xb8));
            lVar9 = *(longlong *)
                     (_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
            if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
              lVar9 = FUN_18044d630(lVar9);
            }
            lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
            if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
              lVar9 = FUN_18044d630(lVar9);
            }
            if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar9 + 0xb8) !=
                (World_TimeManagement_TimeManager_o *)0x0) {
              iVar7 = World_TimeManagement_TimeManager__ProgressTime_TotalSecondsPassedSoFar
                                ((World_TimeManagement_TimeManager_o *)
                                 **(undefined8 **)(lVar9 + 0xb8),false);
              iVar12 = 0;
              if (pSVar10 != (System_Collections_Generic_IReadOnlyList_EventMomentData__o *)0x0) {
                while( true ) {
                  iVar8 = FUN_180003600(0,
                                        System_Collections_Generic_IReadOnlyCollection<EventMomentData>_TypeInfo
                                        ,pSVar10);
                  if (iVar8 <= iVar12) {
                    return;
                  }
                  eventMomentData =
                       (World_TimeManagement_EventMomentData_o *)
                       FUN_180004190(0,
                                     System_Collections_Generic_IReadOnlyList<EventMomentData>_TypeInfo
                                     ,pSVar10,iVar12);
                  if (eventMomentData == (World_TimeManagement_EventMomentData_o *)0x0) break;
                  pWVar4 = (eventMomentData->fields)._event;
                  if (pWVar4 != (World_Events_AEvent_o *)0x0) {
                    pWVar5 = pWVar4->klass;
                    bVar1 = (World_Events_ASpawnBoss_Event_TypeInfo->_2).naturalAligment;
                    if (((bVar1 <= (pWVar5->_2).naturalAligment) &&
                        ((pWVar5->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
                         (Il2CppClass *)World_Events_ASpawnBoss_Event_TypeInfo)) &&
                       (iVar7 < (eventMomentData->fields)._timeToTrigger)) {
                      World_UI_HUD_HudUIManager__TryRevealBossIndicatorForEventMoment
                                (__this,eventMomentData);
                      return;
                    }
                  }
                  iVar12 = iVar12 + 1;
                }
              }
            }
          }
        }
      }
      /*NullRef*/ THROW();
      return;
    }
    pWVar2 = this->_bossBars;
    if (pWVar2 == (World_UI_HUD_BossBar_array *)0x0) break;
    if ((uint)pWVar2->max_length <= uVar11) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    if (pWVar2->m_Items[(int)uVar11] == (World_UI_HUD_BossBar_o *)0x0) break;
    World_UI_HUD_BossBar__ClearBossEntity(pWVar2->m_Items[(int)uVar11]);
    uVar11 = uVar11 + 1;
    pWVar2 = this->_bossBars;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x851950


void World_UI_HUD_HudUIManager__RefreshThermometerState
               (World_UI_HUD_HudUIManager_o *__this,
               World_HeatAndCold_PlayerThermometer_o *thermometer,MethodInfo *method)

{
  int32_t value;
  World_Characters_PlayerCharacter_o *pWVar1;
  MoreMountains_TopDownEngine_Health_o *__this_00;
  UnityEngine_UI_Image_o *__this_01;
  UnityEngine_Animator_o *__this_02;
  code *pcVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  
  bVar3 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (!bVar3) {
    return;
  }
  if (thermometer != (World_HeatAndCold_PlayerThermometer_o *)0x0) {
    value = (thermometer->fields).super._currentTemperatureState;
    if (value == 0) {
      fVar5 = 0.0;
    }
    else {
      fVar5 = (thermometer->fields).__normalizedDamageTickBuildup;
    }
    pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if ((pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) &&
       (__this_00 = (pWVar1->fields).super.super.CharacterHealth,
       __this_00 != (MoreMountains_TopDownEngine_Health_o *)0x0)) {
      fVar4 = MoreMountains_TopDownEngine_Health__get_CurrentRemainingNormalizedHealth
                        (__this_00);
      __this_01 = this->_thermometerImageMask;
      if (__this_01 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_UI_Image__set_fillAmount(__this_01,fVar4 * fVar5);
        __this_02 = this->_thermometerAnimator;
        if (*(int *)&(World_UI_HUD_HudUIManager_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_UI_HUD_HudUIManager_TypeInfo);
        }
        if (__this_02 != (UnityEngine_Animator_o *)0x0) {
          UnityEngine_Animator__SetInteger
                    (__this_02,
                     World_UI_HUD_HudUIManager_TypeInfo->static_fields->TEMPERATURE_STATE_HASH,value
                     );
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x852a40


bool World_UI_HUD_HudUIManager__get_CHEAT_ShowHUD
               (UnityEngine_Timeline_AnimationTrack_o *__this,MethodInfo *method)

{
  return this->m_ApplyAvatarMask;
}


// RVA 0x852a80


void World_UI_HUD_HudUIManager__set_CHEAT_ShowHUD
               (World_UI_HUD_HudUIManager_o *__this,bool value,MethodInfo *method)

{
  UnityEngine_Canvas_o *obj;
  longlong lVar1;
  code *pcVar2;
  undefined7 in_register_00000011;
  
  this->__cheatShowHUD = value;
  obj = this->_canvas;
  if (obj == (UnityEngine_Canvas_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bf303b == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__,
                  CONCAT71(in_register_00000011,value),0);
    DAT_184bf303b = '\x01';
  }
  if (obj != (UnityEngine_Canvas_o *)0x0) {
    lVar1 = (obj->fields).super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf3048 == (code *)0x0) {
      _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
    }
                                            (*_DAT_184bf3048)(lVar1,value);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x851ad0


void World_UI_HUD_HudUIManager__RefreshVisualsShowingState
               (World_UI_HUD_HudUIManager_o *__this,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_Canvas_o *obj;
  longlong lVar2;
  code *pcVar3;
  
  obj = this->_canvas;
  if (obj == (UnityEngine_Canvas_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  bVar1 = this->__cheatShowHUD;
  if (DAT_184bf303b == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__,bVar1
                  ,0);
    DAT_184bf303b = '\x01';
  }
  if (obj != (UnityEngine_Canvas_o *)0x0) {
    lVar2 = (obj->fields).super.super.super.m_CachedPtr;
    if (lVar2 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf3048 == (code *)0x0) {
      _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
    }
                                            (*_DAT_184bf3048)(lVar2,bVar1);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x850ab0


void World_UI_HUD_HudUIManager__CHEAT_ToggleTimerDetails
               (World_UI_HUD_HudUIManager_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  
  pUVar1 = this->_gameTimerTextRoot;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    bVar4 = UnityEngine_GameObject__get_activeSelf(pUVar1);
    pUVar1 = this->_gameTimerTextRoot;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_184bf30c0 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                      !bVar4,0);
        DAT_184bf30c0 = '\x01';
      }
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        lVar2 = (pUVar1->fields).super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar1);
        }
        if (_DAT_184bf3140 == (code *)0x0) {
          _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
        }
                                                (*_DAT_184bf3140)(lVar2,!bVar4);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x852a50


bool World_UI_HUD_HudUIManager__get_CHEAT_ShowTimerDetails
               (World_UI_HUD_HudUIManager_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *obj;
  longlong lVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  obj = this->_gameTimerTextRoot;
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
    if (_DAT_184bf3148 == (code *)0x0) {
      _DAT_184bf3148 = (code *)FUN_18044fe30(&UNK_183acf990);
    }
                                            uVar3 = (*_DAT_184bf3148)(lVar1);
    return (bool)uVar3;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x852ab0


void World_UI_HUD_HudUIManager__set_CHEAT_ShowTimerDetails
               (World_UI_HUD_HudUIManager_o *__this,bool value,MethodInfo *method)

{
  UnityEngine_GameObject_o *obj;
  longlong lVar1;
  code *pcVar2;
  undefined7 in_register_00000011;
  
  obj = this->_gameTimerTextRoot;
  if (obj == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bf30c0 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                  CONCAT71(in_register_00000011,value),0);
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
                                            (*_DAT_184bf3140)(lVar1,value);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8527a0


void World_UI_HUD_HudUIManager__UpdateCataclysmResistance
               (World_UI_HUD_HudUIManager_o *__this,MethodInfo *method)

{
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar1;
  UnityEngine_Localization_LocalizedString_o *locKey;
  code *pcVar2;
  World_Stats_PlayerStats_o *pWVar3;
  System_String_o *value;
  float extraout_XMM0_Da;
  
  pWVar3 = World_Stats_PlayerStats__get_Instance();
  if ((pWVar3 != (World_Stats_PlayerStats_o *)0x0) &&
     (__this_00 = (MoreMountains_InventoryEngine_Inventory_o *)
                  (pWVar3->fields).super.CataclysmReductionPercentage,
     __this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    pUVar1 = this->_cataclysmResistanceLocKeyHandler;
    if (pUVar1 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
      locKey = (pUVar1->fields).m_StringReference;
      value = System_Single__ToString(extraout_XMM0_Da * 100.0,_Str_0);
      LocalizedStringExt__SetVariable(locKey,_Str_Value,value);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x852970


void World_UI_HUD_HudUIManager___ctor(World_UI_HUD_HudUIManager_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
  *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_durationToShowForAfterGainingPoints = 3.0;
  this->_durationToShowForAfterClosingEvolutionPicker = 1.0;
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  __this_01 = (System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
               *)func_0x00018044fd60(System_Collections_Generic_Dictionary<int__GameObject>_TypeInfo
                                    );
  System_Collections_Generic_Dictionary<int__DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor
            (__this_01,_Method_System_Collections_Generic_Dictionary<int__GameObject>__ctor__);
  this->_bossTimestampIconsMapping =
       (System_Collections_Generic_Dictionary_int__GameObject__o *)__this_01;
  func_0x00018044ee10(&this->_bossTimestampIconsMapping,__this_01);
  this->__cheatShowHUD = true;
  return;
}


// RVA 0x852920


void World_UI_HUD_HudUIManager___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_TemperatureState);
  World_UI_HUD_HudUIManager_TypeInfo->static_fields->TEMPERATURE_STATE_HASH = iVar1;
  return;
}


