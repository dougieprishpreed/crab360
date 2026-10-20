// RVA 0x89bb30


void BehaviorDesigner_Runtime_JSONDeserialization___ctor
               (BehaviorDesigner_Runtime_JSONDeserialization_o *__this,MethodInfo *method)

{
  return;
}


// RVA 0x89bb80


System_Collections_Generic_Dictionary_JSONDeserialization_TaskField__List_int___o *
BehaviorDesigner_Runtime_JSONDeserialization__get_TaskIDs(MethodInfo *method)

{
  if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo);
  }
  return BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->static_fields->taskIDs;
}


// RVA 0x89bbd0


void BehaviorDesigner_Runtime_JSONDeserialization__set_TaskIDs
               (System_Collections_Generic_Dictionary_JSONDeserialization_TaskField__List_int___o
                *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  BehaviorDesigner_Runtime_JSONDeserialization_StaticFields *pBVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo);
  }
  BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->static_fields->taskIDs = value;
  pBVar3 = BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pBVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pBVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x897bc0


void BehaviorDesigner_Runtime_JSONDeserialization__Load
               (BehaviorDesigner_Runtime_TaskSerializationData_o *taskData,
               BehaviorDesigner_Runtime_BehaviorSource_o *behaviorSource,bool loadTasks,
               MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  uint uVar3;
  System_String_o *pSVar4;
  System_Collections_Generic_Dictionary_int__object__o *pSVar5;
  BehaviorDesigner_Runtime_FieldSerializationData_o *pBVar6;
  System_Collections_Generic_List_Object__o *unityObjects;
  System_Threading_Tasks_Task_array *pSVar7;
  code *pcVar8;
  System_Collections_Generic_Dictionary_int__Task__o *pSVar9;
  System_Reflection_FieldInfo_o *__this;
  bool bVar10;
  char cVar11;
  int32_t iVar12;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o SVar13;
  System_Collections_Generic_Dictionary_JSONDeserialization_TaskField__List_int___o *pSVar14;
  System_Version_o *__this_00;
  System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
  *__this_01;
  System_Collections_Generic_Dictionary_string__object__o *pSVar15;
  BehaviorDesigner_Runtime_Tasks_Task_o *pBVar16;
  System_Threading_Tasks_Task_array *pSVar17;
  longlong lVar18;
  undefined8 uVar19;
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *__this_02;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this_03;
  longlong *plVar20;
  System_Type_o *pSVar21;
  Il2CppObject *pIVar22;
  MethodInfo *method_00;
  System_Collections_Generic_Dictionary_string__object__o *pSVar23;
  System_Collections_Generic_Dictionary_string__object__o *unaff_RDI;
  int iVar24;
  int iVar25;
  System_Collections_Generic_Dictionary_string__object__o *pSStack_c8;
  System_Collections_Generic_Dictionary_int__Task__o *pSStack_c0;
  undefined1 auStack_b8 [16];
  System_Threading_Tasks_Task_array *pSStack_a8;
  undefined1 auStack_98 [16];
  System_Threading_Tasks_Task_array *pSStack_88;
  System_Reflection_FieldInfo_o *pSStack_80;
  undefined8 uStack_78;
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_70;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [8];
  System_Reflection_FieldInfo_o *pSStack_50;
  System_Threading_Tasks_Task_array *pSStack_48;
  System_Reflection_FieldInfo_o *pSStack_40;
  
  if (DAT_184bdf7ba == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<int__Dictionary<string__object>>_Add__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__object>_ContainsKey__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<int__Dictionary<string__object>>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<int__Task>_TryGetValue__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<int__Task>__ctor__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<JSONDeserialization_TaskField__List<int>>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<JSONDeserialization_TaskField__List<int>>_get_Count__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__object>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<int__Task>_get_Item__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<JSONDeserialization_TaskField__List<int>>_get_Item__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<JSONDeserialization_TaskField__List<int>>_get_Keys__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<JSONDeserialization_TaskField__List<int>>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<int__Task>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<string__object>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator<JSONDeserialization_TaskField__List<int>>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator<JSONDeserialization_TaskField__List<int>>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator<JSONDeserialization_TaskField__List<int>>_get_Current__
                 );
    il2cpp_init_metadata(&System_IDisposable_TypeInfo);
    il2cpp_init_metadata(&System_Collections_IEnumerable_TypeInfo);
    il2cpp_init_metadata(&System_Collections_IEnumerator_TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_KeyCollection<JSONDeserialization_TaskField__List<int>>_GetEnumerator__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_get_Item__);
    il2cpp_init_metadata(&System_Collections_Generic_List<Task>_TypeInfo);
    il2cpp_init_metadata(&System_Version_TypeInfo);
    il2cpp_init_metadata(&Str_EntryTask);
    il2cpp_init_metadata(&Str_RootTask);
    il2cpp_init_metadata(&Str_Failed_to_deserialize);
    il2cpp_init_metadata(&Str_DetachedTasks);
    il2cpp_init_metadata(&Str_1_5_7);
    DAT_184bdf7ba = '\x01';
  }
  pSStack_c8 = (System_Collections_Generic_Dictionary_string__object__o *)0x0;
  pSStack_c0 = (System_Collections_Generic_Dictionary_int__Task__o *)0x0;
  auStack_b8._0_8_ = (System_Reflection_FieldInfo_c *)0x0;
  auStack_68._0_8_ = (System_Collections_Generic_List_Task__c *)0x0;
  auStack_58 = (undefined1  [8])0x0;
  pSStack_50 = (System_Reflection_FieldInfo_o *)0x0;
  pSStack_48 = (System_Threading_Tasks_Task_array *)0x0;
  pSStack_40 = (System_Reflection_FieldInfo_o *)0x0;
  auStack_b8._8_8_ = (MethodInfo *)0x0;
  if (behaviorSource != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
    (behaviorSource->fields).mEntryTask = (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0;
    func_0x00018044ee10(&(behaviorSource->fields).mEntryTask);
    (behaviorSource->fields).mRootTask = (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0;
    func_0x00018044ee10(&(behaviorSource->fields).mRootTask);
    (behaviorSource->fields).mDetachedTasks = (System_Collections_Generic_List_Task__o *)0x0;
    func_0x00018044ee10(&(behaviorSource->fields).mDetachedTasks);
    BehaviorDesigner_Runtime_BehaviorSource__set_Variables
              (behaviorSource,(System_Collections_Generic_List_SharedVariable__o *)0x0);
    if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo);
    }
    if ((taskData != (BehaviorDesigner_Runtime_TaskSerializationData_o *)0x0) &&
       (pSVar4 = (taskData->fields).JSONSerialization, pSVar4 != (System_String_o *)0x0)) {
      pSVar5 = (System_Collections_Generic_Dictionary_int__object__o *)
               BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->static_fields->
               serializationCache;
      iVar12 = (*(pSVar4->klass->vtable)._2_GetHashCode.methodPtr)
                         (pSVar4,(pSVar4->klass->vtable)._2_GetHashCode.method);
      if (pSVar5 != (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
        bVar10 = System_Collections_Generic_Dictionary<int__object>__TryGetValue
                           (pSVar5,iVar12,(Il2CppObject **)&pSStack_c8,
                            _Method_System_Collections_Generic_Dictionary<int__Dictionary<string__object>>_TryGetValue__
                           );
        if (bVar10) {
LAB_180897f69:
          if (pSStack_c8 == (System_Collections_Generic_Dictionary_string__object__o *)0x0) {
            UnityEngine_Debug__Log(_Str_Failed_to_deserialize);
            return;
          }
          pSVar14 = (System_Collections_Generic_Dictionary_JSONDeserialization_TaskField__List_int___o
                     *)func_0x00018044fd60(
                                          System_Collections_Generic_Dictionary<JSONDeserialization_TaskField__List<int>>_TypeInfo
                                          );
          System_Collections_Generic_Dictionary<JSONDeserialization_TaskField__object>___ctor
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar14,
                     _Method_System_Collections_Generic_Dictionary<JSONDeserialization_TaskField__List<int>>__ctor__
                    );
          if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->_2).field_0x1c == 0)
          {
            func_0x00018044fe60();
          }
          BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->static_fields->taskIDs = pSVar14;
          func_0x00018044ee10(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->static_fields,
                              pSVar14);
          pSVar4 = (taskData->fields).Version;
          unaff_RDI = (System_Collections_Generic_Dictionary_string__object__o *)
                      func_0x00018044fd60(System_Version_TypeInfo);
          System_Version___ctor((System_Version_o *)unaff_RDI,pSVar4);
          __this_00 = (System_Version_o *)func_0x00018044fd60(System_Version_TypeInfo);
          System_Version___ctor(__this_00,_Str_1_5_7);
          if (unaff_RDI != (System_Collections_Generic_Dictionary_string__object__o *)0x0) {
            iVar12 = System_Version__CompareTo
                               ((System_Version_o *)unaff_RDI,__this_00);
            BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->static_fields->
            updatedSerialization = (bool)((byte)((uint)iVar12 >> 0x1f) ^ 1);
            __this_01 = (System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
                         *)func_0x00018044fd60(
                                              System_Collections_Generic_Dictionary<int__Task>_TypeInfo
                                              );
            System_Collections_Generic_Dictionary<int__DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor
                      (__this_01,_Method_System_Collections_Generic_Dictionary<int__Task>__ctor__);
            pBVar6 = (taskData->fields).fieldSerializationData;
            pSStack_c0 = (System_Collections_Generic_Dictionary_int__Task__o *)__this_01;
            if (pBVar6 != (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0) {
              BehaviorDesigner_Runtime_JSONDeserialization__DeserializeVariables
                        ((BehaviorDesigner_Runtime_IVariableSource_o *)behaviorSource,pSStack_c8,
                         (pBVar6->fields).unityObjects);
              if (!loadTasks) {
                return;
              }
              if (pSStack_c8 != (System_Collections_Generic_Dictionary_string__object__o *)0x0) {
                bVar10 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                                   ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                                    pSStack_c8,_Str_EntryTask,
                                    _Method_System_Collections_Generic_Dictionary<string__object>_ContainsKey__
                                   );
                if (bVar10) {
                  if (pSStack_c8 != (System_Collections_Generic_Dictionary_string__object__o *)0x0)
                  {
                    pSVar15 = (System_Collections_Generic_Dictionary_string__object__o *)
                              System_Collections_Generic_Dictionary<object__long>__get_Item
                                        ((System_Collections_Generic_Dictionary_object__object__o *)
                                         pSStack_c8,_Str_EntryTask,
                                         _Method_System_Collections_Generic_Dictionary<string__object>_get_Item__
                                        );
                    pBVar6 = (taskData->fields).fieldSerializationData;
                    if (pBVar6 != (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0) {
                      unaff_RDI = (System_Collections_Generic_Dictionary_string__object__o *)
                                  (pBVar6->fields).unityObjects;
                      if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->_2).
                                   field_0x1c == 0) {
                        func_0x00018044fe60();
                      }
                      if (pSVar15 == (System_Collections_Generic_Dictionary_string__object__o *)0x0)
                      {
                        pSVar23 = (System_Collections_Generic_Dictionary_string__object__o *)0x0;
                      }
                      else {
                        bVar2 = (System_Collections_Generic_Dictionary<string__object>_TypeInfo->_2)
                                .naturalAligment;
                        if (((((Il2CppClass *)pSVar15->klass)->_2).naturalAligment < bVar2) ||
                           ((((Il2CppClass *)pSVar15->klass)->_2).typeHierarchy
                            [(ulonglong)bVar2 - 1] !=
                            (Il2CppClass *)
                            System_Collections_Generic_Dictionary<string__object>_TypeInfo)) {
                          bVar10 = false;
                        }
                        else {
                          bVar10 = true;
                        }
                        pSVar23 = (System_Collections_Generic_Dictionary_string__object__o *)0x0;
                        if (bVar10) {
                          pSVar23 = pSVar15;
                        }
                      }
                      pBVar16 = BehaviorDesigner_Runtime_JSONDeserialization__DeserializeTask
                                          (behaviorSource,pSVar23,&pSStack_c0,
                                           (System_Collections_Generic_List_Object__o *)unaff_RDI);
                      (behaviorSource->fields).mEntryTask = pBVar16;
                      func_0x00018044ee10(&(behaviorSource->fields).mEntryTask,pBVar16);
                      goto LAB_18089816c;
                    }
                  }
                }
                else {
LAB_18089816c:
                  if (pSStack_c8 != (System_Collections_Generic_Dictionary_string__object__o *)0x0)
                  {
                    bVar10 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                                       ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                                        pSStack_c8,_Str_RootTask,
                                        _Method_System_Collections_Generic_Dictionary<string__object>_ContainsKey__
                                       );
                    if (bVar10) {
                      if (pSStack_c8 !=
                          (System_Collections_Generic_Dictionary_string__object__o *)0x0) {
                        pSVar15 = (System_Collections_Generic_Dictionary_string__object__o *)
                                  System_Collections_Generic_Dictionary<object__long>__get_Item
                                            ((System_Collections_Generic_Dictionary_object__object__o
                                              *)pSStack_c8,_Str_RootTask,
                                             _Method_System_Collections_Generic_Dictionary<string__object>_get_Item__
                                            );
                        pBVar6 = (taskData->fields).fieldSerializationData;
                        if (pBVar6 != (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0) {
                          unaff_RDI = (System_Collections_Generic_Dictionary_string__object__o *)
                                      (pBVar6->fields).unityObjects;
                          if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->_2).
                                       field_0x1c == 0) {
                            func_0x00018044fe60();
                          }
                          if (pSVar15 ==
                              (System_Collections_Generic_Dictionary_string__object__o *)0x0) {
                            pSVar23 = (System_Collections_Generic_Dictionary_string__object__o *)0x0
                            ;
                          }
                          else {
                            bVar2 = (System_Collections_Generic_Dictionary<string__object>_TypeInfo
                                    ->_2).naturalAligment;
                            if (((((Il2CppClass *)pSVar15->klass)->_2).naturalAligment < bVar2) ||
                               ((((Il2CppClass *)pSVar15->klass)->_2).typeHierarchy
                                [(ulonglong)bVar2 - 1] !=
                                (Il2CppClass *)
                                System_Collections_Generic_Dictionary<string__object>_TypeInfo)) {
                              bVar10 = false;
                            }
                            else {
                              bVar10 = true;
                            }
                            pSVar23 = (System_Collections_Generic_Dictionary_string__object__o *)0x0
                            ;
                            if (bVar10) {
                              pSVar23 = pSVar15;
                            }
                          }
                          pBVar16 = BehaviorDesigner_Runtime_JSONDeserialization__DeserializeTask
                                              (behaviorSource,pSVar23,&pSStack_c0,
                                               (System_Collections_Generic_List_Object__o *)
                                               unaff_RDI);
                          (behaviorSource->fields).mRootTask = pBVar16;
                          func_0x00018044ee10(&(behaviorSource->fields).mRootTask,pBVar16);
                          goto LAB_18089824d;
                        }
                      }
                    }
                    else {
LAB_18089824d:
                      if (pSStack_c8 !=
                          (System_Collections_Generic_Dictionary_string__object__o *)0x0) {
                        bVar10 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                                           ((System_Collections_Generic_Dictionary_TKey__TValue__o *
                                            )pSStack_c8,_Str_DetachedTasks,
                                            _Method_System_Collections_Generic_Dictionary<string__object>_ContainsKey__
                                           );
                        if (bVar10) {
                          pSVar17 = (System_Threading_Tasks_Task_array *)
                                    func_0x00018044fd60(
                                                  System_Collections_Generic_List<Task>_TypeInfo);
                          System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                                    ((System_Collections_Generic_LowLevelList_T__o *)pSVar17,
                                     _Method_System_Collections_Generic_List<Task>__ctor__);
                          if (pSStack_c8 !=
                              (System_Collections_Generic_Dictionary_string__object__o *)0x0) {
                            unaff_RDI = (System_Collections_Generic_Dictionary_string__object__o *)
                                        System_Collections_Generic_Dictionary<object__long>__get_Item
                                                  ((
                                                  System_Collections_Generic_Dictionary_object__object__o
                                                  *)pSStack_c8,_Str_DetachedTasks,
                                                  _Method_System_Collections_Generic_Dictionary<string__object>_get_Item__
                                                  );
                            lVar18 = func_0x00018044ee30(unaff_RDI,
                                                         System_Collections_IEnumerable_TypeInfo);
                            if (lVar18 != 0) {
                              pSStack_a8 = pSVar17;
                              uVar19 = func_0x00018044ee30(unaff_RDI,
                                                           System_Collections_IEnumerable_TypeInfo);
                              auStack_b8._0_8_ =
                                   FUN_180003600(0,System_Collections_IEnumerable_TypeInfo,uVar19);
                              auStack_98._0_8_ = (System_Threading_Tasks_Task_array *)0x0;
                              auStack_98._8_8_ = auStack_b8;
                              pSStack_88 = (System_Threading_Tasks_Task_array *)auStack_68;
                              while ((System_Reflection_FieldInfo_c *)auStack_b8._0_8_ !=
                                     (System_Reflection_FieldInfo_c *)0x0) {
                                cVar11 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
                                if (cVar11 == '\0') {
                                  auStack_68._0_8_ =
                                       func_0x00018044ee30(auStack_b8._0_8_,
                                                           System_IDisposable_TypeInfo);
                                  if ((System_Collections_Generic_List_Task__c *)auStack_68._0_8_ !=
                                      (System_Collections_Generic_List_Task__c *)0x0) {
                                    FUN_180002010(0,System_IDisposable_TypeInfo,auStack_68._0_8_);
                                  }
                                  (behaviorSource->fields).mDetachedTasks =
                                       (System_Collections_Generic_List_Task__o *)pSVar17;
                                  func_0x00018044ee10(&(behaviorSource->fields).mDetachedTasks,
                                                      pSVar17);
                                  goto LAB_1808984b5;
                                }
                                if ((System_Reflection_FieldInfo_c *)auStack_b8._0_8_ ==
                                    (System_Reflection_FieldInfo_c *)0x0) goto LAB_180898aca;
                                unaff_RDI = (System_Collections_Generic_Dictionary_string__object__o
                                             *)FUN_180003600(1,
                                                  System_Collections_IEnumerator_TypeInfo);
                                if (unaff_RDI !=
                                    (System_Collections_Generic_Dictionary_string__object__o *)0x0)
                                {
                                  bVar2 = (
                                          System_Collections_Generic_Dictionary<string__object>_TypeInfo
                                          ->_2).naturalAligment;
                                  if (((unaff_RDI->klass->_2).naturalAligment < bVar2) ||
                                     ((unaff_RDI->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
                                      (Il2CppClass *)
                                      System_Collections_Generic_Dictionary<string__object>_TypeInfo
                                     )) goto LAB_180898ac2;
                                }
                                pBVar6 = (taskData->fields).fieldSerializationData;
                                if (pBVar6 == (BehaviorDesigner_Runtime_FieldSerializationData_o *)
                                              0x0) goto LAB_180898abd;
                                unityObjects = (pBVar6->fields).unityObjects;
                                if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo
                                             ->_2).field_0x1c == 0) {
                                  func_0x00018044fe60();
                                }
                                pBVar16 = BehaviorDesigner_Runtime_JSONDeserialization__DeserializeTask
                                                    (behaviorSource,unaff_RDI,&pSStack_c0,
                                                     unityObjects);
                                lVar18 = _Method_System_Collections_Generic_List<Task>_Add__;
                                if (pSVar17 == (System_Threading_Tasks_Task_array *)0x0)
                                goto LAB_180898ab8;
                                piVar1 = (int32_t *)((longlong)&pSVar17->max_length + 4);
                                *piVar1 = *piVar1 + 1;
                                pSVar7 = ((System_Collections_Generic_List_Task__Fields *)
                                         &pSVar17->bounds)->_items;
                                if (pSVar7 == (System_Threading_Tasks_Task_array *)0x0)
                                goto LAB_180898ab3;
                                uVar3 = (uint)pSVar17->max_length;
                                if (uVar3 < (uint)pSVar7->max_length) {
                                  *(uint *)&pSVar17->max_length = uVar3 + 1;
                                  if ((uint)pSVar7->max_length <= uVar3) goto LAB_180898aad;
                                  pSVar7->m_Items[(int)uVar3] =
                                       (System_Threading_Tasks_Task_o *)pBVar16;
                                  func_0x00018044ee10(pSVar7->m_Items + (int)uVar3,pBVar16);
                                }
                                else {
                                  System_Collections_Generic_List<object>__AddWithResize
                                            ((System_Collections_Generic_List_object__o *)pSVar17,
                                             (Il2CppObject *)pBVar16,
                                             *(MethodInfo_E9F6C0 **)
                                              (*(longlong *)(*(longlong *)(lVar18 + 0x20) + 0xc0) +
                                              0x70));
                                }
                              }
                              goto LAB_180898acf;
                            }
                          }
                        }
                        else {
LAB_1808984b5:
                          if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->_2).
                                       field_0x1c == 0) {
                            func_0x00018044fe60();
                          }
                          if (BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->static_fields->
                              taskIDs ==
                              (System_Collections_Generic_Dictionary_JSONDeserialization_TaskField__List_int___o
                               *)0x0) {
                            return;
                          }
                          if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->_2).
                                       field_0x1c == 0) {
                            func_0x00018044fe60();
                          }
                          pSVar14 = BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->
                                    static_fields->taskIDs;
                          if (pSVar14 !=
                              (System_Collections_Generic_Dictionary_JSONDeserialization_TaskField__List_int___o
                               *)0x0) {
                            iVar12 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                                               ((System_Collections_Generic_Dictionary_TKey__TValue__o
                                                 *)pSVar14,
                                                _Method_System_Collections_Generic_Dictionary<JSONDeserialization_TaskField__List<int>>_get_Count__
                                               );
                            if (iVar12 < 1) {
                              return;
                            }
                            if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->_2)
                                         .field_0x1c == 0) {
                              func_0x00018044fe60(
                                                 BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo
                                                 );
                            }
                            pSVar14 = BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->
                                      static_fields->taskIDs;
                            if ((pSVar14 !=
                                 (System_Collections_Generic_Dictionary_JSONDeserialization_TaskField__List_int___o
                                  *)0x0) &&
                               (__this_02 = (System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o
                                             *)System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Keys
                                                         ((
                                                  System_Collections_Generic_Dictionary_TKey__TValue__o
                                                  *)pSVar14,
                                                  _Method_System_Collections_Generic_Dictionary<JSONDeserialization_TaskField__List<int>>_get_Keys__
                                                  ),
                               __this_02 !=
                               (System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o
                                *)0x0)) {
                              method_00 = 
                              _Method_System_Collections_Generic_Dictionary_KeyCollection<JSONDeserialization_TaskField__List<int>>_GetEnumerator__
                              ;
                              System_Collections_Generic_Dictionary_KeyCollection<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__GetEnumerator
                                        ((System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o
                                          *)auStack_98,__this_02,
                                         (MethodInfo_D80F50 *)
                                         _Method_System_Collections_Generic_Dictionary_KeyCollection<JSONDeserialization_TaskField__List<int>>_GetEnumerator__
                                        );
                              auStack_58 = (undefined1  [8])auStack_98._0_8_;
                              pSStack_50 = (System_Reflection_FieldInfo_o *)auStack_98._8_8_;
                              pSStack_48 = pSStack_88;
                              pSStack_40 = pSStack_80;
                              uStack_78 = 0;
                              pSStack_70 = (System_Configuration_ConfigurationCollectionAttribute_o
                                            *)(auStack_68 + 0x10);
LAB_1808985b0:
                              do {
                                while( true ) {
                                  bVar10 = System_Collections_Generic_Dictionary_KeyCollection_Enumerator<KeyValuePair<object__object>__object>__MoveNext
                                                     ((
                                                  System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o
                                                  *)(auStack_68 + 0x10),
                                                  _Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator<JSONDeserialization_TaskField__List<int>>_MoveNext__
                                                  );
                                  __this = pSStack_40;
                                  pSVar17 = pSStack_48;
                                  if (!bVar10) {
                                    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                                              ((System_Configuration_ConfigurationCollectionAttribute_o
                                                *)(auStack_68 + 0x10),
                                               _Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator<JSONDeserialization_TaskField__List<int>>_Dispose__
                                               ,method_00);
                                    if (*(int *)&(
                                                 BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo
                                                 ->_2).field_0x1c == 0) {
                                      func_0x00018044fe60(
                                                  BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo
                                                  );
                                    }
                                    BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->
                                    static_fields->taskIDs =
                                         (System_Collections_Generic_Dictionary_JSONDeserialization_TaskField__List_int___o
                                          *)0x0;
                                    func_0x00018044ee10(
                                                  BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo
                                                  ->static_fields,0);
                                    return;
                                  }
                                  pSStack_a8 = pSStack_48;
                                  auStack_68._8_8_ = pSStack_40;
                                  if (*(int *)&(
                                               BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo
                                               ->_2).field_0x1c == 0) {
                                    func_0x00018044fe60(
                                                  BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo
                                                  );
                                  }
                                  pSVar14 = BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->
                                            static_fields->taskIDs;
                                  if (pSVar14 ==
                                      (System_Collections_Generic_Dictionary_JSONDeserialization_TaskField__List_int___o
                                       *)0x0) goto LAB_180898b3f;
                                  auStack_98._0_8_ = pSVar17;
                                  auStack_98._8_8_ = __this;
                                  __this_03 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o
                                               *)System_Collections_Generic_Dictionary<JSONDeserialization_TaskField__object>__get_Item
                                                           ((
                                                  System_Collections_Generic_Dictionary_TKey__TValue__o
                                                  *)pSVar14,
                                                  (
                                                  BehaviorDesigner_Runtime_JSONDeserialization_TaskField_o
                                                  *)auStack_98,
                                                  _Method_System_Collections_Generic_Dictionary<JSONDeserialization_TaskField__List<int>>_get_Item__
                                                  );
                                  if (__this == (System_Reflection_FieldInfo_o *)0x0)
                                  goto LAB_180898b3a;
                                  plVar20 = (longlong *)
                                            (*(__this->klass->vtable)._17_unknown.methodPtr)
                                                      (__this,(__this->klass->vtable)._17_unknown.
                                                              method);
                                  pSVar21 = (System_Type_o *)
                                            (*(__this->klass->vtable)._17_unknown.methodPtr)(__this)
                                  ;
                                  if (pSVar21 == (System_Type_o *)0x0) goto LAB_180898b35;
                                  bVar10 = World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__get_EvolutionAbilityId
                                                     (pSVar21);
                                  pSVar9 = pSStack_c0;
                                  if (!bVar10) break;
                                  if (__this_03 ==
                                      (System_Collections_Generic_List_RegexCharClass_SingleRange__o
                                       *)0x0) goto LAB_180898b30;
                                  iVar24 = 0;
                                  for (iVar25 = 0; pSVar9 = pSStack_c0,
                                      iVar25 < (__this_03->fields)._size; iVar25 = iVar25 + 1) {
                                    SVar13 = System_Collections_Generic_List<Color32>__get_Item
                                                       (__this_03,iVar25,
                                                                                                                
                                                  _Method_System_Collections_Generic_List<int>_get_Item__
                                                  );
                                    if (pSVar9 == (
                                                  System_Collections_Generic_Dictionary_int__Task__o
                                                  *)0x0) goto LAB_180898b0d;
                                    pIVar22 = (Il2CppObject *)
                                              System_Collections_Generic_Dictionary<int__long>__get_Item
                                                        ((
                                                  System_Collections_Generic_Dictionary_int__ulong__o
                                                  *)pSVar9,(int32_t)SVar13.fields,
                                                  _Method_System_Collections_Generic_Dictionary<int__Task>_get_Item__
                                                  );
                                    if (pIVar22 == (Il2CppObject *)0x0) goto LAB_180898b08;
                                    pSVar21 = System_Object__GetType(pIVar22);
                                    if (plVar20 == (longlong *)0x0) goto LAB_180898b03;
                                    (**(code **)(*plVar20 + 0x428))
                                              (plVar20,*(undefined8 *)(*plVar20 + 0x430));
                                    if (pSVar21 == (System_Type_o *)0x0) goto LAB_180898afe;
                                    cVar11 = (*(pSVar21->klass->vtable)._133_Equals.methodPtr)
                                                       (pSVar21);
                                    if (cVar11 == '\0') {
                                      pSVar21 = System_Object__GetType(pIVar22);
                                      uVar19 = (**(code **)(*plVar20 + 0x428))
                                                         (plVar20,*(undefined8 *)(*plVar20 + 0x430))
                                      ;
                                      if (pSVar21 == (System_Type_o *)0x0) goto LAB_180898af9;
                                      cVar11 = (*(pSVar21->klass->vtable)._21_IsSubclassOf.methodPtr
                                               )(pSVar21,uVar19);
                                      if (cVar11 != '\0') goto LAB_18089887b;
                                    }
                                    else {
LAB_18089887b:
                                      iVar24 = iVar24 + 1;
                                    }
                                  }
                                  if (plVar20 == (longlong *)0x0) goto LAB_180898b2b;
                                  pSVar21 = (System_Type_o *)
                                            (**(code **)(*plVar20 + 0x428))
                                                      (plVar20,*(undefined8 *)(*plVar20 + 0x430));
                                  method_00 = (MethodInfo *)
                                              System_Array__CreateInstance
                                                        (pSVar21,iVar24);
                                  iVar24 = 0;
                                  iVar25 = 0;
                                  while (pSVar9 = pSStack_c0, iVar25 < (__this_03->fields)._size) {
                                    SVar13 = System_Collections_Generic_List<Color32>__get_Item
                                                       (__this_03,iVar25,
                                                                                                                
                                                  _Method_System_Collections_Generic_List<int>_get_Item__
                                                  );
                                    if (pSVar9 == (
                                                  System_Collections_Generic_Dictionary_int__Task__o
                                                  *)0x0) goto LAB_180898b26;
                                    pIVar22 = (Il2CppObject *)
                                              System_Collections_Generic_Dictionary<int__long>__get_Item
                                                        ((
                                                  System_Collections_Generic_Dictionary_int__ulong__o
                                                  *)pSVar9,(int32_t)SVar13.fields,
                                                  _Method_System_Collections_Generic_Dictionary<int__Task>_get_Item__
                                                  );
                                    if (pIVar22 == (Il2CppObject *)0x0) goto LAB_180898b21;
                                    pSVar21 = System_Object__GetType(pIVar22);
                                    uVar19 = (**(code **)(*plVar20 + 0x428))
                                                       (plVar20,*(undefined8 *)(*plVar20 + 0x430));
                                    if (pSVar21 == (System_Type_o *)0x0) goto LAB_180898b1c;
                                    cVar11 = (*(pSVar21->klass->vtable)._133_Equals.methodPtr)
                                                       (pSVar21,uVar19,
                                                        (pSVar21->klass->vtable)._133_Equals.method)
                                    ;
                                    if (cVar11 == '\0') {
                                      pSVar21 = System_Object__GetType(pIVar22);
                                      uVar19 = (**(code **)(*plVar20 + 0x428))
                                                         (plVar20,*(undefined8 *)(*plVar20 + 0x430))
                                      ;
                                      if (pSVar21 == (System_Type_o *)0x0) goto LAB_180898b12;
                                      cVar11 = (*(pSVar21->klass->vtable)._21_IsSubclassOf.methodPtr
                                               )(pSVar21,uVar19,
                                                 (pSVar21->klass->vtable)._21_IsSubclassOf.method);
                                      if (cVar11 != '\0') goto LAB_180898993;
                                      iVar25 = iVar25 + 1;
                                    }
                                    else {
LAB_180898993:
                                      if (method_00 == (MethodInfo *)0x0) goto LAB_180898b17;
                                      System_Array__SetValue
                                                ((System_Array_o *)method_00,pIVar22,iVar24);
                                      iVar24 = iVar24 + 1;
                                      iVar25 = iVar25 + 1;
                                    }
                                  }
                                  System_Reflection_FieldInfo__SetValue
                                            ((System_Reflection_FieldInfo_o *)auStack_68._8_8_,
                                             &pSStack_a8->obj,(Il2CppObject *)method_00);
                                }
                                if (__this_03 ==
                                    (System_Collections_Generic_List_RegexCharClass_SingleRange__o *
                                    )0x0) goto LAB_180898af4;
                                SVar13 = System_Collections_Generic_List<Color32>__get_Item
                                                   (__this_03,0,
                                                                                                        
                                                  _Method_System_Collections_Generic_List<int>_get_Item__
                                                  );
                                if (pSVar9 == (System_Collections_Generic_Dictionary_int__Task__o *)
                                              0x0) goto LAB_180898aef;
                                method_00 = (MethodInfo *)(auStack_b8 + 8);
                                bVar10 = System_Collections_Generic_Dictionary<int__object>__TryGetValue
                                                   ((
                                                  System_Collections_Generic_Dictionary_int__object__o
                                                  *)pSVar9,(int32_t)SVar13.fields,
                                                  (Il2CppObject **)method_00,
                                                  _Method_System_Collections_Generic_Dictionary<int__Task>_TryGetValue__
                                                  );
                              } while (!bVar10);
                              if ((MethodInfo *)auStack_b8._8_8_ == (MethodInfo *)0x0)
                              goto LAB_180898aea;
                              pSVar21 = System_Object__GetType
                                                  ((Il2CppObject *)auStack_b8._8_8_);
                              uVar19 = (*(__this->klass->vtable)._17_unknown.methodPtr)
                                                 (__this,(__this->klass->vtable)._17_unknown.method)
                              ;
                              if (pSVar21 == (System_Type_o *)0x0) goto LAB_180898ae5;
                              cVar11 = (*(pSVar21->klass->vtable)._133_Equals.methodPtr)
                                                 (pSVar21,uVar19,
                                                  (pSVar21->klass->vtable)._133_Equals.method);
                              if (cVar11 == '\0') {
                                if ((MethodInfo *)auStack_b8._8_8_ == (MethodInfo *)0x0)
                                goto LAB_180898ae0;
                                pSVar21 = System_Object__GetType
                                                    ((Il2CppObject *)auStack_b8._8_8_);
                                uVar19 = (*(__this->klass->vtable)._17_unknown.methodPtr)
                                                   (__this,(__this->klass->vtable)._17_unknown.
                                                           method);
                                if (pSVar21 == (System_Type_o *)0x0) goto LAB_180898adb;
                                method_00 = (pSVar21->klass->vtable)._21_IsSubclassOf.method;
                                cVar11 = (*(pSVar21->klass->vtable)._21_IsSubclassOf.methodPtr)
                                                   (pSVar21,uVar19);
                                if (cVar11 == '\0') goto LAB_1808985b0;
                              }
                              method_00 = (MethodInfo *)auStack_b8._8_8_;
                              System_Reflection_FieldInfo__SetValue
                                        (__this,&pSVar17->obj,(Il2CppObject *)auStack_b8._8_8_);
                              goto LAB_1808985b0;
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
        else {
          pSVar4 = (taskData->fields).JSONSerialization;
          if ((pSVar4 == (System_String_o *)0x0) ||
             (pSStack_c8 = (System_Collections_Generic_Dictionary_string__object__o *)
                           BehaviorDesigner_Runtime_MiniJSON_Parser__Parse(pSVar4)
             , pSStack_c8 == (System_Collections_Generic_Dictionary_string__object__o *)0x0)) {
            pSStack_c8 = (System_Collections_Generic_Dictionary_string__object__o *)0x0;
          }
          else {
            bVar2 = (System_Collections_Generic_Dictionary<string__object>_TypeInfo->_2).
                    naturalAligment;
            if (((((Il2CppClass *)pSStack_c8->klass)->_2).naturalAligment < bVar2) ||
               ((((Il2CppClass *)pSStack_c8->klass)->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
                (Il2CppClass *)System_Collections_Generic_Dictionary<string__object>_TypeInfo)) {
              pSStack_c8 = (System_Collections_Generic_Dictionary_string__object__o *)0x0;
            }
          }
          if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->_2).field_0x1c == 0)
          {
            func_0x00018044fe60(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo);
          }
          pSVar4 = (taskData->fields).JSONSerialization;
          if (pSVar4 != (System_String_o *)0x0) {
            pSVar5 = (System_Collections_Generic_Dictionary_int__object__o *)
                     BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->static_fields->
                     serializationCache;
            iVar12 = (*(pSVar4->klass->vtable)._2_GetHashCode.methodPtr)
                               (pSVar4,(pSVar4->klass->vtable)._2_GetHashCode.method);
            if (pSVar5 != (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
              System_Collections_Generic_Dictionary<int__object>__Add
                        (pSVar5,iVar12,(Il2CppObject *)pSStack_c8,
                         _Method_System_Collections_Generic_Dictionary<int__Dictionary<string__object>>_Add__
                        );
              goto LAB_180897f69;
            }
          }
        }
      }
    }
  }
  FUN_18044fdc0();
