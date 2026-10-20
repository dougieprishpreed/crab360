// RVA 0x67c120


bool World_Evolutions_Constraints_IsPlayingDifficultyLevel_Constraint__PassesConstraint
               (World_Evolutions_Constraints_IsPlayingDifficultyLevel_Constraint_o *__this,
               World_Characters_IVisualStatCharacter_o *character,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  code *pcVar3;
  longlong lVar4;
  bool bVar5;
  undefined1 uVar6;
  int32_t iVar7;
  undefined8 uVar8;
  Il2CppObject *pIVar9;
  Il2CppObject *arg0;
  System_String_o *pSVar10;
  System_NotImplementedException_o *__this_00;
  int32_t aiStackX_8 [4];
  System_Enum_o SStack_38;
  int32_t iStack_28;
  
  if (cRam0000000184bde1fc == '\0') {
    SStack_38.monitor = &UNK_18067c13e;
    il2cpp_init_metadata(&Method_Helpers_EOperatorComparisonExt_Compare<EDifficulty>__);
    cRam0000000184bde1fc = '\x01';
  }
  if (DAT_184bddc9a == '\0') {
    SStack_38.monitor = &UNK_18067c15a;
    il2cpp_init_metadata(&RuntimeDataManager_TypeInfo);
    DAT_184bddc9a = '\x01';
  }
  lVar4 = _Method_Helpers_EOperatorComparisonExt_Compare<EDifficulty>__;
  iVar7 = this->_difficulty;
  iVar1 = this->_comparison;
  iVar2 = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Difficulty;
  if (*(longlong *)(_Method_Helpers_EOperatorComparisonExt_Compare<EDifficulty>__ + 0x38) == 0) {
    FUN_18044d6b0(_Method_Helpers_EOperatorComparisonExt_Compare<EDifficulty>__);
  }
  aiStackX_8[0] = iVar7;
  iStack_28 = iVar2;
  switch(iVar1) {
  case 0:
    pIVar9 = (Il2CppObject *)func_0x00018044ede0(**(undefined8 **)(lVar4 + 0x38),aiStackX_8);
    SStack_38.klass = (System_Enum_c *)**(longlong **)(lVar4 + 0x38);
    if ((((SStack_38.klass)->_2).field_0x6d & 1) == 0) {
      SStack_38.klass = (System_Enum_c *)FUN_18044d630(SStack_38.klass);
    }
    SStack_38.monitor = (void *)0xffffffffffffffff;
    iVar7 = System_Enum__CompareTo(&SStack_38,pIVar9);
    bVar5 = iVar7 == 0;
    break;
  case 1:
    pIVar9 = (Il2CppObject *)func_0x00018044ede0(**(undefined8 **)(lVar4 + 0x38),aiStackX_8);
    SStack_38.klass = (System_Enum_c *)**(longlong **)(lVar4 + 0x38);
    if ((((SStack_38.klass)->_2).field_0x6d & 1) == 0) {
      SStack_38.klass = (System_Enum_c *)FUN_18044d630(SStack_38.klass);
    }
    SStack_38.monitor = (void *)0xffffffffffffffff;
    iVar7 = System_Enum__CompareTo(&SStack_38,pIVar9);
    bVar5 = iVar7 != 0;
    break;
  case 2:
    pIVar9 = (Il2CppObject *)func_0x00018044ede0(**(undefined8 **)(lVar4 + 0x38),aiStackX_8);
    SStack_38.klass = (System_Enum_c *)**(longlong **)(lVar4 + 0x38);
    if ((((SStack_38.klass)->_2).field_0x6d & 1) == 0) {
      SStack_38.klass = (System_Enum_c *)FUN_18044d630(SStack_38.klass);
    }
    SStack_38.monitor = (void *)0xffffffffffffffff;
    iVar7 = System_Enum__CompareTo(&SStack_38,pIVar9);
    bVar5 = 0 < iVar7;
    break;
  case 3:
    pIVar9 = (Il2CppObject *)func_0x00018044ede0(**(undefined8 **)(lVar4 + 0x38),aiStackX_8);
    SStack_38.klass = (System_Enum_c *)**(longlong **)(lVar4 + 0x38);
    if ((((SStack_38.klass)->_2).field_0x6d & 1) == 0) {
      SStack_38.klass = (System_Enum_c *)FUN_18044d630(SStack_38.klass);
    }
    SStack_38.monitor = (void *)0xffffffffffffffff;
    iVar7 = System_Enum__CompareTo(&SStack_38,pIVar9);
    bVar5 = (bool)((byte)((uint)iVar7 >> 0x1f) ^ 1);
    break;
  case 4:
    pIVar9 = (Il2CppObject *)func_0x00018044ede0(**(undefined8 **)(lVar4 + 0x38),aiStackX_8);
    SStack_38.klass = (System_Enum_c *)**(longlong **)(lVar4 + 0x38);
    if ((((SStack_38.klass)->_2).field_0x6d & 1) == 0) {
      SStack_38.klass = (System_Enum_c *)FUN_18044d630(SStack_38.klass);
    }
    SStack_38.monitor = (void *)0xffffffffffffffff;
    iVar7 = System_Enum__CompareTo(&SStack_38,pIVar9);
    bVar5 = SUB41((uint)iVar7 >> 0x1f,0);
    break;
  case 5:
    pIVar9 = (Il2CppObject *)func_0x00018044ede0(**(undefined8 **)(lVar4 + 0x38),aiStackX_8);
    SStack_38.klass = (System_Enum_c *)**(longlong **)(lVar4 + 0x38);
    if ((((SStack_38.klass)->_2).field_0x6d & 1) == 0) {
      SStack_38.klass = (System_Enum_c *)FUN_18044d630(SStack_38.klass);
    }
    SStack_38.monitor = (void *)0xffffffffffffffff;
    iVar7 = System_Enum__CompareTo(&SStack_38,pIVar9);
    bVar5 = iVar7 < 1;
    break;
  default:
    aiStackX_8[0] = iVar1;
    uVar8 = func_0x00018044faf0(&Helpers_EOperatorComparison_TypeInfo);
    pIVar9 = (Il2CppObject *)func_0x00018044ede0(uVar8,aiStackX_8);
    arg0 = (Il2CppObject *)func_0x00018044faf0(&Str_EOperatorComparison);
    pSVar10 = (System_String_o *)func_0x00018044faf0(&Str___0___Does_not_yet_support_comparing__1_);
    pSVar10 = System_String__Format(pSVar10,arg0,pIVar9);
    uVar8 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
    __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar8);
    System_NotImplementedException___ctor(__this_00,pSVar10);
    FUN_18044fd80(__this_00,lVar4);
    pcVar3 = (code *)swi(3);
    uVar6 = (*pcVar3)();
    return (bool)uVar6;
  }
  return bVar5;
}


