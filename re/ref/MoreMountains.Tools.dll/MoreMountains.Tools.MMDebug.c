// RVA 0x203b470


System_Reflection_MethodInfo_array * MoreMountains_Tools_MMDebug__get_Commands(MethodInfo *method)

{
  code *pcVar1;
  System_AppDomain_o *__this;
  System_Reflection_Assembly_array *source;
  System_Func_Assembly__IEnumerable_MethodInfo___o *selector;
  System_Collections_Generic_IEnumerable_TResult__o *source_00;
  System_Object_array *pSVar2;
  System_Reflection_MethodInfo_array *pSVar3;
  
  if (MoreMountains_Tools_MMDebug_TypeInfo->static_fields->_commands ==
      (System_Reflection_MethodInfo_array *)0x0) {
    __this = System_AppDomain__getCurDomain();
    if (__this == (System_AppDomain_o *)0x0) {
      FUN_18044fdc0();
      pcVar1 = (code *)swi(3);
      pSVar3 = (System_Reflection_MethodInfo_array *)(*pcVar1)();
      return pSVar3;
    }
    source = System_AppDomain__GetAssemblies(__this);
    if (*(int *)&(MoreMountains_Tools_MMDebug_<>c_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMDebug_<>c_TypeInfo);
    }
    selector = MoreMountains_Tools_MMDebug_<>c_TypeInfo->static_fields->__9__6_0;
    if (selector == (System_Func_Assembly__IEnumerable_MethodInfo___o *)0x0) {
      if (*(int *)&(MoreMountains_Tools_MMDebug_<>c_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMDebug_<>c_TypeInfo);
      }
      selector = (System_Func_Assembly__IEnumerable_MethodInfo___o *)
                 func_0x00018044fd60(System_Func<Assembly__IEnumerable<MethodInfo>>_TypeInfo);
      System_Func<object__Nullable<bool>>___ctor();
      MoreMountains_Tools_MMDebug_<>c_TypeInfo->static_fields->__9__6_0 = selector;
      func_0x00018044ee10(&MoreMountains_Tools_MMDebug_<>c_TypeInfo->static_fields->__9__6_0,
                          selector);
    }
    source_00 = System_Linq_Enumerable__SelectMany<KeyValuePair<object__object>__object>
                          ((System_Collections_Generic_IEnumerable_TSource__o *)source,
                           (System_Func_TSource__IEnumerable_TResult___o *)selector,
                           _Method_System_Linq_Enumerable_SelectMany<Assembly__MethodInfo>__);
    pSVar2 = System_Linq_Enumerable__ToArray<object>
                       ((System_Collections_Generic_IEnumerable_TSource__o *)source_00,
                        _Method_System_Linq_Enumerable_ToArray<MethodInfo>__);
    MoreMountains_Tools_MMDebug_TypeInfo->static_fields->_commands =
         (System_Reflection_MethodInfo_array *)pSVar2;
    func_0x00018044ee10(MoreMountains_Tools_MMDebug_TypeInfo->static_fields,pSVar2);
  }
  return MoreMountains_Tools_MMDebug_TypeInfo->static_fields->_commands;
}


// RVA 0x2038f20


void MoreMountains_Tools_MMDebug__DebugLogCommand(System_String_o *command,MethodInfo *method)

