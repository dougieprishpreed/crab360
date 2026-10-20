// RVA 0x6828e0


bool World_Evolutions_Constraints_StatValue_Constraint__PassesConstraint
               (World_Evolutions_Constraints_StatValue_Constraint_o *__this,
               World_Characters_IVisualStatCharacter_o *character,MethodInfo *method)

{
  World_Stats_PlayerStats_o *__this_00;
  code *pcVar1;
  undefined1 uVar2;
  byte extraout_var;
  byte extraout_var_00;
  int iVar3;
  World_Stats_AEntityStats_o *__this_01;
  World_Stats_StatValueTypes_AStatValue_o *pWVar4;
  World_WorldStats_o *pWVar5;
  World_Stats_StatValueTypes_AStatValue_o *pWVar6;
  System_Type_o *arg0;
  undefined8 uVar7;
  undefined8 uVar8;
  Il2CppObject *pIVar9;
  Il2CppObject *pIVar10;
  System_String_o *pSVar11;
  System_NotImplementedException_o *pSVar12;
  int32_t aiStackX_8 [2];
  
  if (this->_statConstraintType != 0) {
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    aiStackX_8[0] = this->_statConstraintType;
    uVar7 = func_0x00018044faf0(&
                                World_Evolutions_Constraints_StatValue_Constraint_EStatConstraintType_TypeInfo
                               );
    pIVar9 = (Il2CppObject *)func_0x00018044ede0(uVar7,aiStackX_8);
    pIVar10 = (Il2CppObject *)func_0x00018044faf0(&Str_EStatConstraintType);
    pSVar11 = (System_String_o *)func_0x00018044faf0(&Str___0___Unsupported___1___2_);
    pSVar11 = System_String__Format(pSVar11,(Il2CppObject *)arg0,pIVar10,pIVar9);
    uVar7 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
    pSVar12 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar7);
    System_NotImplementedException___ctor(pSVar12,pSVar11);
    uVar7 = func_0x00018044faf0(&
                                Method_World_Evolutions_Constraints_StatValue_Constraint_PassesConstraint__
                               );
    FUN_18044fd80(pSVar12,uVar7);
    pcVar1 = (code *)swi(3);
    uVar2 = (*pcVar1)();
    return (bool)uVar2;
  }
  if ((character != (World_Characters_IVisualStatCharacter_o *)0x0) &&
     (__this_01 = (World_Stats_AEntityStats_o *)
                  FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo),
     __this_01 != (World_Stats_AEntityStats_o *)0x0)) {
    pWVar4 = World_Stats_AEntityStats__GetStatValue
                       (__this_01,this->_stat);
    pWVar5 = World_WorldStats__get_Instance();
    if ((pWVar5 != (World_WorldStats_o *)0x0) &&
       (__this_00 = (pWVar5->fields)._originalPlayerStats,
       __this_00 != (World_Stats_PlayerStats_o *)0x0)) {
      pWVar6 = World_Stats_AEntityStats__GetStatValue
                         ((World_Stats_AEntityStats_o *)__this_00,this->_stat);
      uVar7 = _Method_Helpers_EOperatorComparisonExt_Compare<AStatValue>__;
      aiStackX_8[0] = this->_operator;
      switch(aiStackX_8[0]) {
      case 0:
        if (pWVar4 != (World_Stats_StatValueTypes_AStatValue_o *)0x0) {
          iVar3 = FUN_1800043c0(0,System_IComparable_TypeInfo,pWVar4,pWVar6);
          return iVar3 == 0;
        }
        break;
      case 1:
        if (pWVar4 != (World_Stats_StatValueTypes_AStatValue_o *)0x0) {
          iVar3 = FUN_1800043c0(0,System_IComparable_TypeInfo,pWVar4,pWVar6);
          return iVar3 != 0;
        }
        break;
      case 2:
        if (pWVar4 != (World_Stats_StatValueTypes_AStatValue_o *)0x0) {
          iVar3 = FUN_1800043c0(0,System_IComparable_TypeInfo,pWVar4,pWVar6);
          return 0 < iVar3;
        }
        break;
      case 3:
        if (pWVar4 != (World_Stats_StatValueTypes_AStatValue_o *)0x0) {
          FUN_1800043c0(0,System_IComparable_TypeInfo,pWVar4,pWVar6);
          return (bool)(extraout_var >> 7 ^ 1);
        }
        break;
      case 4:
        if (pWVar4 != (World_Stats_StatValueTypes_AStatValue_o *)0x0) {
          FUN_1800043c0(0,System_IComparable_TypeInfo,pWVar4,pWVar6);
          return (bool)(extraout_var_00 >> 7);
        }
        break;
      case 5:
        if (pWVar4 != (World_Stats_StatValueTypes_AStatValue_o *)0x0) {
          iVar3 = FUN_1800043c0(0,System_IComparable_TypeInfo,pWVar4,pWVar6);
          return iVar3 < 1;
        }
        break;
      default:
        uVar8 = func_0x00018044faf0(&Helpers_EOperatorComparison_TypeInfo);
        pIVar9 = (Il2CppObject *)func_0x00018044ede0(uVar8,aiStackX_8);
        pIVar10 = (Il2CppObject *)func_0x00018044faf0(&Str_EOperatorComparison);
        pSVar11 = (System_String_o *)
                  func_0x00018044faf0(&Str___0___Does_not_yet_support_comparing__1_);
        pSVar11 = System_String__Format(pSVar11,pIVar10,pIVar9);
        uVar8 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
        pSVar12 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar8);
        System_NotImplementedException___ctor(pSVar12,pSVar11);
        FUN_18044fd80(pSVar12,uVar7);
        pcVar1 = (code *)swi(3);
        uVar2 = (*pcVar1)();
        return (bool)uVar2;
      }
      /*NullRef*/ THROW();
      return (bool)uVar2;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


// RVA 0x682a50


bool World_Evolutions_Constraints_StatValue_Constraint__PassesInitialStartingValueConstraint
               (World_Evolutions_Constraints_StatValue_Constraint_o *__this,
               World_Characters_IVisualStatCharacter_o *character,MethodInfo *method)

{
  int32_t iVar1;
  World_Stats_PlayerStats_o *__this_00;
  code *pcVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  byte extraout_var;
  byte extraout_var_00;
  int iVar5;
  World_Stats_AEntityStats_o *__this_01;
  World_Stats_StatValueTypes_AStatValue_o *pWVar6;
  World_WorldStats_o *pWVar7;
  World_Stats_StatValueTypes_AStatValue_o *pWVar8;
  undefined8 uVar9;
  Il2CppObject *arg1;
  Il2CppObject *arg0;
  System_String_o *pSVar10;
  System_NotImplementedException_o *__this_02;
  
  if ((character != (World_Characters_IVisualStatCharacter_o *)0x0) &&
     (__this_01 = (World_Stats_AEntityStats_o *)
                  FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo),
     __this_01 != (World_Stats_AEntityStats_o *)0x0)) {
    pWVar6 = World_Stats_AEntityStats__GetStatValue
                       (__this_01,this->_stat);
    pWVar7 = World_WorldStats__get_Instance();
    if ((pWVar7 != (World_WorldStats_o *)0x0) &&
       (__this_00 = (pWVar7->fields)._originalPlayerStats,
       __this_00 != (World_Stats_PlayerStats_o *)0x0)) {
      pWVar8 = World_Stats_AEntityStats__GetStatValue
                         ((World_Stats_AEntityStats_o *)__this_00,this->_stat);
      uVar3 = _Method_Helpers_EOperatorComparisonExt_Compare<AStatValue>__;
      iVar1 = this->_operator;
      switch(iVar1) {
      case 0:
        if (pWVar6 != (World_Stats_StatValueTypes_AStatValue_o *)0x0) {
          iVar5 = FUN_1800043c0(0,System_IComparable_TypeInfo,pWVar6,pWVar8);
          return iVar5 == 0;
        }
        break;
      case 1:
        if (pWVar6 != (World_Stats_StatValueTypes_AStatValue_o *)0x0) {
          iVar5 = FUN_1800043c0(0,System_IComparable_TypeInfo,pWVar6,pWVar8);
          return iVar5 != 0;
        }
        break;
      case 2:
        if (pWVar6 != (World_Stats_StatValueTypes_AStatValue_o *)0x0) {
          iVar5 = FUN_1800043c0(0,System_IComparable_TypeInfo,pWVar6,pWVar8);
          return 0 < iVar5;
        }
        break;
      case 3:
        if (pWVar6 != (World_Stats_StatValueTypes_AStatValue_o *)0x0) {
          FUN_1800043c0(0,System_IComparable_TypeInfo,pWVar6,pWVar8);
          return (bool)(extraout_var >> 7 ^ 1);
        }
        break;
      case 4:
        if (pWVar6 != (World_Stats_StatValueTypes_AStatValue_o *)0x0) {
          FUN_1800043c0(0,System_IComparable_TypeInfo,pWVar6,pWVar8);
          return (bool)(extraout_var_00 >> 7);
        }
        break;
      case 5:
        if (pWVar6 != (World_Stats_StatValueTypes_AStatValue_o *)0x0) {
          iVar5 = FUN_1800043c0(0,System_IComparable_TypeInfo,pWVar6,pWVar8);
          return iVar5 < 1;
        }
        break;
      default:
        uVar9 = func_0x00018044faf0(&Helpers_EOperatorComparison_TypeInfo);
        arg1 = (Il2CppObject *)func_0x00018044ede0(uVar9,&stack0x00000008);
        arg0 = (Il2CppObject *)func_0x00018044faf0(&Str_EOperatorComparison);
        pSVar10 = (System_String_o *)
                  func_0x00018044faf0(&Str___0___Does_not_yet_support_comparing__1_);
        pSVar10 = System_String__Format(pSVar10,arg0,arg1);
        uVar9 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
        __this_02 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar9);
        System_NotImplementedException___ctor(__this_02,pSVar10);
        FUN_18044fd80(__this_02,uVar3);
        pcVar2 = (code *)swi(3);
        uVar4 = (*pcVar2)();
        return (bool)uVar4;
      }
      /*NullRef*/ THROW();
      return (bool)uVar4;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