LAB_180898aad:
  FUN_18044fdb0();
LAB_180898ab3:
  FUN_18044fdc0();
LAB_180898ab8:
  FUN_18044fdc0();
LAB_180898abd:
  FUN_18044fdc0();
LAB_180898ac2:
  FUN_18044ee50(unaff_RDI);
LAB_180898aca:
  FUN_18044fdc0();
LAB_180898acf:
  FUN_18044fdc0();
  FUN_18044bb50();
LAB_180898adb:
  FUN_18044fdc0();
LAB_180898ae0:
  FUN_18044fdc0();
LAB_180898ae5:
  FUN_18044fdc0();
LAB_180898aea:
  FUN_18044fdc0();
LAB_180898aef:
  FUN_18044fdc0();
LAB_180898af4:
  FUN_18044fdc0();
LAB_180898af9:
  FUN_18044fdc0();
LAB_180898afe:
  FUN_18044fdc0();
LAB_180898b03:
  FUN_18044fdc0();
LAB_180898b08:
  FUN_18044fdc0();
LAB_180898b0d:
  FUN_18044fdc0();
LAB_180898b12:
  FUN_18044fdc0();
LAB_180898b17:
  FUN_18044fdc0();
LAB_180898b1c:
  FUN_18044fdc0();
LAB_180898b21:
  FUN_18044fdc0();
LAB_180898b26:
  FUN_18044fdc0();
LAB_180898b2b:
  FUN_18044fdc0();
LAB_180898b30:
  FUN_18044fdc0();
LAB_180898b35:
  FUN_18044fdc0();
LAB_180898b3a:
  FUN_18044fdc0();
LAB_180898b3f:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}


// RVA 0x898b50


void BehaviorDesigner_Runtime_JSONDeserialization__Load
               (System_String_o *serialization,
               BehaviorDesigner_Runtime_GlobalVariables_o *globalVariables,System_String_o *version,
               MethodInfo *method)

{
  byte bVar1;
  System_String_o *version_00;
  UnityEngine_ILogger_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  bool bVar5;
  int32_t iVar6;
  System_Collections_Generic_Dictionary_string__object__o *dict;
  BehaviorDesigner_Runtime_VariableSerializationData_o *pBVar7;
  System_Collections_Generic_List_int__o *__this;
  BehaviorDesigner_Runtime_FieldSerializationData_o *pBVar8;
  System_Version_o *__this_00;
  System_Version_o *__this_01;
  System_Collections_Generic_Dictionary_string__object__c *method_00;
  
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)globalVariables,(UnityEngine_Object_o *)0x0);
  if (!bVar5) {
    if ((serialization != (System_String_o *)0x0) &&
       (dict = (System_Collections_Generic_Dictionary_string__object__o *)
               BehaviorDesigner_Runtime_MiniJSON_Parser__Parse(serialization),
       dict != (System_Collections_Generic_Dictionary_string__object__o *)0x0)) {
      bVar1 = (System_Collections_Generic_Dictionary<string__object>_TypeInfo->_2).naturalAligment;
      if ((bVar1 <= (dict->klass->_2).naturalAligment) &&
         ((dict->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)System_Collections_Generic_Dictionary<string__object>_TypeInfo)) {
        if (globalVariables != (BehaviorDesigner_Runtime_GlobalVariables_o *)0x0) {
          if ((globalVariables->fields).mVariableData ==
              (BehaviorDesigner_Runtime_VariableSerializationData_o *)0x0) {
            method_00 = System_Collections_Generic_Dictionary<string__object>_TypeInfo;
            pBVar7 = (BehaviorDesigner_Runtime_VariableSerializationData_o *)
                     func_0x00018044fd60(BehaviorDesigner_Runtime_VariableSerializationData_TypeInfo
                                        );
            __this = (System_Collections_Generic_List_int__o *)
                     func_0x00018044fd60(System_Collections_Generic_List<int>_TypeInfo);
            System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                      ((System_Collections_Generic_LowLevelList_T__o *)__this,
                       _Method_System_Collections_Generic_List<int>__ctor__);
            (pBVar7->fields).variableStartIndex = __this;
            func_0x00018044ee10(&pBVar7->fields,__this);
            (pBVar7->fields).JSONSerialization =
                 (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
            func_0x00018044ee10(&(pBVar7->fields).JSONSerialization);
            pBVar8 = (BehaviorDesigner_Runtime_FieldSerializationData_o *)
                     func_0x00018044fd60(BehaviorDesigner_Runtime_FieldSerializationData_TypeInfo);
            BehaviorDesigner_Runtime_FieldSerializationData___ctor(pBVar8);
            (pBVar7->fields).fieldSerializationData = pBVar8;
            func_0x00018044ee10(&(pBVar7->fields).fieldSerializationData);
            BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                      ((System_Configuration_ConfigurationCollectionAttribute_o *)pBVar7,
                       (System_Type_o *)0x0,(MethodInfo *)method_00);
            (globalVariables->fields).mVariableData = pBVar7;
            func_0x00018044ee10(&(globalVariables->fields).mVariableData,pBVar7);
          }
          version_00 = (globalVariables->fields).mVersion;
          __this_00 = (System_Version_o *)func_0x00018044fd60(System_Version_TypeInfo);
          System_Version___ctor(__this_00,version_00);
          __this_01 = (System_Version_o *)func_0x00018044fd60(System_Version_TypeInfo);
          System_Version___ctor(__this_01,_Str_1_5_7);
          if (__this_00 != (System_Version_o *)0x0) {
            iVar6 = System_Version__CompareTo(__this_00,__this_01);
            if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->_2).field_0x1c == 0
               ) {
              func_0x00018044fe60(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo);
            }
            BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->static_fields->
            updatedSerialization = (bool)((byte)((uint)iVar6 >> 0x1f) ^ 1);
            pBVar7 = (globalVariables->fields).mVariableData;
            if ((pBVar7 != (BehaviorDesigner_Runtime_VariableSerializationData_o *)0x0) &&
               (pBVar8 = (pBVar7->fields).fieldSerializationData,
               pBVar8 != (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0)) {
              BehaviorDesigner_Runtime_JSONDeserialization__DeserializeVariables
                        ((BehaviorDesigner_Runtime_IVariableSource_o *)globalVariables,dict,
                         (pBVar8->fields).unityObjects);
              return;
            }
          }
        }
        /*NullRef*/ THROW();
        return;
      }
    }
    uVar4 = _Str_Failed_to_deserialize;
    pUVar2 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
    if (pUVar2 == (UnityEngine_ILogger_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar2,3,uVar4);
    return;
  }
  return;
}


// RVA 0x897790


void BehaviorDesigner_Runtime_JSONDeserialization__DeserializeVariables
               (BehaviorDesigner_Runtime_IVariableSource_o *variableSource,
               System_Collections_Generic_Dictionary_string__object__o *dict,
               System_Collections_Generic_List_Object__o *unityObjects,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  uint uVar3;
  longlong lVar4;
  System_Object_array *pSVar5;
  BehaviorDesigner_Runtime_IVariableSource_c *pBVar6;
  Il2CppRuntimeInterfaceOffsetPair *pIVar7;
  code *pcVar8;
  ushort uVar15;
  bool bVar9;
  int iVar10;
  System_Collections_Generic_List_object__o *__this;
  longlong *plVar11;
  undefined8 *puVar12;
  System_Collections_Generic_Dictionary_string__object__o *pSVar13;
  BehaviorDesigner_Runtime_SharedVariable_o *item;
  VirtualInvokeData *pVVar14;
  ushort uVar16;
  int iVar19;
  Il2CppObject *pIStackX_10;
  System_Collections_Generic_Dictionary_string__object__o *pSVar17;
  System_Collections_Generic_Dictionary_string__object__o *pSVar18;
  
  pSVar18 = (System_Collections_Generic_Dictionary_string__object__o *)0x0;
  pIStackX_10 = (Il2CppObject *)0x0;
  if (dict != (System_Collections_Generic_Dictionary_string__object__o *)0x0) {
    bVar9 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_object__object__o *)dict,
                       _Str_Variables,&pIStackX_10,
                       _Method_System_Collections_Generic_Dictionary<string__object>_TryGetValue__);
    if (!bVar9) {
      return;
    }
    __this = (System_Collections_Generic_List_object__o *)
             func_0x00018044fd60(System_Collections_Generic_List<SharedVariable>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_LowLevelList_T__o *)__this,
               _Method_System_Collections_Generic_List<SharedVariable>__ctor__);
    plVar11 = (longlong *)func_0x00018044ee30(pIStackX_10,System_Collections_IList_TypeInfo);
    if (plVar11 != (longlong *)0x0) {
      pSVar13 = pSVar18;
      do {
        lVar4 = *plVar11;
        if (*(ushort *)(lVar4 + 0x12e) != 0) {
          pSVar17 = pSVar18;
          do {
            if (*(System_Collections_ICollection_c **)
                 (*(longlong *)(lVar4 + 0xb0) + (longlong)pSVar17 * 0x10) ==
                System_Collections_ICollection_TypeInfo) {
              puVar12 = (undefined8 *)
                        ((longlong)
                         (*(int *)(*(longlong *)(lVar4 + 0xb0) + 8 + (longlong)pSVar17 * 0x10) + 1)
                         * 0x10 + 0x138 + lVar4);
              goto LAB_180897909;
            }
            uVar15 = (short)pSVar17 + 1;
            pSVar17 = (System_Collections_Generic_Dictionary_string__object__o *)(ulonglong)uVar15;
          } while (uVar15 < *(ushort *)(lVar4 + 0x12e));
        }
        puVar12 = (undefined8 *)FUN_18044cf50(plVar11,System_Collections_ICollection_TypeInfo,1);
LAB_180897909:
        iVar10 = (*(code *)*puVar12)(plVar11,puVar12[1]);
        iVar19 = (int)pSVar13;
        if (iVar10 <= iVar19) {
          if (variableSource == (BehaviorDesigner_Runtime_IVariableSource_o *)0x0) break;
          pBVar6 = variableSource->klass;
          uVar15._0_1_ = (pBVar6->_2).rank;
          uVar15._1_1_ = (pBVar6->_2).minimumAlignment;
          if (uVar15 == 0) goto LAB_180897ad4;
          pIVar7 = (pBVar6->_1).interfaceOffsets;
          goto LAB_180897ac0;
        }
        lVar4 = *plVar11;
        if (*(ushort *)(lVar4 + 0x12e) != 0) {
          pSVar17 = pSVar18;
          do {
            if (*(System_Collections_IList_c **)
                 (*(longlong *)(lVar4 + 0xb0) + (longlong)pSVar17 * 0x10) ==
                System_Collections_IList_TypeInfo) {
              puVar12 = (undefined8 *)
                        ((longlong)
                         *(int *)(*(longlong *)(lVar4 + 0xb0) + 8 + (longlong)pSVar17 * 0x10) * 0x10
                         + 0x138 + lVar4);
              goto LAB_180897962;
            }
            uVar15 = (short)pSVar17 + 1;
            pSVar17 = (System_Collections_Generic_Dictionary_string__object__o *)(ulonglong)uVar15;
          } while (uVar15 < *(ushort *)(lVar4 + 0x12e));
        }
        puVar12 = (undefined8 *)FUN_18044cf50(plVar11,System_Collections_IList_TypeInfo,0);
LAB_180897962:
        pSVar13 = (System_Collections_Generic_Dictionary_string__object__o *)
                  (*(code *)*puVar12)(plVar11,pSVar13,puVar12[1]);
        pSVar17 = pSVar18;
        if (pSVar13 != (System_Collections_Generic_Dictionary_string__object__o *)0x0) {
          bVar2 = (System_Collections_Generic_Dictionary<string__object>_TypeInfo->_2).
                  naturalAligment;
          if (((pSVar13->klass->_2).naturalAligment < bVar2) ||
             (bVar9 = true,
             (pSVar13->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
             (Il2CppClass *)System_Collections_Generic_Dictionary<string__object>_TypeInfo)) {
            bVar9 = false;
          }
          if (bVar9) {
            pSVar17 = pSVar13;
          }
        }
        item = BehaviorDesigner_Runtime_JSONDeserialization__DeserializeSharedVariable
                         (pSVar17,variableSource,true,unityObjects);
        lVar4 = _Method_System_Collections_Generic_List<SharedVariable>_Add__;
        if (__this == (System_Collections_Generic_List_object__o *)0x0) break;
        piVar1 = &this->_version;
        *piVar1 = *piVar1 + 1;
        pSVar5 = this->_items;
        if (pSVar5 == (System_Object_array *)0x0) break;
        uVar3 = this->_size;
        if (uVar3 < (uint)pSVar5->max_length) {
          this->_size = uVar3 + 1;
          if ((uint)pSVar5->max_length <= uVar3) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          pSVar5->m_Items[(int)uVar3] = (Il2CppObject *)item;
          func_0x00018044ee10(pSVar5->m_Items + (int)uVar3,item);
          pSVar13 = (System_Collections_Generic_Dictionary_string__object__o *)
                    (ulonglong)(iVar19 + 1);
        }
        else {
          System_Collections_Generic_List<object>__AddWithResize
                    (__this,(Il2CppObject *)item,
                     *(MethodInfo_E9F6C0 **)
                      (*(longlong *)(*(longlong *)(lVar4 + 0x20) + 0xc0) + 0x70));
          pSVar13 = (System_Collections_Generic_Dictionary_string__object__o *)
                    (ulonglong)(iVar19 + 1);
        }
      } while( true );
    }
  }
  /*NullRef*/ THROW();
  return;
  while (uVar16 = (short)pSVar18 + 1,
        pSVar18 = (System_Collections_Generic_Dictionary_string__object__o *)(ulonglong)uVar16,
        uVar16 < uVar15) {
LAB_180897ac0:
    if (pIVar7[(longlong)pSVar18].interfaceType ==
        (Il2CppClass *)BehaviorDesigner_Runtime_IVariableSource_TypeInfo) {
      pVVar14 = pBVar6->vtable + (pIVar7[(longlong)pSVar18].offset + 4);
      goto LAB_180897ae5;
    }
  }
LAB_180897ad4:
  pVVar14 = (VirtualInvokeData *)
            FUN_18044cf50(variableSource,BehaviorDesigner_Runtime_IVariableSource_TypeInfo,4);
LAB_180897ae5:
  (*pVVar14->methodPtr)(variableSource,__this,pVVar14->method);
  return;
}


// RVA 0x896c30


BehaviorDesigner_Runtime_Tasks_Task_o *
BehaviorDesigner_Runtime_JSONDeserialization__DeserializeTask
          (BehaviorDesigner_Runtime_BehaviorSource_o *behaviorSource,
          System_Collections_Generic_Dictionary_string__object__o *dict,
          System_Collections_Generic_Dictionary_int__Task__o **IDtoTask,
          System_Collections_Generic_List_Object__o *unityObjects,MethodInfo *method)

