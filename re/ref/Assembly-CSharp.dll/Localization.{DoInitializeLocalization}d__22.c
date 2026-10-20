// RVA 0x7ec6a0


bool ODD_Localization_Localization_<DoInitializeLocalization>d__22__MoveNext
               (ODD_Localization_Localization__DoInitializeLocalization_d__22_o *__this,
               MethodInfo *method)

{
  float *pfVar1;
  int32_t *piVar2;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_StringTable__Fields *pUVar3;
  UnityEngine_UIElements_UIR_Entry_o *pUVar4;
  uint uVar5;
  System_Collections_Generic_List_AsyncOperationHandle_StringTable___o *__this_00;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_StringTable__array *pUVar6;
  TriggerWhenReadyEvent_o *__this_01;
  code *pcVar7;
  undefined4 uVar8;
  int32_t iVar9;
  undefined4 uVar10;
  UnityEngine_UIElements_UIR_RenderData_o *pUVar11;
  undefined8 uVar12;
  longlong lVar13;
  Il2CppType *handle;
  bool bVar14;
  undefined1 uVar15;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_LocalizationSettings__o
  *pUVar16;
  System_Type_o *enumType;
  longlong lVar17;
  System_String_o *pSVar18;
  System_String_o *message;
  UnityEngine_Localization_Settings_LocalizedStringDatabase_o *pUVar19;
  UnityEngine_Localization_Tables_TableReference_o *pUVar20;
  undefined8 *puVar21;
  Il2CppObject *pIVar22;
  Unity_Services_Core_Environments_Internal_Environments_o *__this_02;
  uint uVar23;
  MethodInfo *in_R8;
  float fVar24;
  System_Enum_o SStack_88;
  System_String_o *pSStack_78;
  undefined1 auStack_68 [32];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int32_t iStack_3c;
  int32_t iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam0000000184bdf145 == '\0') {
    il2cpp_init_metadata(&
                  Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<LocalizationSettings>_get_IsDone__
                 );
    il2cpp_init_metadata(&
                  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<LocalizationSettings>_TypeInfo
                 );
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&ODD_Localization_ETableName___TypeInfo);
    il2cpp_init_metadata(&ODD_Localization_ETableName_var);
    il2cpp_init_metadata(&ODD_Localization_ETableName_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<AsyncOperationHandle<StringTable>>_Add__);
    il2cpp_init_metadata(&ODD_Localization_Localization_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Localization_Tables_TableReference_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_WaitForEndOfFrame_TypeInfo);
    il2cpp_init_metadata(&Str__Localization__Starting_localisation_warmup___);
    il2cpp_init_metadata(&Str__Localization__Loading_string_table__);
    il2cpp_init_metadata(&Str__Localization__Took_too_long_to_load_localisation__Timing_ou);
    il2cpp_init_metadata(&Str__Localization__All_Localisation_tables_loaded);
    cRam0000000184bdf145 = '\x01';
  }
  switch(this->__1__state) {
  case 0:
    this->__1__state = -1;
    UnityEngine_Debug__Log(_Str__Localization__Starting_localisation_warmup___);
    pUVar16 = UnityEngine_Localization_Settings_LocalizationSettings__get_InitializationOperation
                        ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_LocalizationSettings__o
                          *)auStack_68);
    uVar8 = *(undefined4 *)((longlong)&(pUVar16->fields).m_InternalOp + 4);
    iVar9 = (pUVar16->fields).m_Version;
    uVar10 = *(undefined4 *)&(pUVar16->fields).field_0xc;
    pSVar18 = (pUVar16->fields).m_LocationName;
    *(undefined4 *)&this->_initializationOperation_5__2.fields.m_InternalOp =
         *(undefined4 *)&(pUVar16->fields).m_InternalOp;
    *(undefined4 *)
     ((longlong)&this->_initializationOperation_5__2.fields.m_InternalOp + 4) = uVar8;
    this->_initializationOperation_5__2.fields.m_Version = iVar9;
    *(undefined4 *)&this->_initializationOperation_5__2.fields.field_0xc = uVar10;
    this->_initializationOperation_5__2.fields.m_LocationName = pSVar18;
    func_0x00018044ee10(&this->_initializationOperation_5__2,0);
    SStack_88.klass =
         (System_Enum_c *)this->_initializationOperation_5__2.fields.m_InternalOp;
    SStack_88.monitor = *(void **)&this->_initializationOperation_5__2.fields.m_Version;
    pSStack_78 = this->_initializationOperation_5__2.fields.m_LocationName;
    pIVar22 = (Il2CppObject *)
              func_0x00018044ede0(UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<LocalizationSettings>_TypeInfo
                                  ,&SStack_88);
    this->__2__current = pIVar22;
    func_0x00018044ee10(&this->__2__current,pIVar22);
    bVar14 = true;
    this->__1__state = 1;
    break;
  case 1:
    this->__1__state = -1;
    fVar24 = UnityEngine_Time__get_realtimeSinceStartup();
    this->_timeout_5__3 = fVar24 + 10.0;