{
  int iVar1;
  System_Reflection_MethodInfo_array *source;
  code *pcVar2;
  char cVar3;
  bool bVar4;
  uint16_t c;
  System_Configuration_ConfigurationCollectionAttribute_o *__this;
  System_Char_array *separator;
  System_String_array *pSVar5;
  System_String_o *pSVar6;
  System_String_o *pSVar7;
  System_Configuration_ConfigurationCollectionAttribute_c *pSVar8;
  System_AppDomain_o *__this_00;
  System_Reflection_Assembly_array *source_00;
  System_Func_Assembly__IEnumerable_MethodInfo___o *selector;
  System_Collections_Generic_IEnumerable_TResult__o *source_01;
  System_Object_array *pSVar9;
  System_Func_TSource__bool__o *predicate;
  System_Collections_Generic_IEnumerable_TSource__o *pSVar10;
  System_Func_MethodInfo__bool__o *pSVar11;
  Unity_VisualScripting_Namespace_o *pUVar12;
  System_Collections_Generic_IEnumerable_T__o *source_02;
  Il2CppObject *pIVar13;
  System_Object_array *parameters;
  longlong lVar14;
  undefined8 uVar15;
  MethodInfo *in_R8;
  MethodInfo *method_00;
  uint16_t auStackX_8 [4];
  undefined4 auStackX_18 [4];
  
  if (cRam0000000184be6ed1 == '\0') {
    il2cpp_init_metadata(&char___TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Reflection_CustomAttributeExtensions_GetCustomAttributes<MMDebugLogCommandArgumentCountAttribute>__
                 );
    il2cpp_init_metadata(&
                  Method_System_Linq_Enumerable_FirstOrDefault<MMDebugLogCommandArgumentCountAttribute>__
                 );
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_FirstOrDefault<MethodInfo>__);
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_ToArray<MethodInfo>__);
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_Where<MethodInfo>__);
    il2cpp_init_metadata(&System_Func<MethodInfo__bool>_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMDebug_TypeInfo);
    il2cpp_init_metadata(&object___TypeInfo);
    il2cpp_init_metadata(&string___TypeInfo);
    il2cpp_init_metadata(&Method_MoreMountains_Tools_MMDebug_<>c_<DebugLogCommand>b__7_1__);
    il2cpp_init_metadata(&Method_MoreMountains_Tools_MMDebug_<>c_<DebugLogCommand>b__7_2__);
    il2cpp_init_metadata(&Method_MoreMountains_Tools_MMDebug_<>c__DisplayClass7_0_<DebugLogCommand>b__0__);
    il2cpp_init_metadata(&MoreMountains_Tools_MMDebug_<>c__DisplayClass7_0_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMDebug_<>c_TypeInfo);
    il2cpp_init_metadata(&Str__needs_at_least_);
    il2cpp_init_metadata(&Str__not_found_);
    il2cpp_init_metadata(&Str__ff2a00);
    il2cpp_init_metadata(&Str_A_version_of_command_);
    il2cpp_init_metadata(&Str_Command_);
    il2cpp_init_metadata(&Str_Empty_command);
    il2cpp_init_metadata(&Str__with_arguments_could_not_be_found__Maybe_try_without_argume);
    il2cpp_init_metadata(&Str__FFC400);
    il2cpp_init_metadata(&Str__without_arguments_could_not_be_found_);
    il2cpp_init_metadata(&Str__arguments_);
    il2cpp_init_metadata(&Str_);
    cRam0000000184be6ed1 = '\x01';
  }
  auStackX_18[0] = 0;
  __this = (System_Configuration_ConfigurationCollectionAttribute_o *)
           func_0x00018044fd60(MoreMountains_Tools_MMDebug_<>c__DisplayClass7_0_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this,(System_Type_o *)0x0,in_R8);
  cVar3 = func_0x000182133030(command,**(undefined8 **)(_DAT_184bf8b80 + 0xb8));
  if ((cVar3 != '\0') || (command == (System_String_o *)0x0)) {
    MoreMountains_Tools_MMDebug__LogCommand(_Str_,_Str__ff2a00);
    return;
  }
  separator = (System_Char_array *)func_0x00018044ee90(char___TypeInfo,1);
  if (separator == (System_Char_array *)0x0) goto code_r0x00018203987f;
  if ((int)separator->max_length == 0) goto code_r0x000182039879;
  separator->m_Items[0] = 0x20;
  pSVar5 = System_String__Split(command,separator,1);
  if ((pSVar5 == (System_String_array *)0x0) || (pSVar5->max_length == 0)) {
    pSVar7 = _Str_Empty_command;
    if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60();
      pSVar7 = _Str_Empty_command;
    }
    goto code_r0x0001820397e7;
  }
  if ((int)pSVar5->max_length == 0) goto code_r0x000182039879;
  pSVar7 = pSVar5->m_Items[0];
  auStackX_8[0] = 0;
  bVar4 = System_String__IsNullOrEmpty(pSVar7);
  if (bVar4) {
    pSVar8 = (System_Configuration_ConfigurationCollectionAttribute_c *)
             **(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  }
  else {
    if (pSVar7 == (System_String_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    method_00 = (MethodInfo *)0x0;
    c = System_String__get_Chars(pSVar7,0);
    if (*(int *)(_DAT_184bf8b78 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    auStackX_8[0] = System_Char__ToUpper(c);
    pSVar6 = System_Char__ToString((uint16_t)auStackX_8,(System_IFormatProvider_o *)0x0,method_00);
    pSVar7 = System_String__Substring(pSVar7,1);
    pSVar8 = (System_Configuration_ConfigurationCollectionAttribute_c *)
             System_String__Concat(pSVar6,pSVar7);
  }
  if (__this == (System_Configuration_ConfigurationCollectionAttribute_o *)0x0)
  goto code_r0x00018203987f;
  __this[1].klass = pSVar8;
  func_0x00018044ee10(__this + 1);
  if (MoreMountains_Tools_MMDebug_TypeInfo->static_fields->_commands ==
      (System_Reflection_MethodInfo_array *)0x0) {
    __this_00 = System_AppDomain__getCurDomain();
    if (__this_00 == (System_AppDomain_o *)0x0) goto code_r0x00018203987f;
    source_00 = System_AppDomain__GetAssemblies(__this_00);
    if (*(int *)&(MoreMountains_Tools_MMDebug_<>c_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMDebug_<>c_TypeInfo);
    }
    selector = MoreMountains_Tools_MMDebug_<>c_TypeInfo->static_fields->__9__6_0;
    if (selector == (System_Func_Assembly__IEnumerable_MethodInfo___o *)0x0) {
      if (*(int *)&(MoreMountains_Tools_MMDebug_<>c_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMDebug_<>c_TypeInfo);
      }
      selector = (System_Func_Assembly__IEnumerable_MethodInfo___o *)
                 func_0x00018044fd60(System_Func<Assembly__IEnumerable<MethodInfo>>_TypeInfo);
      System_Func<object__Nullable<bool>>___ctor();
      MoreMountains_Tools_MMDebug_<>c_TypeInfo->static_fields->__9__6_0 = selector;
      func_0x00018044ee10(&MoreMountains_Tools_MMDebug_<>c_TypeInfo->static_fields->__9__6_0,
                          selector);
    }
    source_01 = System_Linq_Enumerable__SelectMany<KeyValuePair<object__object>__object>
                          ((System_Collections_Generic_IEnumerable_TSource__o *)source_00,
                           (System_Func_TSource__IEnumerable_TResult___o *)selector,
                           _Method_System_Linq_Enumerable_SelectMany<Assembly__MethodInfo>__);
    pSVar9 = System_Linq_Enumerable__ToArray<object>
                       ((System_Collections_Generic_IEnumerable_TSource__o *)source_01,
                        _Method_System_Linq_Enumerable_ToArray<MethodInfo>__);
    MoreMountains_Tools_MMDebug_TypeInfo->static_fields->_commands =
         (System_Reflection_MethodInfo_array *)pSVar9;
    func_0x00018044ee10(MoreMountains_Tools_MMDebug_TypeInfo->static_fields,pSVar9);
  }
  source = MoreMountains_Tools_MMDebug_TypeInfo->static_fields->_commands;
  predicate = (System_Func_TSource__bool__o *)
              func_0x00018044fd60(System_Func<MethodInfo__bool>_TypeInfo);
  System_Func<object__bool>___ctor();
  pSVar10 = System_Linq_Enumerable__Where<Int32Enum>
                      ((System_Collections_Generic_IEnumerable_TSource__o *)source,predicate,
                       _Method_System_Linq_Enumerable_Where<MethodInfo>__);
  pSVar9 = System_Linq_Enumerable__ToArray<object>
                     (pSVar10,_Method_System_Linq_Enumerable_ToArray<MethodInfo>__);
  if (pSVar9 == (System_Object_array *)0x0) goto code_r0x00018203987f;
  pSVar7 = _Str_Command_;
  pSVar6 = _Str__not_found_;
  if (pSVar9->max_length == 0) {
code_r0x0001820397b6:
    pSVar7 = System_String__Concat
                       (pSVar7,(System_String_o *)__this[1].klass,pSVar6);
code_r0x0001820397c2:
    iVar1 = *(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c;
  }
  else {
    if (1 < (int)pSVar5->max_length) {
      if (*(int *)&(MoreMountains_Tools_MMDebug_<>c_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60();
      }
      pSVar11 = MoreMountains_Tools_MMDebug_<>c_TypeInfo->static_fields->__9__7_2;
      if (pSVar11 == (System_Func_MethodInfo__bool__o *)0x0) {
        if (*(int *)&(MoreMountains_Tools_MMDebug_<>c_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60();
        }
        pSVar11 = (System_Func_MethodInfo__bool__o *)
                  func_0x00018044fd60(System_Func<MethodInfo__bool>_TypeInfo);
        System_Func<object__bool>___ctor();
        MoreMountains_Tools_MMDebug_<>c_TypeInfo->static_fields->__9__7_2 = pSVar11;
        func_0x00018044ee10(&MoreMountains_Tools_MMDebug_<>c_TypeInfo->static_fields->__9__7_2,
                            pSVar11);
      }
      pSVar10 = System_Linq_Enumerable__Where<Int32Enum>
                          ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar9,
                           (System_Func_TSource__bool__o *)pSVar11,
                           _Method_System_Linq_Enumerable_Where<MethodInfo>__);
      pUVar12 = (Unity_VisualScripting_Namespace_o *)
                System_Linq_Enumerable__FirstOrDefault<object>
                          (pSVar10,_Method_System_Linq_Enumerable_FirstOrDefault<MethodInfo>__);
      bVar4 = System_Object__Equals
                        (pUVar12,(Unity_VisualScripting_Namespace_o *)0x0);
      pSVar7 = _Str_A_version_of_command_;
      pSVar6 = _Str__with_arguments_could_not_be_found__Maybe_try_without_argume;
      if (bVar4) goto code_r0x0001820397b6;
      source_02 = System_Reflection_CustomAttributeExtensions__GetCustomAttributes<object>
                            ((System_Reflection_MemberInfo_o *)pUVar12,true,
                             _Method_System_Reflection_CustomAttributeExtensions_GetCustomAttributes<MMDebugLogCommandArgumentCountAttribute>__
                            );
      pIVar13 = System_Linq_Enumerable__FirstOrDefault<object>
                          ((System_Collections_Generic_IEnumerable_TSource__o *)source_02,
                           _Method_System_Linq_Enumerable_FirstOrDefault<MMDebugLogCommandArgumentCountAttribute>__
                          );
      if ((pIVar13 == (Il2CppObject *)0x0) ||
         (*(int *)&pIVar13[1].klass <= (int)pSVar5->max_length + -1)) {
        parameters = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,1);
        if (parameters == (System_Object_array *)0x0) goto code_r0x00018203987f;
        lVar14 = func_0x00018044ee30(pSVar5,(((parameters->obj).klass)->_1).element_class);
        if (lVar14 == 0) {
          uVar15 = func_0x00018044f6f0();
          FUN_18044fd80(uVar15,0);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        if ((int)parameters->max_length == 0) goto code_r0x000182039879;
        parameters->m_Items[0] = &pSVar5->obj;
        func_0x00018044ee10(parameters->m_Items,pSVar5);
        goto code_r0x00018203974a;
      }
      pSVar5 = (System_String_array *)func_0x00018044ee90(string___TypeInfo,5);
      if (pSVar5 == (System_String_array *)0x0) goto code_r0x00018203987f;
      if ((int)pSVar5->max_length == 0) goto code_r0x000182039879;
      pSVar5->m_Items[0] = _Str_A_version_of_command_;
      func_0x00018044ee10(pSVar5->m_Items);
      if ((uint)pSVar5->max_length < 2) goto code_r0x000182039879;
      pSVar5->m_Items[1] = (System_String_o *)__this[1].klass;
      func_0x00018044ee10(pSVar5->m_Items + 1);
      if ((uint)pSVar5->max_length < 3) goto code_r0x000182039879;
      pSVar5->m_Items[2] = _Str__needs_at_least_;
      func_0x00018044ee10(pSVar5->m_Items + 2);
      auStackX_18[0] = *(undefined4 *)&pIVar13[1].klass;
      pSVar7 = System_Int32__ToString((int32_t)auStackX_18);
      if ((uint)pSVar5->max_length < 4) goto code_r0x000182039879;
      pSVar5->m_Items[3] = pSVar7;
      func_0x00018044ee10(pSVar5->m_Items + 3,pSVar7);
      if ((uint)pSVar5->max_length < 5) goto code_r0x000182039879;
      pSVar5->m_Items[4] = _Str__arguments_;
      func_0x00018044ee10(pSVar5->m_Items + 4);
      pSVar7 = System_String__Concat(pSVar5);
      goto code_r0x0001820397c2;
    }
    parameters = (System_Object_array *)0x0;
    if (*(int *)&(MoreMountains_Tools_MMDebug_<>c_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60();
    }
    pSVar11 = MoreMountains_Tools_MMDebug_<>c_TypeInfo->static_fields->__9__7_1;
    if (pSVar11 == (System_Func_MethodInfo__bool__o *)0x0) {
      if (*(int *)&(MoreMountains_Tools_MMDebug_<>c_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60();
      }
      pSVar11 = (System_Func_MethodInfo__bool__o *)
                func_0x00018044fd60(System_Func<MethodInfo__bool>_TypeInfo);
      System_Func<object__bool>___ctor();
      MoreMountains_Tools_MMDebug_<>c_TypeInfo->static_fields->__9__7_1 = pSVar11;
      func_0x00018044ee10(&MoreMountains_Tools_MMDebug_<>c_TypeInfo->static_fields->__9__7_1,pSVar11
                         );
    }
    pSVar10 = System_Linq_Enumerable__Where<Int32Enum>
                        ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar9,
                         (System_Func_TSource__bool__o *)pSVar11,
                         _Method_System_Linq_Enumerable_Where<MethodInfo>__);
    pUVar12 = (Unity_VisualScripting_Namespace_o *)
              System_Linq_Enumerable__FirstOrDefault<object>
                        (pSVar10,_Method_System_Linq_Enumerable_FirstOrDefault<MethodInfo>__);
    bVar4 = System_Object__Equals
                      (pUVar12,(Unity_VisualScripting_Namespace_o *)0x0);
    if (!bVar4) {
code_r0x00018203974a:
      MoreMountains_Tools_MMDebug__LogCommand(command,_Str__FFC400);
      if ((int)pSVar9->max_length == 0) {
code_r0x000182039879:
        /*IndexOutOfRange*/ THROW();
        return;
      }
      if (pSVar9->m_Items[0] != (Il2CppObject *)0x0) {
        System_Reflection_MethodBase__Invoke
                  ((System_Reflection_MethodBase_o *)pSVar9->m_Items[0],(Il2CppObject *)0x0,
                   parameters);
        return;
      }
code_r0x00018203987f:
      /*NullRef*/ THROW();
      return;
    }
    pSVar7 = System_String__Concat
                       (_Str_A_version_of_command_,(System_String_o *)__this[1].klass,
                        _Str__without_arguments_could_not_be_found_);
    iVar1 = *(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c;
  }
  if (iVar1 == 0) {
    func_0x00018044fe60();
  }
code_r0x0001820397e7:
  MoreMountains_Tools_MMDebug__LogCommand(pSVar7,_Str__ff2a00);
  return;
}


// RVA 0x203aa00


void MoreMountains_Tools_MMDebug__LogCommand
               (System_String_o *command,System_String_o *color,MethodInfo *method)

{
  int32_t *piVar1;
  MoreMountains_Tools_MMDebug_DebugLogItem_o *pMVar2;
  UnityEngine_LazyLoadReference_Object__o *pUVar3;
  uint uVar4;
  System_Collections_Generic_List_MMDebug_DebugLogItem__o *__this;
  MoreMountains_Tools_MMDebug_DebugLogItem_array *pMVar5;
  MoreMountains_Tools_MMDebug_MMDebugLogEvent_Delegate_o *pMVar6;
  code *pcVar7;
  longlong lVar8;
  System_String_o *pSVar9;
  System_String_o *pSVar10;
  int32_t iVar11;
  UnityEngine_LazyLoadReference_Object__Fields UVar12;
  float fVar13;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  System_String_o *pSStack_98;
  System_String_o *pSStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  UnityEngine_UIElements_VisualTreeAsset_AssetEntry_o aUStack_78 [2];
  
  uStack_b8 = (System_String_o *)0x0;
  uStack_b0 = (System_String_o *)0x0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  iVar11 = UnityEngine_Time__get_frameCount();
  fVar13 = UnityEngine_Time__get_time();
  uStack_b8 = command;
  func_0x00018044ee10(&uStack_b8,command);
  uStack_b0 = color;
  func_0x00018044ee10(&uStack_b0,color);
  uStack_a0 = CONCAT35(uStack_a0._5_3_,0x100000003);
  uStack_a8._0_4_ = iVar11;
  uStack_a8._4_4_ = fVar13;
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMDebug_TypeInfo);
  }
  lVar8 = _Method_System_Collections_Generic_List<MMDebug_DebugLogItem>_Add__;
  __this = MoreMountains_Tools_MMDebug_TypeInfo->static_fields->LogHistory;
  if (__this != (System_Collections_Generic_List_MMDebug_DebugLogItem__o *)0x0) {
    piVar1 = &this->_version;
    *piVar1 = *piVar1 + 1;
    pMVar5 = this->_items;
    if (pMVar5 != (MoreMountains_Tools_MMDebug_DebugLogItem_array *)0x0) {
      uVar4 = this->_size;
      if (uVar4 < (uint)pMVar5->max_length) {
        this->_size = uVar4 + 1;
        if ((uint)pMVar5->max_length <= uVar4) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pMVar2 = pMVar5->m_Items + (int)uVar4;
        *(undefined4 *)&(pMVar2->fields).Message = (undefined4)uStack_b8;
        *(undefined4 *)((longlong)&(pMVar2->fields).Message + 4) = uStack_b8._4_4_;
        *(undefined4 *)&(pMVar2->fields).Color = (undefined4)uStack_b0;
        *(undefined4 *)((longlong)&(pMVar2->fields).Color + 4) = uStack_b0._4_4_;
        pUVar3 = (UnityEngine_LazyLoadReference_Object__o *)
                 &pMVar5->m_Items[(int)uVar4].fields.Framecount;
        (pUVar3->fields).m_InstanceID = uStack_a8._0_4_;
        pUVar3[1] = (UnityEngine_LazyLoadReference_Object__o)uStack_a8._4_4_;
        pUVar3[2] = (UnityEngine_LazyLoadReference_Object__o)(undefined4)uStack_a0;
        pUVar3[3] = (UnityEngine_LazyLoadReference_Object__o)uStack_a0._4_4_;
        func_0x00018044ee10(pMVar5->m_Items + (int)uVar4,0);
      }
      else {
        aUStack_78[0].fields.m_Path = uStack_b8;
        aUStack_78[0].fields.m_TypeFullName = uStack_b0;
        aUStack_78[0].fields.m_AssetReference.fields.m_InstanceID =
             (UnityEngine_LazyLoadReference_Object__Fields)
             (UnityEngine_LazyLoadReference_Object__Fields)uStack_a8._0_4_;
        aUStack_78[0].fields.m_InstanceID = (int32_t)uStack_a8._4_4_;
        aUStack_78[0].fields.m_CachedType._0_4_ = (undefined4)uStack_a0;
        aUStack_78[0].fields.m_CachedType._4_4_ = uStack_a0._4_4_;
        System_Collections_Generic_List<PlayableBinding>__AddWithResize
                  ((System_Collections_Generic_List_VisualTreeAsset_AssetEntry__o *)__this,
                   aUStack_78,
                   *(MethodInfo_EBA940 **)(*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x70)
                  );
      }
      UVar12.m_InstanceID = UnityEngine_Time__get_frameCount();
      fVar13 = UnityEngine_Time__get_time();
      pSVar9 = _Str_;
      uStack_80 = 0;
      pSStack_90 = (System_String_o *)0x0;
      uStack_88 = 0;
      pSStack_98 = (System_String_o *)0x0;
      func_0x00018044ee10(&pSStack_98,0);
      pSStack_90 = pSVar9;
      func_0x00018044ee10(&pSStack_90,pSVar9);
      pSVar10 = pSStack_90;
      pSVar9 = pSStack_98;
      uStack_80._4_4_ = (uint)((ulonglong)uStack_80 >> 0x20) & 0xffffff00;
      uVar4 = uStack_80._4_4_;
      uStack_88 = CONCAT44(fVar13,UVar12.m_InstanceID);
      uStack_80 = (ulonglong)uStack_80._4_4_ << 0x20;
      pMVar6 = MoreMountains_Tools_MMDebug_MMDebugLogEvent_TypeInfo->static_fields->OnEvent;
      if (pMVar6 != (MoreMountains_Tools_MMDebug_MMDebugLogEvent_Delegate_o *)0x0) {
        aUStack_78[0].fields.m_Path = pSVar9;
        aUStack_78[0].fields.m_TypeFullName = pSVar10;
        aUStack_78[0].fields.m_CachedType._0_4_ = 0;
        aUStack_78[0].fields.m_CachedType._4_4_ = uVar4;
        aUStack_78[0].fields.m_AssetReference.fields.m_InstanceID =
             (UnityEngine_LazyLoadReference_Object__Fields)
             (UnityEngine_LazyLoadReference_Object__Fields)UVar12.m_InstanceID;
        aUStack_78[0].fields.m_InstanceID = (int32_t)fVar13;
        (*(code *)(pMVar6->fields).super.super.invoke_impl)
                  ((pMVar6->fields).super.super.method_code,aUStack_78,
                   (pMVar6->fields).super.super.method);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x203b7c0


System_String_o * MoreMountains_Tools_MMDebug__get_LogHistoryText(MethodInfo *method)

{
  System_Collections_Generic_List_MMDebug_DebugLogItem__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  System_Text_StringBuilder_o *__this;
  System_String_o *str0;
  System_String_o *pSVar4;
  System_String_o *pSVar5;
  int index;
  undefined8 uStack_58;
  undefined8 uStack_50;
  longlong *plStack_48;
  System_String_o *pSStack_40;
  float fStack_38;
  float fStack_34;
  int32_t iStack_30;
  bool bStack_2c;
  
  pSVar5 = _Str_;
  uStack_58 = 0;
  uStack_50 = 0;
  __this = (System_Text_StringBuilder_o *)func_0x00018044fd60(System_Text_StringBuilder_TypeInfo);
  System_Text_StringBuilder___ctor(__this);
  pSVar4 = (System_String_o *)0x0;
  str0 = pSVar5;
  while( true ) {
    pSVar1 = MoreMountains_Tools_MMDebug_TypeInfo->static_fields->LogHistory;
    if (pSVar1 == (System_Collections_Generic_List_MMDebug_DebugLogItem__o *)0x0)
    goto code_r0x00018203bbbc;
    index = (int)pSVar4;
    if ((pSVar1->fields)._size <= index) break;
    pSVar1 = MoreMountains_Tools_MMDebug_TypeInfo->static_fields->LogHistory;
    if (pSVar1 == (System_Collections_Generic_List_MMDebug_DebugLogItem__o *)0x0)
    goto code_r0x00018203bbbc;
    System_Collections_Generic_List<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__get_Item
              ((UnityEngine_UIElements_Internal_MultiColumnCollectionHeader_ViewState_ColumnState_o
                *)&plStack_48,
               (System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                *)pSVar1,index,
               _Method_System_Collections_Generic_List<MMDebug_DebugLogItem>_get_Item__);
    bVar3 = System_String__IsNullOrEmpty(pSStack_40);
    if (!bVar3) {
      if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMDebug_TypeInfo);
      }
      pSVar1 = MoreMountains_Tools_MMDebug_TypeInfo->static_fields->LogHistory;
      if (pSVar1 == (System_Collections_Generic_List_MMDebug_DebugLogItem__o *)0x0)
      goto code_r0x00018203bbbc;
      System_Collections_Generic_List<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__get_Item
                ((UnityEngine_UIElements_Internal_MultiColumnCollectionHeader_ViewState_ColumnState_o
                  *)&plStack_48,
                 (System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                  *)pSVar1,index,
                 _Method_System_Collections_Generic_List<MMDebug_DebugLogItem>_get_Item__);
      str0 = System_String__Concat(_Str_<color_,pSStack_40,_Str_>);
      pSVar5 = _Str_<_color>;
    }
    if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMDebug_TypeInfo);
    }
    pSVar1 = MoreMountains_Tools_MMDebug_TypeInfo->static_fields->LogHistory;
    if (pSVar1 == (System_Collections_Generic_List_MMDebug_DebugLogItem__o *)0x0)
    goto code_r0x00018203bbbc;
    System_Collections_Generic_List<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__get_Item
              ((UnityEngine_UIElements_Internal_MultiColumnCollectionHeader_ViewState_ColumnState_o
                *)&plStack_48,
               (System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                *)pSVar1,index,
               _Method_System_Collections_Generic_List<MMDebug_DebugLogItem>_get_Item__);
    if (bStack_2c != false) {
      if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMDebug_TypeInfo);
      }
      pSVar1 = MoreMountains_Tools_MMDebug_TypeInfo->static_fields->LogHistory;
      if (pSVar1 == (System_Collections_Generic_List_MMDebug_DebugLogItem__o *)0x0)
      goto code_r0x00018203bbbc;
      System_Collections_Generic_List<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__get_Item
                ((UnityEngine_UIElements_Internal_MultiColumnCollectionHeader_ViewState_ColumnState_o
                  *)&plStack_48,
                 (System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                  *)pSVar1,index,
                 _Method_System_Collections_Generic_List<MMDebug_DebugLogItem>_get_Item__);
      uStack_58 = CONCAT44(fStack_34,fStack_38);
      uStack_50 = CONCAT44(_bStack_2c,iStack_30);
      pSVar4 = System_Int32__ToString((int32_t)&uStack_58);
      pSVar4 = System_String__Concat(_Str_<color__82d3f9>_,pSVar4,_Str__<_color>_)
      ;
      if (__this == (System_Text_StringBuilder_o *)0x0) goto code_r0x00018203bbbc;
      System_Text_StringBuilder__Append(__this,pSVar4);
    }
    if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMDebug_TypeInfo);
    }
    pSVar1 = MoreMountains_Tools_MMDebug_TypeInfo->static_fields->LogHistory;
    if (pSVar1 == (System_Collections_Generic_List_MMDebug_DebugLogItem__o *)0x0)
    goto code_r0x00018203bbbc;
    System_Collections_Generic_List<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__get_Item
              ((UnityEngine_UIElements_Internal_MultiColumnCollectionHeader_ViewState_ColumnState_o
                *)&plStack_48,
               (System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                *)pSVar1,index,
               _Method_System_Collections_Generic_List<MMDebug_DebugLogItem>_get_Item__);
    pSVar4 = MoreMountains_Tools_MMTime__FloatToTimeString
                       (fStack_34,false,true,true,true);
    pSVar4 = System_String__Concat(_Str_<color__f9a682>_,pSVar4,_Str__<_color>_);
    if (__this == (System_Text_StringBuilder_o *)0x0) goto code_r0x00018203bbbc;
    System_Text_StringBuilder__Append(__this,pSVar4);
    pSVar1 = MoreMountains_Tools_MMDebug_TypeInfo->static_fields->LogHistory;
    if (pSVar1 == (System_Collections_Generic_List_MMDebug_DebugLogItem__o *)0x0)
    goto code_r0x00018203bbbc;
    System_Collections_Generic_List<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__get_Item
              ((UnityEngine_UIElements_Internal_MultiColumnCollectionHeader_ViewState_ColumnState_o
                *)&plStack_48,
               (System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                *)pSVar1,index,
               _Method_System_Collections_Generic_List<MMDebug_DebugLogItem>_get_Item__);
    pSVar4 = (System_String_o *)0x0;
    if (plStack_48 != (longlong *)0x0) {
      pSVar4 = (System_String_o *)
               (**(code **)(*plStack_48 + 0x168))(plStack_48,*(undefined8 *)(*plStack_48 + 0x170));
    }
    pSVar4 = System_String__Concat(str0,pSVar4,pSVar5);
    System_Text_StringBuilder__Append(__this,pSVar4);
    pSVar4 = System_Environment__get_NewLine();
    System_Text_StringBuilder__Append(__this,pSVar4);
    pSVar4 = (System_String_o *)(ulonglong)(index + 1);
  }
  if (__this != (System_Text_StringBuilder_o *)0x0) {
    pSVar5 = (System_String_o *)
             (*(__this->klass->vtable)._3_ToString.methodPtr)
                       (__this,(__this->klass->vtable)._3_ToString.method);
    return pSVar5;
  }
code_r0x00018203bbbc:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar5 = (System_String_o *)(*pcVar2)();
  return pSVar5;
}


// RVA 0x2038d60


void MoreMountains_Tools_MMDebug__DebugLogClear(MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_MMDebug_DebugLogItem__o *pSVar2;
  MoreMountains_Tools_MMDebug_MMDebugLogEvent_Delegate_o *pMVar3;
  code *pcVar4;
  undefined8 uVar5;
  int32_t iVar6;
  float fVar7;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  int32_t iStack_48;
  float fStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMDebug_TypeInfo);
  }
  pSVar2 = MoreMountains_Tools_MMDebug_TypeInfo->static_fields->LogHistory;
  if (pSVar2 != (System_Collections_Generic_List_MMDebug_DebugLogItem__o *)0x0) {
    iVar6 = (pSVar2->fields)._size;
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar2->fields)._size = 0;
    if (0 < iVar6) {
      System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,iVar6);
    }
    iVar6 = UnityEngine_Time__get_frameCount();
    fVar7 = UnityEngine_Time__get_time();
    uVar5 = _Str_;
    uStack_60 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_68 = 0;
    func_0x00018044ee10(&uStack_78,0);
    uStack_70 = uVar5;
    func_0x00018044ee10(&uStack_70,uVar5);
    uStack_50 = uStack_70;
    uStack_58 = uStack_78;
    uStack_60._4_4_ = (uint)((ulonglong)uStack_60 >> 0x20) & 0xffffff00;
    uStack_3c = uStack_60._4_4_;
    uStack_68 = CONCAT44(fVar7,iVar6);
    uStack_60 = (ulonglong)uStack_60._4_4_ << 0x20;
    pMVar3 = MoreMountains_Tools_MMDebug_MMDebugLogEvent_TypeInfo->static_fields->OnEvent;
    if (pMVar3 != (MoreMountains_Tools_MMDebug_MMDebugLogEvent_Delegate_o *)0x0) {
      uStack_40 = 0;
      iStack_48 = iVar6;
      fStack_44 = fVar7;
      (*(code *)(pMVar3->fields).super.super.invoke_impl)
                ((pMVar3->fields).super.super.method_code,&uStack_58,
                 (pMVar3->fields).super.super.method);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2039890


void MoreMountains_Tools_MMDebug__DebugLogTime
               (Il2CppObject *message,System_String_o *color,int32_t timePrecision,
               bool displayFrameCount,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  System_Diagnostics_StackTrace_o *__this;
  longlong *plVar4;
  System_String_o *pSVar5;
  System_String_o *pSVar6;
  System_String_o *pSVar7;
  System_String_o *pSVar8;
  System_String_o *str3;
  float t;
  int32_t aiStack_58 [2];
  MoreMountains_Tools_MMDebug_DebugLogItem_o MStack_50;
  
  aiStack_58[0] = 0;
  bVar2 = MoreMountains_Tools_MMDebug__get_DebugLogsEnabled();
  if (!bVar2) {
    return;
  }
  __this = (System_Diagnostics_StackTrace_o *)
           func_0x00018044fd60(System_Diagnostics_StackTrace_TypeInfo);
  System_Diagnostics_StackTrace___ctor(__this);
  if ((((__this != (System_Diagnostics_StackTrace_o *)0x0) &&
       (plVar4 = (longlong *)
                 (*(__this->klass->vtable)._5_GetFrame.methodPtr)
                           (__this,1,(__this->klass->vtable)._5_GetFrame.method),
       plVar4 != (longlong *)0x0)) &&
      (plVar4 = (longlong *)(**(code **)(*plVar4 + 0x1a8))(plVar4,*(undefined8 *)(*plVar4 + 0x1b0)),
      plVar4 != (longlong *)0x0)) &&
     (plVar4 = (longlong *)(**(code **)(*plVar4 + 0x1d8))(plVar4,*(undefined8 *)(*plVar4 + 0x1e0)),
     plVar4 != (longlong *)0x0)) {
    pSVar5 = (System_String_o *)
             (**(code **)(*plVar4 + 0x1b8))(plVar4,*(undefined8 *)(*plVar4 + 0x1c0));
    cVar3 = func_0x000182133030(color,_Str_,0);
    pSVar6 = _Str_;
    if (cVar3 != '\0') {
      color = _Str__00FFFF;
    }
    bVar2 = System_String__IsNullOrEmpty(color);
    str3 = pSVar6;
    if (!bVar2) {
      pSVar6 = System_String__Concat(_Str_<color_,color,_Str_>);
      str3 = _Str_<_color>;
    }
    pSVar8 = _Str_;
    if (displayFrameCount) {
      aiStack_58[0] = UnityEngine_Time__get_frameCount();
      pSVar7 = System_Int32__ToString((int32_t)aiStack_58);
      pSVar8 = System_String__Concat
                         (pSVar8,_Str_<color__82d3f9>_f,pSVar7,_Str__<_color>_);
    }
    t = UnityEngine_Time__get_time();
    pSVar7 = MoreMountains_Tools_MMTime__FloatToTimeString(t,false,true,true,true)
    ;
    pSVar8 = System_String__Concat
                       (pSVar8,_Str_<color__f9a682>_,pSVar7,_Str__<_color>_);
    pSVar5 = System_String__Concat(pSVar8,pSVar5,_Str____);
    if (message == (Il2CppObject *)0x0) {
      pSVar8 = (System_String_o *)0x0;
    }
    else {
      pSVar8 = (System_String_o *)
               (*message->klass->vtable[3].methodPtr)(message,message->klass->vtable[3].method);
    }
    pSVar6 = System_String__Concat(pSVar5,pSVar6,pSVar8,str3);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar6);
    MoreMountains_Tools_MMDebug__LogDebugToConsole
              (&MStack_50,message,color,timePrecision,displayFrameCount);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x203ac50


MoreMountains_Tools_MMDebug_DebugLogItem_o *
MoreMountains_Tools_MMDebug__LogDebugToConsole
          (MoreMountains_Tools_MMDebug_DebugLogItem_o *__return_storage_ptr__,Il2CppObject *message,
          System_String_o *color,int32_t timePrecision,bool displayFrameCount,MethodInfo *method)

{
  UnityEngine_LazyLoadReference_Object__o *pUVar1;
  uint uVar2;
  System_Collections_Generic_List_MMDebug_DebugLogItem__o *pSVar3;
  MoreMountains_Tools_MMDebug_DebugLogItem_array *pMVar4;
  MoreMountains_Tools_MMDebug_MMDebugLogEvent_Delegate_o *pMVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  System_String_o **ppSVar10;
  undefined4 uVar11;
  int32_t iVar12;
  int32_t *piVar13;
  undefined4 uVar14;
  System_String_o *pSVar15;
  System_String_o *pSVar16;
  undefined8 uVar17;
  System_Type_o *pSVar18;
  undefined8 uVar19;
  longlong lVar20;
  int32_t iVar21;
  MoreMountains_Tools_MMDebug_DebugLogItem_o *pMVar22;
  float fVar23;
  UnityEngine_UIElements_VisualTreeAsset_AssetEntry_o aUStack_48 [2];
  
  (__return_storage_ptr__->fields).Message = (Il2CppObject *)0x0;
  (__return_storage_ptr__->fields).Color = (System_String_o *)0x0;
  (__return_storage_ptr__->fields).Framecount = 0;
  (__return_storage_ptr__->fields).Time = 0.0;
  (__return_storage_ptr__->fields).TimePrecision = 0;
  (__return_storage_ptr__->fields).DisplayFrameCount = false;
  *(undefined3 *)&(__return_storage_ptr__->fields).field_0x1d = 0;
  iVar21 = UnityEngine_Time__get_frameCount();
  fVar23 = UnityEngine_Time__get_time();
  (__return_storage_ptr__->fields).Message = message;
  func_0x00018044ee10(__return_storage_ptr__,message);
  (__return_storage_ptr__->fields).Color = color;
  func_0x00018044ee10(&(__return_storage_ptr__->fields).Color,color);
  (__return_storage_ptr__->fields).Framecount = iVar21;
  (__return_storage_ptr__->fields).TimePrecision = timePrecision;
  (__return_storage_ptr__->fields).DisplayFrameCount = displayFrameCount;
  (__return_storage_ptr__->fields).Time = fVar23;
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMDebug_TypeInfo);
  }
  pSVar3 = MoreMountains_Tools_MMDebug_TypeInfo->static_fields->LogHistory;
  if (pSVar3 != (System_Collections_Generic_List_MMDebug_DebugLogItem__o *)0x0) {
    if (MoreMountains_Tools_MMDebug_TypeInfo->static_fields->_logHistoryMaxLength <
        (pSVar3->fields)._size) {
      if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMDebug_TypeInfo);
      }
      pSVar3 = MoreMountains_Tools_MMDebug_TypeInfo->static_fields->LogHistory;
      if (pSVar3 == (System_Collections_Generic_List_MMDebug_DebugLogItem__o *)0x0)
      goto DAT_18203aebc;
      System_Collections_Generic_List<PlayableBinding>__RemoveAt
                ((System_Collections_Generic_List_VisualTreeAsset_AssetEntry__o *)pSVar3,0,
                 _Method_System_Collections_Generic_List<MMDebug_DebugLogItem>_RemoveAt__);
    }
    if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMDebug_TypeInfo);
    }
    lVar20 = _Method_System_Collections_Generic_List<MMDebug_DebugLogItem>_Add__;
    pSVar3 = MoreMountains_Tools_MMDebug_TypeInfo->static_fields->LogHistory;
    if (pSVar3 != (System_Collections_Generic_List_MMDebug_DebugLogItem__o *)0x0) {
      uVar7 = *(undefined4 *)&(__return_storage_ptr__->fields).Message;
      uVar8 = *(undefined4 *)((longlong)&(__return_storage_ptr__->fields).Message + 4);
      pSVar15 = (System_String_o *)(__return_storage_ptr__->fields).Message;
      ppSVar10 = &(__return_storage_ptr__->fields).Color;
      uVar9 = *(undefined4 *)ppSVar10;
      uVar11 = *(undefined4 *)((longlong)&(__return_storage_ptr__->fields).Color + 4);
      pSVar16 = *ppSVar10;
      iVar21 = (__return_storage_ptr__->fields).Framecount;
      fVar23 = (__return_storage_ptr__->fields).Time;
      uVar19._0_4_ = (UnityEngine_LazyLoadReference_Object__Fields)
                     (__return_storage_ptr__->fields).Framecount;
      uVar19._4_4_ = (int32_t)(__return_storage_ptr__->fields).Time;
      piVar13 = &(__return_storage_ptr__->fields).TimePrecision;
      iVar12 = *piVar13;
      uVar14 = *(undefined4 *)&(__return_storage_ptr__->fields).DisplayFrameCount;
      pSVar18 = *(System_Type_o **)piVar13;
      piVar13 = &(pSVar3->fields)._version;
      *piVar13 = *piVar13 + 1;
      pMVar4 = (pSVar3->fields)._items;
      if (pMVar4 != (MoreMountains_Tools_MMDebug_DebugLogItem_array *)0x0) {
        uVar2 = (pSVar3->fields)._size;
        if (uVar2 < (uint)pMVar4->max_length) {
          (pSVar3->fields)._size = uVar2 + 1;
          if ((uint)pMVar4->max_length <= uVar2) {
            FUN_18044fdb0();
            pcVar6 = (code *)swi(3);
            pMVar22 = (MoreMountains_Tools_MMDebug_DebugLogItem_o *)(*pcVar6)();
            return pMVar22;
          }
          pMVar22 = pMVar4->m_Items + (int)uVar2;
          *(undefined4 *)&(pMVar22->fields).Message = uVar7;
          *(undefined4 *)((longlong)&(pMVar22->fields).Message + 4) = uVar8;
          *(undefined4 *)&(pMVar22->fields).Color = uVar9;
          *(undefined4 *)((longlong)&(pMVar22->fields).Color + 4) = uVar11;
          pUVar1 = (UnityEngine_LazyLoadReference_Object__o *)
                   &pMVar4->m_Items[(int)uVar2].fields.Framecount;
          (pUVar1->fields).m_InstanceID = iVar21;
          pUVar1[1] = (UnityEngine_LazyLoadReference_Object__o)fVar23;
          pUVar1[2] = (UnityEngine_LazyLoadReference_Object__o)iVar12;
          pUVar1[3] = (UnityEngine_LazyLoadReference_Object__o)uVar14;
          func_0x00018044ee10(pMVar4->m_Items + (int)uVar2,0);
        }
        else {
          aUStack_48[0].fields.m_Path = pSVar15;
          aUStack_48[0].fields.m_TypeFullName = pSVar16;
          aUStack_48[0].fields._16_8_ = uVar19;
          aUStack_48[0].fields.m_CachedType = pSVar18;
          System_Collections_Generic_List<PlayableBinding>__AddWithResize
                    ((System_Collections_Generic_List_VisualTreeAsset_AssetEntry__o *)pSVar3,
                     aUStack_48,
                     *(MethodInfo_EBA940 **)
                      (*(longlong *)(*(longlong *)(lVar20 + 0x20) + 0xc0) + 0x70));
        }
        pSVar15 = (System_String_o *)(__return_storage_ptr__->fields).Message;
        pSVar16 = (__return_storage_ptr__->fields).Color;
        uVar17._0_4_ = (UnityEngine_LazyLoadReference_Object__Fields)
                       (__return_storage_ptr__->fields).Framecount;
        uVar17._4_4_ = (int32_t)(__return_storage_ptr__->fields).Time;
        pSVar18 = *(System_Type_o **)&(__return_storage_ptr__->fields).TimePrecision;
        pMVar5 = MoreMountains_Tools_MMDebug_MMDebugLogEvent_TypeInfo->static_fields->OnEvent;
        if (pMVar5 != (MoreMountains_Tools_MMDebug_MMDebugLogEvent_Delegate_o *)0x0) {
          aUStack_48[0].fields.m_Path = pSVar15;
          aUStack_48[0].fields.m_TypeFullName = pSVar16;
          aUStack_48[0].fields._16_8_ = uVar17;
          aUStack_48[0].fields.m_CachedType = pSVar18;
          (*(code *)(pMVar5->fields).super.super.invoke_impl)
                    ((pMVar5->fields).super.super.method_code,aUStack_48,
                     (pMVar5->fields).super.super.method);
        }
        return __return_storage_ptr__;
      }
    }
  }
DAT_18203aebc:
  FUN_18044fdc0();
  pcVar6 = (code *)swi(3);
  pMVar22 = (MoreMountains_Tools_MMDebug_DebugLogItem_o *)(*pcVar6)();
  return pMVar22;
}


// RVA 0x203b670


bool MoreMountains_Tools_MMDebug__get_DebugLogsEnabled(MethodInfo *method)

{
  bool bVar1;
  int32_t iVar2;
  
  if (MoreMountains_Tools_MMDebug_TypeInfo->static_fields->_debugLogEnabledSet == false) {
    bVar1 = UnityEngine_PlayerPrefs__HasKey(_Str_DebugLogsEnabled);
    if (bVar1) {
      iVar2 = UnityEngine_PlayerPrefs__GetInt(_Str_DebugLogsEnabled);
      MoreMountains_Tools_MMDebug_TypeInfo->static_fields->_debugLogEnabled = iVar2 != 0;
    }
    else {
      if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMDebug_TypeInfo);
      }
      MoreMountains_Tools_MMDebug_TypeInfo->static_fields->_debugLogEnabled = true;
    }
    if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMDebug_TypeInfo);
    }
    MoreMountains_Tools_MMDebug_TypeInfo->static_fields->_debugLogEnabledSet = true;
    return MoreMountains_Tools_MMDebug_TypeInfo->static_fields->_debugLogEnabled;
  }
  return MoreMountains_Tools_MMDebug_TypeInfo->static_fields->_debugLogEnabled;
}


