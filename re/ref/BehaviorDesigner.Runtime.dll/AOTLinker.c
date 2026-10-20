// RVA 0x8749e0


void AOTLinker__Linker(AOTLinker_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *__this_00;
  System_Configuration_ConfigurationCollectionAttribute_o *pSVar1;
  System_Configuration_ConfigurationCollectionAttribute_c *__this_01;
  longlong lVar2;
  System_Collections_Generic_LowLevelList_T__o *pSVar3;
  MethodInfo *in_R8;
  
  if (cRam0000000184bdf73c == '\0') {
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_TypeInfo);
    il2cpp_init_metadata(&
                  BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_ConditionalReevaluate_TypeInfo
                 );
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_BehaviorManager_TaskAddData_OverrideFieldValue_TypeInfo)
    ;
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_BehaviorManager_TaskAddData_TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_Tasks_UnknownTask_TypeInfo);
    cRam0000000184bdf73c = '\x01';
  }
  __this_00 = (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)
              func_0x00018044fd60(BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_TypeInfo);
  BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree___ctor(__this_00);
  pSVar1 = (System_Configuration_ConfigurationCollectionAttribute_o *)
           func_0x00018044fd60(
                              BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_ConditionalReevaluate_TypeInfo
                              );
  pSVar1[1].monitor = (void *)0xffffffffffffffff;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (pSVar1,(System_Type_o *)0x0,in_R8);
  pSVar1 = (System_Configuration_ConfigurationCollectionAttribute_o *)
           func_0x00018044fd60(BehaviorDesigner_Runtime_BehaviorManager_TaskAddData_TypeInfo);
  *(undefined4 *)&pSVar1[2].klass = 0xffffffff;
  *(undefined4 *)&pSVar1[2].monitor = 0xffffffff;
  __this_01 = (System_Configuration_ConfigurationCollectionAttribute_c *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<object>_TypeInfo);
  System_Collections_Generic_HashSet<object>___ctor
            ((System_Collections_Generic_HashSet_object__o *)__this_01,
             _Method_System_Collections_Generic_HashSet<object>__ctor__);
  pSVar1[4].klass = __this_01;
  func_0x00018044ee10(pSVar1 + 4,__this_01);
  *(undefined4 *)&pSVar1[4].monitor = 0xffffffff;
  pSVar1[5].klass =
       (System_Configuration_ConfigurationCollectionAttribute_c *)
       **(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(pSVar1 + 5);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (pSVar1,(System_Type_o *)0x0,in_R8);
  pSVar1 = (System_Configuration_ConfigurationCollectionAttribute_o *)
           func_0x00018044fd60(
                              BehaviorDesigner_Runtime_BehaviorManager_TaskAddData_OverrideFieldValue_TypeInfo
                              );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (pSVar1,(System_Type_o *)0x0,in_R8);
  lVar2 = func_0x00018044fd60(BehaviorDesigner_Runtime_Tasks_UnknownTask_TypeInfo);
  pSVar3 = (System_Collections_Generic_LowLevelList_T__o *)
           func_0x00018044fd60(System_Collections_Generic_List<int>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            (pSVar3,_Method_System_Collections_Generic_List<int>__ctor__);
  *(System_Collections_Generic_LowLevelList_T__o **)(lVar2 + 0x58) = pSVar3;
  func_0x00018044ee10(lVar2 + 0x58,pSVar3);
  pSVar3 = (System_Collections_Generic_LowLevelList_T__o *)
           func_0x00018044fd60(System_Collections_Generic_List<int>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            (pSVar3,_Method_System_Collections_Generic_List<int>__ctor__);
  *(System_Collections_Generic_LowLevelList_T__o **)(lVar2 + 0x60) = pSVar3;
  func_0x00018044ee10(lVar2 + 0x60,pSVar3);
  pSVar3 = (System_Collections_Generic_LowLevelList_T__o *)
           func_0x00018044fd60(System_Collections_Generic_List<int>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            (pSVar3,_Method_System_Collections_Generic_List<int>__ctor__);
  *(System_Collections_Generic_LowLevelList_T__o **)(lVar2 + 0x68) = pSVar3;
  func_0x00018044ee10(lVar2 + 0x68,pSVar3);
  pSVar3 = (System_Collections_Generic_LowLevelList_T__o *)
           func_0x00018044fd60(System_Collections_Generic_List<Object>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            (pSVar3,_Method_System_Collections_Generic_List<Object>__ctor__);
  *(System_Collections_Generic_LowLevelList_T__o **)(lVar2 + 0x70) = pSVar3;
  func_0x00018044ee10(lVar2 + 0x70,pSVar3);
  pSVar3 = (System_Collections_Generic_LowLevelList_T__o *)
           func_0x00018044fd60(System_Collections_Generic_List<byte>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            (pSVar3,_Method_System_Collections_Generic_List<byte>__ctor__);
  *(System_Collections_Generic_LowLevelList_T__o **)(lVar2 + 0x78) = pSVar3;
  func_0x00018044ee10(lVar2 + 0x78,pSVar3);
  *(undefined4 *)(lVar2 + 0x30) = 0xffffffff;
  *(undefined8 *)(lVar2 + 0x38) = **(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(lVar2 + 0x38);
  *(undefined1 *)(lVar2 + 0x40) = 1;
  *(undefined4 *)(lVar2 + 0x44) = 0xffffffff;
  return;
}


