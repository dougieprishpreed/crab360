// RVA 0x89fd30


Il2CppObject *
BehaviorDesigner_Runtime_TaskUtility__CreateInstance(System_Type_o *t,MethodInfo *method)

{
  byte bVar1;
  code *pcVar2;
  Il2CppType *handle;
  char cVar3;
  bool bVar4;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *left;
  System_Type_o *right;
  System_RuntimeType_o *pSVar5;
  Il2CppObject *pIVar6;
  System_ArgumentNullException_o *__this;
  Unity_Collections_NativeText_ReadOnly_o *thing;
  System_String_o *pSVar7;
  undefined8 uVar8;
  System_ArgumentException_o *__this_00;
  System_String_o *paramName;
  System_RuntimeType_o *__this_01;
  
  if (t == (System_Type_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pIVar6 = (Il2CppObject *)(*pcVar2)();
    return pIVar6;
  }
  cVar3 = (*(t->klass->vtable)._40_get_IsGenericType.methodPtr)
                    (t,(t->klass->vtable)._40_get_IsGenericType.method);
  if (cVar3 != '\0') {
    left = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)
           (*(t->klass->vtable)._49_GetGenericTypeDefinition.methodPtr)(t);
    handle = System_Nullable<T>_var;
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    right = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
    bVar4 = System_TimeSpan__op_Equality
                      (left,(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)right,
                       (MethodInfo_8E1420 *)0x0);
    if (bVar4) {
      t = System_Nullable__GetUnderlyingType(t);
    }
  }
  if (t != (System_Type_o *)0x0) {
    pSVar5 = (System_RuntimeType_o *)
             (*(t->klass->vtable)._30_unknown.methodPtr)(t,(t->klass->vtable)._30_unknown.method);
    if (pSVar5 == (System_RuntimeType_o *)0x0) {
      __this_01 = (System_RuntimeType_o *)0x0;
    }
    else {
      bVar1 = (System_RuntimeType_TypeInfo->_2).naturalAligment;
      if (((pSVar5->klass->_2).naturalAligment < bVar1) ||
         ((pSVar5->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)System_RuntimeType_TypeInfo)) {
        bVar4 = false;
      }
      else {
        bVar4 = true;
      }
      __this_01 = (System_RuntimeType_o *)0x0;
      if (bVar4) {
        __this_01 = pSVar5;
      }
    }
    if (*(int *)&(System_RuntimeType_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(System_RuntimeType_TypeInfo);
    }
    if (__this_01 != (System_RuntimeType_o *)0x0) {
      pIVar6 = System_RuntimeType__CreateInstanceDefaultCtor
                         (__this_01,false,false,true,true,(int32_t *)&stack0x00000008);
      return pIVar6;
    }
    thing = (Unity_Collections_NativeText_ReadOnly_o *)
            func_0x00018044faf0(&Str_Type_must_be_a_type_provided_by_the_runtime_);
    pSVar7 = (System_String_o *)
             World_POIs_DummyTarget_EmptyNest__get_StatCharacter(thing,(MethodInfo_5F6C50 *)0x0);
    uVar8 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
    __this_00 = (System_ArgumentException_o *)func_0x00018044fd60(uVar8);
    paramName = (System_String_o *)func_0x00018044faf0(&Str_type);
    System_ArgumentException___ctor(__this_00,pSVar7,paramName);
    uVar8 = func_0x00018044faf0(&Method_System_Activator_CreateInstance__);
    FUN_18044fd80(__this_00,uVar8);
    pcVar2 = (code *)swi(3);
    pIVar6 = (Il2CppObject *)(*pcVar2)();
    return pIVar6;
  }
  uVar8 = func_0x00018044faf0(&System_ArgumentNullException_TypeInfo);
  __this = (System_ArgumentNullException_o *)func_0x00018044fd60(uVar8);
  pSVar7 = (System_String_o *)func_0x00018044faf0(&Str_type);
  System_ArgumentNullException___ctor(__this,pSVar7);
  uVar8 = func_0x00018044faf0(&Method_System_Activator_CreateInstance__);
  FUN_18044fd80(__this,uVar8);
  pcVar2 = (code *)swi(3);
  pIVar6 = (Il2CppObject *)(*pcVar2)();
  return pIVar6;
}


// RVA 0x89fe00


System_Reflection_FieldInfo_array *
BehaviorDesigner_Runtime_TaskUtility__GetAllFields(System_Type_o *t,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_Dictionary_object__object__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  System_Reflection_FieldInfo_array *pSVar5;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *apSStackX_8 [2];
  Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *apUStackX_18 [2];
  
  apSStackX_8[0] =
       (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0;
  apUStackX_18[0] = (Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *)0x0;
  if (*(int *)&(BehaviorDesigner_Runtime_TaskUtility_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_TaskUtility_TypeInfo);
  }
  pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
           BehaviorDesigner_Runtime_TaskUtility_TypeInfo->static_fields->allFieldsLookup;
  if (pSVar2 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar4 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      (pSVar2,(Il2CppObject *)t,(Il2CppObject **)apUStackX_18,
                       _Method_System_Collections_Generic_Dictionary<Type__FieldInfo__>_TryGetValue__
                      );
    if (bVar4) {
      return (System_Reflection_FieldInfo_array *)apUStackX_18[0];
    }
    apSStackX_8[0] =
         (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
         BehaviorDesigner_Runtime_ObjectPool__Get<object>
                   (_Method_BehaviorDesigner_Runtime_ObjectPool_Get<List<FieldInfo>>__);
    if (apSStackX_8[0] !=
        (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0) {
      length = (apSStackX_8[0]->fields)._size;
      piVar1 = &(apSStackX_8[0]->fields)._version;
      *piVar1 = *piVar1 + 1;
      (apSStackX_8[0]->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(apSStackX_8[0]->fields)._items,0,length);
      }
      BehaviorDesigner_Runtime_TaskUtility__GetFields
                (t,(System_Collections_Generic_List_FieldInfo__o **)apSStackX_8,0x36);
      if (apSStackX_8[0] !=
          (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0) {
        apUStackX_18[0] =
             System_Collections_Generic_List<AsyncOperationHandle<object>>__ToArray
                       (apSStackX_8[0],_Method_System_Collections_Generic_List<FieldInfo>_ToArray__)
        ;
        BehaviorDesigner_Runtime_ObjectPool__Return<object>
                  ((Il2CppObject *)apSStackX_8[0],
                   _Method_BehaviorDesigner_Runtime_ObjectPool_Return<List<FieldInfo>>__);
        pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
                 BehaviorDesigner_Runtime_TaskUtility_TypeInfo->static_fields->allFieldsLookup;
        if (pSVar2 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
          System_Collections_Generic_Dictionary<object__object>__Add
                    (pSVar2,(Il2CppObject *)t,&apUStackX_18[0]->obj,
                     _Method_System_Collections_Generic_Dictionary<Type__FieldInfo__>_Add__);
          return (System_Reflection_FieldInfo_array *)apUStackX_18[0];
        }
      }
    }
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pSVar5 = (System_Reflection_FieldInfo_array *)(*pcVar3)();
  return pSVar5;
}


// RVA 0x8a0220


System_Reflection_FieldInfo_array *
BehaviorDesigner_Runtime_TaskUtility__GetPublicFields(System_Type_o *t,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_Dictionary_object__object__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  System_Reflection_FieldInfo_array *pSVar5;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *apSStackX_8 [2];
  Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *apUStackX_18 [2];
  
  apSStackX_8[0] =
       (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0;
  apUStackX_18[0] = (Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *)0x0;
  if (*(int *)&(BehaviorDesigner_Runtime_TaskUtility_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_TaskUtility_TypeInfo);
  }
  pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
           BehaviorDesigner_Runtime_TaskUtility_TypeInfo->static_fields->publicFieldsLookup;
  if (pSVar2 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar4 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      (pSVar2,(Il2CppObject *)t,(Il2CppObject **)apUStackX_18,
                       _Method_System_Collections_Generic_Dictionary<Type__FieldInfo__>_TryGetValue__
                      );
    if (bVar4) {
      return (System_Reflection_FieldInfo_array *)apUStackX_18[0];
    }
    apSStackX_8[0] =
         (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
         BehaviorDesigner_Runtime_ObjectPool__Get<object>
                   (_Method_BehaviorDesigner_Runtime_ObjectPool_Get<List<FieldInfo>>__);
    if (apSStackX_8[0] !=
        (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0) {
      length = (apSStackX_8[0]->fields)._size;
      piVar1 = &(apSStackX_8[0]->fields)._version;
      *piVar1 = *piVar1 + 1;
      (apSStackX_8[0]->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(apSStackX_8[0]->fields)._items,0,length);
      }
      BehaviorDesigner_Runtime_TaskUtility__GetFields
                (t,(System_Collections_Generic_List_FieldInfo__o **)apSStackX_8,0x16);
      if (apSStackX_8[0] !=
          (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0) {
        apUStackX_18[0] =
             System_Collections_Generic_List<AsyncOperationHandle<object>>__ToArray
                       (apSStackX_8[0],_Method_System_Collections_Generic_List<FieldInfo>_ToArray__)
        ;
        BehaviorDesigner_Runtime_ObjectPool__Return<object>
                  ((Il2CppObject *)apSStackX_8[0],
                   _Method_BehaviorDesigner_Runtime_ObjectPool_Return<List<FieldInfo>>__);
        pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
                 BehaviorDesigner_Runtime_TaskUtility_TypeInfo->static_fields->publicFieldsLookup;
        if (pSVar2 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
          System_Collections_Generic_Dictionary<object__object>__Add
                    (pSVar2,(Il2CppObject *)t,&apUStackX_18[0]->obj,
                     _Method_System_Collections_Generic_Dictionary<Type__FieldInfo__>_Add__);
          return (System_Reflection_FieldInfo_array *)apUStackX_18[0];
        }
      }
    }
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pSVar5 = (System_Reflection_FieldInfo_array *)(*pcVar3)();
  return pSVar5;
}


// RVA 0x8a0690


System_Reflection_FieldInfo_array *
BehaviorDesigner_Runtime_TaskUtility__GetSerializableFields(System_Type_o *t,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_Dictionary_object__object__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this;
  System_Reflection_FieldInfo_array *pSVar5;
  Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *pUStackX_8;
  
  pUStackX_8 = (Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *)0x0;
  if (*(int *)&(BehaviorDesigner_Runtime_TaskUtility_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_TaskUtility_TypeInfo);
  }
  pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
           BehaviorDesigner_Runtime_TaskUtility_TypeInfo->static_fields->serializableFieldsLookup;
  if (pSVar2 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar4 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      (pSVar2,(Il2CppObject *)t,(Il2CppObject **)&pUStackX_8,
                       _Method_System_Collections_Generic_Dictionary<Type__FieldInfo__>_TryGetValue__
                      );
    if (bVar4) {
      return (System_Reflection_FieldInfo_array *)pUStackX_8;
    }
    __this = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
             BehaviorDesigner_Runtime_ObjectPool__Get<object>
                       (_Method_BehaviorDesigner_Runtime_ObjectPool_Get<List<FieldInfo>>__);
    if (__this != (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *
                  )0x0) {
      length = this->_size;
      piVar1 = &this->_version;
      *piVar1 = *piVar1 + 1;
      this->_size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)this->_items,0,length);
      }
      BehaviorDesigner_Runtime_TaskUtility__GetSerializableFields
                (t,(System_Collections_Generic_IList_FieldInfo__o *)__this,0x36);
      pUStackX_8 = System_Collections_Generic_List<AsyncOperationHandle<object>>__ToArray
                             (__this,_Method_System_Collections_Generic_List<FieldInfo>_ToArray__);
      BehaviorDesigner_Runtime_ObjectPool__Return<object>
                ((Il2CppObject *)__this,
                 _Method_BehaviorDesigner_Runtime_ObjectPool_Return<List<FieldInfo>>__);
      pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
               BehaviorDesigner_Runtime_TaskUtility_TypeInfo->static_fields->
               serializableFieldsLookup;
      if (pSVar2 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
        System_Collections_Generic_Dictionary<object__object>__Add
                  (pSVar2,(Il2CppObject *)t,&pUStackX_8->obj,
                   _Method_System_Collections_Generic_Dictionary<Type__FieldInfo__>_Add__);
        return (System_Reflection_FieldInfo_array *)pUStackX_8;
      }
    }
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pSVar5 = (System_Reflection_FieldInfo_array *)(*pcVar3)();
  return pSVar5;
}


// RVA 0x8a03e0


void BehaviorDesigner_Runtime_TaskUtility__GetSerializableFields
               (System_Type_o *t,System_Collections_Generic_IList_FieldInfo__o *fieldList,
               int32_t flags,MethodInfo *method)

{
  System_Reflection_FieldInfo_o *pSVar1;
  code *pcVar2;
  Il2CppType *pIVar3;
  bool bVar4;
  char cVar5;
  System_Type_o *pSVar6;
  longlong lVar7;
  uint uVar8;
  
  while( true ) {
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    bVar4 = System_TimeSpan__op_Equality
                      ((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)t,
                       (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)0x0,
                       (MethodInfo_8E1420 *)0x0);
    pIVar3 = BehaviorDesigner_Runtime_Tasks_ParentTask_var;
    if (bVar4) {
      return;
    }
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    pSVar6 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar3);
    if (t == (System_Type_o *)0x0) break;
    cVar5 = (*(t->klass->vtable)._133_Equals.methodPtr)
                      (t,pSVar6,(t->klass->vtable)._133_Equals.method);
    pIVar3 = BehaviorDesigner_Runtime_Tasks_Task_var;
    if (cVar5 != '\0') {
      return;
    }
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    pSVar6 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar3);
    cVar5 = (*(t->klass->vtable)._133_Equals.methodPtr)
                      (t,pSVar6,(t->klass->vtable)._133_Equals.method);
    pIVar3 = BehaviorDesigner_Runtime_SharedVariable_var;
    if (cVar5 != '\0') {
      return;
    }
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    pSVar6 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar3);
    cVar5 = (*(t->klass->vtable)._133_Equals.methodPtr)
                      (t,pSVar6,(t->klass->vtable)._133_Equals.method);
    if (cVar5 != '\0') {
      return;
    }
    lVar7 = (*(t->klass->vtable)._93_unknown.methodPtr)(t);
    uVar8 = 0;
    if (lVar7 == 0) break;
    for (; (int)uVar8 < (int)*(uint *)(lVar7 + 0x18); uVar8 = uVar8 + 1) {
      if (*(uint *)(lVar7 + 0x18) <= uVar8) goto LAB_1808a067c;
      pSVar1 = *(System_Reflection_FieldInfo_o **)(lVar7 + 0x20 + (longlong)(int)uVar8 * 8);
      if (pSVar1 == (System_Reflection_FieldInfo_o *)0x0) goto LAB_1808a0682;
      bVar4 = System_Reflection_FieldInfo__get_IsPublic(pSVar1);
      pIVar3 = UnityEngine_SerializeField_var;
      if (bVar4) {
LAB_1808a060c:
        if (*(uint *)(lVar7 + 0x18) <= uVar8) {
LAB_1808a067c:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        if (fieldList == (System_Collections_Generic_IList_FieldInfo__o *)0x0) goto LAB_1808a0682;
        FUN_1800043c0(2,System_Collections_Generic_ICollection<FieldInfo>_TypeInfo,fieldList,
                      *(undefined8 *)(lVar7 + 0x20 + (longlong)(int)uVar8 * 8));
      }
      else {
        if (*(uint *)(lVar7 + 0x18) <= uVar8) goto LAB_1808a067c;
        pSVar1 = *(System_Reflection_FieldInfo_o **)(lVar7 + 0x20 + (longlong)(int)uVar8 * 8);
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        pSVar6 = System_Type__GetTypeFromHandle
                           ((System_RuntimeTypeHandle_o)pIVar3);
        bVar4 = BehaviorDesigner_Runtime_TaskUtility__HasAttribute(pSVar1,pSVar6);
        if (bVar4) goto LAB_1808a060c;
      }
    }
    t = (System_Type_o *)(*(t->klass->vtable)._121_unknown.methodPtr)(t);
  }
LAB_1808a0682:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x89ffc0


void BehaviorDesigner_Runtime_TaskUtility__GetFields
               (System_Type_o *t,System_Collections_Generic_List_FieldInfo__o **fieldList,
               int32_t flags,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_object__o *__this;
  System_Object_array *pSVar3;
  Il2CppObject *item;
  code *pcVar4;
  Il2CppType *pIVar5;
  longlong lVar6;
  bool bVar7;
  char cVar8;
  System_Type_o *pSVar9;
  longlong lVar10;
  uint uVar11;
  
  while( true ) {
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    bVar7 = System_TimeSpan__op_Equality
                      ((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)t,
                       (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)0x0,
                       (MethodInfo_8E1420 *)0x0);
    pIVar5 = BehaviorDesigner_Runtime_Tasks_ParentTask_var;
    if (bVar7) {
      return;
    }
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    pSVar9 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar5);
    if (t == (System_Type_o *)0x0) break;
    cVar8 = (*(t->klass->vtable)._133_Equals.methodPtr)
                      (t,pSVar9,(t->klass->vtable)._133_Equals.method);
    pIVar5 = BehaviorDesigner_Runtime_Tasks_Task_var;
    if (cVar8 != '\0') {
      return;
    }
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    pSVar9 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar5);
    cVar8 = (*(t->klass->vtable)._133_Equals.methodPtr)
                      (t,pSVar9,(t->klass->vtable)._133_Equals.method);
    pIVar5 = BehaviorDesigner_Runtime_SharedVariable_var;
    if (cVar8 != '\0') {
      return;
    }
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    pSVar9 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar5);
    cVar8 = (*(t->klass->vtable)._133_Equals.methodPtr)
                      (t,pSVar9,(t->klass->vtable)._133_Equals.method);
    if (cVar8 != '\0') {
      return;
    }
    lVar10 = (*(t->klass->vtable)._93_unknown.methodPtr)(t,flags);
    uVar11 = 0;
    if (lVar10 == 0) break;
    while (lVar6 = _Method_System_Collections_Generic_List<FieldInfo>_Add__,
          (int)uVar11 < (int)*(uint *)(lVar10 + 0x18)) {
      if (*(uint *)(lVar10 + 0x18) <= uVar11) {
LAB_1808a020d:
        /*IndexOutOfRange*/ THROW();
        return;
      }
      __this = (System_Collections_Generic_List_object__o *)*fieldList;
      if (__this == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1808a0213;
      pSVar3 = this->_items;
      item = *(Il2CppObject **)(lVar10 + 0x20 + (longlong)(int)uVar11 * 8);
      piVar1 = &this->_version;
      *piVar1 = *piVar1 + 1;
      if (pSVar3 == (System_Object_array *)0x0) goto LAB_1808a0213;
      uVar2 = this->_size;
      if (uVar2 < (uint)pSVar3->max_length) {
        this->_size = uVar2 + 1;
        if ((uint)pSVar3->max_length <= uVar2) goto LAB_1808a020d;
        pSVar3->m_Items[(int)uVar2] = item;
        func_0x00018044ee10(pSVar3->m_Items + (int)uVar2);
        uVar11 = uVar11 + 1;
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  (__this,item,
                   *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70)
                  );
        uVar11 = uVar11 + 1;
      }
    }
    t = (System_Type_o *)(*(t->klass->vtable)._121_unknown.methodPtr)(t);
  }
LAB_1808a0213:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8a0850


System_Type_o *
BehaviorDesigner_Runtime_TaskUtility__GetTypeWithinAssembly
          (System_String_o *typeName,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_Dictionary_object__object__o *pSVar3;
  System_Collections_Generic_List_object__o *pSVar4;
  System_Object_array *pSVar5;
  code *pcVar6;
  longlong lVar7;
  bool bVar8;
  System_Collections_Generic_List_Assembly__o *pSVar9;
  System_AppDomain_o *__this;
  System_Reflection_Assembly_array *pSVar10;
  Il2CppObject *pIVar11;
  System_Xml_Linq_XNamespace_o *pSVar12;
  System_String_o *typeName_00;
  System_Type_o *pSVar13;
  uint uVar14;
  int index;
  System_Xml_Linq_XNamespace_o *pSStackX_8;
  
  pSStackX_8 = (System_Xml_Linq_XNamespace_o *)0x0;
  bVar8 = System_String__IsNullOrEmpty(typeName);
  if (bVar8) {
    return (System_Type_o *)0x0;
  }
  if (*(int *)&(BehaviorDesigner_Runtime_TaskUtility_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_TaskUtility_TypeInfo);
  }
  pSVar3 = (System_Collections_Generic_Dictionary_object__object__o *)
           BehaviorDesigner_Runtime_TaskUtility_TypeInfo->static_fields->typeLookup;
  if (pSVar3 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto LAB_1808a0cf4;
  bVar8 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                    (pSVar3,(Il2CppObject *)typeName,(Il2CppObject **)&pSStackX_8,
                     _Method_System_Collections_Generic_Dictionary<string__Type>_TryGetValue__);
  if (!bVar8) {
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    pSStackX_8 = (System_Xml_Linq_XNamespace_o *)FUN_18044f8e0(typeName);
    bVar8 = System_TimeSpan__op_Equality
                      ((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)pSStackX_8,
                       (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)0x0,
                       (MethodInfo_8E1420 *)0x0);
    if (bVar8) {
      if (BehaviorDesigner_Runtime_TaskUtility_TypeInfo->static_fields->loadedAssemblies ==
          (System_Collections_Generic_List_Assembly__o *)0x0) {
        pSVar9 = (System_Collections_Generic_List_Assembly__o *)
                 func_0x00018044fd60(System_Collections_Generic_List<Assembly>_TypeInfo);
        System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                  ((System_Collections_Generic_LowLevelList_T__o *)pSVar9,
                   _Method_System_Collections_Generic_List<Assembly>__ctor__);
        BehaviorDesigner_Runtime_TaskUtility_TypeInfo->static_fields->loadedAssemblies = pSVar9;
        func_0x00018044ee10();
        __this = System_AppDomain__getCurDomain();
        if ((__this == (System_AppDomain_o *)0x0) ||
           (pSVar10 = System_AppDomain__GetAssemblies(__this),
           pSVar10 == (System_Reflection_Assembly_array *)0x0)) goto LAB_1808a0cf4;
        uVar14 = 0;
        while ((int)uVar14 < (int)pSVar10->max_length) {
          if (*(int *)&(BehaviorDesigner_Runtime_TaskUtility_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(BehaviorDesigner_Runtime_TaskUtility_TypeInfo);
          }
          lVar7 = _Method_System_Collections_Generic_List<Assembly>_Add__;
          if ((uint)pSVar10->max_length <= uVar14) {
LAB_1808a0cee:
            FUN_18044fdb0();
            pcVar6 = (code *)swi(3);
            pSVar13 = (System_Type_o *)(*pcVar6)();
            return pSVar13;
          }
          pSVar4 = (System_Collections_Generic_List_object__o *)
                   BehaviorDesigner_Runtime_TaskUtility_TypeInfo->static_fields->loadedAssemblies;
          if (pSVar4 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1808a0cf4;
          pSVar5 = (pSVar4->fields)._items;
          pIVar11 = (Il2CppObject *)pSVar10->m_Items[(int)uVar14];
          piVar1 = &(pSVar4->fields)._version;
          *piVar1 = *piVar1 + 1;
          if (pSVar5 == (System_Object_array *)0x0) goto LAB_1808a0cf4;
          uVar2 = (pSVar4->fields)._size;
          if (uVar2 < (uint)pSVar5->max_length) {
            (pSVar4->fields)._size = uVar2 + 1;
            if ((uint)pSVar5->max_length <= uVar2) goto LAB_1808a0cee;
            pSVar5->m_Items[(int)uVar2] = pIVar11;
            func_0x00018044ee10(pSVar5->m_Items + (int)uVar2);
            uVar14 = uVar14 + 1;
          }
          else {
            System_Collections_Generic_List<object>__AddWithResize
                      (pSVar4,pIVar11,
                       *(MethodInfo_E9F6C0 **)
                        (*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x70));
            uVar14 = uVar14 + 1;
          }
        }
      }
      index = 0;
      while( true ) {
        pSVar9 = BehaviorDesigner_Runtime_TaskUtility_TypeInfo->static_fields->loadedAssemblies;
        if (pSVar9 == (System_Collections_Generic_List_Assembly__o *)0x0) goto LAB_1808a0cf4;
        if ((pSVar9->fields)._size <= index) break;
        pSVar4 = (System_Collections_Generic_List_object__o *)
                 BehaviorDesigner_Runtime_TaskUtility_TypeInfo->static_fields->loadedAssemblies;
        if ((pSVar4 == (System_Collections_Generic_List_object__o *)0x0) ||
           (pIVar11 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                (pSVar4,index,
                                 _Method_System_Collections_Generic_List<Assembly>_get_Item__),
           pIVar11 == (Il2CppObject *)0x0)) goto LAB_1808a0cf4;
        pSVar12 = (System_Xml_Linq_XNamespace_o *)(*pIVar11->klass->vtable[0x14].methodPtr)(pIVar11)
        ;
        pSStackX_8 = pSVar12;
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        bVar8 = System_TimeSpan__op_Inequality
                          (pSVar12,(System_Xml_Linq_XNamespace_o *)0x0);
        if (bVar8) break;
        index = index + 1;
      }
    }
    pSVar12 = pSStackX_8;
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    bVar8 = System_TimeSpan__op_Inequality
                      (pSVar12,(System_Xml_Linq_XNamespace_o *)0x0);
    if (bVar8) {
      if (*(int *)&(BehaviorDesigner_Runtime_TaskUtility_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(BehaviorDesigner_Runtime_TaskUtility_TypeInfo);
      }
      pSVar3 = (System_Collections_Generic_Dictionary_object__object__o *)
               BehaviorDesigner_Runtime_TaskUtility_TypeInfo->static_fields->typeLookup;
      if (pSVar3 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
      goto LAB_1808a0cf4;
      System_Collections_Generic_Dictionary<object__object>__Add
                (pSVar3,(Il2CppObject *)typeName,(Il2CppObject *)pSStackX_8,
                 _Method_System_Collections_Generic_Dictionary<string__Type>_Add__);
    }
    else {
      if (typeName == (System_String_o *)0x0) {
LAB_1808a0cf4:
        FUN_18044fdc0();
        pcVar6 = (code *)swi(3);
        pSVar13 = (System_Type_o *)(*pcVar6)();
        return pSVar13;
      }
      bVar8 = System_String__Contains
                        (typeName,_Str_BehaviorDesigner_Runtime_Tasks_Basic);
      if (bVar8) {
        typeName_00 = System_String__Replace
                                (typeName,_Str_BehaviorDesigner_Runtime_Tasks_Basic,
                                 _Str_BehaviorDesigner_Runtime_Tasks_Unity);
        pSVar13 = BehaviorDesigner_Runtime_TaskUtility__GetTypeWithinAssembly
                            (typeName_00);
        return pSVar13;
      }
    }
  }
  return (System_Type_o *)pSStackX_8;
}


// RVA 0x89fc80


bool BehaviorDesigner_Runtime_TaskUtility__CompareType
               (System_Type_o *t,System_String_o *typeName,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  System_Type_o *left;
  
  left = BehaviorDesigner_Runtime_TaskUtility__GetTypeWithinAssembly(typeName);
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  bVar2 = System_TimeSpan__op_Equality
                    ((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)left,
                     (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)0x0,
                     (MethodInfo_8E1420 *)0x0);
  if (!bVar2) {
    if (t != (System_Type_o *)0x0) {
                                              uVar3 = (*(t->klass->vtable)._133_Equals.methodPtr)
                        (t,left,(t->klass->vtable)._133_Equals.method);
      return (bool)uVar3;
    }
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  return false;
}


// RVA 0x8a0d00


bool BehaviorDesigner_Runtime_TaskUtility__HasAttribute
               (System_Reflection_FieldInfo_o *field,System_Type_o *attribute,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this;
  longlong lVar5;
  bool abStackX_8 [8];
  System_Collections_Generic_Dictionary_TKey__TValue__o *pSStackX_20;
  
  if (DAT_184bdf7fc == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<Type__bool>_Add__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<FieldInfo__Dictionary<Type__bool>>_Add__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<FieldInfo__Dictionary<Type__bool>>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<Type__bool>_TryGetValue__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<Type__bool>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<Type__bool>_TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_TaskUtility_TypeInfo);
    DAT_184bdf7fc = '\x01';
  }
  abStackX_8[0] = false;
  pSStackX_20 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
  bVar3 = System_Object__Equals
                    ((Unity_VisualScripting_Namespace_o *)field,
                     (Unity_VisualScripting_Namespace_o *)0x0);
  if (bVar3) {
    return false;
  }
  if (*(int *)&(BehaviorDesigner_Runtime_TaskUtility_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_TaskUtility_TypeInfo);
  }
  pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
           BehaviorDesigner_Runtime_TaskUtility_TypeInfo->static_fields->hasFieldLookup;
  if (pSVar1 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      (pSVar1,(Il2CppObject *)field,(Il2CppObject **)&pSStackX_20,
                       _Method_System_Collections_Generic_Dictionary<FieldInfo__Dictionary<Type__bool>>_TryGetValue__
                      );
    if (!bVar3) {
      __this = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
               func_0x00018044fd60(System_Collections_Generic_Dictionary<Type__bool>_TypeInfo);
      System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
                (__this,_Method_System_Collections_Generic_Dictionary<Type__bool>__ctor__);
      pSStackX_20 = __this;
      if (*(int *)&(BehaviorDesigner_Runtime_TaskUtility_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(BehaviorDesigner_Runtime_TaskUtility_TypeInfo);
      }
      pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
               BehaviorDesigner_Runtime_TaskUtility_TypeInfo->static_fields->hasFieldLookup;
      if (pSVar1 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
      goto LAB_1808a0ee5;
      System_Collections_Generic_Dictionary<object__object>__Add
                (pSVar1,(Il2CppObject *)field,(Il2CppObject *)pSStackX_20,
                 _Method_System_Collections_Generic_Dictionary<FieldInfo__Dictionary<Type__bool>>_Add__
                );
    }
    if (pSStackX_20 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
      bVar3 = System_Collections_Generic_Dictionary<object__bool>__TryGetValue
                        (pSStackX_20,(Il2CppObject *)attribute,abStackX_8,
                         _Method_System_Collections_Generic_Dictionary<Type__bool>_TryGetValue__);
      if (bVar3) {
        return abStackX_8[0];
      }
      if (((field != (System_Reflection_FieldInfo_o *)0x0) &&
          (lVar5 = (*(field->klass->vtable)._14_GetCustomAttributes.methodPtr)
                             (field,attribute,0,
                              (field->klass->vtable)._14_GetCustomAttributes.method), lVar5 != 0))
         && (abStackX_8[0] = 0 < *(int *)(lVar5 + 0x18),
            pSStackX_20 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0)) {
        System_Collections_Generic_Dictionary<object__bool>__Add
                  (pSStackX_20,(Il2CppObject *)attribute,abStackX_8[0],
                   _Method_System_Collections_Generic_Dictionary<Type__bool>_Add__);
        return abStackX_8[0];
      }
    }
  }
LAB_1808a0ee5:
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x8a0ef0


void BehaviorDesigner_Runtime_TaskUtility___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  BehaviorDesigner_Runtime_TaskUtility_StaticFields *pBVar3;
  code *pcVar4;
  System_Char_array *pSVar5;
  ulonglong uVar6;
  bool bVar7;
  
  if (cRam0000000184bdf7fd == '\0') {
    il2cpp_init_metadata(&char___TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__Type>__ctor__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<FieldInfo__Dictionary<Type__bool>>__ctor__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<Type__FieldInfo__>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<Type__FieldInfo__>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<string__Type>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<FieldInfo__Dictionary<Type__bool>>_TypeInfo
                 );
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_TaskUtility_TypeInfo);
    cRam0000000184bdf7fd = '\x01';
  }
  pSVar5 = (System_Char_array *)func_0x00018044ee90(char___TypeInfo,1);
  if (pSVar5 == (System_Char_array *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if ((int)pSVar5->max_length == 0) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pSVar5->m_Items[0] = 0x2f;
  BehaviorDesigner_Runtime_TaskUtility_TypeInfo->static_fields->TrimCharacters = pSVar5;
  pBVar3 = BehaviorDesigner_Runtime_TaskUtility_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)pBVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar2 == *puVar1;
      if (bVar7) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pBVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


