// RVA 0x549b30


int32_t World_Evolutions_Constraints_HasSpecialization_Constraint__get_ConstraintType
                  (AK_Wwise_Trigger_o *__this,MethodInfo *method)

{
  return 0xe;
}


// RVA 0x6797d0


bool World_Evolutions_Constraints_HasSpecialization_Constraint__PassesConstraint
               (World_Evolutions_Constraints_HasSpecialization_Constraint_o *__this,
               World_Characters_IVisualStatCharacter_o *character,MethodInfo *method)

{
  int32_t iVar1;
  longlong lVar2;
  code *pcVar3;
  undefined1 uVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  ushort uVar7;
  
  if (character != (World_Characters_IVisualStatCharacter_o *)0x0) {
    plVar5 = (longlong *)FUN_180003600(2,World_Characters_IVisualStatCharacter_TypeInfo,character);
    if (plVar5 != (longlong *)0x0) {
      lVar2 = *plVar5;
      iVar1 = this->_specializationAbilityId;
      if (*(ushort *)(lVar2 + 0x12e) != 0) {
        uVar7 = 0;
        do {
          if (*(World_Evolutions_IEvolutionHandler_c **)
               (*(longlong *)(lVar2 + 0xb0) + (ulonglong)uVar7 * 0x10) ==
              World_Evolutions_IEvolutionHandler_TypeInfo) {
            puVar6 = (undefined8 *)
                     ((longlong)
                      (*(int *)(*(longlong *)(lVar2 + 0xb0) + 8 + (ulonglong)uVar7 * 0x10) + 8) *
                      0x10 + 0x138 + lVar2);
            goto code_r0x000180679885;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < *(ushort *)(lVar2 + 0x12e));
      }
      puVar6 = (undefined8 *)FUN_18044cf50(plVar5,World_Evolutions_IEvolutionHandler_TypeInfo,8);
code_r0x000180679885:
                                              uVar4 = (*(code *)*puVar6)(plVar5,iVar1,puVar6[1]);
      return (bool)uVar4;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


