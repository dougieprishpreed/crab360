// RVA 0x884610


void BehaviorDesigner_Runtime_BehaviorSource___ctor
               (BehaviorDesigner_Runtime_BehaviorSource_o *__this,MethodInfo *method)

{
  this->behaviorName = _Str_Behavior;
  func_0x00018044ee10(&__this->fields,_Str_Behavior);
  this->behaviorDescription = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8)
  ;
  func_0x00018044ee10(&this->behaviorDescription);
  this->behaviorID = -1;
  return;
}


// RVA 0x884690


void BehaviorDesigner_Runtime_BehaviorSource___ctor
               (BehaviorDesigner_Runtime_BehaviorSource_o *__this,
               BehaviorDesigner_Runtime_IBehavior_o *owner,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  bool bVar4;
  
  this->behaviorName = _Str_Behavior;
  if (_DAT_184bfa5b8 != 0) {
    uVar3 = (ulonglong)((uint)((ulonglong)&__this->fields >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar3 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar3 * 8 + 0x184c42760);
      LOCK();
      bVar4 = uVar2 == *puVar1;
      if (bVar4) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)&__this->fields >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar4);
  }
  return;
}


// RVA 0x883e60


void BehaviorDesigner_Runtime_BehaviorSource__set_Variables
               (BehaviorDesigner_Runtime_BehaviorSource_o *__this,
               System_Collections_Generic_List_SharedVariable__o *variables,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_Collections_Generic_List_SharedVariable__o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->mVariables = variables;
  ppSVar3 = &this->mVariables;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x883e00


void BehaviorDesigner_Runtime_BehaviorSource__Save
               (BehaviorDesigner_Runtime_BehaviorSource_o *__this,
               BehaviorDesigner_Runtime_Tasks_Task_o *entryTask,
               BehaviorDesigner_Runtime_Tasks_Task_o *rootTask,
               System_Collections_Generic_List_Task__o *detachedTasks,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  BehaviorDesigner_Runtime_Tasks_Task_o **ppBVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->mEntryTask = entryTask;
  ppBVar3 = &this->mEntryTask;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppBVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppBVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x883da0


void BehaviorDesigner_Runtime_BehaviorSource__Load
               (BehaviorDesigner_Runtime_BehaviorSource_o *__this,
               BehaviorDesigner_Runtime_Tasks_Task_o **entryTask,
               BehaviorDesigner_Runtime_Tasks_Task_o **rootTask,
               System_Collections_Generic_List_Task__o **detachedTasks,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  bool bVar4;
  
  *entryTask = this->mEntryTask;
  if (_DAT_184bfa5b8 != 0) {
    uVar3 = (ulonglong)((uint)((ulonglong)entryTask >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar3 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar3 * 8 + 0x184c42760);
      LOCK();
      bVar4 = uVar2 == *puVar1;
      if (bVar4) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)entryTask >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar4);
  }
  return;
}


// RVA 0x8839e0


bool BehaviorDesigner_Runtime_BehaviorSource__CheckForSerialization
               (BehaviorDesigner_Runtime_BehaviorSource_o *__this,bool force,
               BehaviorDesigner_Runtime_BehaviorSource_o *behaviorSource,bool isPlaying,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_TaskSerializationData_o *pBVar1;
  code *pcVar2;
  bool bVar3;
  BehaviorDesigner_Runtime_BehaviorSource_o *behaviorSource_00;
  
  if ((this->mTaskData == (BehaviorDesigner_Runtime_TaskSerializationData_o *)0x0) ||
     ((this->mHasSerialized != false && (!force)))) {
    return false;
  }
  if (behaviorSource != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
    (behaviorSource->fields).mHasSerialized = true;
  }
  pBVar1 = this->mTaskData;
  this->mHasSerialized = true;
  if (pBVar1 != (BehaviorDesigner_Runtime_TaskSerializationData_o *)0x0) {
    behaviorSource_00 = behaviorSource;
    if (behaviorSource == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
      behaviorSource_00 = __this;
    }
    bVar3 = System_String__IsNullOrEmpty((pBVar1->fields).JSONSerialization);
    if (bVar3) {
      pBVar1 = this->mTaskData;
      BinaryDeserialization__Load
                (pBVar1,behaviorSource_00,
                 isPlaying || behaviorSource == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0);
      return true;
    }
    pBVar1 = this->mTaskData;
    BehaviorDesigner_Runtime_JSONDeserialization__Load
              (pBVar1,behaviorSource_00,
               isPlaying || behaviorSource == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0);
    return true;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  bVar3 = (bool)(*pcVar2)();
  return bVar3;
}


// RVA 0x883bf0


BehaviorDesigner_Runtime_SharedVariable_o *
BehaviorDesigner_Runtime_BehaviorSource__GetVariable
          (BehaviorDesigner_Runtime_BehaviorSource_o *__this,System_String_o *name,
          MethodInfo *method)

{
  BehaviorDesigner_Runtime_TaskSerializationData_o *pBVar1;
  System_Collections_Generic_List_SharedVariable__o *pSVar2;
  System_Collections_Generic_Dictionary_string__int__o *__this_00;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  BehaviorDesigner_Runtime_SharedVariable_o *pBVar6;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_10 [2];
  
  aSStackX_10[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_10[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_10[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_10[0].SerializeUnityFieldsFalseResult = false;
  if (name == (System_String_o *)0x0) {
    return (BehaviorDesigner_Runtime_SharedVariable_o *)0x0;
  }
  if ((this->mTaskData != (BehaviorDesigner_Runtime_TaskSerializationData_o *)0x0) &&
     (this->mHasSerialized == false)) {
    pBVar1 = this->mTaskData;
    this->mHasSerialized = true;
    if (pBVar1 == (BehaviorDesigner_Runtime_TaskSerializationData_o *)0x0)
    goto code_r0x000180883d8e;
    bVar4 = System_String__IsNullOrEmpty((pBVar1->fields).JSONSerialization);
    pBVar1 = this->mTaskData;
    if (bVar4) {
      BinaryDeserialization__Load(pBVar1,__this,true);
    }
    else {
      BehaviorDesigner_Runtime_JSONDeserialization__Load(pBVar1,__this,true);
    }
  }
  if (this->mVariables == (System_Collections_Generic_List_SharedVariable__o *)0x0) {
    return (BehaviorDesigner_Runtime_SharedVariable_o *)0x0;
  }
  if (this->mSharedVariableIndex ==
      (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
code_r0x000180883d32:
    BehaviorDesigner_Runtime_BehaviorSource__UpdateVariablesIndex(__this);
  }
  else {
    iVar5 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                       this->mSharedVariableIndex,
                       _Method_System_Collections_Generic_Dictionary<string__int>_get_Count__);
    pSVar2 = this->mVariables;
    if (pSVar2 == (System_Collections_Generic_List_SharedVariable__o *)0x0)
    goto code_r0x000180883d8e;
    if (iVar5 != (pSVar2->fields)._size) goto code_r0x000180883d32;
  }
  __this_00 = this->mSharedVariableIndex;
  if (__this_00 != (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
    bVar4 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       (Il2CppObject *)name,
                       (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                        *)aSStackX_10,
                       _Method_System_Collections_Generic_Dictionary<string__int>_TryGetValue__);
    if (!bVar4) {
      return (BehaviorDesigner_Runtime_SharedVariable_o *)0x0;
    }
    pSVar2 = this->mVariables;
    if (pSVar2 != (System_Collections_Generic_List_SharedVariable__o *)0x0) {
      pBVar6 = (BehaviorDesigner_Runtime_SharedVariable_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)pSVar2,
                          (int32_t)aSStackX_10[0],
                          _Method_System_Collections_Generic_List<SharedVariable>_get_Item__);
      return pBVar6;
    }
  }
code_r0x000180883d8e:
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pBVar6 = (BehaviorDesigner_Runtime_SharedVariable_o *)(*pcVar3)();
  return pBVar6;
}


// RVA 0x883b10


System_Collections_Generic_List_SharedVariable__o *
BehaviorDesigner_Runtime_BehaviorSource__GetAllVariables
          (BehaviorDesigner_Runtime_BehaviorSource_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_TaskSerializationData_o *pBVar1;
  code *pcVar2;
  bool bVar3;
  System_Collections_Generic_List_SharedVariable__o *pSVar4;
  
  if ((this->mTaskData != (BehaviorDesigner_Runtime_TaskSerializationData_o *)0x0) &&
     (this->mHasSerialized == false)) {
    pBVar1 = this->mTaskData;
    this->mHasSerialized = true;
    if (pBVar1 == (BehaviorDesigner_Runtime_TaskSerializationData_o *)0x0) {
      FUN_18044fdc0();
      pcVar2 = (code *)swi(3);
      pSVar4 = (System_Collections_Generic_List_SharedVariable__o *)(*pcVar2)();
      return pSVar4;
    }
    bVar3 = System_String__IsNullOrEmpty((pBVar1->fields).JSONSerialization);
    pBVar1 = this->mTaskData;
    if (!bVar3) {
      BehaviorDesigner_Runtime_JSONDeserialization__Load(pBVar1,__this,true);
      return this->mVariables;
    }
    BinaryDeserialization__Load(pBVar1,__this,true);
  }
  return this->mVariables;
}


// RVA 0x883e90


void BehaviorDesigner_Runtime_BehaviorSource__SetVariable
               (BehaviorDesigner_Runtime_BehaviorSource_o *__this,System_String_o *name,
               BehaviorDesigner_Runtime_SharedVariable_o *sharedVariable,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  BehaviorDesigner_Runtime_SharedVariable_array *pBVar3;
  code *pcVar4;
  longlong lVar5;
  Il2CppType *handle;
  bool bVar6;
  char cVar7;
  int32_t iVar8;
  System_Collections_Generic_List_SharedVariable__o *pSVar9;
  Il2CppObject *__this_00;
  System_Type_o *pSVar10;
  System_Type_o *pSVar11;
  System_String_o *message;
  undefined8 uVar12;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_8 [2];
  
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_8[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].SerializeUnityFieldsFalseResult = false;
  if (this->mVariables == (System_Collections_Generic_List_SharedVariable__o *)0x0) {
    pSVar9 = (System_Collections_Generic_List_SharedVariable__o *)
             func_0x00018044fd60(System_Collections_Generic_List<SharedVariable>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_LowLevelList_T__o *)pSVar9,
               _Method_System_Collections_Generic_List<SharedVariable>__ctor__);
    this->mVariables = pSVar9;
    func_0x00018044ee10(&this->mVariables,pSVar9);
  }
  else {
    if (this->mSharedVariableIndex !=
        (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
      iVar8 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                         this->mSharedVariableIndex,
                         _Method_System_Collections_Generic_Dictionary<string__int>_get_Count__);
      pSVar9 = this->mVariables;
      if (pSVar9 == (System_Collections_Generic_List_SharedVariable__o *)0x0) goto LAB_180884210;
      if (iVar8 == (pSVar9->fields)._size) goto LAB_180883faa;
    }
    BehaviorDesigner_Runtime_BehaviorSource__UpdateVariablesIndex(__this);
  }
LAB_180883faa:
  if (sharedVariable != (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
    (sharedVariable->fields).mName = name;
    func_0x00018044ee10(&(sharedVariable->fields).mName,name);
    if ((this->mSharedVariableIndex ==
         (System_Collections_Generic_Dictionary_string__int__o *)0x0) ||
       (bVar6 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                           this->mSharedVariableIndex,(Il2CppObject *)name,
                           (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                            *)aSStackX_8,
                           _Method_System_Collections_Generic_Dictionary<string__int>_TryGetValue__)
       , !bVar6)) {
      lVar5 = _Method_System_Collections_Generic_List<SharedVariable>_Add__;
      pSVar9 = this->mVariables;
      if (pSVar9 != (System_Collections_Generic_List_SharedVariable__o *)0x0) {
        piVar1 = &(pSVar9->fields)._version;
        *piVar1 = *piVar1 + 1;
        pBVar3 = (pSVar9->fields)._items;
        if (pBVar3 != (BehaviorDesigner_Runtime_SharedVariable_array *)0x0) {
          uVar2 = (pSVar9->fields)._size;
          if (uVar2 < (uint)pBVar3->max_length) {
            (pSVar9->fields)._size = uVar2 + 1;
            if ((uint)pBVar3->max_length <= uVar2) {
              /*IndexOutOfRange*/ THROW();
              return;
            }
            pBVar3->m_Items[(int)uVar2] = sharedVariable;
            func_0x00018044ee10(pBVar3->m_Items + (int)uVar2);
            BehaviorDesigner_Runtime_BehaviorSource__UpdateVariablesIndex(__this);
          }
          else {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)pSVar9,
                       (Il2CppObject *)sharedVariable,
                       *(MethodInfo_E9F6C0 **)
                        (*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x70));
            BehaviorDesigner_Runtime_BehaviorSource__UpdateVariablesIndex(__this);
          }
          return;
        }
      }
    }
    else {
      pSVar9 = this->mVariables;
      if ((pSVar9 != (System_Collections_Generic_List_SharedVariable__o *)0x0) &&
         (__this_00 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar9,
                                 (int32_t)aSStackX_8[0],
                                 _Method_System_Collections_Generic_List<SharedVariable>_get_Item__)
         , __this_00 != (Il2CppObject *)0x0)) {
        pSVar10 = System_Object__GetType(__this_00);
        handle = BehaviorDesigner_Runtime_SharedVariable_var;
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        pSVar11 = System_Type__GetTypeFromHandle
                            ((System_RuntimeTypeHandle_o)handle);
        if (pSVar10 != (System_Type_o *)0x0) {
          cVar7 = (*(pSVar10->klass->vtable)._133_Equals.methodPtr)
                            (pSVar10,pSVar11,(pSVar10->klass->vtable)._133_Equals.method);
          if (cVar7 == '\0') {
            pSVar10 = System_Object__GetType(__this_00);
            pSVar11 = System_Object__GetType((Il2CppObject *)sharedVariable);
            if (pSVar10 == (System_Type_o *)0x0) goto LAB_180884210;
            cVar7 = (*(pSVar10->klass->vtable)._133_Equals.methodPtr)
                              (pSVar10,pSVar11,(pSVar10->klass->vtable)._133_Equals.method);
            if (cVar7 == '\0') {
              pSVar10 = System_Object__GetType(__this_00);
              pSVar11 = System_Object__GetType((Il2CppObject *)sharedVariable);
              message = System_String__Format
                                  (_Str_Error__Unable_to_set_SharedVariable__0____the_variable_type_
                                   ,(Il2CppObject *)name,(Il2CppObject *)pSVar10,
                                   (Il2CppObject *)pSVar11);
              UnityEngine_Debug__LogError((Il2CppObject *)message);
              return;
            }
          }
          bVar6 = System_String__IsNullOrEmpty
                            ((sharedVariable->fields).mPropertyMapping);
          if (bVar6) {
            uVar12 = (*(code *)sharedVariable->klass[1]._1.image)
                               (sharedVariable,sharedVariable->klass[1]._1.gc_desc);
            (*__this_00->klass->vtable[6].methodPtr)
                      (__this_00,uVar12,__this_00->klass->vtable[6].method);
            return;
          }
          __this_00[3].klass = (Il2CppClass *)(sharedVariable->fields).mPropertyMappingOwner;
          func_0x00018044ee10(__this_00 + 3);
          __this_00[2].monitor = (sharedVariable->fields).mPropertyMapping;
          func_0x00018044ee10(&__this_00[2].monitor);
          (*__this_00->klass->vtable[4].methodPtr)
                    (__this_00,__this,__this_00->klass->vtable[4].method);
          return;
        }
      }
    }
  }
LAB_180884210:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x884310


void BehaviorDesigner_Runtime_BehaviorSource__UpdateVariableName
               (BehaviorDesigner_Runtime_BehaviorSource_o *__this,
               BehaviorDesigner_Runtime_SharedVariable_o *sharedVariable,System_String_o *name,
               MethodInfo *method)

{
  System_String_o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_TaskSerializationData_o *pBVar4;
  code *pcVar5;
  bool bVar6;
  ulonglong uVar7;
  
  if ((this->mTaskData != (BehaviorDesigner_Runtime_TaskSerializationData_o *)0x0) &&
     (this->mHasSerialized == false)) {
    pBVar4 = this->mTaskData;
    this->mHasSerialized = true;
    if (pBVar4 == (BehaviorDesigner_Runtime_TaskSerializationData_o *)0x0)
    goto code_r0x00018088440b;
    bVar6 = System_String__IsNullOrEmpty((pBVar4->fields).JSONSerialization);
    pBVar4 = this->mTaskData;
    if (bVar6) {
      BinaryDeserialization__Load(pBVar4,__this,true);
    }
    else {
      BehaviorDesigner_Runtime_JSONDeserialization__Load(pBVar4,__this,true);
    }
  }
  if (sharedVariable != (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
    ppSVar1 = &(sharedVariable->fields).mName;
    (sharedVariable->fields).mName = name;
    if (_DAT_184bfa5b8 != 0) {
      uVar7 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
      do {
        uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
        puVar2 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
        LOCK();
        bVar6 = uVar3 == *puVar2;
        if (bVar6) {
          *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
        }
        UNLOCK();
      } while (!bVar6);
    }
    return;
  }
code_r0x00018088440b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x884420


void BehaviorDesigner_Runtime_BehaviorSource__UpdateVariablesIndex
               (BehaviorDesigner_Runtime_BehaviorSource_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  int32_t capacity;
  ulonglong uVar2;
  System_Collections_Generic_Dictionary_string__int__o *pSVar3;
  System_Collections_Generic_List_SharedVariable__o *pSVar4;
  code *pcVar5;
  bool bVar6;
  System_Collections_Generic_Dictionary_object__int__o *pSVar7;
  Il2CppObject *pIVar8;
  System_Collections_Generic_Dictionary_string__int__o **ppSVar9;
  int index;
  ulonglong uVar10;
  
  pSVar3 = this->mSharedVariableIndex;
  if (this->mVariables == (System_Collections_Generic_List_SharedVariable__o *)0x0) {
    if (pSVar3 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
      return;
    }
    this->mSharedVariableIndex =
         (System_Collections_Generic_Dictionary_string__int__o *)0x0;
SUB_18044ee10:
    ppSVar9 = &this->mSharedVariableIndex;
    if (_DAT_184bfa5b8 != 0) {
      uVar10 = (ulonglong)((uint)((ulonglong)ppSVar9 >> 0x12) & 0x7fff);
      do {
        uVar2 = *(ulonglong *)(uVar10 * 8 + 0x184c42760);
        puVar1 = (ulonglong *)(uVar10 * 8 + 0x184c42760);
        LOCK();
        bVar6 = uVar2 == *puVar1;
        if (bVar6) {
          *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar9 >> 0xc) & 0x3f);
        }
        UNLOCK();
      } while (!bVar6);
    }
    return;
  }
  if (pSVar3 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
    pSVar4 = this->mVariables;
    if (pSVar4 != (System_Collections_Generic_List_SharedVariable__o *)0x0) {
      capacity = (pSVar4->fields)._size;
      pSVar7 = (System_Collections_Generic_Dictionary_object__int__o *)
               func_0x00018044fd60(System_Collections_Generic_Dictionary<string__int>_TypeInfo);
      System_Collections_Generic_Dictionary<object__int>___ctor
                (pSVar7,capacity,_Method_System_Collections_Generic_Dictionary<string__int>__ctor__)
      ;
      this->mSharedVariableIndex =
           (System_Collections_Generic_Dictionary_string__int__o *)pSVar7;
      goto SUB_18044ee10;
    }
  }
  else {
    System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar3,
               _Method_System_Collections_Generic_Dictionary<string__int>_Clear__);
    index = 0;
    pSVar4 = this->mVariables;
    while (pSVar4 != (System_Collections_Generic_List_SharedVariable__o *)0x0) {
      if ((pSVar4->fields)._size <= index) {
        return;
      }
      pSVar4 = this->mVariables;
      if (pSVar4 == (System_Collections_Generic_List_SharedVariable__o *)0x0) break;
      pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)pSVar4,index,
                          _Method_System_Collections_Generic_List<SharedVariable>_get_Item__);
      if (pIVar8 != (Il2CppObject *)0x0) {
        pSVar4 = this->mVariables;
        if (pSVar4 == (System_Collections_Generic_List_SharedVariable__o *)0x0) break;
        pSVar3 = this->mSharedVariableIndex;
        pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar4,index,
                            _Method_System_Collections_Generic_List<SharedVariable>_get_Item__);
        if ((pIVar8 == (Il2CppObject *)0x0) ||
           (pSVar3 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)) break;
        bVar6 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar3,
                           (Il2CppObject *)pIVar8[1].monitor,
                           _Method_System_Collections_Generic_Dictionary<string__int>_ContainsKey__)
        ;
        if (!bVar6) {
          pSVar4 = this->mVariables;
          if (pSVar4 == (System_Collections_Generic_List_SharedVariable__o *)0x0) break;
          pSVar7 = (System_Collections_Generic_Dictionary_object__int__o *)
                   this->mSharedVariableIndex;
          pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar4,index,
                              _Method_System_Collections_Generic_List<SharedVariable>_get_Item__);
          if ((pIVar8 == (Il2CppObject *)0x0) ||
             (pSVar7 == (System_Collections_Generic_Dictionary_object__int__o *)0x0)) break;
          System_Collections_Generic_Dictionary<object__int>__Add
                    (pSVar7,(Il2CppObject *)pIVar8[1].monitor,index,
                     _Method_System_Collections_Generic_Dictionary<string__int>_Add__);
        }
      }
      index = index + 1;
      pSVar4 = this->mVariables;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x884220