// RVA 0x203bbd0


void MoreMountains_Tools_MMDebug__set_DebugLogsEnabled(bool value,MethodInfo *method)

{
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMDebug_TypeInfo);
  }
  MoreMountains_Tools_MMDebug_TypeInfo->static_fields->_debugLogEnabledSet = true;
  MoreMountains_Tools_MMDebug_TypeInfo->static_fields->_debugLogEnabled = value;
  return;
}


// RVA 0x203b260


void MoreMountains_Tools_MMDebug__SetDebugLogsEnabled(bool status,MethodInfo *method)

{
  MoreMountains_Tools_MMDebug_TypeInfo->static_fields->_debugLogEnabledSet = true;
  MoreMountains_Tools_MMDebug_TypeInfo->static_fields->_debugLogEnabled = status;
  MoreMountains_Tools_MMDebug_TypeInfo->static_fields->_debugLogEnabled = status;
  return;
}


// RVA 0x203b200


void MoreMountains_Tools_MMDebug__SetDebugDrawEnabled(bool status,MethodInfo *method)

{
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMDebug_TypeInfo);
  }
  MoreMountains_Tools_MMDebug_TypeInfo->static_fields->_debugDrawEnabled = status;
  return;
}


// RVA 0x203b000


UnityEngine_RaycastHit2D_o *
MoreMountains_Tools_MMDebug__RayCast
          (UnityEngine_RaycastHit2D_o *__return_storage_ptr__,UnityEngine_Vector2_o rayOriginPoint,
          UnityEngine_Vector2_o rayDirection,float rayDistance,UnityEngine_LayerMask_o mask,
          UnityEngine_Color_o *color,bool drawGizmo,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Vector2_Fields UVar2;
  UnityEngine_Vector2_Fields UVar3;
  float fVar4;
  float fVar5;
  UnityEngine_LayerMask_o layerMask;
  UnityEngine_RaycastHit2D_o *pUVar6;
  UnityEngine_RaycastHit2D_o aUStack_68 [2];
  
  if ((drawGizmo) && (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c == 0)) {
    func_0x00018044fe60();
  }
  layerMask = UnityEngine_UIElements_EasingFunction__op_Implicit
                        ((int32_t)mask.fields.m_Mask);
  pUVar6 = UnityEngine_Physics2D__Raycast
                     (aUStack_68,rayOriginPoint,rayDirection,rayDistance,
                      (int32_t)layerMask.fields.m_Mask);
  UVar2 = (pUVar6->fields).m_Point.fields;
  UVar3 = (pUVar6->fields).m_Normal.fields;
  fVar4 = (pUVar6->fields).m_Distance;
  fVar5 = (pUVar6->fields).m_Fraction;
  iVar1 = (pUVar6->fields).m_Collider;
  (__return_storage_ptr__->fields).m_Centroid.fields = (pUVar6->fields).m_Centroid.fields;
  (__return_storage_ptr__->fields).m_Point.fields = UVar2;
  (__return_storage_ptr__->fields).m_Normal.fields = UVar3;
  (__return_storage_ptr__->fields).m_Distance = fVar4;
  (__return_storage_ptr__->fields).m_Fraction = fVar5;
  (__return_storage_ptr__->fields).m_Collider = iVar1;
  return __return_storage_ptr__;
}


// RVA 0x2038a50


UnityEngine_RaycastHit2D_o *
MoreMountains_Tools_MMDebug__BoxCast
          (UnityEngine_RaycastHit2D_o *__return_storage_ptr__,UnityEngine_Vector2_o origin,
          UnityEngine_Vector2_o size,float angle,UnityEngine_Vector2_o direction,float length,
          UnityEngine_LayerMask_o mask,UnityEngine_Color_o *color,bool drawGizmo,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Vector2_Fields UVar2;
  UnityEngine_Vector2_Fields UVar3;
  float fVar4;
  float fVar5;
  UnityEngine_LayerMask_o layerMask;
  UnityEngine_RaycastHit2D_o *pUVar6;
  UnityEngine_RaycastHit2D_o aUStack_78 [3];
  
  if ((drawGizmo) && (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c == 0)) {
    func_0x00018044fe60();
  }
  layerMask = UnityEngine_UIElements_EasingFunction__op_Implicit
                        ((int32_t)mask.fields.m_Mask);
  pUVar6 = UnityEngine_Physics2D__BoxCast
                     (aUStack_78,origin,size,angle,direction,length,(int32_t)layerMask.fields.m_Mask
                      );
  UVar2 = (pUVar6->fields).m_Point.fields;
  UVar3 = (pUVar6->fields).m_Normal.fields;
  fVar4 = (pUVar6->fields).m_Distance;
  fVar5 = (pUVar6->fields).m_Fraction;
  iVar1 = (pUVar6->fields).m_Collider;
  (__return_storage_ptr__->fields).m_Centroid.fields = (pUVar6->fields).m_Centroid.fields;
  (__return_storage_ptr__->fields).m_Point.fields = UVar2;
  (__return_storage_ptr__->fields).m_Normal.fields = UVar3;
  (__return_storage_ptr__->fields).m_Distance = fVar4;
  (__return_storage_ptr__->fields).m_Fraction = fVar5;
  (__return_storage_ptr__->fields).m_Collider = iVar1;
  return __return_storage_ptr__;
}


// RVA 0x203aed0


UnityEngine_RaycastHit2D_o *
MoreMountains_Tools_MMDebug__MonoRayCastNonAlloc
          (UnityEngine_RaycastHit2D_o *__return_storage_ptr__,UnityEngine_RaycastHit2D_array *array,
          UnityEngine_Vector2_o rayOriginPoint,UnityEngine_Vector2_o rayDirection,float rayDistance,
          UnityEngine_LayerMask_o mask,UnityEngine_Color_o *color,bool drawGizmo,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Vector2_Fields UVar2;
  UnityEngine_Vector2_Fields UVar3;
  float fVar4;
  float fVar5;
  UnityEngine_LayerMask_o layerMask;
  int32_t iVar6;
  UnityEngine_RaycastHit2D_o *pUVar7;
  
  if ((drawGizmo) && (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c == 0)) {
    func_0x00018044fe60();
  }
  layerMask = UnityEngine_UIElements_EasingFunction__op_Implicit
                        ((int32_t)mask.fields.m_Mask);
  iVar6 = UnityEngine_Physics2D__RaycastNonAlloc
                    (rayOriginPoint,rayDirection,array,rayDistance,(int32_t)layerMask.fields.m_Mask);
  if (iVar6 < 1) {
    iVar6 = 0;
    (__return_storage_ptr__->fields).m_Centroid.fields = (UnityEngine_Vector2_Fields)0x0;
    (__return_storage_ptr__->fields).m_Point.fields = (UnityEngine_Vector2_Fields)0x0;
    (__return_storage_ptr__->fields).m_Normal.fields = (UnityEngine_Vector2_Fields)0x0;
    (__return_storage_ptr__->fields).m_Distance = 0.0;
    (__return_storage_ptr__->fields).m_Fraction = 0.0;
  }
  else {
    if (array == (UnityEngine_RaycastHit2D_array *)0x0) {
      FUN_18044fdc0();
      pcVar1 = (code *)swi(3);
      pUVar7 = (UnityEngine_RaycastHit2D_o *)(*pcVar1)();
      return pUVar7;
    }
    if ((int)array->max_length == 0) {
      FUN_18044fdb0();
      pcVar1 = (code *)swi(3);
      pUVar7 = (UnityEngine_RaycastHit2D_o *)(*pcVar1)();
      return pUVar7;
    }
    UVar2 = array->m_Items[0].fields.m_Point.fields;
    iVar6 = array->m_Items[0].fields.m_Collider;
    UVar3 = array->m_Items[0].fields.m_Normal.fields;
    fVar4 = array->m_Items[0].fields.m_Distance;
    fVar5 = array->m_Items[0].fields.m_Fraction;
    (__return_storage_ptr__->fields).m_Centroid.fields = array->m_Items[0].fields.m_Centroid.fields;
    (__return_storage_ptr__->fields).m_Point.fields = UVar2;
    (__return_storage_ptr__->fields).m_Normal.fields = UVar3;
    (__return_storage_ptr__->fields).m_Distance = fVar4;
    (__return_storage_ptr__->fields).m_Fraction = fVar5;
  }
  (__return_storage_ptr__->fields).m_Collider = iVar6;
  return __return_storage_ptr__;
}


// RVA 0x203b100


UnityEngine_RaycastHit_o *
MoreMountains_Tools_MMDebug__Raycast3D
          (UnityEngine_RaycastHit_o *__return_storage_ptr__,UnityEngine_Vector3_o *rayOriginPoint,
          UnityEngine_Vector3_o *rayDirection,float rayDistance,UnityEngine_LayerMask_o mask,
          UnityEngine_Color_o *color,bool drawGizmo,int32_t queryTriggerInteraction,
          MethodInfo *method)

{
  UnityEngine_LayerMask_o layerMask;
  UnityEngine_Vector3_Fields UStack_58;
  UnityEngine_Vector3_Fields aUStack_48 [3];
  
  (__return_storage_ptr__->fields).m_Point.fields.x = 0.0;
  (__return_storage_ptr__->fields).m_Point.fields.y = 0.0;
  *(undefined8 *)&(__return_storage_ptr__->fields).m_Point.fields.z = 0;
  (__return_storage_ptr__->fields).m_Normal.fields.y = 0.0;
  (__return_storage_ptr__->fields).m_Normal.fields.z = 0.0;
  (__return_storage_ptr__->fields).m_FaceID = 0;
  (__return_storage_ptr__->fields).m_Distance = 0.0;
  (__return_storage_ptr__->fields).m_Distance = 0.0;
  (__return_storage_ptr__->fields).m_UV.fields.x = 0.0;
  *(undefined8 *)&(__return_storage_ptr__->fields).m_UV.fields.y = 0;
  if ((drawGizmo) && (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c == 0)) {
    func_0x00018044fe60();
  }
  layerMask = UnityEngine_UIElements_EasingFunction__op_Implicit
                        ((int32_t)mask.fields.m_Mask);
  UStack_58.x = (rayDirection->fields).x;
  UStack_58.y = (rayDirection->fields).y;
  aUStack_48[0].z = (rayOriginPoint->fields).z;
  UStack_58.z = (rayDirection->fields).z;
  aUStack_48[0].x = (rayOriginPoint->fields).x;
  aUStack_48[0].y = (rayOriginPoint->fields).y;
  UnityEngine_Physics__Raycast
            ((UnityEngine_Vector3_o *)aUStack_48,(UnityEngine_Vector3_o *)&UStack_58,
             __return_storage_ptr__,rayDistance,(int32_t)layerMask.fields.m_Mask,
             queryTriggerInteraction);
  return __return_storage_ptr__;
}


// RVA 0x2039cb0


void MoreMountains_Tools_MMDebug__DebugOnScreen(System_String_o *message,MethodInfo *method)

{
  MoreMountains_Tools_MMDebugOnScreenConsole_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  
  bVar3 = MoreMountains_Tools_MMDebug__get_DebugLogsEnabled();
  if (bVar3) {
    MoreMountains_Tools_MMDebug__InstantiateOnScreenConsole(0x19);
    pMVar1 = MoreMountains_Tools_MMDebug_TypeInfo->static_fields->_console;
    if (pMVar1 == (MoreMountains_Tools_MMDebugOnScreenConsole_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pMVar1->klass->vtable)._11_AddMessage.methodPtr)
              (pMVar1,message,_Str_,0x1e,(pMVar1->klass->vtable)._11_AddMessage.method);
  }
  return;
}


// RVA 0x2039bf0


void MoreMountains_Tools_MMDebug__DebugOnScreen
               (System_String_o *label,Il2CppObject *value,int32_t fontSize,MethodInfo *method)

{
  MoreMountains_Tools_MMDebugOnScreenConsole_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  
  bVar3 = MoreMountains_Tools_MMDebug__get_DebugLogsEnabled();
  if (bVar3) {
    MoreMountains_Tools_MMDebug__InstantiateOnScreenConsole(fontSize);
    pMVar1 = MoreMountains_Tools_MMDebug_TypeInfo->static_fields->_console;
    if (pMVar1 == (MoreMountains_Tools_MMDebugOnScreenConsole_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pMVar1->klass->vtable)._11_AddMessage.methodPtr)
              (pMVar1,label,value,fontSize,(pMVar1->klass->vtable)._11_AddMessage.method);
  }
  return;
}


// RVA 0x203a6d0


void MoreMountains_Tools_MMDebug__InstantiateOnScreenConsole(int32_t fontSize,MethodInfo *method)

