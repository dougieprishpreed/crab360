// RVA 0x70d2d0


void World_Characters_Bosses_EnragementData___ctor
               (World_Characters_Bosses_EnragementData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_AEnragementEffect__o *__this_00;
  
  __this_00 = (System_Collections_Generic_List_AEnragementEffect__o *)
              func_0x00018044fd60(System_Collections_Generic_List<AEnragementEffect>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<AEnragementEffect>__ctor__);
  this->_effects = __this_00;
  func_0x00018044ee10(&this->_effects,__this_00);
  return;
}


