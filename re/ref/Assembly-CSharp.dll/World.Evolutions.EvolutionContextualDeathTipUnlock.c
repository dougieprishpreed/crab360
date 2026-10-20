// RVA 0x648a80


bool World_Evolutions_EvolutionContextualDeathTipUnlock__DoesPassConstraints
               (World_Evolutions_EvolutionContextualDeathTipUnlock_o *__this,
               World_Characters_IStatCharacter_o *character,MethodInfo *method)

{
  World_Evolutions_Constraints_ConstraintData_o *pWVar1;
  System_Collections_Generic_List_AConstraint__o *pSVar2;
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  undefined1 uVar6;
  Il2CppObject *pIVar7;
  int index;
  
  pWVar1 = this->_constraintData;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    return true;
  }
  pWVar1 = this->_constraintData;
  if (pWVar1 == (World_Evolutions_Constraints_ConstraintData_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar6;
  }
  index = 0;
  pSVar2 = (pWVar1->fields)._constraints;
  while (pSVar2 != (System_Collections_Generic_List_AConstraint__o *)0x0) {
    if ((pSVar2->fields)._size <= index) {
      return true;
    }
    __this_00 = (System_Collections_Generic_List_object__o *)(pWVar1->fields)._constraints;
    if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) break;
    pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                       (__this_00,index,
                        _Method_System_Collections_Generic_List<AConstraint>_get_Item__);
    if ((pIVar7 != (Il2CppObject *)0x0) &&
       (cVar5 = (*pIVar7->klass->vtable[5].methodPtr)
                          (pIVar7,character,pIVar7->klass->vtable[5].method), cVar5 == '\0')) {
      return false;
    }
    index = index + 1;
    pSVar2 = (pWVar1->fields)._constraints;
  }
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


