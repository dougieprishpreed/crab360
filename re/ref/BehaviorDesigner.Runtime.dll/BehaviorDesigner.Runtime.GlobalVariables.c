// RVA 0x893ef0


BehaviorDesigner_Runtime_GlobalVariables_o *
BehaviorDesigner_Runtime_GlobalVariables__get_Instance(MethodInfo *method)

{
  byte bVar1;
  code *pcVar2;
  Il2CppType *handle;
  bool bVar3;
  System_Type_o *systemTypeInstance;
  BehaviorDesigner_Runtime_GlobalVariables_o *pBVar4;
  BehaviorDesigner_Runtime_GlobalVariables_o *pBVar5;
  
  if (*(int *)&(BehaviorDesigner_Runtime_GlobalVariables_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_GlobalVariables_TypeInfo);
  }
  pBVar4 = BehaviorDesigner_Runtime_GlobalVariables_TypeInfo->static_fields->instance;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pBVar4,(UnityEngine_Object_o *)0x0);
  handle = BehaviorDesigner_Runtime_GlobalVariables_var;
  if (bVar3) {
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    systemTypeInstance =
         System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
    pBVar4 = (BehaviorDesigner_Runtime_GlobalVariables_o *)
             UnityEngine_Resources__Load
                       (_Str_BehaviorDesignerGlobalVariables,systemTypeInstance);
    if (*(int *)&(BehaviorDesigner_Runtime_GlobalVariables_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BehaviorDesigner_Runtime_GlobalVariables_TypeInfo);
    }
    if (pBVar4 == (BehaviorDesigner_Runtime_GlobalVariables_o *)0x0) {
      BehaviorDesigner_Runtime_GlobalVariables_TypeInfo->static_fields->instance =
           (BehaviorDesigner_Runtime_GlobalVariables_o *)0x0;
    }
    else {
      bVar1 = (BehaviorDesigner_Runtime_GlobalVariables_TypeInfo->_2).naturalAligment;
      if (((pBVar4->klass->_2).naturalAligment < bVar1) ||
         (bVar3 = true,
         (pBVar4->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
         (Il2CppClass *)BehaviorDesigner_Runtime_GlobalVariables_TypeInfo)) {
        bVar3 = false;
      }
      pBVar5 = (BehaviorDesigner_Runtime_GlobalVariables_o *)0x0;
      if (bVar3) {
        pBVar5 = pBVar4;
      }
      BehaviorDesigner_Runtime_GlobalVariables_TypeInfo->static_fields->instance = pBVar5;
    }
    func_0x00018044ee10(BehaviorDesigner_Runtime_GlobalVariables_TypeInfo->static_fields);
    pBVar4 = BehaviorDesigner_Runtime_GlobalVariables_TypeInfo->static_fields->instance;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pBVar4,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar3) {
      if (*(int *)&(BehaviorDesigner_Runtime_GlobalVariables_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(BehaviorDesigner_Runtime_GlobalVariables_TypeInfo);
      }
      pBVar4 = BehaviorDesigner_Runtime_GlobalVariables_TypeInfo->static_fields->instance;
      if (pBVar4 == (BehaviorDesigner_Runtime_GlobalVariables_o *)0x0) {
        FUN_18044fdc0();
        pcVar2 = (code *)swi(3);
        pBVar4 = (BehaviorDesigner_Runtime_GlobalVariables_o *)(*pcVar2)();
        return pBVar4;
      }
      BehaviorDesigner_Runtime_GlobalVariables__CheckForSerialization
                (pBVar4,false);
    }
  }
  if (*(int *)&(BehaviorDesigner_Runtime_GlobalVariables_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_GlobalVariables_TypeInfo);
  }
  return BehaviorDesigner_Runtime_GlobalVariables_TypeInfo->static_fields->instance;
}


// RVA 0x894130


