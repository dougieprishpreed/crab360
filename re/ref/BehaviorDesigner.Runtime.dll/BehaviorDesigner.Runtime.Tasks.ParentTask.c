// RVA 0x892b60


void BehaviorDesigner_Runtime_Tasks_ParentTask___ctor
               (BehaviorDesigner_Runtime_Tasks_BehaviorReference_o *__this,MethodInfo *method)

{
  this->super.super.id = -1;
  this->super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.friendlyName);
  this->super.super.instant = true;
  this->super.super.referenceID = -1;
  return;
}


// RVA 0x89cb60


int32_t System_Threading_Tasks_TaskScheduler__get_MaximumConcurrencyLevel
                  (QFSW_QC_Serializers_StringSerializer_o *__this,MethodInfo *method)

{
  return 0x7fffffff;
}


// RVA 0x89ca50


int32_t UnityEngine_Rendering_SerializedDictionary<int__object>__SerializeKey
                  (BehaviorDesigner_Runtime_Tasks_ParentTask_o *__this,int32_t status,
                  MethodInfo *method)

{
  return status;
}


// RVA 0x89ca60


float BehaviorDesigner_Runtime_Tasks_ParentTask__GetUtility
                (BehaviorDesigner_Runtime_Tasks_ParentTask_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_Collections_Generic_List_Task__o *pSVar2;
  Il2CppObject *pIVar3;
  int index;
  float fVar4;
  float fVar5;
  
  fVar5 = 0.0;
  if (this->children == (System_Collections_Generic_List_Task__o *)0x0) {
    return 0.0;
  }
  pSVar2 = this->children;
  index = 0;
  do {
    if ((pSVar2->fields)._size <= index) {
      return fVar5;
    }
    pSVar2 = this->children;
    if (pSVar2 == (System_Collections_Generic_List_Task__o *)0x0) break;
    pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                       ((System_Collections_Generic_List_object__o *)pSVar2,index,
                        _Method_System_Collections_Generic_List<Task>_get_Item__);
    if (pIVar3 != (Il2CppObject *)0x0) {
      pSVar2 = this->children;
      if ((pSVar2 == (System_Collections_Generic_List_Task__o *)0x0) ||
         (pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar2,index,
                              _Method_System_Collections_Generic_List<Task>_get_Item__),
         pIVar3 == (Il2CppObject *)0x0)) break;
      if (*(char *)&pIVar3[4].monitor == '\0') {
        pSVar2 = this->children;
        if ((pSVar2 == (System_Collections_Generic_List_Task__o *)0x0) ||
           (pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar2,index,
                                _Method_System_Collections_Generic_List<Task>_get_Item__),
           pIVar3 == (Il2CppObject *)0x0)) break;
        fVar4 = (float)(*pIVar3->klass->vtable[0xd].methodPtr)
                                 (pIVar3,pIVar3->klass->vtable[0xd].method);
        fVar5 = fVar5 + fVar4;
      }
    }
    pSVar2 = this->children;
    index = index + 1;
  } while (pSVar2 != (System_Collections_Generic_List_Task__o *)0x0);
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  fVar5 = (float)(*pcVar1)();
  return fVar5;
}


// RVA 0x89cb70


void BehaviorDesigner_Runtime_Tasks_ParentTask__OnDrawGizmos
               (BehaviorDesigner_Runtime_Tasks_ParentTask_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_Collections_Generic_List_Task__o *pSVar2;
  Il2CppObject *pIVar3;
  int index;
  
  if (this->children == (System_Collections_Generic_List_Task__o *)0x0) {
    return;
  }
  pSVar2 = this->children;
  index = 0;
  do {
    if ((pSVar2->fields)._size <= index) {
      return;
    }
    pSVar2 = this->children;
    if (pSVar2 == (System_Collections_Generic_List_Task__o *)0x0) break;
    pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                       ((System_Collections_Generic_List_object__o *)pSVar2,index,
                        _Method_System_Collections_Generic_List<Task>_get_Item__);
    if (pIVar3 != (Il2CppObject *)0x0) {
      pSVar2 = this->children;
      if ((pSVar2 == (System_Collections_Generic_List_Task__o *)0x0) ||
         (pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar2,index,
                              _Method_System_Collections_Generic_List<Task>_get_Item__),
         pIVar3 == (Il2CppObject *)0x0)) break;
      if (*(char *)&pIVar3[4].monitor == '\0') {
        pSVar2 = this->children;
        if ((pSVar2 == (System_Collections_Generic_List_Task__o *)0x0) ||
           (pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar2,index,
                                _Method_System_Collections_Generic_List<Task>_get_Item__),
           pIVar3 == (Il2CppObject *)0x0)) break;
        (*pIVar3->klass->vtable[0x11].methodPtr)(pIVar3,pIVar3->klass->vtable[0x11].method);
      }
    }
    pSVar2 = this->children;
    index = index + 1;
  } while (pSVar2 != (System_Collections_Generic_List_Task__o *)0x0);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x89c990


