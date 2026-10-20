// RVA 0x673860


bool World_Evolutions_Constraints_ConstraintData__get_HasConstraints
               (World_Evolutions_Constraints_ConstraintData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_AConstraint__o *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  pSVar1 = this->_constraints;
  if (pSVar1 != (System_Collections_Generic_List_AConstraint__o *)0x0) {
    return 0 < (pSVar1->fields)._size;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x6735e0


bool World_Evolutions_Constraints_ConstraintData__PassesConstraints
               (World_Evolutions_Constraints_ConstraintData_o *__this,
               World_Characters_IVisualStatCharacter_o *character,MethodInfo *method)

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
      return true;
    }
    __this_00 = (System_Collections_Generic_List_object__o *)this->_constraints;
    if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) break;
    pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                       (__this_00,index,
                        _Method_System_Collections_Generic_List<AConstraint>_get_Item__);
    if ((pIVar5 != (Il2CppObject *)0x0) &&
       (cVar3 = (*pIVar5->klass->vtable[5].methodPtr)
                          (pIVar5,character,pIVar5->klass->vtable[5].method), cVar3 == '\0')) {
      return false;
    }
    index = index + 1;
    pSVar1 = this->_constraints;
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x673520


bool World_Evolutions_Constraints_ConstraintData__IsGatedByAbility
               (World_Evolutions_Constraints_ConstraintData_o *__this,int32_t abilityId,
               int32_t *gatedLevel,MethodInfo *method)

{
  System_Collections_Generic_List_AConstraint__o *pSVar1;
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar2;
  char cVar3;
  undefined1 uVar4;
  Il2CppObject *pIVar5;
  int index;
  
  *gatedLevel = 0;
  index = 0;
  pSVar1 = this->_constraints;
  while (pSVar1 != (System_Collections_Generic_List_AConstraint__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return false;
    }
    __this_00 = (System_Collections_Generic_List_object__o *)this->_constraints;
    if ((__this_00 == (System_Collections_Generic_List_object__o *)0x0) ||
       (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           (__this_00,index,
                            _Method_System_Collections_Generic_List<AConstraint>_get_Item__),
       pIVar5 == (Il2CppObject *)0x0)) break;
    cVar3 = (*pIVar5->klass->vtable[6].methodPtr)
                      (pIVar5,(ulonglong)(uint)abilityId,gatedLevel,pIVar5->klass->vtable[6].method)
    ;
    if (cVar3 != '\0') {
      return true;
    }
    index = index + 1;
    pSVar1 = this->_constraints;
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x6736b0


bool World_Evolutions_Constraints_ConstraintData__TryGetGatedByAchievements
               (World_Evolutions_Constraints_ConstraintData_o *__this,
               System_Collections_Generic_List_EAchievement__o **gatingAchievements,
               MethodInfo *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  System_Collections_Generic_List_EAchievement__o *list;
  code *pcVar1;
  int32_t item;
  char cVar2;
  undefined1 uVar3;
  System_Collections_Generic_List_AConstraint__o *pSVar4;
  Il2CppObject *pIVar5;
  int index;
  int32_t aiStackX_8 [2];
  
  pSVar4 = this->_constraints;
  index = 0;
  aiStackX_8[0] = 0;
  if (pSVar4 != (System_Collections_Generic_List_AConstraint__o *)0x0) {
    while (index < (pSVar4->fields)._size) {
      __this_00 = (System_Collections_Generic_List_object__o *)this->_constraints;
      if ((__this_00 == (System_Collections_Generic_List_object__o *)0x0) ||
         (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             (__this_00,index,
                              _Method_System_Collections_Generic_List<AConstraint>_get_Item__),
         pIVar5 == (Il2CppObject *)0x0)) goto code_r0x0001806737d0;
      cVar2 = (*pIVar5->klass->vtable[7].methodPtr)
                        (pIVar5,aiStackX_8,pIVar5->klass->vtable[7].method);
      item = aiStackX_8[0];
      if (cVar2 != '\0') {
        list = *gatingAchievements;
        ListExtensions__AddIfNotExists<Int32Enum>
                  ((System_Collections_Generic_IList_T__o *)list,item,
                   _Method_ListExtensions_AddIfNotExists<EAchievement>__);
      }
      pSVar4 = this->_constraints;
      index = index + 1;
      if (pSVar4 == (System_Collections_Generic_List_AConstraint__o *)0x0)
      goto code_r0x0001806737d0;
    }
    if (*gatingAchievements != (System_Collections_Generic_List_EAchievement__o *)0x0) {
      return 0 < ((*gatingAchievements)->fields)._size;
    }
  }
code_r0x0001806737d0:
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x6737e0


void World_Evolutions_Constraints_ConstraintData___ctor
               (World_Evolutions_Constraints_ConstraintData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_AConstraint__o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_Generic_List_AConstraint__o *)
              func_0x00018044fd60(System_Collections_Generic_List<AConstraint>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<AConstraint>__ctor__);
  this->_constraints = __this_00;
  func_0x00018044ee10(&this->_constraints);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


