// RVA 0x7c2140


void Unlockables_Difficulties_EntityDataModifierData__ApplyDifficultyModifiers
               (Unlockables_Difficulties_EntityDataModifierData_o *__this,
               World_Stats_AEntityStats_o *stats,int32_t targetCharacterType,MethodInfo *method)

{
  int iVar1;
  Unlockables_Difficulties_EntityDataModifierData_o *pUVar2;
  System_Collections_Generic_List_AEntityDataModifier__o *pSVar3;
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar4;
  bool bVar5;
  Il2CppObject *pIVar6;
  int index;
  
  pUVar2 = this->_parentDataToRun;
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    pUVar2 = this->_parentDataToRun;
    if (pUVar2 == (Unlockables_Difficulties_EntityDataModifierData_o *)0x0)
    goto code_r0x0001807c222b;
    Unlockables_Difficulties_EntityDataModifierData__ApplyDifficultyModifiers
              (pUVar2,stats,targetCharacterType);
  }
  pSVar3 = this->_entityDataModifiers;
  if (pSVar3 != (System_Collections_Generic_List_AEntityDataModifier__o *)0x0) {
    iVar1 = (pSVar3->fields)._size;
    index = 0;
    if (0 < iVar1) {
      do {
        __this_00 = (System_Collections_Generic_List_object__o *)
                    this->_entityDataModifiers;
        if (__this_00 == (System_Collections_Generic_List_object__o *)0x0)
        goto code_r0x0001807c222b;
        pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           (__this_00,index,
                            _Method_System_Collections_Generic_List<AEntityDataModifier>_get_Item__)
        ;
        if (pIVar6 == (Il2CppObject *)0x0) goto code_r0x0001807c222b;
        (*pIVar6->klass->vtable[4].methodPtr)
                  (pIVar6,stats,targetCharacterType,pIVar6->klass->vtable[4].method);
        index = index + 1;
      } while (index < iVar1);
    }
    return;
  }
code_r0x0001807c222b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7c2240


void Unlockables_Difficulties_EntityDataModifierData___ctor
               (Unlockables_Difficulties_EntityDataModifierData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_AEntityDataModifier__o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_Generic_List_AEntityDataModifier__o *)
              func_0x00018044fd60(System_Collections_Generic_List<AEntityDataModifier>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<AEntityDataModifier>__ctor__);
  this->_entityDataModifiers = __this_00;
  func_0x00018044ee10(&this->_entityDataModifiers);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