void BehaviorDesigner_Runtime_Tasks_ParentTask__AddChild
               (BehaviorDesigner_Runtime_Tasks_ParentTask_o *__this,
               BehaviorDesigner_Runtime_Tasks_Task_o *child,int32_t index,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  System_Threading_Tasks_Task_array *pSVar3;
  code *pcVar4;
  longlong lVar5;
  System_Collections_Generic_List_Task__o *pSVar6;
  
  if (this->children == (System_Collections_Generic_List_Task__o *)0x0) {
    pSVar6 = (System_Collections_Generic_List_Task__o *)
             func_0x00018044fd60(System_Collections_Generic_List<Task>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_LowLevelList_T__o *)pSVar6,
               _Method_System_Collections_Generic_List<Task>__ctor__);
    this->children = pSVar6;
    func_0x00018044ee10(&this->children,pSVar6);
  }
  lVar5 = _Method_System_Collections_Generic_List<Task>_Insert__;
  pSVar6 = this->children;
  if (pSVar6 != (System_Collections_Generic_List_Task__o *)0x0) {
    if ((uint)(pSVar6->fields)._size < (uint)index) {
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0xd,0x1b);
    }
    pSVar3 = (pSVar6->fields)._items;
    if (pSVar3 != (System_Threading_Tasks_Task_array *)0x0) {
      if ((pSVar6->fields)._size == (int)pSVar3->max_length) {
        FUN_18006d580(pSVar6,(pSVar6->fields)._size + 1,
                      *(undefined8 *)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x78));
      }
      if (index < (pSVar6->fields)._size) {
        pSVar3 = (pSVar6->fields)._items;
        System_Array__Copy((System_Array_o *)pSVar3,index,(System_Array_o *)pSVar3,index + 1,
                           (pSVar6->fields)._size - index);
      }
      pSVar3 = (pSVar6->fields)._items;
      if (pSVar3 != (System_Threading_Tasks_Task_array *)0x0) {
        if ((uint)index < (uint)pSVar3->max_length) {
          pSVar3->m_Items[index] = (System_Threading_Tasks_Task_o *)child;
          func_0x00018044ee10(pSVar3->m_Items + index,child);
          uVar1 = (pSVar6->fields)._size;
          uVar2 = (pSVar6->fields)._version;
          (pSVar6->fields)._size = uVar1 + 1;
          (pSVar6->fields)._version = uVar2 + 1;
          return;
        }
        /*IndexOutOfRange*/ THROW();
        return;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x89cc60


void BehaviorDesigner_Runtime_Tasks_ParentTask__ReplaceAddChild
               (BehaviorDesigner_Runtime_Tasks_ParentTask_o *__this,
               BehaviorDesigner_Runtime_Tasks_Task_o *child,int32_t index,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_Task__o *pSVar2;
  System_Threading_Tasks_Task_array *pSVar3;
  code *pcVar4;
  
  if ((this->children == (System_Collections_Generic_List_Task__o *)0x0) ||
     (pSVar2 = this->children, (pSVar2->fields)._size <= index)) {
    BehaviorDesigner_Runtime_Tasks_ParentTask__AddChild(__this,child,index);
    return;
  }
  if (pSVar2 == (System_Collections_Generic_List_Task__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)(pSVar2->fields)._size <= (uint)index) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException();
  }
  pSVar3 = (pSVar2->fields)._items;
  if (pSVar3 != (System_Threading_Tasks_Task_array *)0x0) {
    if ((uint)index < (uint)pSVar3->max_length) {
      pSVar3->m_Items[index] = (System_Threading_Tasks_Task_o *)child;
      func_0x00018044ee10(pSVar3->m_Items + index,child);
      piVar1 = &(pSVar2->fields)._version;
      *piVar1 = *piVar1 + 1;
      return;
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