void BehaviorDesigner_Runtime_GlobalVariables__set_Variables
               (BehaviorDesigner_Runtime_GlobalVariables_o *__this,
               System_Collections_Generic_List_SharedVariable__o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_Collections_Generic_List_SharedVariable__o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->mVariables = value;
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


// RVA 0x8936f0


void BehaviorDesigner_Runtime_GlobalVariables__CheckForSerialization
               (BehaviorDesigner_Runtime_GlobalVariables_o *__this,bool force,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_List_SharedVariable__o *__this_00;
  System_String_o *pSVar2;
  UnityEngine_ILogger_o *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  bool bVar6;
  int32_t iVar7;
  Il2CppObject *pIVar8;
  System_Collections_Generic_Dictionary_string__object__o *dict;
  BehaviorDesigner_Runtime_VariableSerializationData_o *pBVar9;
  System_Collections_Generic_List_int__o *__this_01;
  BehaviorDesigner_Runtime_FieldSerializationData_o *pBVar10;
  System_Version_o *__this_02;
  System_Version_o *__this_03;
  System_Collections_Generic_Dictionary_string__object__c *method_00;
  
  if ((!force) &&
     (this->mVariables != (System_Collections_Generic_List_SharedVariable__o *)0x0)) {
    __this_00 = this->mVariables;
    if ((__this_00->fields)._size < 1) {
      return;
    }
    pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                       ((System_Collections_Generic_List_object__o *)__this_00,0,
                        _Method_System_Collections_Generic_List<SharedVariable>_get_Item__);
    if (pIVar8 != (Il2CppObject *)0x0) {
      return;
    }
  }
  if ((this->mVariableData == (BehaviorDesigner_Runtime_VariableSerializationData_o *)0x0
      ) || (bVar6 = System_String__IsNullOrEmpty
                              (((this->mVariableData)->fields).JSONSerialization), bVar6)) {
    pSVar2 = this->mVersion;
    BinaryDeserialization__Load(__this,pSVar2);
    return;
  }
  pBVar9 = this->mVariableData;
  if (pBVar9 == (BehaviorDesigner_Runtime_VariableSerializationData_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pSVar2 = (pBVar9->fields).JSONSerialization;
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    return;
  }
  if ((pSVar2 != (System_String_o *)0x0) &&
     (dict = (System_Collections_Generic_Dictionary_string__object__o *)
             BehaviorDesigner_Runtime_MiniJSON_Parser__Parse(pSVar2),
     dict != (System_Collections_Generic_Dictionary_string__object__o *)0x0)) {
    bVar1 = (System_Collections_Generic_Dictionary<string__object>_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= (dict->klass->_2).naturalAligment) &&
       ((dict->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)System_Collections_Generic_Dictionary<string__object>_TypeInfo)) {
      if (__this != (BehaviorDesigner_Runtime_GlobalVariables_o *)0x0) {
        if (this->mVariableData ==
            (BehaviorDesigner_Runtime_VariableSerializationData_o *)0x0) {
          method_00 = System_Collections_Generic_Dictionary<string__object>_TypeInfo;
          pBVar9 = (BehaviorDesigner_Runtime_VariableSerializationData_o *)
                   func_0x00018044fd60(BehaviorDesigner_Runtime_VariableSerializationData_TypeInfo);
          __this_01 = (System_Collections_Generic_List_int__o *)
                      func_0x00018044fd60(System_Collections_Generic_List<int>_TypeInfo);
          System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                    ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
                     _Method_System_Collections_Generic_List<int>__ctor__);
          (pBVar9->fields).variableStartIndex = __this_01;
          func_0x00018044ee10(&pBVar9->fields,__this_01);
          (pBVar9->fields).JSONSerialization =
               (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
          func_0x00018044ee10(&(pBVar9->fields).JSONSerialization);
          pBVar10 = (BehaviorDesigner_Runtime_FieldSerializationData_o *)
                    func_0x00018044fd60(BehaviorDesigner_Runtime_FieldSerializationData_TypeInfo);
          BehaviorDesigner_Runtime_FieldSerializationData___ctor(pBVar10);
          (pBVar9->fields).fieldSerializationData = pBVar10;
          func_0x00018044ee10(&(pBVar9->fields).fieldSerializationData);
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)pBVar9,
                     (System_Type_o *)0x0,(MethodInfo *)method_00);
          this->mVariableData = pBVar9;
          func_0x00018044ee10(&this->mVariableData,pBVar9);
        }
        pSVar2 = this->mVersion;
        __this_02 = (System_Version_o *)func_0x00018044fd60(System_Version_TypeInfo);
        System_Version___ctor(__this_02,pSVar2);
        __this_03 = (System_Version_o *)func_0x00018044fd60(System_Version_TypeInfo);
        System_Version___ctor(__this_03,_Str_1_5_7);
        if (__this_02 != (System_Version_o *)0x0) {
          iVar7 = System_Version__CompareTo(__this_02,__this_03);
          if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->_2).field_0x1c == 0)
          {
            func_0x00018044fe60(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo);
          }
          BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->static_fields->updatedSerialization
               = (bool)((byte)((uint)iVar7 >> 0x1f) ^ 1);
          pBVar9 = this->mVariableData;
          if ((pBVar9 != (BehaviorDesigner_Runtime_VariableSerializationData_o *)0x0) &&
             (pBVar10 = (pBVar9->fields).fieldSerializationData,
             pBVar10 != (BehaviorDesigner_Runtime_FieldSerializationData_o *)0x0)) {
            BehaviorDesigner_Runtime_JSONDeserialization__DeserializeVariables
                      ((BehaviorDesigner_Runtime_IVariableSource_o *)__this,dict,
                       (pBVar10->fields).unityObjects);
            return;
          }
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  uVar5 = _Str_Failed_to_deserialize;
  pUVar3 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar3 == (UnityEngine_ILogger_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar3,3,uVar5);
  return;
}


// RVA 0x8938b0


BehaviorDesigner_Runtime_SharedVariable_o *
BehaviorDesigner_Runtime_GlobalVariables__GetVariable
          (BehaviorDesigner_Runtime_GlobalVariables_o *__this,System_String_o *name,
          MethodInfo *method)

{
  System_Collections_Generic_List_SharedVariable__o *pSVar1;
  System_Collections_Generic_Dictionary_string__int__o *__this_00;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  BehaviorDesigner_Runtime_SharedVariable_o *pBVar5;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_10 [6];
  
  aSStackX_10[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_10[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_10[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_10[0].SerializeUnityFieldsFalseResult = false;
  if (name == (System_String_o *)0x0) {
    return (BehaviorDesigner_Runtime_SharedVariable_o *)0x0;
  }
  BehaviorDesigner_Runtime_GlobalVariables__CheckForSerialization(__this,false);
  if (this->mVariables == (System_Collections_Generic_List_SharedVariable__o *)0x0) {
    return (BehaviorDesigner_Runtime_SharedVariable_o *)0x0;
  }
  if (this->mSharedVariableIndex ==
      (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
LAB_18089394a:
    BehaviorDesigner_Runtime_GlobalVariables__UpdateVariablesIndex(__this);
  }
  else {
    iVar4 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                       this->mSharedVariableIndex,
                       _Method_System_Collections_Generic_Dictionary<string__int>_get_Count__);
    pSVar1 = this->mVariables;
    if (pSVar1 == (System_Collections_Generic_List_SharedVariable__o *)0x0) goto LAB_1808939a6;
    if (iVar4 != (pSVar1->fields)._size) goto LAB_18089394a;
  }
  __this_00 = this->mSharedVariableIndex;
  if (__this_00 != (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       (Il2CppObject *)name,
                       (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                        *)aSStackX_10,
                       _Method_System_Collections_Generic_Dictionary<string__int>_TryGetValue__);
    if (!bVar3) {
      return (BehaviorDesigner_Runtime_SharedVariable_o *)0x0;
    }
    pSVar1 = this->mVariables;
    if (pSVar1 != (System_Collections_Generic_List_SharedVariable__o *)0x0) {
      pBVar5 = (BehaviorDesigner_Runtime_SharedVariable_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)pSVar1,
                          (int32_t)aSStackX_10[0],
                          _Method_System_Collections_Generic_List<SharedVariable>_get_Item__);
      return pBVar5;
    }
  }
LAB_1808939a6:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pBVar5 = (BehaviorDesigner_Runtime_SharedVariable_o *)(*pcVar2)();
  return pBVar5;
}


// RVA 0x893890


System_Collections_Generic_List_SharedVariable__o *
BehaviorDesigner_Runtime_GlobalVariables__GetAllVariables
          (BehaviorDesigner_Runtime_GlobalVariables_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_GlobalVariables__CheckForSerialization(__this,false);
  return this->mVariables;
}


// RVA 0x8939f0


void BehaviorDesigner_Runtime_GlobalVariables__SetVariable
               (BehaviorDesigner_Runtime_GlobalVariables_o *__this,System_String_o *name,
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
  System_Collections_Generic_List_SharedVariable__o *pSVar8;
  Il2CppObject *__this_00;
  System_Type_o *pSVar9;
  System_Type_o *pSVar10;
  System_String_o *message;
  undefined8 uVar11;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_8 [2];
  
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_8[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].SerializeUnityFieldsFalseResult = false;
  BehaviorDesigner_Runtime_GlobalVariables__CheckForSerialization(__this,false);
  if (this->mVariables == (System_Collections_Generic_List_SharedVariable__o *)0x0) {
    pSVar8 = (System_Collections_Generic_List_SharedVariable__o *)
             func_0x00018044fd60(System_Collections_Generic_List<SharedVariable>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_LowLevelList_T__o *)pSVar8,
               _Method_System_Collections_Generic_List<SharedVariable>__ctor__);
    this->mVariables = pSVar8;
    func_0x00018044ee10(&this->mVariables,pSVar8);
  }
  else if (this->mSharedVariableIndex ==
           (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
    BehaviorDesigner_Runtime_GlobalVariables__UpdateVariablesIndex(__this);
  }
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
      pSVar8 = this->mVariables;
      if (pSVar8 != (System_Collections_Generic_List_SharedVariable__o *)0x0) {
        piVar1 = &(pSVar8->fields)._version;
        *piVar1 = *piVar1 + 1;
        pBVar3 = (pSVar8->fields)._items;
        if (pBVar3 != (BehaviorDesigner_Runtime_SharedVariable_array *)0x0) {
          uVar2 = (pSVar8->fields)._size;
          if (uVar2 < (uint)pBVar3->max_length) {
            (pSVar8->fields)._size = uVar2 + 1;
            if ((uint)pBVar3->max_length <= uVar2) {
              /*IndexOutOfRange*/ THROW();
              return;
            }
            pBVar3->m_Items[(int)uVar2] = sharedVariable;
            func_0x00018044ee10(pBVar3->m_Items + (int)uVar2);
            BehaviorDesigner_Runtime_GlobalVariables__UpdateVariablesIndex(__this)
            ;
          }
          else {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)pSVar8,
                       (Il2CppObject *)sharedVariable,
                       *(MethodInfo_E9F6C0 **)
                        (*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x70));
            BehaviorDesigner_Runtime_GlobalVariables__UpdateVariablesIndex(__this)
            ;
          }
          return;
        }
      }
    }
    else {
      pSVar8 = this->mVariables;
      if ((pSVar8 != (System_Collections_Generic_List_SharedVariable__o *)0x0) &&
         (__this_00 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar8,
                                 (int32_t)aSStackX_8[0],
                                 _Method_System_Collections_Generic_List<SharedVariable>_get_Item__)
         , __this_00 != (Il2CppObject *)0x0)) {
        pSVar9 = System_Object__GetType(__this_00);
        handle = BehaviorDesigner_Runtime_SharedVariable_var;
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        pSVar10 = System_Type__GetTypeFromHandle
                            ((System_RuntimeTypeHandle_o)handle);
        if (pSVar9 != (System_Type_o *)0x0) {
          cVar7 = (*(pSVar9->klass->vtable)._133_Equals.methodPtr)
                            (pSVar9,pSVar10,(pSVar9->klass->vtable)._133_Equals.method);
          if (cVar7 == '\0') {
            pSVar9 = System_Object__GetType(__this_00);
            pSVar10 = System_Object__GetType((Il2CppObject *)sharedVariable);
            if (pSVar9 == (System_Type_o *)0x0) goto code_r0x000180893ced;
            cVar7 = (*(pSVar9->klass->vtable)._133_Equals.methodPtr)
                              (pSVar9,pSVar10,(pSVar9->klass->vtable)._133_Equals.method);
            if (cVar7 == '\0') {
              pSVar9 = System_Object__GetType(__this_00);
              pSVar10 = System_Object__GetType((Il2CppObject *)sharedVariable);
              message = System_String__Format
                                  (_Str_Error__Unable_to_set_SharedVariable__0____the_variable_type_
                                   ,(Il2CppObject *)name,(Il2CppObject *)pSVar9,
                                   (Il2CppObject *)pSVar10);
              UnityEngine_Debug__LogError((Il2CppObject *)message);
              return;
            }
          }
          uVar11 = (*(code *)sharedVariable->klass[1]._1.image)
                             (sharedVariable,sharedVariable->klass[1]._1.gc_desc);
          (*__this_00->klass->vtable[6].methodPtr)
                    (__this_00,uVar11,__this_00->klass->vtable[6].method);
          return;
        }
      }
    }
  }
