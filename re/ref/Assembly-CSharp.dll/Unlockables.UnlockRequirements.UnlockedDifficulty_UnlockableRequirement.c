// RVA 0x6e4370


bool Unlockables_UnlockRequirements_UnlockedDifficulty_UnlockableRequirement__IsRequirementMet
               (Unlockables_UnlockRequirements_UnlockedDifficulty_UnlockableRequirement_o *__this,
               int32_t progress,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  int32_t iVar4;
  longlong lVar5;
  
  bVar2 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_IsSpawned__);
  if (!bVar2) {
    return bVar2;
  }
  lVar5 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  if ((Unlockables_Difficulties_DifficultiesRuntimeManager_o *)**(undefined8 **)(lVar5 + 0xb8) !=
      (Unlockables_Difficulties_DifficultiesRuntimeManager_o *)0x0) {
    iVar4 = Unlockables_Difficulties_DifficultiesRuntimeManager__get_HighestUnlockedRegularDifficulty
                      ((Unlockables_Difficulties_DifficultiesRuntimeManager_o *)
                       **(undefined8 **)(lVar5 + 0xb8));
    return this->_difficulty <= iVar4;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x6e4360


int32_t Unlockables_UnlockRequirements_UnlockedDifficulty_UnlockableRequirement__GetProgressNeeded
                  (Unlockables_UnlockRequirements_UnlockedDifficulty_UnlockableRequirement_o *__this
                  ,MethodInfo *method)

{
  return this->_difficulty + -1;
}


