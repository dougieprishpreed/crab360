// RVA 0x666990


int32_t World_Evolutions_EvolutionVisualImpactData__get_VisualImpactEvolutionPerLevelCount
                  (World_Evolutions_EvolutionVisualImpactData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_float__o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  pSVar1 = this->_visualImpactEvolutionPerLevelPercentage;
  if (pSVar1 != (System_Collections_Generic_List_float__o *)0x0) {
    return (pSVar1->fields)._size;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x666910


void World_Evolutions_EvolutionVisualImpactData___ctor
               (World_Evolutions_EvolutionVisualImpactData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_float__o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_Generic_List_float__o *)
              func_0x00018044fd60(System_Collections_Generic_List<float>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<float>__ctor__);
  this->_visualImpactEvolutionPerLevelPercentage = __this_00;
  func_0x00018044ee10(&this->_visualImpactEvolutionPerLevelPercentage);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


