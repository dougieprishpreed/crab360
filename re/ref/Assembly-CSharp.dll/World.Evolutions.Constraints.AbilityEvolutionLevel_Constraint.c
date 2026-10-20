// RVA 0x66dff0


bool World_Evolutions_Constraints_AbilityEvolutionLevel_Constraint__PassesConstraint
               (World_Evolutions_Constraints_AbilityEvolutionLevel_Constraint_o *__this,
               World_Characters_IVisualStatCharacter_o *character,MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  int32_t iVar3;
  longlong lVar4;
  undefined8 uVar5;
  Il2CppObject *pIVar6;
  Il2CppObject *arg0;
  System_String_o *pSVar7;
  System_NotImplementedException_o *__this_00;
  undefined4 auStackX_10 [4];
  
  if ((character != (World_Characters_IVisualStatCharacter_o *)0x0) &&
     (lVar4 = FUN_180003600(2,World_Characters_IVisualStatCharacter_TypeInfo,character), lVar4 != 0)
     ) {
    auStackX_10[0] =
         FUN_180004190(6,World_Evolutions_IEvolutionHandler_TypeInfo,lVar4,
                       this->_evolutionAbilityId);
    lVar4 = _Method_Helpers_EOperatorComparisonExt_Compare<int>__;
    iVar3 = this->_operator;
    if (*(longlong *)(_Method_Helpers_EOperatorComparisonExt_Compare<int>__ + 0x38) == 0) {
      FUN_18044d6b0(_Method_Helpers_EOperatorComparisonExt_Compare<int>__);
    }
    switch(iVar3) {
    case 0:
      pIVar6 = (Il2CppObject *)func_0x00018044ede0(**(undefined8 **)(lVar4 + 0x38),&stack0x00000008)
      ;
      iVar3 = System_Int32__CompareTo
                        ((int32_t)auStackX_10,pIVar6,
                         *(MethodInfo **)(*(longlong *)(lVar4 + 0x38) + 8));
      return iVar3 == 0;
    case 1:
      pIVar6 = (Il2CppObject *)func_0x00018044ede0(**(undefined8 **)(lVar4 + 0x38),&stack0x00000008)
      ;
      iVar3 = System_Int32__CompareTo
                        ((int32_t)auStackX_10,pIVar6,
                         *(MethodInfo **)(*(longlong *)(lVar4 + 0x38) + 8));
      return iVar3 != 0;
    case 2:
      pIVar6 = (Il2CppObject *)func_0x00018044ede0(**(undefined8 **)(lVar4 + 0x38),&stack0x00000008)
      ;
      iVar3 = System_Int32__CompareTo
                        ((int32_t)auStackX_10,pIVar6,
                         *(MethodInfo **)(*(longlong *)(lVar4 + 0x38) + 8));
      return 0 < iVar3;
    case 3:
      pIVar6 = (Il2CppObject *)func_0x00018044ede0(**(undefined8 **)(lVar4 + 0x38),&stack0x00000008)
      ;
      iVar3 = System_Int32__CompareTo
                        ((int32_t)auStackX_10,pIVar6,
                         *(MethodInfo **)(*(longlong *)(lVar4 + 0x38) + 8));
      return (bool)((byte)((uint)iVar3 >> 0x1f) ^ 1);
    case 4:
      pIVar6 = (Il2CppObject *)func_0x00018044ede0(**(undefined8 **)(lVar4 + 0x38),&stack0x00000008)
      ;
      iVar3 = System_Int32__CompareTo
                        ((int32_t)auStackX_10,pIVar6,
                         *(MethodInfo **)(*(longlong *)(lVar4 + 0x38) + 8));
      return SUB41((uint)iVar3 >> 0x1f,0);
    case 5:
      pIVar6 = (Il2CppObject *)func_0x00018044ede0(**(undefined8 **)(lVar4 + 0x38),&stack0x00000008)
      ;
      iVar3 = System_Int32__CompareTo
                        ((int32_t)auStackX_10,pIVar6,
                         *(MethodInfo **)(*(longlong *)(lVar4 + 0x38) + 8));
      return iVar3 < 1;
    default:
      uVar5 = func_0x00018044faf0(&Helpers_EOperatorComparison_TypeInfo);
      pIVar6 = (Il2CppObject *)func_0x00018044ede0(uVar5,&stack0x00000008);
      arg0 = (Il2CppObject *)func_0x00018044faf0(&Str_EOperatorComparison);
      pSVar7 = (System_String_o *)func_0x00018044faf0(&Str___0___Does_not_yet_support_comparing__1_)
      ;
      pSVar7 = System_String__Format(pSVar7,arg0,pIVar6);
      uVar5 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
      __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar5);
      System_NotImplementedException___ctor(__this_00,pSVar7);
      FUN_18044fd80(__this_00,lVar4);
      pcVar1 = (code *)swi(3);
      uVar2 = (*pcVar1)();
      return (bool)uVar2;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


// RVA 0x66dfc0


bool World_Evolutions_Constraints_AbilityEvolutionLevel_Constraint__IsGatedByAbility
               (World_Evolutions_Constraints_AbilityEvolutionLevel_Constraint_o *__this,
               int32_t abilityId,int32_t *gatedLevel,MethodInfo *method)

{
  int iVar1;
  bool bVar2;
  
  if (this->_showAsGatingAbility == false) {
    bVar2 = false;
  }
  else {
    if (abilityId != this->_evolutionAbilityId) {
      return false;
    }
    iVar1 = this->_evolutionAbilityId;
    bVar2 = iVar1 != 0;
    if (iVar1 != 0) {
      *gatedLevel = this->_abilityEvolutionLevel;
      return bVar2;
    }
  }
  return bVar2;
}


// RVA 0x66e090


void World_Evolutions_Constraints_AbilityEvolutionLevel_Constraint___ctor
               (System_Net_Security_SslServerAuthenticationOptions_o *__this,MethodInfo *method)

{
  this->_allowRenegotiation = true;
  return;
}


