// RVA 0x893400


void BehaviorDesigner_Runtime_FieldSerializationData___ctor
               (BehaviorDesigner_Runtime_FieldSerializationData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_string__o *__this_00;
  System_Collections_Generic_List_int__o *pSVar1;
  System_Collections_Generic_List_Object__o *__this_01;
  System_Collections_Generic_List_byte__o *__this_02;
  
  __this_00 = (System_Collections_Generic_List_string__o *)
              func_0x00018044fd60(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<string>__ctor__);
  this->typeName = __this_00;
  func_0x00018044ee10(&__this->fields,__this_00);
  pSVar1 = (System_Collections_Generic_List_int__o *)
           func_0x00018044fd60(System_Collections_Generic_List<int>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar1,
             _Method_System_Collections_Generic_List<int>__ctor__);
  this->fieldNameHash = pSVar1;
  func_0x00018044ee10(&this->fieldNameHash,pSVar1);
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
  this->dataPosition = pSVar1;
  func_0x00018044ee10(&this->dataPosition,pSVar1);
  __this_01 = (System_Collections_Generic_List_Object__o *)
              func_0x00018044fd60(System_Collections_Generic_List<Object>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<Object>__ctor__);
  this->unityObjects = __this_01;
  func_0x00018044ee10(&this->unityObjects,__this_01);
  __this_02 = (System_Collections_Generic_List_byte__o *)
              func_0x00018044fd60(System_Collections_Generic_List<byte>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_02,
             _Method_System_Collections_Generic_List<byte>__ctor__);
  this->byteData = __this_02;
  func_0x00018044ee10(&this->byteData,__this_02);
  return;
}


