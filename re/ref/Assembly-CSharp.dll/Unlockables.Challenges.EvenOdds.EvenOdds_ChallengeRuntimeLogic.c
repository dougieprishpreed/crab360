// RVA 0x7c28c0


void Unlockables_Challenges_EvenOdds_EvenOdds_ChallengeRuntimeLogic__TriggerOnGameReady
               (Unlockables_Challenges_EvenOdds_EvenOdds_ChallengeRuntimeLogic_o *__this,
               MethodInfo *method)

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
  
  if (cRam0000000184bdefa9 == '\0') {
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Unlockables_Challenges_EvenOdds_EvenOdds_ChallengeRuntimeLogic_PlayerSpawned__
                 );
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bdefa9 = '\x01';
  }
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


// RVA 0x7c26e0


void Unlockables_Challenges_EvenOdds_EvenOdds_ChallengeRuntimeLogic__PlayerSpawned
               (Unlockables_Challenges_EvenOdds_EvenOdds_ChallengeRuntimeLogic_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar1;
  longlong lVar2;
  System_Action_o *listener;
  
  if (cRam0000000184bdefaa == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Unlockables_Challenges_EvenOdds_EvenOdds_ChallengeRuntimeLogic_SetNumMutations__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<int__int>__);
    cRam0000000184bdefaa = '\x01';
  }
  __this_00 = this->_eventBinder;
  lVar2 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  if (**(longlong **)(lVar2 + 0xb8) != 0) {
    source = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(**(longlong **)(lVar2 + 0xb8) + 0x58);
    listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<int>
                (__this_00,source,listener,true,1000,
                 _Method_Helpers_Events_EventBinder_Bind<int__int>__);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7c27f0


void Unlockables_Challenges_EvenOdds_EvenOdds_ChallengeRuntimeLogic__SetNumMutations
               (Unlockables_Challenges_EvenOdds_EvenOdds_ChallengeRuntimeLogic_o *__this,
               MethodInfo *method)

{
  int32_t value;
  Unlockables_Challenges_EvenOdds_EvenOdds_ChallengeData_o *pUVar1;
  World_Stats_StatValueTypes_FlatIntStatValue_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  World_WorldStats_o *pWVar5;
  World_Stats_PlayerStats_o *pWVar6;
  
  if (cRam0000000184bdefab == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Challenges_AChallengeRuntimeLogic<EvenOdds_ChallengeData>_get_Data__
                 );
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    cRam0000000184bdefab = '\x01';
  }
  bVar4 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (!bVar4) {
    return;
  }
  pWVar5 = World_WorldStats__get_Instance();
  pUVar1 = this->super._data;
  if ((pUVar1 != (Unlockables_Challenges_EvenOdds_EvenOdds_ChallengeData_o *)0x0) &&
     (pWVar5 != (World_WorldStats_o *)0x0)) {
    (pWVar5->fields)._ChanceOfEvolutionUpgradeMultiplier_k__BackingField =
         (pUVar1->fields)._chanceOfEvolutionUpgradeMultiplier;
    pWVar6 = World_Stats_PlayerStats__get_Instance();
    pUVar1 = this->super._data;
    if ((pUVar1 != (Unlockables_Challenges_EvenOdds_EvenOdds_ChallengeData_o *)0x0) &&
       ((pWVar6 != (World_Stats_PlayerStats_o *)0x0 &&
        (pWVar2 = (pWVar6->fields).NumberOfStandardEvolutionChoices,
        pWVar2 != (World_Stats_StatValueTypes_FlatIntStatValue_o *)0x0)))) {
      value = (pUVar1->fields)._numEvolutionChoices;
      World_Stats_StatValueTypes_FlatIntStatValue__set_FlatValue(pWVar2,value);
      pWVar2 = (pWVar6->fields).NumberOfBranchingEvolutionChoices;
      if (pWVar2 != (World_Stats_StatValueTypes_FlatIntStatValue_o *)0x0) {
        World_Stats_StatValueTypes_FlatIntStatValue__set_FlatValue(pWVar2,value);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7c2980


void Unlockables_Challenges_EvenOdds_EvenOdds_ChallengeRuntimeLogic___ctor
               (Unlockables_Challenges_EvenOdds_EvenOdds_ChallengeRuntimeLogic_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bdefac == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Challenges_AChallengeRuntimeLogic<EvenOdds_ChallengeData>__ctor__
                 );
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    cRam0000000184bdefac = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


