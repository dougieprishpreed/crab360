// RVA 0x8926a0


void BehaviorDesigner_Runtime_BehaviorManager_TaskAddData___ctor
               (BehaviorDesigner_Runtime_BehaviorManager_TaskAddData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_HashSet_object__o *__this_00;
  
  this->parentIndex = -1;
  this->compositeParentIndex = -1;
  __this_00 = (System_Collections_Generic_HashSet_object__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<object>_TypeInfo);
  System_Collections_Generic_HashSet<object>___ctor
            (__this_00,_Method_System_Collections_Generic_HashSet<object>__ctor__);
  this->overiddenFields = __this_00;
  func_0x00018044ee10(&this->overiddenFields,__this_00);
  this->errorTask = -1;
  this->errorTaskName = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->errorTaskName);
  return;
}


// RVA 0x892650


void BehaviorDesigner_Runtime_BehaviorManager_TaskAddData__Initialize
               (BehaviorDesigner_Runtime_BehaviorManager_TaskAddData_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  BehaviorDesigner_Runtime_Tasks_ParentTask_o **ppBVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->fromExternalTask = false;
  this->parentTask = (BehaviorDesigner_Runtime_Tasks_ParentTask_o *)0x0;
  ppBVar3 = &this->parentTask;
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


// RVA 0x892490


void BehaviorDesigner_Runtime_BehaviorManager_TaskAddData__Destroy
               (BehaviorDesigner_Runtime_BehaviorManager_TaskAddData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__BehaviorManager_TaskAddData_OverrideFieldValue__o
  *obj;
  Il2CppObject *pIVar1;
  Il2CppObject *pIVar2;
  bool bVar3;
  MethodInfo *method_00;
  undefined1 auStack_88 [8];
  void *pvStack_80;
  Il2CppObject *pIStack_78;
  Il2CppObject *pIStack_70;
  undefined8 uStack_68;
  System_Collections_Generic_KeyValuePair_object__object__o SStack_58;
  undefined1 auStack_48 [16];
  Il2CppObject *pIStack_38;
  Il2CppObject *pIStack_30;
  int32_t iStack_28;
  undefined4 uStack_24;
  
  if (DAT_184bdf77e == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__BehaviorManager_TaskAddData_OverrideFieldValue>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string__BehaviorManager_TaskAddData_OverrideFieldValue>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string__BehaviorManager_TaskAddData_OverrideFieldValue>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string__BehaviorManager_TaskAddData_OverrideFieldValue>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_BehaviorDesigner_Runtime_ObjectPool_Return<Dictionary<string__BehaviorManager_TaskAddData_OverrideFieldValue>>__
                 );
    il2cpp_init_metadata(&
                  Method_BehaviorDesigner_Runtime_ObjectPool_Return<KeyValuePair<string__BehaviorManager_TaskAddData_OverrideFieldValue>>__
                 );
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_ObjectPool_TypeInfo);
    DAT_184bdf77e = '\x01';
  }
  auStack_88 = (undefined1  [8])0x0;
  pvStack_80 = (void *)0x0;
  pIStack_78 = (Il2CppObject *)0x0;
  pIStack_70 = (Il2CppObject *)0x0;
  uStack_68._0_4_ = 0;
  uStack_68._4_4_ = 0;
  if (this->overrideFields !=
      (System_Collections_Generic_Dictionary_string__BehaviorManager_TaskAddData_OverrideFieldValue__o
       *)0x0) {
    method_00 = 
    _Method_System_Collections_Generic_Dictionary<string__BehaviorManager_TaskAddData_OverrideFieldValue>_GetEnumerator__
    ;
    System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_48,
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)
               this->overrideFields,
               (MethodInfo_174BC60 *)
               _Method_System_Collections_Generic_Dictionary<string__BehaviorManager_TaskAddData_OverrideFieldValue>_GetEnumerator__
              );
    auStack_88 = (undefined1  [8])auStack_48._0_8_;
    pvStack_80 = (void *)auStack_48._8_8_;
    pIStack_78 = pIStack_38;
    pIStack_70 = pIStack_30;
    uStack_68._0_4_ = iStack_28;
    uStack_68._4_4_ = uStack_24;
    while( true ) {
      bVar3 = System_Collections_Generic_Dictionary_Enumerator<object__object>__MoveNext
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         auStack_88,
                         _Method_System_Collections_Generic_Dictionary_Enumerator<string__BehaviorManager_TaskAddData_OverrideFieldValue>_MoveNext__
                        );
      pIVar2 = pIStack_70;
      pIVar1 = pIStack_78;
      if (!bVar3) break;
      SStack_58.fields.key = pIVar1;
      SStack_58.fields.value = pIVar2;
      BehaviorDesigner_Runtime_ObjectPool__Return<KeyValuePair<object__object>>
                (&SStack_58,
                 _Method_BehaviorDesigner_Runtime_ObjectPool_Return<KeyValuePair<string__BehaviorManager_TaskAddData_OverrideFieldValue>>__
                );
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_88,
               _Method_System_Collections_Generic_Dictionary_Enumerator<string__BehaviorManager_TaskAddData_OverrideFieldValue>_Dispose__
               ,method_00);
  }
  obj = this->overrideFields;
  BehaviorDesigner_Runtime_ObjectPool__Return<object>
            ((Il2CppObject *)obj,
             _Method_BehaviorDesigner_Runtime_ObjectPool_Return<Dictionary<string__BehaviorManager_TaskAddData_OverrideFieldValue>>__
            );
  return;
}