{
  byte bVar1;
  ushort uVar2;
  Il2CppClass *pIVar3;
  BehaviorDesigner_Runtime_IBehavior_o *pBVar4;
  BehaviorDesigner_Runtime_IBehavior_c *pBVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  code *pcVar7;
  Il2CppType *pIVar8;
  Il2CppType *handle;
  bool bVar9;
  char cVar10;
  int iVar11;
  int32_t iVar12;
  System_Globalization_CultureInfo_o *pSVar13;
  System_Type_o *pSVar14;
  BehaviorDesigner_Runtime_MiniJSON_Serializer_Fields BVar15;
  System_String_o *pSVar16;
  VirtualInvokeData *pVVar17;
  System_Globalization_CultureInfo_o *pSVar18;
  Il2CppObject *pIVar19;
  System_Globalization_CultureInfo_o *pSVar20;
  BehaviorDesigner_Runtime_NodeData_o *pBVar21;
  System_Type_o *pSVar22;
  longlong lVar23;
  undefined8 uVar24;
  BehaviorDesigner_Runtime_Tasks_Task_o *pBVar25;
  ushort uVar26;
  System_Globalization_CultureInfo_o *unaff_RBX;
  int iVar27;
  System_Globalization_CultureInfo_o *pSVar28;
  BehaviorDesigner_Runtime_Tasks_UnknownTask_c *method_00;
  System_Globalization_CultureInfo_o *pSStack_88;
  System_Globalization_CultureInfo_o *pSStack_80;
  longlong lStack_78;
  longlong alStack_70 [2];
  undefined8 uStack_60;
  longlong *plStack_58;
  longlong *plStack_50;
  
  pSVar28 = (System_Globalization_CultureInfo_o *)0x0;
  pSStack_88 = (System_Globalization_CultureInfo_o *)0x0;
  lStack_78 = 0;
  alStack_70[0] = 0;
  pSStack_80 = (System_Globalization_CultureInfo_o *)0x0;
  if (dict == (System_Collections_Generic_Dictionary_string__object__o *)0x0) {
LAB_18089775c:
    FUN_18044fdc0();
LAB_180897762:
    FUN_18044ee50();
LAB_18089776b:
    FUN_18044ee50(unaff_RBX);
LAB_180897773:
    FUN_18044fdc0();
    goto LAB_180897778;
  }
  pSVar13 = (System_Globalization_CultureInfo_o *)
            System_Collections_Generic_Dictionary<object__long>__get_Item
                      ((System_Collections_Generic_Dictionary_object__object__o *)dict,_Str_Type,
                       _Method_System_Collections_Generic_Dictionary<string__object>_get_Item__);
  iVar27 = 0;
  pSVar20 = pSVar28;
  if ((pSVar13 != (System_Globalization_CultureInfo_o *)0x0) &&
     ((Il2CppClass *)pSVar13->klass == _DAT_184bf8b80)) {
    pSVar20 = pSVar13;
  }
  pSVar14 = BehaviorDesigner_Runtime_TaskUtility__GetTypeWithinAssembly
                      ((System_String_o *)pSVar20);
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  bVar9 = System_TimeSpan__op_Equality
                    ((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)pSVar14,
                     (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)0x0,
                     (MethodInfo_8E1420 *)0x0);
  if (bVar9) {
    bVar9 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)dict,_Str_Children,
                       _Method_System_Collections_Generic_Dictionary<string__object>_ContainsKey__);
    handle = BehaviorDesigner_Runtime_Tasks_UnknownTask_var;
    pIVar8 = BehaviorDesigner_Runtime_Tasks_UnknownParentTask_var;
    if (bVar9) {
      if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
        func_0x00018044fe60();
      }
      pSVar14 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar8)
      ;
    }
    else {
      if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
        func_0x00018044fe60();
      }
      pSVar14 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle)
      ;
    }
  }
  pSVar13 = (System_Globalization_CultureInfo_o *)
            BehaviorDesigner_Runtime_TaskUtility__CreateInstance(pSVar14);
  if (pSVar13 == (System_Globalization_CultureInfo_o *)0x0) {
LAB_18089705c:
    pSStack_80 = (System_Globalization_CultureInfo_o *)0x0;
    pSVar13 = (System_Globalization_CultureInfo_o *)0x0;
  }
  else {
    pIVar3 = (Il2CppClass *)pSVar13->klass;
    bVar1 = (BehaviorDesigner_Runtime_Tasks_Task_TypeInfo->_2).naturalAligment;
    if (((pIVar3->_2).naturalAligment < bVar1) ||
       ((pIVar3->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_Task_TypeInfo)) goto LAB_18089705c;
    bVar1 = (BehaviorDesigner_Runtime_Tasks_UnknownTask_TypeInfo->_2).naturalAligment;
    pSStack_80 = pSVar13;
    if ((bVar1 <= (pIVar3->_2).naturalAligment) &&
       ((pIVar3->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_UnknownTask_TypeInfo)) {
      pSVar20 = pSVar28;
      if ((((Il2CppClass *)pSVar13->klass)->_2).typeHierarchy
          [(ulonglong)(BehaviorDesigner_Runtime_Tasks_UnknownTask_TypeInfo->_2).naturalAligment - 1]
          == (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_UnknownTask_TypeInfo) {
        pSVar20 = pSVar13;
      }
      method_00 = BehaviorDesigner_Runtime_Tasks_UnknownTask_TypeInfo;
      unaff_RBX = (System_Globalization_CultureInfo_o *)
                  func_0x00018044fd60(BehaviorDesigner_Runtime_MiniJSON_Serializer_TypeInfo);
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)unaff_RBX,
                 (System_Type_o *)0x0,(MethodInfo *)method_00);
      BVar15.builder =
           (System_Text_StringBuilder_o *)func_0x00018044fd60(System_Text_StringBuilder_TypeInfo);
      System_Text_StringBuilder___ctor(BVar15.builder);
      *(System_Text_StringBuilder_o **)&unaff_RBX->fields = BVar15.builder;
      func_0x00018044ee10(&unaff_RBX->fields,BVar15.builder);
      if (unaff_RBX != (System_Globalization_CultureInfo_o *)0x0) {
        BehaviorDesigner_Runtime_MiniJSON_Serializer__SerializeValue
                  ((BehaviorDesigner_Runtime_MiniJSON_Serializer_o *)unaff_RBX,(Il2CppObject *)dict);
        BVar15.builder = *(System_Text_StringBuilder_o **)&unaff_RBX->fields;
        if (BVar15.builder != (System_Text_StringBuilder_o *)0x0) {
          pSVar16 = (System_String_o *)
                    (*((BVar15.builder)->klass->vtable)._3_ToString.methodPtr)
                              (BVar15.builder,((BVar15.builder)->klass->vtable)._3_ToString.method);
          if (pSVar20 != (System_Globalization_CultureInfo_o *)0x0) {
            (pSVar20->fields).englishname = pSVar16;
            func_0x00018044ee10(&(pSVar20->fields).englishname,pSVar16);
            goto LAB_180897064;
          }
          FUN_18044fdc0();
        }
        FUN_18044fdc0();
      }
      FUN_18044fdc0();
      goto LAB_18089775c;
    }
  }
LAB_180897064:
  if (pSVar13 == (System_Globalization_CultureInfo_o *)0x0) {
    return (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0;
  }
  if ((behaviorSource == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) ||
     (pBVar4 = (behaviorSource->fields).mOwner,
     pBVar4 == (BehaviorDesigner_Runtime_IBehavior_o *)0x0)) goto LAB_180897784;
  pBVar5 = pBVar4->klass;
  uVar2._0_1_ = (pBVar5->_2).rank;
  uVar2._1_1_ = (pBVar5->_2).minimumAlignment;
  uVar26 = 0;
  if (uVar2 != 0) {
    pIVar6 = (pBVar5->_1).interfaceOffsets;
    do {
      if (pIVar6[uVar26].interfaceType == (Il2CppClass *)BehaviorDesigner_Runtime_IBehavior_TypeInfo
         ) {
        pVVar17 = pBVar5->vtable + (pIVar6[uVar26].offset + 4);
        goto LAB_1808970e5;
      }
      uVar26 = uVar26 + 1;
    } while (uVar26 < uVar2);
  }
  pVVar17 = (VirtualInvokeData *)FUN_18044cf50(pBVar4,BehaviorDesigner_Runtime_IBehavior_TypeInfo,4)
  ;
LAB_1808970e5:
  pSVar18 = (System_Globalization_CultureInfo_o *)(*pVVar17->methodPtr)(pBVar4,pVVar17->method);
  pSVar20 = pSVar28;
  if (pSVar18 != (System_Globalization_CultureInfo_o *)0x0) {
    bVar1 = (BehaviorDesigner_Runtime_Behavior_TypeInfo->_2).naturalAligment;
    if (((((Il2CppClass *)pSVar18->klass)->_2).naturalAligment < bVar1) ||
       (iVar11 = 1,
       (((Il2CppClass *)pSVar18->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
       (Il2CppClass *)BehaviorDesigner_Runtime_Behavior_TypeInfo)) {
      iVar11 = iVar27;
    }
    if (iVar11 != 0) {
      pSVar20 = pSVar18;
    }
  }
  *(System_Globalization_CultureInfo_o **)&(pSVar13->fields).m_useUserOverride = pSVar20;
  func_0x00018044ee10(&(pSVar13->fields).m_useUserOverride);
  if (dict == (System_Collections_Generic_Dictionary_string__object__o *)0x0) goto LAB_180897784;
  pIVar19 = System_Collections_Generic_Dictionary<object__long>__get_Item
                      ((System_Collections_Generic_Dictionary_object__object__o *)dict,_Str_ID,
                       _Method_System_Collections_Generic_Dictionary<string__object>_get_Item__);
  unaff_RBX = System_Globalization_CultureInfo__get_InvariantCulture();
  iVar12 = System_Convert__ToInt32(pIVar19,(System_IFormatProvider_o *)unaff_RBX);
  *(int32_t *)&(pSVar13->fields).numInfo = iVar12;
  bVar9 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                    ((System_Collections_Generic_Dictionary_object__object__o *)dict,_Str_Name,
                     (Il2CppObject **)&pSStack_88,
                     _Method_System_Collections_Generic_Dictionary<string__object>_TryGetValue__);
  if (bVar9) {
    pSVar20 = pSVar28;
    if (pSStack_88 != (System_Globalization_CultureInfo_o *)0x0) {
      if ((Il2CppClass *)pSStack_88->klass == _DAT_184bf8b80) {
        pSVar20 = pSStack_88;
      }
      if (pSVar20 == (System_Globalization_CultureInfo_o *)0x0) goto LAB_180897762;
    }
    (*(code *)pSVar13->klass[1]._1.properties)(pSVar13,pSVar20,pSVar13->klass[1]._1.methods);
  }
  bVar9 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                    ((System_Collections_Generic_Dictionary_object__object__o *)dict,_Str_Instant,
                     (Il2CppObject **)&pSStack_88,
                     _Method_System_Collections_Generic_Dictionary<string__object>_TryGetValue__);
  pSVar20 = pSStack_88;
  if (bVar9) {
    pSVar18 = System_Globalization_CultureInfo__get_InvariantCulture();
    bVar9 = System_Convert__ToBoolean
                      ((Il2CppObject *)pSVar20,(System_IFormatProvider_o *)pSVar18,(MethodInfo *)0x0
                      );
    *(bool *)&(pSVar13->fields).textInfo = bVar9;
  }
  bVar9 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                    ((System_Collections_Generic_Dictionary_object__object__o *)dict,_Str_Disabled,
                     (Il2CppObject **)&pSStack_88,
                     _Method_System_Collections_Generic_Dictionary<string__object>_TryGetValue__);
  pSVar20 = pSStack_88;
  if (bVar9) {
    pSVar18 = System_Globalization_CultureInfo__get_InvariantCulture();
    bVar9 = System_Convert__ToBoolean
                      ((Il2CppObject *)pSVar20,(System_IFormatProvider_o *)pSVar18,(MethodInfo *)0x0
                      );
    *(bool *)&(pSVar13->fields).m_name = bVar9;
  }
  if ((System_Collections_Generic_Dictionary_int__object__o *)*IDtoTask ==
      (System_Collections_Generic_Dictionary_int__object__o *)0x0) goto LAB_180897784;
  System_Collections_Generic_Dictionary<int__object>__Add
            ((System_Collections_Generic_Dictionary_int__object__o *)*IDtoTask,
             *(int32_t *)&(pSVar13->fields).numInfo,(Il2CppObject *)pSVar13,
             _Method_System_Collections_Generic_Dictionary<int__Task>_Add__);
  pSVar20 = (System_Globalization_CultureInfo_o *)
            System_Collections_Generic_Dictionary<object__long>__get_Item
                      ((System_Collections_Generic_Dictionary_object__object__o *)dict,_Str_NodeData
                       ,_Method_System_Collections_Generic_Dictionary<string__object>_get_Item__);
  pSVar18 = pSVar28;
  if (pSVar20 != (System_Globalization_CultureInfo_o *)0x0) {
    bVar1 = (System_Collections_Generic_Dictionary<string__object>_TypeInfo->_2).naturalAligment;
    if (((pSVar20->klass->_2).naturalAligment < bVar1) ||
       (iVar11 = 1,
       (pSVar20->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
       (Il2CppClass *)System_Collections_Generic_Dictionary<string__object>_TypeInfo)) {
      iVar11 = iVar27;
    }
    if (iVar11 != 0) {
      pSVar18 = pSVar20;
    }
  }
  pBVar21 = BehaviorDesigner_Runtime_JSONDeserialization__DeserializeNodeData
                      ((System_Collections_Generic_Dictionary_string__object__o *)pSVar18,
                       (BehaviorDesigner_Runtime_Tasks_Task_o *)pSVar13);
  *(BehaviorDesigner_Runtime_NodeData_o **)&(pSVar13->fields).number_index = pBVar21;
  func_0x00018044ee10(&(pSVar13->fields).number_index);
  pSVar14 = System_Object__GetType((Il2CppObject *)pSVar13);
  pIVar8 = BehaviorDesigner_Runtime_Tasks_UnknownTask_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar8);
  if (pSVar14 == (System_Type_o *)0x0) goto LAB_180897784;
  cVar10 = (*(pSVar14->klass->vtable)._133_Equals.methodPtr)(pSVar14);
  if (cVar10 == '\0') {
    pSVar14 = System_Object__GetType((Il2CppObject *)pSVar13);
    pIVar8 = BehaviorDesigner_Runtime_Tasks_UnknownParentTask_var;
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    pSVar22 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar8);
    if (pSVar14 == (System_Type_o *)0x0) goto LAB_180897784;
    cVar10 = (*(pSVar14->klass->vtable)._133_Equals.methodPtr)(pSVar14,pSVar22);
    if (cVar10 != '\0') goto LAB_180897458;
  }
  else {
LAB_180897458:
    pSVar16 = (System_String_o *)
              (*(code *)pSVar13->klass[1]._1.fields)(pSVar13,pSVar13->klass[1]._1.events);
    if (pSVar16 == (System_String_o *)0x0) goto LAB_180897784;
    bVar9 = System_String__Contains(pSVar16,_Str_Unknown_);
    if (!bVar9) {
      pIVar19 = (Il2CppObject *)
                (*(code *)pSVar13->klass[1]._1.fields)(pSVar13,pSVar13->klass[1]._1.events);
      pSVar16 = System_String__Format(_Str_Unknown__0_,pIVar19);
      (*(code *)pSVar13->klass[1]._1.properties)(pSVar13,pSVar16,pSVar13->klass[1]._1.methods);
    }
    lVar23 = *(longlong *)&(pSVar13->fields).number_index;
    if (lVar23 == 0) goto LAB_180897784;
    *(undefined8 *)(lVar23 + 0x28) = _Str_Unknown_Task__Right_click_and_Replace_to_locate_new_task_;
    func_0x00018044ee10(lVar23 + 0x28);
  }
  BehaviorDesigner_Runtime_JSONDeserialization__DeserializeObject
            ((BehaviorDesigner_Runtime_Tasks_Task_o *)pSVar13,(Il2CppObject *)pSVar13,dict,
             (BehaviorDesigner_Runtime_IVariableSource_o *)behaviorSource,unityObjects);
  bVar1 = (BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).naturalAligment;
  if (((bVar1 <= (pSVar13->klass->_2).naturalAligment) &&
      ((pSVar13->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
       (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo)) &&
     (bVar9 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                        ((System_Collections_Generic_Dictionary_object__object__o *)dict,
                         _Str_Children,(Il2CppObject **)&pSStack_88,
                         _Method_System_Collections_Generic_Dictionary<string__object>_TryGetValue__
                        ), pSVar20 = pSStack_88, bVar9)) {
    bVar1 = (BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= (pSVar13->klass->_2).naturalAligment) &&
       ((pSVar13->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo)) {
      lVar23 = func_0x00018044ee30(pSStack_88,System_Collections_IEnumerable_TypeInfo);
      if (lVar23 != 0) {
        uVar24 = func_0x00018044ee30(pSVar20,System_Collections_IEnumerable_TypeInfo);
        lStack_78 = FUN_180003600(0,System_Collections_IEnumerable_TypeInfo,uVar24);
        uStack_60 = 0;
        plStack_58 = &lStack_78;
        plStack_50 = alStack_70;
        while (lStack_78 != 0) {
          cVar10 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
          if (cVar10 == '\0') {
            alStack_70[0] = func_0x00018044ee30(lStack_78,System_IDisposable_TypeInfo);
            if (alStack_70[0] == 0) {
              return (BehaviorDesigner_Runtime_Tasks_Task_o *)pSVar13;
            }
            FUN_180002010(0,System_IDisposable_TypeInfo,alStack_70[0]);
            return (BehaviorDesigner_Runtime_Tasks_Task_o *)pSVar13;
          }
          if (lStack_78 == 0) goto LAB_180897773;
          unaff_RBX = (System_Globalization_CultureInfo_o *)
                      FUN_180003600(1,System_Collections_IEnumerator_TypeInfo);
          pSVar20 = pSVar28;
          if (unaff_RBX != (System_Globalization_CultureInfo_o *)0x0) {
            bVar1 = (System_Collections_Generic_Dictionary<string__object>_TypeInfo->_2).
                    naturalAligment;
            if (((unaff_RBX->klass->_2).naturalAligment < bVar1) ||
               (pSVar20 = unaff_RBX,
               (unaff_RBX->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
               (Il2CppClass *)System_Collections_Generic_Dictionary<string__object>_TypeInfo))
            goto LAB_18089776b;
          }
          if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->_2).field_0x1c == 0)
          {
            func_0x00018044fe60();
          }
          pBVar25 = BehaviorDesigner_Runtime_JSONDeserialization__DeserializeTask
                              (behaviorSource,
                               (System_Collections_Generic_Dictionary_string__object__o *)pSVar20,
                               IDtoTask,unityObjects);
          iVar12 = iVar27;
          if ((pSVar13->fields).englishname != (System_String_o *)0x0) {
            iVar12 = *(int32_t *)&(pSVar13->fields).englishname[1].klass;
          }
          BehaviorDesigner_Runtime_Tasks_ParentTask__AddChild
                    ((BehaviorDesigner_Runtime_Tasks_ParentTask_o *)pSVar13,pBVar25,iVar12);
        }
LAB_180897778:
        FUN_18044fdc0();
        FUN_18044bb50();
        pcVar7 = (code *)swi(3);
        pBVar25 = (BehaviorDesigner_Runtime_Tasks_Task_o *)(*pcVar7)();
        return pBVar25;
      }
LAB_180897784:
      FUN_18044fdc0();
      pcVar7 = (code *)swi(3);
      pBVar25 = (BehaviorDesigner_Runtime_Tasks_Task_o *)(*pcVar7)();
      return pBVar25;
    }
  }
  return (BehaviorDesigner_Runtime_Tasks_Task_o *)pSVar13;
}


// RVA 0x894160


BehaviorDesigner_Runtime_NodeData_o *
BehaviorDesigner_Runtime_JSONDeserialization__DeserializeNodeData
          (System_Collections_Generic_Dictionary_string__object__o *dict,
          BehaviorDesigner_Runtime_Tasks_Task_o *task,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  int iVar5;
  BehaviorDesigner_Runtime_NodeData_o *pBVar6;
  UnityEngine_Vector2_o UVar7;
  System_Globalization_CultureInfo_o *pSVar8;
  System_Collections_Generic_List_string__o *pSVar9;
  System_Collections_Generic_List_FieldInfo__o *pSVar10;
  longlong *plVar11;
  undefined8 *puVar12;
  System_Type_o *pSVar13;
  longlong *plVar14;
  System_Reflection_PropertyInfo_o *left;
  undefined8 uVar15;
  ushort uVar16;
  System_String_o *vector2String;
  System_String_o *pSVar17;
  longlong *plVar18;
  int iVar19;
  System_String_o *pSStackX_8;
  float fStackX_24;
  
  pSStackX_8 = (System_String_o *)0x0;
  pBVar6 = (BehaviorDesigner_Runtime_NodeData_o *)
           func_0x00018044fd60(BehaviorDesigner_Runtime_NodeData_TypeInfo);
  (pBVar6->fields).friendlyName = _DAT_184bf8b80->static_fields->Empty;
  func_0x00018044ee10(&(pBVar6->fields).friendlyName);
  (pBVar6->fields).comment = _DAT_184bf8b80->static_fields->Empty;
  func_0x00018044ee10(&(pBVar6->fields).comment);
  (pBVar6->fields).pushTime = -1.0;
  (pBVar6->fields).popTime = -1.0;
  (pBVar6->fields).interruptTime = -1.0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pBVar6,(System_Type_o *)0x0,
             method);
  if (dict != (System_Collections_Generic_Dictionary_string__object__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_object__object__o *)dict,_Str_Offset,
                       (Il2CppObject **)&pSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<string__object>_TryGetValue__);
    pSVar17 = pSStackX_8;
    if (bVar3) {
      vector2String = (System_String_o *)0x0;
      if (pSVar17 != (System_String_o *)0x0) {
        if (pSVar17->klass == _DAT_184bf8b80) {
          vector2String = pSVar17;
        }
        if (vector2String == (System_String_o *)0x0) {
          FUN_18044ee50(pSVar17);
          pcVar2 = (code *)swi(3);
          pBVar6 = (BehaviorDesigner_Runtime_NodeData_o *)(*pcVar2)();
          return pBVar6;
        }
      }
      UVar7 = BehaviorDesigner_Runtime_JSONDeserialization__StringToVector2
                        (vector2String);
      fStackX_24 = UVar7.fields.y;
      (pBVar6->fields).offset.fields.y = fStackX_24;
      (pBVar6->fields).offset.fields.x = UVar7.fields.x;
    }
    bVar3 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_object__object__o *)dict,
                       _Str_FriendlyName,(Il2CppObject **)&pSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<string__object>_TryGetValue__);
    if (bVar3) {
      if (task == (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0) goto LAB_1808947ee;
      pSVar17 = (System_String_o *)0x0;
      if (pSStackX_8 != (System_String_o *)0x0) {
        if (pSStackX_8->klass == _DAT_184bf8b80) {
          pSVar17 = pSStackX_8;
        }
        if (pSVar17 == (System_String_o *)0x0) {
          FUN_18044ee50(pSStackX_8,_DAT_184bf8b80);
          pcVar2 = (code *)swi(3);
          pBVar6 = (BehaviorDesigner_Runtime_NodeData_o *)(*pcVar2)();
          return pBVar6;
        }
      }
      (*(task->klass->vtable)._30_set_FriendlyName.methodPtr)
                (task,pSVar17,(task->klass->vtable)._30_set_FriendlyName.method);
    }
    bVar3 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_object__object__o *)dict,_Str_Comment,
                       (Il2CppObject **)&pSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<string__object>_TryGetValue__);
    if (bVar3) {
      pSVar17 = (System_String_o *)0x0;
      if (pSStackX_8 != (System_String_o *)0x0) {
        if (pSStackX_8->klass == _DAT_184bf8b80) {
          pSVar17 = pSStackX_8;
        }
        if (pSVar17 == (System_String_o *)0x0) {
          FUN_18044ee50(pSStackX_8,_DAT_184bf8b80);
          pcVar2 = (code *)swi(3);
          pBVar6 = (BehaviorDesigner_Runtime_NodeData_o *)(*pcVar2)();
          return pBVar6;
        }
      }
      (pBVar6->fields).comment = pSVar17;
      func_0x00018044ee10(&(pBVar6->fields).comment);
    }
    bVar3 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_object__object__o *)dict,
                       _Str_IsBreakpoint,(Il2CppObject **)&pSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<string__object>_TryGetValue__);
    pSVar17 = pSStackX_8;
    if (bVar3) {
      pSVar8 = System_Globalization_CultureInfo__get_InvariantCulture();
      bVar3 = System_Convert__ToBoolean
                        ((Il2CppObject *)pSVar17,(System_IFormatProvider_o *)pSVar8);
      (pBVar6->fields).isBreakpoint = bVar3;
    }
    bVar3 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_object__object__o *)dict,
                       _Str_Collapsed,(Il2CppObject **)&pSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<string__object>_TryGetValue__);
    pSVar17 = pSStackX_8;
    if (bVar3) {
      pSVar8 = System_Globalization_CultureInfo__get_InvariantCulture();
      bVar3 = System_Convert__ToBoolean
                        ((Il2CppObject *)pSVar17,(System_IFormatProvider_o *)pSVar8);
      (pBVar6->fields).collapsed = bVar3;
    }
    bVar3 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_object__object__o *)dict,
                       _Str_ColorIndex,(Il2CppObject **)&pSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<string__object>_TryGetValue__);
    pSVar17 = pSStackX_8;
    if (bVar3) {
      pSVar8 = System_Globalization_CultureInfo__get_InvariantCulture();
      iVar4 = System_Convert__ToInt32
                        ((Il2CppObject *)pSVar17,(System_IFormatProvider_o *)pSVar8);
      (pBVar6->fields).colorIndex = iVar4;
    }
    bVar3 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_object__object__o *)dict,
                       _Str_WatchedFields,(Il2CppObject **)&pSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<string__object>_TryGetValue__);
    if (!bVar3) {
      return pBVar6;
    }
    pSVar9 = (System_Collections_Generic_List_string__o *)
             func_0x00018044fd60(System_Collections_Generic_List<string>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_LowLevelList_T__o *)pSVar9,
               _Method_System_Collections_Generic_List<string>__ctor__);
    (pBVar6->fields).watchedFieldNames = pSVar9;
    func_0x00018044ee10(&(pBVar6->fields).watchedFieldNames,pSVar9);
    pSVar10 = (System_Collections_Generic_List_FieldInfo__o *)
              func_0x00018044fd60(System_Collections_Generic_List<FieldInfo>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_LowLevelList_T__o *)pSVar10,
               _Method_System_Collections_Generic_List<FieldInfo>__ctor__);
    (pBVar6->fields).watchedFields = pSVar10;
    func_0x00018044ee10(&(pBVar6->fields).watchedFields,pSVar10);
    plVar11 = (longlong *)func_0x00018044ee30(pSStackX_8,System_Collections_IList_TypeInfo);
    if (plVar11 != (longlong *)0x0) {
      iVar19 = 0;
      do {
        lVar1 = *plVar11;
        if (*(ushort *)(lVar1 + 0x12e) != 0) {
          uVar16 = 0;
          do {
            if (*(System_Collections_ICollection_c **)
                 (*(longlong *)(lVar1 + 0xb0) + (ulonglong)uVar16 * 0x10) ==
                System_Collections_ICollection_TypeInfo) {
              puVar12 = (undefined8 *)
                        ((longlong)
                         (*(int *)(*(longlong *)(lVar1 + 0xb0) + 8 + (ulonglong)uVar16 * 0x10) + 1)
                         * 0x10 + 0x138 + lVar1);
              goto LAB_180894659;
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 < *(ushort *)(lVar1 + 0x12e));
        }
        puVar12 = (undefined8 *)FUN_18044cf50(plVar11,System_Collections_ICollection_TypeInfo,1);
LAB_180894659:
        iVar5 = (*(code *)*puVar12)(plVar11);
        if (iVar5 <= iVar19) {
          return pBVar6;
        }
        if (task == (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0) break;
        pSVar13 = System_Object__GetType((Il2CppObject *)task);
        lVar1 = *plVar11;
        if (*(ushort *)(lVar1 + 0x12e) != 0) {
          uVar16 = 0;
          do {
            if (*(System_Collections_IList_c **)
                 (*(longlong *)(lVar1 + 0xb0) + (ulonglong)uVar16 * 0x10) ==
                System_Collections_IList_TypeInfo) {
              puVar12 = (undefined8 *)
                        ((longlong)
                         *(int *)(*(longlong *)(lVar1 + 0xb0) + 8 + (ulonglong)uVar16 * 0x10) * 0x10
                         + 0x138 + lVar1);
              goto LAB_1808946d6;
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 < *(ushort *)(lVar1 + 0x12e));
        }
        puVar12 = (undefined8 *)FUN_18044cf50(plVar11,System_Collections_IList_TypeInfo,0);
LAB_1808946d6:
        plVar14 = (longlong *)(*(code *)*puVar12)(plVar11,iVar19,puVar12[1]);
        if (pSVar13 == (System_Type_o *)0x0) break;
        plVar18 = (longlong *)0x0;
        if (plVar14 != (longlong *)0x0) {
          if ((System_String_c *)*plVar14 == _DAT_184bf8b80) {
            plVar18 = plVar14;
          }
          if (plVar18 == (longlong *)0x0) {
            FUN_18044ee50(plVar14,_DAT_184bf8b80);
            pcVar2 = (code *)swi(3);
            pBVar6 = (BehaviorDesigner_Runtime_NodeData_o *)(*pcVar2)();
            return pBVar6;
          }
        }
        left = (System_Reflection_PropertyInfo_o *)
               (*(pSVar13->klass->vtable)._91_unknown.methodPtr)
                         (pSVar13,plVar18,0x34,(pSVar13->klass->vtable)._91_unknown.method);
        bVar3 = System_Reflection_EventInfo__op_Inequality
                          (left,(System_Reflection_PropertyInfo_o *)0x0);
        if (bVar3) {
          if (left == (System_Reflection_PropertyInfo_o *)0x0) break;
          pSVar9 = (pBVar6->fields).watchedFieldNames;
          uVar15 = (*(left->klass->vtable)._8_unknown.methodPtr)
                             (left,(left->klass->vtable)._8_unknown.method);
          if (pSVar9 == (System_Collections_Generic_List_string__o *)0x0) break;
          FUN_1800036f0(pSVar9,uVar15,_Method_System_Collections_Generic_List<string>_Add__);
          pSVar10 = (pBVar6->fields).watchedFields;
          if (pSVar10 == (System_Collections_Generic_List_FieldInfo__o *)0x0) break;
          FUN_1800036f0(pSVar10,left,_Method_System_Collections_Generic_List<FieldInfo>_Add__);
        }
        iVar19 = iVar19 + 1;
      } while( true );
    }
  }
LAB_1808947ee:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pBVar6 = (BehaviorDesigner_Runtime_NodeData_o *)(*pcVar2)();
  return pBVar6;
}


// RVA 0x896220


BehaviorDesigner_Runtime_SharedVariable_o *
BehaviorDesigner_Runtime_JSONDeserialization__DeserializeSharedVariable
          (System_Collections_Generic_Dictionary_string__object__o *dict,
          BehaviorDesigner_Runtime_IVariableSource_o *variableSource,bool fromSource,
          System_Collections_Generic_List_Object__o *unityObjects,MethodInfo *method)

{
  byte bVar1;
  BehaviorDesigner_Runtime_IVariableSource_c *pBVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  code *pcVar4;
  bool bVar5;
  Il2CppObject *value;
  ushort uVar17;
  ushort uVar18;
  bool bVar6;
  char cVar7;
  bool bVar8;
  int32_t index;
  System_Globalization_CultureInfo_o *pSVar9;
  BehaviorDesigner_Runtime_GlobalVariables_o *pBVar10;
  BehaviorDesigner_Runtime_SharedVariable_o *pBVar11;
  System_String_o *pSVar12;
  System_Type_o *t;
  System_Type_o *pSVar13;
  BehaviorDesigner_Runtime_SharedVariable_o *pBVar14;
  Il2CppMethodPointer *ppIVar15;
  UnityEngine_Object_o *pUVar16;
  System_String_o *pSVar19;
  UnityEngine_Object_o *pUVar20;
  BehaviorDesigner_Runtime_IVariableSource_o *pBVar21;
  System_String_o *pSStackX_8;
  Il2CppObject *pIStack_48;
  BehaviorDesigner_Runtime_SharedVariable_o *apBStack_40 [3];
  
  apBStack_40[0] = (BehaviorDesigner_Runtime_SharedVariable_o *)0x0;
  pIStack_48 = (Il2CppObject *)0x0;
  pSStackX_8 = (System_String_o *)0x0;
  if (dict == (System_Collections_Generic_Dictionary_string__object__o *)0x0) {
    return (BehaviorDesigner_Runtime_SharedVariable_o *)0x0;
  }
  pBVar14 = (BehaviorDesigner_Runtime_SharedVariable_o *)0x0;
  pBVar11 = pBVar14;
  if (((!fromSource) && (variableSource != (BehaviorDesigner_Runtime_IVariableSource_o *)0x0)) &&
     (bVar6 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                        ((System_Collections_Generic_Dictionary_object__object__o *)dict,_Str_Name,
                         (Il2CppObject **)apBStack_40,
                         _Method_System_Collections_Generic_Dictionary<string__object>_TryGetValue__
                        ), bVar6)) {
    cVar7 = FUN_180874990(0);
    pBVar11 = (BehaviorDesigner_Runtime_SharedVariable_o *)0x0;
    if ((cVar7 != '\0') ||
       (bVar6 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)dict,
                           _Str_IsDynamic,
                           _Method_System_Collections_Generic_Dictionary<string__object>_ContainsKey__
                          ), !bVar6)) {
      System_Collections_Generic_Dictionary<object__object>__TryGetValue
                ((System_Collections_Generic_Dictionary_object__object__o *)dict,_Str_IsGlobal,
                 &pIStack_48,
                 _Method_System_Collections_Generic_Dictionary<string__object>_TryGetValue__);
      bVar6 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                        ((System_Collections_Generic_Dictionary_object__object__o *)dict,
                         _Str_IsGlobal,&pIStack_48,
                         _Method_System_Collections_Generic_Dictionary<string__object>_TryGetValue__
                        );
      value = pIStack_48;
      if (bVar6) {
        pSVar9 = System_Globalization_CultureInfo__get_InvariantCulture();
        bVar6 = System_Convert__ToBoolean
                          (value,(System_IFormatProvider_o *)pSVar9);
        if (bVar6) {
          if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->_2).field_0x1c == 0)
          {
            func_0x00018044fe60(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo);
          }
          pBVar10 = BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->static_fields->
                    globalVariables;
          bVar6 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)pBVar10,(UnityEngine_Object_o *)0x0);
          if (bVar6) {
            pBVar10 = BehaviorDesigner_Runtime_GlobalVariables__get_Instance();
            if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->_2).field_0x1c == 0
               ) {
              func_0x00018044fe60();
            }
            BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->static_fields->globalVariables =
                 pBVar10;
            func_0x00018044ee10(&BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->
                                 static_fields->globalVariables);
          }
          if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->_2).field_0x1c == 0)
          {
            func_0x00018044fe60(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo);
          }
          pBVar10 = BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->static_fields->
                    globalVariables;
          bVar6 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)pBVar10,(UnityEngine_Object_o *)0x0);
          if (bVar6) {
            if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->_2).field_0x1c == 0
               ) {
              func_0x00018044fe60(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo);
            }
            pBVar10 = BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->static_fields->
                      globalVariables;
            if (pBVar10 == (BehaviorDesigner_Runtime_GlobalVariables_o *)0x0) goto LAB_180896c1d;
            pBVar14 = (BehaviorDesigner_Runtime_SharedVariable_o *)0x0;
            if ((apBStack_40[0] != (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) &&
               ((Il2CppClass *)apBStack_40[0]->klass == _DAT_184bf8b80)) {
              pBVar14 = apBStack_40[0];
            }
            pBVar11 = BehaviorDesigner_Runtime_GlobalVariables__GetVariable
                                (pBVar10,(System_String_o *)pBVar14);
          }
          goto LAB_180896665;
        }
      }
      if ((apBStack_40[0] != (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) &&
         ((Il2CppClass *)apBStack_40[0]->klass == _DAT_184bf8b80)) {
        pBVar14 = apBStack_40[0];
      }
      pBVar2 = variableSource->klass;
      uVar18._0_1_ = (pBVar2->_2).rank;
      uVar18._1_1_ = (pBVar2->_2).minimumAlignment;
      if (uVar18 != 0) {
        pIVar3 = (pBVar2->_1).interfaceOffsets;
        uVar17 = 0;
        do {
          if (pIVar3[uVar17].interfaceType ==
              (Il2CppClass *)BehaviorDesigner_Runtime_IVariableSource_TypeInfo) {
            ppIVar15 = &pBVar2->vtable[pIVar3[uVar17].offset].methodPtr;
            goto LAB_180896656;
          }
          uVar17 = uVar17 + 1;
        } while (uVar17 < uVar18);
      }
      ppIVar15 = (Il2CppMethodPointer *)
                 FUN_18044cf50(variableSource,BehaviorDesigner_Runtime_IVariableSource_TypeInfo,0);
LAB_180896656:
      pBVar11 = (BehaviorDesigner_Runtime_SharedVariable_o *)
                (**ppIVar15)(variableSource,pBVar14,(MethodInfo *)ppIVar15[1]);
    }
  }
