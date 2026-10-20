// RVA 0x8a17d0


void BehaviorDesigner_Runtime_VariableSerializationData___ctor
               (BehaviorDesigner_Runtime_VariableSerializationData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *__this_00;
  BehaviorDesigner_Runtime_FieldSerializationData_o *__this_01;
  
  __this_00 = (System_Collections_Generic_List_int__o *)
              func_0x00018044fd60(System_Collections_Generic_List<int>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<int>__ctor__);
  this->variableStartIndex = __this_00;
  func_0x00018044ee10(&__this->fields,__this_00);
  this->JSONSerialization = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->JSONSerialization);
  __this_01 = (BehaviorDesigner_Runtime_FieldSerializationData_o *)
              func_0x00018044fd60(BehaviorDesigner_Runtime_FieldSerializationData_TypeInfo);
  BehaviorDesigner_Runtime_FieldSerializationData___ctor(__this_01);
  this->fieldSerializationData = __this_01;
  func_0x00018044ee10(&this->fieldSerializationData,__this_01);
  return;
}


