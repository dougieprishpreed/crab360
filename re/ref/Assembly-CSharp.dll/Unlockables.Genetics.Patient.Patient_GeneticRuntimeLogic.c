// RVA 0x6ddca0


void Unlockables_Genetics_Patient_Patient_GeneticRuntimeLogic__TriggerOnGameReady
               (Unlockables_Genetics_Patient_Patient_GeneticRuntimeLogic_o *__this,
               MethodInfo *method)

{
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  Helpers_Events_EventBinder_o *pHVar4;
  Helpers_Events_Event_o *source;
  Helpers_Events_Event_T0__T1__T2__T3__o *source_00;
  code *pcVar5;
  System_Action_o *listener;
  System_Action_T0__T1__T2__T3__o *listener_00;
  System_Int32_array *seedPlacementIndices;
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *__this_00;
  ulonglong uVar6;
  bool bVar7;
  
  if (cRam0000000184bde6cf == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_AGeneticRuntimeLogic<Patient_GeneticData>_TriggerOnGameReady__
                 );
    il2cpp_init_metadata(&System_Action<EEvolutionMode__EvolutionUpgradeData__string>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<EEvolutionMode__EvolutionUpgradeData__string>__
                 );
    il2cpp_init_metadata(&int___TypeInfo);
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_Patient_Patient_GeneticRuntimeLogic_OnPlayerChoseEvolution__
                 );
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_Patient_Patient_GeneticRuntimeLogic_OnSkippedEvolution__
                 );
    il2cpp_init_metadata(&SeededRandom_SeedIndexBased_SeedDrivenRandomValue_TypeInfo);
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_864D618C2941BC9CDA072E47C87831210F8A677A3109DD04E69F89FF4700B53E
                 );
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bde6cf = '\x01';
  }
  Unlockables_Genetics_AGeneticRuntimeLogic<object>__TriggerOnGameReady
            ((Unlockables_Genetics_AGeneticRuntimeLogic_TGeneticData__o *)__this,
             _Method_Unlockables_Genetics_AGeneticRuntimeLogic<Patient_GeneticData>_TriggerOnGameReady__
            );
  pHVar4 = this->_eventBinder;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  source = World_WorldEvents_TypeInfo->static_fields->PlayerSkippedEvolution;
  listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar4 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__Bind(pHVar4,source,listener,false,1000);
    pHVar4 = this->_eventBinder;
    source_00 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                World_WorldEvents_TypeInfo->static_fields->PlayerChoseEvolution;
    listener_00 = (System_Action_T0__T1__T2__T3__o *)
                  func_0x00018044fd60(
                                     System_Action<EEvolutionMode__EvolutionUpgradeData__string>_TypeInfo
                                     );
    System_Action<Int32Enum__EvolutionUpgradeData__object>___ctor();
    if (pHVar4 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (pHVar4,source_00,listener_00,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<EEvolutionMode__EvolutionUpgradeData__string>__
                );
      seedPlacementIndices = (System_Int32_array *)func_0x00018044ee90(int___TypeInfo,5);
      System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
                ((System_Array_o *)seedPlacementIndices,
                 _Field_<PrivateImplementationDetails>_864D618C2941BC9CDA072E47C87831210F8A677A3109DD04E69F89FF4700B53E
                 );
      __this_00 = (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *)
                  func_0x00018044fd60(SeededRandom_SeedIndexBased_SeedDrivenRandomValue_TypeInfo);
      SeededRandom_SeedIndexBased_SeedDrivenRandomValue___ctor
                (__this_00,seedPlacementIndices);
      ppSVar1 = &this->_seedDrivenRandomValue;
      this->_seedDrivenRandomValue = __this_00;
      if (_DAT_184bfa5b8 != 0) {
        uVar6 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
        do {
          uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
          puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
          LOCK();
          bVar7 = uVar3 == *puVar2;
          if (bVar7) {
            *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
          }
          UNLOCK();
        } while (!bVar7);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6dda20


void Unlockables_Genetics_Patient_Patient_GeneticRuntimeLogic__OnPlayerChoseEvolution
               (Unlockables_Genetics_Patient_Patient_GeneticRuntimeLogic_o *__this,
               int32_t evolutionMode,World_Evolutions_EvolutionUpgradeData_o *evolution,
               System_String_o *playerId,MethodInfo *method)

{
  byte bVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  longlong lVar3;
  code *pcVar4;
  bool bVar5;
  longlong *plVar6;
  longlong *plVar7;
  
  bVar5 = World_Characters_PlayerCharacter__get_IsSpawned();
  if ((bVar5) && (evolutionMode != 1)) {
    pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if ((pWVar2 != (World_Characters_PlayerCharacter_o *)0x0) &&
       (plVar6 = (longlong *)
                 (*(pWVar2->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                           (pWVar2,(pWVar2->klass->vtable)._105_get_EvolutionHandler.method),
       plVar6 != (longlong *)0x0)) {
      bVar1 = (EvolutionHandler_TypeInfo->_2).naturalAligment;
      if ((bVar1 <= *(byte *)(*plVar6 + 0x130)) &&
         (lVar3 = *(longlong *)(*plVar6 + 200),
         *(EvolutionHandler_c **)(lVar3 + -8 + (ulonglong)bVar1 * 8) == EvolutionHandler_TypeInfo))
      {
        plVar7 = (longlong *)0x0;
        if (*(EvolutionHandler_c **)
             (lVar3 + -8 + (ulonglong)(EvolutionHandler_TypeInfo->_2).naturalAligment * 8) ==
            EvolutionHandler_TypeInfo) {
          plVar7 = plVar6;
        }
        *(undefined4 *)(plVar7 + 0x2f) = 0;
        return;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x6ddb50


void Unlockables_Genetics_Patient_Patient_GeneticRuntimeLogic__OnSkippedEvolution
               (Unlockables_Genetics_Patient_Patient_GeneticRuntimeLogic_o *__this,
               MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  Unlockables_Genetics_Patient_GeneticData_o *pUVar2;
  UnityEngine_AnimationCurve_o *__this_00;
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *__this_01;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  
  if (cRam0000000184bde6d1 == '\0') {
    il2cpp_init_metadata(&Method_Unlockables_Genetics_AGeneticRuntimeLogic<Patient_GeneticData>_get_Data__)
    ;
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    cRam0000000184bde6d1 = '\x01';
  }
  bVar4 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (!bVar4) {
    return;
  }
  Unlockables_Genetics_Patient_Patient_GeneticRuntimeLogic__LevelUpRarity(__this);
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) {
    iVar5 = (*(pWVar1->klass->vtable)._106_get_EvolutionLevel.methodPtr)
                      (pWVar1,(pWVar1->klass->vtable)._106_get_EvolutionLevel.method);
    pUVar2 = this->super._data;
    if ((pUVar2 != (Unlockables_Genetics_Patient_GeneticData_o *)0x0) &&
       (__this_00 = (pUVar2->fields)._chanceToDoubleLevelUpAccordingToCurrentLevelMultiplierCurve,
       __this_00 != (UnityEngine_AnimationCurve_o *)0x0)) {
      fVar7 = (pUVar2->fields)._chanceToDoubleLevelUp;
      fVar6 = UnityEngine_AnimationCurve__Evaluate(__this_00,(float)(iVar5 + 1));
      fVar6 = fVar6 * fVar7;
      if (0.0 < fVar6) {
        __this_01 = this->_seedDrivenRandomValue;
        if (__this_01 == (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *)0x0)
        goto DAT_1806ddc99;
        fVar7 = SeededRandom_ASeedDrivenRandomValue__DoGetNextFloat
                          (__this_01,0.0,1.0);
        if (fVar7 <= fVar6) {
          Unlockables_Genetics_Patient_Patient_GeneticRuntimeLogic__LevelUpRarity
                    (__this);
        }
      }
      return;
    }
  }
DAT_1806ddc99:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6dd920


void Unlockables_Genetics_Patient_Patient_GeneticRuntimeLogic__LevelUpRarity
               (Unlockables_Genetics_Patient_Patient_GeneticRuntimeLogic_o *__this,
               MethodInfo *method)

{
  byte bVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  code *pcVar3;
  longlong *plVar4;
  
  pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (pWVar2 != (World_Characters_PlayerCharacter_o *)0x0) {
    plVar4 = (longlong *)
             (*(pWVar2->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                       (pWVar2,(pWVar2->klass->vtable)._105_get_EvolutionHandler.method);
    if (plVar4 != (longlong *)0x0) {
      bVar1 = (EvolutionHandler_TypeInfo->_2).naturalAligment;
      if ((bVar1 <= *(byte *)(*plVar4 + 0x130)) &&
         (*(EvolutionHandler_c **)(*(longlong *)(*plVar4 + 200) + -8 + (ulonglong)bVar1 * 8) ==
          EvolutionHandler_TypeInfo)) {
        if (((int)plVar4[0x2f] < *(int *)((longlong)plVar4 + 0x17c)) && ((int)plVar4[0x2f] < 3)) {
          *(int *)(plVar4 + 0x2f) = (int)plVar4[0x2f] + 1;
        }
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6dde90


void Unlockables_Genetics_Patient_Patient_GeneticRuntimeLogic___ctor
               (Unlockables_Genetics_Patient_Patient_GeneticRuntimeLogic_o *__this,
               MethodInfo *method)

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


