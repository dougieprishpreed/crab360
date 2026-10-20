// RVA 0x5c5fa0


void LocalizedStringExt__SetVariable
               (UnityEngine_Localization_LocalizedString_o *locKey,System_String_o *variableName,
               System_String_o *value,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *pUVar2;
  void *pvVar3;
  code *pcVar4;
  Il2CppType *handle;
  char cVar5;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *pUVar6;
  System_Type_o *variableType;
  undefined8 unaff_RDI;
  
  if (DAT_184bddb5c == '\0') {
    il2cpp_init_metadata(&UnityEngine_Localization_SmartFormat_PersistentVariables_StringVariable_var);
    il2cpp_init_metadata(&UnityEngine_Localization_SmartFormat_PersistentVariables_StringVariable_TypeInfo)
    ;
    il2cpp_init_metadata(&
                  Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<string>_set_Value__
                 );
    DAT_184bddb5c = '\x01';
  }
  if (locKey != (UnityEngine_Localization_LocalizedString_o *)0x0) {
    pUVar6 = UnityEngine_Localization_LocalizedString__get_Item
                       (locKey,variableName);
    handle = UnityEngine_Localization_SmartFormat_PersistentVariables_StringVariable_var;
    if (pUVar6 != (UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *)0x0) {
      pUVar2 = pUVar6->klass;
      bVar1 = (UnityEngine_Localization_SmartFormat_PersistentVariables_StringVariable_TypeInfo->_2)
              .naturalAligment;
      if ((bVar1 <= (pUVar2->_2).naturalAligment) &&
         ((pUVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)
          UnityEngine_Localization_SmartFormat_PersistentVariables_StringVariable_TypeInfo)) {
        if ((pUVar6[1].klass !=
             (UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *)0x0) &&
           (pvVar3 = ((pUVar6[1].klass)->_1).image,
           cVar5 = (**(code **)((longlong)pvVar3 + 0x138))
                             (pUVar6[1].klass,value,*(undefined8 *)((longlong)pvVar3 + 0x140),pUVar2
                              ,unaff_RDI), cVar5 != '\0')) {
          return;
        }
        pUVar6[1].klass =
             (UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *)value;
        func_0x00018044ee10(pUVar6 + 1,value);
        pvVar3 = pUVar6[1].monitor;
        if (pvVar3 != (void *)0x0) {
          (**(code **)((longlong)pvVar3 + 0x18))
                    (*(undefined8 *)((longlong)pvVar3 + 0x40),pUVar6,
                     *(undefined8 *)((longlong)pvVar3 + 0x28));
        }
        return;
      }
    }
    func_0x0001800021b0(_DAT_184bf8bd0);
    variableType = System_Type__GetTypeFromHandle
                             ((System_RuntimeTypeHandle_o)handle);
    LocalizedStringExt__ThrowInvalidVariableError
              (locKey,variableName,variableType);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c6430


void LocalizedStringExt__SetVariable
               (UnityEngine_Localization_LocalizedString_o *locKey,System_String_o *variableName,
               int32_t value,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *pUVar2;
  void *pvVar3;
  code *pcVar4;
  longlong lVar5;
  longlong lVar6;
  bool bVar7;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *pUVar8;
  System_Type_o *variableType;
  Il2CppObject *obj;
  undefined8 unaff_RDI;
  
  if (DAT_184bddb5d == '\0') {
    il2cpp_init_metadata(&UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo);
    il2cpp_init_metadata(&
                  Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
                 );
    DAT_184bddb5d = '\x01';
  }
  if (locKey != (UnityEngine_Localization_LocalizedString_o *)0x0) {
    pUVar8 = UnityEngine_Localization_LocalizedString__get_Item
                       (locKey,variableName);
    lVar6 = _DAT_184bf8b38;
    lVar5 = 
    _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__;
    if (pUVar8 != (UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *)0x0) {
      pUVar2 = pUVar8->klass;
      bVar1 = (UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo->_2).
              naturalAligment;
      if ((bVar1 <= (pUVar2->_2).naturalAligment) &&
         ((pUVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)
          UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo)) {
        obj = (Il2CppObject *)
              func_0x00018044ede0(*(undefined8 *)
                                   (*(longlong *)
                                     (*(longlong *)
                                       (
                                       _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
                                       + 0x20) + 0xc0) + 8),&stack0x00000010,
                                  _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
                                  ,pUVar2,unaff_RDI);
        bVar7 = System_Int32__Equals
                          ((int)pUVar8 + 0x10,obj,
                           *(MethodInfo **)
                            (*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x20));
        if (!bVar7) {
          pvVar3 = pUVar8[1].monitor;
          *(int32_t *)&pUVar8[1].klass = value;
          if (pvVar3 != (void *)0x0) {
            (**(code **)((longlong)pvVar3 + 0x18))
                      (*(undefined8 *)((longlong)pvVar3 + 0x40),pUVar8,
                       *(undefined8 *)((longlong)pvVar3 + 0x28));
          }
        }
        return;
      }
    }
    func_0x0001800021b0(_DAT_184bf8bd0);
    variableType = System_Type__GetTypeFromHandle
                             ((System_RuntimeTypeHandle_o)(lVar6 + 0x20));
    LocalizedStringExt__ThrowInvalidVariableError
              (locKey,variableName,variableType);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c5c20


void LocalizedStringExt__SetVariable
               (UnityEngine_Localization_LocalizedString_o *locKey,System_String_o *variableName,
               uint32_t value,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *pUVar2;
  void *pvVar3;
  code *pcVar4;
  longlong lVar5;
  longlong lVar6;
  bool bVar7;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *pUVar8;
  System_Type_o *variableType;
  Il2CppObject *obj;
  undefined8 unaff_RDI;
  
  if (cRam0000000184bddb5e == '\0') {
    il2cpp_init_metadata(&UnityEngine_Localization_SmartFormat_PersistentVariables_UIntVariable_TypeInfo);
    il2cpp_init_metadata(&
                  Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<uint>_set_Value__
                 );
    cRam0000000184bddb5e = '\x01';
  }
  if (locKey != (UnityEngine_Localization_LocalizedString_o *)0x0) {
    pUVar8 = UnityEngine_Localization_LocalizedString__get_Item
                       (locKey,variableName);
    lVar6 = _DAT_184bf8b40;
    lVar5 = 
    _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<uint>_set_Value__;
    if (pUVar8 != (UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *)0x0) {
      pUVar2 = pUVar8->klass;
      bVar1 = (UnityEngine_Localization_SmartFormat_PersistentVariables_UIntVariable_TypeInfo->_2).
              naturalAligment;
      if ((bVar1 <= (pUVar2->_2).naturalAligment) &&
         ((pUVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)
          UnityEngine_Localization_SmartFormat_PersistentVariables_UIntVariable_TypeInfo)) {
        obj = (Il2CppObject *)
              func_0x00018044ede0(*(undefined8 *)
                                   (*(longlong *)
                                     (*(longlong *)
                                       (
                                       _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<uint>_set_Value__
                                       + 0x20) + 0xc0) + 8),&stack0x00000010,
                                  _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<uint>_set_Value__
                                  ,pUVar2,unaff_RDI);
        bVar7 = System_UInt32__Equals
                          ((int)pUVar8 + 0x10,obj,
                           *(MethodInfo **)
                            (*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x20));
        if (!bVar7) {
          pvVar3 = pUVar8[1].monitor;
          *(uint32_t *)&pUVar8[1].klass = value;
          if (pvVar3 != (void *)0x0) {
            (**(code **)((longlong)pvVar3 + 0x18))
                      (*(undefined8 *)((longlong)pvVar3 + 0x40),pUVar8,
                       *(undefined8 *)((longlong)pvVar3 + 0x28));
          }
        }
        return;
      }
    }
    func_0x0001800021b0(_DAT_184bf8bd0);
    variableType = System_Type__GetTypeFromHandle
                             ((System_RuntimeTypeHandle_o)(lVar6 + 0x20));
    LocalizedStringExt__ThrowInvalidVariableError
              (locKey,variableName,variableType);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c5de0


void LocalizedStringExt__SetVariable
               (UnityEngine_Localization_LocalizedString_o *locKey,System_String_o *variableName,
               bool value,MethodInfo *method)

{
  byte bVar1;
  void *pvVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  bool bVar6;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *pUVar7;
  System_Type_o *variableType;
  Il2CppObject *obj;
  
  if (cRam0000000184bddb5f == '\0') {
    il2cpp_init_metadata(&UnityEngine_Localization_SmartFormat_PersistentVariables_BoolVariable_TypeInfo);
    il2cpp_init_metadata(&
                  Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<bool>_set_Value__
                 );
    cRam0000000184bddb5f = '\x01';
  }
  if (locKey != (UnityEngine_Localization_LocalizedString_o *)0x0) {
    pUVar7 = UnityEngine_Localization_LocalizedString__get_Item
                       (locKey,variableName);
    lVar5 = _DAT_184bf8b18;
    lVar4 = 
    _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<bool>_set_Value__;
    if (pUVar7 != (UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *)0x0) {
      bVar1 = (UnityEngine_Localization_SmartFormat_PersistentVariables_BoolVariable_TypeInfo->_2).
              naturalAligment;
      if ((bVar1 <= (pUVar7->klass->_2).naturalAligment) &&
         ((pUVar7->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)
          UnityEngine_Localization_SmartFormat_PersistentVariables_BoolVariable_TypeInfo)) {
        obj = (Il2CppObject *)
              func_0x00018044ede0(*(undefined8 *)
                                   (*(longlong *)
                                     (*(longlong *)
                                       (
                                       _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<bool>_set_Value__
                                       + 0x20) + 0xc0) + 8),&stack0x00000010);
        if (*(int *)(_DAT_184bf8b18 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        bVar6 = System_Boolean__Equals
                          ((bool)((char)pUVar7 + '\x10'),obj,
                           *(MethodInfo **)
                            (*(longlong *)(*(longlong *)(lVar4 + 0x20) + 0xc0) + 0x20));
        if (!bVar6) {
          pvVar2 = pUVar7[1].monitor;
          *(bool *)&pUVar7[1].klass = value;
          if (pvVar2 != (void *)0x0) {
            (**(code **)((longlong)pvVar2 + 0x18))
                      (*(undefined8 *)((longlong)pvVar2 + 0x40),pUVar7,
                       *(undefined8 *)((longlong)pvVar2 + 0x28));
          }
        }
        return;
      }
    }
    func_0x0001800021b0(_DAT_184bf8bd0);
    variableType = System_Type__GetTypeFromHandle
                             ((System_RuntimeTypeHandle_o)(lVar5 + 0x20));
    LocalizedStringExt__ThrowInvalidVariableError
              (locKey,variableName,variableType);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c6260


void LocalizedStringExt__SetVariable
               (UnityEngine_Localization_LocalizedString_o *locKey,System_String_o *variableName,
               float value,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *pUVar2;
  void *pvVar3;
  code *pcVar4;
  longlong lVar5;
  longlong lVar6;
  bool bVar7;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *pUVar8;
  System_Type_o *variableType;
  Il2CppObject *obj;
  undefined8 unaff_RDI;
  undefined8 in_R8;
  float __this;
  undefined4 unaff_XMM6_Da;
  undefined4 unaff_XMM6_Db;
  undefined4 unaff_XMM6_Dc;
  undefined4 unaff_XMM6_Dd;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar9 = CONCAT44(unaff_XMM6_Db,unaff_XMM6_Da);
  uVar10 = CONCAT44(unaff_XMM6_Dd,unaff_XMM6_Dc);
  if (cRam0000000184bddb60 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Localization_SmartFormat_PersistentVariables_FloatVariable_TypeInfo,
                  variableName,in_R8,method,uVar9,uVar10);
    il2cpp_init_metadata(&
                  Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<float>_set_Value__
                 );
    cRam0000000184bddb60 = '\x01';
  }
  if (locKey != (UnityEngine_Localization_LocalizedString_o *)0x0) {
    pUVar8 = UnityEngine_Localization_LocalizedString__get_Item
                       (locKey,variableName);
    lVar6 = _DAT_184bf8b68;
    lVar5 = 
    _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<float>_set_Value__;
    if (pUVar8 != (UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *)0x0) {
      pUVar2 = pUVar8->klass;
      bVar1 = (UnityEngine_Localization_SmartFormat_PersistentVariables_FloatVariable_TypeInfo->_2).
              naturalAligment;
      if ((bVar1 <= (pUVar2->_2).naturalAligment) &&
         ((pUVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)
          UnityEngine_Localization_SmartFormat_PersistentVariables_FloatVariable_TypeInfo)) {
        obj = (Il2CppObject *)
              func_0x00018044ede0(*(undefined8 *)
                                   (*(longlong *)
                                     (*(longlong *)
                                       (
                                       _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<float>_set_Value__
                                       + 0x20) + 0xc0) + 8),&stack0x00000010,
                                  _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<float>_set_Value__
                                  ,pUVar2,uVar9,uVar10,unaff_RDI);
        bVar7 = System_Single__Equals
                          (__this,obj,
                           *(MethodInfo **)
                            (*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x20));
        if (!bVar7) {
          pvVar3 = pUVar8[1].monitor;
          *(float *)&pUVar8[1].klass = value;
          if (pvVar3 != (void *)0x0) {
            (**(code **)((longlong)pvVar3 + 0x18))
                      (*(undefined8 *)((longlong)pvVar3 + 0x40),pUVar8,
                       *(undefined8 *)((longlong)pvVar3 + 0x28));
          }
        }
        return;
      }
    }
    func_0x0001800021b0(_DAT_184bf8bd0);
    variableType = System_Type__GetTypeFromHandle
                             ((System_RuntimeTypeHandle_o)(lVar6 + 0x20));
    LocalizedStringExt__ThrowInvalidVariableError
              (locKey,variableName,variableType);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c6170


void LocalizedStringExt__SetVariable
               (UnityEngine_Localization_LocalizedString_o *locKey,System_String_o *variableName,
               double value,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *pUVar2;
  void *pvVar3;
  code *pcVar4;
  longlong lVar5;
  longlong lVar6;
  bool bVar7;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *pUVar8;
  System_Type_o *variableType;
  Il2CppObject *obj;
  undefined8 unaff_RDI;
  double __this;
  undefined4 unaff_XMM6_Da;
  undefined4 unaff_XMM6_Db;
  undefined4 unaff_XMM6_Dc;
  undefined4 unaff_XMM6_Dd;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar9 = CONCAT44(unaff_XMM6_Db,unaff_XMM6_Da);
  uVar10 = CONCAT44(unaff_XMM6_Dd,unaff_XMM6_Dc);
  if (cRam0000000184bddb61 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Localization_SmartFormat_PersistentVariables_DoubleVariable_TypeInfo,
                  variableName,SUB84(value,0),method,uVar9,uVar10);
    il2cpp_init_metadata(&
                  Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<double>_set_Value__
                 );
    cRam0000000184bddb61 = '\x01';
  }
  if (locKey != (UnityEngine_Localization_LocalizedString_o *)0x0) {
    pUVar8 = UnityEngine_Localization_LocalizedString__get_Item
                       (locKey,variableName);
    lVar6 = _DAT_184bf8b70;
    lVar5 = 
    _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<double>_set_Value__;
    if (pUVar8 != (UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *)0x0) {
      pUVar2 = pUVar8->klass;
      bVar1 = (UnityEngine_Localization_SmartFormat_PersistentVariables_DoubleVariable_TypeInfo->_2)
              .naturalAligment;
      if ((bVar1 <= (pUVar2->_2).naturalAligment) &&
         ((pUVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)
          UnityEngine_Localization_SmartFormat_PersistentVariables_DoubleVariable_TypeInfo)) {
        obj = (Il2CppObject *)
              func_0x00018044ede0(*(undefined8 *)
                                   (*(longlong *)
                                     (*(longlong *)
                                       (
                                       _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<double>_set_Value__
                                       + 0x20) + 0xc0) + 8),&stack0x00000008,
                                  _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<double>_set_Value__
                                  ,pUVar2,uVar9,uVar10,unaff_RDI);
        bVar7 = System_Double__Equals
                          (__this,obj,
                           *(MethodInfo **)
                            (*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x20));
        if (!bVar7) {
          pvVar3 = pUVar8[1].monitor;
          pUVar8[1].klass =
               (UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *)value;
          if (pvVar3 != (void *)0x0) {
            (**(code **)((longlong)pvVar3 + 0x18))
                      (*(undefined8 *)((longlong)pvVar3 + 0x40),pUVar8,
                       *(undefined8 *)((longlong)pvVar3 + 0x28));
          }
        }
        return;
      }
    }
    func_0x0001800021b0(_DAT_184bf8bd0);
    variableType = System_Type__GetTypeFromHandle
                             ((System_RuntimeTypeHandle_o)(lVar6 + 0x20));
    LocalizedStringExt__ThrowInvalidVariableError
              (locKey,variableName,variableType);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c6350


void LocalizedStringExt__SetVariable
               (UnityEngine_Localization_LocalizedString_o *locKey,System_String_o *variableName,
               int16_t value,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *pUVar2;
  void *pvVar3;
  code *pcVar4;
  longlong lVar5;
  longlong lVar6;
  bool bVar7;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *pUVar8;
  System_Type_o *variableType;
  Il2CppObject *obj;
  undefined8 unaff_RDI;
  
  if (cRam0000000184bddb62 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Localization_SmartFormat_PersistentVariables_ShortVariable_TypeInfo);
    il2cpp_init_metadata(&
                  Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<short>_set_Value__
                 );
    cRam0000000184bddb62 = '\x01';
  }
  if (locKey != (UnityEngine_Localization_LocalizedString_o *)0x0) {
    pUVar8 = UnityEngine_Localization_LocalizedString__get_Item
                       (locKey,variableName);
    lVar6 = _DAT_184bf8b28;
    lVar5 = 
    _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<short>_set_Value__;
    if (pUVar8 != (UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *)0x0) {
      pUVar2 = pUVar8->klass;
      bVar1 = (UnityEngine_Localization_SmartFormat_PersistentVariables_ShortVariable_TypeInfo->_2).
              naturalAligment;
      if ((bVar1 <= (pUVar2->_2).naturalAligment) &&
         ((pUVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)
          UnityEngine_Localization_SmartFormat_PersistentVariables_ShortVariable_TypeInfo)) {
        obj = (Il2CppObject *)
              func_0x00018044ede0(*(undefined8 *)
                                   (*(longlong *)
                                     (*(longlong *)
                                       (
                                       _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<short>_set_Value__
                                       + 0x20) + 0xc0) + 8),&stack0x00000010,
                                  _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<short>_set_Value__
                                  ,pUVar2,unaff_RDI);
        bVar7 = System_Int16__Equals
                          ((short)pUVar8 + 0x10,obj,
                           *(MethodInfo **)
                            (*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x20));
        if (!bVar7) {
          pvVar3 = pUVar8[1].monitor;
          *(int16_t *)&pUVar8[1].klass = value;
          if (pvVar3 != (void *)0x0) {
            (**(code **)((longlong)pvVar3 + 0x18))
                      (*(undefined8 *)((longlong)pvVar3 + 0x40),pUVar8,
                       *(undefined8 *)((longlong)pvVar3 + 0x28));
          }
        }
        return;
      }
    }
    func_0x0001800021b0(_DAT_184bf8bd0);
    variableType = System_Type__GetTypeFromHandle
                             ((System_RuntimeTypeHandle_o)(lVar6 + 0x20));
    LocalizedStringExt__ThrowInvalidVariableError
              (locKey,variableName,variableType);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c5d00


void LocalizedStringExt__SetVariable
               (UnityEngine_Localization_LocalizedString_o *locKey,System_String_o *variableName,
               uint16_t value,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *pUVar2;
  void *pvVar3;
  code *pcVar4;
  longlong lVar5;
  longlong lVar6;
  bool bVar7;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *pUVar8;
  System_Type_o *variableType;
  Il2CppObject *obj;
  undefined8 unaff_RDI;
  
  if (cRam0000000184bddb63 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Localization_SmartFormat_PersistentVariables_UShortVariable_TypeInfo)
    ;
    il2cpp_init_metadata(&
                  Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<ushort>_set_Value__
                 );
    cRam0000000184bddb63 = '\x01';
  }
  if (locKey != (UnityEngine_Localization_LocalizedString_o *)0x0) {
    pUVar8 = UnityEngine_Localization_LocalizedString__get_Item
                       (locKey,variableName);
    lVar6 = _DAT_184bf8b30;
    lVar5 = 
    _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<ushort>_set_Value__;
    if (pUVar8 != (UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *)0x0) {
      pUVar2 = pUVar8->klass;
      bVar1 = (UnityEngine_Localization_SmartFormat_PersistentVariables_UShortVariable_TypeInfo->_2)
              .naturalAligment;
      if ((bVar1 <= (pUVar2->_2).naturalAligment) &&
         ((pUVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)
          UnityEngine_Localization_SmartFormat_PersistentVariables_UShortVariable_TypeInfo)) {
        obj = (Il2CppObject *)
              func_0x00018044ede0(*(undefined8 *)
                                   (*(longlong *)
                                     (*(longlong *)
                                       (
                                       _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<ushort>_set_Value__
                                       + 0x20) + 0xc0) + 8),&stack0x00000010,
                                  _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<ushort>_set_Value__
                                  ,pUVar2,unaff_RDI);
        bVar7 = System_UInt16__Equals
                          ((short)pUVar8 + 0x10,obj,
                           *(MethodInfo **)
                            (*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x20));
        if (!bVar7) {
          pvVar3 = pUVar8[1].monitor;
          *(uint16_t *)&pUVar8[1].klass = value;
          if (pvVar3 != (void *)0x0) {
            (**(code **)((longlong)pvVar3 + 0x18))
                      (*(undefined8 *)((longlong)pvVar3 + 0x40),pUVar8,
                       *(undefined8 *)((longlong)pvVar3 + 0x28));
          }
        }
        return;
      }
    }
    func_0x0001800021b0(_DAT_184bf8bd0);
    variableType = System_Type__GetTypeFromHandle
                             ((System_RuntimeTypeHandle_o)(lVar6 + 0x20));
    LocalizedStringExt__ThrowInvalidVariableError
              (locKey,variableName,variableType);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c5ec0


void LocalizedStringExt__SetVariable
               (UnityEngine_Localization_LocalizedString_o *locKey,System_String_o *variableName,
               int64_t value,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *pUVar2;
  void *pvVar3;
  code *pcVar4;
  longlong lVar5;
  longlong lVar6;
  bool bVar7;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *pUVar8;
  System_Type_o *variableType;
  Il2CppObject *obj;
  undefined8 unaff_RDI;
  
  if (cRam0000000184bddb64 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Localization_SmartFormat_PersistentVariables_LongVariable_TypeInfo);
    il2cpp_init_metadata(&
                  Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<long>_set_Value__
                 );
    cRam0000000184bddb64 = '\x01';
  }
  if (locKey != (UnityEngine_Localization_LocalizedString_o *)0x0) {
    pUVar8 = UnityEngine_Localization_LocalizedString__get_Item
                       (locKey,variableName);
    lVar6 = _DAT_184bf8b58;
    lVar5 = 
    _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<long>_set_Value__;
    if (pUVar8 != (UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *)0x0) {
      pUVar2 = pUVar8->klass;
      bVar1 = (UnityEngine_Localization_SmartFormat_PersistentVariables_LongVariable_TypeInfo->_2).
              naturalAligment;
      if ((bVar1 <= (pUVar2->_2).naturalAligment) &&
         ((pUVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)
          UnityEngine_Localization_SmartFormat_PersistentVariables_LongVariable_TypeInfo)) {
        obj = (Il2CppObject *)
              func_0x00018044ede0(*(undefined8 *)
                                   (*(longlong *)
                                     (*(longlong *)
                                       (
                                       _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<long>_set_Value__
                                       + 0x20) + 0xc0) + 8),&stack0x00000008,
                                  _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<long>_set_Value__
                                  ,pUVar2,unaff_RDI);
        bVar7 = System_Int64__Equals
                          ((int64_t)(pUVar8 + 1),obj,
                           *(MethodInfo **)
                            (*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x20));
        if (!bVar7) {
          pvVar3 = pUVar8[1].monitor;
          pUVar8[1].klass =
               (UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *)value;
          if (pvVar3 != (void *)0x0) {
            (**(code **)((longlong)pvVar3 + 0x18))
                      (*(undefined8 *)((longlong)pvVar3 + 0x40),pUVar8,
                       *(undefined8 *)((longlong)pvVar3 + 0x28));
          }
        }
        return;
      }
    }
    func_0x0001800021b0(_DAT_184bf8bd0);
    variableType = System_Type__GetTypeFromHandle
                             ((System_RuntimeTypeHandle_o)(lVar6 + 0x20));
    LocalizedStringExt__ThrowInvalidVariableError
              (locKey,variableName,variableType);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c6090


void LocalizedStringExt__SetVariable
               (UnityEngine_Localization_LocalizedString_o *locKey,System_String_o *variableName,
               uint64_t value,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *pUVar2;
  void *pvVar3;
  code *pcVar4;
  longlong lVar5;
  longlong lVar6;
  bool bVar7;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *pUVar8;
  System_Type_o *variableType;
  Il2CppObject *obj;
  undefined8 unaff_RDI;
  
  if (cRam0000000184bddb65 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Localization_SmartFormat_PersistentVariables_ULongVariable_TypeInfo);
    il2cpp_init_metadata(&
                  Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<ulong>_set_Value__
                 );
    cRam0000000184bddb65 = '\x01';
  }
  if (locKey != (UnityEngine_Localization_LocalizedString_o *)0x0) {
    pUVar8 = UnityEngine_Localization_LocalizedString__get_Item
                       (locKey,variableName);
    lVar6 = _DAT_184bf8b60;
    lVar5 = 
    _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<ulong>_set_Value__;
    if (pUVar8 != (UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *)0x0) {
      pUVar2 = pUVar8->klass;
      bVar1 = (UnityEngine_Localization_SmartFormat_PersistentVariables_ULongVariable_TypeInfo->_2).
              naturalAligment;
      if ((bVar1 <= (pUVar2->_2).naturalAligment) &&
         ((pUVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)
          UnityEngine_Localization_SmartFormat_PersistentVariables_ULongVariable_TypeInfo)) {
        obj = (Il2CppObject *)
              func_0x00018044ede0(*(undefined8 *)
                                   (*(longlong *)
                                     (*(longlong *)
                                       (
                                       _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<ulong>_set_Value__
                                       + 0x20) + 0xc0) + 8),&stack0x00000008,
                                  _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<ulong>_set_Value__
                                  ,pUVar2,unaff_RDI);
        bVar7 = System_UInt64__Equals
                          ((uint64_t)(pUVar8 + 1),obj,
                           *(MethodInfo **)
                            (*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x20));
        if (!bVar7) {
          pvVar3 = pUVar8[1].monitor;
          pUVar8[1].klass =
               (UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *)value;
          if (pvVar3 != (void *)0x0) {
            (**(code **)((longlong)pvVar3 + 0x18))
                      (*(undefined8 *)((longlong)pvVar3 + 0x40),pUVar8,
                       *(undefined8 *)((longlong)pvVar3 + 0x28));
          }
        }
        return;
      }
    }
    func_0x0001800021b0(_DAT_184bf8bd0);
    variableType = System_Type__GetTypeFromHandle
                             ((System_RuntimeTypeHandle_o)(lVar6 + 0x20));
    LocalizedStringExt__ThrowInvalidVariableError
              (locKey,variableName,variableType);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c5b30


void LocalizedStringExt__SetVariable
               (UnityEngine_Localization_LocalizedString_o *locKey,System_String_o *variableName,
               UnityEngine_Object_o *value,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *pUVar2;
  void *pvVar3;
  code *pcVar4;
  Il2CppType *handle;
  char cVar5;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *pUVar6;
  System_Type_o *variableType;
  undefined8 unaff_RDI;
  
  if (cRam0000000184bddb66 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Localization_SmartFormat_PersistentVariables_ObjectVariable_TypeInfo)
    ;
    il2cpp_init_metadata(&UnityEngine_Object_var);
    il2cpp_init_metadata(&
                  Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<Object>_set_Value__
                 );
    cRam0000000184bddb66 = '\x01';
  }
  if (locKey != (UnityEngine_Localization_LocalizedString_o *)0x0) {
    pUVar6 = UnityEngine_Localization_LocalizedString__get_Item
                       (locKey,variableName);
    handle = UnityEngine_Object_var;
    if (pUVar6 != (UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *)0x0) {
      pUVar2 = pUVar6->klass;
      bVar1 = (UnityEngine_Localization_SmartFormat_PersistentVariables_ObjectVariable_TypeInfo->_2)
              .naturalAligment;
      if ((bVar1 <= (pUVar2->_2).naturalAligment) &&
         ((pUVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)
          UnityEngine_Localization_SmartFormat_PersistentVariables_ObjectVariable_TypeInfo)) {
        if ((pUVar6[1].klass !=
             (UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *)0x0) &&
           (pvVar3 = ((pUVar6[1].klass)->_1).image,
           cVar5 = (**(code **)((longlong)pvVar3 + 0x138))
                             (pUVar6[1].klass,value,*(undefined8 *)((longlong)pvVar3 + 0x140),pUVar2
                              ,unaff_RDI), cVar5 != '\0')) {
          return;
        }
        pUVar6[1].klass =
             (UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *)value;
        func_0x00018044ee10(pUVar6 + 1,value);
        pvVar3 = pUVar6[1].monitor;
        if (pvVar3 != (void *)0x0) {
          (**(code **)((longlong)pvVar3 + 0x18))
                    (*(undefined8 *)((longlong)pvVar3 + 0x40),pUVar6,
                     *(undefined8 *)((longlong)pvVar3 + 0x28));
        }
        return;
      }
    }
    func_0x0001800021b0(_DAT_184bf8bd0);
    variableType = System_Type__GetTypeFromHandle
                             ((System_RuntimeTypeHandle_o)handle);
    LocalizedStringExt__ThrowInvalidVariableError
              (locKey,variableName,variableType);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c5a20


System_String_o *
LocalizedStringExt__GetLocKeyId
          (UnityEngine_Localization_LocalizedString_o *locKey,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Localization_LocalizedString_Fields *pUVar2;
  UnityEngine_Localization_Tables_TableReference_o *pUVar3;
  bool bVar4;
  UnityEngine_Localization_Settings_LocalizedStringDatabase_o *pUVar5;
  undefined8 *puVar6;
  UnityEngine_Localization_Tables_SharedTableData_SharedTableEntry_o *pUVar7;
  System_String_o *pSVar8;
  undefined1 auStack_58 [16];
  int64_t iStack_48;
  System_String_o *pSStack_40;
  undefined8 uStack_38;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int32_t iStack_1c;
  int32_t iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (cRam0000000184bddb67 == '\0') {
    il2cpp_init_metadata(&
                  Method_UnityEngine_Localization_Settings_LocalizedDatabase_TableEntryResult<StringTable__StringTableEntry>_get_Entry__
                 );
    cRam0000000184bddb67 = '\x01';
  }
  if (locKey != (UnityEngine_Localization_LocalizedString_o *)0x0) {
    pSVar8 = (locKey->fields).super.m_TableEntryReference.fields.m_Key;
    bVar4 = System_String__IsNullOrEmpty(pSVar8);
    if (!bVar4) {
      return pSVar8;
    }
    pUVar5 = UnityEngine_Localization_LocalizedStringTable__get_Database();
    if (pUVar5 != (UnityEngine_Localization_Settings_LocalizedStringDatabase_o *)0x0) {
      iStack_48 = (locKey->fields).super.m_TableEntryReference.fields.m_KeyId;
      pSStack_40 = (locKey->fields).super.m_TableEntryReference.fields.m_Key;
      pUVar2 = &locKey->fields;
      uStack_38._0_1_ = (pUVar2->super).m_TableEntryReference.fields.m_Valid;
      uStack_38._1_3_ = *(undefined3 *)&(pUVar2->super).m_TableEntryReference.fields.field_0x11;
      uStack_38._4_4_ = (pUVar2->super).m_TableEntryReference.fields._ReferenceType_k__BackingField;
      uStack_28 = *(undefined4 *)
                   &(locKey->fields).super.m_TableReference.fields.m_TableCollectionName;
      uStack_24 = *(undefined4 *)
                   ((longlong)&(locKey->fields).super.m_TableReference.fields.m_TableCollectionName
                   + 4);
      uStack_20 = *(undefined4 *)&(locKey->fields).super.m_TableReference.fields.m_Valid;
      iStack_1c = (locKey->fields).super.m_TableReference.fields._ReferenceType_k__BackingField;
      iStack_18 = (locKey->fields).super.m_TableReference.fields.
                  _TableCollectionNameGuid_k__BackingField.fields._a;
      pUVar3 = &(locKey->fields).super.m_TableReference;
      uStack_14._0_2_ = (pUVar3->fields)._TableCollectionNameGuid_k__BackingField.fields._b;
      uStack_14._2_2_ = (pUVar3->fields)._TableCollectionNameGuid_k__BackingField.fields._c;
      pUVar3 = &(locKey->fields).super.m_TableReference;
      uStack_10._0_1_ = (pUVar3->fields)._TableCollectionNameGuid_k__BackingField.fields._d;
      uStack_10._1_1_ = (pUVar3->fields)._TableCollectionNameGuid_k__BackingField.fields._e;
      uStack_10._2_1_ = (pUVar3->fields)._TableCollectionNameGuid_k__BackingField.fields._f;
      uStack_10._3_1_ = (pUVar3->fields)._TableCollectionNameGuid_k__BackingField.fields._g;
      pUVar3 = &(locKey->fields).super.m_TableReference;
      uStack_c._0_1_ = (pUVar3->fields)._TableCollectionNameGuid_k__BackingField.fields._h;
      uStack_c._1_1_ = (pUVar3->fields)._TableCollectionNameGuid_k__BackingField.fields._i;
      uStack_c._2_1_ = (pUVar3->fields)._TableCollectionNameGuid_k__BackingField.fields._j;
      uStack_c._3_1_ = (pUVar3->fields)._TableCollectionNameGuid_k__BackingField.fields._k;
      puVar6 = (undefined8 *)
               (*(pUVar5->klass->vtable)._16_GetTableEntry.methodPtr)
                         (auStack_58,pUVar5,&uStack_28,&iStack_48,0,0,
                          (pUVar5->klass->vtable)._16_GetTableEntry.method);
      if ((UnityEngine_Localization_Tables_TableEntry_o *)*puVar6 !=
          (UnityEngine_Localization_Tables_TableEntry_o *)0x0) {
        pUVar7 = UnityEngine_Localization_Tables_TableEntry__get_SharedEntry
                           ((UnityEngine_Localization_Tables_TableEntry_o *)*puVar6);
        if (pUVar7 != (UnityEngine_Localization_Tables_SharedTableData_SharedTableEntry_o *)0x0) {
          return (pUVar7->fields).m_Key;
        }
      }
    }
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    pSVar8 = (System_String_o *)(*pcVar1)();
    return pSVar8;
  }
  return (System_String_o *)0x0;
}


// RVA 0x5c6510


void LocalizedStringExt__ThrowInvalidVariableError
               (UnityEngine_Localization_LocalizedString_o *locKey,System_String_o *variableName,
               System_Type_o *variableType,MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *arg1;
  System_String_o *pSVar2;
  undefined8 uVar3;
  System_ArgumentException_o *__this;
  
  FUN_1800020b0(variableType);
  arg1 = (Il2CppObject *)func_0x000180001ff0(8,variableType);
  pSVar2 = (System_String_o *)
           func_0x00018044faf0(&Str__LocalizedString__Unable_to_find___0___of_type___1___on___2_);
  pSVar2 = System_String__Format
                     (pSVar2,(Il2CppObject *)variableName,arg1,(Il2CppObject *)locKey);
  uVar3 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
  __this = (System_ArgumentException_o *)func_0x00018044fd60(uVar3);
  System_ArgumentException___ctor(__this,pSVar2);
  uVar3 = func_0x00018044faf0(&Method_LocalizedStringExt_ThrowInvalidVariableError__);
  FUN_18044fd80(__this,uVar3);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


