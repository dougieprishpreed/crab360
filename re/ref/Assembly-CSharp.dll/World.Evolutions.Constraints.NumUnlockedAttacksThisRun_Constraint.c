// RVA 0x59f450


int32_t World_Evolutions_Constraints_NumUnlockedAttacksThisRun_Constraint__get_ConstraintType
                  (AkTimelineEventPlayable_o *__this,MethodInfo *method)

{
  return 0x11;
}


// RVA 0x67d8d0


bool World_Evolutions_Constraints_NumUnlockedAttacksThisRun_Constraint__PassesConstraint
               (World_Evolutions_Constraints_NumUnlockedAttacksThisRun_Constraint_o *__this,
               World_Characters_IVisualStatCharacter_o *character,MethodInfo *method)

{
  code *pcVar1;
  World_Characters_IStatCharacter_c *pWVar2;
  World_Characters_IStatCharacter_c *pWVar3;
  undefined1 uVar4;
  int32_t iVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_00;
  undefined8 uVar9;
  Il2CppObject *pIVar10;
  Il2CppObject *arg0;
  System_String_o *pSVar11;
  System_NotImplementedException_o *__this_01;
  ushort uVar12;
  
  pWVar2 = World_Characters_IStatCharacter_TypeInfo;
  if (character != (World_Characters_IVisualStatCharacter_o *)0x0) {
    lVar6 = func_0x00018044ee30(character,World_Characters_IStatCharacter_TypeInfo);
    pWVar3 = World_Characters_IStatCharacter_TypeInfo;
    if (lVar6 == 0) {
      FUN_18044ee50(character,pWVar2);
      pcVar1 = (code *)swi(3);
      uVar4 = (*pcVar1)();
      return (bool)uVar4;
    }
    plVar7 = (longlong *)func_0x00018044ee30(character,World_Characters_IStatCharacter_TypeInfo);
    if (plVar7 == (longlong *)0x0) {
      FUN_18044ee50(character,pWVar3);
      pcVar1 = (code *)swi(3);
      uVar4 = (*pcVar1)();
      return (bool)uVar4;
    }
    lVar6 = *plVar7;
    uVar12 = 0;
    if (*(ushort *)(lVar6 + 0x12e) != 0) {
      do {
        if (*(World_Characters_IStatCharacter_c **)
             (*(longlong *)(lVar6 + 0xb0) + (ulonglong)uVar12 * 0x10) ==
            World_Characters_IStatCharacter_TypeInfo) {
          puVar8 = (undefined8 *)
                   ((longlong)
                    (*(int *)(*(longlong *)(lVar6 + 0xb0) + 8 + (ulonglong)uVar12 * 0x10) + 4) *
                    0x10 + 0x138 + lVar6);
          goto code_r0x00018067d999;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(ushort *)(lVar6 + 0x12e));
    }
    puVar8 = (undefined8 *)FUN_18044cf50(plVar7,World_Characters_IStatCharacter_TypeInfo,4);
code_r0x00018067d999:
    __this_00 = (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)
                (*(code *)*puVar8)(plVar7,puVar8[1]);
    if (__this_00 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0) {
      World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetNumUnlockedAttacks
                (__this_00,this->_includeRegularAttacks,
                 this->_includeUltimateAttacks);
      lVar6 = _Method_Helpers_EOperatorComparisonExt_Compare<int>__;
      iVar5 = this->_operator;
      if (*(longlong *)(_Method_Helpers_EOperatorComparisonExt_Compare<int>__ + 0x38) == 0) {
        FUN_18044d6b0(_Method_Helpers_EOperatorComparisonExt_Compare<int>__);
      }
      switch(iVar5) {
      case 0:
        pIVar10 = (Il2CppObject *)
                  func_0x00018044ede0(**(undefined8 **)(lVar6 + 0x38),&stack0x00000008);
        iVar5 = System_Int32__CompareTo
                          ((int32_t)&stack0x00000010,pIVar10,
                           *(MethodInfo **)(*(longlong *)(lVar6 + 0x38) + 8));
        return iVar5 == 0;
      case 1:
        pIVar10 = (Il2CppObject *)
                  func_0x00018044ede0(**(undefined8 **)(lVar6 + 0x38),&stack0x00000008);
        iVar5 = System_Int32__CompareTo
                          ((int32_t)&stack0x00000010,pIVar10,
                           *(MethodInfo **)(*(longlong *)(lVar6 + 0x38) + 8));
        return iVar5 != 0;
      case 2:
        pIVar10 = (Il2CppObject *)
                  func_0x00018044ede0(**(undefined8 **)(lVar6 + 0x38),&stack0x00000008);
        iVar5 = System_Int32__CompareTo
                          ((int32_t)&stack0x00000010,pIVar10,
                           *(MethodInfo **)(*(longlong *)(lVar6 + 0x38) + 8));
        return 0 < iVar5;
      case 3:
        pIVar10 = (Il2CppObject *)
                  func_0x00018044ede0(**(undefined8 **)(lVar6 + 0x38),&stack0x00000008);
        iVar5 = System_Int32__CompareTo
                          ((int32_t)&stack0x00000010,pIVar10,
                           *(MethodInfo **)(*(longlong *)(lVar6 + 0x38) + 8));
        return (bool)((byte)((uint)iVar5 >> 0x1f) ^ 1);
      case 4:
        pIVar10 = (Il2CppObject *)
                  func_0x00018044ede0(**(undefined8 **)(lVar6 + 0x38),&stack0x00000008);
        iVar5 = System_Int32__CompareTo
                          ((int32_t)&stack0x00000010,pIVar10,
                           *(MethodInfo **)(*(longlong *)(lVar6 + 0x38) + 8));
        return SUB41((uint)iVar5 >> 0x1f,0);
      case 5:
        pIVar10 = (Il2CppObject *)
                  func_0x00018044ede0(**(undefined8 **)(lVar6 + 0x38),&stack0x00000008);
        iVar5 = System_Int32__CompareTo
                          ((int32_t)&stack0x00000010,pIVar10,
                           *(MethodInfo **)(*(longlong *)(lVar6 + 0x38) + 8));
        return iVar5 < 1;
      default:
        uVar9 = func_0x00018044faf0(&Helpers_EOperatorComparison_TypeInfo);
        pIVar10 = (Il2CppObject *)func_0x00018044ede0(uVar9,&stack0x00000008);
        arg0 = (Il2CppObject *)func_0x00018044faf0(&Str_EOperatorComparison);
        pSVar11 = (System_String_o *)
                  func_0x00018044faf0(&Str___0___Does_not_yet_support_comparing__1_);
        pSVar11 = System_String__Format(pSVar11,arg0,pIVar10);
        uVar9 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
        __this_01 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar9);
        System_NotImplementedException___ctor(__this_01,pSVar11);
        FUN_18044fd80(__this_01,lVar6);
        pcVar1 = (code *)swi(3);
        uVar4 = (*pcVar1)();
        return (bool)uVar4;
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x67da20


void World_Evolutions_Constraints_NumUnlockedAttacksThisRun_Constraint___ctor
               (World_Evolutions_Constraints_NumUnlockedAttacksThisRun_Constraint_o *__this,
               MethodInfo *method)

{
  this->_includeRegularAttacks = true;
  this->_includeUltimateAttacks = true;
  return;
}