LAB_180896665:
  pSVar12 = (System_String_o *)
            System_Collections_Generic_Dictionary<object__long>__get_Item
                      ((System_Collections_Generic_Dictionary_object__object__o *)dict,_Str_Type,
                       _Method_System_Collections_Generic_Dictionary<string__object>_get_Item__);
  pSVar19 = (System_String_o *)0x0;
  if ((pSVar12 != (System_String_o *)0x0) && ((Il2CppClass *)pSVar12->klass == _DAT_184bf8b80)) {
    pSVar19 = pSVar12;
  }
  t = BehaviorDesigner_Runtime_TaskUtility__GetTypeWithinAssembly(pSVar19);
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  bVar6 = System_TimeSpan__op_Equality
                    ((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)t,
                     (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)0x0,
                     (MethodInfo_8E1420 *)0x0);
  if (bVar6) {
    return (BehaviorDesigner_Runtime_SharedVariable_o *)0x0;
  }
  if (pBVar11 == (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
    bVar6 = true;
  }
  else {
    pSVar13 = System_Object__GetType((Il2CppObject *)pBVar11);
    if (pSVar13 == (System_Type_o *)0x0) goto LAB_180896c1d;
    cVar7 = (*(pSVar13->klass->vtable)._133_Equals.methodPtr)
                      (pSVar13,t,(pSVar13->klass->vtable)._133_Equals.method);
    if (cVar7 != '\0') {
      return pBVar11;
    }
    bVar6 = false;
  }
  pBVar14 = (BehaviorDesigner_Runtime_SharedVariable_o *)
            BehaviorDesigner_Runtime_TaskUtility__CreateInstance(t);
  if (pBVar14 == (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
    System_Collections_Generic_Dictionary<object__long>__get_Item
              ((System_Collections_Generic_Dictionary_object__object__o *)dict,_Str_Name,
               _Method_System_Collections_Generic_Dictionary<string__object>_get_Item__);
  }
  else {
    bVar5 = true;
    bVar1 = (BehaviorDesigner_Runtime_SharedVariable_TypeInfo->_2).naturalAligment;
    if (((((Il2CppClass *)pBVar14->klass)->_2).naturalAligment < bVar1) ||
       ((((Il2CppClass *)pBVar14->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)BehaviorDesigner_Runtime_SharedVariable_TypeInfo)) {
      bVar8 = false;
    }
    else {
      bVar8 = true;
    }
    pBVar11 = (BehaviorDesigner_Runtime_SharedVariable_o *)0x0;
    if (bVar8) {
      pBVar11 = pBVar14;
    }
    pSVar12 = (System_String_o *)
              System_Collections_Generic_Dictionary<object__long>__get_Item
                        ((System_Collections_Generic_Dictionary_object__object__o *)dict,_Str_Name,
                         _Method_System_Collections_Generic_Dictionary<string__object>_get_Item__);
    if (pBVar11 != (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
      pSVar19 = (System_String_o *)0x0;
      if ((pSVar12 != (System_String_o *)0x0) && ((Il2CppClass *)pSVar12->klass == _DAT_184bf8b80))
      {
        pSVar19 = pSVar12;
      }
      (pBVar11->fields).mName = pSVar19;
      func_0x00018044ee10(&(pBVar11->fields).mName);
      bVar8 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                        ((System_Collections_Generic_Dictionary_object__object__o *)dict,
                         _Str_IsShared,(Il2CppObject **)&pSStackX_8,
                         _Method_System_Collections_Generic_Dictionary<string__object>_TryGetValue__
                        );
      pSVar12 = pSStackX_8;
      if (bVar8) {
        pSVar9 = System_Globalization_CultureInfo__get_InvariantCulture();
        bVar8 = System_Convert__ToBoolean
                          ((Il2CppObject *)pSVar12,(System_IFormatProvider_o *)pSVar9);
        (pBVar11->fields).mIsShared = bVar8;
      }
      bVar8 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                        ((System_Collections_Generic_Dictionary_object__object__o *)dict,
                         _Str_IsGlobal,(Il2CppObject **)&pSStackX_8,
                         _Method_System_Collections_Generic_Dictionary<string__object>_TryGetValue__
                        );
      pSVar12 = pSStackX_8;
      if (bVar8) {
        pSVar9 = System_Globalization_CultureInfo__get_InvariantCulture();
        bVar8 = System_Convert__ToBoolean
                          ((Il2CppObject *)pSVar12,(System_IFormatProvider_o *)pSVar9);
        (pBVar11->fields).mIsGlobal = bVar8;
      }
      bVar8 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                        ((System_Collections_Generic_Dictionary_object__object__o *)dict,
                         _Str_IsDynamic,(Il2CppObject **)&pSStackX_8,
                         _Method_System_Collections_Generic_Dictionary<string__object>_TryGetValue__
                        );
      pSVar12 = pSStackX_8;
      if (bVar8) {
        pSVar9 = System_Globalization_CultureInfo__get_InvariantCulture();
        bVar8 = System_Convert__ToBoolean
                          ((Il2CppObject *)pSVar12,(System_IFormatProvider_o *)pSVar9);
        (pBVar11->fields).mIsDynamic = bVar8;
        cVar7 = FUN_180874990();
        if (cVar7 != '\0') {
          if (variableSource == (BehaviorDesigner_Runtime_IVariableSource_o *)0x0)
          goto LAB_180896c1d;
          pBVar2 = variableSource->klass;
          pSVar12 = (pBVar11->fields).mName;
          uVar17._0_1_ = (pBVar2->_2).rank;
          uVar17._1_1_ = (pBVar2->_2).minimumAlignment;
          if (uVar17 != 0) {
            pIVar3 = (pBVar2->_1).interfaceOffsets;
            uVar18 = 0;
            do {
              if (pIVar3[uVar18].interfaceType ==
                  (Il2CppClass *)BehaviorDesigner_Runtime_IVariableSource_TypeInfo) {
                ppIVar15 = &pBVar2->vtable[pIVar3[uVar18].offset + 2].methodPtr;
                goto LAB_1808969b9;
              }
              uVar18 = uVar18 + 1;
            } while (uVar18 < uVar17);
          }
          ppIVar15 = (Il2CppMethodPointer *)
                     FUN_18044cf50(variableSource,BehaviorDesigner_Runtime_IVariableSource_TypeInfo,
                                   2);
LAB_1808969b9:
          (**ppIVar15)(variableSource,pSVar12,pBVar11,(MethodInfo *)ppIVar15[1]);
        }
      }
      bVar8 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                        ((System_Collections_Generic_Dictionary_object__object__o *)dict,
                         _Str_Tooltip,(Il2CppObject **)&pSStackX_8,
                         _Method_System_Collections_Generic_Dictionary<string__object>_TryGetValue__
                        );
      if (bVar8) {
        pSVar12 = (System_String_o *)0x0;
        if ((pSStackX_8 != (System_String_o *)0x0) &&
           ((Il2CppClass *)pSStackX_8->klass == _DAT_184bf8b80)) {
          pSVar12 = pSStackX_8;
        }
        (pBVar11->fields).mToolTip = pSVar12;
        func_0x00018044ee10(&(pBVar11->fields).mToolTip);
      }
      if (((pBVar11->fields).mIsGlobal == false) &&
         (bVar8 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                            ((System_Collections_Generic_Dictionary_object__object__o *)dict,
                             _Str_PropertyMapping,(Il2CppObject **)&pSStackX_8,
                             _Method_System_Collections_Generic_Dictionary<string__object>_TryGetValue__
                            ), bVar8)) {
        pSVar12 = (System_String_o *)0x0;
        if ((pSStackX_8 != (System_String_o *)0x0) &&
           ((Il2CppClass *)pSStackX_8->klass == _DAT_184bf8b80)) {
          pSVar12 = pSStackX_8;
        }
        (pBVar11->fields).mPropertyMapping = pSVar12;
        func_0x00018044ee10(&(pBVar11->fields).mPropertyMapping);
        bVar8 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                          ((System_Collections_Generic_Dictionary_object__object__o *)dict,
                           _Str_PropertyMappingOwner,(Il2CppObject **)&pSStackX_8,
                           _Method_System_Collections_Generic_Dictionary<string__object>_TryGetValue__
                          );
        pSVar12 = pSStackX_8;
        if (bVar8) {
          pSVar9 = System_Globalization_CultureInfo__get_InvariantCulture();
          index = System_Convert__ToInt32
                            ((Il2CppObject *)pSVar12,(System_IFormatProvider_o *)pSVar9);
          if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->_2).field_0x1c == 0)
          {
            func_0x00018044fe60();
          }
          pUVar16 = BehaviorDesigner_Runtime_JSONDeserialization__IndexToUnityObject
                              (index,unityObjects);
          pUVar20 = (UnityEngine_Object_o *)0x0;
          if ((pUVar16 != (UnityEngine_Object_o *)0x0) &&
             (pUVar16->klass == (UnityEngine_Object_c *)UnityEngine_GameObject_TypeInfo)) {
            pUVar20 = pUVar16;
          }
          (pBVar11->fields).mPropertyMappingOwner = (UnityEngine_GameObject_o *)pUVar20;
          func_0x00018044ee10(&(pBVar11->fields).mPropertyMappingOwner);
        }
        if (variableSource == (BehaviorDesigner_Runtime_IVariableSource_o *)0x0) {
          pBVar21 = (BehaviorDesigner_Runtime_IVariableSource_o *)0x0;
        }
        else {
          bVar1 = (BehaviorDesigner_Runtime_BehaviorSource_TypeInfo->_2).naturalAligment;
          if (((variableSource->klass->_2).naturalAligment < bVar1) ||
             ((variableSource->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
              (Il2CppClass *)BehaviorDesigner_Runtime_BehaviorSource_TypeInfo)) {
            bVar5 = false;
          }
          pBVar21 = (BehaviorDesigner_Runtime_IVariableSource_o *)0x0;
          if (bVar5) {
            pBVar21 = variableSource;
          }
        }
        (*(pBVar11->klass->vtable)._4_InitializePropertyMapping.methodPtr)
                  (pBVar11,pBVar21,(pBVar11->klass->vtable)._4_InitializePropertyMapping.method);
      }
      if (!bVar6) {
        (pBVar11->fields).mIsShared = true;
      }
      BehaviorDesigner_Runtime_JSONDeserialization__DeserializeObject
                ((BehaviorDesigner_Runtime_Tasks_Task_o *)0x0,(Il2CppObject *)pBVar11,dict,
                 variableSource,unityObjects);
      return pBVar11;
    }
  }
LAB_180896c1d:
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  pBVar14 = (BehaviorDesigner_Runtime_SharedVariable_o *)(*pcVar4)();
  return pBVar14;
}


// RVA 0x894820


void BehaviorDesigner_Runtime_JSONDeserialization__DeserializeObject
               (BehaviorDesigner_Runtime_Tasks_Task_o *task,Il2CppObject *obj,
               System_Collections_Generic_Dictionary_string__object__o *dict,
               BehaviorDesigner_Runtime_IVariableSource_o *variableSource,
               System_Collections_Generic_List_Object__o *unityObjects,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  System_Reflection_MemberInfo_o *element;
  System_Reflection_FieldInfo_o *pSVar3;
  System_Collections_Generic_Dictionary_JSONDeserialization_TaskField__List_int___o *pSVar4;
  System_Collections_Generic_Dictionary_object__object__c *pSVar5;
  code *pcVar6;
  Il2CppType *pIVar7;
  Il2CppType *handle;
  bool bVar8;
  char cVar9;
  int iVar10;
  int32_t iVar11;
  System_Type_o *pSVar12;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this;
  longlong *plVar13;
  System_String_o *pSVar14;
  System_Attribute_o *__this_00;
  System_String_o *pSVar15;
  undefined8 uVar16;
  Il2CppObject *pIVar17;
  Il2CppObject *pIVar18;
  System_Type_o *pSVar19;
  System_Collections_Generic_LowLevelList_T__o *pSVar20;
  System_Globalization_CultureInfo_o *pSVar21;
  System_Xml_Linq_XNamespace_o *left;
  BehaviorDesigner_Runtime_Tasks_Task_o *pBVar22;
  longlong lVar23;
  longlong lVar24;
  System_Collections_Generic_Dictionary_object__object__o *pSVar25;
  Il2CppObject *pIVar26;
  BehaviorDesigner_Runtime_Tasks_Task_o *task_00;
  int iVar27;
  Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *pUVar28;
  uint uVar29;
  System_Collections_Generic_Dictionary_object__object__o *pSStack_b8;
  Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *pUStack_b0;
  uint uStack_a8;
  int iStack_a4;
  int aiStack_a0 [2];
  System_Collections_Generic_Dictionary_object__object__o *pSStack_98;
  Il2CppObject *pIStack_90;
  System_String_o *apSStack_88 [2];
  BehaviorDesigner_Runtime_Tasks_Task_o *pBStack_78;
  System_Reflection_FieldInfo_o *pSStack_70;
  BehaviorDesigner_Runtime_Tasks_Task_o *pBStack_68;
  System_Reflection_FieldInfo_o *pSStack_60;
  BehaviorDesigner_Runtime_JSONDeserialization_TaskField_o BStack_58;
  
  if (DAT_184bdf7c0 == '\0') {
    il2cpp_init_metadata(&System_Convert_TypeInfo);
    il2cpp_init_metadata(&System_Globalization_CultureInfo_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<JSONDeserialization_TaskField__List<int>>_Add__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__object>_TryGetValue__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__object>_get_Item__);
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<string__object>_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Serialization_FormerlySerializedAsAttribute_var);
    il2cpp_init_metadata(&UnityEngine_Serialization_FormerlySerializedAsAttribute_TypeInfo);
    il2cpp_init_metadata(&System_Collections_ICollection_TypeInfo);
    il2cpp_init_metadata(&System_Collections_IList_var);
    il2cpp_init_metadata(&System_Collections_IList_TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_Tasks_InspectTaskAttribute_var);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<int>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<T>_var);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_SharedVariable_var);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_SharedVariable_TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_TaskUtility_TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_Tasks_Task_var);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_Tasks_Task_TypeInfo);
    il2cpp_init_metadata(&System_Type___TypeInfo);
    il2cpp_init_metadata(&Str_Value);
    il2cpp_init_metadata(&Str_Type);
    DAT_184bdf7c0 = '\x01';
  }
  uVar29 = 0;
  pSStack_b8 = (System_Collections_Generic_Dictionary_object__object__o *)0x0;
  iStack_a4 = 0;
  pIStack_90 = (Il2CppObject *)0x0;
  pSStack_98 = (System_Collections_Generic_Dictionary_object__object__o *)0x0;
  apSStack_88[0] = (System_String_o *)0x0;
  aiStack_a0[0] = 0;
  if ((dict == (System_Collections_Generic_Dictionary_string__object__o *)0x0) ||
     (obj == (Il2CppObject *)0x0)) {
    return;
  }
  pSVar12 = System_Object__GetType(obj);
  pUStack_b0 = (Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *)0x0;
  pSVar25 = (System_Collections_Generic_Dictionary_object__object__o *)
            BehaviorDesigner_Runtime_TaskUtility_TypeInfo->static_fields->serializableFieldsLookup;
  if (pSVar25 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto LAB_180896218;
  bVar8 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                    (pSVar25,(Il2CppObject *)pSVar12,(Il2CppObject **)&pUStack_b0,
                     _Method_System_Collections_Generic_Dictionary<Type__FieldInfo__>_TryGetValue__)
  ;
  if (!bVar8) {
    __this = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
             BehaviorDesigner_Runtime_ObjectPool__Get<object>
                       (_Method_BehaviorDesigner_Runtime_ObjectPool_Get<List<FieldInfo>>__);
    if (__this == (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *
                  )0x0) {
LAB_180896218:
      /*NullRef*/ THROW();
      return;
    }
    iVar11 = this->_size;
    piVar1 = &this->_version;
    *piVar1 = *piVar1 + 1;
    this->_size = 0;
    if (0 < iVar11) {
      System_Array__Clear((System_Array_o *)this->_items,0,iVar11);
    }
    BehaviorDesigner_Runtime_TaskUtility__GetSerializableFields
              (pSVar12,(System_Collections_Generic_IList_FieldInfo__o *)__this,0x36);
    pUStack_b0 = System_Collections_Generic_List<AsyncOperationHandle<object>>__ToArray
                           (__this,_Method_System_Collections_Generic_List<FieldInfo>_ToArray__);
    BehaviorDesigner_Runtime_ObjectPool__Return<object>
              ((Il2CppObject *)__this,
               _Method_BehaviorDesigner_Runtime_ObjectPool_Return<List<FieldInfo>>__);
    pSVar25 = (System_Collections_Generic_Dictionary_object__object__o *)
              BehaviorDesigner_Runtime_TaskUtility_TypeInfo->static_fields->serializableFieldsLookup
    ;
    if (pSVar25 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
    goto LAB_180896218;
    System_Collections_Generic_Dictionary<object__object>__Add
              (pSVar25,(Il2CppObject *)pSVar12,&pUStack_b0->obj,
               _Method_System_Collections_Generic_Dictionary<Type__FieldInfo__>_Add__);
  }
  pUVar28 = pUStack_b0;
  if (pUStack_b0 == (Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *)0x0) {
LAB_180896212:
    /*NullRef*/ THROW();
    return;
  }
LAB_180894b86:
  if ((int)pUVar28->max_length <= (int)uVar29) {
    return;
  }
  pSStack_b8 = (System_Collections_Generic_Dictionary_object__object__o *)0x0;
  uStack_a8 = uVar29;
  if ((uint)pUVar28->max_length <= uVar29) goto LAB_18089620c;
  plVar13 = *(longlong **)(&pUVar28->m_Items[0].fields.Time + (longlong)(int)uVar29 * 2);
  if (BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->static_fields->updatedSerialization ==
      false) {
    if (((plVar13 == (longlong *)0x0) ||
        (plVar13 = (longlong *)
                   (**(code **)(*plVar13 + 0x248))(plVar13,*(undefined8 *)(*plVar13 + 0x250)),
        plVar13 == (longlong *)0x0)) ||
       (plVar13 = (longlong *)
                  (**(code **)(*plVar13 + 0x1b8))(plVar13,*(undefined8 *)(*plVar13 + 0x1c0)),
       plVar13 == (longlong *)0x0)) goto LAB_180896212;
    iVar10 = (**(code **)(*plVar13 + 0x158))(plVar13,*(undefined8 *)(*plVar13 + 0x160));
    if ((uint)pUVar28->max_length <= uVar29) goto LAB_18089620c;
    plVar13 = *(longlong **)(&pUVar28->m_Items[0].fields.Time + (longlong)(int)uVar29 * 2);
    if ((plVar13 == (longlong *)0x0) ||
       (plVar13 = (longlong *)
                  (**(code **)(*plVar13 + 0x1b8))(plVar13,*(undefined8 *)(*plVar13 + 0x1c0)),
       plVar13 == (longlong *)0x0)) goto LAB_180896212;
    iStack_a4 = (**(code **)(*plVar13 + 0x158))(plVar13);
    iStack_a4 = iStack_a4 + iVar10;
    pSVar14 = System_Int32__ToString((int32_t)&iStack_a4);
  }
  else {
    if ((plVar13 == (longlong *)0x0) ||
       (plVar13 = (longlong *)
                  (**(code **)(*plVar13 + 0x248))(plVar13,*(undefined8 *)(*plVar13 + 0x250)),
       plVar13 == (longlong *)0x0)) goto LAB_180896212;
    pSVar14 = (System_String_o *)
              (**(code **)(*plVar13 + 0x1b8))(plVar13,*(undefined8 *)(*plVar13 + 0x1c0));
    if ((uint)pUVar28->max_length <= uVar29) goto LAB_18089620c;
    plVar13 = *(longlong **)(&pUVar28->m_Items[0].fields.Time + (longlong)(int)uVar29 * 2);
    if (plVar13 == (longlong *)0x0) goto LAB_180896212;
    pSVar15 = (System_String_o *)
              (**(code **)(*plVar13 + 0x1b8))(plVar13,*(undefined8 *)(*plVar13 + 0x1c0));
    pSVar14 = System_String__Concat(pSVar14,pSVar15);
  }
  bVar8 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                    ((System_Collections_Generic_Dictionary_object__object__o *)dict,
                     (Il2CppObject *)pSVar14,(Il2CppObject **)&pSStack_b8,
                     _Method_System_Collections_Generic_Dictionary<string__object>_TryGetValue__);
  pIVar7 = UnityEngine_Serialization_FormerlySerializedAsAttribute_var;
  if (!bVar8) {
    if ((uint)pUVar28->max_length <= uVar29) goto LAB_18089620c;
    element = *(System_Reflection_MemberInfo_o **)
               (&pUVar28->m_Items[0].fields.Time + (longlong)(int)uVar29 * 2);
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    pSVar12 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar7);
    __this_00 = System_Reflection_CustomAttributeExtensions__GetCustomAttribute
                          (element,pSVar12,true);
    if (__this_00 != (System_Attribute_o *)0x0) {
      bVar2 = (UnityEngine_Serialization_FormerlySerializedAsAttribute_TypeInfo->_2).naturalAligment
      ;
      if ((bVar2 <= (__this_00->klass->_2).naturalAligment) &&
         ((__this_00->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
          (Il2CppClass *)UnityEngine_Serialization_FormerlySerializedAsAttribute_TypeInfo)) {
        if ((uint)pUVar28->max_length <= uVar29) goto LAB_18089620c;
        plVar13 = *(longlong **)(&pUVar28->m_Items[0].fields.Time + (longlong)(int)uVar29 * 2);
        if ((plVar13 == (longlong *)0x0) ||
           (plVar13 = (longlong *)
                      (**(code **)(*plVar13 + 0x248))(plVar13,*(undefined8 *)(*plVar13 + 0x250)),
           plVar13 == (longlong *)0x0)) goto LAB_180896212;
        pSVar14 = (System_String_o *)(**(code **)(*plVar13 + 0x1b8))(plVar13);
        pSVar15 = (System_String_o *)
                  UnityEngine_UIElements_DropdownMenu__MenuItems
                            ((UnityEngine_Tilemaps_Tilemap_SyncTile_o *)__this_00)
        ;
        pSVar14 = System_String__Concat(pSVar14,pSVar15);
        System_Collections_Generic_Dictionary<object__object>__TryGetValue
                  ((System_Collections_Generic_Dictionary_object__object__o *)dict,
                   (Il2CppObject *)pSVar14,(Il2CppObject **)&pSStack_b8,
                   _Method_System_Collections_Generic_Dictionary<string__object>_TryGetValue__);
      }
    }
  }
  handle = BehaviorDesigner_Runtime_SharedVariable_var;
  pIVar7 = System_Collections_IList_var;
  if (pSStack_b8 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    pSVar12 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
    if ((uint)pUVar28->max_length <= uVar29) goto LAB_18089620c;
    plVar13 = *(longlong **)(&pUVar28->m_Items[0].fields.Time + (longlong)(int)uVar29 * 2);
    if ((plVar13 == (longlong *)0x0) ||
       (uVar16 = (**(code **)(*plVar13 + 0x248))(plVar13,*(undefined8 *)(*plVar13 + 0x250)),
       pSVar12 == (System_Type_o *)0x0)) goto LAB_180896212;
    cVar9 = (*(pSVar12->klass->vtable)._22_IsAssignableFrom.methodPtr)
                      (pSVar12,uVar16,(pSVar12->klass->vtable)._22_IsAssignableFrom.method);
    if (cVar9 != '\0') {
      if ((uint)pUVar28->max_length <= uVar29) goto LAB_18089620c;
      plVar13 = *(longlong **)(&pUVar28->m_Items[0].fields.Time + (longlong)(int)uVar29 * 2);
      if ((plVar13 == (longlong *)0x0) ||
         (pSVar12 = (System_Type_o *)(**(code **)(*plVar13 + 0x248))(),
         pSVar12 == (System_Type_o *)0x0)) goto LAB_180896212;
      bVar8 = System_Type__get_IsAbstract(pSVar12);
      if (bVar8) goto LAB_180895d71;
      if ((uint)pUVar28->max_length <= uVar29) goto LAB_18089620c;
      plVar13 = *(longlong **)(&pUVar28->m_Items[0].fields.Time + (longlong)(int)uVar29 * 2);
      if (((plVar13 == (longlong *)0x0) ||
          (plVar13 = (longlong *)
                     (**(code **)(*plVar13 + 0x248))(plVar13,*(undefined8 *)(*plVar13 + 0x250)),
          plVar13 == (longlong *)0x0)) ||
         (plVar13 = (longlong *)
                    (**(code **)(*plVar13 + 0x1b8))(plVar13,*(undefined8 *)(*plVar13 + 0x1c0)),
         plVar13 == (longlong *)0x0)) goto LAB_180896212;
      iVar10 = (**(code **)(*plVar13 + 0x158))(plVar13,*(undefined8 *)(*plVar13 + 0x160));
      if ((uint)pUVar28->max_length <= uVar29) goto LAB_18089620c;
      plVar13 = *(longlong **)(&pUVar28->m_Items[0].fields.Time + (longlong)(int)uVar29 * 2);
      if ((plVar13 == (longlong *)0x0) ||
         (plVar13 = (longlong *)
                    (**(code **)(*plVar13 + 0x1b8))(plVar13,*(undefined8 *)(*plVar13 + 0x1c0)),
         plVar13 == (longlong *)0x0)) goto LAB_180896212;
      aiStack_a0[0] = (**(code **)(*plVar13 + 0x158))(plVar13);
      aiStack_a0[0] = aiStack_a0[0] + iVar10;
      pSVar14 = System_Int32__ToString((int32_t)aiStack_a0);
      bVar8 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                        ((System_Collections_Generic_Dictionary_object__object__o *)dict,
                         (Il2CppObject *)pSVar14,(Il2CppObject **)&pSStack_b8,
                         _Method_System_Collections_Generic_Dictionary<string__object>_TryGetValue__
                        );
      if ((uint)pUVar28->max_length <= uVar29) goto LAB_18089620c;
      plVar13 = *(longlong **)(&pUVar28->m_Items[0].fields.Time + (longlong)(int)uVar29 * 2);
      if (!bVar8) {
        if (plVar13 == (longlong *)0x0) goto LAB_180896212;
        pSVar12 = (System_Type_o *)(**(code **)(*plVar13 + 0x248))();
        pIVar17 = BehaviorDesigner_Runtime_TaskUtility__CreateInstance(pSVar12);
        if (pIVar17 == (Il2CppObject *)0x0) {
          pIVar18 = (Il2CppObject *)0x0;
        }
        else {
          bVar2 = (BehaviorDesigner_Runtime_SharedVariable_TypeInfo->_2).naturalAligment;
          if (((pIVar17->klass->_2).naturalAligment < bVar2) ||
             ((pIVar17->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
              (Il2CppClass *)BehaviorDesigner_Runtime_SharedVariable_TypeInfo)) {
            bVar8 = false;
          }
          else {
            bVar8 = true;
          }
          pIVar18 = (Il2CppObject *)0x0;
          if (bVar8) {
            pIVar18 = pIVar17;
          }
        }
        if ((uint)pUVar28->max_length <= uVar29) goto LAB_18089620c;
        plVar13 = *(longlong **)(&pUVar28->m_Items[0].fields.Time + (longlong)(int)uVar29 * 2);
        if (plVar13 == (longlong *)0x0) goto LAB_180896212;
        plVar13 = (longlong *)
                  (**(code **)(*plVar13 + 0x308))(plVar13,obj,*(undefined8 *)(*plVar13 + 0x310));
        if (plVar13 != (longlong *)0x0) {
          lVar23 = *plVar13;
          bVar2 = (BehaviorDesigner_Runtime_SharedVariable_TypeInfo->_2).naturalAligment;
          if ((bVar2 <= *(byte *)(lVar23 + 0x130)) &&
             (*(BehaviorDesigner_Runtime_SharedVariable_c **)
               (*(longlong *)(lVar23 + 200) + -8 + (ulonglong)bVar2 * 8) ==
              BehaviorDesigner_Runtime_SharedVariable_TypeInfo)) {
            uVar16 = (**(code **)(lVar23 + 0x188))(plVar13,*(undefined8 *)(lVar23 + 400));
            if (pIVar18 == (Il2CppObject *)0x0) goto LAB_180896212;
            (*pIVar18->klass->vtable[6].methodPtr)(pIVar18,uVar16,pIVar18->klass->vtable[6].method);
          }
        }
LAB_18089541d:
        if ((uint)pUVar28->max_length <= uVar29) goto LAB_18089620c;
        pSVar3 = *(System_Reflection_FieldInfo_o **)
                  (&pUVar28->m_Items[0].fields.Time + (longlong)(int)uVar29 * 2);
        if (pSVar3 == (System_Reflection_FieldInfo_o *)0x0) goto LAB_180896212;
        System_Reflection_FieldInfo__SetValue(pSVar3,obj,pIVar18);
        uVar29 = uVar29 + 1;
        goto LAB_180894b86;
      }
      if (plVar13 == (longlong *)0x0) goto LAB_180896212;
      pSVar12 = (System_Type_o *)(**(code **)(*plVar13 + 0x248))();
      pIVar18 = BehaviorDesigner_Runtime_TaskUtility__CreateInstance(pSVar12);
      if (pIVar18 == (Il2CppObject *)0x0) {
        pIVar17 = (Il2CppObject *)0x0;
      }
      else {
        bVar2 = (BehaviorDesigner_Runtime_SharedVariable_TypeInfo->_2).naturalAligment;
        if (((pIVar18->klass->_2).naturalAligment < bVar2) ||
           ((pIVar18->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
            (Il2CppClass *)BehaviorDesigner_Runtime_SharedVariable_TypeInfo)) {
          bVar8 = false;
        }
        else {
          bVar8 = true;
        }
        pIVar17 = (Il2CppObject *)0x0;
        if (bVar8) {
          pIVar17 = pIVar18;
        }
      }
      if (uVar29 < (uint)pUVar28->max_length) {
        plVar13 = *(longlong **)(&pUVar28->m_Items[0].fields.Time + (longlong)(int)uVar29 * 2);
        if (plVar13 == (longlong *)0x0) goto LAB_180896212;
        pSVar12 = (System_Type_o *)
                  (**(code **)(*plVar13 + 0x248))(plVar13,*(undefined8 *)(*plVar13 + 0x250));
        pSVar25 = pSStack_b8;
        pIVar18 = BehaviorDesigner_Runtime_JSONDeserialization__ValueToObject
                            (task,pSVar12,(Il2CppObject *)pSVar25,variableSource,unityObjects);
        if (pIVar17 == (Il2CppObject *)0x0) goto LAB_180896212;
        (*pIVar17->klass->vtable[6].methodPtr)(pIVar17,pIVar18,pIVar17->klass->vtable[6].method);
        if ((uint)pUVar28->max_length <= uVar29) goto LAB_18089620c;
        pSVar3 = *(System_Reflection_FieldInfo_o **)
                  (&pUVar28->m_Items[0].fields.Time + (longlong)(int)uVar29 * 2);
        if (pSVar3 == (System_Reflection_FieldInfo_o *)0x0) goto LAB_180896212;
        System_Reflection_FieldInfo__SetValue(pSVar3,obj,pIVar17);
        uVar29 = uVar29 + 1;
        goto LAB_180894b86;
      }
LAB_18089620c:
      /*IndexOutOfRange*/ THROW();
      return;
    }
  }
  else {
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    pSVar12 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar7);
    if ((uint)pUVar28->max_length <= uVar29) goto LAB_18089620c;
    plVar13 = *(longlong **)(&pUVar28->m_Items[0].fields.Time + (longlong)(int)uVar29 * 2);
    if ((plVar13 == (longlong *)0x0) ||
       (uVar16 = (**(code **)(*plVar13 + 0x248))(plVar13,*(undefined8 *)(*plVar13 + 0x250)),
       pSVar12 == (System_Type_o *)0x0)) goto LAB_180896212;
    cVar9 = (*(pSVar12->klass->vtable)._22_IsAssignableFrom.methodPtr)
                      (pSVar12,uVar16,(pSVar12->klass->vtable)._22_IsAssignableFrom.method);
    if (cVar9 != '\0') {
      lVar23 = func_0x00018044ee30(pSStack_b8,System_Collections_IList_TypeInfo);
      if (lVar23 == 0) goto LAB_180895d71;
      if ((uint)pUVar28->max_length <= uVar29) goto LAB_18089620c;
      plVar13 = *(longlong **)(&pUVar28->m_Items[0].fields.Time + (longlong)(int)uVar29 * 2);
      if ((plVar13 == (longlong *)0x0) ||
         (pSVar12 = (System_Type_o *)(**(code **)(*plVar13 + 0x248))(),
         pSVar12 == (System_Type_o *)0x0)) goto LAB_180896212;
      bVar8 = World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__get_EvolutionAbilityId
                        (pSVar12);
      if ((uint)pUVar28->max_length <= uVar29) goto LAB_18089620c;
      plVar13 = *(longlong **)(&pUVar28->m_Items[0].fields.Time + (longlong)(int)uVar29 * 2);
      if (bVar8) {
        if ((plVar13 == (longlong *)0x0) ||
           (plVar13 = (longlong *)
                      (**(code **)(*plVar13 + 0x248))(plVar13,*(undefined8 *)(*plVar13 + 0x250)),
           plVar13 == (longlong *)0x0)) goto LAB_180896212;
        pSVar12 = (System_Type_o *)(**(code **)(*plVar13 + 0x428))(plVar13);
      }
      else {
        if (plVar13 == (longlong *)0x0) goto LAB_180896212;
        plVar13 = (longlong *)
                  (**(code **)(*plVar13 + 0x248))(plVar13,*(undefined8 *)(*plVar13 + 0x250));
        while( true ) {
          if (plVar13 == (longlong *)0x0) goto LAB_180896212;
          cVar9 = (**(code **)(*plVar13 + 0x3b8))(plVar13,*(undefined8 *)(*plVar13 + 0x3c0));
          lVar24 = *plVar13;
          if (cVar9 != '\0') break;
          plVar13 = (longlong *)
                    (**(code **)(lVar24 + 0x8c8))(plVar13,*(undefined8 *)(lVar24 + 0x8d0));
        }
        lVar24 = (**(code **)(lVar24 + 0x468))(plVar13);
        if (lVar24 == 0) goto LAB_180896212;
        if (*(int *)(lVar24 + 0x18) == 0) goto LAB_18089620c;
        pSVar12 = *(System_Type_o **)(lVar24 + 0x20);
      }
      pIVar7 = BehaviorDesigner_Runtime_Tasks_Task_var;
      if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
        func_0x00018044fe60();
      }
      System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar7);
      if (pSVar12 == (System_Type_o *)0x0) goto LAB_180896212;
      cVar9 = (*(pSVar12->klass->vtable)._133_Equals.methodPtr)(pSVar12);
      pIVar7 = BehaviorDesigner_Runtime_Tasks_Task_var;
      if (cVar9 != '\0') {
LAB_180895937:
        pIVar7 = BehaviorDesigner_Runtime_Tasks_InspectTaskAttribute_var;
        if ((uint)pUVar28->max_length <= uVar29) goto LAB_18089620c;
        pSVar3 = *(System_Reflection_FieldInfo_o **)
                  (&pUVar28->m_Items[0].fields.Time + (longlong)(int)uVar29 * 2);
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        pSVar19 = System_Type__GetTypeFromHandle
                            ((System_RuntimeTypeHandle_o)pIVar7);
        bVar8 = BehaviorDesigner_Runtime_TaskUtility__HasAttribute(pSVar3,pSVar19)
        ;
        if (bVar8) goto LAB_18089599d;
        if (BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->static_fields->taskIDs ==
            (System_Collections_Generic_Dictionary_JSONDeserialization_TaskField__List_int___o *)0x0
           ) goto LAB_180895d71;
        pSVar20 = (System_Collections_Generic_LowLevelList_T__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<int>_TypeInfo);
        System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                  (pSVar20,_Method_System_Collections_Generic_List<int>__ctor__);
        iVar27 = 0;
        iVar10 = FUN_180003600(1,System_Collections_ICollection_TypeInfo,lVar23);
        if (0 < iVar10) {
          do {
            pIVar18 = (Il2CppObject *)
                      FUN_180004190(0,System_Collections_IList_TypeInfo,lVar23,iVar27);
            pSVar21 = System_Globalization_CultureInfo__get_InvariantCulture();
            iVar11 = System_Convert__ToInt32
                               (pIVar18,(System_IFormatProvider_o *)pSVar21);
            if (pSVar20 == (System_Collections_Generic_LowLevelList_T__o *)0x0) goto LAB_180896212;
            FUN_180003690(pSVar20,iVar11,_Method_System_Collections_Generic_List<int>_Add__);
            iVar27 = iVar27 + 1;
            iVar10 = FUN_180003600(1,System_Collections_ICollection_TypeInfo,lVar23);
          } while (iVar27 < iVar10);
        }
        if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo);
        }
        if ((uint)pUStack_b0->max_length <= uVar29) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pSVar4 = BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->static_fields->taskIDs;
        pSStack_60 = (System_Reflection_FieldInfo_o *)0x0;
        pSVar3 = *(System_Reflection_FieldInfo_o **)
                  (&pUStack_b0->m_Items[0].fields.Time + (longlong)(int)uVar29 * 2);
        pBStack_68 = task;
        func_0x00018044ee10(&pBStack_68,task);
        pSStack_60 = pSVar3;
        func_0x00018044ee10(&pSStack_60,pSVar3);
        if (pSVar4 == (System_Collections_Generic_Dictionary_JSONDeserialization_TaskField__List_int___o
                       *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        BStack_58.fields.task = pBStack_68;
        BStack_58.fields.fieldInfo = pSStack_60;
        System_Collections_Generic_Dictionary<JSONDeserialization_TaskField__object>__Add
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar4,&BStack_58,
                   (Il2CppObject *)pSVar20,
                   _Method_System_Collections_Generic_Dictionary<JSONDeserialization_TaskField__List<int>>_Add__
                  );
        uVar29 = uVar29 + 1;
        pUVar28 = pUStack_b0;
        goto LAB_180894b86;
      }
      if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
        func_0x00018044fe60();
      }
      System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar7);
      cVar9 = (*(pSVar12->klass->vtable)._21_IsSubclassOf.methodPtr)(pSVar12);
      if (cVar9 != '\0') goto LAB_180895937;
