// RVA 0x893280


void BehaviorDesigner_Runtime_ExternalBehavior__Init
               (BehaviorDesigner_Runtime_ExternalBehavior_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_BehaviorSource_o *pBVar1;
  code *pcVar2;
  
  pBVar1 = this->mBehaviorSource;
  if (pBVar1 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
    (pBVar1->fields).mOwner = (BehaviorDesigner_Runtime_IBehavior_o *)__this;
    func_0x00018044ee10(&(pBVar1->fields).mOwner);
    pBVar1 = this->mBehaviorSource;
    if (pBVar1 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
      BehaviorDesigner_Runtime_BehaviorSource__CheckForSerialization
                (pBVar1,false,(BehaviorDesigner_Runtime_BehaviorSource_o *)0x0,false);
      this->mInitialized = true;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x893210


BehaviorDesigner_Runtime_SharedVariable_o *
BehaviorDesigner_Runtime_ExternalBehavior__GetVariable
          (BehaviorDesigner_Runtime_ExternalBehavior_o *__this,System_String_o *name,
          MethodInfo *method)

{
  BehaviorDesigner_Runtime_TaskSerializationData_o *pBVar1;
  System_Collections_Generic_List_SharedVariable__o *pSVar2;
  System_Collections_Generic_Dictionary_string__int__o *__this_00;
  BehaviorDesigner_Runtime_BehaviorSource_o *pBVar3;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  BehaviorDesigner_Runtime_SharedVariable_o *pBVar7;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_10 [6];
  
  pBVar3 = this->mBehaviorSource;
  if (pBVar3 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
code_r0x000180893276:
    FUN_18044fdc0();
    pcVar4 = (code *)swi(3);
    pBVar7 = (BehaviorDesigner_Runtime_SharedVariable_o *)(*pcVar4)();
    return pBVar7;
  }
  (pBVar3->fields).mOwner = (BehaviorDesigner_Runtime_IBehavior_o *)__this;
  func_0x00018044ee10(&(pBVar3->fields).mOwner);
  pBVar3 = this->mBehaviorSource;
  if (pBVar3 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) goto code_r0x000180893276;
  BehaviorDesigner_Runtime_BehaviorSource__CheckForSerialization
            (pBVar3,false,(BehaviorDesigner_Runtime_BehaviorSource_o *)0x0,false);
  pBVar3 = this->mBehaviorSource;
  if (pBVar3 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) goto code_r0x000180893276;
  aSStackX_10[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_10[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_10[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_10[0].SerializeUnityFieldsFalseResult = false;
  if (name == (System_String_o *)0x0) {
    return (BehaviorDesigner_Runtime_SharedVariable_o *)0x0;
  }
  if (((pBVar3->fields).mTaskData != (BehaviorDesigner_Runtime_TaskSerializationData_o *)0x0) &&
     ((pBVar3->fields).mHasSerialized == false)) {
    pBVar1 = (pBVar3->fields).mTaskData;
    (pBVar3->fields).mHasSerialized = true;
    if (pBVar1 == (BehaviorDesigner_Runtime_TaskSerializationData_o *)0x0)
    goto code_r0x000180883d8e;
    bVar5 = System_String__IsNullOrEmpty((pBVar1->fields).JSONSerialization);
    pBVar1 = (pBVar3->fields).mTaskData;
    if (bVar5) {
      BinaryDeserialization__Load(pBVar1,pBVar3,true);
    }
    else {
      BehaviorDesigner_Runtime_JSONDeserialization__Load(pBVar1,pBVar3,true);
    }
  }
  if ((pBVar3->fields).mVariables == (System_Collections_Generic_List_SharedVariable__o *)0x0) {
    return (BehaviorDesigner_Runtime_SharedVariable_o *)0x0;
  }
  if ((pBVar3->fields).mSharedVariableIndex ==
      (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
code_r0x000180883d32:
    BehaviorDesigner_Runtime_BehaviorSource__UpdateVariablesIndex(pBVar3);
  }
  else {
    iVar6 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                       (pBVar3->fields).mSharedVariableIndex,
                       _Method_System_Collections_Generic_Dictionary<string__int>_get_Count__);
    pSVar2 = (pBVar3->fields).mVariables;
    if (pSVar2 == (System_Collections_Generic_List_SharedVariable__o *)0x0)
    goto code_r0x000180883d8e;
    if (iVar6 != (pSVar2->fields)._size) goto code_r0x000180883d32;
  }
  __this_00 = (pBVar3->fields).mSharedVariableIndex;
  if (__this_00 != (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
    bVar5 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       (Il2CppObject *)name,
                       (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                        *)aSStackX_10,
                       _Method_System_Collections_Generic_Dictionary<string__int>_TryGetValue__);
    if (!bVar5) {
      return (BehaviorDesigner_Runtime_SharedVariable_o *)0x0;
    }
    pSVar2 = (pBVar3->fields).mVariables;
    if (pSVar2 != (System_Collections_Generic_List_SharedVariable__o *)0x0) {
      pBVar7 = (BehaviorDesigner_Runtime_SharedVariable_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)pSVar2,
                          (int32_t)aSStackX_10[0],
                          _Method_System_Collections_Generic_List<SharedVariable>_get_Item__);
      return pBVar7;
    }
  }
code_r0x000180883d8e:
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  pBVar7 = (BehaviorDesigner_Runtime_SharedVariable_o *)(*pcVar4)();
  return pBVar7;
}


// RVA 0x893380


void BehaviorDesigner_Runtime_ExternalBehavior__SetVariable
               (BehaviorDesigner_Runtime_ExternalBehavior_o *__this,System_String_o *name,
               BehaviorDesigner_Runtime_SharedVariable_o *item,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  BehaviorDesigner_Runtime_SharedVariable_array *pBVar3;
  BehaviorDesigner_Runtime_BehaviorSource_o *pBVar4;
  code *pcVar5;
  longlong lVar6;
  Il2CppType *handle;
  bool bVar7;
  char cVar8;
  int32_t iVar9;
  System_Collections_Generic_List_SharedVariable__o *pSVar10;
  Il2CppObject *__this_00;
  System_Type_o *pSVar11;
  System_Type_o *pSVar12;
  System_String_o *message;
  undefined8 uVar13;
  
  pBVar4 = this->mBehaviorSource;
  if (pBVar4 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
code_r0x0001808933f6:
    /*NullRef*/ THROW();
    return;
  }
  (pBVar4->fields).mOwner = (BehaviorDesigner_Runtime_IBehavior_o *)__this;
  func_0x00018044ee10(&(pBVar4->fields).mOwner);
  pBVar4 = this->mBehaviorSource;
  if (pBVar4 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) goto code_r0x0001808933f6;
  BehaviorDesigner_Runtime_BehaviorSource__CheckForSerialization
            (pBVar4,false,(BehaviorDesigner_Runtime_BehaviorSource_o *)0x0,false);
  pBVar4 = this->mBehaviorSource;
  if (pBVar4 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) goto code_r0x0001808933f6;
  if ((pBVar4->fields).mVariables == (System_Collections_Generic_List_SharedVariable__o *)0x0) {
    pSVar10 = (System_Collections_Generic_List_SharedVariable__o *)
              func_0x00018044fd60(System_Collections_Generic_List<SharedVariable>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_LowLevelList_T__o *)pSVar10,
               _Method_System_Collections_Generic_List<SharedVariable>__ctor__);
    (pBVar4->fields).mVariables = pSVar10;
    func_0x00018044ee10(&(pBVar4->fields).mVariables,pSVar10);
  }
  else {
    if ((pBVar4->fields).mSharedVariableIndex !=
        (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
      iVar9 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                         (pBVar4->fields).mSharedVariableIndex,
                         _Method_System_Collections_Generic_Dictionary<string__int>_get_Count__);
      pSVar10 = (pBVar4->fields).mVariables;
      if (pSVar10 == (System_Collections_Generic_List_SharedVariable__o *)0x0) goto LAB_180884210;
      if (iVar9 == (pSVar10->fields)._size) goto LAB_180883faa;
    }
    BehaviorDesigner_Runtime_BehaviorSource__UpdateVariablesIndex(pBVar4);
  }
LAB_180883faa:
  if (item != (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
    (item->fields).mName = name;
    func_0x00018044ee10(&(item->fields).mName,name);
    if (((pBVar4->fields).mSharedVariableIndex ==
         (System_Collections_Generic_Dictionary_string__int__o *)0x0) ||
       (bVar7 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                           (pBVar4->fields).mSharedVariableIndex,(Il2CppObject *)name,
                           (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                            *)&stack0x00000008,
                           _Method_System_Collections_Generic_Dictionary<string__int>_TryGetValue__)
       , !bVar7)) {
      lVar6 = _Method_System_Collections_Generic_List<SharedVariable>_Add__;
      pSVar10 = (pBVar4->fields).mVariables;
      if (pSVar10 != (System_Collections_Generic_List_SharedVariable__o *)0x0) {
        piVar1 = &(pSVar10->fields)._version;
        *piVar1 = *piVar1 + 1;
        pBVar3 = (pSVar10->fields)._items;
        if (pBVar3 != (BehaviorDesigner_Runtime_SharedVariable_array *)0x0) {
          uVar2 = (pSVar10->fields)._size;
          if (uVar2 < (uint)pBVar3->max_length) {
            (pSVar10->fields)._size = uVar2 + 1;
            if ((uint)pBVar3->max_length <= uVar2) {
              /*IndexOutOfRange*/ THROW();
              return;
            }
            pBVar3->m_Items[(int)uVar2] = item;
            func_0x00018044ee10(pBVar3->m_Items + (int)uVar2);
            BehaviorDesigner_Runtime_BehaviorSource__UpdateVariablesIndex(pBVar4);
          }
          else {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)pSVar10,(Il2CppObject *)item,
                       *(MethodInfo_E9F6C0 **)
                        (*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
            BehaviorDesigner_Runtime_BehaviorSource__UpdateVariablesIndex(pBVar4);
          }
          return;
        }
      }
    }
    else {
      pSVar10 = (pBVar4->fields).mVariables;
      if ((pSVar10 != (System_Collections_Generic_List_SharedVariable__o *)0x0) &&
         (__this_00 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar10,0,
                                 _Method_System_Collections_Generic_List<SharedVariable>_get_Item__)
         , __this_00 != (Il2CppObject *)0x0)) {
        pSVar11 = System_Object__GetType(__this_00);
        handle = BehaviorDesigner_Runtime_SharedVariable_var;
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        pSVar12 = System_Type__GetTypeFromHandle
                            ((System_RuntimeTypeHandle_o)handle);
        if (pSVar11 != (System_Type_o *)0x0) {
          cVar8 = (*(pSVar11->klass->vtable)._133_Equals.methodPtr)
                            (pSVar11,pSVar12,(pSVar11->klass->vtable)._133_Equals.method);
          if (cVar8 == '\0') {
            pSVar11 = System_Object__GetType(__this_00);
            pSVar12 = System_Object__GetType((Il2CppObject *)item);
            if (pSVar11 == (System_Type_o *)0x0) goto LAB_180884210;
            cVar8 = (*(pSVar11->klass->vtable)._133_Equals.methodPtr)
                              (pSVar11,pSVar12,(pSVar11->klass->vtable)._133_Equals.method);
            if (cVar8 == '\0') {
              pSVar11 = System_Object__GetType(__this_00);
              pSVar12 = System_Object__GetType((Il2CppObject *)item);
              message = System_String__Format
                                  (_Str_Error__Unable_to_set_SharedVariable__0____the_variable_type_
                                   ,(Il2CppObject *)name,(Il2CppObject *)pSVar11,
                                   (Il2CppObject *)pSVar12);
              UnityEngine_Debug__LogError((Il2CppObject *)message);
              return;
            }
          }
          bVar7 = System_String__IsNullOrEmpty((item->fields).mPropertyMapping);
          if (bVar7) {
            uVar13 = (*(code *)item->klass[1]._1.image)(item,item->klass[1]._1.gc_desc);
            (*__this_00->klass->vtable[6].methodPtr)
                      (__this_00,uVar13,__this_00->klass->vtable[6].method);
            return;
          }
          __this_00[3].klass = (Il2CppClass *)(item->fields).mPropertyMappingOwner;
          func_0x00018044ee10(__this_00 + 3);
          __this_00[2].monitor = (item->fields).mPropertyMapping;
          func_0x00018044ee10(&__this_00[2].monitor);
          (*__this_00->klass->vtable[4].methodPtr)
                    (__this_00,pBVar4,__this_00->klass->vtable[4].method);
          return;
        }
      }
    }
  }
LAB_180884210:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8932e0


void BehaviorDesigner_Runtime_ExternalBehavior__SetVariableValue
               (BehaviorDesigner_Runtime_ExternalBehavior_o *__this,System_String_o *name,
               Il2CppObject *value,MethodInfo *method)

{
  BehaviorDesigner_Runtime_BehaviorSource_o *pBVar1;
  code *pcVar2;
  BehaviorDesigner_Runtime_SharedVariable_o *pBVar3;
  
  pBVar1 = this->mBehaviorSource;
  if (pBVar1 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
    (pBVar1->fields).mOwner = (BehaviorDesigner_Runtime_IBehavior_o *)__this;
    func_0x00018044ee10(&(pBVar1->fields).mOwner);
    pBVar1 = this->mBehaviorSource;
    if (pBVar1 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
      BehaviorDesigner_Runtime_BehaviorSource__CheckForSerialization
                (pBVar1,false,(BehaviorDesigner_Runtime_BehaviorSource_o *)0x0,false);
      pBVar1 = this->mBehaviorSource;
      if (pBVar1 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
        pBVar3 = BehaviorDesigner_Runtime_BehaviorSource__GetVariable(pBVar1,name)
        ;
        if (pBVar3 != (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
          (*(code *)pBVar3->klass[1]._1.name)(pBVar3,value,pBVar3->klass[1]._1.namespaze);
        }
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x892f50


BehaviorDesigner_Runtime_Tasks_Task_o *
BehaviorDesigner_Runtime_ExternalBehavior__FindTaskWithName
          (BehaviorDesigner_Runtime_ExternalBehavior_o *__this,System_String_o *taskName,
          MethodInfo *method)

{
  byte bVar1;
  BehaviorDesigner_Runtime_Tasks_Task_c *__this_00;
  BehaviorDesigner_Runtime_BehaviorSource_o *pBVar2;
  code *pcVar3;
  bool bVar4;
  System_String_o *__this_01;
  BehaviorDesigner_Runtime_Tasks_Task_o *pBVar5;
  BehaviorDesigner_Runtime_Tasks_Task_o *pBVar6;
  int index;
  
  pBVar2 = this->mBehaviorSource;
  if (pBVar2 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
    (pBVar2->fields).mOwner = (BehaviorDesigner_Runtime_IBehavior_o *)__this;
    func_0x00018044ee10(&(pBVar2->fields).mOwner);
    pBVar2 = this->mBehaviorSource;
    if (pBVar2 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
      BehaviorDesigner_Runtime_BehaviorSource__CheckForSerialization
                (pBVar2,false,(BehaviorDesigner_Runtime_BehaviorSource_o *)0x0,false);
      pBVar2 = this->mBehaviorSource;
      if (pBVar2 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
        pBVar6 = (pBVar2->fields).mRootTask;
        if ((pBVar6 != (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0) &&
           (__this_01 = (System_String_o *)
                        (*(pBVar6->klass->vtable)._29_get_FriendlyName.methodPtr)
                                  (pBVar6,(pBVar6->klass->vtable)._29_get_FriendlyName.method),
           __this_01 != (System_String_o *)0x0)) {
          bVar4 = System_String__Equals(__this_01,taskName);
          if (!bVar4) {
            bVar1 = (BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).naturalAligment;
            if (((bVar1 <= (pBVar6->klass->_2).naturalAligment) &&
                ((pBVar6->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
                 (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo)) &&
               (pBVar6[1].klass != (BehaviorDesigner_Runtime_Tasks_Task_c *)0x0)) {
              index = 0;
              while (__this_00 = pBVar6[1].klass,
                    __this_00 != (BehaviorDesigner_Runtime_Tasks_Task_c *)0x0) {
                if (*(int *)&(__this_00->_1).namespaze <= index) goto code_r0x000180892f2d;
                pBVar5 = (BehaviorDesigner_Runtime_Tasks_Task_o *)
                         System_Collections_Generic_List<DataPoint<int>>__get_Item
                                   ((System_Collections_Generic_List_object__o *)__this_00,index,
                                    _Method_System_Collections_Generic_List<Task>_get_Item__);
                pBVar5 = BehaviorDesigner_Runtime_ExternalBehavior__FindTaskWithName
                                   (__this,taskName,pBVar5);
                if (pBVar5 != (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0) {
                  return pBVar5;
                }
                index = index + 1;
              }
              goto code_r0x000180892f49;
            }
code_r0x000180892f2d:
            pBVar6 = (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0;
          }
          return pBVar6;
        }
code_r0x000180892f49:
        FUN_18044fdc0();
        pcVar3 = (code *)swi(3);
        pBVar6 = (BehaviorDesigner_Runtime_Tasks_Task_o *)(*pcVar3)();
        return pBVar6;
      }
    }
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pBVar6 = (BehaviorDesigner_Runtime_Tasks_Task_o *)(*pcVar3)();
  return pBVar6;
}


// RVA 0x892de0


void BehaviorDesigner_Runtime_ExternalBehavior__CheckForSerialization
               (BehaviorDesigner_Runtime_ExternalBehavior_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_BehaviorSource_o *pBVar1;
  code *pcVar2;
  
  pBVar1 = this->mBehaviorSource;
  if (pBVar1 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
    (pBVar1->fields).mOwner = (BehaviorDesigner_Runtime_IBehavior_o *)__this;
    func_0x00018044ee10(&(pBVar1->fields).mOwner);
    pBVar1 = this->mBehaviorSource;
    if (pBVar1 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
      BehaviorDesigner_Runtime_BehaviorSource__CheckForSerialization
                (pBVar1,false,(BehaviorDesigner_Runtime_BehaviorSource_o *)0x0,false);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x892e30


BehaviorDesigner_Runtime_Tasks_Task_o *
BehaviorDesigner_Runtime_ExternalBehavior__FindTaskWithName
          (BehaviorDesigner_Runtime_ExternalBehavior_o *__this,System_String_o *taskName,
          BehaviorDesigner_Runtime_Tasks_Task_o *task,MethodInfo *method)

{
  byte bVar1;
  BehaviorDesigner_Runtime_Tasks_Task_c *__this_00;
  code *pcVar2;
  bool bVar3;
  System_String_o *__this_01;
  BehaviorDesigner_Runtime_Tasks_Task_o *pBVar4;
  int index;
  
  if ((task != (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0) &&
     (__this_01 = (System_String_o *)
                  (*(task->klass->vtable)._29_get_FriendlyName.methodPtr)
                            (task,(task->klass->vtable)._29_get_FriendlyName.method),
     __this_01 != (System_String_o *)0x0)) {
    bVar3 = System_String__Equals(__this_01,taskName);
    if (!bVar3) {
      bVar1 = (BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).naturalAligment;
      if (((bVar1 <= (task->klass->_2).naturalAligment) &&
          ((task->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
           (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo)) &&
         (task[1].klass != (BehaviorDesigner_Runtime_Tasks_Task_c *)0x0)) {
        index = 0;
        while (__this_00 = task[1].klass, __this_00 != (BehaviorDesigner_Runtime_Tasks_Task_c *)0x0)
        {
          if (*(int *)&(__this_00->_1).namespaze <= index) goto code_r0x000180892f2d;
          pBVar4 = (BehaviorDesigner_Runtime_Tasks_Task_o *)
                   System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)__this_00,index,
                              _Method_System_Collections_Generic_List<Task>_get_Item__);
          pBVar4 = BehaviorDesigner_Runtime_ExternalBehavior__FindTaskWithName
                             (__this,taskName,pBVar4);
          if (pBVar4 != (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0) {
            return pBVar4;
          }
          index = index + 1;
        }
        goto code_r0x000180892f49;
      }
code_r0x000180892f2d:
      task = (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0;
    }
    return task;
  }
code_r0x000180892f49:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pBVar4 = (BehaviorDesigner_Runtime_Tasks_Task_o *)(*pcVar2)();
  return pBVar4;
}


// RVA 0x892fd0


System_Collections_Generic_List_Task__o *
BehaviorDesigner_Runtime_ExternalBehavior__FindTasksWithName
          (BehaviorDesigner_Runtime_ExternalBehavior_o *__this,System_String_o *taskName,
          MethodInfo *method)

{
  BehaviorDesigner_Runtime_BehaviorSource_o *pBVar1;
  code *pcVar2;
  System_Collections_Generic_List_Task__o *pSVar3;
  System_Collections_Generic_List_Task__o *pSStackX_8;
  
  pBVar1 = this->mBehaviorSource;
  pSStackX_8 = (System_Collections_Generic_List_Task__o *)0x0;
  if (pBVar1 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
    (pBVar1->fields).mOwner = (BehaviorDesigner_Runtime_IBehavior_o *)__this;
    func_0x00018044ee10(&(pBVar1->fields).mOwner);
    pBVar1 = this->mBehaviorSource;
    if (pBVar1 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
      BehaviorDesigner_Runtime_BehaviorSource__CheckForSerialization
                (pBVar1,false,(BehaviorDesigner_Runtime_BehaviorSource_o *)0x0,false);
      pSVar3 = (System_Collections_Generic_List_Task__o *)
               func_0x00018044fd60(System_Collections_Generic_List<Task>_TypeInfo);
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                ((System_Collections_Generic_LowLevelList_T__o *)pSVar3,
                 _Method_System_Collections_Generic_List<Task>__ctor__);
      pBVar1 = this->mBehaviorSource;
      pSStackX_8 = pSVar3;
      if (pBVar1 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
        BehaviorDesigner_Runtime_ExternalBehavior__FindTasksWithName
                  (__this,taskName,(pBVar1->fields).mRootTask,&pSStackX_8);
        return pSStackX_8;
      }
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_Collections_Generic_List_Task__o *)(*pcVar2)();
  return pSVar3;
}


// RVA 0x8930c0


void BehaviorDesigner_Runtime_ExternalBehavior__FindTasksWithName
               (BehaviorDesigner_Runtime_ExternalBehavior_o *__this,System_String_o *taskName,
               BehaviorDesigner_Runtime_Tasks_Task_o *task,
               System_Collections_Generic_List_Task__o **taskList,MethodInfo *method)

{
  byte bVar1;
  BehaviorDesigner_Runtime_Tasks_Task_c *__this_00;
  code *pcVar2;
  bool bVar3;
  System_String_o *__this_01;
  BehaviorDesigner_Runtime_Tasks_Task_o *task_00;
  int32_t index;
  
  if ((task != (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0) &&
     (__this_01 = (System_String_o *)
                  (*(task->klass->vtable)._29_get_FriendlyName.methodPtr)
                            (task,(task->klass->vtable)._29_get_FriendlyName.method),
     __this_01 != (System_String_o *)0x0)) {
    bVar3 = System_String__Equals(__this_01,taskName);
    if (bVar3) {
      if (*taskList == (System_Collections_Generic_List_Task__o *)0x0) goto code_r0x000180893203;
      FUN_1800036f0(*taskList,task,_Method_System_Collections_Generic_List<Task>_Add__);
    }
    bVar1 = (BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).naturalAligment;
    if ((((task->klass->_2).naturalAligment < bVar1) ||
        ((task->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
         (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo)) ||
       (task[1].klass == (BehaviorDesigner_Runtime_Tasks_Task_c *)0x0)) {
      return;
    }
    index = 0;
    while (__this_00 = task[1].klass, __this_00 != (BehaviorDesigner_Runtime_Tasks_Task_c *)0x0) {
      if (*(int *)&(__this_00->_1).namespaze <= index) {
        return;
      }
      task_00 = (BehaviorDesigner_Runtime_Tasks_Task_o *)
                System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)__this_00,index,
                           _Method_System_Collections_Generic_List<Task>_get_Item__);
      BehaviorDesigner_Runtime_ExternalBehavior__FindTasksWithName
                (__this,taskName,task_00,taskList);
      index = index + 1;
    }
  }
code_r0x000180893203:
  /*NullRef*/ THROW();
  return;
}