System_String_o *
BehaviorDesigner_Runtime_BehaviorSource__ToString
          (BehaviorDesigner_Runtime_BehaviorSource_o *__this,MethodInfo *method)

{
  ushort uVar1;
  int iVar2;
  BehaviorDesigner_Runtime_IBehavior_c *pBVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  BehaviorDesigner_Runtime_IBehavior_o *pBVar5;
  code *pcVar6;
  bool bVar7;
  int32_t iVar8;
  VirtualInvokeData *pVVar9;
  UnityEngine_Object_o *x;
  Il2CppObject *arg0;
  System_Text_StringBuilder_o *pSVar10;
  System_String_o *pSVar11;
  undefined8 uVar12;
  System_ArgumentNullException_o *__this_00;
  ushort uVar13;
  undefined1 auStack_68 [24];
  System_Object_array *pSStack_50;
  undefined1 auStack_48 [32];
  System_ParamsArray_o SStack_28;
  
  if (cRam0000000184bdf786 == '\0') {
    auStack_48._24_8_ = &UNK_18088423e;
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_IBehavior_TypeInfo);
    auStack_48._24_8_ = &UNK_18088424a;
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    auStack_48._24_8_ = &UNK_180884256;
    il2cpp_init_metadata(&Str__0_____1_);
    cRam0000000184bdf786 = '\x01';
  }
  if (this->mOwner != (BehaviorDesigner_Runtime_IBehavior_o *)0x0) {
    auStack_48._24_8_ = &UNK_180884282;
    x = (UnityEngine_Object_o *)FUN_180003600(4);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      auStack_48._24_8_ = &UNK_18088429a;
      func_0x00018044fe60();
    }
    auStack_48._24_8_ = &UNK_1808842a7;
    bVar7 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (!bVar7) {
      auStack_48._24_8_ = &UNK_1808842bb;
      bVar7 = System_String__IsNullOrEmpty(this->behaviorName);
      pBVar5 = this->mOwner;
      if (pBVar5 == (BehaviorDesigner_Runtime_IBehavior_o *)0x0) {
        auStack_48._24_8_ = &UNK_18088430a;
        FUN_18044fdc0();
        pcVar6 = (code *)swi(3);
        pSVar11 = (System_String_o *)(*pcVar6)();
        return pSVar11;
      }
      if (!bVar7) {
        auStack_48._24_8_ = &UNK_1808842d6;
        arg0 = (Il2CppObject *)FUN_180003600();
        pSVar11 = _Str__0_____1_;
        auStack_68._0_8_ = (Il2CppObject *)0x0;
        auStack_68._8_8_ = (Il2CppObject *)0x0;
        auStack_68._16_8_ = (Il2CppObject *)0x0;
        pSStack_50 = (System_Object_array *)0x0;
        System_ParamsArray___ctor
                  ((System_ParamsArray_o *)auStack_68,arg0,
                   (Il2CppObject *)this->behaviorName);
        auStack_48._0_4_ = auStack_68._0_4_;
        auStack_48._4_4_ = auStack_68._4_4_;
        auStack_48._8_4_ = auStack_68._8_4_;
        auStack_48._12_4_ = auStack_68._12_4_;
        auStack_48._16_4_ = auStack_68._16_4_;
        auStack_48._20_4_ = auStack_68._20_4_;
        auStack_48._24_8_ = pSStack_50;
        if (pSVar11 != (System_String_o *)0x0) {
          iVar2 = (pSVar11->fields)._stringLength;
          iVar8 = System_ParamsArray__get_Length
                            ((UnityEngine_Splines_SplineData_CinemachineSplineRoll_RollData__o *)
                             auStack_48,(MethodInfo_1311770 *)0x0);
          pSVar10 = System_Text_StringBuilderCache__Acquire(iVar2 + iVar8 * 8);
          if (pSVar10 != (System_Text_StringBuilder_o *)0x0) {
            SStack_28.fields._arg0 = (Il2CppObject *)CONCAT44(auStack_48._4_4_,auStack_48._0_4_);
            SStack_28.fields._arg1 = (Il2CppObject *)CONCAT44(auStack_48._12_4_,auStack_48._8_4_);
            SStack_28.fields._arg2 = (Il2CppObject *)CONCAT44(auStack_48._20_4_,auStack_48._16_4_);
            SStack_28.fields._args = (System_Object_array *)auStack_48._24_8_;
            pSVar10 = System_Text_StringBuilder__AppendFormatHelper
                                (pSVar10,(System_IFormatProvider_o *)0x0,pSVar11,&SStack_28);
            pSVar11 = System_Text_StringBuilderCache__GetStringAndRelease(pSVar10)
            ;
            return pSVar11;
          }
          FUN_18044fdc0();
          pcVar6 = (code *)swi(3);
          pSVar11 = (System_String_o *)(*pcVar6)();
          return pSVar11;
        }
        uVar12 = func_0x00018044faf0(&System_ArgumentNullException_TypeInfo);
        __this_00 = (System_ArgumentNullException_o *)func_0x00018044fd60(uVar12);
        pSVar11 = (System_String_o *)func_0x00018044faf0(&Str_format);
        System_ArgumentNullException___ctor(__this_00,pSVar11);
        uVar12 = func_0x00018044faf0(&Method_System_String_FormatHelper__);
        FUN_18044fd80(__this_00,uVar12);
        pcVar6 = (code *)swi(3);
        pSVar11 = (System_String_o *)(*pcVar6)();
        return pSVar11;
      }
      pBVar3 = pBVar5->klass;
      uVar1._0_1_ = (pBVar3->_2).rank;
      uVar1._1_1_ = (pBVar3->_2).minimumAlignment;
      if (uVar1 != 0) {
        pIVar4 = (pBVar3->_1).interfaceOffsets;
        uVar13 = 0;
        do {
          if (pIVar4[uVar13].interfaceType ==
              (Il2CppClass *)BehaviorDesigner_Runtime_IBehavior_TypeInfo) {
            pVVar9 = pBVar3->vtable + pIVar4[uVar13].offset;
            goto LAB_180003653;
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < uVar1);
      }
      auStack_48._24_8_ = &LAB_180003653;
      pVVar9 = (VirtualInvokeData *)
               FUN_18044cf50(pBVar5,BehaviorDesigner_Runtime_IBehavior_TypeInfo,0);
LAB_180003653:
                                              pSVar11 = (System_String_o *)(*pVVar9->methodPtr)(pBVar5,pVVar9->method);
      return pSVar11;
    }
  }
  return this->behaviorName;
}


