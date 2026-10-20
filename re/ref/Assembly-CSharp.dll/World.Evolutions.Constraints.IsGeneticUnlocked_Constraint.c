// RVA 0x67bcb0


bool World_Evolutions_Constraints_IsGeneticUnlocked_Constraint__PassesConstraint
               (World_Evolutions_Constraints_IsGeneticUnlocked_Constraint_o *__this,
               World_Characters_IVisualStatCharacter_o *character,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  undefined1 uVar3;
  longlong lVar4;
  
  lVar4 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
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
                      (plVar1,this->_genetic,*(undefined8 *)(*plVar1 + 0x1f0));
    return (bool)uVar3;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


