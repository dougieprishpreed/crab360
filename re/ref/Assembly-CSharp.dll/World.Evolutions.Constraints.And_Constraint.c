// RVA 0x670fa0


bool World_Evolutions_Constraints_And_Constraint__PassesConstraint
               (World_Evolutions_Constraints_And_Constraint_o *__this,
               World_Characters_IVisualStatCharacter_o *character,MethodInfo *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar1;
  char cVar2;
  undefined1 uVar3;
  System_Collections_Generic_List_AConstraint__o *pSVar4;
  Il2CppObject *pIVar5;
  int index;
  
  if (this->_constraints == (System_Collections_Generic_List_AConstraint__o *)0x0) {
    return true;
  }
  pSVar4 = this->_constraints;
  index = 0;
  do {
    if ((pSVar4->fields)._size <= index) {
      return true;
    }
    __this_00 = (System_Collections_Generic_List_object__o *)this->_constraints;
    if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) break;
    pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                       (__this_00,index,
                        _Method_System_Collections_Generic_List<AConstraint>_get_Item__);
    if ((pIVar5 != (Il2CppObject *)0x0) &&
       (cVar2 = (*pIVar5->klass->vtable[5].methodPtr)
                          (pIVar5,character,pIVar5->klass->vtable[5].method), cVar2 == '\0')) {
      return false;
    }
    pSVar4 = this->_constraints;
    index = index + 1;
  } while (pSVar4 != (System_Collections_Generic_List_AConstraint__o *)0x0);
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x670ee0


bool World_Evolutions_Constraints_And_Constraint__IsGatedByAbility
               (World_Evolutions_Constraints_And_Constraint_o *__this,int32_t abilityId,
               int32_t *gatedLevel,MethodInfo *method)

{
  System_Collections_Generic_List_AConstraint__o *pSVar1;
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar2;
  char cVar3;
  undefined1 uVar4;
  Il2CppObject *pIVar5;
  int index;
  
  index = 0;
  pSVar1 = this->_constraints;
  while (pSVar1 != (System_Collections_Generic_List_AConstraint__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      *gatedLevel = 0;
      return false;
    }
    __this_00 = (System_Collections_Generic_List_object__o *)this->_constraints;
    if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) break;
    pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                       (__this_00,index,
                        _Method_System_Collections_Generic_List<AConstraint>_get_Item__);
    if ((pIVar5 != (Il2CppObject *)0x0) &&
       (cVar3 = (*pIVar5->klass->vtable[6].methodPtr)
                          (pIVar5,(ulonglong)(uint)abilityId,gatedLevel,
                           pIVar5->klass->vtable[6].method), cVar3 != '\0')) {
      return true;
    }
    index = index + 1;
    pSVar1 = this->_constraints;
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x671070


bool World_Evolutions_Constraints_And_Constraint__TryGetGatedByAchievement
               (World_Evolutions_Constraints_And_Constraint_o *__this,int32_t *achievement,
               MethodInfo *method)

{
  System_Collections_Generic_List_AConstraint__o *pSVar1;
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar2;
  char cVar3;
  undefined1 uVar4;
  Il2CppObject *pIVar5;
  int index;
  
  index = 0;
  pSVar1 = this->_constraints;
  while (pSVar1 != (System_Collections_Generic_List_AConstraint__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      *achievement = 0;
      return false;
    }
    __this_00 = (System_Collections_Generic_List_object__o *)this->_constraints;
    if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) break;
    pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                       (__this_00,index,
                        _Method_System_Collections_Generic_List<AConstraint>_get_Item__);
    if ((pIVar5 != (Il2CppObject *)0x0) &&
       (cVar3 = (*pIVar5->klass->vtable[7].methodPtr)
                          (pIVar5,achievement,pIVar5->klass->vtable[7].method), cVar3 != '\0')) {
      return true;
    }
    index = index + 1;
    pSVar1 = this->_constraints;
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x671140


void World_Evolutions_Constraints_And_Constraint___ctor
               (World_Evolutions_Constraints_And_Constraint_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_AConstraint__o *__this_00;
  
  __this_00 = (System_Collections_Generic_List_AConstraint__o *)
              func_0x00018044fd60(System_Collections_Generic_List<AConstraint>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<AConstraint>__ctor__);
  this->_constraints = __this_00;
  func_0x00018044ee10(&__this->fields,__this_00);
  return;
}


