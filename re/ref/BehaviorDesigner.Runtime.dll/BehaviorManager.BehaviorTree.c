// RVA 0x884bd0


void BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree___ctor
               (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Task__o *__this_00;
  System_Collections_Generic_List_int__o *pSVar1;
  System_Collections_Generic_List_List_int___o *pSVar2;
  System_Collections_Generic_List_Stack_int___o *__this_01;
  System_Collections_Generic_List_TaskStatus__o *pSVar3;
  System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o *__this_02;
  System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
  *__this_03;
  
  if (cRam0000000184bdf77b == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<int__BehaviorManager_BehaviorTree_ConditionalReevaluate>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<int__BehaviorManager_BehaviorTree_ConditionalReevaluate>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>__ctor__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<List<int>>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TaskStatus>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<int>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<Task>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<Stack<int>>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<List<int>>_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_Generic_List<TaskStatus>_TypeInfo);
    cRam0000000184bdf77b = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_Task__o *)
              func_0x00018044fd60(System_Collections_Generic_List<Task>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<Task>__ctor__);
  this->taskList = __this_00;
  func_0x00018044ee10(&__this->fields,__this_00);
  pSVar1 = (System_Collections_Generic_List_int__o *)
           func_0x00018044fd60(System_Collections_Generic_List<int>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar1,
             _Method_System_Collections_Generic_List<int>__ctor__);
  this->parentIndex = pSVar1;
  func_0x00018044ee10(&this->parentIndex,pSVar1);
  pSVar2 = (System_Collections_Generic_List_List_int___o *)
           func_0x00018044fd60(System_Collections_Generic_List<List<int>>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar2,
             _Method_System_Collections_Generic_List<List<int>>__ctor__);
  this->childrenIndex = pSVar2;
  func_0x00018044ee10(&this->childrenIndex,pSVar2);
  pSVar1 = (System_Collections_Generic_List_int__o *)
           func_0x00018044fd60(System_Collections_Generic_List<int>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar1,
             _Method_System_Collections_Generic_List<int>__ctor__);
  this->relativeChildIndex = pSVar1;
  func_0x00018044ee10(&this->relativeChildIndex,pSVar1);
  __this_01 = (System_Collections_Generic_List_Stack_int___o *)
              func_0x00018044fd60(System_Collections_Generic_List<Stack<int>>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<Stack<int>>__ctor__);
  this->activeStack = __this_01;
  func_0x00018044ee10(&this->activeStack,__this_01);
  pSVar3 = (System_Collections_Generic_List_TaskStatus__o *)
           func_0x00018044fd60(System_Collections_Generic_List<TaskStatus>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar3,
             _Method_System_Collections_Generic_List<TaskStatus>__ctor__);
  this->nonInstantTaskStatus = pSVar3;
  func_0x00018044ee10(&this->nonInstantTaskStatus,pSVar3);
  pSVar1 = (System_Collections_Generic_List_int__o *)
           func_0x00018044fd60(System_Collections_Generic_List<int>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar1,
             _Method_System_Collections_Generic_List<int>__ctor__);
  this->interruptionIndex = pSVar1;
  func_0x00018044ee10(&this->interruptionIndex,pSVar1);
  pSVar3 = (System_Collections_Generic_List_TaskStatus__o *)
           func_0x00018044fd60(System_Collections_Generic_List<TaskStatus>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar3,
             _Method_System_Collections_Generic_List<TaskStatus>__ctor__);
  this->interruptionTaskStatus = pSVar3;
  func_0x00018044ee10(&this->interruptionTaskStatus,pSVar3);
  __this_02 = (System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o
               *)func_0x00018044fd60(
                                    System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_TypeInfo
                                    );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_02,
             _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>__ctor__
            );
  this->conditionalReevaluate = __this_02;
  func_0x00018044ee10(&this->conditionalReevaluate,__this_02);
  __this_03 = (System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
               *)func_0x00018044fd60(
                                    System_Collections_Generic_Dictionary<int__BehaviorManager_BehaviorTree_ConditionalReevaluate>_TypeInfo
                                    );
  System_Collections_Generic_Dictionary<int__DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor
            (__this_03,
             _Method_System_Collections_Generic_Dictionary<int__BehaviorManager_BehaviorTree_ConditionalReevaluate>__ctor__
            );
  this->conditionalReevaluateMap =
       (System_Collections_Generic_Dictionary_int__BehaviorManager_BehaviorTree_ConditionalReevaluate__o
        *)__this_03;
  func_0x00018044ee10(&this->conditionalReevaluateMap,__this_03);
  pSVar1 = (System_Collections_Generic_List_int__o *)
           func_0x00018044fd60(System_Collections_Generic_List<int>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar1,
             _Method_System_Collections_Generic_List<int>__ctor__);
  this->parentReevaluate = pSVar1;
  func_0x00018044ee10(&this->parentReevaluate,pSVar1);
  pSVar1 = (System_Collections_Generic_List_int__o *)
           func_0x00018044fd60(System_Collections_Generic_List<int>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar1,
             _Method_System_Collections_Generic_List<int>__ctor__);
  this->parentCompositeIndex = pSVar1;
  func_0x00018044ee10(&this->parentCompositeIndex,pSVar1);
  pSVar2 = (System_Collections_Generic_List_List_int___o *)
           func_0x00018044fd60(System_Collections_Generic_List<List<int>>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar2,
             _Method_System_Collections_Generic_List<List<int>>__ctor__);
  this->childConditionalIndex = pSVar2;
  func_0x00018044ee10(&this->childConditionalIndex,pSVar2);
  return;
}


