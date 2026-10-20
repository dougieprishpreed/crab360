// RVA 0x7ec2e0


bool ODD_Localization_Localization_<DoFinaliseWaitingForLocalisation>d__23__MoveNext
               (ODD_Localization_Localization__DoFinaliseWaitingForLocalisation_d__23_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  System_Collections_Generic_List_AsyncOperationHandle_StringTable___o *pSVar4;
  code *pcVar5;
  Il2CppType *handle;
  undefined1 uVar6;
  int32_t iVar7;
  System_Type_o *enumType;
  System_Array_o *pSVar8;
  ODD_Localization_ETableName_array *pOVar9;
  undefined8 uVar10;
  System_String_o *pSVar11;
  System_Exception_o *arg2;
  Il2CppObject *pIVar12;
  undefined1 auStack_38 [16];
  int32_t iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int32_t iStack_18;
  undefined4 uStack_14;
  System_String_o *pSStack_10;
  
  if (cRam0000000184bdf144 == '\0') {
    il2cpp_init_metadata(&
                  Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<StringTable>_get_OperationException__
                 );
    il2cpp_init_metadata(&
                  Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<StringTable>_get_Status__
                 );
    il2cpp_init_metadata(&
                  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<StringTable>_TypeInfo
                 );
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&ODD_Localization_ETableName___TypeInfo);
    il2cpp_init_metadata(&ODD_Localization_ETableName_var);
    il2cpp_init_metadata(&ODD_Localization_ETableName_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<AsyncOperationHandle<StringTable>>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<AsyncOperationHandle<StringTable>>_get_Item__
                 );
    il2cpp_init_metadata(&ODD_Localization_Localization_TypeInfo);
    il2cpp_init_metadata(&Str__Localization__Localization__Loaded_StringTable__);
    il2cpp_init_metadata(&Str__);
    il2cpp_init_metadata(&Str_Localization);
    il2cpp_init_metadata(&Str___0___Failed_loading_StringTable___1_____2_);
    cRam0000000184bdf144 = '\x01';
  }
  iVar2 = this->__1__state;
  if (iVar2 == 0) {
    this->__1__state = -1;
    handle = ODD_Localization_ETableName_var;
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    enumType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
    if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    pSVar8 = System_Enum__GetValues(enumType);
    pOVar9 = (ODD_Localization_ETableName_array *)
             func_0x00018044ee30(pSVar8,ODD_Localization_ETableName___TypeInfo);
    this->_allTables_5__2 = pOVar9;
    uVar10 = func_0x00018044ee30(pSVar8,ODD_Localization_ETableName___TypeInfo);
    func_0x00018044ee10(&this->_allTables_5__2,uVar10);
    this->_i_5__3 = 0;
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    pOVar9 = this->_allTables_5__2;
    this->__1__state = -1;
    if (pOVar9 == (ODD_Localization_ETableName_array *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar6;
    }
    uVar3 = this->_i_5__3;
    if ((uint)pOVar9->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return (bool)uVar6;
    }
    iStack_28 = pOVar9->m_Items[(int)uVar3];
    auStack_38._0_8_ = ODD_Localization_ETableName_TypeInfo;
    auStack_38._8_8_ = (void *)0xffffffffffffffff;
    pSVar11 = System_Enum__ToString((System_Enum_o *)auStack_38);
    iVar7 = UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<long>__get_Status
                      ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                        *)&this->_tableLoadingOp_5__4,
                       _Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<StringTable>_get_Status__
                      );
    if (iVar7 == 1) {
      pSVar11 = System_String__Concat
                          (_Str__Localization__Localization__Loaded_StringTable__,pSVar11,_Str__);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar11);
    }
    else {
      arg2 = UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<bool>__get_OperationException
                       ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                         *)&this->_tableLoadingOp_5__4,
                        _Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<StringTable>_get_OperationException__
                       );
      pSVar11 = System_String__Format
                          (_Str___0___Failed_loading_StringTable___1_____2_,_Str_Localization,
                           (Il2CppObject *)pSVar11,(Il2CppObject *)arg2);
      UnityEngine_Debug__LogError((Il2CppObject *)pSVar11);
    }
    this->_tableLoadingOp_5__4.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    *(undefined8 *)&this->_tableLoadingOp_5__4.fields.m_Version = 0;
    this->_tableLoadingOp_5__4.fields.m_LocationName = (System_String_o *)0x0;
    piVar1 = &this->_i_5__3;
    *piVar1 = *piVar1 + 1;
  }
  iVar2 = this->_i_5__3;
  pSVar4 = ODD_Localization_Localization_TypeInfo->static_fields->_asyncLoadOperations;
  if (pSVar4 == (System_Collections_Generic_List_AsyncOperationHandle_StringTable___o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar6;
  }
  if ((pSVar4->fields)._size <= iVar2) {
    return false;
  }
  pSVar4 = ODD_Localization_Localization_TypeInfo->static_fields->_asyncLoadOperations;
  if (pSVar4 == (System_Collections_Generic_List_AsyncOperationHandle_StringTable___o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar6;
  }
  System_Collections_Generic_List<AsyncOperationHandle<object>>__get_Item
            ((UnityEngine_UIElements_UIR_RenderTreeManager_VisualChangesProcessor_EntryProcessingInfo_o
              *)auStack_38,
             (System_Collections_Generic_List_RenderTreeManager_VisualChangesProcessor_EntryProcessingInfo__o
              *)pSVar4,this->_i_5__3,
             _Method_System_Collections_Generic_List<AsyncOperationHandle<StringTable>>_get_Item__);
  *(undefined4 *)&this->_tableLoadingOp_5__4.fields.m_InternalOp = auStack_38._0_4_;
  *(undefined4 *)((longlong)&this->_tableLoadingOp_5__4.fields.m_InternalOp + 4) =
       auStack_38._4_4_;
  this->_tableLoadingOp_5__4.fields.m_Version = auStack_38._8_4_;
  *(undefined4 *)&this->_tableLoadingOp_5__4.fields.field_0xc = auStack_38._12_4_;
  this->_tableLoadingOp_5__4.fields.m_LocationName =
       (System_String_o *)CONCAT44(uStack_24,iStack_28);
  func_0x00018044ee10(&this->_tableLoadingOp_5__4,0);
  uStack_20 = *(undefined4 *)&this->_tableLoadingOp_5__4.fields.m_InternalOp;
  uStack_1c = *(undefined4 *)
               ((longlong)&this->_tableLoadingOp_5__4.fields.m_InternalOp + 4);
  iStack_18 = this->_tableLoadingOp_5__4.fields.m_Version;
  uStack_14 = *(undefined4 *)&this->_tableLoadingOp_5__4.fields.field_0xc;
  pSStack_10 = this->_tableLoadingOp_5__4.fields.m_LocationName;
  pIVar12 = (Il2CppObject *)
            func_0x00018044ede0(UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<StringTable>_TypeInfo
                                ,&uStack_20);
  this->__2__current = pIVar12;
  func_0x00018044ee10(&this->__2__current,pIVar12);
  this->__1__state = 1;
  return true;
}


// RVA 0x7ec660


void ODD_Localization_Localization_<DoFinaliseWaitingForLocalisation>d__23__System_Collections_IEnumerator_Reset
               (ODD_Localization_Localization__DoFinaliseWaitingForLocalisation_d__23_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_ODD_Localization_Localization_<DoFinaliseWaitingForLocalisation>d__23_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


