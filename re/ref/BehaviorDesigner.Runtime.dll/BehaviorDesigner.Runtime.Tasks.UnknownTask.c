// RVA 0x8a1640


void BehaviorDesigner_Runtime_Tasks_UnknownTask___ctor
               (BehaviorDesigner_Runtime_Tasks_UnknownTask_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  System_Collections_Generic_List_Object__o *__this_00;
  System_Collections_Generic_List_byte__o *__this_01;
  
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
  __this_00 = (System_Collections_Generic_List_Object__o *)
              func_0x00018044fd60(System_Collections_Generic_List<Object>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<Object>__ctor__);
  this->unityObjects = __this_00;
  func_0x00018044ee10(&this->unityObjects,__this_00);
  __this_01 = (System_Collections_Generic_List_byte__o *)
              func_0x00018044fd60(System_Collections_Generic_List<byte>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<byte>__ctor__);
  this->byteData = __this_01;
  func_0x00018044ee10(&this->byteData,__this_01);
  this->super.id = -1;
  this->super.friendlyName = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.friendlyName);
  this->super.instant = true;
  this->super.referenceID = -1;
  return;
}


// RVA 0x8a15b0


void BehaviorDesigner_Runtime_Tasks_UnknownTask__OnAwake
               (BehaviorDesigner_Runtime_Tasks_UnknownTask_o *__this,MethodInfo *method)

{
  Il2CppObject *arg0;
  System_String_o *message;
  int32_t aiStackX_8 [8];
  
  aiStackX_8[0] = this->super.id;
  arg0 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_8);
  message = System_String__Format
                      (_Str_Warning__an_unknown_task_exists_with_ID__0___This_task_shoul,arg0);
  UnityEngine_Debug__LogWarning((Il2CppObject *)message);
  return;
}


