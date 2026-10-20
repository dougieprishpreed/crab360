// RVA 0x67be00


int32_t World_Evolutions_Constraints_IsInEndlessMode_Constraint__get_ConstraintType
                  (MethodInfo_67BE00 *method)

{
  return 0x18;
}


// RVA 0x67bd40


bool World_Evolutions_Constraints_IsInEndlessMode_Constraint__PassesConstraint
               (World_Evolutions_Constraints_IsInEndlessMode_Constraint_o *__this,
               World_Characters_IVisualStatCharacter_o *character,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  longlong lVar4;
  
  bVar2 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<TimeManager>_get_IsSpawned__);
  if (!bVar2) {
    return false;
  }
  lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  if (**(longlong **)(lVar4 + 0xb8) != 0) {
    if (*(char *)(**(longlong **)(lVar4 + 0xb8) + 0x78) == '\0') {
      return false;
    }
    lVar4 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    if (lVar4 != 0) {
      return 0 < *(int *)(lVar4 + 0x7c);
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


