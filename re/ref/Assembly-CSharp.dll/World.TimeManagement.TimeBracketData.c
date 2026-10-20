// RVA 0x61f670


void World_TimeManagement_TimeBracketData___ctor
               (World_TimeManagement_TimeBracketData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_ATimeDataOverride__o *__this_00;
  
  this->_duration = 0x14;
  __this_00 = (System_Collections_Generic_List_ATimeDataOverride__o *)
              func_0x00018044fd60(System_Collections_Generic_List<ATimeDataOverride>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<ATimeDataOverride>__ctor__);
  this->_timeDataOverrides = __this_00;
  func_0x00018044ee10(&this->_timeDataOverrides,__this_00);
  return;
}