code_r0x000180893ced:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8939b0


void BehaviorDesigner_Runtime_GlobalVariables__SetVariableValue
               (BehaviorDesigner_Runtime_GlobalVariables_o *__this,System_String_o *name,
               Il2CppObject *value,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_o *pBVar1;
  
  pBVar1 = BehaviorDesigner_Runtime_GlobalVariables__GetVariable(__this,name);
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
                                            (*(code *)pBVar1->klass[1]._1.name)(pBVar1,value,pBVar1->klass[1]._1.namespaze);
    return;
  }
  return;
}


// RVA 0x893d00


void BehaviorDesigner_Runtime_GlobalVariables__UpdateVariableName
               (BehaviorDesigner_Runtime_GlobalVariables_o *__this,
               BehaviorDesigner_Runtime_SharedVariable_o *sharedVariable,System_String_o *name,
               MethodInfo *method)

{
  System_String_o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  ulonglong uVar5;
  bool bVar6;
  
  BehaviorDesigner_Runtime_GlobalVariables__CheckForSerialization(__this,false);
  if (sharedVariable == (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  ppSVar1 = &(sharedVariable->fields).mName;
  (sharedVariable->fields).mName = name;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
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


// RVA 0x893d60


void BehaviorDesigner_Runtime_GlobalVariables__UpdateVariablesIndex
               (BehaviorDesigner_Runtime_GlobalVariables_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  int32_t capacity;
  ulonglong uVar2;
  System_Collections_Generic_Dictionary_string__int__o *__this_00;
  System_Collections_Generic_List_SharedVariable__o *pSVar3;
  code *pcVar4;
  System_Collections_Generic_Dictionary_object__int__o *pSVar5;
  Il2CppObject *pIVar6;
  System_Collections_Generic_Dictionary_string__int__o **ppSVar7;
  int index;
  ulonglong uVar8;
  bool bVar9;
  
  __this_00 = this->mSharedVariableIndex;
  if (this->mVariables == (System_Collections_Generic_List_SharedVariable__o *)0x0) {
    if (__this_00 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
      return;
    }
    this->mSharedVariableIndex =
         (System_Collections_Generic_Dictionary_string__int__o *)0x0;
SUB_18044ee10:
    ppSVar7 = &this->mSharedVariableIndex;
    if (_DAT_184bfa5b8 != 0) {
      uVar8 = (ulonglong)((uint)((ulonglong)ppSVar7 >> 0x12) & 0x7fff);
      do {
        uVar2 = *(ulonglong *)(uVar8 * 8 + 0x184c42760);
        puVar1 = (ulonglong *)(uVar8 * 8 + 0x184c42760);
        LOCK();
        bVar9 = uVar2 == *puVar1;
        if (bVar9) {
          *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar7 >> 0xc) & 0x3f);
        }
        UNLOCK();
      } while (!bVar9);
    }
    return;
  }
  if (__this_00 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
    pSVar3 = this->mVariables;
    if (pSVar3 != (System_Collections_Generic_List_SharedVariable__o *)0x0) {
      capacity = (pSVar3->fields)._size;
      pSVar5 = (System_Collections_Generic_Dictionary_object__int__o *)
               func_0x00018044fd60(System_Collections_Generic_Dictionary<string__int>_TypeInfo);
      System_Collections_Generic_Dictionary<object__int>___ctor
                (pSVar5,capacity,_Method_System_Collections_Generic_Dictionary<string__int>__ctor__)
      ;
      this->mSharedVariableIndex =
           (System_Collections_Generic_Dictionary_string__int__o *)pSVar5;
      goto SUB_18044ee10;
    }
  }
  else {
    System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
               _Method_System_Collections_Generic_Dictionary<string__int>_Clear__);
    index = 0;
    pSVar3 = this->mVariables;
    while (pSVar3 != (System_Collections_Generic_List_SharedVariable__o *)0x0) {
      if ((pSVar3->fields)._size <= index) {
        return;
      }
      pSVar3 = this->mVariables;
      if (pSVar3 == (System_Collections_Generic_List_SharedVariable__o *)0x0) break;
      pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)pSVar3,index,
                          _Method_System_Collections_Generic_List<SharedVariable>_get_Item__);
      if (pIVar6 != (Il2CppObject *)0x0) {
        pSVar3 = this->mVariables;
        if (pSVar3 == (System_Collections_Generic_List_SharedVariable__o *)0x0) break;
        pSVar5 = (System_Collections_Generic_Dictionary_object__int__o *)
                 this->mSharedVariableIndex;
        pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar3,index,
                            _Method_System_Collections_Generic_List<SharedVariable>_get_Item__);
        if ((pIVar6 == (Il2CppObject *)0x0) ||
           (pSVar5 == (System_Collections_Generic_Dictionary_object__int__o *)0x0)) break;
        System_Collections_Generic_Dictionary<object__int>__Add
                  (pSVar5,(Il2CppObject *)pIVar6[1].monitor,index,
                   _Method_System_Collections_Generic_Dictionary<string__int>_Add__);
      }
      index = index + 1;
      pSVar3 = this->mVariables;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x893820


void BehaviorDesigner_Runtime_GlobalVariables__DomainReset(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  BehaviorDesigner_Runtime_GlobalVariables_StaticFields *pBVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (*(int *)&(BehaviorDesigner_Runtime_GlobalVariables_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_GlobalVariables_TypeInfo);
  }
  BehaviorDesigner_Runtime_GlobalVariables_TypeInfo->static_fields->instance =
       (BehaviorDesigner_Runtime_GlobalVariables_o *)0x0;
  pBVar3 = BehaviorDesigner_Runtime_GlobalVariables_TypeInfo->static_fields;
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


