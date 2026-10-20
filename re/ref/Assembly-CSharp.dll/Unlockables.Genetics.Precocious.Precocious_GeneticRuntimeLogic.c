// RVA 0x6de8c0


void Unlockables_Genetics_Precocious_Precocious_GeneticRuntimeLogic__TriggerOnGameReady
               (Unlockables_Genetics_Precocious_Precocious_GeneticRuntimeLogic_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_Action__o *pSVar5;
  System_Action_array *pSVar6;
  Helpers_Events_EventBinder_o *pHVar7;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar8;
  TriggerWhenReadyEvent_o *pTVar9;
  code *pcVar10;
  uint uVar11;
  uint uVar12;
  System_Action_T0__T1__T2__T3__o *pSVar13;
  System_Action_o *pSVar14;
  System_Action_o **ppSVar15;
  uint uVar16;
  undefined8 unaff_RDI;
  ulonglong uVar17;
  longlong lVar18;
  bool bVar19;
  
  if (cRam0000000184bde6c5 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_AGeneticRuntimeLogic<Precocious_GeneticData>_TriggerOnGameReady__
                 );
    il2cpp_init_metadata(&System_Action<BossEntity>_TypeInfo);
    il2cpp_init_metadata(&System_Action<int__PlayerCharacter__EEvolutionApplyMode>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<BossEntity>__);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<IReadOnlyList<BossSpawnInfo>__EBossFightEndedState__int>__
                 );
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<int__PlayerCharacter__EEvolutionApplyMode>__
                 );
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_Precocious_Precocious_GeneticRuntimeLogic_OnBossFightEnded__
                 );
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_Precocious_Precocious_GeneticRuntimeLogic_OnBossSpawned__
                 );
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_Precocious_Precocious_GeneticRuntimeLogic_PlayerReady__
                 );
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_Precocious_Precocious_GeneticRuntimeLogic_SetNextLevelEvolution__
                 );
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bde6c5 = '\x01';
  }
  Unlockables_Genetics_AGeneticRuntimeLogic<object>__TriggerOnGameReady
            ((Unlockables_Genetics_AGeneticRuntimeLogic_TGeneticData__o *)__this,
             _Method_Unlockables_Genetics_AGeneticRuntimeLogic<Precocious_GeneticData>_TriggerOnGameReady__
            );
  pHVar7 = this->_eventBinder;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pHVar8 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->PlayerEvolutionStarted;
  pSVar13 = (System_Action_T0__T1__T2__T3__o *)
            func_0x00018044fd60(System_Action<int__PlayerCharacter__EEvolutionApplyMode>_TypeInfo);
  System_Action<int__object__Int32Enum>___ctor();
  if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) {
code_r0x0001806deb22:
    /*NullRef*/ THROW();
    return;
  }
  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
            (pHVar7,pHVar8,pSVar13,true,1000,
             _Method_Helpers_Events_EventBinder_Bind<int__PlayerCharacter__EEvolutionApplyMode>__);
  pHVar7 = this->_eventBinder;
  pHVar8 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->BossSpawned;
  pSVar13 = (System_Action_T0__T1__T2__T3__o *)
            func_0x00018044fd60(System_Action<BossEntity>_TypeInfo);
  System_Action<object>___ctor();
  if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001806deb22;
  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
            (pHVar7,pHVar8,pSVar13,false,1000,_Method_Helpers_Events_EventBinder_Bind<BossEntity>__)
  ;
  pHVar7 = this->_eventBinder;
  pHVar8 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->BossFightEnded;
  pSVar14 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001806deb22;
  Helpers_Events_EventBinder__Bind<int>
            (pHVar7,pHVar8,pSVar14,true,1000,
             _Method_Helpers_Events_EventBinder_Bind<IReadOnlyList<BossSpawnInfo>__EBossFightEndedState__int>__
            );
  pTVar9 = World_WorldEvents_TypeInfo->static_fields->TriggerWhenPlayerExistsEvent;
  pSVar14 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pTVar9 == (TriggerWhenReadyEvent_o *)0x0) goto code_r0x0001806deb22;
  lVar18 = _Method_System_Collections_Generic_List<Action>_Add__;
  if ((pTVar9->fields).super._IsReady_k__BackingField != false) {
    if (pSVar14 != (System_Action_o *)0x0) {
                                              (*(code *)(pSVar14->fields).super.super.invoke_impl)
                ((pSVar14->fields).super.super.method_code,(pSVar14->fields).super.super.method);
      return;
    }
code_r0x0001805cd2b7:
    /*NullRef*/ THROW();
    return;
  }
  pSVar5 = (pTVar9->fields)._callbacks;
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
    pSVar6->m_Items[(int)uVar3] = pSVar14;
    ppSVar15 = pSVar6->m_Items + (int)uVar3;
    goto SUB_18044ee10;
  }
  lVar18 = *(longlong *)(*(longlong *)(*(longlong *)(lVar18 + 0x20) + 0xc0) + 0x70);
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar16 = uVar3 + 1;
  if ((int)pSVar6->max_length < (int)uVar16) {
    if (pSVar6->max_length == 0) {
      lVar18 = *(longlong *)(*(longlong *)(*(longlong *)(lVar18 + 0x20) + 0xc0) + 0x78);
      uVar11 = 4;
LAB_180e9f72f:
      uVar12 = uVar11;
    }
    else {
      uVar11 = (int)pSVar6->max_length * 2;
      uVar12 = 0x7fefffff;
      lVar18 = *(longlong *)(*(longlong *)(*(longlong *)(lVar18 + 0x20) + 0xc0) + 0x78);
      if (uVar11 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar16 <= (int)uVar12) {
      uVar16 = uVar12;
    }
    func_0x0001800324b0(pSVar5,uVar16,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar18 + 0x20) + 0xc0) + 0xf0),
                        lVar18,unaff_RDI);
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
  pSVar6->m_Items[(int)uVar3] = pSVar14;
  ppSVar15 = pSVar6->m_Items + (int)uVar3;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar17 = (ulonglong)((uint)((ulonglong)ppSVar15 >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar17 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar17 * 8 + 0x184c42760);
      LOCK();
      bVar19 = uVar4 == *puVar2;
      if (bVar19) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppSVar15 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar19);
  }
  return;
}