code_r0x0001807ec85e:
    bVar14 = UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<long>__get_IsDone
                       ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                         *)&this->_initializationOperation_5__2,
                        _Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<LocalizationSettings>_get_IsDone__
                       );
    if (!bVar14) {
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 2;
      return true;
    }
    goto code_r0x0001807ec8b6;
  case 2:
    this->__1__state = -1;
    fVar24 = UnityEngine_Time__get_realtimeSinceStartup();
    pfVar1 = &this->_timeout_5__3;
    if (fVar24 < *pfVar1 || fVar24 == *pfVar1) goto code_r0x0001807ec85e;
    UnityEngine_Debug__LogError
              (_Str__Localization__Took_too_long_to_load_localisation__Timing_ou);
code_r0x0001807ec8b6:
    handle = ODD_Localization_ETableName_var;
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    enumType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
    if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    System_Enum__GetValues(enumType);
    lVar17 = func_0x00018044ee30();
    if (lVar17 == 0) {
code_r0x0001807ecc59:
      /*NullRef*/ THROW();
      return (bool)uVar15;
    }
    uVar23 = 0;
    while ((int)uVar23 < *(int *)(lVar17 + 0x18)) {
      if (*(uint *)(lVar17 + 0x18) <= uVar23) {
code_r0x0001807ecc65:
        /*IndexOutOfRange*/ THROW();
        return (bool)uVar15;
      }
      SStack_88.klass = (System_Enum_c *)ODD_Localization_ETableName_TypeInfo;
      SStack_88.monitor = (void *)0xffffffffffffffff;
      pSStack_78 = (System_String_o *)
                   CONCAT44(pSStack_78._4_4_,
                            *(undefined4 *)(lVar17 + 0x20 + (longlong)(int)uVar23 * 4));
      pSVar18 = System_Enum__ToString(&SStack_88);
      message = System_String__Concat
                          (_Str__Localization__Loading_string_table__,pSVar18);
      UnityEngine_Debug__Log((Il2CppObject *)message);
      pUVar19 = UnityEngine_Localization_LocalizedStringTable__get_Database();
      pUVar20 = UnityEngine_Localization_Tables_TableReference__op_Implicit
                          ((UnityEngine_Localization_Tables_TableReference_o *)auStack_68,pSVar18);
      if (pUVar19 == (UnityEngine_Localization_Settings_LocalizedStringDatabase_o *)0x0) {
DAT_1807ecc5f:
        /*NullRef*/ THROW();
        return (bool)uVar15;
      }
      uStack_48 = *(undefined4 *)&(pUVar20->fields).m_TableCollectionName;
      uStack_44 = *(undefined4 *)((longlong)&(pUVar20->fields).m_TableCollectionName + 4);
      uStack_40 = *(undefined4 *)&(pUVar20->fields).m_Valid;
      iStack_3c = (pUVar20->fields)._ReferenceType_k__BackingField;
      iStack_38 = (pUVar20->fields)._TableCollectionNameGuid_k__BackingField.fields._a;
      uStack_34._0_2_ = (pUVar20->fields)._TableCollectionNameGuid_k__BackingField.fields._b;
      uStack_34._2_2_ = (pUVar20->fields)._TableCollectionNameGuid_k__BackingField.fields._c;
      uStack_30._0_1_ = (pUVar20->fields)._TableCollectionNameGuid_k__BackingField.fields._d;
      uStack_30._1_1_ = (pUVar20->fields)._TableCollectionNameGuid_k__BackingField.fields._e;
      uStack_30._2_1_ = (pUVar20->fields)._TableCollectionNameGuid_k__BackingField.fields._f;
      uStack_30._3_1_ = (pUVar20->fields)._TableCollectionNameGuid_k__BackingField.fields._g;
      uStack_2c._0_1_ = (pUVar20->fields)._TableCollectionNameGuid_k__BackingField.fields._h;
      uStack_2c._1_1_ = (pUVar20->fields)._TableCollectionNameGuid_k__BackingField.fields._i;
      uStack_2c._2_1_ = (pUVar20->fields)._TableCollectionNameGuid_k__BackingField.fields._j;
      uStack_2c._3_1_ = (pUVar20->fields)._TableCollectionNameGuid_k__BackingField.fields._k;
      puVar21 = (undefined8 *)
                (*(pUVar19->klass->vtable)._9_GetTableAsync.methodPtr)
                          (auStack_68,pUVar19,&uStack_48,0,
                           (pUVar19->klass->vtable)._9_GetTableAsync.method);
      pUVar11 = (UnityEngine_UIElements_UIR_RenderData_o *)*puVar21;
      uVar12 = puVar21[1];
      pUVar4 = (UnityEngine_UIElements_UIR_Entry_o *)puVar21[2];
      if (*(int *)&(ODD_Localization_Localization_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(ODD_Localization_Localization_TypeInfo);
      }
      lVar13 = _Method_System_Collections_Generic_List<AsyncOperationHandle<StringTable>>_Add__;
      __this_00 = ODD_Localization_Localization_TypeInfo->static_fields->_asyncLoadOperations;
      if (__this_00 == (System_Collections_Generic_List_AsyncOperationHandle_StringTable___o *)0x0)
      goto DAT_1807ecc5f;
      piVar2 = &(__this_00->fields)._version;
      *piVar2 = *piVar2 + 1;
      pUVar6 = (__this_00->fields)._items;
      if (pUVar6 == (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_StringTable__array
                     *)0x0) goto DAT_1807ecc5f;
      uVar5 = (__this_00->fields)._size;
      in_R8 = (MethodInfo *)(longlong)(int)uVar5;
      if (uVar5 < (uint)pUVar6->max_length) {
        (__this_00->fields)._size = uVar5 + 1;
        if ((uint)pUVar6->max_length <= uVar5) goto code_r0x0001807ecc65;
        pUVar3 = &pUVar6->m_Items[(longlong)in_R8].fields;
        pUVar3->m_InternalOp =
             (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)pUVar11
        ;
        *(undefined8 *)&pUVar3->m_Version = uVar12;
        pUVar6->m_Items[(longlong)in_R8].fields.m_LocationName = (System_String_o *)pUVar4;
        func_0x00018044ee10(&pUVar6->m_Items[(longlong)in_R8].fields);
        uVar23 = uVar23 + 1;
      }
      else {
        in_R8 = *(MethodInfo **)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x70);
        auStack_68._0_8_ = pUVar11;
        auStack_68._8_8_ = uVar12;
        auStack_68._16_8_ = pUVar4;
        System_Collections_Generic_List<AsyncOperationHandle<object>>__AddWithResize
                  ((System_Collections_Generic_List_RenderTreeManager_VisualChangesProcessor_EntryProcessingInfo__o
                    *)__this_00,
                   (UnityEngine_UIElements_UIR_RenderTreeManager_VisualChangesProcessor_EntryProcessingInfo_o
                    *)auStack_68,(MethodInfo_DD6150 *)in_R8);
        uVar23 = uVar23 + 1;
      }
    }
    if (cRam0000000184bdf142 == '\0') {
      il2cpp_init_metadata(&ODD_Localization_Localization_<DoFinaliseWaitingForLocalisation>d__23_TypeInfo)
      ;
      cRam0000000184bdf142 = '\x01';
    }
    pIVar22 = (Il2CppObject *)
              func_0x00018044fd60(
                                 ODD_Localization_Localization_<DoFinaliseWaitingForLocalisation>d__23_TypeInfo
                                 );
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)pIVar22,
               (System_Type_o *)0x0,in_R8);
    *(undefined4 *)&pIVar22[1].klass = 0;
    this->__2__current = pIVar22;
    func_0x00018044ee10(&this->__2__current,pIVar22);
    bVar14 = true;
    this->__1__state = 3;
    break;
  case 3:
    this->__1__state = -1;
    UnityEngine_Debug__Log(_Str__Localization__All_Localisation_tables_loaded);
    __this_02 = (Unity_Services_Core_Environments_Internal_Environments_o *)
                func_0x00018044fd60(UnityEngine_WaitForEndOfFrame_TypeInfo);
    ExampleSceneManagerController_<>c___ctor(__this_02);
    this->__2__current = (Il2CppObject *)__this_02;
    func_0x00018044ee10(&this->__2__current,__this_02);
    bVar14 = true;
    this->__1__state = 4;
    break;
  case 4:
    this->__1__state = -1;
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    bVar14 = true;
    this->__1__state = 5;
    break;
  case 5:
    this->__1__state = -1;
    if (*(int *)&(ODD_Localization_Localization_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(ODD_Localization_Localization_TypeInfo);
    }
    __this_01 = ODD_Localization_Localization_TypeInfo->static_fields->TriggerWhenLocalisationReady;
    if (__this_01 == (TriggerWhenReadyEvent_o *)0x0) goto code_r0x0001807ecc59;
    TriggerWhenReadyEvent__MarkReady(__this_01);
  default:
    bVar14 = false;
  }
  return bVar14;
}


// RVA 0x7ecc90


void ODD_Localization_Localization_<DoInitializeLocalization>d__22__System_Collections_IEnumerator_Reset
               (ODD_Localization_Localization__DoInitializeLocalization_d__22_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_ODD_Localization_Localization_<DoInitializeLocalization>d__22_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