LAB_18089599d:
      if (uVar29 < (uint)pUVar28->max_length) {
        plVar13 = *(longlong **)(&pUVar28->m_Items[0].fields.Time + (longlong)(int)uVar29 * 2);
        if ((plVar13 == (longlong *)0x0) ||
           (pSVar19 = (System_Type_o *)(**(code **)(*plVar13 + 0x248))(),
           pSVar19 == (System_Type_o *)0x0)) goto LAB_180896212;
        bVar8 = World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__get_EvolutionAbilityId
                          (pSVar19);
        if (!bVar8) {
          if ((uint)pUVar28->max_length <= uVar29) goto LAB_18089620c;
          plVar13 = *(longlong **)(&pUVar28->m_Items[0].fields.Time + (longlong)(int)uVar29 * 2);
          if ((plVar13 == (longlong *)0x0) ||
             (plVar13 = (longlong *)
                        (**(code **)(*plVar13 + 0x248))(plVar13,*(undefined8 *)(*plVar13 + 0x250)),
             plVar13 == (longlong *)0x0)) goto LAB_180896212;
          cVar9 = (**(code **)(*plVar13 + 0x3b8))(plVar13);
          pIVar7 = System_Collections_Generic_List<T>_var;
          if (cVar9 == '\0') {
            if ((uint)pUVar28->max_length <= uVar29) goto LAB_18089620c;
            plVar13 = *(longlong **)(&pUVar28->m_Items[0].fields.Time + (longlong)(int)uVar29 * 2);
            if (plVar13 == (longlong *)0x0) goto LAB_180896212;
            pSVar19 = (System_Type_o *)(**(code **)(*plVar13 + 0x248))();
          }
          else {
            if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
              func_0x00018044fe60();
            }
            pSVar19 = System_Type__GetTypeFromHandle
                                ((System_RuntimeTypeHandle_o)pIVar7);
            plVar13 = (longlong *)func_0x00018044ee90(System_Type___TypeInfo,1);
            if (plVar13 == (longlong *)0x0) goto LAB_180896212;
            lVar24 = func_0x00018044ee30(pSVar12,*(undefined8 *)(*plVar13 + 0x40));
            if (lVar24 == 0) {
              uVar16 = func_0x00018044f6f0();
              FUN_18044fd80(uVar16,0);
              pcVar6 = (code *)swi(3);
              (*pcVar6)();
              return;
            }
            if ((int)plVar13[3] == 0) goto LAB_18089620c;
            plVar13[4] = (longlong)pSVar12;
            func_0x00018044ee10(plVar13 + 4,pSVar12);
            if (pSVar19 == (System_Type_o *)0x0) goto LAB_180896212;
            pSVar19 = (System_Type_o *)
                      (*(pSVar19->klass->vtable)._131_MakeGenericType.methodPtr)
                                (pSVar19,plVar13,
                                 (pSVar19->klass->vtable)._131_MakeGenericType.method);
          }
          pIVar18 = BehaviorDesigner_Runtime_TaskUtility__CreateInstance(pSVar19);
          pIVar18 = (Il2CppObject *)func_0x00018044ee30(pIVar18,System_Collections_IList_TypeInfo);
          iVar27 = 0;
          iVar10 = FUN_180003600(1,System_Collections_ICollection_TypeInfo,lVar23);
          if (0 < iVar10) {
            do {
              lVar24 = FUN_180004190(0,System_Collections_IList_TypeInfo,lVar23);
              if (lVar24 != 0) {
                pSVar25 = (System_Collections_Generic_Dictionary_object__object__o *)
                          FUN_180004190(0,System_Collections_IList_TypeInfo,lVar23,iVar27);
                pSVar19 = pSVar12;
                pSStack_98 = pSVar25;
                if (pSVar25 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
                  pSVar5 = pSVar25->klass;
                  bVar2 = (System_Collections_Generic_Dictionary<string__object>_TypeInfo->_2).
                          naturalAligment;
                  if ((bVar2 <= (pSVar5->_2).naturalAligment) &&
                     ((pSVar5->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
                      (Il2CppClass *)System_Collections_Generic_Dictionary<string__object>_TypeInfo)
                     ) {
                    bVar2 = (System_Collections_Generic_Dictionary<string__object>_TypeInfo->_2).
                            naturalAligment;
                    if (((pSVar5->_2).naturalAligment < bVar2) ||
                       ((pSVar5->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
                        (Il2CppClass *)
                        System_Collections_Generic_Dictionary<string__object>_TypeInfo)) {
                      FUN_18044ee50(pSVar25);
                      pcVar6 = (code *)swi(3);
                      (*pcVar6)();
                      return;
                    }
                    bVar8 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                                      (pSVar25,_Str_Type,(Il2CppObject **)apSStack_88,
                                       _Method_System_Collections_Generic_Dictionary<string__object>_TryGetValue__
                                      );
                    pSVar14 = apSStack_88[0];
                    if (bVar8) {
                      if (*(int *)&(BehaviorDesigner_Runtime_TaskUtility_TypeInfo->_2).field_0x1c ==
                          0) {
                        func_0x00018044fe60();
                      }
                      pSVar15 = (System_String_o *)0x0;
                      if (pSVar14 != (System_String_o *)0x0) {
                        if ((Il2CppClass *)pSVar14->klass == _DAT_184bf8b80) {
                          pSVar15 = pSVar14;
                        }
                        if (pSVar15 == (System_String_o *)0x0) {
                          FUN_18044ee50(pSVar14);
                          pcVar6 = (code *)swi(3);
                          (*pcVar6)();
                          return;
                        }
                      }
                      pSVar19 = BehaviorDesigner_Runtime_TaskUtility__GetTypeWithinAssembly
                                          (pSVar15);
                      bVar8 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                                        (pSVar25,_Str_Value,(Il2CppObject **)&pSStack_98,
                                         _Method_System_Collections_Generic_Dictionary<string__object>_TryGetValue__
                                        );
                      if (!bVar8) {
                        pSStack_98 = (System_Collections_Generic_Dictionary_object__object__o *)
                                     FUN_180004190(0,System_Collections_IList_TypeInfo,lVar23,iVar27
                                                  );
                      }
                    }
                  }
                }
                pSVar25 = pSStack_98;
                if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->_2).field_0x1c
                    == 0) {
                  func_0x00018044fe60();
                }
                pIVar17 = BehaviorDesigner_Runtime_JSONDeserialization__ValueToObject
                                    (task,pSVar19,(Il2CppObject *)pSVar25,variableSource,
                                     unityObjects);
                if (pIVar17 != (Il2CppObject *)0x0) {
                  (*pIVar17->klass->vtable[0].methodPtr)(pIVar17,0,pIVar17->klass->vtable[0].method)
                  ;
                }
              }
              if (pIVar18 == (Il2CppObject *)0x0) goto LAB_180896212;
              FUN_1800043c0(2,System_Collections_IList_TypeInfo,pIVar18);
              iVar27 = iVar27 + 1;
              iVar10 = FUN_180003600(1,System_Collections_ICollection_TypeInfo,lVar23);
            } while (iVar27 < iVar10);
          }
          pUVar28 = pUStack_b0;
          if ((uint)pUStack_b0->max_length <= uVar29) goto LAB_18089620c;
          pSVar3 = *(System_Reflection_FieldInfo_o **)
                    (&pUStack_b0->m_Items[0].fields.Time + (longlong)(int)uVar29 * 2);
          if (pSVar3 != (System_Reflection_FieldInfo_o *)0x0) {
            System_Reflection_FieldInfo__SetValue(pSVar3,obj,pIVar18);
            goto LAB_180895d71;
          }
          goto LAB_180896212;
        }
        iVar11 = FUN_180003600(1,System_Collections_ICollection_TypeInfo);
        pIVar18 = (Il2CppObject *)System_Array__CreateInstance(pSVar12,iVar11);
        for (iVar10 = 0; iVar27 = FUN_180003600(1,System_Collections_ICollection_TypeInfo,lVar23),
            pUVar28 = pUStack_b0, iVar10 < iVar27; iVar10 = iVar10 + 1) {
          lVar24 = FUN_180004190(0,System_Collections_IList_TypeInfo,lVar23);
          if (lVar24 == 0) {
            if (pIVar18 == (Il2CppObject *)0x0) goto LAB_180896212;
            pIVar17 = (Il2CppObject *)0x0;
          }
          else {
            plVar13 = (longlong *)FUN_180004190(0,System_Collections_IList_TypeInfo,lVar23,iVar10);
            pSVar19 = pSVar12;
            if (plVar13 == (longlong *)0x0) {
LAB_180895f0b:
              pIStack_90 = (Il2CppObject *)
                           FUN_180004190(0,System_Collections_IList_TypeInfo,lVar23,iVar10);
            }
            else {
              bVar2 = (System_Collections_Generic_Dictionary<string__object>_TypeInfo->_2).
                      naturalAligment;
              if ((*(byte *)(*plVar13 + 0x130) < bVar2) ||
                 (*(System_Collections_Generic_Dictionary_string__object__c **)
                   (*(longlong *)(*plVar13 + 200) + -8 + (ulonglong)bVar2 * 8) !=
                  System_Collections_Generic_Dictionary<string__object>_TypeInfo))
              goto LAB_180895f0b;
              pSVar25 = (System_Collections_Generic_Dictionary_object__object__o *)
                        FUN_180004190(0,System_Collections_IList_TypeInfo,lVar23,iVar10);
              if (pSVar25 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
              goto LAB_180896212;
              bVar2 = (System_Collections_Generic_Dictionary<string__object>_TypeInfo->_2).
                      naturalAligment;
              if (((pSVar25->klass->_2).naturalAligment < bVar2) ||
                 ((pSVar25->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
                  (Il2CppClass *)System_Collections_Generic_Dictionary<string__object>_TypeInfo)) {
                FUN_18044ee50(pSVar25,System_Collections_Generic_Dictionary<string__object>_TypeInfo
                             );
                pcVar6 = (code *)swi(3);
                (*pcVar6)();
                return;
              }
              pSVar14 = (System_String_o *)
                        System_Collections_Generic_Dictionary<object__long>__get_Item
                                  (pSVar25,_Str_Type,
                                   _Method_System_Collections_Generic_Dictionary<string__object>_get_Item__
                                  );
              pSVar15 = (System_String_o *)0x0;
              if (pSVar14 != (System_String_o *)0x0) {
                if ((Il2CppClass *)pSVar14->klass == _DAT_184bf8b80) {
                  pSVar15 = pSVar14;
                }
                if (pSVar15 == (System_String_o *)0x0) {
                  FUN_18044ee50(pSVar14);
                  pcVar6 = (code *)swi(3);
                  (*pcVar6)();
                  return;
                }
              }
              pSVar19 = BehaviorDesigner_Runtime_TaskUtility__GetTypeWithinAssembly
                                  (pSVar15);
              bVar8 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                                (pSVar25,_Str_Value,&pIStack_90,
                                 _Method_System_Collections_Generic_Dictionary<string__object>_TryGetValue__
                                );
              if (!bVar8) goto LAB_180895f0b;
            }
            pIVar17 = pIStack_90;
            if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->_2).field_0x1c == 0
               ) {
              func_0x00018044fe60();
            }
            pIVar26 = BehaviorDesigner_Runtime_JSONDeserialization__ValueToObject
                                (task,pSVar19,pIVar17,variableSource,unityObjects)
            ;
            cVar9 = (*(pSVar12->klass->vtable)._124_IsInstanceOfType.methodPtr)
                              (pSVar12,pIVar26,(pSVar12->klass->vtable)._124_IsInstanceOfType.method
                              );
            if (pIVar18 == (Il2CppObject *)0x0) goto LAB_180896212;
            pIVar17 = (Il2CppObject *)0x0;
            if (cVar9 != '\0') {
              pIVar17 = pIVar26;
            }
          }
          System_Array__SetValue((System_Array_o *)pIVar18,pIVar17,iVar10);
        }
        if ((uint)pUStack_b0->max_length <= uStack_a8) goto LAB_18089620c;
        pSVar3 = *(System_Reflection_FieldInfo_o **)
                  (&pUStack_b0->m_Items[0].fields.Time + (longlong)(int)uStack_a8 * 2);
        if (pSVar3 == (System_Reflection_FieldInfo_o *)0x0) goto LAB_180896212;
        System_Reflection_FieldInfo__SetValue(pSVar3,obj,pIVar18);
        uVar29 = uStack_a8 + 1;
        goto LAB_180894b86;
      }
      goto LAB_18089620c;
    }
    if ((uint)pUVar28->max_length <= uVar29) goto LAB_18089620c;
    plVar13 = *(longlong **)(&pUVar28->m_Items[0].fields.Time + (longlong)(int)uVar29 * 2);
    if (plVar13 == (longlong *)0x0) goto LAB_180896212;
    pSVar12 = (System_Type_o *)(**(code **)(*plVar13 + 0x248))();
    pIVar7 = BehaviorDesigner_Runtime_Tasks_Task_var;
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar7);
    if (pSVar12 == (System_Type_o *)0x0) goto LAB_180896212;
    cVar9 = (*(pSVar12->klass->vtable)._133_Equals.methodPtr)(pSVar12);
    pIVar7 = BehaviorDesigner_Runtime_Tasks_Task_var;
    if (cVar9 == '\0') {
      if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
        func_0x00018044fe60();
      }
      System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar7);
      cVar9 = (*(pSVar12->klass->vtable)._21_IsSubclassOf.methodPtr)(pSVar12);
      pSVar25 = pSStack_b8;
      if (cVar9 == '\0') {
        pIVar18 = BehaviorDesigner_Runtime_JSONDeserialization__ValueToObject
                            (task,pSVar12,(Il2CppObject *)pSVar25,variableSource,unityObjects);
        if ((pIVar18 != (Il2CppObject *)0x0) &&
           (cVar9 = (*pIVar18->klass->vtable[0].methodPtr)
                              (pIVar18,0,pIVar18->klass->vtable[0].method), cVar9 == '\0')) {
          pSVar19 = System_Object__GetType(pIVar18);
          cVar9 = (*(pSVar12->klass->vtable)._22_IsAssignableFrom.methodPtr)
                            (pSVar12,pSVar19,(pSVar12->klass->vtable)._22_IsAssignableFrom.method);
          if (cVar9 != '\0') goto LAB_18089541d;
        }
        goto LAB_180895d71;
      }
    }
    pIVar7 = BehaviorDesigner_Runtime_Tasks_InspectTaskAttribute_var;
    if ((uint)pUVar28->max_length <= uVar29) goto LAB_18089620c;
    pSVar3 = *(System_Reflection_FieldInfo_o **)
              (&pUVar28->m_Items[0].fields.Time + (longlong)(int)uVar29 * 2);
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    pSVar12 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar7);
    bVar8 = BehaviorDesigner_Runtime_TaskUtility__HasAttribute(pSVar3,pSVar12);
    pSVar25 = pSStack_b8;
    if (bVar8) {
      if (pSStack_b8 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
      goto LAB_180896212;
      bVar2 = (System_Collections_Generic_Dictionary<string__object>_TypeInfo->_2).naturalAligment;
      if (((pSStack_b8->klass->_2).naturalAligment < bVar2) ||
         ((pSStack_b8->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)System_Collections_Generic_Dictionary<string__object>_TypeInfo))
      goto LAB_180896212;
      pSVar14 = (System_String_o *)
                System_Collections_Generic_Dictionary<object__long>__get_Item
                          (pSStack_b8,_Str_Type,
                           _Method_System_Collections_Generic_Dictionary<string__object>_get_Item__)
      ;
      pSVar15 = (System_String_o *)0x0;
      if ((pSVar14 != (System_String_o *)0x0) && ((Il2CppClass *)pSVar14->klass == _DAT_184bf8b80))
      {
        pSVar15 = pSVar14;
      }
      left = (System_Xml_Linq_XNamespace_o *)
             BehaviorDesigner_Runtime_TaskUtility__GetTypeWithinAssembly(pSVar15);
      if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
        func_0x00018044fe60();
      }
      bVar8 = System_TimeSpan__op_Inequality
                        (left,(System_Xml_Linq_XNamespace_o *)0x0);
      if (bVar8) {
        pBVar22 = (BehaviorDesigner_Runtime_Tasks_Task_o *)
                  BehaviorDesigner_Runtime_TaskUtility__CreateInstance
                            ((System_Type_o *)left);
        if (pBVar22 == (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0) {
          task_00 = (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0;
        }
        else {
          bVar2 = (BehaviorDesigner_Runtime_Tasks_Task_TypeInfo->_2).naturalAligment;
          if (((((Il2CppClass *)pBVar22->klass)->_2).naturalAligment < bVar2) ||
             ((((Il2CppClass *)pBVar22->klass)->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
              (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_Task_TypeInfo)) {
            bVar8 = false;
          }
          else {
            bVar8 = true;
          }
          task_00 = (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0;
          if (bVar8) {
            task_00 = pBVar22;
          }
        }
        BehaviorDesigner_Runtime_JSONDeserialization__DeserializeObject
                  (task_00,(Il2CppObject *)task_00,
                   (System_Collections_Generic_Dictionary_string__object__o *)pSVar25,variableSource
                   ,unityObjects);
        if ((uint)pUVar28->max_length <= uVar29) goto LAB_18089620c;
        pSVar3 = *(System_Reflection_FieldInfo_o **)
                  (&pUVar28->m_Items[0].fields.Time + (longlong)(int)uVar29 * 2);
        if (pSVar3 == (System_Reflection_FieldInfo_o *)0x0) goto LAB_180896212;
        System_Reflection_FieldInfo__SetValue
                  (pSVar3,(Il2CppObject *)task,(Il2CppObject *)task_00);
        uVar29 = uVar29 + 1;
        goto LAB_180894b86;
      }
    }
    else {
      if (BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->static_fields->taskIDs !=
          (System_Collections_Generic_Dictionary_JSONDeserialization_TaskField__List_int___o *)0x0)
      {
        pSVar20 = (System_Collections_Generic_LowLevelList_T__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<int>_TypeInfo);
        System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                  (pSVar20,_Method_System_Collections_Generic_List<int>__ctor__);
        pSVar25 = pSStack_b8;
        pSVar21 = System_Globalization_CultureInfo__get_InvariantCulture();
        iVar11 = System_Convert__ToInt32
                           ((Il2CppObject *)pSVar25,(System_IFormatProvider_o *)pSVar21);
        if (pSVar20 != (System_Collections_Generic_LowLevelList_T__o *)0x0) {
          FUN_180003690(pSVar20,iVar11,_Method_System_Collections_Generic_List<int>_Add__);
          if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->_2).field_0x1c == 0)
          {
            func_0x00018044fe60(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo);
          }
          if ((uint)pUVar28->max_length <= uVar29) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          pSVar4 = BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->static_fields->taskIDs;
          pSStack_70 = (System_Reflection_FieldInfo_o *)0x0;
          pSVar3 = *(System_Reflection_FieldInfo_o **)
                    (&pUVar28->m_Items[0].fields.Time + (longlong)(int)uVar29 * 2);
          pBStack_78 = task;
          func_0x00018044ee10(&pBStack_78,task);
          pSStack_70 = pSVar3;
          func_0x00018044ee10(&pSStack_70,pSVar3);
          if (pSVar4 != (System_Collections_Generic_Dictionary_JSONDeserialization_TaskField__List_int___o
                         *)0x0) {
            BStack_58.fields.task = pBStack_78;
            BStack_58.fields.fieldInfo = pSStack_70;
            System_Collections_Generic_Dictionary<JSONDeserialization_TaskField__object>__Add
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar4,&BStack_58,
                       (Il2CppObject *)pSVar20,
                       _Method_System_Collections_Generic_Dictionary<JSONDeserialization_TaskField__List<int>>_Add__
                      );
            uVar29 = uVar29 + 1;
            goto LAB_180894b86;
          }
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
LAB_180895d71:
  uVar29 = uVar29 + 1;
  goto LAB_180894b86;
}


// RVA 0x89a500


Il2CppObject *
BehaviorDesigner_Runtime_JSONDeserialization__ValueToObject
          (BehaviorDesigner_Runtime_Tasks_Task_o *task,System_Type_o *type,Il2CppObject *obj,
          BehaviorDesigner_Runtime_IVariableSource_o *variableSource,
          System_Collections_Generic_List_Object__o *unityObjects,MethodInfo *method)

{
  byte bVar1;
  code *pcVar2;
  Il2CppType *pIVar3;
  Il2CppClass *pIVar4;
  longlong lVar5;
  char cVar6;
  bool bVar7;
  bool bVar8;
  int32_t iVar9;
  System_Type_o *pSVar10;
  Il2CppObject *pIVar11;
  UnityEngine_AnimationCurve_o *pUVar12;
  System_Globalization_CultureInfo_o *pSVar13;
  UnityEngine_Vector2_Fields *pUVar14;
  System_String_o *pSVar15;
  System_Char_array *pSVar16;
  System_String_array *pSVar17;
  UnityEngine_Matrix4x4_o *pUVar18;
  BehaviorDesigner_Runtime_SharedVariable_o *pBVar19;
  BehaviorDesigner_Runtime_SharedVariable_o *pBVar20;
  UnityEngine_Matrix4x4_c *pUVar21;
  System_Collections_Generic_Dictionary_string__object__o *pSVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  UnityEngine_U2D_SpriteShapeSegment_o UStackX_10;
  UnityEngine_Vector2_Fields UStack_128;
  UnityEngine_Vector2_Fields UStack_120;
  UnityEngine_Vector2_Fields UStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  UnityEngine_Rect_o UStack_b8;
  UnityEngine_Matrix4x4_o UStack_a8;
  
  pIVar3 = BehaviorDesigner_Runtime_SharedVariable_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar10 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar3);
  if (pSVar10 == (System_Type_o *)0x0) {
LAB_18089b982:
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pIVar11 = (Il2CppObject *)(*pcVar2)();
    return pIVar11;
  }
  cVar6 = (*(pSVar10->klass->vtable)._22_IsAssignableFrom.methodPtr)(pSVar10);
  pIVar3 = UnityEngine_Object_var;
  if (cVar6 == '\0') {
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar3);
    if (type == (System_Type_o *)0x0) goto LAB_18089b982;
    cVar6 = (*(type->klass->vtable)._133_Equals.methodPtr)(type);
    pIVar3 = UnityEngine_Object_var;
    if (cVar6 == '\0') {
      if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
        func_0x00018044fe60();
      }
      System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar3);
      cVar6 = (*(type->klass->vtable)._21_IsSubclassOf.methodPtr)(type);
      if (cVar6 == '\0') {
        bVar7 = System_Type__get_IsPrimitive(type);
        pIVar4 = _DAT_184bf8b80;
        if (!bVar7) {
          if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
            func_0x00018044fe60();
          }
          System_Type__GetTypeFromHandle
                    ((System_RuntimeTypeHandle_o)&(pIVar4->_1).byval_arg);
          cVar6 = (*(type->klass->vtable)._133_Equals.methodPtr)(type);
          lVar5 = _DAT_184bf8b88;
          if (cVar6 == '\0') {
            if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
              func_0x00018044fe60();
            }
            System_Type__GetTypeFromHandle
                      ((System_RuntimeTypeHandle_o)(lVar5 + 0x20));
            cVar6 = (*(type->klass->vtable)._21_IsSubclassOf.methodPtr)(type);
            pIVar3 = UnityEngine_Vector2_var;
            if (cVar6 != '\0') {
              if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
                func_0x00018044fe60();
              }
              pSVar15 = (System_String_o *)0x0;
              if (obj != (Il2CppObject *)0x0) {
                if (obj->klass == _DAT_184bf8b80) {
                  pSVar15 = (System_String_o *)obj;
                }
                if (pSVar15 == (System_String_o *)0x0) {
LAB_18089ba2a:
                  FUN_18044ee50(obj);
                  pcVar2 = (code *)swi(3);
                  pIVar11 = (Il2CppObject *)(*pcVar2)();
                  return pIVar11;
                }
              }
              pIVar11 = System_Enum__Parse(type,pSVar15);
              return pIVar11;
            }
            if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
              func_0x00018044fe60();
            }
            pSVar10 = System_Type__GetTypeFromHandle
                                ((System_RuntimeTypeHandle_o)pIVar3);
            cVar6 = (*(type->klass->vtable)._133_Equals.methodPtr)
                              (type,pSVar10,(type->klass->vtable)._133_Equals.method);
            pIVar3 = UnityEngine_Vector2Int_var;
            if (cVar6 != '\0') {
              if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->_2).field_0x1c ==
                  0) {
                func_0x00018044fe60();
              }
              pSVar15 = (System_String_o *)0x0;
              if (obj != (Il2CppObject *)0x0) {
                if (obj->klass == _DAT_184bf8b80) {
                  pSVar15 = (System_String_o *)obj;
                }
                if (pSVar15 == (System_String_o *)0x0) {
                  FUN_18044ee50(obj);
                  goto LAB_18089ba2a;
                }
              }
              UStackX_10.fields._0_8_ =
                   BehaviorDesigner_Runtime_JSONDeserialization__StringToVector2
                             (pSVar15);
              pUVar14 = (UnityEngine_Vector2_Fields *)&UStackX_10;
              pUVar21 = (UnityEngine_Matrix4x4_c *)UnityEngine_Vector2_TypeInfo;
              goto LAB_18089acbb;
            }
            if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
              func_0x00018044fe60();
            }
            pSVar10 = System_Type__GetTypeFromHandle
                                ((System_RuntimeTypeHandle_o)pIVar3);
            cVar6 = (*(type->klass->vtable)._133_Equals.methodPtr)
                              (type,pSVar10,(type->klass->vtable)._133_Equals.method);
            pIVar3 = UnityEngine_Vector3_var;
            if (cVar6 == '\0') {
              if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
                func_0x00018044fe60();
              }
              pSVar10 = System_Type__GetTypeFromHandle
                                  ((System_RuntimeTypeHandle_o)pIVar3);
              cVar6 = (*(type->klass->vtable)._133_Equals.methodPtr)
                                (type,pSVar10,(type->klass->vtable)._133_Equals.method);
              pIVar3 = UnityEngine_Vector3Int_var;
              if (cVar6 == '\0') {
                if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
                  func_0x00018044fe60();
                }
                pSVar10 = System_Type__GetTypeFromHandle
                                    ((System_RuntimeTypeHandle_o)pIVar3);
                cVar6 = (*(type->klass->vtable)._133_Equals.methodPtr)
                                  (type,pSVar10,(type->klass->vtable)._133_Equals.method);
                pIVar3 = UnityEngine_Vector4_var;
                if (cVar6 == '\0') {
                  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
                    func_0x00018044fe60();
                  }
                  pSVar10 = System_Type__GetTypeFromHandle
                                      ((System_RuntimeTypeHandle_o)pIVar3);
                  cVar6 = (*(type->klass->vtable)._133_Equals.methodPtr)
                                    (type,pSVar10,(type->klass->vtable)._133_Equals.method);
                  pIVar3 = UnityEngine_Quaternion_var;
                  if (cVar6 == '\0') {
                    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
                      func_0x00018044fe60();
                    }
                    pSVar10 = System_Type__GetTypeFromHandle
                                        ((System_RuntimeTypeHandle_o)pIVar3);
                    cVar6 = (*(type->klass->vtable)._133_Equals.methodPtr)
                                      (type,pSVar10,(type->klass->vtable)._133_Equals.method);
                    pIVar3 = UnityEngine_Matrix4x4_var;
                    if (cVar6 == '\0') {
                      if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
                        func_0x00018044fe60();
                      }
                      System_Type__GetTypeFromHandle
                                ((System_RuntimeTypeHandle_o)pIVar3);
                      cVar6 = (*(type->klass->vtable)._133_Equals.methodPtr)(type);
                      pIVar3 = UnityEngine_Color_var;
                      if (cVar6 == '\0') {
                        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
                          func_0x00018044fe60();
                        }
                        pSVar10 = System_Type__GetTypeFromHandle
                                            ((System_RuntimeTypeHandle_o)pIVar3);
                        cVar6 = (*(type->klass->vtable)._133_Equals.methodPtr)
                                          (type,pSVar10,(type->klass->vtable)._133_Equals.method);
                        pIVar3 = UnityEngine_Rect_var;
                        if (cVar6 != '\0') {
                          if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->_2).
                                       field_0x1c == 0) {
                            func_0x00018044fe60();
                          }
                          pSVar15 = (System_String_o *)0x0;
                          if (obj != (Il2CppObject *)0x0) {
                            if (obj->klass == _DAT_184bf8b80) {
                              pSVar15 = (System_String_o *)obj;
                            }
                            if (pSVar15 == (System_String_o *)0x0) {
                              FUN_18044ee50(obj);
                              pcVar2 = (code *)swi(3);
                              pIVar11 = (Il2CppObject *)(*pcVar2)();
                              return pIVar11;
                            }
                          }
                          if (pSVar15 != (System_String_o *)0x0) {
                            pSVar15 = System_String__Substring
                                                (pSVar15,5,(pSVar15->fields)._stringLength + -6);
                            pSVar16 = (System_Char_array *)func_0x00018044ee90(char___TypeInfo,1);
                            if (pSVar16 != (System_Char_array *)0x0) {
                              if ((int)pSVar16->max_length != 0) {
                                pSVar16->m_Items[0] = 0x2c;
                                if ((pSVar15 == (System_String_o *)0x0) ||
                                   (pSVar17 = System_String__Split
                                                        (pSVar15,pSVar16),
                                   pSVar17 == (System_String_array *)0x0)) goto LAB_18089b9a0;
                                if ((int)pSVar17->max_length != 0) {
                                  pSVar15 = pSVar17->m_Items[0];
                                  if (*(int *)&(System_Globalization_CultureInfo_TypeInfo->_2).
                                               field_0x1c == 0) {
                                    func_0x00018044fe60();
                                  }
                                  pSVar13 = System_Globalization_CultureInfo__get_InvariantCulture
                                                      ();
                                  fVar23 = System_Single__Parse
                                                     (pSVar15,(System_IFormatProvider_o *)pSVar13);
                                  if (1 < (uint)pSVar17->max_length) {
                                    pSVar15 = pSVar17->m_Items[1];
                                    pSVar13 = System_Globalization_CultureInfo__get_InvariantCulture
                                                        ();
                                    fVar24 = System_Single__Parse
                                                       (pSVar15,(System_IFormatProvider_o *)pSVar13);
                                    if (2 < (uint)pSVar17->max_length) {
                                      pSVar15 = pSVar17->m_Items[2];
                                      pSVar13 = System_Globalization_CultureInfo__get_InvariantCulture
                                                          ();
                                      fVar25 = System_Single__Parse
                                                         (pSVar15,(System_IFormatProvider_o *)
                                                                  pSVar13);
                                      if (3 < (uint)pSVar17->max_length) {
                                        pSVar15 = pSVar17->m_Items[3];
                                        pSVar13 = System_Globalization_CultureInfo__get_InvariantCulture
                                                            ();
                                        UStack_120.y = System_Single__Parse
                                                                 (pSVar15,(System_IFormatProvider_o
                                                                           *)pSVar13);
                                        UStack_128.y = fVar24;
                                        UStack_128.x = fVar23;
                                        UStack_120.x = fVar25;
                                        pUVar14 = &UStack_128;
                                        pUVar21 = (UnityEngine_Matrix4x4_c *)
                                                  UnityEngine_Color_TypeInfo;
                                        goto LAB_18089acbb;
                                      }
                                    }
                                  }
                                }
                              }
                              FUN_18044fdb0();
                              pcVar2 = (code *)swi(3);
                              pIVar11 = (Il2CppObject *)(*pcVar2)();
                              return pIVar11;
                            }
                          }