// RVA 0x6b2bf0


void Unlockables_Genetics_Precocious_Precocious_GeneticRuntimeLogic__OnDestroy
               (World_Characters_Bosses_SpiderCrabette_ForceCrawleesToForgetAboutPlayerWhenBossFightEnds_o
                *__this,MethodInfo *method)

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


// RVA 0x6de7b0


void Unlockables_Genetics_Precocious_Precocious_GeneticRuntimeLogic__SetNextLevelEvolution
               (Unlockables_Genetics_Precocious_Precocious_GeneticRuntimeLogic_o *__this,
               int32_t playerLevel,World_Characters_PlayerCharacter_o *playerCharacter,
               int32_t evolutionApplyMode,MethodInfo *method)

{
  byte bVar1;
  code *pcVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined4 in_register_00000014;
  undefined4 in_register_0000008c;
  
  if (cRam0000000184bde6c6 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TrackRunData>_get_Instance__,
                  CONCAT44(in_register_00000014,playerLevel),playerCharacter,
                  CONCAT44(in_register_0000008c,evolutionApplyMode));
    il2cpp_init_metadata(&EvolutionHandler_TypeInfo);
    cRam0000000184bde6c6 = '\x01';
  }
  if (playerCharacter != (World_Characters_PlayerCharacter_o *)0x0) {
    plVar3 = (longlong *)
             (*(playerCharacter->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                       (playerCharacter,
                        (playerCharacter->klass->vtable)._105_get_EvolutionHandler.method);
    if (plVar3 != (longlong *)0x0) {
      bVar1 = (EvolutionHandler_TypeInfo->_2).naturalAligment;
      if ((bVar1 <= *(byte *)(*plVar3 + 0x130)) &&
         (lVar5 = *(longlong *)(*plVar3 + 200),
         *(EvolutionHandler_c **)(lVar5 + -8 + (ulonglong)bVar1 * 8) == EvolutionHandler_TypeInfo))
      {
        plVar4 = (longlong *)0x0;
        if (*(EvolutionHandler_c **)
             (lVar5 + -8 + (ulonglong)(EvolutionHandler_TypeInfo->_2).naturalAligment * 8) ==
            EvolutionHandler_TypeInfo) {
          plVar4 = plVar3;
        }
        plVar4[0x32] = 0;
        lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<TrackRunData>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
          lVar5 = FUN_18044d630(lVar5);
        }
        lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
        if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
          lVar5 = FUN_18044d630(lVar5);
        }
        if (**(longlong **)(lVar5 + 0xb8) != 0) {
          *(undefined1 *)(**(longlong **)(lVar5 + 0xb8) + 0x70) = 1;
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6de660


void Unlockables_Genetics_Precocious_Precocious_GeneticRuntimeLogic__PlayerReady
               (Unlockables_Genetics_Precocious_Precocious_GeneticRuntimeLogic_o *__this,
               MethodInfo *method)

{
  byte bVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  code *pcVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong alStackX_18 [2];
  
  pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (pWVar2 != (World_Characters_PlayerCharacter_o *)0x0) {
    plVar4 = (longlong *)
             (*(pWVar2->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                       (pWVar2,(pWVar2->klass->vtable)._105_get_EvolutionHandler.method);
    alStackX_18[0] = 0;
    System_Nullable<EventToken>___ctor
              ((Unity_Cinemachine_PrioritySettings_o)alStackX_18,2,
               _Method_System_Nullable<EEvolutionApplyMode>__ctor__);
    if (plVar4 != (longlong *)0x0) {
      bVar1 = (EvolutionHandler_TypeInfo->_2).naturalAligment;
      if ((bVar1 <= *(byte *)(*plVar4 + 0x130)) &&
         (*(EvolutionHandler_c **)(*(longlong *)(*plVar4 + 200) + -8 + (ulonglong)bVar1 * 8) ==
          EvolutionHandler_TypeInfo)) {
        plVar5 = (longlong *)0x0;
        if (*(EvolutionHandler_c **)
             (*(longlong *)(*plVar4 + 200) + -8 +
             (ulonglong)(EvolutionHandler_TypeInfo->_2).naturalAligment * 8) ==
            EvolutionHandler_TypeInfo) {
          plVar5 = plVar4;
        }
        plVar5[0x32] = alStackX_18[0];
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6de5f0


void Unlockables_Genetics_Precocious_Precocious_GeneticRuntimeLogic__OnBossSpawned
               (Unlockables_Genetics_Precocious_Precocious_GeneticRuntimeLogic_o *__this,
               World_Characters_Bosses_BossEntity_o *boss,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  
  if (this->_hasPreventedBossFruitDrop == false) {
    if (boss == (World_Characters_Bosses_BossEntity_o *)0x0) {
code_r0x0001806de657:
      /*NullRef*/ THROW();
      return;
    }
    if ((boss->fields)._IsWildBoss_k__BackingField == false) {
      this->_hasPreventedBossFruitDrop = true;
      lVar2 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
      if (lVar2 == 0) goto code_r0x0001806de657;
      *(undefined1 *)(lVar2 + 0x150) = 1;
    }
  }
  return;
}


// RVA 0x6de430


void Unlockables_Genetics_Precocious_Precocious_GeneticRuntimeLogic__OnBossFightEnded
               (Unlockables_Genetics_Precocious_Precocious_GeneticRuntimeLogic_o *__this,
               MethodInfo *method)

{
  int iVar1;
  Helpers_Events_EventBinder_o *pHVar2;
  Helpers_Events_Event_T0__T1__T2__o *source;
  Il2CppClass *pIVar3;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar4;
  longlong *plVar5;
  code *pcVar6;
  char cVar7;
  longlong lVar8;
  System_Action_T0__T1__T2__o *listener;
  undefined8 uVar9;
  Il2CppObject *item;
  int index;
  
  if (cRam0000000184bde6c9 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
    il2cpp_init_metadata(&System_Action<BossEntity>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_UnBind<BossEntity>__);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_UnBind<IReadOnlyList<BossSpawnInfo>__EBossFightEndedState__int>__
                 );
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_Precocious_Precocious_GeneticRuntimeLogic_OnBossFightEnded__
                 );
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_Precocious_Precocious_GeneticRuntimeLogic_OnBossSpawned__
                 );
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bde6c9 = '\x01';
  }
  lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  if (**(longlong **)(lVar8 + 0xb8) != 0) {
    *(undefined1 *)(**(longlong **)(lVar8 + 0xb8) + 0x150) = 0;
    pHVar2 = this->_eventBinder;
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    source = (Helpers_Events_Event_T0__T1__T2__o *)
             World_WorldEvents_TypeInfo->static_fields->BossSpawned;
    listener = (System_Action_T0__T1__T2__o *)
               func_0x00018044fd60(System_Action<BossEntity>_TypeInfo);
    System_Action<object>___ctor();
    if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__UnBind<Int32Enum>
                (pHVar2,source,listener,_Method_Helpers_Events_EventBinder_UnBind<BossEntity>__);
      pHVar2 = this->_eventBinder;
      pIVar3 = (Il2CppClass *)World_WorldEvents_TypeInfo->static_fields->BossFightEnded;
      uVar9 = func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
        if (cRam0000000184be19b6 == '\0') {
          il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_RemoveBinding<Action>__,pIVar3,uVar9,
                        _Method_Helpers_Events_EventBinder_UnBind<IReadOnlyList<BossSpawnInfo>__EBossFightEndedState__int>__
                       );
          cRam0000000184be19b6 = '\x01';
        }
        if (DAT_184be19b0 == '\0') {
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_Remove__
                        ,pIVar3,uVar9,_Method_Helpers_Events_EventBinder_RemoveBinding<Action>__);
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Count__
                       );
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                       );
          DAT_184be19b0 = '\x01';
        }
        pSVar4 = (pHVar2->fields).m_Listeners;
        if (pSVar4 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
LAB_180ab7656:
          /*NullRef*/ THROW();
          return;
        }
        iVar1 = (pSVar4->fields)._size;
        index = 0;
        if (0 < iVar1) {
          do {
            pSVar4 = (pHVar2->fields).m_Listeners;
            if ((pSVar4 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0
                ) || (item = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                       ((System_Collections_Generic_List_object__o *)pSVar4,index,
                                        _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                                       ), item == (Il2CppObject *)0x0)) goto LAB_180ab7656;
            if (item[1].klass == pIVar3) {
              plVar5 = (longlong *)item[1].monitor;
              if (plVar5 == (longlong *)0x0) goto LAB_180ab7656;
              cVar7 = (**(code **)(*plVar5 + 0x138))(plVar5,uVar9,*(undefined8 *)(*plVar5 + 0x140));
              if (cVar7 != '\0') {
                (*item->klass->vtable[5].methodPtr)(item,item->klass->vtable[5].method);
                pSVar4 = (pHVar2->fields).m_Listeners;
                if (pSVar4 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)
                              0x0) {
                  System_Collections_Generic_List<object>__Remove
                            ((System_Collections_Generic_List_object__o *)pSVar4,item,
                             _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_Remove__
                            );
                  return;
                }
                goto LAB_180ab7656;
              }
            }
            index = index + 1;
          } while (index < iVar1);
        }
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6deb30


void Unlockables_Genetics_Precocious_Precocious_GeneticRuntimeLogic___ctor
               (Unlockables_Genetics_Precocious_Precocious_GeneticRuntimeLogic_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde6ca == '\0') {
    il2cpp_init_metadata(&Method_Unlockables_Genetics_AGeneticRuntimeLogic<Precocious_GeneticData>__ctor__)
    ;
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    cRam0000000184bde6ca = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


