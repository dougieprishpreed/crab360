// RVA 0x66e1e0


int32_t World_Evolutions_Constraints_AbilityEvolutionRarity_Constraint__get_ConstraintType
                  (System_Linq_Expressions_LambdaExpression_o *__this,MethodInfo *method)

{
  return 0x12;
}


// RVA 0x66e0a0


bool World_Evolutions_Constraints_AbilityEvolutionRarity_Constraint__PassesConstraint
               (World_Evolutions_Constraints_AbilityEvolutionRarity_Constraint_o *__this,
               World_Characters_IVisualStatCharacter_o *character,MethodInfo *method)

{
  int32_t iVar1;
  longlong lVar2;
  code *pcVar3;
  char cVar4;
  bool bVar5;
  undefined1 uVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  ushort uVar9;
  int32_t aiStackX_10 [2];
  
  aiStackX_10[0] = 0;
  if (character != (World_Characters_IVisualStatCharacter_o *)0x0) {
    plVar7 = (longlong *)FUN_180003600(2,World_Characters_IVisualStatCharacter_TypeInfo,character);
    if (plVar7 != (longlong *)0x0) {
      lVar2 = *plVar7;
      iVar1 = this->_evolutionAbilityId;
      if (*(ushort *)(lVar2 + 0x12e) != 0) {
        uVar9 = 0;
        do {
          if (*(World_Evolutions_IEvolutionHandler_c **)
               (*(longlong *)(lVar2 + 0xb0) + (ulonglong)uVar9 * 0x10) ==
              World_Evolutions_IEvolutionHandler_TypeInfo) {
            puVar8 = (undefined8 *)
                     ((longlong)
                      (*(int *)(*(longlong *)(lVar2 + 0xb0) + 8 + (ulonglong)uVar9 * 0x10) + 9) *
                      0x10 + 0x138 + lVar2);
            goto code_r0x00018066e165;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(ushort *)(lVar2 + 0x12e));
      }
      puVar8 = (undefined8 *)FUN_18044cf50(plVar7,World_Evolutions_IEvolutionHandler_TypeInfo,9);
code_r0x00018066e165:
      cVar4 = (*(code *)*puVar8)(plVar7,iVar1,aiStackX_10,puVar8[1]);
      if (cVar4 != '\0') {
        bVar5 = Helpers_EOperatorComparisonExt__Compare<Int32Enum>
                          (this->_operator,aiStackX_10[0],
                           this->_evolutionRarity,
                           _Method_Helpers_EOperatorComparisonExt_Compare<ERarity>__);
        return bVar5;
      }
      return false;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