LAB_18089b9a0:
                          FUN_18044fdc0();
                          pcVar2 = (code *)swi(3);
                          pIVar11 = (Il2CppObject *)(*pcVar2)();
                          return pIVar11;
                        }
                        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
                          func_0x00018044fe60();
                        }
                        System_Type__GetTypeFromHandle
                                  ((System_RuntimeTypeHandle_o)pIVar3);
                        cVar6 = (*(type->klass->vtable)._133_Equals.methodPtr)(type);
                        pIVar3 = UnityEngine_LayerMask_var;
                        if (cVar6 == '\0') {
                          if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
                            func_0x00018044fe60();
                          }
                          System_Type__GetTypeFromHandle
                                    ((System_RuntimeTypeHandle_o)pIVar3);
                          cVar6 = (*(type->klass->vtable)._133_Equals.methodPtr)(type);
                          pIVar3 = UnityEngine_AnimationCurve_var;
                          if (cVar6 == '\0') {
                            if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
                              func_0x00018044fe60();
                            }
                            pSVar10 = System_Type__GetTypeFromHandle
                                                ((System_RuntimeTypeHandle_o)pIVar3);
                            cVar6 = (*(type->klass->vtable)._133_Equals.methodPtr)
                                              (type,pSVar10,(type->klass->vtable)._133_Equals.method
                                              );
                            if (cVar6 == '\0') {
                              if (*(int *)&(BehaviorDesigner_Runtime_TaskUtility_TypeInfo->_2).
                                           field_0x1c == 0) {
                                func_0x00018044fe60();
                              }
                              pIVar11 = BehaviorDesigner_Runtime_TaskUtility__CreateInstance
                                                  (type);
                              if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->
                                           _2).field_0x1c == 0) {
                                func_0x00018044fe60();
                              }
                              if (obj == (Il2CppObject *)0x0) {
                                pSVar22 = (System_Collections_Generic_Dictionary_string__object__o *
                                          )0x0;
                              }
                              else {
                                bVar1 = (
                                        System_Collections_Generic_Dictionary<string__object>_TypeInfo
                                        ->_2).naturalAligment;
                                if (((obj->klass->_2).naturalAligment < bVar1) ||
                                   ((obj->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                                    (Il2CppClass *)
                                    System_Collections_Generic_Dictionary<string__object>_TypeInfo))
                                {
                                  bVar7 = false;
                                }
                                else {
                                  bVar7 = true;
                                }
                                pSVar22 = (System_Collections_Generic_Dictionary_string__object__o *
                                          )0x0;
                                if (bVar7) {
                                  pSVar22 = (System_Collections_Generic_Dictionary_string__object__o
                                             *)obj;
                                }
                              }
                              BehaviorDesigner_Runtime_JSONDeserialization__DeserializeObject
                                        (task,pIVar11,pSVar22,variableSource,unityObjects);
                              return pIVar11;
                            }
                            if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->_2)
                                         .field_0x1c == 0) {
                              func_0x00018044fe60();
                            }
                            if (obj == (Il2CppObject *)0x0) {
                              pUVar12 = BehaviorDesigner_Runtime_JSONDeserialization__ValueToAnimationCurve
                                                  ((
                                                  System_Collections_Generic_Dictionary_string__object__o
                                                  *)0x0);
                              return (Il2CppObject *)pUVar12;
                            }
                            bVar1 = (System_Collections_Generic_Dictionary<string__object>_TypeInfo
                                    ->_2).naturalAligment;
                            if ((bVar1 <= (obj->klass->_2).naturalAligment) &&
                               ((obj->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
                                (Il2CppClass *)
                                System_Collections_Generic_Dictionary<string__object>_TypeInfo)) {
                              pUVar12 = BehaviorDesigner_Runtime_JSONDeserialization__ValueToAnimationCurve
                                                  ((
                                                  System_Collections_Generic_Dictionary_string__object__o
                                                  *)obj);
                              return (Il2CppObject *)pUVar12;
                            }
                            FUN_18044ee50(obj);
                            pcVar2 = (code *)swi(3);
                            pIVar11 = (Il2CppObject *)(*pcVar2)();
                            return pIVar11;
                          }
                          if (*(int *)&(System_Globalization_CultureInfo_TypeInfo->_2).field_0x1c ==
                              0) {
                            func_0x00018044fe60();
                          }
                          pSVar13 = System_Globalization_CultureInfo__get_InvariantCulture
                                              ();
                          iVar9 = System_Convert__ToInt32
                                            (obj,(System_IFormatProvider_o *)pSVar13);
                          if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->_2).
                                       field_0x1c == 0) {
                            func_0x00018044fe60();
                          }
                          UStackX_10.fields._0_8_ =
                               (ulonglong)(uint)UStackX_10.fields.m_IndexCount << 0x20;
                          World_Mushrooms_Effects_Medicinal_Medicinal_RuntimeImpactData___ctor
                                    (&UStackX_10,iVar9);
                          UStack_128.x = (float)UStackX_10.fields.m_GeomIndex;
                          pUVar14 = &UStack_128;
                          pUVar21 = (UnityEngine_Matrix4x4_c *)UnityEngine_LayerMask_TypeInfo;
                        }
                        else {
                          if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->_2).
                                       field_0x1c == 0) {
                            func_0x00018044fe60();
                          }
                          pSVar15 = (System_String_o *)0x0;
                          if (obj != (Il2CppObject *)0x0) {
                            if (obj->klass == _DAT_184bf8b80) {
                              pSVar15 = (System_String_o *)obj;
                            }
                            if (pSVar15 == (System_String_o *)0x0) {
                              FUN_18044ee50(obj);
                              pcVar2 = (code *)swi(3);
                              pIVar11 = (Il2CppObject *)(*pcVar2)();
                              return pIVar11;
                            }
                          }
                          pUVar14 = (UnityEngine_Vector2_Fields *)
                                    BehaviorDesigner_Runtime_JSONDeserialization__StringToRect
                                              (&UStack_b8,pSVar15);
                          UStack_128 = *pUVar14;
                          UStack_120 = pUVar14[1];
                          pUVar14 = &UStack_128;
                          pUVar21 = (UnityEngine_Matrix4x4_c *)UnityEngine_Rect_TypeInfo;
                        }
                      }
                      else {
                        if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->_2).
                                     field_0x1c == 0) {
                          func_0x00018044fe60();
                        }
                        pSVar15 = (System_String_o *)0x0;
                        if (obj != (Il2CppObject *)0x0) {
                          if (obj->klass == _DAT_184bf8b80) {
                            pSVar15 = (System_String_o *)obj;
                          }
                          if (pSVar15 == (System_String_o *)0x0) {
                            FUN_18044ee50(obj);
                            pcVar2 = (code *)swi(3);
                            pIVar11 = (Il2CppObject *)(*pcVar2)();
                            return pIVar11;
                          }
                        }
                        pUVar18 = BehaviorDesigner_Runtime_JSONDeserialization__StringToMatrix4x4
                                            (&UStack_a8,pSVar15);
                        UStack_f8.x = (pUVar18->fields).m00;
                        UStack_f8.y = (pUVar18->fields).m10;
                        uStack_f0._0_4_ = (pUVar18->fields).m20;
                        uStack_f0._4_4_ = (pUVar18->fields).m30;
                        uStack_e8._0_4_ = (pUVar18->fields).m01;
                        uStack_e8._4_4_ = (pUVar18->fields).m11;
                        uStack_e0._0_4_ = (pUVar18->fields).m21;
                        uStack_e0._4_4_ = (pUVar18->fields).m31;
                        uStack_d8._0_4_ = (pUVar18->fields).m02;
                        uStack_d8._4_4_ = (pUVar18->fields).m12;
                        uStack_d0._0_4_ = (pUVar18->fields).m22;
                        uStack_d0._4_4_ = (pUVar18->fields).m32;
                        uStack_c8._0_4_ = (pUVar18->fields).m03;
                        uStack_c8._4_4_ = (pUVar18->fields).m13;
                        uStack_c0._0_4_ = (pUVar18->fields).m23;
                        uStack_c0._4_4_ = (pUVar18->fields).m33;
                        pUVar14 = &UStack_f8;
                        pUVar21 = UnityEngine_Matrix4x4_TypeInfo;
                      }
LAB_18089acbb:
                      pIVar11 = (Il2CppObject *)func_0x00018044ede0(pUVar21,pUVar14);
                      return pIVar11;
                    }
                    if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->_2).
                                 field_0x1c == 0) {
                      func_0x00018044fe60();
                    }
                    pSVar15 = (System_String_o *)0x0;
                    if (obj != (Il2CppObject *)0x0) {
                      if (obj->klass == _DAT_184bf8b80) {
                        pSVar15 = (System_String_o *)obj;
                      }
                      if (pSVar15 == (System_String_o *)0x0) {
                        FUN_18044ee50(obj);
                        pcVar2 = (code *)swi(3);
                        pIVar11 = (Il2CppObject *)(*pcVar2)();
                        return pIVar11;
                      }
                    }
                    if (pSVar15 != (System_String_o *)0x0) {
                      pSVar15 = System_String__Substring
                                          (pSVar15,1,(pSVar15->fields)._stringLength + -2);
                      pSVar16 = (System_Char_array *)func_0x00018044ee90(char___TypeInfo,1);
                      if (pSVar16 != (System_Char_array *)0x0) {
                        if ((int)pSVar16->max_length != 0) {
                          pSVar16->m_Items[0] = 0x2c;
                          if ((pSVar15 == (System_String_o *)0x0) ||
                             (pSVar17 = System_String__Split(pSVar15,pSVar16),
                             pSVar17 == (System_String_array *)0x0)) goto LAB_18089b9be;
                          if ((int)pSVar17->max_length != 0) {
                            pSVar15 = pSVar17->m_Items[0];
                            if (*(int *)&(System_Globalization_CultureInfo_TypeInfo->_2).field_0x1c
                                == 0) {
                              func_0x00018044fe60();
                            }
                            pSVar13 = System_Globalization_CultureInfo__get_InvariantCulture
                                                ();
                            fVar23 = System_Single__Parse
                                               (pSVar15,(System_IFormatProvider_o *)pSVar13);
                            if (1 < (uint)pSVar17->max_length) {
                              pSVar15 = pSVar17->m_Items[1];
                              pSVar13 = System_Globalization_CultureInfo__get_InvariantCulture
                                                  ();
                              fVar24 = System_Single__Parse
                                                 (pSVar15,(System_IFormatProvider_o *)pSVar13);
                              if (2 < (uint)pSVar17->max_length) {
                                pSVar15 = pSVar17->m_Items[2];
                                pSVar13 = System_Globalization_CultureInfo__get_InvariantCulture
                                                    ();
                                fVar25 = System_Single__Parse
                                                   (pSVar15,(System_IFormatProvider_o *)pSVar13);
                                if (3 < (uint)pSVar17->max_length) {
                                  pSVar15 = pSVar17->m_Items[3];
                                  pSVar13 = System_Globalization_CultureInfo__get_InvariantCulture
                                                      ();
                                  UStack_120.y = System_Single__Parse
                                                           (pSVar15,(System_IFormatProvider_o *)
                                                                    pSVar13);
                                  UStack_128.y = fVar24;
                                  UStack_128.x = fVar23;
                                  UStack_120.x = fVar25;
                                  pUVar14 = &UStack_128;
                                  pUVar21 = (UnityEngine_Matrix4x4_c *)
                                            UnityEngine_Quaternion_TypeInfo;
                                  goto LAB_18089acbb;
                                }
                              }
                            }
                          }
                        }
                        FUN_18044fdb0();
                        pcVar2 = (code *)swi(3);
                        pIVar11 = (Il2CppObject *)(*pcVar2)();
                        return pIVar11;
                      }
                    }
LAB_18089b9be:
                    FUN_18044fdc0();
                    pcVar2 = (code *)swi(3);
                    pIVar11 = (Il2CppObject *)(*pcVar2)();
                    return pIVar11;
                  }
                  if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->_2).
                               field_0x1c == 0) {
                    func_0x00018044fe60();
                  }
                  pSVar15 = (System_String_o *)0x0;
                  if (obj != (Il2CppObject *)0x0) {
                    if (obj->klass == _DAT_184bf8b80) {
                      pSVar15 = (System_String_o *)obj;
                    }
                    if (pSVar15 == (System_String_o *)0x0) {
                      FUN_18044ee50(obj);
                      pcVar2 = (code *)swi(3);
                      pIVar11 = (Il2CppObject *)(*pcVar2)();
                      return pIVar11;
                    }
                  }
                  if (pSVar15 != (System_String_o *)0x0) {
                    pSVar15 = System_String__Substring
                                        (pSVar15,1,(pSVar15->fields)._stringLength + -2);
                    pSVar16 = (System_Char_array *)func_0x00018044ee90(char___TypeInfo,1);
                    if (pSVar16 != (System_Char_array *)0x0) {
                      if ((int)pSVar16->max_length != 0) {
                        pSVar16->m_Items[0] = 0x2c;
                        if ((pSVar15 == (System_String_o *)0x0) ||
                           (pSVar17 = System_String__Split(pSVar15,pSVar16),
                           pSVar17 == (System_String_array *)0x0)) goto LAB_18089b9d3;
                        if ((int)pSVar17->max_length != 0) {
                          pSVar15 = pSVar17->m_Items[0];
                          if (*(int *)&(System_Globalization_CultureInfo_TypeInfo->_2).field_0x1c ==
                              0) {
                            func_0x00018044fe60();
                          }
                          pSVar13 = System_Globalization_CultureInfo__get_InvariantCulture
                                              ();
                          fVar23 = System_Single__Parse
                                             (pSVar15,(System_IFormatProvider_o *)pSVar13);
                          if (1 < (uint)pSVar17->max_length) {
                            pSVar15 = pSVar17->m_Items[1];
                            pSVar13 = System_Globalization_CultureInfo__get_InvariantCulture
                                                ();
                            fVar24 = System_Single__Parse
                                               (pSVar15,(System_IFormatProvider_o *)pSVar13);
                            if (2 < (uint)pSVar17->max_length) {
                              pSVar15 = pSVar17->m_Items[2];
                              pSVar13 = System_Globalization_CultureInfo__get_InvariantCulture
                                                  ();
                              fVar25 = System_Single__Parse
                                                 (pSVar15,(System_IFormatProvider_o *)pSVar13);
                              if (3 < (uint)pSVar17->max_length) {
                                pSVar15 = pSVar17->m_Items[3];
                                pSVar13 = System_Globalization_CultureInfo__get_InvariantCulture
                                                    ();
                                UStack_120.y = System_Single__Parse
                                                         (pSVar15,(System_IFormatProvider_o *)
                                                                  pSVar13);
                                UStack_128.y = fVar24;
                                UStack_128.x = fVar23;
                                UStack_120.x = fVar25;
                                pUVar14 = &UStack_128;
                                pUVar21 = (UnityEngine_Matrix4x4_c *)UnityEngine_Vector4_TypeInfo;
                                goto LAB_18089acbb;
                              }
                            }
                          }
                        }
                      }
                      FUN_18044fdb0();
                      pcVar2 = (code *)swi(3);
                      pIVar11 = (Il2CppObject *)(*pcVar2)();
                      return pIVar11;
                    }
                  }