// RVA 0x884840


void BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree__Initialize
               (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *__this,
               BehaviorDesigner_Runtime_Behavior_o *b,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  System_Collections_Generic_List_List_int___o *pSVar3;
  System_Collections_Generic_List_Stack_int___o *pSVar4;
  System_Collections_Generic_List_Task__o *pSVar5;
  System_Collections_Generic_List_int__o *pSVar6;
  System_Collections_Generic_List_TaskStatus__o *pSVar7;
  System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o *pSVar8;
  System_Collections_Generic_Dictionary_int__BehaviorManager_BehaviorTree_ConditionalReevaluate__o
  *__this_00;
  code *pcVar9;
  Il2CppObject *pIVar10;
  uint uVar11;
  
  if (DAT_184bdf77c == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<int__BehaviorManager_BehaviorTree_ConditionalReevaluate>_Clear__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TaskStatus>_Clear__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_Clear__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<List<int>>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<List<int>>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<List<int>>_get_Item__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_ObjectPool_Return<List<int>>__);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_ObjectPool_Return<Stack<int>>__);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_ObjectPool_TypeInfo);
    DAT_184bdf77c = '\x01';
  }
  this->behavior = b;
  func_0x00018044ee10(&this->behavior);
  pSVar3 = this->childrenIndex;
  if (pSVar3 != (System_Collections_Generic_List_List_int___o *)0x0) {
    uVar11 = (pSVar3->fields)._size - 1;
    if (-1 < (int)uVar11) {
      do {
        pSVar3 = this->childrenIndex;
        if (pSVar3 == (System_Collections_Generic_List_List_int___o *)0x0) goto LAB_180884bbb;
        pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar3,uVar11,
                             _Method_System_Collections_Generic_List<List<int>>_get_Item__);
        BehaviorDesigner_Runtime_ObjectPool__Return<object>
                  (pIVar10,_Method_BehaviorDesigner_Runtime_ObjectPool_Return<List<int>>__);
        uVar11 = uVar11 - 1;
      } while (uVar11 < 0x80000000);
    }
    pSVar4 = this->activeStack;
    if (pSVar4 != (System_Collections_Generic_List_Stack_int___o *)0x0) {
      uVar11 = (pSVar4->fields)._size - 1;
      if (-1 < (int)uVar11) {
        do {
          pSVar4 = this->activeStack;
          if (pSVar4 == (System_Collections_Generic_List_Stack_int___o *)0x0) goto LAB_180884bbb;
          pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar4,uVar11,
                               _Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
          BehaviorDesigner_Runtime_ObjectPool__Return<object>
                    (pIVar10,_Method_BehaviorDesigner_Runtime_ObjectPool_Return<Stack<int>>__);
          uVar11 = uVar11 - 1;
        } while (uVar11 < 0x80000000);
      }
      pSVar3 = this->childConditionalIndex;
      if (pSVar3 != (System_Collections_Generic_List_List_int___o *)0x0) {
        uVar11 = (pSVar3->fields)._size - 1;
        if (-1 < (int)uVar11) {
          do {
            pSVar3 = this->childConditionalIndex;
            if (pSVar3 == (System_Collections_Generic_List_List_int___o *)0x0) goto LAB_180884bbb;
            pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar3,uVar11,
                                 _Method_System_Collections_Generic_List<List<int>>_get_Item__);
            BehaviorDesigner_Runtime_ObjectPool__Return<object>
                      (pIVar10,_Method_BehaviorDesigner_Runtime_ObjectPool_Return<List<int>>__);
            uVar11 = uVar11 - 1;
          } while (uVar11 < 0x80000000);
        }
        pSVar5 = this->taskList;
        if (pSVar5 != (System_Collections_Generic_List_Task__o *)0x0) {
          iVar2 = (pSVar5->fields)._size;
          piVar1 = &(pSVar5->fields)._version;
          *piVar1 = *piVar1 + 1;
          (pSVar5->fields)._size = 0;
          if (0 < iVar2) {
            System_Array__Clear((System_Array_o *)(pSVar5->fields)._items,0,iVar2)
            ;
          }
          pSVar6 = this->parentIndex;
          if (pSVar6 != (System_Collections_Generic_List_int__o *)0x0) {
            piVar1 = &(pSVar6->fields)._version;
            *piVar1 = *piVar1 + 1;
            (pSVar6->fields)._size = 0;
            pSVar3 = this->childrenIndex;
            if (pSVar3 != (System_Collections_Generic_List_List_int___o *)0x0) {
              iVar2 = (pSVar3->fields)._size;
              piVar1 = &(pSVar3->fields)._version;
              *piVar1 = *piVar1 + 1;
              (pSVar3->fields)._size = 0;
              if (0 < iVar2) {
                System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,iVar2);
              }
              pSVar6 = this->relativeChildIndex;
              if (pSVar6 != (System_Collections_Generic_List_int__o *)0x0) {
                piVar1 = &(pSVar6->fields)._version;
                *piVar1 = *piVar1 + 1;
                (pSVar6->fields)._size = 0;
                pSVar4 = this->activeStack;
                if (pSVar4 != (System_Collections_Generic_List_Stack_int___o *)0x0) {
                  iVar2 = (pSVar4->fields)._size;
                  piVar1 = &(pSVar4->fields)._version;
                  *piVar1 = *piVar1 + 1;
                  (pSVar4->fields)._size = 0;
                  if (0 < iVar2) {
                    System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,iVar2);
                  }
                  pSVar7 = this->nonInstantTaskStatus;
                  if (pSVar7 != (System_Collections_Generic_List_TaskStatus__o *)0x0) {
                    piVar1 = &(pSVar7->fields)._version;
                    *piVar1 = *piVar1 + 1;
                    (pSVar7->fields)._size = 0;
                    pSVar6 = this->interruptionIndex;
                    if (pSVar6 != (System_Collections_Generic_List_int__o *)0x0) {
                      piVar1 = &(pSVar6->fields)._version;
                      *piVar1 = *piVar1 + 1;
                      (pSVar6->fields)._size = 0;
                      pSVar7 = this->interruptionTaskStatus;
                      if (pSVar7 != (System_Collections_Generic_List_TaskStatus__o *)0x0) {
                        piVar1 = &(pSVar7->fields)._version;
                        *piVar1 = *piVar1 + 1;
                        (pSVar7->fields)._size = 0;
                        pSVar8 = this->conditionalReevaluate;
                        if (pSVar8 != (System_Collections_Generic_List_BehaviorManager_BehaviorTree_ConditionalReevaluate__o
                                       *)0x0) {
                          iVar2 = (pSVar8->fields)._size;
                          piVar1 = &(pSVar8->fields)._version;
                          *piVar1 = *piVar1 + 1;
                          (pSVar8->fields)._size = 0;
                          if (0 < iVar2) {
                            System_Array__Clear((System_Array_o *)(pSVar8->fields)._items,0,iVar2);
                          }
                          __this_00 = this->conditionalReevaluateMap;
                          if (__this_00 !=
                              (System_Collections_Generic_Dictionary_int__BehaviorManager_BehaviorTree_ConditionalReevaluate__o
                               *)0x0) {
                            System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                                       __this_00,
                                       _Method_System_Collections_Generic_Dictionary<int__BehaviorManager_BehaviorTree_ConditionalReevaluate>_Clear__
                                      );
                            pSVar6 = this->parentReevaluate;
                            if (pSVar6 != (System_Collections_Generic_List_int__o *)0x0) {
                              piVar1 = &(pSVar6->fields)._version;
                              *piVar1 = *piVar1 + 1;
                              (pSVar6->fields)._size = 0;
                              pSVar6 = this->parentCompositeIndex;
                              if (pSVar6 != (System_Collections_Generic_List_int__o *)0x0) {
                                piVar1 = &(pSVar6->fields)._version;
                                *piVar1 = *piVar1 + 1;
                                (pSVar6->fields)._size = 0;
                                pSVar3 = this->childConditionalIndex;
                                if (pSVar3 != (System_Collections_Generic_List_List_int___o *)0x0) {
                                  iVar2 = (pSVar3->fields)._size;
                                  piVar1 = &(pSVar3->fields)._version;
                                  *piVar1 = *piVar1 + 1;
                                  (pSVar3->fields)._size = 0;
                                  if (0 < iVar2) {
                                    System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,
                                                        iVar2);
                                  }
                                  return;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_180884bbb:
  /*NullRef*/ THROW();
  return;
}


