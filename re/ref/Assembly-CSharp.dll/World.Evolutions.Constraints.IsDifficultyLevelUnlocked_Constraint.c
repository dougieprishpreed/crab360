// RVA 0x67bb70


bool World_Evolutions_Constraints_IsDifficultyLevelUnlocked_Constraint__PassesConstraint
               (World_Evolutions_Constraints_IsDifficultyLevelUnlocked_Constraint_o *__this,
               World_Characters_IVisualStatCharacter_o *character,MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  int32_t iVar3;
  longlong lVar4;
  Il2CppObject *target;
  int32_t aiStackX_8 [4];
  System_Enum_o SStack_38;
  int32_t iStack_28;
  
  if (cRam0000000184bde1f6 == '\0') {
    SStack_38.monitor = &UNK_18067bb8e;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__);
    SStack_38.monitor = &UNK_18067bb9a;
    il2cpp_init_metadata(&Method_Helpers_EOperatorComparisonExt_Compare<EDifficulty>__);
    cRam0000000184bde1f6 = '\x01';
  }
  lVar4 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    SStack_38.monitor = &UNK_18067bbbd;
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    SStack_38.monitor = &UNK_18067bbd9;
    lVar4 = FUN_18044d630(lVar4);
  }
  if ((Unlockables_Difficulties_DifficultiesRuntimeManager_o *)**(undefined8 **)(lVar4 + 0xb8) !=
      (Unlockables_Difficulties_DifficultiesRuntimeManager_o *)0x0) {
    SStack_38.monitor = &UNK_18067bbef;
    iVar3 = Unlockables_Difficulties_DifficultiesRuntimeManager__get_HighestUnlockedRegularDifficulty
                      ((Unlockables_Difficulties_DifficultiesRuntimeManager_o *)
                       **(undefined8 **)(lVar4 + 0xb8));
    lVar4 = _Method_Helpers_EOperatorComparisonExt_Compare<EDifficulty>__;
    aiStackX_8[0] = this->_difficulty;
    if (*(longlong *)(_Method_Helpers_EOperatorComparisonExt_Compare<EDifficulty>__ + 0x38) == 0) {
      FUN_18044d6b0(_Method_Helpers_EOperatorComparisonExt_Compare<EDifficulty>__);
    }
    target = (Il2CppObject *)func_0x00018044ede0(**(undefined8 **)(lVar4 + 0x38),aiStackX_8);
    SStack_38.klass = (System_Enum_c *)**(longlong **)(lVar4 + 0x38);
    if ((((SStack_38.klass)->_2).field_0x6d & 1) == 0) {
      SStack_38.klass = (System_Enum_c *)FUN_18044d630(SStack_38.klass);
    }
    SStack_38.monitor = (void *)0xffffffffffffffff;
    iStack_28 = iVar3;
    iVar3 = System_Enum__CompareTo(&SStack_38,target);
    return (bool)((byte)((uint)iVar3 >> 0x1f) ^ 1);
  }
  SStack_38.monitor = &UNK_18067bc10;
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


