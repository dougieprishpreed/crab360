// RVA 0x6795a0


bool World_Evolutions_Constraints_HasAchievement_Constraint__PassesConstraint
               (World_Evolutions_Constraints_HasAchievement_Constraint_o *__this,
               World_Characters_IVisualStatCharacter_o *character,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  undefined1 uVar3;
  longlong lVar4;
  
  if (this->_achievement == 0) {
    return false;
  }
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
                                            uVar3 = (**(code **)(*plVar1 + 0x1e8))
                      (plVar1,this->_achievement,*(undefined8 *)(*plVar1 + 0x1f0));
    return (bool)uVar3;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x679640


bool World_Evolutions_Constraints_HasAchievement_Constraint__TryGetGatedByAchievement
               (World_Evolutions_Constraints_HasAchievement_Constraint_o *__this,
               int32_t *achievement,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = this->_achievement;
  *achievement = iVar1;
  return iVar1 != 0;
}