LAB_18089b9d3:
                  FUN_18044fdc0();
                  pcVar2 = (code *)swi(3);
                  pIVar11 = (Il2CppObject *)(*pcVar2)();
                  return pIVar11;
                }
                if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->_2).field_0x1c
                    == 0) {
                  func_0x00018044fe60();
                }
                pSVar15 = (System_String_o *)0x0;
                if (obj != (Il2CppObject *)0x0) {
                  if (obj->klass == _DAT_184bf8b80) {
                    pSVar15 = (System_String_o *)obj;
                  }
                  if (pSVar15 == (System_String_o *)0x0) {
                    FUN_18044ee50(obj);
                    pcVar2 = (code *)swi(3);
                    pIVar11 = (Il2CppObject *)(*pcVar2)();
                    return pIVar11;
                  }
                }
                if (pSVar15 != (System_String_o *)0x0) {
                  pSVar15 = System_String__Substring
                                      (pSVar15,1,(pSVar15->fields)._stringLength + -2);
                  pSVar16 = (System_Char_array *)func_0x00018044ee90(char___TypeInfo,1);
                  if (pSVar16 != (System_Char_array *)0x0) {
                    if ((int)pSVar16->max_length != 0) {
                      pSVar16->m_Items[0] = 0x2c;
                      if ((pSVar15 == (System_String_o *)0x0) ||
                         (pSVar17 = System_String__Split(pSVar15,pSVar16),
                         pSVar17 == (System_String_array *)0x0)) goto LAB_18089b9e8;
                      if ((int)pSVar17->max_length != 0) {
                        pSVar15 = pSVar17->m_Items[0];
                        if (*(int *)&(System_Globalization_CultureInfo_TypeInfo->_2).field_0x1c == 0
                           ) {
                          func_0x00018044fe60();
                        }
                        pSVar13 = System_Globalization_CultureInfo__get_InvariantCulture
                                            ();
                        fVar23 = (float)System_Int32__Parse(pSVar15,(System_IFormatProvider_o *)
                                                                    pSVar13);
                        if (1 < (uint)pSVar17->max_length) {
                          pSVar15 = pSVar17->m_Items[1];
                          pSVar13 = System_Globalization_CultureInfo__get_InvariantCulture
                                              ();
                          fVar24 = (float)System_Int32__Parse(pSVar15,(System_IFormatProvider_o *)
                                                                      pSVar13);
                          if (2 < (uint)pSVar17->max_length) {
                            pSVar15 = pSVar17->m_Items[2];
                            pSVar13 = System_Globalization_CultureInfo__get_InvariantCulture
                                                ();
                            UStack_120.x = (float)System_Int32__Parse(pSVar15,(
                                                  System_IFormatProvider_o *)pSVar13);
                            UStack_128.y = fVar24;
                            UStack_128.x = fVar23;
                            pUVar14 = &UStack_128;
                            pUVar21 = (UnityEngine_Matrix4x4_c *)UnityEngine_Vector3Int_TypeInfo;
                            goto LAB_18089acbb;
                          }
                        }
                      }
                    }
                    FUN_18044fdb0();
                    pcVar2 = (code *)swi(3);
                    pIVar11 = (Il2CppObject *)(*pcVar2)();
                    return pIVar11;
                  }
                }
LAB_18089b9e8:
                FUN_18044fdc0();
                pcVar2 = (code *)swi(3);
                pIVar11 = (Il2CppObject *)(*pcVar2)();
                return pIVar11;
              }
              if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->_2).field_0x1c ==
                  0) {
                func_0x00018044fe60();
              }
              pSVar15 = (System_String_o *)0x0;
              if (obj != (Il2CppObject *)0x0) {
                if (obj->klass == _DAT_184bf8b80) {
                  pSVar15 = (System_String_o *)obj;
                }
                if (pSVar15 == (System_String_o *)0x0) {
                  FUN_18044ee50(obj);
                  pcVar2 = (code *)swi(3);
                  pIVar11 = (Il2CppObject *)(*pcVar2)();
                  return pIVar11;
                }
              }
              if (pSVar15 != (System_String_o *)0x0) {
                pSVar15 = System_String__Substring
                                    (pSVar15,1,(pSVar15->fields)._stringLength + -2);
                pSVar16 = (System_Char_array *)func_0x00018044ee90(char___TypeInfo,1);
                if (pSVar16 != (System_Char_array *)0x0) {
                  if ((int)pSVar16->max_length != 0) {
                    pSVar16->m_Items[0] = 0x2c;
                    if ((pSVar15 == (System_String_o *)0x0) ||
                       (pSVar17 = System_String__Split(pSVar15,pSVar16),
                       pSVar17 == (System_String_array *)0x0)) goto LAB_18089b9fd;
                    if ((int)pSVar17->max_length != 0) {
                      pSVar15 = pSVar17->m_Items[0];
                      if (*(int *)&(System_Globalization_CultureInfo_TypeInfo->_2).field_0x1c == 0)
                      {
                        func_0x00018044fe60();
                      }
                      pSVar13 = System_Globalization_CultureInfo__get_InvariantCulture
                                          ();
                      fVar23 = System_Single__Parse
                                         (pSVar15,(System_IFormatProvider_o *)pSVar13);
                      if (1 < (uint)pSVar17->max_length) {
                        pSVar15 = pSVar17->m_Items[1];
                        pSVar13 = System_Globalization_CultureInfo__get_InvariantCulture
                                            ();
                        fVar24 = System_Single__Parse
                                           (pSVar15,(System_IFormatProvider_o *)pSVar13);
                        if (2 < (uint)pSVar17->max_length) {
                          pSVar15 = pSVar17->m_Items[2];
                          pSVar13 = System_Globalization_CultureInfo__get_InvariantCulture
                                              ();
                          UStack_120.x = System_Single__Parse
                                                   (pSVar15,(System_IFormatProvider_o *)pSVar13);
                          UStack_128.y = fVar24;
                          UStack_128.x = fVar23;
                          pUVar14 = &UStack_128;
                          pUVar21 = (UnityEngine_Matrix4x4_c *)UnityEngine_Vector3_TypeInfo;
                          goto LAB_18089acbb;
                        }
                      }
                    }
                  }
                  FUN_18044fdb0();
                  pcVar2 = (code *)swi(3);
                  pIVar11 = (Il2CppObject *)(*pcVar2)();
                  return pIVar11;
                }
              }
LAB_18089b9fd:
              FUN_18044fdc0();
              pcVar2 = (code *)swi(3);
              pIVar11 = (Il2CppObject *)(*pcVar2)();
              return pIVar11;
            }
            if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->_2).field_0x1c == 0
               ) {
              func_0x00018044fe60();
            }
            pSVar15 = (System_String_o *)0x0;
            if (obj != (Il2CppObject *)0x0) {
              if (obj->klass == _DAT_184bf8b80) {
                pSVar15 = (System_String_o *)obj;
              }
              if (pSVar15 == (System_String_o *)0x0) {
                FUN_18044ee50(obj);
                pcVar2 = (code *)swi(3);
                pIVar11 = (Il2CppObject *)(*pcVar2)();
                return pIVar11;
              }
            }
            if (pSVar15 != (System_String_o *)0x0) {
              pSVar15 = System_String__Substring
                                  (pSVar15,1,(pSVar15->fields)._stringLength + -2)
              ;
              pSVar16 = (System_Char_array *)func_0x00018044ee90(char___TypeInfo,1);
              if (pSVar16 != (System_Char_array *)0x0) {
                if ((int)pSVar16->max_length != 0) {
                  pSVar16->m_Items[0] = 0x2c;
                  if ((pSVar15 == (System_String_o *)0x0) ||
                     (pSVar17 = System_String__Split(pSVar15,pSVar16),
                     pSVar17 == (System_String_array *)0x0)) goto LAB_18089ba12;
                  if ((int)pSVar17->max_length != 0) {
                    pSVar15 = pSVar17->m_Items[0];
                    pSVar13 = System_Globalization_CultureInfo__get_InvariantCulture
                                        ();
                    UStackX_10.fields.m_GeomIndex =
                         System_Int32__Parse(pSVar15,(System_IFormatProvider_o *)pSVar13);
                    if (1 < (uint)pSVar17->max_length) {
                      pSVar15 = pSVar17->m_Items[1];
                      pSVar13 = System_Globalization_CultureInfo__get_InvariantCulture
                                          ();
                      UStack_128.y = (float)System_Int32__Parse(pSVar15,(System_IFormatProvider_o *)
                                                                        pSVar13);
                      UStackX_10.fields.m_IndexCount = (int32_t)UStack_128.y;
                      UStack_128.x = (float)UStackX_10.fields.m_GeomIndex;
                      pUVar14 = &UStack_128;
                      pUVar21 = (UnityEngine_Matrix4x4_c *)UnityEngine_Vector2Int_TypeInfo;
                      goto LAB_18089acbb;
                    }
                  }
                }
                FUN_18044fdb0();
                pcVar2 = (code *)swi(3);
                pIVar11 = (Il2CppObject *)(*pcVar2)();
                return pIVar11;
              }
            }
