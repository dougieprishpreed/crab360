// RVA 0x8227c0


void World_WorldEvents__ResetTriggerWhenReadyEventsRelatedToRun(MethodInfo *method)

{
  TriggerWhenReadyEvent_o *pTVar1;
  code *pcVar2;
  
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pTVar1 = World_WorldEvents_TypeInfo->static_fields->TriggerWhenGameReady;
  if (pTVar1 != (TriggerWhenReadyEvent_o *)0x0) {
    (*(pTVar1->klass->vtable)._5_FullCleanse.methodPtr)
              (pTVar1,(pTVar1->klass->vtable)._5_FullCleanse.method);
    pTVar1 = World_WorldEvents_TypeInfo->static_fields->TriggerWhenPlayerBecameVegan;
    if (pTVar1 != (TriggerWhenReadyEvent_o *)0x0) {
      (*(pTVar1->klass->vtable)._5_FullCleanse.methodPtr)
                (pTVar1,(pTVar1->klass->vtable)._5_FullCleanse.method);
      pTVar1 = World_WorldEvents_TypeInfo->static_fields->TriggerWhenPlayerExistsEvent;
      if (pTVar1 != (TriggerWhenReadyEvent_o *)0x0) {
        (*(pTVar1->klass->vtable)._5_FullCleanse.methodPtr)
                  (pTVar1,(pTVar1->klass->vtable)._5_FullCleanse.method);
        pTVar1 = World_WorldEvents_TypeInfo->static_fields->InitialNavMeshCreated;
        if (pTVar1 != (TriggerWhenReadyEvent_o *)0x0) {
                                                  (*(pTVar1->klass->vtable)._5_FullCleanse.methodPtr)
                    (pTVar1,(pTVar1->klass->vtable)._5_FullCleanse.method);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8228b0


void World_WorldEvents__RestartGameplay(MethodInfo *method)

{
  Helpers_Events_Event_o *pHVar1;
  System_String_o *sceneName;
  UnityEngine_SceneManagement_Scene_Fields aUStackX_10 [6];
  
  aUStackX_10[0].m_Handle = 0;
  pHVar1 = World_WorldEvents_TypeInfo->static_fields->GameplayEnded;
  if (pHVar1 != (Helpers_Events_Event_o *)0x0) {
    Helpers_Events_Event__Invoke(pHVar1);
  }
  pHVar1 = World_WorldEvents_TypeInfo->static_fields->BeforeLevelRestarted;
  if (pHVar1 != (Helpers_Events_Event_o *)0x0) {
    Helpers_Events_Event__Invoke(pHVar1);
  }
  aUStackX_10[0].m_Handle =
       (int32_t)UnityEngine_SceneManagement_SceneManager__GetActiveScene();
  sceneName = UnityEngine_SceneManagement_Scene__get_name
                        ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)aUStackX_10);
  UnityEngine_SceneManagement_SceneManager__LoadScene(sceneName);
  return;
}


// RVA 0x822990


void World_WorldEvents___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_WorldEvents_StaticFields *pWVar3;
  Helpers_Events_Event_o *__this;
  ulonglong uVar4;
  bool bVar5;
  
  if (cRam0000000184bdf3a5 == '\0') {
    il2cpp_init_metadata(&Method_Helpers_Events_Event<EGameDevice>__ctor__);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<IReadOnlyList<EvolutionUpgradeData>>__ctor__);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<AIDetectionController>__ctor__);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<Burrow>__ctor__);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<int>__ctor__);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<PlayerCharacter>__ctor__);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<AffinityPointsSnapshot>__ctor__);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<AHudAbilityUI>__ctor__);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<IEnemyCharacter>__ctor__);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<ETimeOfDay>__ctor__);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<BossEntity>__ctor__);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<float>__ctor__);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<PlayerThermometer>__ctor__);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<ERunEndReason>__ctor__);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<EvolutionChoiceCardUI>__ctor__);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<EEvolutionAbilityId>__ctor__);
    il2cpp_init_metadata(&Helpers_Events_Event<ERunEndReason>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_Event<BossEntity>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_Event<EvolutionChoiceCardUI>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_Event<IEnemyCharacter>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_Event<Burrow>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_Event<IReadOnlyList<EvolutionUpgradeData>>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_Event<AffinityPointsSnapshot>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_Event<ETimeOfDay>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_Event<int>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_Event<AIDetectionController>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_Event<EGameDevice>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_Event<PlayerCharacter>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_Event<AHudAbilityUI>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_Event<float>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_Event<EEvolutionAbilityId>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_Event<PlayerThermometer>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_Event<EEvolutionAbilityId__ESpecializationAbilityId>__ctor__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_Event<AUnlockedSlot__PointerEventData>__ctor__);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<EAttackSlot__bool>__ctor__);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<EPointOfInterest__APointOfInterestChoiceData>__ctor__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_Event<Burrow__IStatCharacter>__ctor__);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<AHudAbilityUI__PointerEventData>__ctor__);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<EAttackSlot__Sprite>__ctor__);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_Event<APointOfInterest__List<APointOfInterestChoiceData>>__ctor__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_Event<int__int>__ctor__);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<EAttackSlot__IContextualAbilityInfo>__ctor__);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<EAffinity__int>__ctor__);
    il2cpp_init_metadata(&Helpers_Events_Event<AHudAbilityUI__PointerEventData>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_Event<EAttackSlot__IContextualAbilityInfo>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_Event<EEvolutionAbilityId__ESpecializationAbilityId>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_Event<AUnlockedSlot__PointerEventData>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_Event<int__int>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_Event<APointOfInterest__List<APointOfInterestChoiceData>>_TypeInfo
                 );
    il2cpp_init_metadata(&Helpers_Events_Event<EPointOfInterest__APointOfInterestChoiceData>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_Event<EAttackSlot__Sprite>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_Event<EAffinity__int>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_Event<EAttackSlot__bool>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_Event<Burrow__IStatCharacter>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_Event<PlayerCharacter__EDashAbilityId__ADashCharacterAbility>__ctor__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_Event<EEvolutionMode__EvolutionUpgradeData__string>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_Helpers_Events_Event<IReadOnlyList<BossSpawnInfo>__EBossFightEndedState__int>__ctor__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_Event<int__PlayerCharacter__EEvolutionApplyMode>__ctor__);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<ETerrainType__Health__float>__ctor__);
    il2cpp_init_metadata(&Helpers_Events_Event<ETerrainType__Health__float>_TypeInfo);
    il2cpp_init_metadata(&
                  Helpers_Events_Event<PlayerCharacter__EDashAbilityId__ADashCharacterAbility>_TypeInfo
                 );
    il2cpp_init_metadata(&Helpers_Events_Event<int__PlayerCharacter__EEvolutionApplyMode>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_Event<EEvolutionMode__EvolutionUpgradeData__string>_TypeInfo);
    il2cpp_init_metadata(&
                  Helpers_Events_Event<IReadOnlyList<BossSpawnInfo>__EBossFightEndedState__int>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  Method_Helpers_Events_Event<PlayerCharacter__EAttackSlot__EAttackAbilityId__EICCharacterAttack>__ctor__
                 );
    il2cpp_init_metadata(&
                  Helpers_Events_Event<PlayerCharacter__EAttackSlot__EAttackAbilityId__EICCharacterAttack>_TypeInfo
                 );
    il2cpp_init_metadata(&Helpers_Events_Event_TypeInfo);
    il2cpp_init_metadata(&TriggerWhenReadyEvent_TypeInfo);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bdf3a5 = '\x01';
  }
  __this = (Helpers_Events_Event_o *)func_0x00018044fd60(Helpers_Events_Event_TypeInfo);
  Helpers_Events_BaseEvent___ctor(__this);
  World_WorldEvents_TypeInfo->static_fields->BeforePlayerSpawned = __this;
  pWVar3 = World_WorldEvents_TypeInfo->static_fields;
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


