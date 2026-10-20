// RVA 0x7b7790


void Unlockables_Challenges_BossRush_BossRush_ChallengeRuntimeLogic__TriggerOnBeforePlayerSpawned
               (Unlockables_Challenges_BossRush_BossRush_ChallengeRuntimeLogic_o *__this,
               MethodInfo *method)

{
  Unlockables_Challenges_BossRush_BossRush_ChallengeData_o *pUVar1;
  Unlockables_Difficulties_EventMomentsData_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  World_WorldStats_o *pWVar5;
  
  if (cRam0000000184bdefb7 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Challenges_AChallengeRuntimeLogic<BossRush_ChallengeData>_get_Data__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    cRam0000000184bdefb7 = '\x01';
  }
  lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  pUVar1 = this->super._data;
  if (((pUVar1 != (Unlockables_Challenges_BossRush_BossRush_ChallengeData_o *)0x0) &&
      (pUVar2 = (pUVar1->fields)._eventMomentsData,
      pUVar2 != (Unlockables_Difficulties_EventMomentsData_o *)0x0)) &&
     (lVar4 = **(longlong **)(lVar4 + 0xb8), lVar4 != 0)) {
    *(System_Collections_Generic_List_EventMomentData__o **)(lVar4 + 0x38) =
         (pUVar2->fields)._eventMoments;
    func_0x00018044ee10();
    pWVar5 = World_WorldStats__get_Instance();
    if ((pWVar5 != (World_WorldStats_o *)0x0) &&
       (pUVar1 = this->super._data,
       pUVar1 != (Unlockables_Challenges_BossRush_BossRush_ChallengeData_o *)0x0)) {
      (pWVar5->fields).ProgressNeededToLevelUpMultiplier =
           (pWVar5->fields).ProgressNeededToLevelUpMultiplier *
           (pUVar1->fields)._progressNeededToLevelUpMultiplier;
      pUVar1 = this->super._data;
      if (pUVar1 != (Unlockables_Challenges_BossRush_BossRush_ChallengeData_o *)0x0) {
        (pWVar5->fields)._EntityStatProgressionTimeMultiplier_k__BackingField =
             (pWVar5->fields)._EntityStatProgressionTimeMultiplier_k__BackingField *
             (pUVar1->fields)._entityStatProgressionTimeMultiplier;
        pUVar1 = this->super._data;
        if (pUVar1 != (Unlockables_Challenges_BossRush_BossRush_ChallengeData_o *)0x0) {
          (pWVar5->fields)._EntityStatProgressionValueMultiplier_k__BackingField =
               (pWVar5->fields)._EntityStatProgressionValueMultiplier_k__BackingField *
               (pUVar1->fields)._entityStatProgressionValueMultiplier;
          pUVar1 = this->super._data;
          if (pUVar1 != (Unlockables_Challenges_BossRush_BossRush_ChallengeData_o *)0x0) {
            *(float *)(lVar4 + 0x94) =
                 (pUVar1->fields)._progressTimeBracketsStartOffset + *(float *)(lVar4 + 0x94);
            pUVar1 = this->super._data;
            if (pUVar1 != (Unlockables_Challenges_BossRush_BossRush_ChallengeData_o *)0x0) {
              *(float *)(lVar4 + 0x98) =
                   (pUVar1->fields)._progressTimeBracketsMultiplier * *(float *)(lVar4 + 0x98);
              return;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7b7710


void Unlockables_Challenges_BossRush_BossRush_ChallengeRuntimeLogic__TriggerOnBeforeMapSetupStarted
               (Unlockables_Challenges_BossRush_BossRush_ChallengeRuntimeLogic_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  if (**(longlong **)(lVar2 + 0xb8) != 0) {
    *(undefined1 *)(**(longlong **)(lVar2 + 0xb8) + 0x1b4) = 1;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7b7900


void Unlockables_Challenges_BossRush_BossRush_ChallengeRuntimeLogic___ctor
               (Unlockables_Challenges_BossRush_BossRush_ChallengeRuntimeLogic_o *__this,
               MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bdefb9 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Challenges_AChallengeRuntimeLogic<BossRush_ChallengeData>__ctor__
                 );
    cRam0000000184bdefb9 = '\x01';
  }
  return;
}