LAB_18089ba12:
            FUN_18044fdc0();
            pcVar2 = (code *)swi(3);
            pIVar11 = (Il2CppObject *)(*pcVar2)();
            return pIVar11;
          }
        }
        pIVar11 = System_Convert__ChangeType(obj,type);
        return pIVar11;
      }
    }
    pSVar13 = System_Globalization_CultureInfo__get_InvariantCulture();
    iVar9 = System_Convert__ToInt32(obj,(System_IFormatProvider_o *)pSVar13);
    if (-1 < iVar9) {
      if (unityObjects == (System_Collections_Generic_List_Object__o *)0x0) goto LAB_18089b982;
      if (iVar9 < (unityObjects->fields)._size) {
        pIVar11 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)unityObjects,iVar9,
                             _Method_System_Collections_Generic_List<Object>_get_Item__);
        return pIVar11;
      }
    }
    pBVar19 = (BehaviorDesigner_Runtime_SharedVariable_o *)0x0;
  }
  else {
    if (obj == (Il2CppObject *)0x0) {
      pSVar22 = (System_Collections_Generic_Dictionary_string__object__o *)0x0;
    }
    else {
      bVar1 = (System_Collections_Generic_Dictionary<string__object>_TypeInfo->_2).naturalAligment;
      if (((obj->klass->_2).naturalAligment < bVar1) ||
         ((obj->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)System_Collections_Generic_Dictionary<string__object>_TypeInfo)) {
        bVar7 = false;
      }
      else {
        bVar7 = true;
      }
      pSVar22 = (System_Collections_Generic_Dictionary_string__object__o *)0x0;
      if (bVar7) {
        pSVar22 = (System_Collections_Generic_Dictionary_string__object__o *)obj;
      }
    }
    bVar7 = true;
    pBVar19 = BehaviorDesigner_Runtime_JSONDeserialization__DeserializeSharedVariable
                        (pSVar22,variableSource,false,unityObjects);
    if (pBVar19 == (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
      if (type == (System_Type_o *)0x0) goto LAB_18089b982;
      bVar8 = System_Type__get_IsAbstract(type);
      if (!bVar8) {
        pBVar20 = (BehaviorDesigner_Runtime_SharedVariable_o *)
                  BehaviorDesigner_Runtime_TaskUtility__CreateInstance(type);
        if (pBVar20 == (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
          pBVar19 = (BehaviorDesigner_Runtime_SharedVariable_o *)0x0;
        }
        else {
          bVar1 = (BehaviorDesigner_Runtime_SharedVariable_TypeInfo->_2).naturalAligment;
          if (((pBVar20->klass->_2).naturalAligment < bVar1) ||
             ((pBVar20->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
              (Il2CppClass *)BehaviorDesigner_Runtime_SharedVariable_TypeInfo)) {
            bVar7 = false;
          }
          pBVar19 = (BehaviorDesigner_Runtime_SharedVariable_o *)0x0;
          if (bVar7) {
            pBVar19 = pBVar20;
          }
        }
      }
    }
  }
  return (Il2CppObject *)pBVar19;
}


// RVA 0x899830


UnityEngine_Vector2_o
BehaviorDesigner_Runtime_JSONDeserialization__StringToVector2
          (System_String_o *vector2String,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Vector2_Fields UVar2;
  System_String_o *pSVar3;
  System_Char_array *separator;
  System_String_array *pSVar4;
  System_Globalization_CultureInfo_o *pSVar5;
  UnityEngine_Vector2_o UVar6;
  float fVar7;
  float fVar8;
  
  if (vector2String != (System_String_o *)0x0) {
    pSVar3 = System_String__Substring
                       (vector2String,1,(vector2String->fields)._stringLength + -2,(MethodInfo *)0x0
                       );
    separator = (System_Char_array *)func_0x00018044ee90(char___TypeInfo,1);
    if (separator != (System_Char_array *)0x0) {
      if ((int)separator->max_length == 0) {
LAB_18089994c:
        FUN_18044fdb0();
        pcVar1 = (code *)swi(3);
        UVar6.fields = (UnityEngine_Vector2_Fields)(*pcVar1)();
        return (UnityEngine_Vector2_o)UVar6.fields;
      }
      separator->m_Items[0] = 0x2c;
      if (pSVar3 != (System_String_o *)0x0) {
        pSVar4 = System_String__Split(pSVar3,separator);
        if (pSVar4 != (System_String_array *)0x0) {
          if ((int)pSVar4->max_length != 0) {
            pSVar3 = pSVar4->m_Items[0];
            pSVar5 = System_Globalization_CultureInfo__get_InvariantCulture();
            fVar7 = System_Single__Parse
                              (pSVar3,(System_IFormatProvider_o *)pSVar5);
            if (1 < (uint)pSVar4->max_length) {
              pSVar3 = pSVar4->m_Items[1];
              pSVar5 = System_Globalization_CultureInfo__get_InvariantCulture();
              fVar8 = System_Single__Parse
                                (pSVar3,(System_IFormatProvider_o *)pSVar5);
              UVar2.y = fVar8;
              UVar2.x = fVar7;
              return (UnityEngine_Vector2_o)UVar2;
            }
          }
          goto LAB_18089994c;
        }
      }
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  UVar6.fields = (UnityEngine_Vector2_Fields)(*pcVar1)();
  return (UnityEngine_Vector2_o)UVar6.fields;
}


// RVA 0x899710


UnityEngine_Vector2Int_o
BehaviorDesigner_Runtime_JSONDeserialization__StringToVector2Int
          (System_String_o *vector2String,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Vector2Int_Fields UVar2;
  int32_t iVar3;
  int32_t iVar4;
  System_String_o *pSVar5;
  System_Char_array *separator;
  System_String_array *pSVar6;
  System_Globalization_CultureInfo_o *pSVar7;
  UnityEngine_Vector2Int_o UVar8;
  
  if (vector2String != (System_String_o *)0x0) {
    pSVar5 = System_String__Substring
                       (vector2String,1,(vector2String->fields)._stringLength + -2,(MethodInfo *)0x0
                       );
    separator = (System_Char_array *)func_0x00018044ee90(char___TypeInfo,1);
    if (separator != (System_Char_array *)0x0) {
      if ((int)separator->max_length == 0) {
code_r0x000180899824:
        FUN_18044fdb0();
        pcVar1 = (code *)swi(3);
        UVar8.fields = (UnityEngine_Vector2Int_Fields)(*pcVar1)();
        return (UnityEngine_Vector2Int_o)UVar8.fields;
      }
      separator->m_Items[0] = 0x2c;
      if (pSVar5 != (System_String_o *)0x0) {
        pSVar6 = System_String__Split(pSVar5,separator);
        if (pSVar6 != (System_String_array *)0x0) {
          if ((int)pSVar6->max_length != 0) {
            pSVar5 = pSVar6->m_Items[0];
            pSVar7 = System_Globalization_CultureInfo__get_InvariantCulture();
            iVar3 = System_Int32__Parse(pSVar5,(System_IFormatProvider_o *)pSVar7)
            ;
            if (1 < (uint)pSVar6->max_length) {
              pSVar5 = pSVar6->m_Items[1];
              pSVar7 = System_Globalization_CultureInfo__get_InvariantCulture();
              iVar4 = System_Int32__Parse(pSVar5,(System_IFormatProvider_o *)pSVar7);
              UVar2.m_Y = iVar4;
              UVar2.m_X = iVar3;
              return (UnityEngine_Vector2Int_o)UVar2;
            }
          }
          goto code_r0x000180899824;
        }
      }
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  UVar8.fields = (UnityEngine_Vector2Int_Fields)(*pcVar1)();
  return (UnityEngine_Vector2Int_o)UVar8.fields;
}


// RVA 0x899ad0


UnityEngine_Vector3_o *
BehaviorDesigner_Runtime_JSONDeserialization__StringToVector3
          (UnityEngine_Vector3_o *__return_storage_ptr__,System_String_o *vector3String,
          MethodInfo *method)

{
  code *pcVar1;
  System_String_o *pSVar2;
  System_Char_array *separator;
  System_String_array *pSVar3;
  System_Globalization_CultureInfo_o *pSVar4;
  UnityEngine_Vector3_o *pUVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (vector3String != (System_String_o *)0x0) {
    pSVar2 = System_String__Substring
                       (vector3String,1,(vector3String->fields)._stringLength + -2,(MethodInfo *)0x0
                       );
    separator = (System_Char_array *)func_0x00018044ee90(char___TypeInfo,1);
    if (separator != (System_Char_array *)0x0) {
      if ((int)separator->max_length == 0) {
code_r0x000180899c35:
        FUN_18044fdb0();
        pcVar1 = (code *)swi(3);
        pUVar5 = (UnityEngine_Vector3_o *)(*pcVar1)();
        return pUVar5;
      }
      separator->m_Items[0] = 0x2c;
      if (pSVar2 != (System_String_o *)0x0) {
        pSVar3 = System_String__Split(pSVar2,separator);
        if (pSVar3 != (System_String_array *)0x0) {
          if ((int)pSVar3->max_length != 0) {
            pSVar2 = pSVar3->m_Items[0];
            pSVar4 = System_Globalization_CultureInfo__get_InvariantCulture();
            fVar6 = System_Single__Parse
                              (pSVar2,(System_IFormatProvider_o *)pSVar4);
            if (1 < (uint)pSVar3->max_length) {
              pSVar2 = pSVar3->m_Items[1];
              pSVar4 = System_Globalization_CultureInfo__get_InvariantCulture();
              fVar7 = System_Single__Parse
                                (pSVar2,(System_IFormatProvider_o *)pSVar4);
              if (2 < (uint)pSVar3->max_length) {
                pSVar2 = pSVar3->m_Items[2];
                pSVar4 = System_Globalization_CultureInfo__get_InvariantCulture();
                fVar8 = System_Single__Parse
                                  (pSVar2,(System_IFormatProvider_o *)pSVar4);
                (__return_storage_ptr__->fields).x = fVar6;
                (__return_storage_ptr__->fields).y = fVar7;
                (__return_storage_ptr__->fields).z = fVar8;
                return __return_storage_ptr__;
              }
            }
          }
          goto code_r0x000180899c35;
        }
      }
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar5 = (UnityEngine_Vector3_o *)(*pcVar1)();
  return pUVar5;
}


// RVA 0x899960


UnityEngine_Vector3Int_o *
BehaviorDesigner_Runtime_JSONDeserialization__StringToVector3Int
          (UnityEngine_Vector3Int_o *__return_storage_ptr__,System_String_o *vector3String,
          MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  int32_t iVar3;
  int32_t iVar4;
  System_String_o *pSVar5;
  System_Char_array *separator;
  System_String_array *pSVar6;
  System_Globalization_CultureInfo_o *pSVar7;
  UnityEngine_Vector3Int_o *pUVar8;
  
  if (vector3String != (System_String_o *)0x0) {
    pSVar5 = System_String__Substring
                       (vector3String,1,(vector3String->fields)._stringLength + -2,(MethodInfo *)0x0
                       );
    separator = (System_Char_array *)func_0x00018044ee90(char___TypeInfo,1);
    if (separator != (System_Char_array *)0x0) {
      if ((int)separator->max_length == 0) {
code_r0x000180899abf:
        FUN_18044fdb0();
        pcVar1 = (code *)swi(3);
        pUVar8 = (UnityEngine_Vector3Int_o *)(*pcVar1)();
        return pUVar8;
      }
      separator->m_Items[0] = 0x2c;
      if (pSVar5 != (System_String_o *)0x0) {
        pSVar6 = System_String__Split(pSVar5,separator);
        if (pSVar6 != (System_String_array *)0x0) {
          if ((int)pSVar6->max_length != 0) {
            pSVar5 = pSVar6->m_Items[0];
            pSVar7 = System_Globalization_CultureInfo__get_InvariantCulture();
            iVar2 = System_Int32__Parse(pSVar5,(System_IFormatProvider_o *)pSVar7)
            ;
            if (1 < (uint)pSVar6->max_length) {
              pSVar5 = pSVar6->m_Items[1];
              pSVar7 = System_Globalization_CultureInfo__get_InvariantCulture();
              iVar3 = System_Int32__Parse(pSVar5,(System_IFormatProvider_o *)pSVar7);
              if (2 < (uint)pSVar6->max_length) {
                pSVar5 = pSVar6->m_Items[2];
                pSVar7 = System_Globalization_CultureInfo__get_InvariantCulture();
                iVar4 = System_Int32__Parse(pSVar5,(System_IFormatProvider_o *)pSVar7);
                (__return_storage_ptr__->fields).m_Z = iVar4;
                (__return_storage_ptr__->fields).m_X = iVar2;
                (__return_storage_ptr__->fields).m_Y = iVar3;
                return __return_storage_ptr__;
              }
            }
          }
          goto code_r0x000180899abf;
        }
      }
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar8 = (UnityEngine_Vector3Int_o *)(*pcVar1)();
  return pUVar8;
}


// RVA 0x899c40


UnityEngine_Vector4_o *
BehaviorDesigner_Runtime_JSONDeserialization__StringToVector4
          (UnityEngine_Vector4_o *__return_storage_ptr__,System_String_o *vector4String,
          MethodInfo *method)

{
  code *pcVar1;
  System_String_o *pSVar2;
  System_Char_array *separator;
  System_String_array *pSVar3;
  System_Globalization_CultureInfo_o *pSVar4;
  UnityEngine_Vector4_o *pUVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (vector4String != (System_String_o *)0x0) {
    pSVar2 = System_String__Substring
                       (vector4String,1,(vector4String->fields)._stringLength + -2,(MethodInfo *)0x0
                       );
    separator = (System_Char_array *)func_0x00018044ee90(char___TypeInfo,1);
    if (separator != (System_Char_array *)0x0) {
      if ((int)separator->max_length == 0) {
code_r0x000180899dde:
        FUN_18044fdb0();
        pcVar1 = (code *)swi(3);
        pUVar5 = (UnityEngine_Vector4_o *)(*pcVar1)();
        return pUVar5;
      }
      separator->m_Items[0] = 0x2c;
      if (pSVar2 != (System_String_o *)0x0) {
        pSVar3 = System_String__Split(pSVar2,separator);
        if (pSVar3 != (System_String_array *)0x0) {
          if ((int)pSVar3->max_length != 0) {
            pSVar2 = pSVar3->m_Items[0];
            pSVar4 = System_Globalization_CultureInfo__get_InvariantCulture();
            fVar6 = System_Single__Parse
                              (pSVar2,(System_IFormatProvider_o *)pSVar4);
            if (1 < (uint)pSVar3->max_length) {
              pSVar2 = pSVar3->m_Items[1];
              pSVar4 = System_Globalization_CultureInfo__get_InvariantCulture();
              fVar7 = System_Single__Parse
                                (pSVar2,(System_IFormatProvider_o *)pSVar4);
              if (2 < (uint)pSVar3->max_length) {
                pSVar2 = pSVar3->m_Items[2];
                pSVar4 = System_Globalization_CultureInfo__get_InvariantCulture();
                fVar8 = System_Single__Parse
                                  (pSVar2,(System_IFormatProvider_o *)pSVar4);
                if (3 < (uint)pSVar3->max_length) {
                  pSVar2 = pSVar3->m_Items[3];
                  pSVar4 = System_Globalization_CultureInfo__get_InvariantCulture()
                  ;
                  fVar9 = System_Single__Parse
                                    (pSVar2,(System_IFormatProvider_o *)pSVar4);
                  (__return_storage_ptr__->fields).x = fVar6;
                  (__return_storage_ptr__->fields).y = fVar7;
                  (__return_storage_ptr__->fields).z = fVar8;
                  (__return_storage_ptr__->fields).w = fVar9;
                  return __return_storage_ptr__;
                }
              }
            }
          }
          goto code_r0x000180899dde;
        }
      }
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar5 = (UnityEngine_Vector4_o *)(*pcVar1)();
  return pUVar5;
}


// RVA 0x899320


UnityEngine_Quaternion_o *
BehaviorDesigner_Runtime_JSONDeserialization__StringToQuaternion
          (UnityEngine_Quaternion_o *__return_storage_ptr__,System_String_o *quaternionString,
          MethodInfo *method)

{
  code *pcVar1;
  System_String_o *pSVar2;
  System_Char_array *separator;
  System_String_array *pSVar3;
  System_Globalization_CultureInfo_o *pSVar4;
  UnityEngine_Quaternion_o *pUVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (quaternionString != (System_String_o *)0x0) {
    pSVar2 = System_String__Substring
                       (quaternionString,1,(quaternionString->fields)._stringLength + -2);
    separator = (System_Char_array *)func_0x00018044ee90(char___TypeInfo,1);
    if (separator != (System_Char_array *)0x0) {
      if ((int)separator->max_length == 0) {
code_r0x0001808994be:
        FUN_18044fdb0();
        pcVar1 = (code *)swi(3);
        pUVar5 = (UnityEngine_Quaternion_o *)(*pcVar1)();
        return pUVar5;
      }
      separator->m_Items[0] = 0x2c;
      if (pSVar2 != (System_String_o *)0x0) {
        pSVar3 = System_String__Split(pSVar2,separator);
        if (pSVar3 != (System_String_array *)0x0) {
          if ((int)pSVar3->max_length != 0) {
            pSVar2 = pSVar3->m_Items[0];
            pSVar4 = System_Globalization_CultureInfo__get_InvariantCulture();
            fVar6 = System_Single__Parse
                              (pSVar2,(System_IFormatProvider_o *)pSVar4);
            if (1 < (uint)pSVar3->max_length) {
              pSVar2 = pSVar3->m_Items[1];
              pSVar4 = System_Globalization_CultureInfo__get_InvariantCulture();
              fVar7 = System_Single__Parse
                                (pSVar2,(System_IFormatProvider_o *)pSVar4);
              if (2 < (uint)pSVar3->max_length) {
                pSVar2 = pSVar3->m_Items[2];
                pSVar4 = System_Globalization_CultureInfo__get_InvariantCulture();
                fVar8 = System_Single__Parse
                                  (pSVar2,(System_IFormatProvider_o *)pSVar4);
                if (3 < (uint)pSVar3->max_length) {
                  pSVar2 = pSVar3->m_Items[3];
                  pSVar4 = System_Globalization_CultureInfo__get_InvariantCulture()
                  ;
                  fVar9 = System_Single__Parse
                                    (pSVar2,(System_IFormatProvider_o *)pSVar4);
                  (__return_storage_ptr__->fields).x = fVar6;
                  (__return_storage_ptr__->fields).y = fVar7;
                  (__return_storage_ptr__->fields).z = fVar8;
                  (__return_storage_ptr__->fields).w = fVar9;
                  return __return_storage_ptr__;
                }
              }
            }
          }
          goto code_r0x0001808994be;
        }
      }
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar5 = (UnityEngine_Quaternion_o *)(*pcVar1)();
  return pUVar5;
}


// RVA 0x898ff0


UnityEngine_Matrix4x4_o *
BehaviorDesigner_Runtime_JSONDeserialization__StringToMatrix4x4
          (UnityEngine_Matrix4x4_o *__return_storage_ptr__,System_String_o *matrixString,
          MethodInfo *method)

{
  System_String_o *pSVar1;
  code *pcVar2;
  il2cpp_array_size_t iVar3;
  System_String_array *pSVar4;
  System_Globalization_CultureInfo_o *pSVar5;
  UnityEngine_Matrix4x4_o *pUVar6;
  float fVar7;
  
  (__return_storage_ptr__->fields).m00 = 0.0;
  (__return_storage_ptr__->fields).m10 = 0.0;
  (__return_storage_ptr__->fields).m20 = 0.0;
  (__return_storage_ptr__->fields).m30 = 0.0;
  (__return_storage_ptr__->fields).m01 = 0.0;
  (__return_storage_ptr__->fields).m11 = 0.0;
  (__return_storage_ptr__->fields).m21 = 0.0;
  (__return_storage_ptr__->fields).m31 = 0.0;
  (__return_storage_ptr__->fields).m02 = 0.0;
  (__return_storage_ptr__->fields).m12 = 0.0;
  (__return_storage_ptr__->fields).m22 = 0.0;
  (__return_storage_ptr__->fields).m32 = 0.0;
  (__return_storage_ptr__->fields).m03 = 0.0;
  (__return_storage_ptr__->fields).m13 = 0.0;
  (__return_storage_ptr__->fields).m23 = 0.0;
  (__return_storage_ptr__->fields).m33 = 0.0;
  if (matrixString != (System_String_o *)0x0) {
    pSVar4 = System_String__Split(matrixString,(System_Char_array *)0x0);
    (__return_storage_ptr__->fields).m00 = 0.0;
    (__return_storage_ptr__->fields).m10 = 0.0;
    (__return_storage_ptr__->fields).m20 = 0.0;
    (__return_storage_ptr__->fields).m30 = 0.0;
    (__return_storage_ptr__->fields).m01 = 0.0;
    (__return_storage_ptr__->fields).m11 = 0.0;
    (__return_storage_ptr__->fields).m21 = 0.0;
    (__return_storage_ptr__->fields).m31 = 0.0;
    (__return_storage_ptr__->fields).m02 = 0.0;
    (__return_storage_ptr__->fields).m12 = 0.0;
    (__return_storage_ptr__->fields).m22 = 0.0;
    (__return_storage_ptr__->fields).m32 = 0.0;
    (__return_storage_ptr__->fields).m03 = 0.0;
    (__return_storage_ptr__->fields).m13 = 0.0;
    (__return_storage_ptr__->fields).m23 = 0.0;
    (__return_storage_ptr__->fields).m33 = 0.0;
    if (pSVar4 != (System_String_array *)0x0) {
      if ((int)pSVar4->max_length != 0) {
        pSVar1 = pSVar4->m_Items[0];
        pSVar5 = System_Globalization_CultureInfo__get_InvariantCulture();
        fVar7 = System_Single__Parse(pSVar1,(System_IFormatProvider_o *)pSVar5);
        iVar3 = pSVar4->max_length;
        (__return_storage_ptr__->fields).m00 = fVar7;
        if (1 < (uint)iVar3) {
          pSVar1 = pSVar4->m_Items[1];
          pSVar5 = System_Globalization_CultureInfo__get_InvariantCulture();
          fVar7 = System_Single__Parse(pSVar1,(System_IFormatProvider_o *)pSVar5);
          iVar3 = pSVar4->max_length;
          (__return_storage_ptr__->fields).m01 = fVar7;
          if (2 < (uint)iVar3) {
            pSVar1 = pSVar4->m_Items[2];
            pSVar5 = System_Globalization_CultureInfo__get_InvariantCulture();
            fVar7 = System_Single__Parse
                              (pSVar1,(System_IFormatProvider_o *)pSVar5);
            iVar3 = pSVar4->max_length;
            (__return_storage_ptr__->fields).m02 = fVar7;
            if (3 < (uint)iVar3) {
              pSVar1 = pSVar4->m_Items[3];
              pSVar5 = System_Globalization_CultureInfo__get_InvariantCulture();
              fVar7 = System_Single__Parse
                                (pSVar1,(System_IFormatProvider_o *)pSVar5);
              iVar3 = pSVar4->max_length;
              (__return_storage_ptr__->fields).m03 = fVar7;
              if (4 < (uint)iVar3) {
                pSVar1 = pSVar4->m_Items[4];
                pSVar5 = System_Globalization_CultureInfo__get_InvariantCulture();
                fVar7 = System_Single__Parse
                                  (pSVar1,(System_IFormatProvider_o *)pSVar5);
                iVar3 = pSVar4->max_length;
                (__return_storage_ptr__->fields).m10 = fVar7;
                if (5 < (uint)iVar3) {
                  pSVar1 = pSVar4->m_Items[5];
                  pSVar5 = System_Globalization_CultureInfo__get_InvariantCulture()
                  ;
                  fVar7 = System_Single__Parse
                                    (pSVar1,(System_IFormatProvider_o *)pSVar5);
                  iVar3 = pSVar4->max_length;
                  (__return_storage_ptr__->fields).m11 = fVar7;
                  if (6 < (uint)iVar3) {
                    pSVar1 = pSVar4->m_Items[6];
                    pSVar5 = System_Globalization_CultureInfo__get_InvariantCulture
                                       ();
                    fVar7 = System_Single__Parse
                                      (pSVar1,(System_IFormatProvider_o *)pSVar5);
                    iVar3 = pSVar4->max_length;
                    (__return_storage_ptr__->fields).m12 = fVar7;
                    if (7 < (uint)iVar3) {
                      pSVar1 = pSVar4->m_Items[7];
                      pSVar5 = System_Globalization_CultureInfo__get_InvariantCulture
                                         ();
                      fVar7 = System_Single__Parse
                                        (pSVar1,(System_IFormatProvider_o *)pSVar5,(MethodInfo *)0x0
                                        );
                      iVar3 = pSVar4->max_length;
                      (__return_storage_ptr__->fields).m13 = fVar7;
                      if (8 < (uint)iVar3) {
                        pSVar1 = pSVar4->m_Items[8];
                        pSVar5 = System_Globalization_CultureInfo__get_InvariantCulture
                                           ();
                        fVar7 = System_Single__Parse
                                          (pSVar1,(System_IFormatProvider_o *)pSVar5);
                        iVar3 = pSVar4->max_length;
                        (__return_storage_ptr__->fields).m20 = fVar7;
                        if (9 < (uint)iVar3) {
                          pSVar1 = pSVar4->m_Items[9];
                          pSVar5 = System_Globalization_CultureInfo__get_InvariantCulture
                                             ();
                          fVar7 = System_Single__Parse
                                            (pSVar1,(System_IFormatProvider_o *)pSVar5);
                          iVar3 = pSVar4->max_length;
                          (__return_storage_ptr__->fields).m21 = fVar7;
                          if (10 < (uint)iVar3) {
                            pSVar1 = pSVar4->m_Items[10];
                            pSVar5 = System_Globalization_CultureInfo__get_InvariantCulture
                                               ();
                            fVar7 = System_Single__Parse
                                              (pSVar1,(System_IFormatProvider_o *)pSVar5);
                            iVar3 = pSVar4->max_length;
                            (__return_storage_ptr__->fields).m22 = fVar7;
                            if (0xb < (uint)iVar3) {
                              pSVar1 = pSVar4->m_Items[0xb];
                              pSVar5 = System_Globalization_CultureInfo__get_InvariantCulture
                                                 ();
                              fVar7 = System_Single__Parse
                                                (pSVar1,(System_IFormatProvider_o *)pSVar5);
                              iVar3 = pSVar4->max_length;
                              (__return_storage_ptr__->fields).m23 = fVar7;
                              if (0xc < (uint)iVar3) {
                                pSVar1 = pSVar4->m_Items[0xc];
                                pSVar5 = System_Globalization_CultureInfo__get_InvariantCulture
                                                   ();
                                fVar7 = System_Single__Parse
                                                  (pSVar1,(System_IFormatProvider_o *)pSVar5);
                                iVar3 = pSVar4->max_length;
                                (__return_storage_ptr__->fields).m30 = fVar7;
                                if (0xd < (uint)iVar3) {
                                  pSVar1 = pSVar4->m_Items[0xd];
                                  pSVar5 = System_Globalization_CultureInfo__get_InvariantCulture
                                                     ();
                                  fVar7 = System_Single__Parse
                                                    (pSVar1,(System_IFormatProvider_o *)pSVar5);
                                  iVar3 = pSVar4->max_length;
                                  (__return_storage_ptr__->fields).m31 = fVar7;
                                  if (0xe < (uint)iVar3) {
                                    pSVar1 = pSVar4->m_Items[0xe];
                                    pSVar5 = System_Globalization_CultureInfo__get_InvariantCulture
                                                       ();
                                    fVar7 = System_Single__Parse
                                                      (pSVar1,(System_IFormatProvider_o *)pSVar5);
                                    iVar3 = pSVar4->max_length;
                                    (__return_storage_ptr__->fields).m32 = fVar7;
                                    if (0xf < (uint)iVar3) {
                                      pSVar1 = pSVar4->m_Items[0xf];
                                      pSVar5 = System_Globalization_CultureInfo__get_InvariantCulture
                                                         ();
                                      fVar7 = System_Single__Parse
                                                        (pSVar1,(System_IFormatProvider_o *)pSVar5);
                                      (__return_storage_ptr__->fields).m33 = fVar7;
                                      return __return_storage_ptr__;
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
      FUN_18044fdb0();
      pcVar2 = (code *)swi(3);
      pUVar6 = (UnityEngine_Matrix4x4_o *)(*pcVar2)();
      return pUVar6;
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar6 = (UnityEngine_Matrix4x4_o *)(*pcVar2)();
  return pUVar6;
}


// RVA 0x898e40


UnityEngine_Color_o *
BehaviorDesigner_Runtime_JSONDeserialization__StringToColor
          (UnityEngine_Color_o *__return_storage_ptr__,System_String_o *colorString,
          MethodInfo *method)

{
  code *pcVar1;
  System_String_o *pSVar2;
  System_Char_array *separator;
  System_String_array *pSVar3;
  System_Globalization_CultureInfo_o *pSVar4;
  UnityEngine_Color_o *pUVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (colorString != (System_String_o *)0x0) {
    pSVar2 = System_String__Substring
                       (colorString,5,(colorString->fields)._stringLength + -6);
    separator = (System_Char_array *)func_0x00018044ee90(char___TypeInfo,1);
    if (separator != (System_Char_array *)0x0) {
      if ((int)separator->max_length == 0) {
code_r0x000180898fde:
        FUN_18044fdb0();
        pcVar1 = (code *)swi(3);
        pUVar5 = (UnityEngine_Color_o *)(*pcVar1)();
        return pUVar5;
      }
      separator->m_Items[0] = 0x2c;
      if (pSVar2 != (System_String_o *)0x0) {
        pSVar3 = System_String__Split(pSVar2,separator);
        if (pSVar3 != (System_String_array *)0x0) {
          if ((int)pSVar3->max_length != 0) {
            pSVar2 = pSVar3->m_Items[0];
            pSVar4 = System_Globalization_CultureInfo__get_InvariantCulture();
            fVar6 = System_Single__Parse
                              (pSVar2,(System_IFormatProvider_o *)pSVar4);
            if (1 < (uint)pSVar3->max_length) {
              pSVar2 = pSVar3->m_Items[1];
              pSVar4 = System_Globalization_CultureInfo__get_InvariantCulture();
              fVar7 = System_Single__Parse
                                (pSVar2,(System_IFormatProvider_o *)pSVar4);
              if (2 < (uint)pSVar3->max_length) {
                pSVar2 = pSVar3->m_Items[2];
                pSVar4 = System_Globalization_CultureInfo__get_InvariantCulture();
                fVar8 = System_Single__Parse
                                  (pSVar2,(System_IFormatProvider_o *)pSVar4);
                if (3 < (uint)pSVar3->max_length) {
                  pSVar2 = pSVar3->m_Items[3];
                  pSVar4 = System_Globalization_CultureInfo__get_InvariantCulture()
                  ;
                  fVar9 = System_Single__Parse
                                    (pSVar2,(System_IFormatProvider_o *)pSVar4);
                  (__return_storage_ptr__->fields).r = fVar6;
                  (__return_storage_ptr__->fields).g = fVar7;
                  (__return_storage_ptr__->fields).b = fVar8;
                  (__return_storage_ptr__->fields).a = fVar9;
                  return __return_storage_ptr__;
                }
              }
            }
          }
          goto code_r0x000180898fde;
        }
      }
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar5 = (UnityEngine_Color_o *)(*pcVar1)();
  return pUVar5;
}


// RVA 0x8994d0


UnityEngine_Rect_o *
BehaviorDesigner_Runtime_JSONDeserialization__StringToRect
          (UnityEngine_Rect_o *__return_storage_ptr__,System_String_o *rectString,MethodInfo *method
          )

{
  code *pcVar1;
  System_String_o *pSVar2;
  System_Char_array *separator;
  System_String_array *pSVar3;
  System_Globalization_CultureInfo_o *pSVar4;
  UnityEngine_Rect_o *pUVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (rectString != (System_String_o *)0x0) {
    pSVar2 = System_String__Substring
                       (rectString,1,(rectString->fields)._stringLength + -2);
    separator = (System_Char_array *)func_0x00018044ee90(char___TypeInfo,1);
    if (separator != (System_Char_array *)0x0) {
      if ((int)separator->max_length == 0) goto LAB_180899702;
      separator->m_Items[0] = 0x2c;
      if (pSVar2 != (System_String_o *)0x0) {
        pSVar3 = System_String__Split(pSVar2,separator);
        if (pSVar3 != (System_String_array *)0x0) {
          if ((int)pSVar3->max_length == 0) {
LAB_180899702:
            FUN_18044fdb0();
            pcVar1 = (code *)swi(3);
            pUVar5 = (UnityEngine_Rect_o *)(*pcVar1)();
            return pUVar5;
          }
          if (pSVar3->m_Items[0] != (System_String_o *)0x0) {
            pSVar2 = System_String__Substring
                               (pSVar3->m_Items[0],2,(pSVar3->m_Items[0]->fields)._stringLength + -2
                                );
            pSVar4 = System_Globalization_CultureInfo__get_InvariantCulture();
            fVar6 = System_Single__Parse
                              (pSVar2,(System_IFormatProvider_o *)pSVar4);
            if ((uint)pSVar3->max_length < 2) goto LAB_180899702;
            if (pSVar3->m_Items[1] != (System_String_o *)0x0) {
              pSVar2 = System_String__Substring
                                 (pSVar3->m_Items[1],3,
                                  (pSVar3->m_Items[1]->fields)._stringLength + -3)
              ;
              pSVar4 = System_Globalization_CultureInfo__get_InvariantCulture();
              fVar7 = System_Single__Parse
                                (pSVar2,(System_IFormatProvider_o *)pSVar4);
              if ((uint)pSVar3->max_length < 3) goto LAB_180899702;
              if (pSVar3->m_Items[2] != (System_String_o *)0x0) {
                pSVar2 = System_String__Substring
                                   (pSVar3->m_Items[2],7,
                                    (pSVar3->m_Items[2]->fields)._stringLength + -7);
                pSVar4 = System_Globalization_CultureInfo__get_InvariantCulture();
                fVar8 = System_Single__Parse
                                  (pSVar2,(System_IFormatProvider_o *)pSVar4);
                if ((uint)pSVar3->max_length < 4) goto LAB_180899702;
                if (pSVar3->m_Items[3] != (System_String_o *)0x0) {
                  pSVar2 = System_String__Substring
                                     (pSVar3->m_Items[3],8,
                                      (pSVar3->m_Items[3]->fields)._stringLength + -8);
                  pSVar4 = System_Globalization_CultureInfo__get_InvariantCulture()
                  ;
                  fVar9 = System_Single__Parse
                                    (pSVar2,(System_IFormatProvider_o *)pSVar4);
                  (__return_storage_ptr__->fields).m_XMin = fVar6;
                  (__return_storage_ptr__->fields).m_YMin = fVar7;
                  (__return_storage_ptr__->fields).m_Width = fVar8;
                  (__return_storage_ptr__->fields).m_Height = fVar9;
                  return __return_storage_ptr__;
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar5 = (UnityEngine_Rect_o *)(*pcVar1)();
  return pUVar5;
}


// RVA 0x89a4d0


UnityEngine_LayerMask_o
BehaviorDesigner_Runtime_JSONDeserialization__ValueToLayerMask(int32_t value,MethodInfo *method)

{
  UnityEngine_U2D_SpriteShapeSegment_o aUStackX_8 [2];
  
  aUStackX_8[0].fields.m_GeomIndex = 0;
  World_Mushrooms_Effects_Medicinal_Medicinal_RuntimeImpactData___ctor
            (aUStackX_8,value);
  return (UnityEngine_LayerMask_Fields)
         (UnityEngine_LayerMask_Fields)aUStackX_8[0].fields.m_GeomIndex;
}


// RVA 0x899df0


UnityEngine_AnimationCurve_o *
BehaviorDesigner_Runtime_JSONDeserialization__ValueToAnimationCurve
          (System_Collections_Generic_Dictionary_string__object__o *value,MethodInfo *method)

{
  float outTangent;
  float inTangent;
  float value_00;
  byte bVar1;
  code *pcVar2;
  Il2CppType *pIVar3;
  longlong lVar4;
  bool bVar5;
  UnityEngine_AnimationCurve_o *pUVar6;
  System_Collections_Generic_List_object__o *pSVar7;
  Il2CppObject *pIVar8;
  System_Type_o *pSVar9;
  System_Globalization_CultureInfo_o *pSVar10;
  Il2CppObject *pIVar11;
  Il2CppObject *pIVar12;
  Il2CppObject *pIVar13;
  float *pfVar14;
  int32_t *piVar15;
  System_Collections_Generic_List_object__o *pSVar16;
  int index;
  System_Collections_Generic_List_object__o *pSStackX_18;
  System_Collections_Generic_List_object__o *pSStackX_20;
  UnityEngine_Keyframe_Fields UStack_a8;
  UnityEngine_Keyframe_Fields aUStack_88 [2];
  
  UStack_a8.m_Time = 0.0;
  UStack_a8.m_Value = 0.0;
  UStack_a8.m_InTangent = 0.0;
  pSStackX_18 = (System_Collections_Generic_List_object__o *)0x0;
  UStack_a8.m_OutTangent = 0.0;
  UStack_a8.m_WeightedMode = 0;
  UStack_a8.m_InWeight = 0.0;
  UStack_a8.m_OutWeight = 0.0;
  pUVar6 = (UnityEngine_AnimationCurve_o *)func_0x00018044fd60(UnityEngine_AnimationCurve_TypeInfo);
  UnityEngine_AnimationCurve___ctor(pUVar6);
  if (value == (System_Collections_Generic_Dictionary_string__object__o *)0x0) goto LAB_18089a479;
  bVar5 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                    ((System_Collections_Generic_Dictionary_object__object__o *)value,_Str_Keys,
                     (Il2CppObject **)&pSStackX_18,
                     _Method_System_Collections_Generic_Dictionary<string__object>_TryGetValue__);
  if (bVar5) {
    if (pSStackX_18 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_18089a479;
    bVar1 = (System_Collections_Generic_List<object>_TypeInfo->_2).naturalAligment;
    if (((pSStackX_18->klass->_2).naturalAligment < bVar1) ||
       ((pSStackX_18->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<object>_TypeInfo)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    pSStackX_20 = (System_Collections_Generic_List_object__o *)0x0;
    if (bVar5) {
      pSStackX_20 = pSStackX_18;
    }
    index = 0;
    if (pSStackX_20 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_18089a479;
    for (; index < (pSStackX_20->fields)._size; index = index + 1) {
      pSVar7 = (System_Collections_Generic_List_object__o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSStackX_20,index,
                          _Method_System_Collections_Generic_List<object>_get_Item__);
      if (pSVar7 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_18089a479;
      bVar1 = (System_Collections_Generic_List<object>_TypeInfo->_2).naturalAligment;
      if (((pSVar7->klass->_2).naturalAligment < bVar1) ||
         ((pSVar7->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)System_Collections_Generic_List<object>_TypeInfo)) goto LAB_18089a479;
      pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar7,0,_Method_System_Collections_Generic_List<object>_get_Item__);
      lVar4 = _DAT_184bf8b68;
      if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
        func_0x00018044fe60();
      }
      pSVar9 = System_Type__GetTypeFromHandle
                         ((System_RuntimeTypeHandle_o)(lVar4 + 0x20));
      pSVar10 = System_Globalization_CultureInfo__get_InvariantCulture();
      pIVar8 = System_Convert__ChangeType
                         (pIVar8,pSVar9,(System_IFormatProvider_o *)pSVar10);
      pIVar11 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                          (pSVar7,1,_Method_System_Collections_Generic_List<object>_get_Item__);
      pSVar9 = System_Type__GetTypeFromHandle
                         ((System_RuntimeTypeHandle_o)(_DAT_184bf8b68 + 0x20));
      pSVar10 = System_Globalization_CultureInfo__get_InvariantCulture();
      pIVar11 = System_Convert__ChangeType
                          (pIVar11,pSVar9,(System_IFormatProvider_o *)pSVar10);
      pIVar12 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                          (pSVar7,2,_Method_System_Collections_Generic_List<object>_get_Item__);
      pSVar9 = System_Type__GetTypeFromHandle
                         ((System_RuntimeTypeHandle_o)(_DAT_184bf8b68 + 0x20));
      pSVar10 = System_Globalization_CultureInfo__get_InvariantCulture();
      pIVar12 = System_Convert__ChangeType
                          (pIVar12,pSVar9,(System_IFormatProvider_o *)pSVar10);
      pIVar13 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                          (pSVar7,3,_Method_System_Collections_Generic_List<object>_get_Item__);
      pSVar9 = System_Type__GetTypeFromHandle
                         ((System_RuntimeTypeHandle_o)(_DAT_184bf8b68 + 0x20));
      pSVar10 = System_Globalization_CultureInfo__get_InvariantCulture();
      pIVar13 = System_Convert__ChangeType
                          (pIVar13,pSVar9,(System_IFormatProvider_o *)pSVar10);
      if (pIVar13 == (Il2CppObject *)0x0) goto LAB_18089a479;
      if ((pIVar13->klass->_1).element_class != *(Il2CppClass **)(_DAT_184bf8b68 + 0x40)) {
        FUN_18044ee50(pIVar13,_DAT_184bf8b68);
        pcVar2 = (code *)swi(3);
        pUVar6 = (UnityEngine_AnimationCurve_o *)(*pcVar2)();
        return pUVar6;
      }
      pfVar14 = (float *)func_0x00018044eff0();
      if (pIVar12 == (Il2CppObject *)0x0) goto LAB_18089a479;
      if ((pIVar12->klass->_1).element_class != *(Il2CppClass **)(_DAT_184bf8b68 + 0x40)) {
        FUN_18044ee50(pIVar12,_DAT_184bf8b68);
        pcVar2 = (code *)swi(3);
        pUVar6 = (UnityEngine_AnimationCurve_o *)(*pcVar2)();
        return pUVar6;
      }
      outTangent = *pfVar14;
      pfVar14 = (float *)func_0x00018044eff0();
      if (pIVar11 == (Il2CppObject *)0x0) goto LAB_18089a479;
      if ((pIVar11->klass->_1).element_class != *(Il2CppClass **)(_DAT_184bf8b68 + 0x40)) {
        FUN_18044ee50(pIVar11,_DAT_184bf8b68);
        pcVar2 = (code *)swi(3);
        pUVar6 = (UnityEngine_AnimationCurve_o *)(*pcVar2)();
        return pUVar6;
      }
      inTangent = *pfVar14;
      pfVar14 = (float *)func_0x00018044eff0();
      if (pIVar8 == (Il2CppObject *)0x0) goto LAB_18089a479;
      if ((pIVar8->klass->_1).element_class != *(Il2CppClass **)(_DAT_184bf8b68 + 0x40)) {
        FUN_18044ee50(pIVar8,_DAT_184bf8b68);
        pcVar2 = (code *)swi(3);
        pUVar6 = (UnityEngine_AnimationCurve_o *)(*pcVar2)();
        return pUVar6;
      }
      value_00 = *pfVar14;
      pfVar14 = (float *)func_0x00018044eff0();
      UnityEngine_Keyframe___ctor
                ((UnityEngine_Keyframe_o *)&UStack_a8,*pfVar14,value_00,inTangent,outTangent);
      if (pUVar6 == (UnityEngine_AnimationCurve_o *)0x0) goto LAB_18089a479;
      aUStack_88[0].m_Time = UStack_a8.m_Time;
      aUStack_88[0].m_Value = UStack_a8.m_Value;
      aUStack_88[0].m_InTangent = UStack_a8.m_InTangent;
      aUStack_88[0].m_OutTangent = UStack_a8.m_OutTangent;
      aUStack_88[0].m_WeightedMode = UStack_a8.m_WeightedMode;
      aUStack_88[0].m_InWeight = UStack_a8.m_InWeight;
      aUStack_88[0].m_OutWeight = UStack_a8.m_OutWeight;
      UnityEngine_AnimationCurve__AddKey
                (pUVar6,(UnityEngine_Keyframe_o *)aUStack_88);
    }
  }
  bVar5 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                    ((System_Collections_Generic_Dictionary_object__object__o *)value,
                     _Str_PreWrapMode,(Il2CppObject **)&pSStackX_18,
                     _Method_System_Collections_Generic_Dictionary<string__object>_TryGetValue__);
  pIVar3 = UnityEngine_WrapMode_var;
  if (bVar5) {
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    pSVar9 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar3);
    pSVar7 = pSStackX_18;
    if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    pSVar16 = (System_Collections_Generic_List_object__o *)0x0;
    if (pSVar7 != (System_Collections_Generic_List_object__o *)0x0) {
      if (pSVar7->klass == _DAT_184bf8b80) {
        pSVar16 = pSVar7;
      }
      if (pSVar16 == (System_Collections_Generic_List_object__o *)0x0) {
        FUN_18044ee50(pSVar7,_DAT_184bf8b80);
        pcVar2 = (code *)swi(3);
        pUVar6 = (UnityEngine_AnimationCurve_o *)(*pcVar2)();
        return pUVar6;
      }
    }
    pIVar8 = System_Enum__Parse(pSVar9,(System_String_o *)pSVar16);
    if ((pUVar6 == (UnityEngine_AnimationCurve_o *)0x0) || (pIVar8 == (Il2CppObject *)0x0))
    goto LAB_18089a479;
    if ((pIVar8->klass->_1).element_class != (UnityEngine_WrapMode_TypeInfo->_1).element_class) {
      FUN_18044ee50(pIVar8,UnityEngine_WrapMode_TypeInfo);
      pcVar2 = (code *)swi(3);
      pUVar6 = (UnityEngine_AnimationCurve_o *)(*pcVar2)();
      return pUVar6;
    }
    piVar15 = (int32_t *)func_0x00018044eff0();
    UnityEngine_AnimationCurve__set_preWrapMode(pUVar6,*piVar15);
  }
  bVar5 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                    ((System_Collections_Generic_Dictionary_object__object__o *)value,
                     _Str_PostWrapMode,(Il2CppObject **)&pSStackX_18,
                     _Method_System_Collections_Generic_Dictionary<string__object>_TryGetValue__);
  pIVar3 = UnityEngine_WrapMode_var;
  if (bVar5) {
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    pSVar9 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar3);
    pSVar7 = pSStackX_18;
    if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    pSVar16 = (System_Collections_Generic_List_object__o *)0x0;
    if (pSVar7 != (System_Collections_Generic_List_object__o *)0x0) {
      if (pSVar7->klass == _DAT_184bf8b80) {
        pSVar16 = pSVar7;
      }
      if (pSVar16 == (System_Collections_Generic_List_object__o *)0x0) {
        FUN_18044ee50(pSVar7,_DAT_184bf8b80);
        pcVar2 = (code *)swi(3);
        pUVar6 = (UnityEngine_AnimationCurve_o *)(*pcVar2)();
        return pUVar6;
      }
    }
    pIVar8 = System_Enum__Parse(pSVar9,(System_String_o *)pSVar16);
    if ((pUVar6 == (UnityEngine_AnimationCurve_o *)0x0) || (pIVar8 == (Il2CppObject *)0x0)) {
LAB_18089a479:
      FUN_18044fdc0();
      pcVar2 = (code *)swi(3);
      pUVar6 = (UnityEngine_AnimationCurve_o *)(*pcVar2)();
      return pUVar6;
    }
    if ((pIVar8->klass->_1).element_class != (UnityEngine_WrapMode_TypeInfo->_1).element_class) {
      FUN_18044ee50(pIVar8,UnityEngine_WrapMode_TypeInfo);
      pcVar2 = (code *)swi(3);
      pUVar6 = (UnityEngine_AnimationCurve_o *)(*pcVar2)();
      return pUVar6;
    }
    piVar15 = (int32_t *)func_0x00018044eff0();
    UnityEngine_AnimationCurve__set_postWrapMode(pUVar6,*piVar15);
  }
  return pUVar6;
}


// RVA 0x897b40


UnityEngine_Object_o *
BehaviorDesigner_Runtime_JSONDeserialization__IndexToUnityObject
          (int32_t index,System_Collections_Generic_List_Object__o *unityObjects,MethodInfo *method)

{
  UnityEngine_Object_array *pUVar1;
  code *pcVar2;
  UnityEngine_Object_o *pUVar3;
  
  if (-1 < index) {
    if (unityObjects == (System_Collections_Generic_List_Object__o *)0x0) {
      FUN_18044fdc0();
      pcVar2 = (code *)swi(3);
      pUVar3 = (UnityEngine_Object_o *)(*pcVar2)();
      return pUVar3;
    }
    if (index < (unityObjects->fields)._size) {
      if ((uint)(unityObjects->fields)._size <= (uint)index) {
        System_ThrowHelper__ThrowArgumentOutOfRange_IndexException();
      }
      pUVar1 = (unityObjects->fields)._items;
      if (pUVar1 != (UnityEngine_Object_array *)0x0) {
        if ((uint)index < (uint)pUVar1->max_length) {
          return pUVar1->m_Items[index];
        }
        FUN_18044fdb0();
        pcVar2 = (code *)swi(3);
        pUVar3 = (UnityEngine_Object_o *)(*pcVar2)();
        return pUVar3;
      }
      FUN_18044fdc0();
      pcVar2 = (code *)swi(3);
      pUVar3 = (UnityEngine_Object_o *)(*pcVar2)();
      return pUVar3;
    }
  }
  return (UnityEngine_Object_o *)0x0;
}


// RVA 0x89ba40


void BehaviorDesigner_Runtime_JSONDeserialization___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  BehaviorDesigner_Runtime_JSONDeserialization_StaticFields *pBVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (cRam0000000184bdf7cd == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<int__Dictionary<string__object>>__ctor__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<int__Dictionary<string__object>>_TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo);
    cRam0000000184bdf7cd = '\x01';
  }
  BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->static_fields->taskIDs =
       (System_Collections_Generic_Dictionary_JSONDeserialization_TaskField__List_int___o *)0x0;
  pBVar3 = BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pBVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pBVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


