// RVA 0x67be10


bool World_Evolutions_Constraints_IsInFinalBossFight_Constraint__PassesConstraint
               (World_Evolutions_Constraints_IsInFinalBossFight_Constraint_o *__this,
               World_Characters_IVisualStatCharacter_o *character,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  longlong lVar4;
  
  bVar2 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<EnemyDirector>_get_IsSpawned__);
  if (!bVar2) {
    return true;
  }
  lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  if (**(longlong **)(lVar4 + 0xb8) != 0) {
    return (bool)*(undefined1 *)(**(longlong **)(lVar4 + 0xb8) + 0x1d1);
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


