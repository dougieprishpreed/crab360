// RVA 0x682b10


bool World_Evolutions_Constraints_Time_Constraint__PassesConstraint
               (World_Evolutions_Constraints_Time_Constraint_o *__this,
               World_Characters_IVisualStatCharacter_o *character,MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  int32_t iVar3;
  longlong lVar4;
  System_Type_o *arg0;
  undefined8 uVar5;
  Il2CppObject *pIVar6;
  Il2CppObject *pIVar7;
  System_String_o *pSVar8;
  System_NotImplementedException_o *pSVar9;
  int iVar10;
  undefined8 unaff_RDI;
  float fVar11;
  double dVar12;
  int32_t aiStackX_8 [2];
  
  iVar10 = this->_timeConstraintType;
  if (iVar10 == 0) {
    lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar4 + 0xb8) !=
        (World_TimeManagement_TimeManager_o *)0x0) {
      fVar11 = World_TimeManagement_TimeManager__get_ProgressTime_NormalizedTimePassedSoFar
                         ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar4 + 0xb8));
      if (this->_normalizedTimeRange.fields.x <= fVar11) {
        return fVar11 <= this->_normalizedTimeRange.fields.y;
      }
      return false;
    }
  }
  else if (iVar10 == 1) {
    lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    if (**(longlong **)(lVar4 + 0xb8) != 0) {
      fVar11 = *(float *)(**(longlong **)(lVar4 + 0xb8) + 0x50);
      iVar10 = this->_minutes * 0x3c + this->_seconds;
      dVar12 = (double)func_0x0001804e3410((double)fVar11);
      lVar4 = _Method_Helpers_EOperatorComparisonExt_Compare<int>__;
      aiStackX_8[0] = this->_operator;
      if (*(longlong *)(_Method_Helpers_EOperatorComparisonExt_Compare<int>__ + 0x38) == 0) {
        FUN_18044d6b0(_Method_Helpers_EOperatorComparisonExt_Compare<int>__,(int)dVar12,iVar10,
                      _Method_Helpers_EOperatorComparisonExt_Compare<int>__,unaff_RDI);
      }
      switch(aiStackX_8[0]) {
      case 0:
        aiStackX_8[0] = iVar10;
        pIVar6 = (Il2CppObject *)func_0x00018044ede0(**(undefined8 **)(lVar4 + 0x38),aiStackX_8);
        iVar3 = System_Int32__CompareTo
                          ((int32_t)&stack0x00000010,pIVar6,
                           *(MethodInfo **)(*(longlong *)(lVar4 + 0x38) + 8));
        return iVar3 == 0;
      case 1:
        aiStackX_8[0] = iVar10;
        pIVar6 = (Il2CppObject *)func_0x00018044ede0(**(undefined8 **)(lVar4 + 0x38),aiStackX_8);
        iVar3 = System_Int32__CompareTo
                          ((int32_t)&stack0x00000010,pIVar6,
                           *(MethodInfo **)(*(longlong *)(lVar4 + 0x38) + 8));
        return iVar3 != 0;
      case 2:
        aiStackX_8[0] = iVar10;
        pIVar6 = (Il2CppObject *)func_0x00018044ede0(**(undefined8 **)(lVar4 + 0x38),aiStackX_8);
        iVar3 = System_Int32__CompareTo
                          ((int32_t)&stack0x00000010,pIVar6,
                           *(MethodInfo **)(*(longlong *)(lVar4 + 0x38) + 8));
        return 0 < iVar3;
      case 3:
        aiStackX_8[0] = iVar10;
        pIVar6 = (Il2CppObject *)func_0x00018044ede0(**(undefined8 **)(lVar4 + 0x38),aiStackX_8);
        iVar3 = System_Int32__CompareTo
                          ((int32_t)&stack0x00000010,pIVar6,
                           *(MethodInfo **)(*(longlong *)(lVar4 + 0x38) + 8));
        return (bool)((byte)((uint)iVar3 >> 0x1f) ^ 1);
      case 4:
        aiStackX_8[0] = iVar10;
        pIVar6 = (Il2CppObject *)func_0x00018044ede0(**(undefined8 **)(lVar4 + 0x38),aiStackX_8);
        iVar3 = System_Int32__CompareTo
                          ((int32_t)&stack0x00000010,pIVar6,
                           *(MethodInfo **)(*(longlong *)(lVar4 + 0x38) + 8));
        return SUB41((uint)iVar3 >> 0x1f,0);
      case 5:
        aiStackX_8[0] = iVar10;
        pIVar6 = (Il2CppObject *)func_0x00018044ede0(**(undefined8 **)(lVar4 + 0x38),aiStackX_8);
        iVar3 = System_Int32__CompareTo
                          ((int32_t)&stack0x00000010,pIVar6,
                           *(MethodInfo **)(*(longlong *)(lVar4 + 0x38) + 8));
        return iVar3 < 1;
      default:
        uVar5 = func_0x00018044faf0(&Helpers_EOperatorComparison_TypeInfo);
        pIVar6 = (Il2CppObject *)func_0x00018044ede0(uVar5,aiStackX_8);
        pIVar7 = (Il2CppObject *)func_0x00018044faf0(&Str_EOperatorComparison);
        pSVar8 = (System_String_o *)
                 func_0x00018044faf0(&Str___0___Does_not_yet_support_comparing__1_);
        pSVar8 = System_String__Format(pSVar8,pIVar7,pIVar6);
        uVar5 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
        pSVar9 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar5);
        System_NotImplementedException___ctor(pSVar9,pSVar8);
        FUN_18044fd80(pSVar9,lVar4);
        pcVar1 = (code *)swi(3);
        uVar2 = (*pcVar1)();
        return (bool)uVar2;
      }
    }
  }
  else {
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    aiStackX_8[0] = this->_timeConstraintType;
    uVar5 = func_0x00018044faf0(&
                                World_Evolutions_Constraints_Time_Constraint_ETimeConstraintType_TypeInfo
                               );
    pIVar6 = (Il2CppObject *)func_0x00018044ede0(uVar5,aiStackX_8);
    pIVar7 = (Il2CppObject *)func_0x00018044faf0(&Str_ETimeConstraintType);
    pSVar8 = (System_String_o *)func_0x00018044faf0(&Str___0___Unsupported___1___2_);
    pSVar8 = System_String__Format(pSVar8,(Il2CppObject *)arg0,pIVar7,pIVar6);
    uVar5 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
    pSVar9 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar5);
    System_NotImplementedException___ctor(pSVar9,pSVar8);
    uVar5 = func_0x00018044faf0(&
                                Method_World_Evolutions_Constraints_Time_Constraint_PassesConstraint__
                               );
    FUN_18044fd80(pSVar9,uVar5);
  }
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


