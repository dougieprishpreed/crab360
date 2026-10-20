// RVA 0x7d0bb0


void Unlockables_Challenges_WildWildWorld_WildWildWorld_ChallengeRuntimeLogic__TriggerOnBeforeMapSetupStarted
               (Unlockables_Challenges_WildWildWorld_WildWildWorld_ChallengeRuntimeLogic_o *__this,
               MethodInfo *method)

{
  Unlockables_Challenges_WildWildWorld_WildWildWorld_ChallengeData_o *pUVar1;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  UnityEngine_AnimationCurve_o *pUVar2;
  code *pcVar3;
  World_WorldStats_o *pWVar4;
  longlong lVar5;
  System_Action_o *listener;
  float fVar6;
  float fVar7;
  
  if (cRam0000000184bdef97 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Challenges_AChallengeRuntimeLogic<WildWildWorld_ChallengeData>_get_Data__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<int__int>__);
    il2cpp_init_metadata();
    cRam0000000184bdef97 = '\x01';
  }
  pWVar4 = World_WorldStats__get_Instance();
  pUVar1 = this->super._data;
  if ((pUVar1 != (Unlockables_Challenges_WildWildWorld_WildWildWorld_ChallengeData_o *)0x0) &&
     (pWVar4 != (World_WorldStats_o *)0x0)) {
    (pWVar4->fields).DefaultBossEnemyResistanceToCharmMultiplier =
         (pUVar1->fields)._bossCharmChanceModifier;
    __this_00 = this->_eventBinder;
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
                  (__this_00,source,listener,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<int__int>__);
        pWVar4 = World_WorldStats__get_Instance();
        pUVar1 = this->super._data;
        if ((pUVar1 != (Unlockables_Challenges_WildWildWorld_WildWildWorld_ChallengeData_o *)0x0) &&
           (pWVar4 != (World_WorldStats_o *)0x0)) {
          (pWVar4->fields)._LandBossSpawnChances_k__BackingField =
               (System_Collections_Generic_IReadOnlyDictionary_EBoss__AnimationCurve__o *)
               (pUVar1->fields)._landBossSpawnChances;
          func_0x00018044ee10(&(pWVar4->fields)._LandBossSpawnChances_k__BackingField);
          pUVar1 = this->super._data;
          if (pUVar1 != (Unlockables_Challenges_WildWildWorld_WildWildWorld_ChallengeData_o *)0x0) {
            (pWVar4->fields)._WaterOnlyBossSpawnChances_k__BackingField =
                 (System_Collections_Generic_IReadOnlyDictionary_EBoss__AnimationCurve__o *)
                 (pUVar1->fields)._waterOnlyBossSpawnChances;
            func_0x00018044ee10(&(pWVar4->fields)._WaterOnlyBossSpawnChances_k__BackingField);
            if (cRam0000000184bdef98 == '\0') {
              il2cpp_init_metadata(&
                            Method_Unlockables_Challenges_AChallengeRuntimeLogic<WildWildWorld_ChallengeData>_get_Data__
                           );
              il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
              cRam0000000184bdef98 = '\x01';
            }
            lVar5 = *(longlong *)
                     (_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
            if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
              lVar5 = FUN_18044d630(lVar5);
            }
            lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
            if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
              lVar5 = FUN_18044d630(lVar5);
            }
            if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar5 + 0xb8) !=
                (World_TimeManagement_TimeManager_o *)0x0) {
              fVar6 = World_TimeManagement_TimeManager__get_ProgressTime_NormalizedTimePassedSoFar
                                ((World_TimeManagement_TimeManager_o *)
                                 **(undefined8 **)(lVar5 + 0xb8));
              pWVar4 = World_WorldStats__get_Instance();
              pUVar1 = this->super._data;
              if ((pUVar1 != (Unlockables_Challenges_WildWildWorld_WildWildWorld_ChallengeData_o *)
                             0x0) &&
                 (pUVar2 = (pUVar1->fields)._wildBossDropLootMultiplierCurve,
                 pUVar2 != (UnityEngine_AnimationCurve_o *)0x0)) {
                fVar7 = UnityEngine_AnimationCurve__Evaluate(pUVar2,fVar6);
                if (pWVar4 != (World_WorldStats_o *)0x0) {
                  (pWVar4->fields)._WildBossLootDropMultiplier_k__BackingField = fVar7;
                  pUVar1 = this->super._data;
                  if ((pUVar1 != (Unlockables_Challenges_WildWildWorld_WildWildWorld_ChallengeData_o
                                  *)0x0) &&
                     (pUVar2 = (pUVar1->fields).landBossSpawnChanceCurve,
                     pUVar2 != (UnityEngine_AnimationCurve_o *)0x0)) {
                    fVar7 = UnityEngine_AnimationCurve__Evaluate(pUVar2,fVar6);
                    (pWVar4->fields)._ChanceToReplaceLandEnemyWithBoss_k__BackingField = fVar7;
                    pUVar1 = this->super._data;
                    if ((pUVar1 != (Unlockables_Challenges_WildWildWorld_WildWildWorld_ChallengeData_o
                                    *)0x0) &&
                       (pUVar2 = (pUVar1->fields).waterBossSpawnChanceCurve,
                       pUVar2 != (UnityEngine_AnimationCurve_o *)0x0)) {
                      fVar6 = UnityEngine_AnimationCurve__Evaluate(pUVar2,fVar6);
                      (pWVar4->fields)._ChanceToReplaceWaterOnlyEnemyWithBoss_k__BackingField =
                           fVar6;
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d0a80


void Unlockables_Challenges_WildWildWorld_WildWildWorld_ChallengeRuntimeLogic__OnSecondTicked
               (Unlockables_Challenges_WildWildWorld_WildWildWorld_ChallengeRuntimeLogic_o *__this,
               MethodInfo *method)

{
  Unlockables_Challenges_WildWildWorld_WildWildWorld_ChallengeData_o *pUVar1;
  UnityEngine_AnimationCurve_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  World_WorldStats_o *pWVar5;
  float fVar6;
  float fVar7;
  
  if (cRam0000000184bdef98 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Challenges_AChallengeRuntimeLogic<WildWildWorld_ChallengeData>_get_Data__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    cRam0000000184bdef98 = '\x01';
  }
  lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar4 + 0xb8) !=
      (World_TimeManagement_TimeManager_o *)0x0) {
    fVar6 = World_TimeManagement_TimeManager__get_ProgressTime_NormalizedTimePassedSoFar
                      ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar4 + 0xb8));
    pWVar5 = World_WorldStats__get_Instance();
    pUVar1 = this->super._data;
    if ((pUVar1 != (Unlockables_Challenges_WildWildWorld_WildWildWorld_ChallengeData_o *)0x0) &&
       (pUVar2 = (pUVar1->fields)._wildBossDropLootMultiplierCurve,
       pUVar2 != (UnityEngine_AnimationCurve_o *)0x0)) {
      fVar7 = UnityEngine_AnimationCurve__Evaluate(pUVar2,fVar6);
      if (pWVar5 != (World_WorldStats_o *)0x0) {
        (pWVar5->fields)._WildBossLootDropMultiplier_k__BackingField = fVar7;
        pUVar1 = this->super._data;
        if ((pUVar1 != (Unlockables_Challenges_WildWildWorld_WildWildWorld_ChallengeData_o *)0x0) &&
           (pUVar2 = (pUVar1->fields).landBossSpawnChanceCurve,
           pUVar2 != (UnityEngine_AnimationCurve_o *)0x0)) {
          fVar7 = UnityEngine_AnimationCurve__Evaluate(pUVar2,fVar6);
          (pWVar5->fields)._ChanceToReplaceLandEnemyWithBoss_k__BackingField = fVar7;
          pUVar1 = this->super._data;
          if ((pUVar1 != (Unlockables_Challenges_WildWildWorld_WildWildWorld_ChallengeData_o *)0x0)
             && (pUVar2 = (pUVar1->fields).waterBossSpawnChanceCurve,
                pUVar2 != (UnityEngine_AnimationCurve_o *)0x0)) {
            fVar6 = UnityEngine_AnimationCurve__Evaluate(pUVar2,fVar6);
            (pWVar5->fields)._ChanceToReplaceWaterOnlyEnemyWithBoss_k__BackingField = fVar6;
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d0e60


void Unlockables_Challenges_WildWildWorld_WildWildWorld_ChallengeRuntimeLogic___ctor
               (Unlockables_Challenges_WildWildWorld_WildWildWorld_ChallengeRuntimeLogic_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bdef99 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Challenges_AChallengeRuntimeLogic<WildWildWorld_ChallengeData>__ctor__
                 );
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    cRam0000000184bdef99 = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


