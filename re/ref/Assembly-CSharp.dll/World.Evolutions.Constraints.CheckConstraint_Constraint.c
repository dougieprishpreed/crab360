// RVA 0x671bb0


bool World_Evolutions_Constraints_CheckConstraint_Constraint__PassesConstraint
               (World_Evolutions_Constraints_CheckConstraint_Constraint_o *__this,
               World_Characters_IVisualStatCharacter_o *character,MethodInfo *method)

{
  World_Evolutions_Constraints_ConstraintData_o *pWVar1;
  System_Collections_Generic_List_AConstraint__o *pSVar2;
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar3;
  char cVar4;
  undefined1 uVar5;
  Il2CppObject *pIVar6;
  int index;
  
  pWVar1 = this->_constraint;
  if (pWVar1 == (World_Evolutions_Constraints_ConstraintData_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar5;
  }
  index = 0;
  pSVar2 = (pWVar1->fields)._constraints;
  while (pSVar2 != (System_Collections_Generic_List_AConstraint__o *)0x0) {
    if ((pSVar2->fields)._size <= index) {
      return true;
    }
    __this_00 = (System_Collections_Generic_List_object__o *)(pWVar1->fields)._constraints;
    if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) break;
    pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                       (__this_00,index,
                        _Method_System_Collections_Generic_List<AConstraint>_get_Item__);
    if ((pIVar6 != (Il2CppObject *)0x0) &&
       (cVar4 = (*pIVar6->klass->vtable[5].methodPtr)
                          (pIVar6,character,pIVar6->klass->vtable[5].method), cVar4 == '\0')) {
      return false;
    }
    index = index + 1;
    pSVar2 = (pWVar1->fields)._constraints;
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x671ad0


bool World_Evolutions_Constraints_CheckConstraint_Constraint__IsGatedByAbility
               (World_Evolutions_Constraints_CheckConstraint_Constraint_o *__this,int32_t abilityId,
               int32_t *gatedLevel,MethodInfo *method)

{
  World_Evolutions_Constraints_ConstraintData_o *pWVar1;
  System_Collections_Generic_List_AConstraint__o *pSVar2;
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar3;
  char cVar4;
  undefined1 uVar5;
  Il2CppObject *pIVar6;
  int index;
  int32_t aiStackX_10 [6];
  
  pWVar1 = this->_constraint;
  aiStackX_10[0] = 0;
  if (pWVar1 != (World_Evolutions_Constraints_ConstraintData_o *)0x0) {
    aiStackX_10[0] = 0;
    index = 0;
    pSVar2 = (pWVar1->fields)._constraints;
    while (pSVar2 != (System_Collections_Generic_List_AConstraint__o *)0x0) {
      if ((pSVar2->fields)._size <= index) {
        *gatedLevel = aiStackX_10[0];
        return false;
      }
      __this_00 = (System_Collections_Generic_List_object__o *)(pWVar1->fields)._constraints;
      if ((__this_00 == (System_Collections_Generic_List_object__o *)0x0) ||
         (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             (__this_00,index,
                              _Method_System_Collections_Generic_List<AConstraint>_get_Item__),
         pIVar6 == (Il2CppObject *)0x0)) break;
      cVar4 = (*pIVar6->klass->vtable[6].methodPtr)
                        (pIVar6,(ulonglong)(uint)abilityId,aiStackX_10,
                         pIVar6->klass->vtable[6].method);
      if (cVar4 != '\0') {
        *gatedLevel = aiStackX_10[0];
        return true;
      }
      index = index + 1;
      pSVar2 = (pWVar1->fields)._constraints;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


