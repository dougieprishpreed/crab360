// RVA 0x89c5c0


void BehaviorDesigner_Runtime_NodeData___ctor
               (BehaviorDesigner_Runtime_NodeData_o *__this,MethodInfo *method)

{
  this->friendlyName = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->friendlyName);
  this->comment = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->comment);
  this->pushTime = -1.0;
  this->popTime = -1.0;
  this->interruptTime = -1.0;
  return;
}


// RVA 0x89c650


void UnityEngine_UIElements_BaseVisualElementPanel__set_referenceSpritePixelsPerUnit
               (BehaviorDesigner_Runtime_NodeData_o *__this,float value,MethodInfo *method)

{
  this->popTime = value;
  return;
}


// RVA 0x89c2e0


void BehaviorDesigner_Runtime_NodeData__InitWatchedFields
               (BehaviorDesigner_Runtime_NodeData_o *__this,
               BehaviorDesigner_Runtime_Tasks_Task_o *task,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_Collections_Generic_List_FieldInfo__o *pSVar3;
  System_Collections_Generic_List_string__o *pSVar4;
  System_Type_o *pSVar5;
  Il2CppObject *pIVar6;
  System_Reflection_PropertyInfo_o *left;
  int index;
  
  if ((this->watchedFieldNames == (System_Collections_Generic_List_string__o *)0x0) ||
     (((this->watchedFieldNames)->fields)._size < 1)) {
    return;
  }
  pSVar3 = (System_Collections_Generic_List_FieldInfo__o *)
           func_0x00018044fd60(System_Collections_Generic_List<FieldInfo>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar3,
             _Method_System_Collections_Generic_List<FieldInfo>__ctor__);
  this->watchedFields = pSVar3;
  func_0x00018044ee10();
  pSVar4 = this->watchedFieldNames;
  index = 0;
  if (pSVar4 != (System_Collections_Generic_List_string__o *)0x0) {
    while( true ) {
      if ((pSVar4->fields)._size <= index) {
        return;
      }
      if (task == (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0) break;
      pSVar5 = System_Object__GetType((Il2CppObject *)task);
      pSVar4 = this->watchedFieldNames;
      if ((pSVar4 == (System_Collections_Generic_List_string__o *)0x0) ||
         (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar4,index,
                              _Method_System_Collections_Generic_List<string>_get_Item__),
         pSVar5 == (System_Type_o *)0x0)) break;
      left = (System_Reflection_PropertyInfo_o *)
             (*(pSVar5->klass->vtable)._91_unknown.methodPtr)
                       (pSVar5,pIVar6,0x34,(pSVar5->klass->vtable)._91_unknown.method);
      bVar2 = System_Reflection_EventInfo__op_Inequality
                        (left,(System_Reflection_PropertyInfo_o *)0x0);
      if (bVar2) {
        pSVar3 = this->watchedFields;
        if (pSVar3 == (System_Collections_Generic_List_FieldInfo__o *)0x0) break;
        FUN_1800036f0(pSVar3,left,_Method_System_Collections_Generic_List<FieldInfo>_Add__);
      }
      pSVar4 = this->watchedFieldNames;
      index = index + 1;
      if (pSVar4 == (System_Collections_Generic_List_string__o *)0x0) break;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x89beb0


void BehaviorDesigner_Runtime_NodeData__CopyFrom
               (BehaviorDesigner_Runtime_NodeData_o *__this,
               BehaviorDesigner_Runtime_NodeData_o *nodeData,
               BehaviorDesigner_Runtime_Tasks_Task_o *task,MethodInfo *method)

{
  float fVar1;
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar2;
  bool bVar3;
  System_Collections_Generic_List_FieldInfo__o *pSVar4;
  System_Collections_Generic_List_string__o *pSVar5;
  System_Type_o *pSVar6;
  Il2CppObject *pIVar7;
  undefined8 uVar8;
  System_Reflection_PropertyInfo_o *left;
  int index;
  
  if (nodeData != (BehaviorDesigner_Runtime_NodeData_o *)0x0) {
    this->nodeDesigner = (nodeData->fields).nodeDesigner;
    func_0x00018044ee10(&__this->fields);
    fVar1 = (nodeData->fields).offset.fields.y;
    this->offset.fields.x = (nodeData->fields).offset.fields.x;
    this->offset.fields.y = fVar1;
    this->comment = (nodeData->fields).comment;
    func_0x00018044ee10(&this->comment);
    this->isBreakpoint = (nodeData->fields).isBreakpoint;
    this->collapsed = (nodeData->fields).collapsed;
    if (((nodeData->fields).watchedFields == (System_Collections_Generic_List_FieldInfo__o *)0x0) ||
       ((((nodeData->fields).watchedFields)->fields)._size < 1)) {
      return;
    }
    pSVar4 = (System_Collections_Generic_List_FieldInfo__o *)
             func_0x00018044fd60(System_Collections_Generic_List<FieldInfo>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_LowLevelList_T__o *)pSVar4,
               _Method_System_Collections_Generic_List<FieldInfo>__ctor__);
    this->watchedFields = pSVar4;
    func_0x00018044ee10(&this->watchedFields,pSVar4);
    pSVar5 = (System_Collections_Generic_List_string__o *)
             func_0x00018044fd60(System_Collections_Generic_List<string>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_LowLevelList_T__o *)pSVar5,
               _Method_System_Collections_Generic_List<string>__ctor__);
    this->watchedFieldNames = pSVar5;
    func_0x00018044ee10();
    index = 0;
    while (pSVar4 = (nodeData->fields).watchedFields,
          pSVar4 != (System_Collections_Generic_List_FieldInfo__o *)0x0) {
      if ((pSVar4->fields)._size <= index) {
        return;
      }
      if (task == (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0) break;
      pSVar6 = System_Object__GetType((Il2CppObject *)task);
      __this_00 = (System_Collections_Generic_List_object__o *)(nodeData->fields).watchedFields;
      if (((__this_00 == (System_Collections_Generic_List_object__o *)0x0) ||
          (pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              (__this_00,index,
                               _Method_System_Collections_Generic_List<FieldInfo>_get_Item__),
          pIVar7 == (Il2CppObject *)0x0)) ||
         (uVar8 = (*pIVar7->klass->vtable[8].methodPtr)(pIVar7,pIVar7->klass->vtable[8].method),
         pSVar6 == (System_Type_o *)0x0)) break;
      left = (System_Reflection_PropertyInfo_o *)
             (*(pSVar6->klass->vtable)._91_unknown.methodPtr)
                       (pSVar6,uVar8,0x34,(pSVar6->klass->vtable)._91_unknown.method);
      bVar3 = System_Reflection_EventInfo__op_Inequality
                        (left,(System_Reflection_PropertyInfo_o *)0x0);
      if (bVar3) {
        pSVar4 = this->watchedFields;
        if ((pSVar4 == (System_Collections_Generic_List_FieldInfo__o *)0x0) ||
           (FUN_1800036f0(pSVar4,left,_Method_System_Collections_Generic_List<FieldInfo>_Add__),
           left == (System_Reflection_PropertyInfo_o *)0x0)) break;
        pSVar5 = this->watchedFieldNames;
        uVar8 = (*(left->klass->vtable)._8_unknown.methodPtr)
                          (left,(left->klass->vtable)._8_unknown.method);
        if (pSVar5 == (System_Collections_Generic_List_string__o *)0x0) break;
        FUN_1800036f0(pSVar5,uVar8,_Method_System_Collections_Generic_List<string>_Add__);
      }
      index = index + 1;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x89c120


int32_t BehaviorDesigner_Runtime_NodeData__GetWatchedFieldIndex
                  (BehaviorDesigner_Runtime_NodeData_o *__this,System_Reflection_FieldInfo_o *field,
                  MethodInfo *method)

{
  System_Collections_Generic_List_object__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  int32_t iVar5;
  System_Collections_Generic_List_FieldInfo__o *pSVar6;
  Unity_VisualScripting_Namespace_o *a;
  Il2CppObject *pIVar7;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *left;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *right;
  undefined8 uVar8;
  undefined8 uVar9;
  int index;
  
  if (this->watchedFields == (System_Collections_Generic_List_FieldInfo__o *)0x0) {
    return -1;
  }
  pSVar6 = this->watchedFields;
  index = 0;
  do {
    if ((pSVar6->fields)._size <= index) {
      return -1;
    }
    pSVar1 = (System_Collections_Generic_List_object__o *)this->watchedFields;
    if (pSVar1 == (System_Collections_Generic_List_object__o *)0x0) break;
    a = (Unity_VisualScripting_Namespace_o *)
        System_Collections_Generic_List<DataPoint<int>>__get_Item
                  (pSVar1,index,_Method_System_Collections_Generic_List<FieldInfo>_get_Item__);
    bVar3 = System_Object__Equals(a,(Unity_VisualScripting_Namespace_o *)0x0);
    if (!bVar3) {
      pSVar1 = (System_Collections_Generic_List_object__o *)this->watchedFields;
      if (((pSVar1 == (System_Collections_Generic_List_object__o *)0x0) ||
          (pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              (pSVar1,index,
                               _Method_System_Collections_Generic_List<FieldInfo>_get_Item__),
          pIVar7 == (Il2CppObject *)0x0)) ||
         (left = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)
                 (*pIVar7->klass->vtable[0x11].methodPtr)(pIVar7,pIVar7->klass->vtable[0x11].method)
         , field == (System_Reflection_FieldInfo_o *)0x0)) break;
      right = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)
              (*(field->klass->vtable)._17_unknown.methodPtr)
                        (field,(field->klass->vtable)._17_unknown.method);
      if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
        func_0x00018044fe60();
      }
      bVar3 = System_TimeSpan__op_Equality(left,right,(MethodInfo_8E1420 *)0x0);
      if (bVar3) {
        pSVar1 = (System_Collections_Generic_List_object__o *)this->watchedFields;
        if ((pSVar1 == (System_Collections_Generic_List_object__o *)0x0) ||
           (pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               (pSVar1,index,
                                _Method_System_Collections_Generic_List<FieldInfo>_get_Item__),
           pIVar7 == (Il2CppObject *)0x0)) break;
        uVar8 = (*pIVar7->klass->vtable[8].methodPtr)(pIVar7,pIVar7->klass->vtable[8].method);
        uVar9 = (*(field->klass->vtable)._8_unknown.methodPtr)
                          (field,(field->klass->vtable)._8_unknown.method);
        cVar4 = func_0x000182133030(uVar8,uVar9,0);
        if (cVar4 != '\0') {
          return index;
        }
      }
    }
    pSVar6 = this->watchedFields;
    index = index + 1;
  } while (pSVar6 != (System_Collections_Generic_List_FieldInfo__o *)0x0);
  /*NullRef*/ THROW();
  return iVar5;
}


// RVA 0x89bd60


void BehaviorDesigner_Runtime_NodeData__AddWatchedField
               (BehaviorDesigner_Runtime_NodeData_o *__this,System_Reflection_FieldInfo_o *field,
               MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  System_Collections_Generic_List_FieldInfo__o *pSVar3;
  System_Collections_Generic_List_string__o *pSVar4;
  undefined8 uVar5;
  
  if (this->watchedFields == (System_Collections_Generic_List_FieldInfo__o *)0x0) {
    pSVar3 = (System_Collections_Generic_List_FieldInfo__o *)
             func_0x00018044fd60(System_Collections_Generic_List<FieldInfo>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_LowLevelList_T__o *)pSVar3,
               _Method_System_Collections_Generic_List<FieldInfo>__ctor__);
    this->watchedFields = pSVar3;
    func_0x00018044ee10(&this->watchedFields,pSVar3);
    pSVar4 = (System_Collections_Generic_List_string__o *)
             func_0x00018044fd60(System_Collections_Generic_List<string>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_LowLevelList_T__o *)pSVar4,
               _Method_System_Collections_Generic_List<string>__ctor__);
    this->watchedFieldNames = pSVar4;
    func_0x00018044ee10(&this->watchedFieldNames,pSVar4);
  }
  iVar2 = BehaviorDesigner_Runtime_NodeData__GetWatchedFieldIndex(__this,field);
  if (iVar2 != -1) {
    return;
  }
  pSVar3 = this->watchedFields;
  if ((pSVar3 != (System_Collections_Generic_List_FieldInfo__o *)0x0) &&
     (FUN_1800036f0(pSVar3,field,_Method_System_Collections_Generic_List<FieldInfo>_Add__),
     field != (System_Reflection_FieldInfo_o *)0x0)) {
    pSVar4 = this->watchedFieldNames;
    uVar5 = (*(field->klass->vtable)._8_unknown.methodPtr)
                      (field,(field->klass->vtable)._8_unknown.method);
    if (pSVar4 != (System_Collections_Generic_List_string__o *)0x0) {
      FUN_1800036f0(pSVar4,uVar5,_Method_System_Collections_Generic_List<string>_Add__);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x89c460


void BehaviorDesigner_Runtime_NodeData__RemoveWatchedField
               (BehaviorDesigner_Runtime_NodeData_o *__this,System_Reflection_FieldInfo_o *field,
               MethodInfo *method)

{
  System_Collections_Generic_List_UsageHint__o *pSVar1;
  code *pcVar2;
  int32_t index;
  
  index = BehaviorDesigner_Runtime_NodeData__GetWatchedFieldIndex(__this,field);
  if (index == -1) {
    return;
  }
  pSVar1 = (System_Collections_Generic_List_UsageHint__o *)this->watchedFields;
  if (pSVar1 != (System_Collections_Generic_List_UsageHint__o *)0x0) {
    System_Collections_Generic_List<CustomModifiers>__RemoveAt
              (pSVar1,index,_Method_System_Collections_Generic_List<FieldInfo>_RemoveAt__);
    pSVar1 = (System_Collections_Generic_List_UsageHint__o *)this->watchedFieldNames;
    if (pSVar1 != (System_Collections_Generic_List_UsageHint__o *)0x0) {
      System_Collections_Generic_List<CustomModifiers>__RemoveAt
                (pSVar1,index,_Method_System_Collections_Generic_List<string>_RemoveAt__);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x89c4f0


UnityEngine_Vector2_o
BehaviorDesigner_Runtime_NodeData__StringToVector2
          (System_String_o *vector2String,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Vector2_Fields UVar2;
  System_String_o *__this;
  System_Char_array *separator;
  System_String_array *pSVar3;
  UnityEngine_Vector2_o UVar4;
  float fVar5;
  float fVar6;
  
  if (vector2String != (System_String_o *)0x0) {
    __this = System_String__Substring
                       (vector2String,1,(vector2String->fields)._stringLength + -2,(MethodInfo *)0x0
                       );
    separator = (System_Char_array *)func_0x00018044ee90(char___TypeInfo,1);
    if (separator != (System_Char_array *)0x0) {
      if ((int)separator->max_length == 0) {
code_r0x00018089c5b9:
        FUN_18044fdb0();
        pcVar1 = (code *)swi(3);
        UVar4.fields = (UnityEngine_Vector2_Fields)(*pcVar1)();
        return (UnityEngine_Vector2_o)UVar4.fields;
      }
      separator->m_Items[0] = 0x2c;
      if (__this != (System_String_o *)0x0) {
        pSVar3 = System_String__Split(__this,separator);
        if (pSVar3 != (System_String_array *)0x0) {
          if ((int)pSVar3->max_length != 0) {
            fVar5 = System_Single__Parse(pSVar3->m_Items[0]);
            if (1 < (uint)pSVar3->max_length) {
              fVar6 = System_Single__Parse(pSVar3->m_Items[1]);
              UVar2.y = fVar6;
              UVar2.x = fVar5;
              return (UnityEngine_Vector2_o)UVar2;
            }
          }
          goto code_r0x00018089c5b9;
        }
      }
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  UVar4.fields = (UnityEngine_Vector2_Fields)(*pcVar1)();
  return (UnityEngine_Vector2_o)UVar4.fields;
}


