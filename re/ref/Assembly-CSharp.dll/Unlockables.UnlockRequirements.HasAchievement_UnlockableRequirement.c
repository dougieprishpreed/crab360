// RVA 0x6d6ba0


bool Unlockables_UnlockRequirements_HasAchievement_UnlockableRequirement__IsRequirementMet
               (Unlockables_UnlockRequirements_HasAchievement_UnlockableRequirement_o *__this,
               int32_t progress,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  longlong lVar5;
  undefined4 in_register_00000014;
  
  if (cRam0000000184bde672 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__,
                  CONCAT44(in_register_00000014,progress));
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_IsSpawned__);
    cRam0000000184bde672 = '\x01';
  }
  bVar3 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_IsSpawned__);
  if (!bVar3) {
    return bVar3;
  }
  lVar5 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  plVar1 = (longlong *)**(longlong **)(lVar5 + 0xb8);
  if (plVar1 != (longlong *)0x0) {
                                            uVar4 = (**(code **)(*plVar1 + 0x1e8))
                      (plVar1,this->_achievement,*(undefined8 *)(*plVar1 + 0x1f0));
    return (bool)uVar4;
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x6d6b10


int32_t Unlockables_UnlockRequirements_HasAchievement_UnlockableRequirement__GetProgressNeeded
                  (Unlockables_UnlockRequirements_HasAchievement_UnlockableRequirement_o *__this,
                  MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  int32_t iVar3;
  longlong lVar4;
  
  lVar4 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  plVar1 = (longlong *)**(longlong **)(lVar4 + 0xb8);
  if (plVar1 != (longlong *)0x0) {
    lVar4 = (**(code **)(*plVar1 + 0x1d8))
                      (plVar1,this->_achievement,*(undefined8 *)(*plVar1 + 0x1e0));
    if ((lVar4 != 0) && (plVar1 = *(longlong **)(lVar4 + 0x28), plVar1 != (longlong *)0x0)) {
                                              iVar3 = (**(code **)(*plVar1 + 0x1a8))(plVar1,*(undefined8 *)(*plVar1 + 0x1b0));
      return iVar3;
    }
    /*NullRef*/ THROW();
    return iVar3;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


