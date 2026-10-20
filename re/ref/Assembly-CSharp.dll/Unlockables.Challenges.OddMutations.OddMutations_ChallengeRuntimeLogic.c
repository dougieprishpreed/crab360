// RVA 0x7c5550


void Unlockables_Challenges_OddMutations_OddMutations_ChallengeRuntimeLogic__TriggerOnGameReady
               (Unlockables_Challenges_OddMutations_OddMutations_ChallengeRuntimeLogic_o *__this,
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
  System_Action_o *pSVar13;
  System_Action_o **ppSVar14;
  uint uVar15;
  undefined8 unaff_RDI;
  ulonglong uVar16;
  longlong lVar17;
  bool bVar18;
  
  if (cRam0000000184bdef9d == '\0') {
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<EEvolutionMode__EvolutionUpgradeData__string>__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<PlayerCharacter>__);
    il2cpp_init_metadata(&
                  Method_Unlockables_Challenges_OddMutations_OddMutations_ChallengeRuntimeLogic_PlayerSpawned__
                 );
    il2cpp_init_metadata(&
                  Method_Unlockables_Challenges_OddMutations_OddMutations_ChallengeRuntimeLogic_SetNextLevelNumMutations__
                 );
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bdef9d = '\x01';
  }
  pHVar7 = this->_eventBinder;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pHVar8 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->PlayerChoseEvolution;
  pSVar13 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) {
code_r0x0001807c56e9:
    /*NullRef*/ THROW();
    return;
  }
  Helpers_Events_EventBinder__Bind<int>
            (pHVar7,pHVar8,pSVar13,false,-0x7ffffff5,
             _Method_Helpers_Events_EventBinder_Bind<EEvolutionMode__EvolutionUpgradeData__string>__
            );
  pHVar7 = this->_eventBinder;
  pHVar8 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->PlayerSwapped;
  pSVar13 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001807c56e9;
  Helpers_Events_EventBinder__Bind<int>
            (pHVar7,pHVar8,pSVar13,false,1000,
             _Method_Helpers_Events_EventBinder_Bind<PlayerCharacter>__);
  pTVar9 = World_WorldEvents_TypeInfo->static_fields->TriggerWhenPlayerExistsEvent;
  pSVar13 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pTVar9 == (TriggerWhenReadyEvent_o *)0x0) goto code_r0x0001807c56e9;
  lVar17 = _Method_System_Collections_Generic_List<Action>_Add__;
  if ((pTVar9->fields).super._IsReady_k__BackingField != false) {
    if (pSVar13 != (System_Action_o *)0x0) {
                                              (*(code *)(pSVar13->fields).super.super.invoke_impl)
                ((pSVar13->fields).super.super.method_code,(pSVar13->fields).super.super.method);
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
      uVar11 = 4;
LAB_180e9f72f:
      uVar12 = uVar11;
    }
    else {
      uVar11 = (int)pSVar6->max_length * 2;
      uVar12 = 0x7fefffff;
      lVar17 = *(longlong *)(*(longlong *)(*(longlong *)(lVar17 + 0x20) + 0xc0) + 0x78);
      if (uVar11 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar15 <= (int)uVar12) {
      uVar15 = uVar12;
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


// RVA 0x7c5290


void Unlockables_Challenges_OddMutations_OddMutations_ChallengeRuntimeLogic__PlayerSpawned
               (Unlockables_Challenges_OddMutations_OddMutations_ChallengeRuntimeLogic_o *__this,
               MethodInfo *method)

{
  World_Stats_StatValueTypes_FlatIntStatValue_o *pWVar1;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar2;
  World_WorldStats_o *pWVar3;
  World_Stats_PlayerStats_o *pWVar4;
  longlong lVar5;
  System_Action_o *listener;
  
  pWVar3 = World_WorldStats__get_Instance();
  if (pWVar3 != (World_WorldStats_o *)0x0) {
    this->_originalChanceOfUpgradeValue =
         (pWVar3->fields)._ChanceOfEvolutionUpgradeMultiplier_k__BackingField;
    pWVar4 = World_Stats_PlayerStats__get_Instance();
    if ((pWVar4 != (World_Stats_PlayerStats_o *)0x0) &&
       (pWVar1 = (pWVar4->fields).NumberOfStandardEvolutionChoices,
       pWVar1 != (World_Stats_StatValueTypes_FlatIntStatValue_o *)0x0)) {
      __this_00 = this->_eventBinder;
      this->_originalNumEvolutionLevels = (pWVar1->fields)._currentFlatValue;
      lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = FUN_18044d630(lVar5);
      }
      lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
      if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = FUN_18044d630(lVar5);
      }
      if (**(longlong **)(lVar5 + 0xb8) != 0) {
        source = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(**(longlong **)(lVar5 + 0xb8) + 0x58);
        listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind<int>
                    (__this_00,source,listener,true,1000,
                     _Method_Helpers_Events_EventBinder_Bind<int__int>__);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7c53e0


void Unlockables_Challenges_OddMutations_OddMutations_ChallengeRuntimeLogic__SetNextLevelNumMutations
               (Unlockables_Challenges_OddMutations_OddMutations_ChallengeRuntimeLogic_o *__this,
               MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  Unlockables_Challenges_OddMutations_OddMutations_ChallengeData_o *pUVar2;
  World_Stats_StatValueTypes_FlatIntStatValue_o *__this_00;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  World_WorldStats_o *pWVar6;
  World_Stats_PlayerStats_o *pWVar7;
  int iVar8;
  int32_t value;
  uint uVar9;
  float fVar10;
  
  if (cRam0000000184bdef9f == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Challenges_AChallengeRuntimeLogic<OddMutations_ChallengeData>_get_Data__
                 );
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    cRam0000000184bdef9f = '\x01';
  }
  bVar4 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (!bVar4) {
    return;
  }
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) {
    iVar5 = (*(pWVar1->klass->vtable)._106_get_EvolutionLevel.methodPtr)
                      (pWVar1,(pWVar1->klass->vtable)._106_get_EvolutionLevel.method);
    if (this->_hasAppliedInitialLevel == false) {
      this->_hasAppliedInitialLevel = true;
      iVar8 = 1;
    }
    else {
      iVar8 = 2;
    }
    uVar9 = iVar8 + iVar5 & 0x80000001;
    if ((int)uVar9 < 0) {
      uVar9 = (uVar9 - 1 | 0xfffffffe) + 1;
    }
    pWVar6 = World_WorldStats__get_Instance();
    if (uVar9 == 0) {
      fVar10 = this->_originalChanceOfUpgradeValue;
    }
    else {
      pUVar2 = this->super._data;
      if (pUVar2 == (Unlockables_Challenges_OddMutations_OddMutations_ChallengeData_o *)0x0)
      goto DAT_1807c553d;
      fVar10 = (pUVar2->fields)._chanceOfMutationUpgradeMultiplier;
    }
    if (pWVar6 != (World_WorldStats_o *)0x0) {
      (pWVar6->fields)._ChanceOfEvolutionUpgradeMultiplier_k__BackingField = fVar10;
      pWVar7 = World_Stats_PlayerStats__get_Instance();
      if (pWVar7 != (World_Stats_PlayerStats_o *)0x0) {
        if (uVar9 == 0) {
          value = this->_originalNumEvolutionLevels;
        }
        else {
          pUVar2 = this->super._data;
          if (pUVar2 == (Unlockables_Challenges_OddMutations_OddMutations_ChallengeData_o *)0x0)
          goto DAT_1807c553d;
          value = (pUVar2->fields)._numOddLevelStandardEvolutionChoices;
        }
        __this_00 = (pWVar7->fields).NumberOfStandardEvolutionChoices;
        if (__this_00 != (World_Stats_StatValueTypes_FlatIntStatValue_o *)0x0) {
          World_Stats_StatValueTypes_FlatIntStatValue__set_FlatValue
                    (__this_00,value);
          return;
        }
      }
    }
  }
DAT_1807c553d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7c56f0


void Unlockables_Challenges_OddMutations_OddMutations_ChallengeRuntimeLogic___ctor
               (Unlockables_Challenges_OddMutations_OddMutations_ChallengeRuntimeLogic_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bdefa0 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Challenges_AChallengeRuntimeLogic<OddMutations_ChallengeData>__ctor__
                 );
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    cRam0000000184bdefa0 = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


