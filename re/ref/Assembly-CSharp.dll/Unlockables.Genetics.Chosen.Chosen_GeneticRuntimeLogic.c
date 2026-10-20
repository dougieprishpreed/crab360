// RVA 0x6cbd20


void Unlockables_Genetics_Chosen_Chosen_GeneticRuntimeLogic__TriggerOnGameReady
               (Unlockables_Genetics_Chosen_Chosen_GeneticRuntimeLogic_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  byte bVar3;
  uint uVar4;
  ulonglong uVar5;
  System_Collections_Generic_List_Action__o *pSVar6;
  System_Action_array *pSVar7;
  World_Characters_PlayerCharacter_o *pWVar8;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  TriggerWhenReadyEvent_o *pTVar9;
  code *pcVar10;
  uint uVar11;
  uint uVar12;
  longlong *plVar13;
  System_Action_T0__T1__T2__T3__o *listener;
  System_Action_o *pSVar14;
  System_Action_o **ppSVar15;
  uint uVar16;
  undefined8 unaff_RDI;
  ulonglong uVar17;
  longlong lVar18;
  bool bVar19;
  
  if (cRam0000000184bde6ef == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_AGeneticRuntimeLogic<Chosen_GeneticData>_TriggerOnGameReady__
                 );
    il2cpp_init_metadata(&System_Action<int__PlayerCharacter__EEvolutionApplyMode>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_Unlockables_Genetics_Chosen_Chosen_GeneticRuntimeLogic_PlayerSpawned__);
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_Chosen_Chosen_GeneticRuntimeLogic_SetNextLevelEvolution__
                 );
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<int__PlayerCharacter__EEvolutionApplyMode>__
                 );
    il2cpp_init_metadata(&EvolutionHandler_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bde6ef = '\x01';
  }
  Unlockables_Genetics_AGeneticRuntimeLogic<object>__TriggerOnGameReady
            ((Unlockables_Genetics_AGeneticRuntimeLogic_TGeneticData__o *)__this,
             _Method_Unlockables_Genetics_AGeneticRuntimeLogic<Chosen_GeneticData>_TriggerOnGameReady__
            );
  pWVar8 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if ((pWVar8 == (World_Characters_PlayerCharacter_o *)0x0) ||
     (plVar13 = (longlong *)
                (*(pWVar8->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                          (pWVar8,(pWVar8->klass->vtable)._105_get_EvolutionHandler.method),
     plVar13 == (longlong *)0x0)) {
code_r0x0001806cbf57:
    /*NullRef*/ THROW();
    return;
  }
  bVar3 = (EvolutionHandler_TypeInfo->_2).naturalAligment;
  if ((*(byte *)(*plVar13 + 0x130) < bVar3) ||
     (*(EvolutionHandler_c **)(*(longlong *)(*plVar13 + 200) + -8 + (ulonglong)bVar3 * 8) !=
      EvolutionHandler_TypeInfo)) goto code_r0x0001806cbf57;
  __this_00 = this->_eventBinder;
  this->_originalLegendaryOnlyBiasMultiplier = *(float *)(plVar13 + 0x30);
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->PlayerEvolutionStarted;
  listener = (System_Action_T0__T1__T2__T3__o *)
             func_0x00018044fd60(System_Action<int__PlayerCharacter__EEvolutionApplyMode>_TypeInfo);
  System_Action<int__object__Int32Enum>___ctor();
  if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001806cbf57;
  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
            (__this_00,source,listener,false,1000,
             _Method_Helpers_Events_EventBinder_Bind<int__PlayerCharacter__EEvolutionApplyMode>__);
  pTVar9 = World_WorldEvents_TypeInfo->static_fields->TriggerWhenPlayerExistsEvent;
  pSVar14 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pTVar9 == (TriggerWhenReadyEvent_o *)0x0) goto code_r0x0001806cbf57;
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
  pSVar6 = (pTVar9->fields)._callbacks;
  if (pSVar6 == (System_Collections_Generic_List_Action__o *)0x0) goto code_r0x0001805cd2b7;
  piVar1 = &(pSVar6->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar7 = (pSVar6->fields)._items;
  if (pSVar7 == (System_Action_array *)0x0) goto code_r0x0001805cd2b7;
  uVar4 = (pSVar6->fields)._size;
  if (uVar4 < (uint)pSVar7->max_length) {
    (pSVar6->fields)._size = uVar4 + 1;
    if ((uint)pSVar7->max_length <= uVar4) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pSVar7->m_Items[(int)uVar4] = pSVar14;
    ppSVar15 = pSVar7->m_Items + (int)uVar4;
    goto SUB_18044ee10;
  }
  lVar18 = *(longlong *)(*(longlong *)(*(longlong *)(lVar18 + 0x20) + 0xc0) + 0x70);
  pSVar7 = (pSVar6->fields)._items;
  if (pSVar7 == (System_Action_array *)0x0) goto LAB_180e9f789;
  uVar4 = (pSVar6->fields)._size;
  uVar16 = uVar4 + 1;
  if ((int)pSVar7->max_length < (int)uVar16) {
    if (pSVar7->max_length == 0) {
      lVar18 = *(longlong *)(*(longlong *)(*(longlong *)(lVar18 + 0x20) + 0xc0) + 0x78);
      uVar11 = 4;
LAB_180e9f72f:
      uVar12 = uVar11;
    }
    else {
      uVar11 = (int)pSVar7->max_length * 2;
      uVar12 = 0x7fefffff;
      lVar18 = *(longlong *)(*(longlong *)(*(longlong *)(lVar18 + 0x20) + 0xc0) + 0x78);
      if (uVar11 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar16 <= (int)uVar12) {
      uVar16 = uVar12;
    }
    func_0x0001800324b0(pSVar6,uVar16,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar18 + 0x20) + 0xc0) + 0xf0),
                        lVar18,unaff_RDI);
  }
  pSVar7 = (pSVar6->fields)._items;
  (pSVar6->fields)._size = uVar4 + 1;
  if (pSVar7 == (System_Action_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pSVar7->max_length <= uVar4) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pSVar7->m_Items[(int)uVar4] = pSVar14;
  ppSVar15 = pSVar7->m_Items + (int)uVar4;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar17 = (ulonglong)((uint)((ulonglong)ppSVar15 >> 0x12) & 0x7fff);
    do {
      uVar5 = *(ulonglong *)(uVar17 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar17 * 8 + 0x184c42760);
      LOCK();
      bVar19 = uVar5 == *puVar2;
      if (bVar19) {
        *puVar2 = uVar5 | 1L << ((uint)((ulonglong)ppSVar15 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar19);
  }
  return;
}


// RVA 0x6cbaa0


void Unlockables_Genetics_Chosen_Chosen_GeneticRuntimeLogic__PlayerSpawned
               (Unlockables_Genetics_Chosen_Chosen_GeneticRuntimeLogic_o *__this,MethodInfo *method)

{
  World_Stats_StatValueTypes_FlatIntStatValue_o *pWVar1;
  code *pcVar2;
  World_Stats_PlayerStats_o *pWVar3;
  
  pWVar3 = World_Stats_PlayerStats__get_Instance();
  if ((pWVar3 != (World_Stats_PlayerStats_o *)0x0) &&
     (pWVar1 = (pWVar3->fields).NumberOfStandardEvolutionChoices,
     pWVar1 != (World_Stats_StatValueTypes_FlatIntStatValue_o *)0x0)) {
    this->_originalNumEvolutions = (pWVar1->fields)._currentFlatValue;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6cbae0


void Unlockables_Genetics_Chosen_Chosen_GeneticRuntimeLogic__SetNextLevelEvolution
               (Unlockables_Genetics_Chosen_Chosen_GeneticRuntimeLogic_o *__this,int32_t playerLevel
               ,World_Characters_PlayerCharacter_o *playerCharacter,int32_t evolutionApplyMode,
               MethodInfo *method)

{
  byte bVar1;
  Unlockables_Genetics_Chosen_Chosen_GeneticData_o *pUVar2;
  World_Stats_StatValueTypes_FlatIntStatValue_o *pWVar3;
  Helpers_Events_EventBinder_o *pHVar4;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar5;
  bool bVar6;
  Unlockables_Challenges_ChallengeRuntimeManager_o *__this_00;
  World_Stats_PlayerStats_o *pWVar7;
  longlong *plVar8;
  System_Action_T0__T1__T2__T3__o *listener;
  
  if (cRam0000000184bde6f0 == '\0') {
    il2cpp_init_metadata(&Method_Unlockables_Genetics_AGeneticRuntimeLogic<Chosen_GeneticData>_get_Data__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&System_Action<EEvolutionMode__EvolutionUpgradeData__string>_TypeInfo);
    il2cpp_init_metadata(&Method_Unlockables_Genetics_Chosen_Chosen_GeneticRuntimeLogic_FinishEvolution__);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<EEvolutionMode__EvolutionUpgradeData__string>__
                 );
    il2cpp_init_metadata(&EvolutionHandler_TypeInfo);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bde6f0 = '\x01';
  }
  pUVar2 = this->super._data;
  if (pUVar2 != (Unlockables_Genetics_Chosen_Chosen_GeneticData_o *)0x0) {
    if ((playerLevel + 1 < (pUVar2->fields)._specialEvolutionLevel) || (evolutionApplyMode != 1)) {
      return;
    }
    __this_00 = (Unlockables_Challenges_ChallengeRuntimeManager_o *)
                Singleton_get_Instance(
                             _Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__
                             );
    if (__this_00 != (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) {
      bVar6 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                        (__this_00,4);
      if (!bVar6) {
        pWVar7 = World_Stats_PlayerStats__get_Instance();
        if ((pWVar7 == (World_Stats_PlayerStats_o *)0x0) ||
           (pWVar3 = (pWVar7->fields).NumberOfStandardEvolutionChoices,
           pWVar3 == (World_Stats_StatValueTypes_FlatIntStatValue_o *)0x0))
        goto code_r0x0001806cbd19;
        pUVar2 = this->super._data;
        this->_originalNumEvolutions = (pWVar3->fields)._currentFlatValue;
        if ((pUVar2 == (Unlockables_Genetics_Chosen_Chosen_GeneticData_o *)0x0) ||
           (pWVar3 = (pWVar7->fields).NumberOfStandardEvolutionChoices,
           pWVar3 == (World_Stats_StatValueTypes_FlatIntStatValue_o *)0x0))
        goto code_r0x0001806cbd19;
        World_Stats_StatValueTypes_FlatIntStatValue__set_FlatValue
                  (pWVar3,(pUVar2->fields)._numOfEvolutions);
      }
      if ((playerCharacter != (World_Characters_PlayerCharacter_o *)0x0) &&
         (plVar8 = (longlong *)
                   (*(playerCharacter->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                             (playerCharacter,
                              (playerCharacter->klass->vtable)._105_get_EvolutionHandler.method),
         plVar8 != (longlong *)0x0)) {
        bVar1 = (EvolutionHandler_TypeInfo->_2).naturalAligment;
        if ((bVar1 <= *(byte *)(*plVar8 + 0x130)) &&
           (*(EvolutionHandler_c **)(*(longlong *)(*plVar8 + 200) + -8 + (ulonglong)bVar1 * 8) ==
            EvolutionHandler_TypeInfo)) {
          this->_originalMinRarityAllowed = (int32_t)plVar8[0x2f];
          *(undefined4 *)(plVar8 + 0x2f) = 3;
          pUVar2 = this->super._data;
          if (pUVar2 != (Unlockables_Genetics_Chosen_Chosen_GeneticData_o *)0x0) {
            *(float *)(plVar8 + 0x30) = (pUVar2->fields)._legendaryOnlyBiasMultiplier;
            *(undefined1 *)((longlong)plVar8 + 0x184) = 0;
            pHVar4 = this->_eventBinder;
            if (pHVar4 != (Helpers_Events_EventBinder_o *)0x0) {
              Helpers_Events_EventBinder__UnBind(pHVar4);
              pHVar4 = this->_eventBinder;
              if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
                func_0x00018044fe60(World_WorldEvents_TypeInfo);
              }
              source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                       World_WorldEvents_TypeInfo->static_fields->PlayerChoseEvolution;
              listener = (System_Action_T0__T1__T2__T3__o *)
                         func_0x00018044fd60(
                                            System_Action<EEvolutionMode__EvolutionUpgradeData__string>_TypeInfo
                                            );
              System_Action<Int32Enum__EvolutionUpgradeData__object>___ctor();
              if (pHVar4 != (Helpers_Events_EventBinder_o *)0x0) {
                Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                          (pHVar4,source,listener,true,-0x7ffffff6,
                           _Method_Helpers_Events_EventBinder_Bind<EEvolutionMode__EvolutionUpgradeData__string>__
                          );
                return;
              }
            }
          }
        }
      }
    }
  }
code_r0x0001806cbd19:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6cb900


void Unlockables_Genetics_Chosen_Chosen_GeneticRuntimeLogic__FinishEvolution
               (Unlockables_Genetics_Chosen_Chosen_GeneticRuntimeLogic_o *__this,
               int32_t evolutionMode,World_Evolutions_EvolutionUpgradeData_o *evolutionUpgradeData,
               System_String_o *playerID,MethodInfo *method)

{
  byte bVar1;
  Helpers_Events_EventBinder_o *__this_00;
  World_Stats_StatValueTypes_FlatIntStatValue_o *__this_01;
  World_Characters_PlayerCharacter_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  longlong lVar5;
  World_Stats_PlayerStats_o *pWVar6;
  longlong *plVar7;
  
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    lVar5 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    if ((Unlockables_Challenges_ChallengeRuntimeManager_o *)**(undefined8 **)(lVar5 + 0xb8) !=
        (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) {
      bVar4 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                        ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                         **(undefined8 **)(lVar5 + 0xb8),4);
      if (!bVar4) {
        pWVar6 = World_Stats_PlayerStats__get_Instance();
        if ((pWVar6 == (World_Stats_PlayerStats_o *)0x0) ||
           (__this_01 = (pWVar6->fields).NumberOfStandardEvolutionChoices,
           __this_01 == (World_Stats_StatValueTypes_FlatIntStatValue_o *)0x0))
        goto code_r0x0001806cba9a;
        World_Stats_StatValueTypes_FlatIntStatValue__set_FlatValue
                  (__this_01,this->_originalNumEvolutions);
      }
      pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
      if (pWVar2 != (World_Characters_PlayerCharacter_o *)0x0) {
        plVar7 = (longlong *)
                 (*(pWVar2->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                           (pWVar2,(pWVar2->klass->vtable)._105_get_EvolutionHandler.method);
        if (plVar7 != (longlong *)0x0) {
          bVar1 = (EvolutionHandler_TypeInfo->_2).naturalAligment;
          if ((bVar1 <= *(byte *)(*plVar7 + 0x130)) &&
             (*(EvolutionHandler_c **)(*(longlong *)(*plVar7 + 200) + -8 + (ulonglong)bVar1 * 8) ==
              EvolutionHandler_TypeInfo)) {
            *(int32_t *)(plVar7 + 0x2f) = this->_originalMinRarityAllowed;
            *(float *)(plVar7 + 0x30) = this->_originalLegendaryOnlyBiasMultiplier;
            *(undefined1 *)((longlong)plVar7 + 0x184) = 1;
            return;
          }
        }
      }
    }
  }
code_r0x0001806cba9a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6cbf60


void Unlockables_Genetics_Chosen_Chosen_GeneticRuntimeLogic___ctor
               (Unlockables_Genetics_Chosen_Chosen_GeneticRuntimeLogic_o *__this,MethodInfo *method)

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