{
  ulonglong *puVar1;
  byte bVar2;
  ulonglong uVar3;
  code *pcVar4;
  Il2CppType *handle;
  bool bVar5;
  System_Type_o *type;
  MoreMountains_Tools_MMDebugOnScreenConsole_o *pMVar6;
  UnityEngine_Object_o *pUVar7;
  MoreMountains_Tools_MMDebug_StaticFields *pMVar8;
  UnityEngine_Object_o *original;
  ulonglong uVar9;
  
  bVar5 = MoreMountains_Tools_MMDebug__get_DebugLogsEnabled();
  if (!bVar5) {
    return;
  }
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMDebug_TypeInfo);
  }
  pMVar6 = MoreMountains_Tools_MMDebug_TypeInfo->static_fields->_console;
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar6,(UnityEngine_Object_o *)0x0);
  handle = MoreMountains_Tools_MMDebugOnScreenConsole_var;
  if (bVar5) {
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    type = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
    pMVar6 = (MoreMountains_Tools_MMDebugOnScreenConsole_o *)
             UnityEngine_Object__FindObjectOfType(type);
    if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMDebug_TypeInfo);
    }
    if (pMVar6 == (MoreMountains_Tools_MMDebugOnScreenConsole_o *)0x0) {
      MoreMountains_Tools_MMDebug_TypeInfo->static_fields->_console =
           (MoreMountains_Tools_MMDebugOnScreenConsole_o *)0x0;
    }
    else {
      bVar2 = (MoreMountains_Tools_MMDebugOnScreenConsole_TypeInfo->_2).naturalAligment;
      if (((pMVar6->klass->_2).naturalAligment < bVar2) ||
         ((pMVar6->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)MoreMountains_Tools_MMDebugOnScreenConsole_TypeInfo)) {
        FUN_18044ee50(pMVar6,MoreMountains_Tools_MMDebugOnScreenConsole_TypeInfo);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      MoreMountains_Tools_MMDebug_TypeInfo->static_fields->_console = pMVar6;
      bVar2 = (MoreMountains_Tools_MMDebugOnScreenConsole_TypeInfo->_2).naturalAligment;
      if (((pMVar6->klass->_2).naturalAligment < bVar2) ||
         ((pMVar6->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)MoreMountains_Tools_MMDebugOnScreenConsole_TypeInfo)) {
        FUN_18044ee50(pMVar6);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
    }
    pMVar8 = MoreMountains_Tools_MMDebug_TypeInfo->static_fields;
  }
  else {
    if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMDebug_TypeInfo);
    }
    pMVar6 = MoreMountains_Tools_MMDebug_TypeInfo->static_fields->_console;
    bVar5 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pMVar6,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar5) {
      return;
    }
    pUVar7 = UnityEngine_Resources__Load(_Str_MMDebugOnScreenConsole);
    original = (UnityEngine_Object_o *)0x0;
    if ((pUVar7 != (UnityEngine_Object_o *)0x0) &&
       (pUVar7->klass == (UnityEngine_Object_c *)UnityEngine_GameObject_TypeInfo)) {
      original = pUVar7;
    }
    pUVar7 = (UnityEngine_Object_o *)
             UnityEngine_Object__Instantiate<object>
                       ((Il2CppObject *)original,
                        _Method_UnityEngine_Object_Instantiate<GameObject>__);
    if (pUVar7 == (UnityEngine_Object_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Object__set_name(pUVar7,_Str_MMDebugOnScreenConsole);
    pMVar6 = (MoreMountains_Tools_MMDebugOnScreenConsole_o *)
             UnityEngine_GameObject__GetComponent<object>
                       ((UnityEngine_GameObject_o *)pUVar7,
                        _Method_UnityEngine_GameObject_GetComponent<MMDebugOnScreenConsole>__);
    MoreMountains_Tools_MMDebug_TypeInfo->static_fields->_console = pMVar6;
    pMVar8 = MoreMountains_Tools_MMDebug_TypeInfo->static_fields;
  }
  if (_DAT_184bfa5b8 != 0) {
    uVar9 = (ulonglong)((uint)((ulonglong)&pMVar8->_console >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar9 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar9 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar3 | 1L << ((uint)((ulonglong)&pMVar8->_console >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x203b310


void MoreMountains_Tools_MMDebug__SetOnScreenConsole
               (MoreMountains_Tools_MMDebugOnScreenConsole_o *newConsole,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_Tools_MMDebugOnScreenConsole_o **ppMVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMDebug_TypeInfo);
  }
  MoreMountains_Tools_MMDebug_TypeInfo->static_fields->_console = newConsole;
  ppMVar3 = &MoreMountains_Tools_MMDebug_TypeInfo->static_fields->_console;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppMVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppMVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x2039e20


void MoreMountains_Tools_MMDebug__DrawGizmoArrow
               (UnityEngine_Vector3_o *origin,UnityEngine_Vector3_o *direction,
               UnityEngine_Color_o *color,float arrowHeadLength,float arrowHeadAngle,
               MethodInfo *method)

{
  uint32_t *puVar1;
  size_t *psVar2;
  code *pcVar3;
  longlong lVar4;
  MoreMountains_Tools_MMDebug_c *pMVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  size_t sVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined1 **ppuVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined *puVar15;
  ulonglong uVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  bool bVar19;
  longlong lStackX_8;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [24];
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined8 uStack_38;
  undefined *puStack_30;
  undefined1 *apuStack_28 [3];
  ulonglong uStack_10;
  
  if (cRam0000000184be6ee3 == '\0') {
    puStack_30 = &UNK_182039e39;
    il2cpp_init_metadata(&MoreMountains_Tools_MMDebug_TypeInfo);
    cRam0000000184be6ee3 = '\x01';
  }
  pMVar5 = MoreMountains_Tools_MMDebug_TypeInfo;
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  puVar17 = auStack_68;
  puVar18 = auStack_68;
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  lVar8 = _Baselib_Thread_GetCurrentThreadId_il2cpp_baselib__YA_JXZ();
  iVar14 = 0;
  if (lVar8 == _DAT_184bf8e90) {
    _DAT_184bf8e98 = _DAT_184bf8e98 + 1;
    lVar8 = _DAT_184bf8e90;
  }
  else {
    do {
      LOCK();
      bVar19 = iVar14 != _DAT_184bf8e50;
      iVar7 = iVar14;
      iVar6 = iVar14 + 1;
      if (bVar19) {
        iVar7 = _DAT_184bf8e50;
        iVar6 = _DAT_184bf8e50;
      }
      _DAT_184bf8e50 = iVar6;
      UNLOCK();
    } while ((bVar19) && (iVar14 = iVar7, iVar7 != 2));
    while (iVar14 != 0) {
      _Baselib_SystemFutex_Wait_il2cpp_baselib__YAXPEAHHI_Z(&DAT_184bf8e50,2,0xffffffff);
      iVar14 = _DAT_184bf8e50;
      LOCK();
      _DAT_184bf8e50 = 2;
      UNLOCK();
    }
  }
  _DAT_184bf8e90 = lVar8;
  puVar13 = &(pMVar5->_2).field_0x1c;
  LOCK();
  bVar19 = *(int *)puVar13 == 1;
  if (bVar19) {
    *(undefined4 *)puVar13 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 != 0) {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
      return;
    }
    _DAT_184bf8e90 = 0;
    LOCK();
    _DAT_184bf8e50 = 0;
    UNLOCK();
    if (iVar14 != 2) {
      _DAT_184bf8e50 = 0;
      _DAT_184bf8e90 = 0;
      return;
    }
    _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
              (&DAT_184bf8e50,1,0);
    return;
  }
  puVar1 = &(pMVar5->_2).cctor_finished;
  LOCK();
  bVar19 = *puVar1 == 1;
  if (bVar19) {
    *puVar1 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    sVar9 = func_0x0001804b1ab0();
    psVar2 = &(pMVar5->_2).cctor_thread;
    LOCK();
    bVar19 = sVar9 == *psVar2;
    if (bVar19) {
      *psVar2 = sVar9;
    }
    UNLOCK();
    if (bVar19) {
      return;
    }
    while( true ) {
      puVar13 = &(pMVar5->_2).field_0x1c;
      LOCK();
      bVar19 = *(int *)puVar13 == 1;
      if (bVar19) {
        *(undefined4 *)puVar13 = 1;
      }
      UNLOCK();
      if (bVar19) break;
      LOCK();
      lVar8._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
      lVar8._4_4_ = (pMVar5->_2).cctor_started;
      if (lVar8 == 0) {
        (pMVar5->_2).initializationExceptionGCHandle = 0;
        (pMVar5->_2).cctor_started = 0;
      }
      UNLOCK();
      if (lVar8 != 0) break;
      func_0x0001804b3210(1);
    }
  }
  else {
    sVar9 = func_0x0001804b1ab0();
    LOCK();
    (pMVar5->_2).cctor_thread = sVar9;
    UNLOCK();
    LOCK();
    (pMVar5->_2).cctor_finished = 1;
    iVar14 = _DAT_184bf8e50;
    UNLOCK();
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    lStackX_8 = 0;
    lVar8 = FUN_18049ca10(pMVar5);
    if (lVar8 != 0) {
      FUN_180452b10(lVar8,0,0,&lStackX_8);
    }
    LOCK();
    (pMVar5->_2).cctor_thread = 0;
    UNLOCK();
    if (lStackX_8 == 0) {
      LOCK();
      *(undefined4 *)&(pMVar5->_2).field_0x1c = 1;
      UNLOCK();
    }
    else {
      puVar10 = (undefined8 *)FUN_180466e80(&uStack_48,&(pMVar5->_1).byval_arg,0);
      if (0xf < (ulonglong)puVar10[3]) {
        puVar10 = (undefined8 *)*puVar10;
      }
      FUN_1804979a0(apuStack_28,&UNK_1844d2b08,puVar10);
      if ((undefined *)0xf < puStack_30) {
        puVar15 = puStack_30 + 1;
        lVar4 = CONCAT71(uStack_47,uStack_48);
        lVar8 = lVar4;
        if (puVar15 < (undefined *)0x1000) {
LAB_1804506f6:
          func_0x0001804dc840(lVar8,puVar15);
          goto LAB_1804506fb;
        }
        lVar8 = *(longlong *)(lVar4 + -8);
        if ((lVar4 - lVar8) - 8U < 0x20) {
          puVar15 = puStack_30 + 0x28;
          goto LAB_1804506f6;
        }
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar17 = auStack_60;
LAB_180450784:
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar18 = puVar17 + 8;
        goto LAB_18045078b;
      }
LAB_1804506fb:
      uStack_38 = 0;
      puStack_30 = (undefined *)0xf;
      uStack_48 = 0;
      ppuVar12 = apuStack_28;
      if (0xf < uStack_10) {
        ppuVar12 = (undefined1 **)apuStack_28[0];
      }
      uVar11 = FUN_1804717b0(ppuVar12,lStackX_8);
      FUN_1804a1ee0(pMVar5,uVar11);
      if (0xf < uStack_10) {
        uVar16 = uStack_10 + 1;
        puVar13 = apuStack_28[0];
        if (0xfff < uVar16) {
          puVar13 = *(undefined1 **)(apuStack_28[0] + -8);
          if ((undefined1 *)0x1f < apuStack_28[0] + (-8 - (longlong)puVar13)) goto LAB_180450784;
          uVar16 = uStack_10 + 0x28;
        }
        func_0x0001804dc840(puVar13,uVar16);
      }
    }
  }
  lVar4._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
  lVar4._4_4_ = (pMVar5->_2).cctor_started;
  if (lVar4 == 0) {
    return;
  }
LAB_18045078b:
  uVar11._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
  uVar11._4_4_ = (pMVar5->_2).cctor_started;
  *(undefined8 *)(puVar18 + -8) = 0x180450797;
  uVar11 = FUN_1804602e0(uVar11);
  *(undefined8 *)(puVar18 + -8) = 0x1804507a1;
  FUN_180472f50(uVar11,0);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x2038cc0


void MoreMountains_Tools_MMDebug__DebugDrawArrow
               (UnityEngine_Vector3_o *origin,UnityEngine_Vector3_o *direction,
               UnityEngine_Color_o *color,float arrowHeadLength,float arrowHeadAngle,
               MethodInfo *method)

{
  uint32_t *puVar1;
  size_t *psVar2;
  code *pcVar3;
  longlong lVar4;
  MoreMountains_Tools_MMDebug_c *pMVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  size_t sVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined1 **ppuVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined *puVar15;
  ulonglong uVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  bool bVar19;
  longlong lStackX_8;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [24];
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined8 uStack_38;
  undefined *puStack_30;
  undefined1 *apuStack_28 [3];
  ulonglong uStack_10;
  
  if (cRam0000000184be6ee4 == '\0') {
    puStack_30 = &UNK_182038cd9;
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    puStack_30 = &UNK_182038ce5;
    il2cpp_init_metadata(&MoreMountains_Tools_MMDebug_TypeInfo);
    cRam0000000184be6ee4 = '\x01';
  }
  pMVar5 = MoreMountains_Tools_MMDebug_TypeInfo;
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  puVar17 = auStack_68;
  puVar18 = auStack_68;
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  lVar8 = _Baselib_Thread_GetCurrentThreadId_il2cpp_baselib__YA_JXZ();
  iVar14 = 0;
  if (lVar8 == _DAT_184bf8e90) {
    _DAT_184bf8e98 = _DAT_184bf8e98 + 1;
    lVar8 = _DAT_184bf8e90;
  }
  else {
    do {
      LOCK();
      bVar19 = iVar14 != _DAT_184bf8e50;
      iVar7 = iVar14;
      iVar6 = iVar14 + 1;
      if (bVar19) {
        iVar7 = _DAT_184bf8e50;
        iVar6 = _DAT_184bf8e50;
      }
      _DAT_184bf8e50 = iVar6;
      UNLOCK();
    } while ((bVar19) && (iVar14 = iVar7, iVar7 != 2));
    while (iVar14 != 0) {
      _Baselib_SystemFutex_Wait_il2cpp_baselib__YAXPEAHHI_Z(&DAT_184bf8e50,2,0xffffffff);
      iVar14 = _DAT_184bf8e50;
      LOCK();
      _DAT_184bf8e50 = 2;
      UNLOCK();
    }
  }
  _DAT_184bf8e90 = lVar8;
  puVar13 = &(pMVar5->_2).field_0x1c;
  LOCK();
  bVar19 = *(int *)puVar13 == 1;
  if (bVar19) {
    *(undefined4 *)puVar13 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 != 0) {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
      return;
    }
    _DAT_184bf8e90 = 0;
    LOCK();
    _DAT_184bf8e50 = 0;
    UNLOCK();
    if (iVar14 != 2) {
      _DAT_184bf8e50 = 0;
      _DAT_184bf8e90 = 0;
      return;
    }
    _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
              (&DAT_184bf8e50,1,0);
    return;
  }
  puVar1 = &(pMVar5->_2).cctor_finished;
  LOCK();
  bVar19 = *puVar1 == 1;
  if (bVar19) {
    *puVar1 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    sVar9 = func_0x0001804b1ab0();
    psVar2 = &(pMVar5->_2).cctor_thread;
    LOCK();
    bVar19 = sVar9 == *psVar2;
    if (bVar19) {
      *psVar2 = sVar9;
    }
    UNLOCK();
    if (bVar19) {
      return;
    }
    while( true ) {
      puVar13 = &(pMVar5->_2).field_0x1c;
      LOCK();
      bVar19 = *(int *)puVar13 == 1;
      if (bVar19) {
        *(undefined4 *)puVar13 = 1;
      }
      UNLOCK();
      if (bVar19) break;
      LOCK();
      lVar8._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
      lVar8._4_4_ = (pMVar5->_2).cctor_started;
      if (lVar8 == 0) {
        (pMVar5->_2).initializationExceptionGCHandle = 0;
        (pMVar5->_2).cctor_started = 0;
      }
      UNLOCK();
      if (lVar8 != 0) break;
      func_0x0001804b3210(1);
    }
  }
  else {
    sVar9 = func_0x0001804b1ab0();
    LOCK();
    (pMVar5->_2).cctor_thread = sVar9;
    UNLOCK();
    LOCK();
    (pMVar5->_2).cctor_finished = 1;
    iVar14 = _DAT_184bf8e50;
    UNLOCK();
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    lStackX_8 = 0;
    lVar8 = FUN_18049ca10(pMVar5);
    if (lVar8 != 0) {
      FUN_180452b10(lVar8,0,0,&lStackX_8);
    }
    LOCK();
    (pMVar5->_2).cctor_thread = 0;
    UNLOCK();
    if (lStackX_8 == 0) {
      LOCK();
      *(undefined4 *)&(pMVar5->_2).field_0x1c = 1;
      UNLOCK();
    }
    else {
      puVar10 = (undefined8 *)FUN_180466e80(&uStack_48,&(pMVar5->_1).byval_arg,0);
      if (0xf < (ulonglong)puVar10[3]) {
        puVar10 = (undefined8 *)*puVar10;
      }
      FUN_1804979a0(apuStack_28,&UNK_1844d2b08,puVar10);
      if ((undefined *)0xf < puStack_30) {
        puVar15 = puStack_30 + 1;
        lVar4 = CONCAT71(uStack_47,uStack_48);
        lVar8 = lVar4;
        if (puVar15 < (undefined *)0x1000) {
LAB_1804506f6:
          func_0x0001804dc840(lVar8,puVar15);
          goto LAB_1804506fb;
        }
        lVar8 = *(longlong *)(lVar4 + -8);
        if ((lVar4 - lVar8) - 8U < 0x20) {
          puVar15 = puStack_30 + 0x28;
          goto LAB_1804506f6;
        }
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar17 = auStack_60;
LAB_180450784:
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar18 = puVar17 + 8;
        goto LAB_18045078b;
      }
LAB_1804506fb:
      uStack_38 = 0;
      puStack_30 = (undefined *)0xf;
      uStack_48 = 0;
      ppuVar12 = apuStack_28;
      if (0xf < uStack_10) {
        ppuVar12 = (undefined1 **)apuStack_28[0];
      }
      uVar11 = FUN_1804717b0(ppuVar12,lStackX_8);
      FUN_1804a1ee0(pMVar5,uVar11);
      if (0xf < uStack_10) {
        uVar16 = uStack_10 + 1;
        puVar13 = apuStack_28[0];
        if (0xfff < uVar16) {
          puVar13 = *(undefined1 **)(apuStack_28[0] + -8);
          if ((undefined1 *)0x1f < apuStack_28[0] + (-8 - (longlong)puVar13)) goto LAB_180450784;
          uVar16 = uStack_10 + 0x28;
        }
        func_0x0001804dc840(puVar13,uVar16);
      }
    }
  }
  lVar4._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
  lVar4._4_4_ = (pMVar5->_2).cctor_started;
  if (lVar4 == 0) {
    return;
  }
LAB_18045078b:
  uVar11._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
  uVar11._4_4_ = (pMVar5->_2).cctor_started;
  *(undefined8 *)(puVar18 + -8) = 0x180450797;
  uVar11 = FUN_1804602e0(uVar11);
  *(undefined8 *)(puVar18 + -8) = 0x1804507a1;
  FUN_180472f50(uVar11,0);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x2038c70


void MoreMountains_Tools_MMDebug__DebugDrawArrow
               (UnityEngine_Vector3_o *origin,UnityEngine_Vector3_o *direction,
               UnityEngine_Color_o *color,float arrowLength,float arrowHeadLength,
               float arrowHeadAngle,MethodInfo *method)

{
  uint32_t *puVar1;
  size_t *psVar2;
  code *pcVar3;
  longlong lVar4;
  MoreMountains_Tools_MMDebug_c *pMVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  size_t sVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined1 **ppuVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined *puVar15;
  ulonglong uVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  bool bVar19;
  longlong lStackX_8;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [24];
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined8 uStack_38;
  undefined *puStack_30;
  undefined1 *apuStack_28 [3];
  ulonglong uStack_10;
  
  if (cRam0000000184be6ee5 == '\0') {
    puStack_30 = &UNK_182038c89;
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    puStack_30 = &UNK_182038c95;
    il2cpp_init_metadata(&MoreMountains_Tools_MMDebug_TypeInfo);
    cRam0000000184be6ee5 = '\x01';
  }
  pMVar5 = MoreMountains_Tools_MMDebug_TypeInfo;
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  puVar17 = auStack_68;
  puVar18 = auStack_68;
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  lVar8 = _Baselib_Thread_GetCurrentThreadId_il2cpp_baselib__YA_JXZ();
  iVar14 = 0;
  if (lVar8 == _DAT_184bf8e90) {
    _DAT_184bf8e98 = _DAT_184bf8e98 + 1;
    lVar8 = _DAT_184bf8e90;
  }
  else {
    do {
      LOCK();
      bVar19 = iVar14 != _DAT_184bf8e50;
      iVar7 = iVar14;
      iVar6 = iVar14 + 1;
      if (bVar19) {
        iVar7 = _DAT_184bf8e50;
        iVar6 = _DAT_184bf8e50;
      }
      _DAT_184bf8e50 = iVar6;
      UNLOCK();
    } while ((bVar19) && (iVar14 = iVar7, iVar7 != 2));
    while (iVar14 != 0) {
      _Baselib_SystemFutex_Wait_il2cpp_baselib__YAXPEAHHI_Z(&DAT_184bf8e50,2,0xffffffff);
      iVar14 = _DAT_184bf8e50;
      LOCK();
      _DAT_184bf8e50 = 2;
      UNLOCK();
    }
  }
  _DAT_184bf8e90 = lVar8;
  puVar13 = &(pMVar5->_2).field_0x1c;
  LOCK();
  bVar19 = *(int *)puVar13 == 1;
  if (bVar19) {
    *(undefined4 *)puVar13 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 != 0) {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
      return;
    }
    _DAT_184bf8e90 = 0;
    LOCK();
    _DAT_184bf8e50 = 0;
    UNLOCK();
    if (iVar14 != 2) {
      _DAT_184bf8e50 = 0;
      _DAT_184bf8e90 = 0;
      return;
    }
    _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
              (&DAT_184bf8e50,1,0);
    return;
  }
  puVar1 = &(pMVar5->_2).cctor_finished;
  LOCK();
  bVar19 = *puVar1 == 1;
  if (bVar19) {
    *puVar1 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    sVar9 = func_0x0001804b1ab0();
    psVar2 = &(pMVar5->_2).cctor_thread;
    LOCK();
    bVar19 = sVar9 == *psVar2;
    if (bVar19) {
      *psVar2 = sVar9;
    }
    UNLOCK();
    if (bVar19) {
      return;
    }
    while( true ) {
      puVar13 = &(pMVar5->_2).field_0x1c;
      LOCK();
      bVar19 = *(int *)puVar13 == 1;
      if (bVar19) {
        *(undefined4 *)puVar13 = 1;
      }
      UNLOCK();
      if (bVar19) break;
      LOCK();
      lVar8._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
      lVar8._4_4_ = (pMVar5->_2).cctor_started;
      if (lVar8 == 0) {
        (pMVar5->_2).initializationExceptionGCHandle = 0;
        (pMVar5->_2).cctor_started = 0;
      }
      UNLOCK();
      if (lVar8 != 0) break;
      func_0x0001804b3210(1);
    }
  }
  else {
    sVar9 = func_0x0001804b1ab0();
    LOCK();
    (pMVar5->_2).cctor_thread = sVar9;
    UNLOCK();
    LOCK();
    (pMVar5->_2).cctor_finished = 1;
    iVar14 = _DAT_184bf8e50;
    UNLOCK();
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    lStackX_8 = 0;
    lVar8 = FUN_18049ca10(pMVar5);
    if (lVar8 != 0) {
      FUN_180452b10(lVar8,0,0,&lStackX_8);
    }
    LOCK();
    (pMVar5->_2).cctor_thread = 0;
    UNLOCK();
    if (lStackX_8 == 0) {
      LOCK();
      *(undefined4 *)&(pMVar5->_2).field_0x1c = 1;
      UNLOCK();
    }
    else {
      puVar10 = (undefined8 *)FUN_180466e80(&uStack_48,&(pMVar5->_1).byval_arg,0);
      if (0xf < (ulonglong)puVar10[3]) {
        puVar10 = (undefined8 *)*puVar10;
      }
      FUN_1804979a0(apuStack_28,&UNK_1844d2b08,puVar10);
      if ((undefined *)0xf < puStack_30) {
        puVar15 = puStack_30 + 1;
        lVar4 = CONCAT71(uStack_47,uStack_48);
        lVar8 = lVar4;
        if (puVar15 < (undefined *)0x1000) {
LAB_1804506f6:
          func_0x0001804dc840(lVar8,puVar15);
          goto LAB_1804506fb;
        }
        lVar8 = *(longlong *)(lVar4 + -8);
        if ((lVar4 - lVar8) - 8U < 0x20) {
          puVar15 = puStack_30 + 0x28;
          goto LAB_1804506f6;
        }
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar17 = auStack_60;
LAB_180450784:
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar18 = puVar17 + 8;
        goto LAB_18045078b;
      }
LAB_1804506fb:
      uStack_38 = 0;
      puStack_30 = (undefined *)0xf;
      uStack_48 = 0;
      ppuVar12 = apuStack_28;
      if (0xf < uStack_10) {
        ppuVar12 = (undefined1 **)apuStack_28[0];
      }
      uVar11 = FUN_1804717b0(ppuVar12,lStackX_8);
      FUN_1804a1ee0(pMVar5,uVar11);
      if (0xf < uStack_10) {
        uVar16 = uStack_10 + 1;
        puVar13 = apuStack_28[0];
        if (0xfff < uVar16) {
          puVar13 = *(undefined1 **)(apuStack_28[0] + -8);
          if ((undefined1 *)0x1f < apuStack_28[0] + (-8 - (longlong)puVar13)) goto LAB_180450784;
          uVar16 = uStack_10 + 0x28;
        }
        func_0x0001804dc840(puVar13,uVar16);
      }
    }
  }
  lVar4._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
  lVar4._4_4_ = (pMVar5->_2).cctor_started;
  if (lVar4 == 0) {
    return;
  }
LAB_18045078b:
  uVar11._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
  uVar11._4_4_ = (pMVar5->_2).cctor_started;
  *(undefined8 *)(puVar18 + -8) = 0x180450797;
  uVar11 = FUN_1804602e0(uVar11);
  *(undefined8 *)(puVar18 + -8) = 0x1804507a1;
  FUN_180472f50(uVar11,0);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x2038d10


void MoreMountains_Tools_MMDebug__DebugDrawCross
               (UnityEngine_Vector3_o *spot,float crossSize,UnityEngine_Color_o *color,
               MethodInfo *method)

{
  uint32_t *puVar1;
  size_t *psVar2;
  code *pcVar3;
  longlong lVar4;
  MoreMountains_Tools_MMDebug_c *pMVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  size_t sVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined1 **ppuVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined *puVar15;
  ulonglong uVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  bool bVar19;
  longlong lStackX_8;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [24];
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined8 uStack_38;
  undefined *puStack_30;
  undefined1 *apuStack_28 [3];
  ulonglong uStack_10;
  
  if (cRam0000000184be6ee6 == '\0') {
    puStack_30 = &UNK_182038d29;
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    puStack_30 = &UNK_182038d35;
    il2cpp_init_metadata(&MoreMountains_Tools_MMDebug_TypeInfo);
    cRam0000000184be6ee6 = '\x01';
  }
  pMVar5 = MoreMountains_Tools_MMDebug_TypeInfo;
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  puVar17 = auStack_68;
  puVar18 = auStack_68;
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  lVar8 = _Baselib_Thread_GetCurrentThreadId_il2cpp_baselib__YA_JXZ();
  iVar14 = 0;
  if (lVar8 == _DAT_184bf8e90) {
    _DAT_184bf8e98 = _DAT_184bf8e98 + 1;
    lVar8 = _DAT_184bf8e90;
  }
  else {
    do {
      LOCK();
      bVar19 = iVar14 != _DAT_184bf8e50;
      iVar7 = iVar14;
      iVar6 = iVar14 + 1;
      if (bVar19) {
        iVar7 = _DAT_184bf8e50;
        iVar6 = _DAT_184bf8e50;
      }
      _DAT_184bf8e50 = iVar6;
      UNLOCK();
    } while ((bVar19) && (iVar14 = iVar7, iVar7 != 2));
    while (iVar14 != 0) {
      _Baselib_SystemFutex_Wait_il2cpp_baselib__YAXPEAHHI_Z(&DAT_184bf8e50,2,0xffffffff);
      iVar14 = _DAT_184bf8e50;
      LOCK();
      _DAT_184bf8e50 = 2;
      UNLOCK();
    }
  }
  _DAT_184bf8e90 = lVar8;
  puVar13 = &(pMVar5->_2).field_0x1c;
  LOCK();
  bVar19 = *(int *)puVar13 == 1;
  if (bVar19) {
    *(undefined4 *)puVar13 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 != 0) {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
      return;
    }
    _DAT_184bf8e90 = 0;
    LOCK();
    _DAT_184bf8e50 = 0;
    UNLOCK();
    if (iVar14 != 2) {
      _DAT_184bf8e50 = 0;
      _DAT_184bf8e90 = 0;
      return;
    }
    _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
              (&DAT_184bf8e50,1,0);
    return;
  }
  puVar1 = &(pMVar5->_2).cctor_finished;
  LOCK();
  bVar19 = *puVar1 == 1;
  if (bVar19) {
    *puVar1 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    sVar9 = func_0x0001804b1ab0();
    psVar2 = &(pMVar5->_2).cctor_thread;
    LOCK();
    bVar19 = sVar9 == *psVar2;
    if (bVar19) {
      *psVar2 = sVar9;
    }
    UNLOCK();
    if (bVar19) {
      return;
    }
    while( true ) {
      puVar13 = &(pMVar5->_2).field_0x1c;
      LOCK();
      bVar19 = *(int *)puVar13 == 1;
      if (bVar19) {
        *(undefined4 *)puVar13 = 1;
      }
      UNLOCK();
      if (bVar19) break;
      LOCK();
      lVar8._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
      lVar8._4_4_ = (pMVar5->_2).cctor_started;
      if (lVar8 == 0) {
        (pMVar5->_2).initializationExceptionGCHandle = 0;
        (pMVar5->_2).cctor_started = 0;
      }
      UNLOCK();
      if (lVar8 != 0) break;
      func_0x0001804b3210(1);
    }
  }
  else {
    sVar9 = func_0x0001804b1ab0();
    LOCK();
    (pMVar5->_2).cctor_thread = sVar9;
    UNLOCK();
    LOCK();
    (pMVar5->_2).cctor_finished = 1;
    iVar14 = _DAT_184bf8e50;
    UNLOCK();
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    lStackX_8 = 0;
    lVar8 = FUN_18049ca10(pMVar5);
    if (lVar8 != 0) {
      FUN_180452b10(lVar8,0,0,&lStackX_8);
    }
    LOCK();
    (pMVar5->_2).cctor_thread = 0;
    UNLOCK();
    if (lStackX_8 == 0) {
      LOCK();
      *(undefined4 *)&(pMVar5->_2).field_0x1c = 1;
      UNLOCK();
    }
    else {
      puVar10 = (undefined8 *)FUN_180466e80(&uStack_48,&(pMVar5->_1).byval_arg,0);
      if (0xf < (ulonglong)puVar10[3]) {
        puVar10 = (undefined8 *)*puVar10;
      }
      FUN_1804979a0(apuStack_28,&UNK_1844d2b08,puVar10);
      if ((undefined *)0xf < puStack_30) {
        puVar15 = puStack_30 + 1;
        lVar4 = CONCAT71(uStack_47,uStack_48);
        lVar8 = lVar4;
        if (puVar15 < (undefined *)0x1000) {
LAB_1804506f6:
          func_0x0001804dc840(lVar8,puVar15);
          goto LAB_1804506fb;
        }
        lVar8 = *(longlong *)(lVar4 + -8);
        if ((lVar4 - lVar8) - 8U < 0x20) {
          puVar15 = puStack_30 + 0x28;
          goto LAB_1804506f6;
        }
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar17 = auStack_60;
LAB_180450784:
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar18 = puVar17 + 8;
        goto LAB_18045078b;
      }
LAB_1804506fb:
      uStack_38 = 0;
      puStack_30 = (undefined *)0xf;
      uStack_48 = 0;
      ppuVar12 = apuStack_28;
      if (0xf < uStack_10) {
        ppuVar12 = (undefined1 **)apuStack_28[0];
      }
      uVar11 = FUN_1804717b0(ppuVar12,lStackX_8);
      FUN_1804a1ee0(pMVar5,uVar11);
      if (0xf < uStack_10) {
        uVar16 = uStack_10 + 1;
        puVar13 = apuStack_28[0];
        if (0xfff < uVar16) {
          puVar13 = *(undefined1 **)(apuStack_28[0] + -8);
          if ((undefined1 *)0x1f < apuStack_28[0] + (-8 - (longlong)puVar13)) goto LAB_180450784;
          uVar16 = uStack_10 + 0x28;
        }
        func_0x0001804dc840(puVar13,uVar16);
      }
    }
  }
  lVar4._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
  lVar4._4_4_ = (pMVar5->_2).cctor_started;
  if (lVar4 == 0) {
    return;
  }
LAB_18045078b:
  uVar11._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
  uVar11._4_4_ = (pMVar5->_2).cctor_started;
  *(undefined8 *)(puVar18 + -8) = 0x180450797;
  uVar11 = FUN_1804602e0(uVar11);
  *(undefined8 *)(puVar18 + -8) = 0x1804507a1;
  FUN_180472f50(uVar11,0);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x2039d70


void MoreMountains_Tools_MMDebug__DrawArrowEnd
               (bool drawGizmos,UnityEngine_Vector3_o *arrowEndPosition,
               UnityEngine_Vector3_o *direction,UnityEngine_Color_o *color,float arrowHeadLength,
               float arrowHeadAngle,MethodInfo *method)

{
  uint32_t *puVar1;
  size_t *psVar2;
  code *pcVar3;
  longlong lVar4;
  MoreMountains_Tools_MMDebug_c *pMVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  size_t sVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined1 **ppuVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined *puVar15;
  ulonglong uVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  bool bVar19;
  longlong lStackX_8;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [24];
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined8 uStack_38;
  undefined *puStack_30;
  undefined1 *apuStack_28 [3];
  ulonglong uStack_10;
  
  if (cRam0000000184be6ee7 == '\0') {
    puStack_30 = &UNK_182039d89;
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    puStack_30 = &UNK_182039d95;
    il2cpp_init_metadata(&MoreMountains_Tools_MMDebug_TypeInfo);
    cRam0000000184be6ee7 = '\x01';
  }
  pMVar5 = MoreMountains_Tools_MMDebug_TypeInfo;
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  puVar17 = auStack_68;
  puVar18 = auStack_68;
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  lVar8 = _Baselib_Thread_GetCurrentThreadId_il2cpp_baselib__YA_JXZ();
  iVar14 = 0;
  if (lVar8 == _DAT_184bf8e90) {
    _DAT_184bf8e98 = _DAT_184bf8e98 + 1;
    lVar8 = _DAT_184bf8e90;
  }
  else {
    do {
      LOCK();
      bVar19 = iVar14 != _DAT_184bf8e50;
      iVar7 = iVar14;
      iVar6 = iVar14 + 1;
      if (bVar19) {
        iVar7 = _DAT_184bf8e50;
        iVar6 = _DAT_184bf8e50;
      }
      _DAT_184bf8e50 = iVar6;
      UNLOCK();
    } while ((bVar19) && (iVar14 = iVar7, iVar7 != 2));
    while (iVar14 != 0) {
      _Baselib_SystemFutex_Wait_il2cpp_baselib__YAXPEAHHI_Z(&DAT_184bf8e50,2,0xffffffff);
      iVar14 = _DAT_184bf8e50;
      LOCK();
      _DAT_184bf8e50 = 2;
      UNLOCK();
    }
  }
  _DAT_184bf8e90 = lVar8;
  puVar13 = &(pMVar5->_2).field_0x1c;
  LOCK();
  bVar19 = *(int *)puVar13 == 1;
  if (bVar19) {
    *(undefined4 *)puVar13 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 != 0) {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
      return;
    }
    _DAT_184bf8e90 = 0;
    LOCK();
    _DAT_184bf8e50 = 0;
    UNLOCK();
    if (iVar14 != 2) {
      _DAT_184bf8e50 = 0;
      _DAT_184bf8e90 = 0;
      return;
    }
    _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
              (&DAT_184bf8e50,1,0);
    return;
  }
  puVar1 = &(pMVar5->_2).cctor_finished;
  LOCK();
  bVar19 = *puVar1 == 1;
  if (bVar19) {
    *puVar1 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    sVar9 = func_0x0001804b1ab0();
    psVar2 = &(pMVar5->_2).cctor_thread;
    LOCK();
    bVar19 = sVar9 == *psVar2;
    if (bVar19) {
      *psVar2 = sVar9;
    }
    UNLOCK();
    if (bVar19) {
      return;
    }
    while( true ) {
      puVar13 = &(pMVar5->_2).field_0x1c;
      LOCK();
      bVar19 = *(int *)puVar13 == 1;
      if (bVar19) {
        *(undefined4 *)puVar13 = 1;
      }
      UNLOCK();
      if (bVar19) break;
      LOCK();
      lVar8._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
      lVar8._4_4_ = (pMVar5->_2).cctor_started;
      if (lVar8 == 0) {
        (pMVar5->_2).initializationExceptionGCHandle = 0;
        (pMVar5->_2).cctor_started = 0;
      }
      UNLOCK();
      if (lVar8 != 0) break;
      func_0x0001804b3210(1);
    }
  }
  else {
    sVar9 = func_0x0001804b1ab0();
    LOCK();
    (pMVar5->_2).cctor_thread = sVar9;
    UNLOCK();
    LOCK();
    (pMVar5->_2).cctor_finished = 1;
    iVar14 = _DAT_184bf8e50;
    UNLOCK();
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    lStackX_8 = 0;
    lVar8 = FUN_18049ca10(pMVar5);
    if (lVar8 != 0) {
      FUN_180452b10(lVar8,0,0,&lStackX_8);
    }
    LOCK();
    (pMVar5->_2).cctor_thread = 0;
    UNLOCK();
    if (lStackX_8 == 0) {
      LOCK();
      *(undefined4 *)&(pMVar5->_2).field_0x1c = 1;
      UNLOCK();
    }
    else {
      puVar10 = (undefined8 *)FUN_180466e80(&uStack_48,&(pMVar5->_1).byval_arg,0);
      if (0xf < (ulonglong)puVar10[3]) {
        puVar10 = (undefined8 *)*puVar10;
      }
      FUN_1804979a0(apuStack_28,&UNK_1844d2b08,puVar10);
      if ((undefined *)0xf < puStack_30) {
        puVar15 = puStack_30 + 1;
        lVar4 = CONCAT71(uStack_47,uStack_48);
        lVar8 = lVar4;
        if (puVar15 < (undefined *)0x1000) {
LAB_1804506f6:
          func_0x0001804dc840(lVar8,puVar15);
          goto LAB_1804506fb;
        }
        lVar8 = *(longlong *)(lVar4 + -8);
        if ((lVar4 - lVar8) - 8U < 0x20) {
          puVar15 = puStack_30 + 0x28;
          goto LAB_1804506f6;
        }
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar17 = auStack_60;
LAB_180450784:
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar18 = puVar17 + 8;
        goto LAB_18045078b;
      }
LAB_1804506fb:
      uStack_38 = 0;
      puStack_30 = (undefined *)0xf;
      uStack_48 = 0;
      ppuVar12 = apuStack_28;
      if (0xf < uStack_10) {
        ppuVar12 = (undefined1 **)apuStack_28[0];
      }
      uVar11 = FUN_1804717b0(ppuVar12,lStackX_8);
      FUN_1804a1ee0(pMVar5,uVar11);
      if (0xf < uStack_10) {
        uVar16 = uStack_10 + 1;
        puVar13 = apuStack_28[0];
        if (0xfff < uVar16) {
          puVar13 = *(undefined1 **)(apuStack_28[0] + -8);
          if ((undefined1 *)0x1f < apuStack_28[0] + (-8 - (longlong)puVar13)) goto LAB_180450784;
          uVar16 = uStack_10 + 0x28;
        }
        func_0x0001804dc840(puVar13,uVar16);
      }
    }
  }
  lVar4._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
  lVar4._4_4_ = (pMVar5->_2).cctor_started;
  if (lVar4 == 0) {
    return;
  }
LAB_18045078b:
  uVar11._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
  uVar11._4_4_ = (pMVar5->_2).cctor_started;
  *(undefined8 *)(puVar18 + -8) = 0x180450797;
  uVar11 = FUN_1804602e0(uVar11);
  *(undefined8 *)(puVar18 + -8) = 0x1804507a1;
  FUN_180472f50(uVar11,0);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x2039fb0


void MoreMountains_Tools_MMDebug__DrawHandlesBounds
               (UnityEngine_Bounds_o *bounds,UnityEngine_Color_o *color,MethodInfo *method)

{
  uint32_t *puVar1;
  size_t *psVar2;
  code *pcVar3;
  longlong lVar4;
  MoreMountains_Tools_MMDebug_c *pMVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  size_t sVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined1 **ppuVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined *puVar15;
  ulonglong uVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  bool bVar19;
  longlong lStackX_8;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [24];
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined8 uStack_38;
  undefined *puStack_30;
  undefined1 *apuStack_28 [3];
  ulonglong uStack_10;
  
  if (cRam0000000184be6ee8 == '\0') {
    puStack_30 = &UNK_182039fc9;
    il2cpp_init_metadata(&MoreMountains_Tools_MMDebug_TypeInfo);
    cRam0000000184be6ee8 = '\x01';
  }
  pMVar5 = MoreMountains_Tools_MMDebug_TypeInfo;
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  puVar17 = auStack_68;
  puVar18 = auStack_68;
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  lVar8 = _Baselib_Thread_GetCurrentThreadId_il2cpp_baselib__YA_JXZ();
  iVar14 = 0;
  if (lVar8 == _DAT_184bf8e90) {
    _DAT_184bf8e98 = _DAT_184bf8e98 + 1;
    lVar8 = _DAT_184bf8e90;
  }
  else {
    do {
      LOCK();
      bVar19 = iVar14 != _DAT_184bf8e50;
      iVar7 = iVar14;
      iVar6 = iVar14 + 1;
      if (bVar19) {
        iVar7 = _DAT_184bf8e50;
        iVar6 = _DAT_184bf8e50;
      }
      _DAT_184bf8e50 = iVar6;
      UNLOCK();
    } while ((bVar19) && (iVar14 = iVar7, iVar7 != 2));
    while (iVar14 != 0) {
      _Baselib_SystemFutex_Wait_il2cpp_baselib__YAXPEAHHI_Z(&DAT_184bf8e50,2,0xffffffff);
      iVar14 = _DAT_184bf8e50;
      LOCK();
      _DAT_184bf8e50 = 2;
      UNLOCK();
    }
  }
  _DAT_184bf8e90 = lVar8;
  puVar13 = &(pMVar5->_2).field_0x1c;
  LOCK();
  bVar19 = *(int *)puVar13 == 1;
  if (bVar19) {
    *(undefined4 *)puVar13 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 != 0) {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
      return;
    }
    _DAT_184bf8e90 = 0;
    LOCK();
    _DAT_184bf8e50 = 0;
    UNLOCK();
    if (iVar14 != 2) {
      _DAT_184bf8e50 = 0;
      _DAT_184bf8e90 = 0;
      return;
    }
    _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
              (&DAT_184bf8e50,1,0);
    return;
  }
  puVar1 = &(pMVar5->_2).cctor_finished;
  LOCK();
  bVar19 = *puVar1 == 1;
  if (bVar19) {
    *puVar1 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    sVar9 = func_0x0001804b1ab0();
    psVar2 = &(pMVar5->_2).cctor_thread;
    LOCK();
    bVar19 = sVar9 == *psVar2;
    if (bVar19) {
      *psVar2 = sVar9;
    }
    UNLOCK();
    if (bVar19) {
      return;
    }
    while( true ) {
      puVar13 = &(pMVar5->_2).field_0x1c;
      LOCK();
      bVar19 = *(int *)puVar13 == 1;
      if (bVar19) {
        *(undefined4 *)puVar13 = 1;
      }
      UNLOCK();
      if (bVar19) break;
      LOCK();
      lVar8._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
      lVar8._4_4_ = (pMVar5->_2).cctor_started;
      if (lVar8 == 0) {
        (pMVar5->_2).initializationExceptionGCHandle = 0;
        (pMVar5->_2).cctor_started = 0;
      }
      UNLOCK();
      if (lVar8 != 0) break;
      func_0x0001804b3210(1);
    }
  }
  else {
    sVar9 = func_0x0001804b1ab0();
    LOCK();
    (pMVar5->_2).cctor_thread = sVar9;
    UNLOCK();
    LOCK();
    (pMVar5->_2).cctor_finished = 1;
    iVar14 = _DAT_184bf8e50;
    UNLOCK();
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    lStackX_8 = 0;
    lVar8 = FUN_18049ca10(pMVar5);
    if (lVar8 != 0) {
      FUN_180452b10(lVar8,0,0,&lStackX_8);
    }
    LOCK();
    (pMVar5->_2).cctor_thread = 0;
    UNLOCK();
    if (lStackX_8 == 0) {
      LOCK();
      *(undefined4 *)&(pMVar5->_2).field_0x1c = 1;
      UNLOCK();
    }
    else {
      puVar10 = (undefined8 *)FUN_180466e80(&uStack_48,&(pMVar5->_1).byval_arg,0);
      if (0xf < (ulonglong)puVar10[3]) {
        puVar10 = (undefined8 *)*puVar10;
      }
      FUN_1804979a0(apuStack_28,&UNK_1844d2b08,puVar10);
      if ((undefined *)0xf < puStack_30) {
        puVar15 = puStack_30 + 1;
        lVar4 = CONCAT71(uStack_47,uStack_48);
        lVar8 = lVar4;
        if (puVar15 < (undefined *)0x1000) {
LAB_1804506f6:
          func_0x0001804dc840(lVar8,puVar15);
          goto LAB_1804506fb;
        }
        lVar8 = *(longlong *)(lVar4 + -8);
        if ((lVar4 - lVar8) - 8U < 0x20) {
          puVar15 = puStack_30 + 0x28;
          goto LAB_1804506f6;
        }
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar17 = auStack_60;
LAB_180450784:
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar18 = puVar17 + 8;
        goto LAB_18045078b;
      }
LAB_1804506fb:
      uStack_38 = 0;
      puStack_30 = (undefined *)0xf;
      uStack_48 = 0;
      ppuVar12 = apuStack_28;
      if (0xf < uStack_10) {
        ppuVar12 = (undefined1 **)apuStack_28[0];
      }
      uVar11 = FUN_1804717b0(ppuVar12,lStackX_8);
      FUN_1804a1ee0(pMVar5,uVar11);
      if (0xf < uStack_10) {
        uVar16 = uStack_10 + 1;
        puVar13 = apuStack_28[0];
        if (0xfff < uVar16) {
          puVar13 = *(undefined1 **)(apuStack_28[0] + -8);
          if ((undefined1 *)0x1f < apuStack_28[0] + (-8 - (longlong)puVar13)) goto LAB_180450784;
          uVar16 = uStack_10 + 0x28;
        }
        func_0x0001804dc840(puVar13,uVar16);
      }
    }
  }
  lVar4._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
  lVar4._4_4_ = (pMVar5->_2).cctor_started;
  if (lVar4 == 0) {
    return;
  }
LAB_18045078b:
  uVar11._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
  uVar11._4_4_ = (pMVar5->_2).cctor_started;
  *(undefined8 *)(puVar18 + -8) = 0x180450797;
  uVar11 = FUN_1804602e0(uVar11);
  *(undefined8 *)(puVar18 + -8) = 0x1804507a1;
  FUN_180472f50(uVar11,0);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x203a0f0


void MoreMountains_Tools_MMDebug__DrawSolidRectangle
               (UnityEngine_Vector3_o *position,UnityEngine_Vector3_o *size,
               UnityEngine_Color_o *borderColor,UnityEngine_Color_o *solidColor,MethodInfo *method)

{
  uint32_t *puVar1;
  size_t *psVar2;
  code *pcVar3;
  longlong lVar4;
  MoreMountains_Tools_MMDebug_c *pMVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  size_t sVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined1 **ppuVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined *puVar15;
  ulonglong uVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  bool bVar19;
  longlong lStackX_8;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [24];
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined8 uStack_38;
  undefined *puStack_30;
  undefined1 *apuStack_28 [3];
  ulonglong uStack_10;
  
  if (cRam0000000184be6ee9 == '\0') {
    puStack_30 = &UNK_18203a109;
    il2cpp_init_metadata(&MoreMountains_Tools_MMDebug_TypeInfo);
    cRam0000000184be6ee9 = '\x01';
  }
  pMVar5 = MoreMountains_Tools_MMDebug_TypeInfo;
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  puVar17 = auStack_68;
  puVar18 = auStack_68;
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  lVar8 = _Baselib_Thread_GetCurrentThreadId_il2cpp_baselib__YA_JXZ();
  iVar14 = 0;
  if (lVar8 == _DAT_184bf8e90) {
    _DAT_184bf8e98 = _DAT_184bf8e98 + 1;
    lVar8 = _DAT_184bf8e90;
  }
  else {
    do {
      LOCK();
      bVar19 = iVar14 != _DAT_184bf8e50;
      iVar7 = iVar14;
      iVar6 = iVar14 + 1;
      if (bVar19) {
        iVar7 = _DAT_184bf8e50;
        iVar6 = _DAT_184bf8e50;
      }
      _DAT_184bf8e50 = iVar6;
      UNLOCK();
    } while ((bVar19) && (iVar14 = iVar7, iVar7 != 2));
    while (iVar14 != 0) {
      _Baselib_SystemFutex_Wait_il2cpp_baselib__YAXPEAHHI_Z(&DAT_184bf8e50,2,0xffffffff);
      iVar14 = _DAT_184bf8e50;
      LOCK();
      _DAT_184bf8e50 = 2;
      UNLOCK();
    }
  }
  _DAT_184bf8e90 = lVar8;
  puVar13 = &(pMVar5->_2).field_0x1c;
  LOCK();
  bVar19 = *(int *)puVar13 == 1;
  if (bVar19) {
    *(undefined4 *)puVar13 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 != 0) {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
      return;
    }
    _DAT_184bf8e90 = 0;
    LOCK();
    _DAT_184bf8e50 = 0;
    UNLOCK();
    if (iVar14 != 2) {
      _DAT_184bf8e50 = 0;
      _DAT_184bf8e90 = 0;
      return;
    }
    _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
              (&DAT_184bf8e50,1,0);
    return;
  }
  puVar1 = &(pMVar5->_2).cctor_finished;
  LOCK();
  bVar19 = *puVar1 == 1;
  if (bVar19) {
    *puVar1 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    sVar9 = func_0x0001804b1ab0();
    psVar2 = &(pMVar5->_2).cctor_thread;
    LOCK();
    bVar19 = sVar9 == *psVar2;
    if (bVar19) {
      *psVar2 = sVar9;
    }
    UNLOCK();
    if (bVar19) {
      return;
    }
    while( true ) {
      puVar13 = &(pMVar5->_2).field_0x1c;
      LOCK();
      bVar19 = *(int *)puVar13 == 1;
      if (bVar19) {
        *(undefined4 *)puVar13 = 1;
      }
      UNLOCK();
      if (bVar19) break;
      LOCK();
      lVar8._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
      lVar8._4_4_ = (pMVar5->_2).cctor_started;
      if (lVar8 == 0) {
        (pMVar5->_2).initializationExceptionGCHandle = 0;
        (pMVar5->_2).cctor_started = 0;
      }
      UNLOCK();
      if (lVar8 != 0) break;
      func_0x0001804b3210(1);
    }
  }
  else {
    sVar9 = func_0x0001804b1ab0();
    LOCK();
    (pMVar5->_2).cctor_thread = sVar9;
    UNLOCK();
    LOCK();
    (pMVar5->_2).cctor_finished = 1;
    iVar14 = _DAT_184bf8e50;
    UNLOCK();
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    lStackX_8 = 0;
    lVar8 = FUN_18049ca10(pMVar5);
    if (lVar8 != 0) {
      FUN_180452b10(lVar8,0,0,&lStackX_8);
    }
    LOCK();
    (pMVar5->_2).cctor_thread = 0;
    UNLOCK();
    if (lStackX_8 == 0) {
      LOCK();
      *(undefined4 *)&(pMVar5->_2).field_0x1c = 1;
      UNLOCK();
    }
    else {
      puVar10 = (undefined8 *)FUN_180466e80(&uStack_48,&(pMVar5->_1).byval_arg,0);
      if (0xf < (ulonglong)puVar10[3]) {
        puVar10 = (undefined8 *)*puVar10;
      }
      FUN_1804979a0(apuStack_28,&UNK_1844d2b08,puVar10);
      if ((undefined *)0xf < puStack_30) {
        puVar15 = puStack_30 + 1;
        lVar4 = CONCAT71(uStack_47,uStack_48);
        lVar8 = lVar4;
        if (puVar15 < (undefined *)0x1000) {
LAB_1804506f6:
          func_0x0001804dc840(lVar8,puVar15);
          goto LAB_1804506fb;
        }
        lVar8 = *(longlong *)(lVar4 + -8);
        if ((lVar4 - lVar8) - 8U < 0x20) {
          puVar15 = puStack_30 + 0x28;
          goto LAB_1804506f6;
        }
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar17 = auStack_60;
LAB_180450784:
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar18 = puVar17 + 8;
        goto LAB_18045078b;
      }
LAB_1804506fb:
      uStack_38 = 0;
      puStack_30 = (undefined *)0xf;
      uStack_48 = 0;
      ppuVar12 = apuStack_28;
      if (0xf < uStack_10) {
        ppuVar12 = (undefined1 **)apuStack_28[0];
      }
      uVar11 = FUN_1804717b0(ppuVar12,lStackX_8);
      FUN_1804a1ee0(pMVar5,uVar11);
      if (0xf < uStack_10) {
        uVar16 = uStack_10 + 1;
        puVar13 = apuStack_28[0];
        if (0xfff < uVar16) {
          puVar13 = *(undefined1 **)(apuStack_28[0] + -8);
          if ((undefined1 *)0x1f < apuStack_28[0] + (-8 - (longlong)puVar13)) goto LAB_180450784;
          uVar16 = uStack_10 + 0x28;
        }
        func_0x0001804dc840(puVar13,uVar16);
      }
    }
  }
  lVar4._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
  lVar4._4_4_ = (pMVar5->_2).cctor_started;
  if (lVar4 == 0) {
    return;
  }
LAB_18045078b:
  uVar11._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
  uVar11._4_4_ = (pMVar5->_2).cctor_started;
  *(undefined8 *)(puVar18 + -8) = 0x180450797;
  uVar11 = FUN_1804602e0(uVar11);
  *(undefined8 *)(puVar18 + -8) = 0x1804507a1;
  FUN_180472f50(uVar11,0);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x2039ef0


void MoreMountains_Tools_MMDebug__DrawGizmoPoint
               (UnityEngine_Vector3_o *position,float size,UnityEngine_Color_o *color,
               MethodInfo *method)

{
  uint32_t *puVar1;
  size_t *psVar2;
  code *pcVar3;
  longlong lVar4;
  MoreMountains_Tools_MMDebug_c *pMVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  size_t sVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined1 **ppuVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined *puVar15;
  ulonglong uVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  bool bVar19;
  longlong lStackX_8;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [24];
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined8 uStack_38;
  undefined *puStack_30;
  undefined1 *apuStack_28 [3];
  ulonglong uStack_10;
  
  if (cRam0000000184be6eea == '\0') {
    puStack_30 = &UNK_182039f09;
    il2cpp_init_metadata(&MoreMountains_Tools_MMDebug_TypeInfo);
    cRam0000000184be6eea = '\x01';
  }
  pMVar5 = MoreMountains_Tools_MMDebug_TypeInfo;
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  puVar17 = auStack_68;
  puVar18 = auStack_68;
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  lVar8 = _Baselib_Thread_GetCurrentThreadId_il2cpp_baselib__YA_JXZ();
  iVar14 = 0;
  if (lVar8 == _DAT_184bf8e90) {
    _DAT_184bf8e98 = _DAT_184bf8e98 + 1;
    lVar8 = _DAT_184bf8e90;
  }
  else {
    do {
      LOCK();
      bVar19 = iVar14 != _DAT_184bf8e50;
      iVar7 = iVar14;
      iVar6 = iVar14 + 1;
      if (bVar19) {
        iVar7 = _DAT_184bf8e50;
        iVar6 = _DAT_184bf8e50;
      }
      _DAT_184bf8e50 = iVar6;
      UNLOCK();
    } while ((bVar19) && (iVar14 = iVar7, iVar7 != 2));
    while (iVar14 != 0) {
      _Baselib_SystemFutex_Wait_il2cpp_baselib__YAXPEAHHI_Z(&DAT_184bf8e50,2,0xffffffff);
      iVar14 = _DAT_184bf8e50;
      LOCK();
      _DAT_184bf8e50 = 2;
      UNLOCK();
    }
  }
  _DAT_184bf8e90 = lVar8;
  puVar13 = &(pMVar5->_2).field_0x1c;
  LOCK();
  bVar19 = *(int *)puVar13 == 1;
  if (bVar19) {
    *(undefined4 *)puVar13 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 != 0) {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
      return;
    }
    _DAT_184bf8e90 = 0;
    LOCK();
    _DAT_184bf8e50 = 0;
    UNLOCK();
    if (iVar14 != 2) {
      _DAT_184bf8e50 = 0;
      _DAT_184bf8e90 = 0;
      return;
    }
    _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
              (&DAT_184bf8e50,1,0);
    return;
  }
  puVar1 = &(pMVar5->_2).cctor_finished;
  LOCK();
  bVar19 = *puVar1 == 1;
  if (bVar19) {
    *puVar1 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    sVar9 = func_0x0001804b1ab0();
    psVar2 = &(pMVar5->_2).cctor_thread;
    LOCK();
    bVar19 = sVar9 == *psVar2;
    if (bVar19) {
      *psVar2 = sVar9;
    }
    UNLOCK();
    if (bVar19) {
      return;
    }
    while( true ) {
      puVar13 = &(pMVar5->_2).field_0x1c;
      LOCK();
      bVar19 = *(int *)puVar13 == 1;
      if (bVar19) {
        *(undefined4 *)puVar13 = 1;
      }
      UNLOCK();
      if (bVar19) break;
      LOCK();
      lVar8._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
      lVar8._4_4_ = (pMVar5->_2).cctor_started;
      if (lVar8 == 0) {
        (pMVar5->_2).initializationExceptionGCHandle = 0;
        (pMVar5->_2).cctor_started = 0;
      }
      UNLOCK();
      if (lVar8 != 0) break;
      func_0x0001804b3210(1);
    }
  }
  else {
    sVar9 = func_0x0001804b1ab0();
    LOCK();
    (pMVar5->_2).cctor_thread = sVar9;
    UNLOCK();
    LOCK();
    (pMVar5->_2).cctor_finished = 1;
    iVar14 = _DAT_184bf8e50;
    UNLOCK();
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    lStackX_8 = 0;
    lVar8 = FUN_18049ca10(pMVar5);
    if (lVar8 != 0) {
      FUN_180452b10(lVar8,0,0,&lStackX_8);
    }
    LOCK();
    (pMVar5->_2).cctor_thread = 0;
    UNLOCK();
    if (lStackX_8 == 0) {
      LOCK();
      *(undefined4 *)&(pMVar5->_2).field_0x1c = 1;
      UNLOCK();
    }
    else {
      puVar10 = (undefined8 *)FUN_180466e80(&uStack_48,&(pMVar5->_1).byval_arg,0);
      if (0xf < (ulonglong)puVar10[3]) {
        puVar10 = (undefined8 *)*puVar10;
      }
      FUN_1804979a0(apuStack_28,&UNK_1844d2b08,puVar10);
      if ((undefined *)0xf < puStack_30) {
        puVar15 = puStack_30 + 1;
        lVar4 = CONCAT71(uStack_47,uStack_48);
        lVar8 = lVar4;
        if (puVar15 < (undefined *)0x1000) {
LAB_1804506f6:
          func_0x0001804dc840(lVar8,puVar15);
          goto LAB_1804506fb;
        }
        lVar8 = *(longlong *)(lVar4 + -8);
        if ((lVar4 - lVar8) - 8U < 0x20) {
          puVar15 = puStack_30 + 0x28;
          goto LAB_1804506f6;
        }
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar17 = auStack_60;
LAB_180450784:
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar18 = puVar17 + 8;
        goto LAB_18045078b;
      }
LAB_1804506fb:
      uStack_38 = 0;
      puStack_30 = (undefined *)0xf;
      uStack_48 = 0;
      ppuVar12 = apuStack_28;
      if (0xf < uStack_10) {
        ppuVar12 = (undefined1 **)apuStack_28[0];
      }
      uVar11 = FUN_1804717b0(ppuVar12,lStackX_8);
      FUN_1804a1ee0(pMVar5,uVar11);
      if (0xf < uStack_10) {
        uVar16 = uStack_10 + 1;
        puVar13 = apuStack_28[0];
        if (0xfff < uVar16) {
          puVar13 = *(undefined1 **)(apuStack_28[0] + -8);
          if ((undefined1 *)0x1f < apuStack_28[0] + (-8 - (longlong)puVar13)) goto LAB_180450784;
          uVar16 = uStack_10 + 0x28;
        }
        func_0x0001804dc840(puVar13,uVar16);
      }
    }
  }
  lVar4._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
  lVar4._4_4_ = (pMVar5->_2).cctor_started;
  if (lVar4 == 0) {
    return;
  }
LAB_18045078b:
  uVar11._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
  uVar11._4_4_ = (pMVar5->_2).cctor_started;
  *(undefined8 *)(puVar18 + -8) = 0x180450797;
  uVar11 = FUN_1804602e0(uVar11);
  *(undefined8 *)(puVar18 + -8) = 0x1804507a1;
  FUN_180472f50(uVar11,0);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x2039dc0


void MoreMountains_Tools_MMDebug__DrawCube
               (UnityEngine_Vector3_o *position,UnityEngine_Color_o *color,
               UnityEngine_Vector3_o *size,MethodInfo *method)

{
  uint32_t *puVar1;
  size_t *psVar2;
  code *pcVar3;
  longlong lVar4;
  MoreMountains_Tools_MMDebug_c *pMVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  size_t sVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined1 **ppuVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined *puVar15;
  ulonglong uVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  bool bVar19;
  longlong lStackX_8;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [24];
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined8 uStack_38;
  undefined *puStack_30;
  undefined1 *apuStack_28 [3];
  ulonglong uStack_10;
  
  if (cRam0000000184be6eeb == '\0') {
    puStack_30 = &UNK_182039dd9;
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    puStack_30 = &UNK_182039de5;
    il2cpp_init_metadata(&MoreMountains_Tools_MMDebug_TypeInfo);
    puStack_30 = &UNK_182039df1;
    il2cpp_init_metadata(&UnityEngine_Vector3___TypeInfo);
    cRam0000000184be6eeb = '\x01';
  }
  pMVar5 = MoreMountains_Tools_MMDebug_TypeInfo;
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  puVar17 = auStack_68;
  puVar18 = auStack_68;
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  lVar8 = _Baselib_Thread_GetCurrentThreadId_il2cpp_baselib__YA_JXZ();
  iVar14 = 0;
  if (lVar8 == _DAT_184bf8e90) {
    _DAT_184bf8e98 = _DAT_184bf8e98 + 1;
    lVar8 = _DAT_184bf8e90;
  }
  else {
    do {
      LOCK();
      bVar19 = iVar14 != _DAT_184bf8e50;
      iVar7 = iVar14;
      iVar6 = iVar14 + 1;
      if (bVar19) {
        iVar7 = _DAT_184bf8e50;
        iVar6 = _DAT_184bf8e50;
      }
      _DAT_184bf8e50 = iVar6;
      UNLOCK();
    } while ((bVar19) && (iVar14 = iVar7, iVar7 != 2));
    while (iVar14 != 0) {
      _Baselib_SystemFutex_Wait_il2cpp_baselib__YAXPEAHHI_Z(&DAT_184bf8e50,2,0xffffffff);
      iVar14 = _DAT_184bf8e50;
      LOCK();
      _DAT_184bf8e50 = 2;
      UNLOCK();
    }
  }
  _DAT_184bf8e90 = lVar8;
  puVar13 = &(pMVar5->_2).field_0x1c;
  LOCK();
  bVar19 = *(int *)puVar13 == 1;
  if (bVar19) {
    *(undefined4 *)puVar13 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 != 0) {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
      return;
    }
    _DAT_184bf8e90 = 0;
    LOCK();
    _DAT_184bf8e50 = 0;
    UNLOCK();
    if (iVar14 != 2) {
      _DAT_184bf8e50 = 0;
      _DAT_184bf8e90 = 0;
      return;
    }
    _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
              (&DAT_184bf8e50,1,0);
    return;
  }
  puVar1 = &(pMVar5->_2).cctor_finished;
  LOCK();
  bVar19 = *puVar1 == 1;
  if (bVar19) {
    *puVar1 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    sVar9 = func_0x0001804b1ab0();
    psVar2 = &(pMVar5->_2).cctor_thread;
    LOCK();
    bVar19 = sVar9 == *psVar2;
    if (bVar19) {
      *psVar2 = sVar9;
    }
    UNLOCK();
    if (bVar19) {
      return;
    }
    while( true ) {
      puVar13 = &(pMVar5->_2).field_0x1c;
      LOCK();
      bVar19 = *(int *)puVar13 == 1;
      if (bVar19) {
        *(undefined4 *)puVar13 = 1;
      }
      UNLOCK();
      if (bVar19) break;
      LOCK();
      lVar8._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
      lVar8._4_4_ = (pMVar5->_2).cctor_started;
      if (lVar8 == 0) {
        (pMVar5->_2).initializationExceptionGCHandle = 0;
        (pMVar5->_2).cctor_started = 0;
      }
      UNLOCK();
      if (lVar8 != 0) break;
      func_0x0001804b3210(1);
    }
  }
  else {
    sVar9 = func_0x0001804b1ab0();
    LOCK();
    (pMVar5->_2).cctor_thread = sVar9;
    UNLOCK();
    LOCK();
    (pMVar5->_2).cctor_finished = 1;
    iVar14 = _DAT_184bf8e50;
    UNLOCK();
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    lStackX_8 = 0;
    lVar8 = FUN_18049ca10(pMVar5);
    if (lVar8 != 0) {
      FUN_180452b10(lVar8,0,0,&lStackX_8);
    }
    LOCK();
    (pMVar5->_2).cctor_thread = 0;
    UNLOCK();
    if (lStackX_8 == 0) {
      LOCK();
      *(undefined4 *)&(pMVar5->_2).field_0x1c = 1;
      UNLOCK();
    }
    else {
      puVar10 = (undefined8 *)FUN_180466e80(&uStack_48,&(pMVar5->_1).byval_arg,0);
      if (0xf < (ulonglong)puVar10[3]) {
        puVar10 = (undefined8 *)*puVar10;
      }
      FUN_1804979a0(apuStack_28,&UNK_1844d2b08,puVar10);
      if ((undefined *)0xf < puStack_30) {
        puVar15 = puStack_30 + 1;
        lVar4 = CONCAT71(uStack_47,uStack_48);
        lVar8 = lVar4;
        if (puVar15 < (undefined *)0x1000) {
LAB_1804506f6:
          func_0x0001804dc840(lVar8,puVar15);
          goto LAB_1804506fb;
        }
        lVar8 = *(longlong *)(lVar4 + -8);
        if ((lVar4 - lVar8) - 8U < 0x20) {
          puVar15 = puStack_30 + 0x28;
          goto LAB_1804506f6;
        }
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar17 = auStack_60;
LAB_180450784:
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar18 = puVar17 + 8;
        goto LAB_18045078b;
      }
LAB_1804506fb:
      uStack_38 = 0;
      puStack_30 = (undefined *)0xf;
      uStack_48 = 0;
      ppuVar12 = apuStack_28;
      if (0xf < uStack_10) {
        ppuVar12 = (undefined1 **)apuStack_28[0];
      }
      uVar11 = FUN_1804717b0(ppuVar12,lStackX_8);
      FUN_1804a1ee0(pMVar5,uVar11);
      if (0xf < uStack_10) {
        uVar16 = uStack_10 + 1;
        puVar13 = apuStack_28[0];
        if (0xfff < uVar16) {
          puVar13 = *(undefined1 **)(apuStack_28[0] + -8);
          if ((undefined1 *)0x1f < apuStack_28[0] + (-8 - (longlong)puVar13)) goto LAB_180450784;
          uVar16 = uStack_10 + 0x28;
        }
        func_0x0001804dc840(puVar13,uVar16);
      }
    }
  }
  lVar4._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
  lVar4._4_4_ = (pMVar5->_2).cctor_started;
  if (lVar4 == 0) {
    return;
  }
LAB_18045078b:
  uVar11._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
  uVar11._4_4_ = (pMVar5->_2).cctor_started;
  *(undefined8 *)(puVar18 + -8) = 0x180450797;
  uVar11 = FUN_1804602e0(uVar11);
  *(undefined8 *)(puVar18 + -8) = 0x1804507a1;
  FUN_180472f50(uVar11,0);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x2039e60


void MoreMountains_Tools_MMDebug__DrawGizmoCube
               (UnityEngine_Transform_o *transform,UnityEngine_Vector3_o *offset,
               UnityEngine_Vector3_o *cubeSize,bool wireOnly,MethodInfo *method)

{
  uint32_t *puVar1;
  size_t *psVar2;
  code *pcVar3;
  longlong lVar4;
  MoreMountains_Tools_MMDebug_c *pMVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  size_t sVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined1 **ppuVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined *puVar15;
  ulonglong uVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined7 in_register_00000089;
  bool bVar19;
  longlong lStackX_8;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [24];
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined8 uStack_38;
  undefined *puStack_30;
  undefined1 *apuStack_28 [3];
  ulonglong uStack_10;
  
  if (cRam0000000184be6eec == '\0') {
    puStack_30 = &UNK_182039e79;
    il2cpp_init_metadata(&MoreMountains_Tools_MMDebug_TypeInfo,offset,cubeSize,
                  CONCAT71(in_register_00000089,wireOnly));
    cRam0000000184be6eec = '\x01';
  }
  pMVar5 = MoreMountains_Tools_MMDebug_TypeInfo;
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  puVar17 = auStack_68;
  puVar18 = auStack_68;
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  lVar8 = _Baselib_Thread_GetCurrentThreadId_il2cpp_baselib__YA_JXZ();
  iVar14 = 0;
  if (lVar8 == _DAT_184bf8e90) {
    _DAT_184bf8e98 = _DAT_184bf8e98 + 1;
    lVar8 = _DAT_184bf8e90;
  }
  else {
    do {
      LOCK();
      bVar19 = iVar14 != _DAT_184bf8e50;
      iVar7 = iVar14;
      iVar6 = iVar14 + 1;
      if (bVar19) {
        iVar7 = _DAT_184bf8e50;
        iVar6 = _DAT_184bf8e50;
      }
      _DAT_184bf8e50 = iVar6;
      UNLOCK();
    } while ((bVar19) && (iVar14 = iVar7, iVar7 != 2));
    while (iVar14 != 0) {
      _Baselib_SystemFutex_Wait_il2cpp_baselib__YAXPEAHHI_Z(&DAT_184bf8e50,2,0xffffffff);
      iVar14 = _DAT_184bf8e50;
      LOCK();
      _DAT_184bf8e50 = 2;
      UNLOCK();
    }
  }
  _DAT_184bf8e90 = lVar8;
  puVar13 = &(pMVar5->_2).field_0x1c;
  LOCK();
  bVar19 = *(int *)puVar13 == 1;
  if (bVar19) {
    *(undefined4 *)puVar13 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 != 0) {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
      return;
    }
    _DAT_184bf8e90 = 0;
    LOCK();
    _DAT_184bf8e50 = 0;
    UNLOCK();
    if (iVar14 != 2) {
      _DAT_184bf8e50 = 0;
      _DAT_184bf8e90 = 0;
      return;
    }
    _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
              (&DAT_184bf8e50,1,0);
    return;
  }
  puVar1 = &(pMVar5->_2).cctor_finished;
  LOCK();
  bVar19 = *puVar1 == 1;
  if (bVar19) {
    *puVar1 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    sVar9 = func_0x0001804b1ab0();
    psVar2 = &(pMVar5->_2).cctor_thread;
    LOCK();
    bVar19 = sVar9 == *psVar2;
    if (bVar19) {
      *psVar2 = sVar9;
    }
    UNLOCK();
    if (bVar19) {
      return;
    }
    while( true ) {
      puVar13 = &(pMVar5->_2).field_0x1c;
      LOCK();
      bVar19 = *(int *)puVar13 == 1;
      if (bVar19) {
        *(undefined4 *)puVar13 = 1;
      }
      UNLOCK();
      if (bVar19) break;
      LOCK();
      lVar8._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
      lVar8._4_4_ = (pMVar5->_2).cctor_started;
      if (lVar8 == 0) {
        (pMVar5->_2).initializationExceptionGCHandle = 0;
        (pMVar5->_2).cctor_started = 0;
      }
      UNLOCK();
      if (lVar8 != 0) break;
      func_0x0001804b3210(1);
    }
  }
  else {
    sVar9 = func_0x0001804b1ab0();
    LOCK();
    (pMVar5->_2).cctor_thread = sVar9;
    UNLOCK();
    LOCK();
    (pMVar5->_2).cctor_finished = 1;
    iVar14 = _DAT_184bf8e50;
    UNLOCK();
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    lStackX_8 = 0;
    lVar8 = FUN_18049ca10(pMVar5);
    if (lVar8 != 0) {
      FUN_180452b10(lVar8,0,0,&lStackX_8);
    }
    LOCK();
    (pMVar5->_2).cctor_thread = 0;
    UNLOCK();
    if (lStackX_8 == 0) {
      LOCK();
      *(undefined4 *)&(pMVar5->_2).field_0x1c = 1;
      UNLOCK();
    }
    else {
      puVar10 = (undefined8 *)FUN_180466e80(&uStack_48,&(pMVar5->_1).byval_arg,0);
      if (0xf < (ulonglong)puVar10[3]) {
        puVar10 = (undefined8 *)*puVar10;
      }
      FUN_1804979a0(apuStack_28,&UNK_1844d2b08,puVar10);
      if ((undefined *)0xf < puStack_30) {
        puVar15 = puStack_30 + 1;
        lVar4 = CONCAT71(uStack_47,uStack_48);
        lVar8 = lVar4;
        if (puVar15 < (undefined *)0x1000) {
LAB_1804506f6:
          func_0x0001804dc840(lVar8,puVar15);
          goto LAB_1804506fb;
        }
        lVar8 = *(longlong *)(lVar4 + -8);
        if ((lVar4 - lVar8) - 8U < 0x20) {
          puVar15 = puStack_30 + 0x28;
          goto LAB_1804506f6;
        }
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar17 = auStack_60;
LAB_180450784:
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar18 = puVar17 + 8;
        goto LAB_18045078b;
      }
LAB_1804506fb:
      uStack_38 = 0;
      puStack_30 = (undefined *)0xf;
      uStack_48 = 0;
      ppuVar12 = apuStack_28;
      if (0xf < uStack_10) {
        ppuVar12 = (undefined1 **)apuStack_28[0];
      }
      uVar11 = FUN_1804717b0(ppuVar12,lStackX_8);
      FUN_1804a1ee0(pMVar5,uVar11);
      if (0xf < uStack_10) {
        uVar16 = uStack_10 + 1;
        puVar13 = apuStack_28[0];
        if (0xfff < uVar16) {
          puVar13 = *(undefined1 **)(apuStack_28[0] + -8);
          if ((undefined1 *)0x1f < apuStack_28[0] + (-8 - (longlong)puVar13)) goto LAB_180450784;
          uVar16 = uStack_10 + 0x28;
        }
        func_0x0001804dc840(puVar13,uVar16);
      }
    }
  }
  lVar4._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
  lVar4._4_4_ = (pMVar5->_2).cctor_started;
  if (lVar4 == 0) {
    return;
  }
LAB_18045078b:
  uVar11._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
  uVar11._4_4_ = (pMVar5->_2).cctor_started;
  *(undefined8 *)(puVar18 + -8) = 0x180450797;
  uVar11 = FUN_1804602e0(uVar11);
  *(undefined8 *)(puVar18 + -8) = 0x1804507a1;
  FUN_180472f50(uVar11,0);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x2039f30


void MoreMountains_Tools_MMDebug__DrawGizmoRectangle
               (UnityEngine_Vector2_o center,UnityEngine_Vector2_o size,UnityEngine_Color_o *color,
               MethodInfo *method)

{
  undefined1 *puVar1;
  uint32_t *puVar2;
  size_t *psVar3;
  code *pcVar4;
  longlong lVar5;
  MoreMountains_Tools_MMDebug_c *pMVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  size_t sVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 *******pppppppuVar13;
  int iVar14;
  ulonglong uVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  bool bVar18;
  longlong lStackX_8;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [24];
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined *puStack_40;
  undefined8 uStack_38;
  ulonglong uStack_30;
  undefined8 *******apppppppuStack_28 [3];
  ulonglong uStack_10;
  
  if (cRam0000000184be6eed == '\0') {
    puStack_40 = &UNK_182039f49;
    il2cpp_init_metadata(&MoreMountains_Tools_MMDebug_TypeInfo);
    cRam0000000184be6eed = '\x01';
  }
  pMVar6 = MoreMountains_Tools_MMDebug_TypeInfo;
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  puVar16 = auStack_68;
  puVar17 = auStack_68;
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  lVar9 = _Baselib_Thread_GetCurrentThreadId_il2cpp_baselib__YA_JXZ();
  iVar14 = 0;
  if (lVar9 == _DAT_184bf8e90) {
    _DAT_184bf8e98 = _DAT_184bf8e98 + 1;
    lVar9 = _DAT_184bf8e90;
  }
  else {
    do {
      LOCK();
      bVar18 = iVar14 != _DAT_184bf8e50;
      iVar8 = iVar14;
      iVar7 = iVar14 + 1;
      if (bVar18) {
        iVar8 = _DAT_184bf8e50;
        iVar7 = _DAT_184bf8e50;
      }
      _DAT_184bf8e50 = iVar7;
      UNLOCK();
    } while ((bVar18) && (iVar14 = iVar8, iVar8 != 2));
    while (iVar14 != 0) {
      _Baselib_SystemFutex_Wait_il2cpp_baselib__YAXPEAHHI_Z(&DAT_184bf8e50,2,0xffffffff);
      iVar14 = _DAT_184bf8e50;
      LOCK();
      _DAT_184bf8e50 = 2;
      UNLOCK();
    }
  }
  _DAT_184bf8e90 = lVar9;
  puVar1 = &(pMVar6->_2).field_0x1c;
  LOCK();
  bVar18 = *(int *)puVar1 == 1;
  if (bVar18) {
    *(undefined4 *)puVar1 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar18) {
    if (_DAT_184bf8e98 != 0) {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
      return;
    }
    _DAT_184bf8e90 = 0;
    LOCK();
    _DAT_184bf8e50 = 0;
    UNLOCK();
    if (iVar14 != 2) {
      _DAT_184bf8e50 = 0;
      _DAT_184bf8e90 = 0;
      return;
    }
    _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
              (&DAT_184bf8e50,1,0);
    return;
  }
  puVar2 = &(pMVar6->_2).cctor_finished;
  LOCK();
  bVar18 = *puVar2 == 1;
  if (bVar18) {
    *puVar2 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar18) {
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    sVar10 = func_0x0001804b1ab0();
    psVar3 = &(pMVar6->_2).cctor_thread;
    LOCK();
    bVar18 = sVar10 == *psVar3;
    if (bVar18) {
      *psVar3 = sVar10;
    }
    UNLOCK();
    if (bVar18) {
      return;
    }
    while( true ) {
      puVar1 = &(pMVar6->_2).field_0x1c;
      LOCK();
      bVar18 = *(int *)puVar1 == 1;
      if (bVar18) {
        *(undefined4 *)puVar1 = 1;
      }
      UNLOCK();
      if (bVar18) break;
      LOCK();
      lVar9._0_4_ = (pMVar6->_2).initializationExceptionGCHandle;
      lVar9._4_4_ = (pMVar6->_2).cctor_started;
      if (lVar9 == 0) {
        (pMVar6->_2).initializationExceptionGCHandle = 0;
        (pMVar6->_2).cctor_started = 0;
      }
      UNLOCK();
      if (lVar9 != 0) break;
      func_0x0001804b3210(1);
    }
  }
  else {
    sVar10 = func_0x0001804b1ab0();
    LOCK();
    (pMVar6->_2).cctor_thread = sVar10;
    UNLOCK();
    LOCK();
    (pMVar6->_2).cctor_finished = 1;
    iVar14 = _DAT_184bf8e50;
    UNLOCK();
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    lStackX_8 = 0;
    lVar9 = FUN_18049ca10(pMVar6);
    if (lVar9 != 0) {
      FUN_180452b10(lVar9,0,0,&lStackX_8);
    }
    LOCK();
    (pMVar6->_2).cctor_thread = 0;
    UNLOCK();
    if (lStackX_8 == 0) {
      LOCK();
      *(undefined4 *)&(pMVar6->_2).field_0x1c = 1;
      UNLOCK();
    }
    else {
      puVar11 = (undefined8 *)FUN_180466e80(&uStack_48,&(pMVar6->_1).byval_arg,0);
      if (0xf < (ulonglong)puVar11[3]) {
        puVar11 = (undefined8 *)*puVar11;
      }
      FUN_1804979a0(apppppppuStack_28,&UNK_1844d2b08,puVar11);
      if (0xf < uStack_30) {
        uVar15 = uStack_30 + 1;
        lVar5 = CONCAT71(uStack_47,uStack_48);
        lVar9 = lVar5;
        if (uVar15 < 0x1000) {
LAB_1804506f6:
          func_0x0001804dc840(lVar9,uVar15);
          goto LAB_1804506fb;
        }
        lVar9 = *(longlong *)(lVar5 + -8);
        if ((lVar5 - lVar9) - 8U < 0x20) {
          uVar15 = uStack_30 + 0x28;
          goto LAB_1804506f6;
        }
        pcVar4 = (code *)swi(0x29);
        (*pcVar4)(5);
        puVar16 = auStack_60;
LAB_180450784:
        pcVar4 = (code *)swi(0x29);
        (*pcVar4)(5);
        puVar17 = puVar16 + 8;
        goto LAB_18045078b;
      }
LAB_1804506fb:
      uStack_38 = 0;
      uStack_30 = 0xf;
      uStack_48 = 0;
      pppppppuVar13 = apppppppuStack_28;
      if (0xf < uStack_10) {
        pppppppuVar13 = apppppppuStack_28[0];
      }
      uVar12 = FUN_1804717b0(pppppppuVar13,lStackX_8);
      FUN_1804a1ee0(pMVar6,uVar12);
      if (0xf < uStack_10) {
        uVar15 = uStack_10 + 1;
        pppppppuVar13 = apppppppuStack_28[0];
        if (0xfff < uVar15) {
          pppppppuVar13 = (undefined8 *******)apppppppuStack_28[0][-1];
          if (0x1f < (ulonglong)((longlong)apppppppuStack_28[0] + (-8 - (longlong)pppppppuVar13)))
          goto LAB_180450784;
          uVar15 = uStack_10 + 0x28;
        }
        func_0x0001804dc840(pppppppuVar13,uVar15);
      }
    }
  }
  lVar5._0_4_ = (pMVar6->_2).initializationExceptionGCHandle;
  lVar5._4_4_ = (pMVar6->_2).cctor_started;
  if (lVar5 == 0) {
    return;
  }
LAB_18045078b:
  uVar12._0_4_ = (pMVar6->_2).initializationExceptionGCHandle;
  uVar12._4_4_ = (pMVar6->_2).cctor_started;
  *(undefined8 *)(puVar17 + -8) = 0x180450797;
  uVar12 = FUN_1804602e0(uVar12);
  *(undefined8 *)(puVar17 + -8) = 0x1804507a1;
  FUN_180472f50(uVar12,0);
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}


// RVA 0x2039f70


void MoreMountains_Tools_MMDebug__DrawGizmoRectangle
               (UnityEngine_Vector2_o center,UnityEngine_Vector2_o size,
               UnityEngine_Matrix4x4_o *rotationMatrix,UnityEngine_Color_o *color,MethodInfo *method
               )

{
  undefined1 *puVar1;
  uint32_t *puVar2;
  size_t *psVar3;
  code *pcVar4;
  longlong lVar5;
  MoreMountains_Tools_MMDebug_c *pMVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  size_t sVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 *******pppppppuVar13;
  int iVar14;
  ulonglong uVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  bool bVar18;
  longlong lStackX_8;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [24];
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined *puStack_40;
  undefined8 uStack_38;
  ulonglong uStack_30;
  undefined8 *******apppppppuStack_28 [3];
  ulonglong uStack_10;
  
  if (cRam0000000184be6eee == '\0') {
    puStack_40 = &UNK_182039f89;
    il2cpp_init_metadata(&MoreMountains_Tools_MMDebug_TypeInfo);
    cRam0000000184be6eee = '\x01';
  }
  pMVar6 = MoreMountains_Tools_MMDebug_TypeInfo;
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  puVar16 = auStack_68;
  puVar17 = auStack_68;
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  lVar9 = _Baselib_Thread_GetCurrentThreadId_il2cpp_baselib__YA_JXZ();
  iVar14 = 0;
  if (lVar9 == _DAT_184bf8e90) {
    _DAT_184bf8e98 = _DAT_184bf8e98 + 1;
    lVar9 = _DAT_184bf8e90;
  }
  else {
    do {
      LOCK();
      bVar18 = iVar14 != _DAT_184bf8e50;
      iVar8 = iVar14;
      iVar7 = iVar14 + 1;
      if (bVar18) {
        iVar8 = _DAT_184bf8e50;
        iVar7 = _DAT_184bf8e50;
      }
      _DAT_184bf8e50 = iVar7;
      UNLOCK();
    } while ((bVar18) && (iVar14 = iVar8, iVar8 != 2));
    while (iVar14 != 0) {
      _Baselib_SystemFutex_Wait_il2cpp_baselib__YAXPEAHHI_Z(&DAT_184bf8e50,2,0xffffffff);
      iVar14 = _DAT_184bf8e50;
      LOCK();
      _DAT_184bf8e50 = 2;
      UNLOCK();
    }
  }
  _DAT_184bf8e90 = lVar9;
  puVar1 = &(pMVar6->_2).field_0x1c;
  LOCK();
  bVar18 = *(int *)puVar1 == 1;
  if (bVar18) {
    *(undefined4 *)puVar1 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar18) {
    if (_DAT_184bf8e98 != 0) {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
      return;
    }
    _DAT_184bf8e90 = 0;
    LOCK();
    _DAT_184bf8e50 = 0;
    UNLOCK();
    if (iVar14 != 2) {
      _DAT_184bf8e50 = 0;
      _DAT_184bf8e90 = 0;
      return;
    }
    _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
              (&DAT_184bf8e50,1,0);
    return;
  }
  puVar2 = &(pMVar6->_2).cctor_finished;
  LOCK();
  bVar18 = *puVar2 == 1;
  if (bVar18) {
    *puVar2 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar18) {
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    sVar10 = func_0x0001804b1ab0();
    psVar3 = &(pMVar6->_2).cctor_thread;
    LOCK();
    bVar18 = sVar10 == *psVar3;
    if (bVar18) {
      *psVar3 = sVar10;
    }
    UNLOCK();
    if (bVar18) {
      return;
    }
    while( true ) {
      puVar1 = &(pMVar6->_2).field_0x1c;
      LOCK();
      bVar18 = *(int *)puVar1 == 1;
      if (bVar18) {
        *(undefined4 *)puVar1 = 1;
      }
      UNLOCK();
      if (bVar18) break;
      LOCK();
      lVar9._0_4_ = (pMVar6->_2).initializationExceptionGCHandle;
      lVar9._4_4_ = (pMVar6->_2).cctor_started;
      if (lVar9 == 0) {
        (pMVar6->_2).initializationExceptionGCHandle = 0;
        (pMVar6->_2).cctor_started = 0;
      }
      UNLOCK();
      if (lVar9 != 0) break;
      func_0x0001804b3210(1);
    }
  }
  else {
    sVar10 = func_0x0001804b1ab0();
    LOCK();
    (pMVar6->_2).cctor_thread = sVar10;
    UNLOCK();
    LOCK();
    (pMVar6->_2).cctor_finished = 1;
    iVar14 = _DAT_184bf8e50;
    UNLOCK();
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    lStackX_8 = 0;
    lVar9 = FUN_18049ca10(pMVar6);
    if (lVar9 != 0) {
      FUN_180452b10(lVar9,0,0,&lStackX_8);
    }
    LOCK();
    (pMVar6->_2).cctor_thread = 0;
    UNLOCK();
    if (lStackX_8 == 0) {
      LOCK();
      *(undefined4 *)&(pMVar6->_2).field_0x1c = 1;
      UNLOCK();
    }
    else {
      puVar11 = (undefined8 *)FUN_180466e80(&uStack_48,&(pMVar6->_1).byval_arg,0);
      if (0xf < (ulonglong)puVar11[3]) {
        puVar11 = (undefined8 *)*puVar11;
      }
      FUN_1804979a0(apppppppuStack_28,&UNK_1844d2b08,puVar11);
      if (0xf < uStack_30) {
        uVar15 = uStack_30 + 1;
        lVar5 = CONCAT71(uStack_47,uStack_48);
        lVar9 = lVar5;
        if (uVar15 < 0x1000) {
LAB_1804506f6:
          func_0x0001804dc840(lVar9,uVar15);
          goto LAB_1804506fb;
        }
        lVar9 = *(longlong *)(lVar5 + -8);
        if ((lVar5 - lVar9) - 8U < 0x20) {
          uVar15 = uStack_30 + 0x28;
          goto LAB_1804506f6;
        }
        pcVar4 = (code *)swi(0x29);
        (*pcVar4)(5);
        puVar16 = auStack_60;
LAB_180450784:
        pcVar4 = (code *)swi(0x29);
        (*pcVar4)(5);
        puVar17 = puVar16 + 8;
        goto LAB_18045078b;
      }
LAB_1804506fb:
      uStack_38 = 0;
      uStack_30 = 0xf;
      uStack_48 = 0;
      pppppppuVar13 = apppppppuStack_28;
      if (0xf < uStack_10) {
        pppppppuVar13 = apppppppuStack_28[0];
      }
      uVar12 = FUN_1804717b0(pppppppuVar13,lStackX_8);
      FUN_1804a1ee0(pMVar6,uVar12);
      if (0xf < uStack_10) {
        uVar15 = uStack_10 + 1;
        pppppppuVar13 = apppppppuStack_28[0];
        if (0xfff < uVar15) {
          pppppppuVar13 = (undefined8 *******)apppppppuStack_28[0][-1];
          if (0x1f < (ulonglong)((longlong)apppppppuStack_28[0] + (-8 - (longlong)pppppppuVar13)))
          goto LAB_180450784;
          uVar15 = uStack_10 + 0x28;
        }
        func_0x0001804dc840(pppppppuVar13,uVar15);
      }
    }
  }
  lVar5._0_4_ = (pMVar6->_2).initializationExceptionGCHandle;
  lVar5._4_4_ = (pMVar6->_2).cctor_started;
  if (lVar5 == 0) {
    return;
  }
LAB_18045078b:
  uVar12._0_4_ = (pMVar6->_2).initializationExceptionGCHandle;
  uVar12._4_4_ = (pMVar6->_2).cctor_started;
  *(undefined8 *)(puVar17 + -8) = 0x180450797;
  uVar12 = FUN_1804602e0(uVar12);
  *(undefined8 *)(puVar17 + -8) = 0x1804507a1;
  FUN_180472f50(uVar12,0);
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}


// RVA 0x203a050


void MoreMountains_Tools_MMDebug__DrawRectangle
               (UnityEngine_Rect_o *rectangle,UnityEngine_Color_o *color,MethodInfo *method)

{
  uint32_t *puVar1;
  size_t *psVar2;
  code *pcVar3;
  longlong lVar4;
  MoreMountains_Tools_MMDebug_c *pMVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  size_t sVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined1 **ppuVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined *puVar15;
  ulonglong uVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  bool bVar19;
  longlong lStackX_8;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [24];
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined8 uStack_38;
  undefined *puStack_30;
  undefined1 *apuStack_28 [3];
  ulonglong uStack_10;
  
  if (cRam0000000184be6eef == '\0') {
    puStack_30 = &UNK_18203a069;
    il2cpp_init_metadata(&MoreMountains_Tools_MMDebug_TypeInfo);
    cRam0000000184be6eef = '\x01';
  }
  pMVar5 = MoreMountains_Tools_MMDebug_TypeInfo;
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  puVar17 = auStack_68;
  puVar18 = auStack_68;
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  lVar8 = _Baselib_Thread_GetCurrentThreadId_il2cpp_baselib__YA_JXZ();
  iVar14 = 0;
  if (lVar8 == _DAT_184bf8e90) {
    _DAT_184bf8e98 = _DAT_184bf8e98 + 1;
    lVar8 = _DAT_184bf8e90;
  }
  else {
    do {
      LOCK();
      bVar19 = iVar14 != _DAT_184bf8e50;
      iVar7 = iVar14;
      iVar6 = iVar14 + 1;
      if (bVar19) {
        iVar7 = _DAT_184bf8e50;
        iVar6 = _DAT_184bf8e50;
      }
      _DAT_184bf8e50 = iVar6;
      UNLOCK();
    } while ((bVar19) && (iVar14 = iVar7, iVar7 != 2));
    while (iVar14 != 0) {
      _Baselib_SystemFutex_Wait_il2cpp_baselib__YAXPEAHHI_Z(&DAT_184bf8e50,2,0xffffffff);
      iVar14 = _DAT_184bf8e50;
      LOCK();
      _DAT_184bf8e50 = 2;
      UNLOCK();
    }
  }
  _DAT_184bf8e90 = lVar8;
  puVar13 = &(pMVar5->_2).field_0x1c;
  LOCK();
  bVar19 = *(int *)puVar13 == 1;
  if (bVar19) {
    *(undefined4 *)puVar13 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 != 0) {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
      return;
    }
    _DAT_184bf8e90 = 0;
    LOCK();
    _DAT_184bf8e50 = 0;
    UNLOCK();
    if (iVar14 != 2) {
      _DAT_184bf8e50 = 0;
      _DAT_184bf8e90 = 0;
      return;
    }
    _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
              (&DAT_184bf8e50,1,0);
    return;
  }
  puVar1 = &(pMVar5->_2).cctor_finished;
  LOCK();
  bVar19 = *puVar1 == 1;
  if (bVar19) {
    *puVar1 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    sVar9 = func_0x0001804b1ab0();
    psVar2 = &(pMVar5->_2).cctor_thread;
    LOCK();
    bVar19 = sVar9 == *psVar2;
    if (bVar19) {
      *psVar2 = sVar9;
    }
    UNLOCK();
    if (bVar19) {
      return;
    }
    while( true ) {
      puVar13 = &(pMVar5->_2).field_0x1c;
      LOCK();
      bVar19 = *(int *)puVar13 == 1;
      if (bVar19) {
        *(undefined4 *)puVar13 = 1;
      }
      UNLOCK();
      if (bVar19) break;
      LOCK();
      lVar8._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
      lVar8._4_4_ = (pMVar5->_2).cctor_started;
      if (lVar8 == 0) {
        (pMVar5->_2).initializationExceptionGCHandle = 0;
        (pMVar5->_2).cctor_started = 0;
      }
      UNLOCK();
      if (lVar8 != 0) break;
      func_0x0001804b3210(1);
    }
  }
  else {
    sVar9 = func_0x0001804b1ab0();
    LOCK();
    (pMVar5->_2).cctor_thread = sVar9;
    UNLOCK();
    LOCK();
    (pMVar5->_2).cctor_finished = 1;
    iVar14 = _DAT_184bf8e50;
    UNLOCK();
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    lStackX_8 = 0;
    lVar8 = FUN_18049ca10(pMVar5);
    if (lVar8 != 0) {
      FUN_180452b10(lVar8,0,0,&lStackX_8);
    }
    LOCK();
    (pMVar5->_2).cctor_thread = 0;
    UNLOCK();
    if (lStackX_8 == 0) {
      LOCK();
      *(undefined4 *)&(pMVar5->_2).field_0x1c = 1;
      UNLOCK();
    }
    else {
      puVar10 = (undefined8 *)FUN_180466e80(&uStack_48,&(pMVar5->_1).byval_arg,0);
      if (0xf < (ulonglong)puVar10[3]) {
        puVar10 = (undefined8 *)*puVar10;
      }
      FUN_1804979a0(apuStack_28,&UNK_1844d2b08,puVar10);
      if ((undefined *)0xf < puStack_30) {
        puVar15 = puStack_30 + 1;
        lVar4 = CONCAT71(uStack_47,uStack_48);
        lVar8 = lVar4;
        if (puVar15 < (undefined *)0x1000) {
LAB_1804506f6:
          func_0x0001804dc840(lVar8,puVar15);
          goto LAB_1804506fb;
        }
        lVar8 = *(longlong *)(lVar4 + -8);
        if ((lVar4 - lVar8) - 8U < 0x20) {
          puVar15 = puStack_30 + 0x28;
          goto LAB_1804506f6;
        }
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar17 = auStack_60;
LAB_180450784:
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar18 = puVar17 + 8;
        goto LAB_18045078b;
      }
LAB_1804506fb:
      uStack_38 = 0;
      puStack_30 = (undefined *)0xf;
      uStack_48 = 0;
      ppuVar12 = apuStack_28;
      if (0xf < uStack_10) {
        ppuVar12 = (undefined1 **)apuStack_28[0];
      }
      uVar11 = FUN_1804717b0(ppuVar12,lStackX_8);
      FUN_1804a1ee0(pMVar5,uVar11);
      if (0xf < uStack_10) {
        uVar16 = uStack_10 + 1;
        puVar13 = apuStack_28[0];
        if (0xfff < uVar16) {
          puVar13 = *(undefined1 **)(apuStack_28[0] + -8);
          if ((undefined1 *)0x1f < apuStack_28[0] + (-8 - (longlong)puVar13)) goto LAB_180450784;
          uVar16 = uStack_10 + 0x28;
        }
        func_0x0001804dc840(puVar13,uVar16);
      }
    }
  }
  lVar4._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
  lVar4._4_4_ = (pMVar5->_2).cctor_started;
  if (lVar4 == 0) {
    return;
  }
LAB_18045078b:
  uVar11._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
  uVar11._4_4_ = (pMVar5->_2).cctor_started;
  *(undefined8 *)(puVar18 + -8) = 0x180450797;
  uVar11 = FUN_1804602e0(uVar11);
  *(undefined8 *)(puVar18 + -8) = 0x1804507a1;
  FUN_180472f50(uVar11,0);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x203a090


void MoreMountains_Tools_MMDebug__DrawRectangle
               (UnityEngine_Vector3_o *position,UnityEngine_Color_o *color,
               UnityEngine_Vector3_o *size,MethodInfo *method)

{
  uint32_t *puVar1;
  size_t *psVar2;
  code *pcVar3;
  longlong lVar4;
  MoreMountains_Tools_MMDebug_c *pMVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  size_t sVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined1 **ppuVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined *puVar15;
  ulonglong uVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  bool bVar19;
  longlong lStackX_8;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [24];
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined8 uStack_38;
  undefined *puStack_30;
  undefined1 *apuStack_28 [3];
  ulonglong uStack_10;
  
  if (cRam0000000184be6ef0 == '\0') {
    puStack_30 = &UNK_18203a0a9;
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    puStack_30 = &UNK_18203a0b5;
    il2cpp_init_metadata(&MoreMountains_Tools_MMDebug_TypeInfo);
    puStack_30 = &UNK_18203a0c1;
    il2cpp_init_metadata(&UnityEngine_Vector3___TypeInfo);
    cRam0000000184be6ef0 = '\x01';
  }
  pMVar5 = MoreMountains_Tools_MMDebug_TypeInfo;
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  puVar17 = auStack_68;
  puVar18 = auStack_68;
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  lVar8 = _Baselib_Thread_GetCurrentThreadId_il2cpp_baselib__YA_JXZ();
  iVar14 = 0;
  if (lVar8 == _DAT_184bf8e90) {
    _DAT_184bf8e98 = _DAT_184bf8e98 + 1;
    lVar8 = _DAT_184bf8e90;
  }
  else {
    do {
      LOCK();
      bVar19 = iVar14 != _DAT_184bf8e50;
      iVar7 = iVar14;
      iVar6 = iVar14 + 1;
      if (bVar19) {
        iVar7 = _DAT_184bf8e50;
        iVar6 = _DAT_184bf8e50;
      }
      _DAT_184bf8e50 = iVar6;
      UNLOCK();
    } while ((bVar19) && (iVar14 = iVar7, iVar7 != 2));
    while (iVar14 != 0) {
      _Baselib_SystemFutex_Wait_il2cpp_baselib__YAXPEAHHI_Z(&DAT_184bf8e50,2,0xffffffff);
      iVar14 = _DAT_184bf8e50;
      LOCK();
      _DAT_184bf8e50 = 2;
      UNLOCK();
    }
  }
  _DAT_184bf8e90 = lVar8;
  puVar13 = &(pMVar5->_2).field_0x1c;
  LOCK();
  bVar19 = *(int *)puVar13 == 1;
  if (bVar19) {
    *(undefined4 *)puVar13 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 != 0) {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
      return;
    }
    _DAT_184bf8e90 = 0;
    LOCK();
    _DAT_184bf8e50 = 0;
    UNLOCK();
    if (iVar14 != 2) {
      _DAT_184bf8e50 = 0;
      _DAT_184bf8e90 = 0;
      return;
    }
    _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
              (&DAT_184bf8e50,1,0);
    return;
  }
  puVar1 = &(pMVar5->_2).cctor_finished;
  LOCK();
  bVar19 = *puVar1 == 1;
  if (bVar19) {
    *puVar1 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    sVar9 = func_0x0001804b1ab0();
    psVar2 = &(pMVar5->_2).cctor_thread;
    LOCK();
    bVar19 = sVar9 == *psVar2;
    if (bVar19) {
      *psVar2 = sVar9;
    }
    UNLOCK();
    if (bVar19) {
      return;
    }
    while( true ) {
      puVar13 = &(pMVar5->_2).field_0x1c;
      LOCK();
      bVar19 = *(int *)puVar13 == 1;
      if (bVar19) {
        *(undefined4 *)puVar13 = 1;
      }
      UNLOCK();
      if (bVar19) break;
      LOCK();
      lVar8._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
      lVar8._4_4_ = (pMVar5->_2).cctor_started;
      if (lVar8 == 0) {
        (pMVar5->_2).initializationExceptionGCHandle = 0;
        (pMVar5->_2).cctor_started = 0;
      }
      UNLOCK();
      if (lVar8 != 0) break;
      func_0x0001804b3210(1);
    }
  }
  else {
    sVar9 = func_0x0001804b1ab0();
    LOCK();
    (pMVar5->_2).cctor_thread = sVar9;
    UNLOCK();
    LOCK();
    (pMVar5->_2).cctor_finished = 1;
    iVar14 = _DAT_184bf8e50;
    UNLOCK();
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    lStackX_8 = 0;
    lVar8 = FUN_18049ca10(pMVar5);
    if (lVar8 != 0) {
      FUN_180452b10(lVar8,0,0,&lStackX_8);
    }
    LOCK();
    (pMVar5->_2).cctor_thread = 0;
    UNLOCK();
    if (lStackX_8 == 0) {
      LOCK();
      *(undefined4 *)&(pMVar5->_2).field_0x1c = 1;
      UNLOCK();
    }
    else {
      puVar10 = (undefined8 *)FUN_180466e80(&uStack_48,&(pMVar5->_1).byval_arg,0);
      if (0xf < (ulonglong)puVar10[3]) {
        puVar10 = (undefined8 *)*puVar10;
      }
      FUN_1804979a0(apuStack_28,&UNK_1844d2b08,puVar10);
      if ((undefined *)0xf < puStack_30) {
        puVar15 = puStack_30 + 1;
        lVar4 = CONCAT71(uStack_47,uStack_48);
        lVar8 = lVar4;
        if (puVar15 < (undefined *)0x1000) {
LAB_1804506f6:
          func_0x0001804dc840(lVar8,puVar15);
          goto LAB_1804506fb;
        }
        lVar8 = *(longlong *)(lVar4 + -8);
        if ((lVar4 - lVar8) - 8U < 0x20) {
          puVar15 = puStack_30 + 0x28;
          goto LAB_1804506f6;
        }
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar17 = auStack_60;
LAB_180450784:
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar18 = puVar17 + 8;
        goto LAB_18045078b;
      }
LAB_1804506fb:
      uStack_38 = 0;
      puStack_30 = (undefined *)0xf;
      uStack_48 = 0;
      ppuVar12 = apuStack_28;
      if (0xf < uStack_10) {
        ppuVar12 = (undefined1 **)apuStack_28[0];
      }
      uVar11 = FUN_1804717b0(ppuVar12,lStackX_8);
      FUN_1804a1ee0(pMVar5,uVar11);
      if (0xf < uStack_10) {
        uVar16 = uStack_10 + 1;
        puVar13 = apuStack_28[0];
        if (0xfff < uVar16) {
          puVar13 = *(undefined1 **)(apuStack_28[0] + -8);
          if ((undefined1 *)0x1f < apuStack_28[0] + (-8 - (longlong)puVar13)) goto LAB_180450784;
          uVar16 = uStack_10 + 0x28;
        }
        func_0x0001804dc840(puVar13,uVar16);
      }
    }
  }
  lVar4._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
  lVar4._4_4_ = (pMVar5->_2).cctor_started;
  if (lVar4 == 0) {
    return;
  }
LAB_18045078b:
  uVar11._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
  uVar11._4_4_ = (pMVar5->_2).cctor_started;
  *(undefined8 *)(puVar18 + -8) = 0x180450797;
  uVar11 = FUN_1804602e0(uVar11);
  *(undefined8 *)(puVar18 + -8) = 0x1804507a1;
  FUN_180472f50(uVar11,0);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x2039ff0


void MoreMountains_Tools_MMDebug__DrawPoint
               (UnityEngine_Vector3_o *position,UnityEngine_Color_o *color,float size,
               MethodInfo *method)

{
  uint32_t *puVar1;
  size_t *psVar2;
  code *pcVar3;
  longlong lVar4;
  MoreMountains_Tools_MMDebug_c *pMVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  size_t sVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined1 **ppuVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined *puVar15;
  ulonglong uVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  bool bVar19;
  longlong lStackX_8;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [24];
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined8 uStack_38;
  undefined *puStack_30;
  undefined1 *apuStack_28 [3];
  ulonglong uStack_10;
  
  if (cRam0000000184be6ef1 == '\0') {
    puStack_30 = &UNK_18203a009;
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    puStack_30 = &UNK_18203a015;
    il2cpp_init_metadata(&MoreMountains_Tools_MMDebug_TypeInfo);
    puStack_30 = &UNK_18203a021;
    il2cpp_init_metadata(&UnityEngine_Vector3___TypeInfo);
    cRam0000000184be6ef1 = '\x01';
  }
  pMVar5 = MoreMountains_Tools_MMDebug_TypeInfo;
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  puVar17 = auStack_68;
  puVar18 = auStack_68;
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  lVar8 = _Baselib_Thread_GetCurrentThreadId_il2cpp_baselib__YA_JXZ();
  iVar14 = 0;
  if (lVar8 == _DAT_184bf8e90) {
    _DAT_184bf8e98 = _DAT_184bf8e98 + 1;
    lVar8 = _DAT_184bf8e90;
  }
  else {
    do {
      LOCK();
      bVar19 = iVar14 != _DAT_184bf8e50;
      iVar7 = iVar14;
      iVar6 = iVar14 + 1;
      if (bVar19) {
        iVar7 = _DAT_184bf8e50;
        iVar6 = _DAT_184bf8e50;
      }
      _DAT_184bf8e50 = iVar6;
      UNLOCK();
    } while ((bVar19) && (iVar14 = iVar7, iVar7 != 2));
    while (iVar14 != 0) {
      _Baselib_SystemFutex_Wait_il2cpp_baselib__YAXPEAHHI_Z(&DAT_184bf8e50,2,0xffffffff);
      iVar14 = _DAT_184bf8e50;
      LOCK();
      _DAT_184bf8e50 = 2;
      UNLOCK();
    }
  }
  _DAT_184bf8e90 = lVar8;
  puVar13 = &(pMVar5->_2).field_0x1c;
  LOCK();
  bVar19 = *(int *)puVar13 == 1;
  if (bVar19) {
    *(undefined4 *)puVar13 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 != 0) {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
      return;
    }
    _DAT_184bf8e90 = 0;
    LOCK();
    _DAT_184bf8e50 = 0;
    UNLOCK();
    if (iVar14 != 2) {
      _DAT_184bf8e50 = 0;
      _DAT_184bf8e90 = 0;
      return;
    }
    _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
              (&DAT_184bf8e50,1,0);
    return;
  }
  puVar1 = &(pMVar5->_2).cctor_finished;
  LOCK();
  bVar19 = *puVar1 == 1;
  if (bVar19) {
    *puVar1 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    sVar9 = func_0x0001804b1ab0();
    psVar2 = &(pMVar5->_2).cctor_thread;
    LOCK();
    bVar19 = sVar9 == *psVar2;
    if (bVar19) {
      *psVar2 = sVar9;
    }
    UNLOCK();
    if (bVar19) {
      return;
    }
    while( true ) {
      puVar13 = &(pMVar5->_2).field_0x1c;
      LOCK();
      bVar19 = *(int *)puVar13 == 1;
      if (bVar19) {
        *(undefined4 *)puVar13 = 1;
      }
      UNLOCK();
      if (bVar19) break;
      LOCK();
      lVar8._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
      lVar8._4_4_ = (pMVar5->_2).cctor_started;
      if (lVar8 == 0) {
        (pMVar5->_2).initializationExceptionGCHandle = 0;
        (pMVar5->_2).cctor_started = 0;
      }
      UNLOCK();
      if (lVar8 != 0) break;
      func_0x0001804b3210(1);
    }
  }
  else {
    sVar9 = func_0x0001804b1ab0();
    LOCK();
    (pMVar5->_2).cctor_thread = sVar9;
    UNLOCK();
    LOCK();
    (pMVar5->_2).cctor_finished = 1;
    iVar14 = _DAT_184bf8e50;
    UNLOCK();
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    lStackX_8 = 0;
    lVar8 = FUN_18049ca10(pMVar5);
    if (lVar8 != 0) {
      FUN_180452b10(lVar8,0,0,&lStackX_8);
    }
    LOCK();
    (pMVar5->_2).cctor_thread = 0;
    UNLOCK();
    if (lStackX_8 == 0) {
      LOCK();
      *(undefined4 *)&(pMVar5->_2).field_0x1c = 1;
      UNLOCK();
    }
    else {
      puVar10 = (undefined8 *)FUN_180466e80(&uStack_48,&(pMVar5->_1).byval_arg,0);
      if (0xf < (ulonglong)puVar10[3]) {
        puVar10 = (undefined8 *)*puVar10;
      }
      FUN_1804979a0(apuStack_28,&UNK_1844d2b08,puVar10);
      if ((undefined *)0xf < puStack_30) {
        puVar15 = puStack_30 + 1;
        lVar4 = CONCAT71(uStack_47,uStack_48);
        lVar8 = lVar4;
        if (puVar15 < (undefined *)0x1000) {
LAB_1804506f6:
          func_0x0001804dc840(lVar8,puVar15);
          goto LAB_1804506fb;
        }
        lVar8 = *(longlong *)(lVar4 + -8);
        if ((lVar4 - lVar8) - 8U < 0x20) {
          puVar15 = puStack_30 + 0x28;
          goto LAB_1804506f6;
        }
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar17 = auStack_60;
LAB_180450784:
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar18 = puVar17 + 8;
        goto LAB_18045078b;
      }
LAB_1804506fb:
      uStack_38 = 0;
      puStack_30 = (undefined *)0xf;
      uStack_48 = 0;
      ppuVar12 = apuStack_28;
      if (0xf < uStack_10) {
        ppuVar12 = (undefined1 **)apuStack_28[0];
      }
      uVar11 = FUN_1804717b0(ppuVar12,lStackX_8);
      FUN_1804a1ee0(pMVar5,uVar11);
      if (0xf < uStack_10) {
        uVar16 = uStack_10 + 1;
        puVar13 = apuStack_28[0];
        if (0xfff < uVar16) {
          puVar13 = *(undefined1 **)(apuStack_28[0] + -8);
          if ((undefined1 *)0x1f < apuStack_28[0] + (-8 - (longlong)puVar13)) goto LAB_180450784;
          uVar16 = uStack_10 + 0x28;
        }
        func_0x0001804dc840(puVar13,uVar16);
      }
    }
  }
  lVar4._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
  lVar4._4_4_ = (pMVar5->_2).cctor_started;
  if (lVar4 == 0) {
    return;
  }
LAB_18045078b:
  uVar11._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
  uVar11._4_4_ = (pMVar5->_2).cctor_started;
  *(undefined8 *)(puVar18 + -8) = 0x180450797;
  uVar11 = FUN_1804602e0(uVar11);
  *(undefined8 *)(puVar18 + -8) = 0x1804507a1;
  FUN_180472f50(uVar11,0);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x2039ea0


void MoreMountains_Tools_MMDebug__DrawGizmoPoint
               (UnityEngine_Vector3_o *position,UnityEngine_Color_o *color,float size,
               MethodInfo *method)

{
  uint32_t *puVar1;
  size_t *psVar2;
  code *pcVar3;
  longlong lVar4;
  MoreMountains_Tools_MMDebug_c *pMVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  size_t sVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined1 **ppuVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined *puVar15;
  ulonglong uVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  bool bVar19;
  longlong lStackX_8;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [24];
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined8 uStack_38;
  undefined *puStack_30;
  undefined1 *apuStack_28 [3];
  ulonglong uStack_10;
  
  if (cRam0000000184be6ef2 == '\0') {
    puStack_30 = &UNK_182039eb9;
    il2cpp_init_metadata(&MoreMountains_Tools_MMDebug_TypeInfo);
    puStack_30 = &UNK_182039ec5;
    il2cpp_init_metadata(&UnityEngine_Vector3___TypeInfo);
    cRam0000000184be6ef2 = '\x01';
  }
  pMVar5 = MoreMountains_Tools_MMDebug_TypeInfo;
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  puVar17 = auStack_68;
  puVar18 = auStack_68;
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  lVar8 = _Baselib_Thread_GetCurrentThreadId_il2cpp_baselib__YA_JXZ();
  iVar14 = 0;
  if (lVar8 == _DAT_184bf8e90) {
    _DAT_184bf8e98 = _DAT_184bf8e98 + 1;
    lVar8 = _DAT_184bf8e90;
  }
  else {
    do {
      LOCK();
      bVar19 = iVar14 != _DAT_184bf8e50;
      iVar7 = iVar14;
      iVar6 = iVar14 + 1;
      if (bVar19) {
        iVar7 = _DAT_184bf8e50;
        iVar6 = _DAT_184bf8e50;
      }
      _DAT_184bf8e50 = iVar6;
      UNLOCK();
    } while ((bVar19) && (iVar14 = iVar7, iVar7 != 2));
    while (iVar14 != 0) {
      _Baselib_SystemFutex_Wait_il2cpp_baselib__YAXPEAHHI_Z(&DAT_184bf8e50,2,0xffffffff);
      iVar14 = _DAT_184bf8e50;
      LOCK();
      _DAT_184bf8e50 = 2;
      UNLOCK();
    }
  }
  _DAT_184bf8e90 = lVar8;
  puVar13 = &(pMVar5->_2).field_0x1c;
  LOCK();
  bVar19 = *(int *)puVar13 == 1;
  if (bVar19) {
    *(undefined4 *)puVar13 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 != 0) {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
      return;
    }
    _DAT_184bf8e90 = 0;
    LOCK();
    _DAT_184bf8e50 = 0;
    UNLOCK();
    if (iVar14 != 2) {
      _DAT_184bf8e50 = 0;
      _DAT_184bf8e90 = 0;
      return;
    }
    _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
              (&DAT_184bf8e50,1,0);
    return;
  }
  puVar1 = &(pMVar5->_2).cctor_finished;
  LOCK();
  bVar19 = *puVar1 == 1;
  if (bVar19) {
    *puVar1 = 1;
  }
  iVar14 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    sVar9 = func_0x0001804b1ab0();
    psVar2 = &(pMVar5->_2).cctor_thread;
    LOCK();
    bVar19 = sVar9 == *psVar2;
    if (bVar19) {
      *psVar2 = sVar9;
    }
    UNLOCK();
    if (bVar19) {
      return;
    }
    while( true ) {
      puVar13 = &(pMVar5->_2).field_0x1c;
      LOCK();
      bVar19 = *(int *)puVar13 == 1;
      if (bVar19) {
        *(undefined4 *)puVar13 = 1;
      }
      UNLOCK();
      if (bVar19) break;
      LOCK();
      lVar8._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
      lVar8._4_4_ = (pMVar5->_2).cctor_started;
      if (lVar8 == 0) {
        (pMVar5->_2).initializationExceptionGCHandle = 0;
        (pMVar5->_2).cctor_started = 0;
      }
      UNLOCK();
      if (lVar8 != 0) break;
      func_0x0001804b3210(1);
    }
  }
  else {
    sVar9 = func_0x0001804b1ab0();
    LOCK();
    (pMVar5->_2).cctor_thread = sVar9;
    UNLOCK();
    LOCK();
    (pMVar5->_2).cctor_finished = 1;
    iVar14 = _DAT_184bf8e50;
    UNLOCK();
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    lStackX_8 = 0;
    lVar8 = FUN_18049ca10(pMVar5);
    if (lVar8 != 0) {
      FUN_180452b10(lVar8,0,0,&lStackX_8);
    }
    LOCK();
    (pMVar5->_2).cctor_thread = 0;
    UNLOCK();
    if (lStackX_8 == 0) {
      LOCK();
      *(undefined4 *)&(pMVar5->_2).field_0x1c = 1;
      UNLOCK();
    }
    else {
      puVar10 = (undefined8 *)FUN_180466e80(&uStack_48,&(pMVar5->_1).byval_arg,0);
      if (0xf < (ulonglong)puVar10[3]) {
        puVar10 = (undefined8 *)*puVar10;
      }
      FUN_1804979a0(apuStack_28,&UNK_1844d2b08,puVar10);
      if ((undefined *)0xf < puStack_30) {
        puVar15 = puStack_30 + 1;
        lVar4 = CONCAT71(uStack_47,uStack_48);
        lVar8 = lVar4;
        if (puVar15 < (undefined *)0x1000) {
LAB_1804506f6:
          func_0x0001804dc840(lVar8,puVar15);
          goto LAB_1804506fb;
        }
        lVar8 = *(longlong *)(lVar4 + -8);
        if ((lVar4 - lVar8) - 8U < 0x20) {
          puVar15 = puStack_30 + 0x28;
          goto LAB_1804506f6;
        }
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar17 = auStack_60;
LAB_180450784:
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar18 = puVar17 + 8;
        goto LAB_18045078b;
      }
LAB_1804506fb:
      uStack_38 = 0;
      puStack_30 = (undefined *)0xf;
      uStack_48 = 0;
      ppuVar12 = apuStack_28;
      if (0xf < uStack_10) {
        ppuVar12 = (undefined1 **)apuStack_28[0];
      }
      uVar11 = FUN_1804717b0(ppuVar12,lStackX_8);
      FUN_1804a1ee0(pMVar5,uVar11);
      if (0xf < uStack_10) {
        uVar16 = uStack_10 + 1;
        puVar13 = apuStack_28[0];
        if (0xfff < uVar16) {
          puVar13 = *(undefined1 **)(apuStack_28[0] + -8);
          if ((undefined1 *)0x1f < apuStack_28[0] + (-8 - (longlong)puVar13)) goto LAB_180450784;
          uVar16 = uStack_10 + 0x28;
        }
        func_0x0001804dc840(puVar13,uVar16);
      }
    }
  }
  lVar4._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
  lVar4._4_4_ = (pMVar5->_2).cctor_started;
  if (lVar4 == 0) {
    return;
  }
LAB_18045078b:
  uVar11._0_4_ = (pMVar5->_2).initializationExceptionGCHandle;
  uVar11._4_4_ = (pMVar5->_2).cctor_started;
  *(undefined8 *)(puVar18 + -8) = 0x180450797;
  uVar11 = FUN_1804602e0(uVar11);
  *(undefined8 *)(puVar18 + -8) = 0x1804507a1;
  FUN_180472f50(uVar11,0);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x203a130


System_String_o * MoreMountains_Tools_MMDebug__GetSystemInfo(MethodInfo *method)

{
  code *pcVar1;
  System_String_o *pSVar2;
  System_String_o *pSVar3;
  System_String_array *pSVar4;
  undefined1 auStackX_10 [8];
  int32_t aiStackX_18 [2];
  float fStackX_20;
  System_Enum_o SStack_48;
  int32_t iStack_38;
  System_Enum_o SStack_30;
  int32_t iStack_20;
  
  pSVar3 = _Str_SYSTEM_INFO;
  aiStackX_18[0] = 0;
  auStackX_10[0] = 0;
  fStackX_20 = 0.0;
  iStack_38 = UnityEngine_SystemInfo__get_deviceType();
  SStack_48.klass = (System_Enum_c *)UnityEngine_DeviceType_TypeInfo;
  SStack_48.monitor = (void *)0xffffffffffffffff;
  pSVar2 = System_Enum__ToString(&SStack_48);
  pSVar3 = System_String__Concat
                     (pSVar3,_Str__<color__FFFFFF>Device_Type__<_color>_,pSVar2);
  pSVar2 = UnityEngine_SystemInfo__get_operatingSystem();
  pSVar3 = System_String__Concat
                     (pSVar3,_Str__<color__FFFFFF>OS_Version__<_color>_,pSVar2);
  aiStackX_18[0] = UnityEngine_SystemInfo__get_systemMemorySize();
  pSVar2 = System_Int32__ToString((int32_t)aiStackX_18);
  pSVar3 = System_String__Concat
                     (pSVar3,_Str__<color__FFFFFF>System_Memory_Size__<_color>_,pSVar2);
  pSVar4 = (System_String_array *)func_0x00018044ee90(string___TypeInfo,6);
  if (pSVar4 != (System_String_array *)0x0) {
    if ((int)pSVar4->max_length != 0) {
      pSVar4->m_Items[0] = pSVar3;
      func_0x00018044ee10(pSVar4->m_Items,pSVar3);
      if (1 < (uint)pSVar4->max_length) {
        pSVar4->m_Items[1] = _Str__<color__FFFFFF>Graphic_Device_Name__<_color>_;
        func_0x00018044ee10();
        pSVar3 = UnityEngine_SystemInfo__get_graphicsDeviceName();
        if (2 < (uint)pSVar4->max_length) {
          pSVar4->m_Items[2] = pSVar3;
          func_0x00018044ee10(pSVar4->m_Items + 2,pSVar3);
          if (3 < (uint)pSVar4->max_length) {
            pSVar4->m_Items[3] = _Str___version_;
            func_0x00018044ee10();
            pSVar3 = UnityEngine_SystemInfo__get_graphicsDeviceVersion();
            if (4 < (uint)pSVar4->max_length) {
              pSVar4->m_Items[4] = pSVar3;
              func_0x00018044ee10(pSVar4->m_Items + 4,pSVar3);
              if (5 < (uint)pSVar4->max_length) {
                pSVar4->m_Items[5] = _Str__;
                func_0x00018044ee10(pSVar4->m_Items + 5);
                pSVar3 = System_String__Concat(pSVar4);
                aiStackX_18[0] = UnityEngine_SystemInfo__get_graphicsMemorySize();
                pSVar2 = System_Int32__ToString((int32_t)aiStackX_18);
                pSVar3 = System_String__Concat
                                   (pSVar3,_Str__<color__FFFFFF>Graphic_Memory_Size__<_color>_,
                                    pSVar2);
                aiStackX_18[0] = UnityEngine_SystemInfo__get_maxTextureSize();
                pSVar2 = System_Int32__ToString((int32_t)aiStackX_18);
                pSVar3 = System_String__Concat
                                   (pSVar3,_Str__<color__FFFFFF>Graphic_Max_Texture_Size__<_color>_,
                                    pSVar2);
                aiStackX_18[0] = UnityEngine_SystemInfo__get_graphicsShaderLevel();
                pSVar2 = System_Int32__ToString((int32_t)aiStackX_18);
                pSVar3 = System_String__Concat
                                   (pSVar3,_Str__<color__FFFFFF>Graphic_Shader_Level__<_color>_,
                                    pSVar2);
                auStackX_10[0] =
                     UnityEngine_SystemInfo__get_supportsComputeShaders();
                if (*(int *)(_DAT_184bf8b18 + 0xe4) == 0) {
                  func_0x00018044fe60();
                }
                pSVar2 = System_Boolean__ToString(SUB81(auStackX_10,0));
                pSVar3 = System_String__Concat
                                   (pSVar3,_Str__<color__FFFFFF>Compute_Shader_Support__<_color>_,
                                    pSVar2);
                aiStackX_18[0] = UnityEngine_SystemInfo__get_processorCount();
                pSVar2 = System_Int32__ToString((int32_t)aiStackX_18);
                pSVar3 = System_String__Concat
                                   (pSVar3,_Str__<color__FFFFFF>Processor_Count__<_color>_,pSVar2);
                pSVar2 = UnityEngine_SystemInfo__get_processorType();
                pSVar3 = System_String__Concat
                                   (pSVar3,_Str__<color__FFFFFF>Processor_Type__<_color>_,pSVar2);
                auStackX_10[0] = UnityEngine_SystemInfo__get_supports3DTextures();
                pSVar2 = System_Boolean__ToString(SUB81(auStackX_10,0));
                pSVar3 = System_String__Concat
                                   (pSVar3,_Str__<color__FFFFFF>3D_Texture_Support__<_color>_,pSVar2
                                    );
                auStackX_10[0] = UnityEngine_SystemInfo__get_supportsShadows();
                pSVar2 = System_Boolean__ToString(SUB81(auStackX_10,0));
                pSVar3 = System_String__Concat
                                   (pSVar3,_Str__<color__FFFFFF>Shadow_Support__<_color>_,pSVar2);
                iStack_20 = UnityEngine_Application__get_platform();
                SStack_30.klass = (System_Enum_c *)UnityEngine_RuntimePlatform_TypeInfo;
                SStack_30.monitor = (void *)0xffffffffffffffff;
                pSVar2 = System_Enum__ToString(&SStack_30);
                pSVar3 = System_String__Concat
                                   (pSVar3,_Str__<color__FFFFFF>Platform__<_color>_,pSVar2);
                pSVar4 = (System_String_array *)func_0x00018044ee90(string___TypeInfo,5);
                if (pSVar4 == (System_String_array *)0x0) goto code_r0x00018203a6ba;
                if ((int)pSVar4->max_length != 0) {
                  pSVar4->m_Items[0] = pSVar3;
                  func_0x00018044ee10(pSVar4->m_Items,pSVar3);
                  if (1 < (uint)pSVar4->max_length) {
                    pSVar4->m_Items[1] = _Str__<color__FFFFFF>Screen_Size__<_color>_;
                    func_0x00018044ee10();
                    aiStackX_18[0] = UnityEngine_Screen__get_width();
                    pSVar3 = System_Int32__ToString((int32_t)aiStackX_18);
                    if (2 < (uint)pSVar4->max_length) {
                      pSVar4->m_Items[2] = pSVar3;
                      func_0x00018044ee10(pSVar4->m_Items + 2,pSVar3);
                      if (3 < (uint)pSVar4->max_length) {
                        pSVar4->m_Items[3] = _Str__x_;
                        func_0x00018044ee10();
                        aiStackX_18[0] = UnityEngine_Screen__get_height();
                        pSVar3 = System_Int32__ToString((int32_t)aiStackX_18);
                        if (4 < (uint)pSVar4->max_length) {
                          pSVar4->m_Items[4] = pSVar3;
                          func_0x00018044ee10(pSVar4->m_Items + 4);
                          pSVar3 = System_String__Concat(pSVar4);
                          fStackX_20 = UnityEngine_Screen__get_dpi();
                          pSVar2 = System_Single__ToString(fStackX_20);
                          pSVar3 = System_String__Concat
                                             (pSVar3,_Str__<color__FFFFFF>DPI__<_color>_,pSVar2);
                          return pSVar3;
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
    pcVar1 = (code *)swi(3);
    pSVar3 = (System_String_o *)(*pcVar1)();
    return pSVar3;
  }
code_r0x00018203a6ba:
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar1)();
  return pSVar3;
}


// RVA 0x2038b90


void MoreMountains_Tools_MMDebug__ClearConsole(MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_Xml_Linq_XNamespace_o *left;
  System_Reflection_MethodInfo_o *left_00;
  
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  left = (System_Xml_Linq_XNamespace_o *)FUN_18044f8e0(_Str_UnityEditor_LogEntries__UnityEditor_dll)
  ;
  bVar2 = System_TimeSpan__op_Inequality(left,(System_Xml_Linq_XNamespace_o *)0x0)
  ;
  if (!bVar2) {
    return;
  }
  if (left != (System_Xml_Linq_XNamespace_o *)0x0) {
    left_00 = System_Type__GetMethod((System_Type_o *)left,_Str_Clear,0x18);
    bVar2 = System_Reflection_EventInfo__op_Inequality
                      ((System_Reflection_PropertyInfo_o *)left_00,
                       (System_Reflection_PropertyInfo_o *)0x0);
    if (!bVar2) {
      return;
    }
    if (left_00 != (System_Reflection_MethodInfo_o *)0x0) {
      (*(left_00->klass->vtable)._36_unknown.methodPtr)
                (left_00,0,0,0,0,0,(left_00->klass->vtable)._36_unknown.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x203b380


void MoreMountains_Tools_MMDebug___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  int32_t capacity;
  ulonglong uVar2;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this;
  System_Collections_Generic_List_MMDebug_DebugLogItem__o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  MoreMountains_Tools_MMDebug_TypeInfo->static_fields->_logHistoryMaxLength = 0x100;
  MoreMountains_Tools_MMDebug_TypeInfo->static_fields->_debugDrawEnabled = false;
  MoreMountains_Tools_MMDebug_TypeInfo->static_fields->_debugLogEnabled = false;
  MoreMountains_Tools_MMDebug_TypeInfo->static_fields->_debugLogEnabledSet = false;
  capacity = MoreMountains_Tools_MMDebug_TypeInfo->static_fields->_logHistoryMaxLength;
  __this = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
           func_0x00018044fd60(System_Collections_Generic_List<MMDebug_DebugLogItem>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            (__this,capacity,_Method_System_Collections_Generic_List<MMDebug_DebugLogItem>__ctor__);
  MoreMountains_Tools_MMDebug_TypeInfo->static_fields->LogHistory =
       (System_Collections_Generic_List_MMDebug_DebugLogItem__o *)__this;
  ppSVar3 = &MoreMountains_Tools_MMDebug_TypeInfo->static_fields->LogHistory;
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