// RVA 0x682e60


bool World_Evolutions_Constraints_Time_Constraint__PassesNormalizedTimeConstraint
               (World_Evolutions_Constraints_Time_Constraint_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  longlong lVar3;
  float fVar4;
  
  lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar3 + 0xb8) !=
      (World_TimeManagement_TimeManager_o *)0x0) {
    fVar4 = World_TimeManagement_TimeManager__get_ProgressTime_NormalizedTimePassedSoFar
                      ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar3 + 0xb8));
    if (fVar4 < this->_normalizedTimeRange.fields.x) {
      return false;
    }
    return fVar4 <= this->_normalizedTimeRange.fields.y;
  }
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


// RVA 0x682d60


bool World_Evolutions_Constraints_Time_Constraint__PassesExactTimeConstraint
               (World_Evolutions_Constraints_Time_Constraint_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  undefined1 uVar3;
  int32_t iVar4;
  longlong lVar5;
  undefined8 uVar6;
  Il2CppObject *pIVar7;
  Il2CppObject *arg0;
  System_String_o *pSVar8;
  System_NotImplementedException_o *__this_00;
  double dVar9;
  int aiStackX_10 [4];
  
  lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  if (**(longlong **)(lVar5 + 0xb8) != 0) {
    fVar1 = *(float *)(**(longlong **)(lVar5 + 0xb8) + 0x50);
    dVar9 = (double)func_0x0001804e3410((double)fVar1);
    lVar5 = _Method_Helpers_EOperatorComparisonExt_Compare<int>__;
    iVar4 = this->_operator;
    aiStackX_10[0] = (int)dVar9;
    if (*(longlong *)(_Method_Helpers_EOperatorComparisonExt_Compare<int>__ + 0x38) == 0) {
      FUN_18044d6b0(_Method_Helpers_EOperatorComparisonExt_Compare<int>__);
    }
    switch(iVar4) {
    case 0:
      pIVar7 = (Il2CppObject *)func_0x00018044ede0(**(undefined8 **)(lVar5 + 0x38),&stack0x00000008)
      ;
      iVar4 = System_Int32__CompareTo
                        ((int32_t)aiStackX_10,pIVar7,
                         *(MethodInfo **)(*(longlong *)(lVar5 + 0x38) + 8));
      return iVar4 == 0;
    case 1:
      pIVar7 = (Il2CppObject *)func_0x00018044ede0(**(undefined8 **)(lVar5 + 0x38),&stack0x00000008)
      ;
      iVar4 = System_Int32__CompareTo
                        ((int32_t)aiStackX_10,pIVar7,
                         *(MethodInfo **)(*(longlong *)(lVar5 + 0x38) + 8));
      return iVar4 != 0;
    case 2:
      pIVar7 = (Il2CppObject *)func_0x00018044ede0(**(undefined8 **)(lVar5 + 0x38),&stack0x00000008)
      ;
      iVar4 = System_Int32__CompareTo
                        ((int32_t)aiStackX_10,pIVar7,
                         *(MethodInfo **)(*(longlong *)(lVar5 + 0x38) + 8));
      return 0 < iVar4;
    case 3:
      pIVar7 = (Il2CppObject *)func_0x00018044ede0(**(undefined8 **)(lVar5 + 0x38),&stack0x00000008)
      ;
      iVar4 = System_Int32__CompareTo
                        ((int32_t)aiStackX_10,pIVar7,
                         *(MethodInfo **)(*(longlong *)(lVar5 + 0x38) + 8));
      return (bool)((byte)((uint)iVar4 >> 0x1f) ^ 1);
    case 4:
      pIVar7 = (Il2CppObject *)func_0x00018044ede0(**(undefined8 **)(lVar5 + 0x38),&stack0x00000008)
      ;
      iVar4 = System_Int32__CompareTo
                        ((int32_t)aiStackX_10,pIVar7,
                         *(MethodInfo **)(*(longlong *)(lVar5 + 0x38) + 8));
      return SUB41((uint)iVar4 >> 0x1f,0);
    case 5:
      pIVar7 = (Il2CppObject *)func_0x00018044ede0(**(undefined8 **)(lVar5 + 0x38),&stack0x00000008)
      ;
      iVar4 = System_Int32__CompareTo
                        ((int32_t)aiStackX_10,pIVar7,
                         *(MethodInfo **)(*(longlong *)(lVar5 + 0x38) + 8));
      return iVar4 < 1;
    default:
      uVar6 = func_0x00018044faf0(&Helpers_EOperatorComparison_TypeInfo);
      pIVar7 = (Il2CppObject *)func_0x00018044ede0(uVar6,&stack0x00000008);
      arg0 = (Il2CppObject *)func_0x00018044faf0(&Str_EOperatorComparison);
      pSVar8 = (System_String_o *)func_0x00018044faf0(&Str___0___Does_not_yet_support_comparing__1_)
      ;
      pSVar8 = System_String__Format(pSVar8,arg0,pIVar7);
      uVar6 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
      __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar6);
      System_NotImplementedException___ctor(__this_00,pSVar8);
      FUN_18044fd80(__this_00,lVar5);
      pcVar2 = (code *)swi(3);
      uVar3 = (*pcVar2)();
      return (bool)uVar3;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x682b00


int32_t World_Evolutions_Constraints_Time_Constraint__EDITOR_GetAllowedNumSeconds
                  (World_Evolutions_Constraints_Time_Constraint_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = 0x3b;
  if (0xf < this->_minutes) {
    iVar1 = 0;
  }
  return iVar1;
}


// RVA 0x682f00


void World_Evolutions_Constraints_Time_Constraint___ctor
               (World_Evolutions_Constraints_Time_Constraint_o *__this,MethodInfo *method)

{
  this->_normalizedTimeRange.fields.x = 0.0;
  this->_normalizedTimeRange.fields.y = 1.0;
  this->_operator = 3;
  return;
}


