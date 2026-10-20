// RVA 0x67d870


bool World_Evolutions_Constraints_Not_Constraint__PassesConstraint
               (World_Evolutions_Constraints_Not_Constraint_o *__this,
               World_Characters_IVisualStatCharacter_o *character,MethodInfo *method)

{
  World_Evolutions_Constraints_AConstraint_o *pWVar1;
  World_Evolutions_Constraints_AConstraint_c *pWVar2;
  char cVar3;
  
  if (this->_constraint != (World_Evolutions_Constraints_AConstraint_o *)0x0) {
    pWVar1 = this->_constraint;
    pWVar2 = pWVar1->klass;
    cVar3 = (*(pWVar2->vtable)._5_unknown.methodPtr)
                      (pWVar1,character,(pWVar2->vtable)._5_unknown.method);
    return cVar3 == '\0';
  }
  return true;
}


// RVA 0x67d830


bool World_Evolutions_Constraints_Not_Constraint__IsGatedByAbility
               (World_Evolutions_Constraints_Not_Constraint_o *__this,int32_t abilityId,
               int32_t *gatedLevel,MethodInfo *method)

{
  char cVar1;
  
  if (this->_constraint != (World_Evolutions_Constraints_AConstraint_o *)0x0) {
    cVar1 = (*((this->_constraint)->klass->vtable)._6_unknown.methodPtr)();
    if (cVar1 != '\0') {
      return true;
    }
  }
  *gatedLevel = 0;
  return false;
}


// RVA 0x67d8a0


bool World_Evolutions_Constraints_Not_Constraint__TryGetGatedByAchievement
               (World_Evolutions_Constraints_Not_Constraint_o *__this,int32_t *achievement,
               MethodInfo *method)

{
  World_Evolutions_Constraints_AConstraint_o *pWVar1;
  code *pcVar2;
  char cVar3;
  undefined1 uVar4;
  
  pWVar1 = this->_constraint;
  if (pWVar1 != (World_Evolutions_Constraints_AConstraint_o *)0x0) {
    cVar3 = (*(pWVar1->klass->vtable)._7_TryGetGatedByAchievement.methodPtr)
                      (pWVar1,achievement,(pWVar1->klass->vtable)._7_TryGetGatedByAchievement.method
                      );
    return cVar3 == '\0';
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


