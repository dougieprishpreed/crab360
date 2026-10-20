// RVA 0x89fb30


void BehaviorDesigner_Runtime_TaskSerializationData___ctor
               (BehaviorDesigner_Runtime_TaskSerializationData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_string__o *__this_00;
  System_Collections_Generic_List_int__o *pSVar1;
  BehaviorDesigner_Runtime_FieldSerializationData_o *__this_01;
  
  __this_00 = (System_Collections_Generic_List_string__o *)
              func_0x00018044fd60(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<string>__ctor__);
  this->types = __this_00;
  func_0x00018044ee10(&__this->fields,__this_00);
  pSVar1 = (System_Collections_Generic_List_int__o *)
           func_0x00018044fd60(System_Collections_Generic_List<int>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar1,
             _Method_System_Collections_Generic_List<int>__ctor__);
  this->parentIndex = pSVar1;
  func_0x00018044ee10(&this->parentIndex,pSVar1);
  pSVar1 = (System_Collections_Generic_List_int__o *)
           func_0x00018044fd60(System_Collections_Generic_List<int>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar1,
             _Method_System_Collections_Generic_List<int>__ctor__);
  this->startIndex = pSVar1;
  func_0x00018044ee10(&this->startIndex,pSVar1);
  pSVar1 = (System_Collections_Generic_List_int__o *)
           func_0x00018044fd60(System_Collections_Generic_List<int>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar1,
             _Method_System_Collections_Generic_List<int>__ctor__);
  this->variableStartIndex = pSVar1;
  func_0x00018044ee10(&this->variableStartIndex);
  __this_01 = (BehaviorDesigner_Runtime_FieldSerializationData_o *)
              func_0x00018044fd60(BehaviorDesigner_Runtime_FieldSerializationData_TypeInfo);
  BehaviorDesigner_Runtime_FieldSerializationData___ctor(__this_01);
  this->fieldSerializationData = __this_01;
  func_0x00018044ee10(&this->fieldSerializationData,__this_01);
  return;
}


