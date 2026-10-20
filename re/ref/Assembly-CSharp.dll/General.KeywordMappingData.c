// RVA 0x7ddf50


General_KeywordMappingData_o * General_KeywordMappingData__get_Instance(MethodInfo *method)

{
  code *pcVar1;
  GlobalGameDataHolder_o *pGVar2;
  General_KeywordMappingData_o *pGVar3;
  
  pGVar2 = GlobalGameDataHolder__get_Instance();
  if (pGVar2 != (GlobalGameDataHolder_o *)0x0) {
    return (pGVar2->fields)._keywordMappingData;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pGVar3 = (General_KeywordMappingData_o *)(*pcVar1)();
  return pGVar3;
}


// RVA 0x7dd5a0


void General_KeywordMappingData__OnEnable(General_KeywordMappingData_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_Action__o *pSVar5;
  System_Action_array *pSVar6;
  TriggerWhenReadyEvent_o *pTVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  System_Action_o *pSVar11;
  System_Action_o **ppSVar12;
  uint uVar13;
  undefined8 unaff_RDI;
  ulonglong uVar14;
  longlong lVar15;
  bool bVar16;
  
  if (*(int *)&(ODD_Localization_Localization_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(ODD_Localization_Localization_TypeInfo);
  }
  pTVar7 = ODD_Localization_Localization_TypeInfo->static_fields->TriggerWhenLocalisationReady;
  pSVar11 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pTVar7 == (TriggerWhenReadyEvent_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  lVar15 = _Method_System_Collections_Generic_List<Action>_Add__;
  if ((pTVar7->fields).super._IsReady_k__BackingField != false) {
    if (pSVar11 != (System_Action_o *)0x0) {
                                              (*(code *)(pSVar11->fields).super.super.invoke_impl)
                ((pSVar11->fields).super.super.method_code,(pSVar11->fields).super.super.method);
      return;
    }
code_r0x0001805cd2b7:
    /*NullRef*/ THROW();
    return;
  }
  pSVar5 = (pTVar7->fields)._callbacks;
  if (pSVar5 == (System_Collections_Generic_List_Action__o *)0x0) goto code_r0x0001805cd2b7;
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto code_r0x0001805cd2b7;
  uVar3 = (pSVar5->fields)._size;
  if (uVar3 < (uint)pSVar6->max_length) {
    (pSVar5->fields)._size = uVar3 + 1;
    if ((uint)pSVar6->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pSVar6->m_Items[(int)uVar3] = pSVar11;
    ppSVar12 = pSVar6->m_Items + (int)uVar3;
    goto SUB_18044ee10;
  }
  lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x70);
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar13 = uVar3 + 1;
  if ((int)pSVar6->max_length < (int)uVar13) {
    if (pSVar6->max_length == 0) {
      lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x78);
      uVar9 = 4;
LAB_180e9f72f:
      uVar10 = uVar9;
    }
    else {
      uVar9 = (int)pSVar6->max_length * 2;
      uVar10 = 0x7fefffff;
      lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x78);
      if (uVar9 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar13 <= (int)uVar10) {
      uVar13 = uVar10;
    }
    func_0x0001800324b0(pSVar5,uVar13,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0xf0),
                        lVar15,unaff_RDI);
  }
  pSVar6 = (pSVar5->fields)._items;
  (pSVar5->fields)._size = uVar3 + 1;
  if (pSVar6 == (System_Action_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pSVar6->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pSVar6->m_Items[(int)uVar3] = pSVar11;
  ppSVar12 = pSVar6->m_Items + (int)uVar3;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar14 = (ulonglong)((uint)((ulonglong)ppSVar12 >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar14 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar14 * 8 + 0x184c42760);
      LOCK();
      bVar16 = uVar4 == *puVar2;
      if (bVar16) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppSVar12 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar16);
  }
  return;
}


// RVA 0x7dd530


void General_KeywordMappingData__OnDisable(General_KeywordMappingData_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_Localization_CallbackArray_Action_Locale___o *pUVar2;
  int iVar3;
  System_Action_Locale__array *pSVar4;
  code *pcVar5;
  bool bVar6;
  System_Delegate_o *d1;
  longlong lVar7;
  System_Collections_Generic_List_TDelegate__o *pSVar8;
  longlong lVar9;
  UnityEngine_Localization_Settings_LocalizationSettings_o *pUVar10;
  uint uVar11;
  
  d1 = (System_Delegate_o *)func_0x00018044fd60(System_Action<Locale>_TypeInfo);
  System_Action<object>___ctor();
  pUVar10 = UnityEngine_Localization_Settings_LocalizationSettings__get_Instance();
  if (pUVar10 == (UnityEngine_Localization_Settings_LocalizationSettings_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (cRam0000000184bed6fb == '\0') {
    il2cpp_init_metadata(&
                  Method_UnityEngine_Localization_CallbackArray<Action<Locale>>_RemoveByMovingTail__
                 );
    cRam0000000184bed6fb = '\x01';
  }
  lVar9 = _Method_UnityEngine_Localization_CallbackArray<Action<Locale>>_RemoveByMovingTail__;
  pUVar2 = &(pUVar10->fields).m_SelectedLocaleChanged;
  bVar6 = System_Delegate__op_Equality(d1,(System_Delegate_o *)0x0);
  if (!bVar6) {
    if ((pUVar10->fields).m_SelectedLocaleChanged.fields.m_CannotMutateCallbacksArray == bVar6) {
      if ((pUVar10->fields).m_SelectedLocaleChanged.fields.m_Length < 2) {
        bVar6 = System_Object__Equals
                          ((Unity_VisualScripting_Namespace_o *)(pUVar2->fields).m_SingleDelegate,
                           (Unity_VisualScripting_Namespace_o *)d1);
        if (bVar6) {
          (pUVar2->fields).m_SingleDelegate = (System_Action_Locale__o *)0x0;
          (pUVar10->fields).m_SelectedLocaleChanged.fields.m_Length = 0;
        }
      }
      else {
        uVar11 = 0;
        do {
          pSVar4 = (pUVar10->fields).m_SelectedLocaleChanged.fields.m_MultipleDelegates;
          if (pSVar4 == (System_Action_Locale__array *)0x0) goto code_r0x000181596de7;
          if ((uint)pSVar4->max_length <= uVar11) goto code_r0x000181596ded;
          bVar6 = System_Object__Equals
                            ((Unity_VisualScripting_Namespace_o *)pSVar4->m_Items[(int)uVar11],
                             (Unity_VisualScripting_Namespace_o *)d1);
          if (bVar6) {
            pSVar4 = (pUVar10->fields).m_SelectedLocaleChanged.fields.m_MultipleDelegates;
            if (pSVar4 == (System_Action_Locale__array *)0x0) goto code_r0x000181596de7;
            iVar3 = (pUVar10->fields).m_SelectedLocaleChanged.fields.m_Length;
            if (((uint)pSVar4->max_length <= iVar3 - 1U) || ((uint)pSVar4->max_length <= uVar11))
            goto code_r0x000181596ded;
            pSVar4->m_Items[(int)uVar11] = pSVar4->m_Items[(longlong)iVar3 + -1];
            func_0x00018044ee10(pSVar4->m_Items + (int)uVar11);
            piVar1 = &(pUVar10->fields).m_SelectedLocaleChanged.fields.m_Length;
            *piVar1 = *piVar1 + -1;
            break;
          }
          uVar11 = uVar11 + 1;
        } while ((int)uVar11 < (pUVar10->fields).m_SelectedLocaleChanged.fields.m_Length);
        if ((pUVar10->fields).m_SelectedLocaleChanged.fields.m_Length == 1) {
          pSVar4 = (pUVar10->fields).m_SelectedLocaleChanged.fields.m_MultipleDelegates;
          if (pSVar4 == (System_Action_Locale__array *)0x0) goto code_r0x000181596de7;
          if ((int)pSVar4->max_length == 0) {
code_r0x000181596ded:
            /*IndexOutOfRange*/ THROW();
            return;
          }
          (pUVar2->fields).m_SingleDelegate = pSVar4->m_Items[0];
          func_0x00018044ee10(pUVar2);
          (pUVar10->fields).m_SelectedLocaleChanged.fields.m_MultipleDelegates =
               (System_Action_Locale__array *)0x0;
          func_0x00018044ee10(&(pUVar10->fields).m_SelectedLocaleChanged.fields.m_MultipleDelegates,
                              0);
        }
      }
    }
    else {
      if ((pUVar10->fields).m_SelectedLocaleChanged.fields.m_RemoveCallbacks ==
          (System_Collections_Generic_List_TDelegate__o *)0x0) {
        lVar7 = *(longlong *)(lVar9 + 0x20);
        if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
          lVar7 = FUN_18044d630(lVar7);
        }
        lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x28);
        if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
          lVar7 = FUN_18044d630(lVar7);
        }
        if (*(int *)(lVar7 + 0xe4) == 0) {
          func_0x00018044fe60(lVar7);
        }
        lVar7 = *(longlong *)(lVar9 + 0x20);
        if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
          lVar7 = FUN_18044d630(lVar7);
        }
        pSVar8 = (System_Collections_Generic_List_TDelegate__o *)
                 UnityEngine_Pool_CollectionPool<object__KeyValuePair<BindingId__object>>__Get
                           (*(MethodInfo_1640E00 **)(*(longlong *)(lVar7 + 0xc0) + 0x20));
        (pUVar10->fields).m_SelectedLocaleChanged.fields.m_RemoveCallbacks = pSVar8;
        func_0x00018044ee10(&(pUVar10->fields).m_SelectedLocaleChanged.fields.m_RemoveCallbacks,
                            pSVar8);
      }
      pSVar8 = (pUVar10->fields).m_SelectedLocaleChanged.fields.m_RemoveCallbacks;
      if (pSVar8 == (System_Collections_Generic_List_TDelegate__o *)0x0) {
code_r0x000181596de7:
        /*NullRef*/ THROW();
        return;
      }
      lVar9 = *(longlong *)(lVar9 + 0x20);
      if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = FUN_18044d630(lVar9);
      }
      FUN_1800036f0(pSVar8,d1,*(undefined8 *)(*(longlong *)(lVar9 + 0xc0) + 0x30));
      (pUVar10->fields).m_SelectedLocaleChanged.fields.m_MutatedDuringCallback = true;
    }
  }
  return;
}


// RVA 0x7dd670


void General_KeywordMappingData__Setup(General_KeywordMappingData_o *__this,MethodInfo *method)

{
  General_KeywordMappingData_KeywordMappingDataEntryDictionary_o *__this_00;
  code *pcVar1;
  bool bVar2;
  System_Action_Locale__o *pSVar3;
  MethodInfo *method_00;
  undefined1 auStack_60 [8];
  void *pvStack_58;
  Il2CppObject *pIStack_50;
  General_KeywordMappingData_KeywordMappingDataEntry_o *pGStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  Il2CppObject *pIStack_28;
  General_KeywordMappingData_KeywordMappingDataEntry_o *pGStack_20;
  int32_t iStack_18;
  undefined4 uStack_14;
  
  if (cRam0000000184bdf1be == '\0') {
    auStack_38._8_8_ = &UNK_1807dd692;
    il2cpp_init_metadata(&System_Action<Locale>_TypeInfo);
    auStack_38._8_8_ = &UNK_1807dd69e;
    il2cpp_init_metadata(&Method_General_KeywordMappingData_OnLocalizationChanged__);
    cRam0000000184bdf1be = '\x01';
  }
  auStack_38._8_8_ = &UNK_1807dd6b1;
  pSVar3 = (System_Action_Locale__o *)func_0x00018044fd60(System_Action<Locale>_TypeInfo);
  auStack_38._8_8_ = &UNK_1807dd6c9;
  System_Action<object>___ctor();
  auStack_38._8_8_ = &UNK_1807dd6d3;
  UnityEngine_Localization_Settings_LocalizationSettings__remove_SelectedLocaleChanged
            (pSVar3);
  auStack_38._8_8_ = &UNK_1807dd6df;
  pSVar3 = (System_Action_Locale__o *)func_0x00018044fd60(System_Action<Locale>_TypeInfo);
  auStack_38._8_8_ = &UNK_1807dd6f7;
  System_Action<object>___ctor();
  auStack_38._8_8_ = &UNK_1807dd701;
  UnityEngine_Localization_Settings_LocalizationSettings__add_SelectedLocaleChanged
            (pSVar3);
  if (DAT_184bdf1bf == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__KeywordMappingData_KeywordMappingDataEntry>_GetEnumerator__
                  ,0);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string__KeywordMappingData_KeywordMappingDataEntry>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string__KeywordMappingData_KeywordMappingDataEntry>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string__KeywordMappingData_KeywordMappingDataEntry>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<string__KeywordMappingData_KeywordMappingDataEntry>_get_Value__
                 );
    DAT_184bdf1bf = '\x01';
  }
  auStack_60 = (undefined1  [8])0x0;
  pvStack_58 = (void *)0x0;
  pIStack_50 = (Il2CppObject *)0x0;
  pGStack_48 = (General_KeywordMappingData_KeywordMappingDataEntry_o *)0x0;
  uStack_40._0_4_ = 0;
  uStack_40._4_4_ = 0;
  __this_00 = this->_keywordMappingData;
  if (__this_00 != (General_KeywordMappingData_KeywordMappingDataEntryDictionary_o *)0x0) {
    method_00 = 
    _Method_System_Collections_Generic_Dictionary<string__KeywordMappingData_KeywordMappingDataEntry>_GetEnumerator__
    ;
    System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_38,
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
               (MethodInfo_174BC60 *)
               _Method_System_Collections_Generic_Dictionary<string__KeywordMappingData_KeywordMappingDataEntry>_GetEnumerator__
              );
    auStack_60 = (undefined1  [8])auStack_38._0_8_;
    pvStack_58 = (void *)auStack_38._8_8_;
    pIStack_50 = pIStack_28;
    pGStack_48 = pGStack_20;
    uStack_40._0_4_ = iStack_18;
    uStack_40._4_4_ = uStack_14;
    while( true ) {
      bVar2 = System_Collections_Generic_Dictionary_Enumerator<object__object>__MoveNext
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         auStack_60,
                         _Method_System_Collections_Generic_Dictionary_Enumerator<string__KeywordMappingData_KeywordMappingDataEntry>_MoveNext__
                        );
      if (!bVar2) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_60,
                   _Method_System_Collections_Generic_Dictionary_Enumerator<string__KeywordMappingData_KeywordMappingDataEntry>_Dispose__
                   ,method_00);
        return;
      }
      if (pGStack_48 == (General_KeywordMappingData_KeywordMappingDataEntry_o *)0x0) break;
      General_KeywordMappingData_KeywordMappingDataEntry__Init(pGStack_48);
    }
    FUN_18044fdc0();
    FUN_18044bb50();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7dd660


void General_KeywordMappingData__OnLocalizationChanged
               (General_KeywordMappingData_o *__this,UnityEngine_Localization_Locale_o *newLocale,
               MethodInfo *method)

{
  General_KeywordMappingData_KeywordMappingDataEntryDictionary_o *__this_00;
  code *pcVar1;
  bool bVar2;
  MethodInfo *method_00;
  undefined1 auStack_60 [8];
  void *pvStack_58;
  Il2CppObject *pIStack_50;
  General_KeywordMappingData_KeywordMappingDataEntry_o *pGStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  Il2CppObject *pIStack_28;
  General_KeywordMappingData_KeywordMappingDataEntry_o *pGStack_20;
  int32_t iStack_18;
  undefined4 uStack_14;
  
  if (DAT_184bdf1bf == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__KeywordMappingData_KeywordMappingDataEntry>_GetEnumerator__
                  ,0);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string__KeywordMappingData_KeywordMappingDataEntry>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string__KeywordMappingData_KeywordMappingDataEntry>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string__KeywordMappingData_KeywordMappingDataEntry>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<string__KeywordMappingData_KeywordMappingDataEntry>_get_Value__
                 );
    DAT_184bdf1bf = '\x01';
  }
  auStack_60 = (undefined1  [8])0x0;
  pvStack_58 = (void *)0x0;
  pIStack_50 = (Il2CppObject *)0x0;
  pGStack_48 = (General_KeywordMappingData_KeywordMappingDataEntry_o *)0x0;
  uStack_40._0_4_ = 0;
  uStack_40._4_4_ = 0;
  __this_00 = this->_keywordMappingData;
  if (__this_00 != (General_KeywordMappingData_KeywordMappingDataEntryDictionary_o *)0x0) {
    method_00 = 
    _Method_System_Collections_Generic_Dictionary<string__KeywordMappingData_KeywordMappingDataEntry>_GetEnumerator__
    ;
    System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_38,
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
               (MethodInfo_174BC60 *)
               _Method_System_Collections_Generic_Dictionary<string__KeywordMappingData_KeywordMappingDataEntry>_GetEnumerator__
              );
    auStack_60 = (undefined1  [8])auStack_38._0_8_;
    pvStack_58 = (void *)auStack_38._8_8_;
    pIStack_50 = pIStack_28;
    pGStack_48 = pGStack_20;
    uStack_40._0_4_ = iStack_18;
    uStack_40._4_4_ = uStack_14;
    while( true ) {
      bVar2 = System_Collections_Generic_Dictionary_Enumerator<object__object>__MoveNext
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         auStack_60,
                         _Method_System_Collections_Generic_Dictionary_Enumerator<string__KeywordMappingData_KeywordMappingDataEntry>_MoveNext__
                        );
      if (!bVar2) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_60,
                   _Method_System_Collections_Generic_Dictionary_Enumerator<string__KeywordMappingData_KeywordMappingDataEntry>_Dispose__
                   ,method_00);
        return;
      }
      if (pGStack_48 == (General_KeywordMappingData_KeywordMappingDataEntry_o *)0x0) break;
      General_KeywordMappingData_KeywordMappingDataEntry__Init(pGStack_48);
    }
    FUN_18044fdc0();
    FUN_18044bb50();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7dd400


void General_KeywordMappingData__InitKeywords
               (General_KeywordMappingData_o *__this,MethodInfo *method)

{
  General_KeywordMappingData_KeywordMappingDataEntryDictionary_o *__this_00;
  code *pcVar1;
  bool bVar2;
  MethodInfo *method_00;
  undefined1 auStack_60 [8];
  void *pvStack_58;
  Il2CppObject *pIStack_50;
  General_KeywordMappingData_KeywordMappingDataEntry_o *pGStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  Il2CppObject *pIStack_28;
  General_KeywordMappingData_KeywordMappingDataEntry_o *pGStack_20;
  int32_t iStack_18;
  undefined4 uStack_14;
  
  if (DAT_184bdf1bf == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__KeywordMappingData_KeywordMappingDataEntry>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string__KeywordMappingData_KeywordMappingDataEntry>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string__KeywordMappingData_KeywordMappingDataEntry>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string__KeywordMappingData_KeywordMappingDataEntry>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<string__KeywordMappingData_KeywordMappingDataEntry>_get_Value__
                 );
    DAT_184bdf1bf = '\x01';
  }
  auStack_60 = (undefined1  [8])0x0;
  pvStack_58 = (void *)0x0;
  pIStack_50 = (Il2CppObject *)0x0;
  pGStack_48 = (General_KeywordMappingData_KeywordMappingDataEntry_o *)0x0;
  uStack_40._0_4_ = 0;
  uStack_40._4_4_ = 0;
  __this_00 = this->_keywordMappingData;
  if (__this_00 != (General_KeywordMappingData_KeywordMappingDataEntryDictionary_o *)0x0) {
    method_00 = 
    _Method_System_Collections_Generic_Dictionary<string__KeywordMappingData_KeywordMappingDataEntry>_GetEnumerator__
    ;
    System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_38,
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
               (MethodInfo_174BC60 *)
               _Method_System_Collections_Generic_Dictionary<string__KeywordMappingData_KeywordMappingDataEntry>_GetEnumerator__
              );
    auStack_60 = (undefined1  [8])auStack_38._0_8_;
    pvStack_58 = (void *)auStack_38._8_8_;
    pIStack_50 = pIStack_28;
    pGStack_48 = pGStack_20;
    uStack_40._0_4_ = iStack_18;
    uStack_40._4_4_ = uStack_14;
    while( true ) {
      bVar2 = System_Collections_Generic_Dictionary_Enumerator<object__object>__MoveNext
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         auStack_60,
                         _Method_System_Collections_Generic_Dictionary_Enumerator<string__KeywordMappingData_KeywordMappingDataEntry>_MoveNext__
                        );
      if (!bVar2) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_60,
                   _Method_System_Collections_Generic_Dictionary_Enumerator<string__KeywordMappingData_KeywordMappingDataEntry>_Dispose__
                   ,method_00);
        return;
      }
      if (pGStack_48 == (General_KeywordMappingData_KeywordMappingDataEntry_o *)0x0) break;
      General_KeywordMappingData_KeywordMappingDataEntry__Init(pGStack_48);
    }
    FUN_18044fdc0();
    FUN_18044bb50();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7ddd40


bool General_KeywordMappingData__TryGetKeywordReplacementText
               (General_KeywordMappingData_o *__this,System_String_o *keyword,
               UnityEngine_Localization_LocalizedString_o **replacementTextLocKey,
               bool allowInvisibleKeyword,
               System_Collections_Generic_IReadOnlyList_string__o **additionalKeywords,
               MethodInfo *method)

{
  General_KeywordMappingData_KeywordMappingDataEntryDictionary_o *__this_00;
  code *pcVar1;
  General_KeywordMappingData_KeywordMappingDataEntry_o *pGVar2;
  bool bVar3;
  int32_t aiStackX_10 [2];
  General_KeywordMappingData_KeywordMappingDataEntry_o *pGStack_28;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStack_20;
  
  if (DAT_184bdf1c0 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__KeywordMappingData_KeywordMappingDataEntry>_TryGetValue__
                 );
    DAT_184bdf1c0 = '\x01';
  }
  aiStackX_10[0] = 0;
  pWStack_20 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  pGStack_28 = (General_KeywordMappingData_KeywordMappingDataEntry_o *)0x0;
  bVar3 = General_KeywordMappingData__TryCheckIsEvolutionAbility
                    (__this,keyword,aiStackX_10,&pWStack_20);
  if (bVar3) {
    if (pWStack_20 != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) {
      *replacementTextLocKey = (pWStack_20->fields).super._titleLocKey;
      func_0x00018044ee10(replacementTextLocKey);
      *additionalKeywords = (System_Collections_Generic_IReadOnlyList_string__o *)0x0;
      replacementTextLocKey = (UnityEngine_Localization_LocalizedString_o **)additionalKeywords;
LAB_1807dde2b:
      func_0x00018044ee10(replacementTextLocKey,0);
      return true;
    }
  }
  else {
    __this_00 = this->_keywordMappingData;
    if (__this_00 != (General_KeywordMappingData_KeywordMappingDataEntryDictionary_o *)0x0) {
      bVar3 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                        ((System_Collections_Generic_Dictionary_object__object__o *)__this_00,
                         (Il2CppObject *)keyword,(Il2CppObject **)&pGStack_28,
                         _Method_System_Collections_Generic_Dictionary<string__KeywordMappingData_KeywordMappingDataEntry>_TryGetValue__
                        );
      pGVar2 = pGStack_28;
      if ((!bVar3) || (pGStack_28 == (General_KeywordMappingData_KeywordMappingDataEntry_o *)0x0)) {
        *replacementTextLocKey = (UnityEngine_Localization_LocalizedString_o *)0x0;
        func_0x00018044ee10(replacementTextLocKey,0);
        *additionalKeywords = (System_Collections_Generic_IReadOnlyList_string__o *)0x0;
        func_0x00018044ee10(additionalKeywords,0);
        return false;
      }
      if ((pGStack_28->fields)._additionalKeywords ==
          (System_Collections_Generic_List_string__o *)0x0) {
        General_KeywordMappingData_KeywordMappingDataEntry__Init(pGStack_28);
      }
      *additionalKeywords =
           (System_Collections_Generic_IReadOnlyList_string__o *)
           (pGVar2->fields)._additionalKeywords;
      func_0x00018044ee10();
      if (allowInvisibleKeyword) {
        if (pGStack_28 == (General_KeywordMappingData_KeywordMappingDataEntry_o *)0x0)
        goto LAB_1807ddeba;
        if ((pGStack_28->fields)._isInvisibleKeyword != false) {
          *replacementTextLocKey = (UnityEngine_Localization_LocalizedString_o *)0x0;
          goto LAB_1807dde2b;
        }
      }
      if (pGStack_28 != (General_KeywordMappingData_KeywordMappingDataEntry_o *)0x0) {
        *replacementTextLocKey = (pGStack_28->fields)._keywordReplacementLocKey;
        func_0x00018044ee10(replacementTextLocKey);
        if (*replacementTextLocKey != (UnityEngine_Localization_LocalizedString_o *)0x0) {
          bVar3 = UnityEngine_Localization_LocalizedReference__get_IsEmpty
                            ((UnityEngine_Localization_LocalizedReference_o *)*replacementTextLocKey
                             );
          return !bVar3;
        }
      }
    }
  }
LAB_1807ddeba:
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  bVar3 = (bool)(*pcVar1)();
  return bVar3;
}


// RVA 0x7dd8b0


bool General_KeywordMappingData__TryGetKeywordExplanation
               (General_KeywordMappingData_o *__this,System_String_o *keyword,
               System_String_o **explanation,MethodInfo *method)

{
  General_KeywordMappingData_KeywordMappingDataEntryDictionary_o *__this_00;
  World_Characters_PlayerCharacter_o *pWVar1;
  World_Evolutions_IEvolutionHandler_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  longlong lVar4;
  code *pcVar5;
  General_KeywordMappingData_KeywordMappingDataEntry_o *pGVar6;
  longlong *plVar7;
  ushort uVar14;
  ushort uVar15;
  bool bVar8;
  char cVar9;
  undefined1 uVar10;
  uint32_t rarity;
  World_Evolutions_IEvolutionHandler_o *evolutionHandler;
  VirtualInvokeData *pVVar11;
  undefined8 *puVar12;
  World_Evolutions_Abilities_AEvolutionAbilityData_o *abilityData;
  System_String_o *pSVar13;
  ulonglong uVar17;
  uint auStackX_10 [2];
  uint32_t auStack_48 [2];
  System_Nullable_ERarity__Fields SStack_40;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStack_38;
  General_KeywordMappingData_KeywordMappingDataEntry_o *pGStack_30;
  longlong *aplStack_28 [2];
  ulonglong uVar16;
  
  if (cRam0000000184bdf1c1 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__KeywordMappingData_KeywordMappingDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&World_Evolutions_IEvolutionAbility_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_IEvolutionHandler_TypeInfo);
    il2cpp_init_metadata(&Helpers_KeywordInflator_TypeInfo);
    il2cpp_init_metadata(&Method_System_Nullable<ERarity>_get_HasValue__);
    il2cpp_init_metadata(&Method_System_Nullable<ERarity>_get_Value__);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    cRam0000000184bdf1c1 = '\x01';
  }
  uVar17 = 0;
  auStackX_10[0] = 0;
  pWStack_38 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  pGStack_30 = (General_KeywordMappingData_KeywordMappingDataEntry_o *)0x0;
  aplStack_28[0] = (longlong *)0x0;
  SStack_40.hasValue = false;
  SStack_40._1_3_ = 0;
  SStack_40.value = 0;
  auStack_48[0] = 0;
  bVar8 = General_KeywordMappingData__TryCheckIsEvolutionAbility
                    (__this,keyword,(int32_t *)auStackX_10,&pWStack_38);
  if (bVar8) {
    pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if ((pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) &&
       (evolutionHandler =
             (World_Evolutions_IEvolutionHandler_o *)
             (*(pWVar1->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                       (pWVar1,(pWVar1->klass->vtable)._105_get_EvolutionHandler.method),
       evolutionHandler != (World_Evolutions_IEvolutionHandler_o *)0x0)) {
      pWVar2 = evolutionHandler->klass;
      uVar15._0_1_ = (pWVar2->_2).rank;
      uVar15._1_1_ = (pWVar2->_2).minimumAlignment;
      if (uVar15 != 0) {
        pIVar3 = (pWVar2->_1).interfaceOffsets;
        uVar16 = uVar17;
        do {
          if (pIVar3[uVar16].interfaceType ==
              (Il2CppClass *)World_Evolutions_IEvolutionHandler_TypeInfo) {
            pVVar11 = pWVar2->vtable + (pIVar3[uVar16].offset + 10);
            goto code_r0x0001807ddae9;
          }
          uVar14 = (short)uVar16 + 1;
          uVar16 = (ulonglong)uVar14;
        } while (uVar14 < uVar15);
      }
      pVVar11 = (VirtualInvokeData *)
                FUN_18044cf50(evolutionHandler,World_Evolutions_IEvolutionHandler_TypeInfo,10);
code_r0x0001807ddae9:
      cVar9 = (*pVVar11->methodPtr)
                        (evolutionHandler,(ulonglong)auStackX_10[0],aplStack_28,pVVar11->method);
      if (cVar9 == '\0') {
        *explanation = (System_String_o *)0x0;
        pSVar13 = (System_String_o *)0x0;
        goto code_r0x0001807dd9ee;
      }
      if (pWStack_38 != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) {
        rarity = World_Evolutions_EvolutionAbilityIdInformationEntry__get_MinRarity
                           (pWStack_38);
        SStack_40 = (Helpers_KeywordInflator_TypeInfo->static_fields->
                    _CurrentEvolutionRarityToUse_k__BackingField).fields;
        if (SStack_40.hasValue == false) {
          pWVar2 = evolutionHandler->klass;
          uVar14._0_1_ = (pWVar2->_2).rank;
          uVar14._1_1_ = (pWVar2->_2).minimumAlignment;
          if (uVar14 != 0) {
            pIVar3 = (pWVar2->_1).interfaceOffsets;
            uVar16 = uVar17;
            do {
              if (pIVar3[uVar16].interfaceType ==
                  (Il2CppClass *)World_Evolutions_IEvolutionHandler_TypeInfo) {
                pVVar11 = pWVar2->vtable + (pIVar3[uVar16].offset + 9);
                goto code_r0x0001807ddbd5;
              }
              uVar15 = (short)uVar16 + 1;
              uVar16 = (ulonglong)uVar15;
            } while (uVar15 < uVar14);
          }
          pVVar11 = (VirtualInvokeData *)
                    FUN_18044cf50(evolutionHandler,World_Evolutions_IEvolutionHandler_TypeInfo,9);
code_r0x0001807ddbd5:
          cVar9 = (*pVVar11->methodPtr)
                            (evolutionHandler,(ulonglong)auStackX_10[0],auStack_48,pVVar11->method);
          if (cVar9 != '\0') {
            rarity = auStack_48[0];
          }
        }
        else {
          SStack_40 = (System_Nullable_ERarity__Fields)FUN_1807d0f80(0);
          rarity = System_Nullable<EventToken>__get_Value
                             ((System_Nullable_uint__o)&SStack_40,
                              _Method_System_Nullable<ERarity>_get_Value__);
        }
        plVar7 = aplStack_28[0];
        if (aplStack_28[0] != (longlong *)0x0) {
          lVar4 = *aplStack_28[0];
          if (*(ushort *)(lVar4 + 0x12e) != 0) {
            do {
              if (*(World_Evolutions_IEvolutionAbility_c **)
                   (*(longlong *)(lVar4 + 0xb0) + uVar17 * 0x10) ==
                  World_Evolutions_IEvolutionAbility_TypeInfo) {
                puVar12 = (undefined8 *)
                          ((longlong)(*(int *)(*(longlong *)(lVar4 + 0xb0) + 8 + uVar17 * 0x10) + 4)
                           * 0x10 + 0x138 + lVar4);
                goto code_r0x0001807ddcb7;
              }
              uVar15 = (short)uVar17 + 1;
              uVar17 = (ulonglong)uVar15;
            } while (uVar15 < *(ushort *)(lVar4 + 0x12e));
          }
          puVar12 = (undefined8 *)
                    FUN_18044cf50(aplStack_28[0],World_Evolutions_IEvolutionAbility_TypeInfo,4);
code_r0x0001807ddcb7:
          abilityData = (World_Evolutions_Abilities_AEvolutionAbilityData_o *)
                        (*(code *)*puVar12)(plVar7,puVar12[1]);
          if (pWStack_38 != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) {
            pSVar13 = World_Evolutions_AAbilityIdInformationEntry__BuildFullDescription
                                ((World_Evolutions_AAbilityIdInformationEntry_o *)pWStack_38,
                                 evolutionHandler,abilityData,auStackX_10[0],rarity,
                                 (System_Collections_Generic_List_string__o *)0x0,true,0);
            *explanation = pSVar13;
            func_0x00018044ee10(explanation,pSVar13);
            return true;
          }
        }
      }
    }
  }
  else {
    __this_00 = this->_keywordMappingData;
    if (__this_00 != (General_KeywordMappingData_KeywordMappingDataEntryDictionary_o *)0x0) {
      bVar8 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                        ((System_Collections_Generic_Dictionary_object__object__o *)__this_00,
                         (Il2CppObject *)keyword,(Il2CppObject **)&pGStack_30,
                         _Method_System_Collections_Generic_Dictionary<string__KeywordMappingData_KeywordMappingDataEntry>_TryGetValue__
                        );
      pGVar6 = pGStack_30;
      if ((bVar8) && (pGStack_30 != (General_KeywordMappingData_KeywordMappingDataEntry_o *)0x0)) {
        if ((pGStack_30->fields)._additionalKeywords ==
            (System_Collections_Generic_List_string__o *)0x0) {
          General_KeywordMappingData_KeywordMappingDataEntry__Init(pGStack_30);
        }
        *explanation = (pGVar6->fields)._processedKeywordExplanation;
        func_0x00018044ee10(explanation);
        bVar8 = System_String__IsNullOrEmpty(*explanation);
        return !bVar8;
      }
      pSVar13 = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
      *explanation = pSVar13;
code_r0x0001807dd9ee:
      func_0x00018044ee10(explanation,pSVar13);
      return false;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar10;
}


// RVA 0x7dd360


System_String_o *
General_KeywordMappingData__FetchBaseKeywordTerm
          (General_KeywordMappingData_o *__this,System_String_o *keywordQuery,MethodInfo *method)

{
  General_KeywordMappingData_KeywordMappingDataEntryDictionary_o *__this_00;
  code *pcVar1;
  bool bVar2;
  System_String_o *pSVar3;
  Il2CppObject *pIStackX_8;
  
  if (DAT_184bdf1c2 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__KeywordMappingData_KeywordMappingDataEntry>_TryGetValue__
                 );
    DAT_184bdf1c2 = '\x01';
  }
  __this_00 = this->_keywordMappingData;
  pIStackX_8 = (Il2CppObject *)0x0;
  if (__this_00 != (General_KeywordMappingData_KeywordMappingDataEntryDictionary_o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_object__object__o *)__this_00,
                       (Il2CppObject *)keywordQuery,&pIStackX_8,
                       _Method_System_Collections_Generic_Dictionary<string__KeywordMappingData_KeywordMappingDataEntry>_TryGetValue__
                      );
    if ((bVar2) && (pIStackX_8 != (Il2CppObject *)0x0)) {
      bVar2 = Sirenix_Serialization_Utilities_StringExtensions__IsNullOrWhitespace
                        ((System_String_o *)pIStackX_8[2].klass);
      if (!bVar2) {
        if (pIStackX_8 != (Il2CppObject *)0x0) {
          return (System_String_o *)pIStackX_8[2].klass;
        }
        goto LAB_1807dd3f6;
      }
    }
    return keywordQuery;
  }
LAB_1807dd3f6:
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar1)();
  return pSVar3;
}


// RVA 0x7dd720


bool General_KeywordMappingData__TryCheckIsEvolutionAbility
               (General_KeywordMappingData_o *__this,System_String_o *keywordQuery,
               int32_t *abilityId,
               World_Evolutions_EvolutionAbilityIdInformationEntry_o **evolutionAbilityInfo,
               MethodInfo *method)

{
  int32_t evolutionAbilityId;
  code *pcVar1;
  Il2CppType *handle;
  bool bVar2;
  undefined1 uVar3;
  System_String_o *value;
  System_Type_o *enumType;
  int32_t *piVar4;
  World_Evolutions_EvolutionAbilitiesData_o *__this_00;
  Il2CppObject *pIStackX_10;
  
  pIStackX_10 = (Il2CppObject *)0x0;
  *evolutionAbilityInfo = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  func_0x00018044ee10(evolutionAbilityInfo,0);
  *abilityId = 0;
  if (keywordQuery != (System_String_o *)0x0) {
    bVar2 = System_String__StartsWith(keywordQuery,_Str_EVOLUTION__);
    if (bVar2) {
      if (_Str_EVOLUTION__ == (System_String_o *)0x0) goto LAB_1807dd895;
      value = System_String__Substring
                        (keywordQuery,(_Str_EVOLUTION__->fields)._stringLength);
      handle = World_Evolutions_EEvolutionAbilityId_var;
      if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
        func_0x00018044fe60();
      }
      enumType = System_Type__GetTypeFromHandle
                           ((System_RuntimeTypeHandle_o)handle);
      if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
        func_0x00018044fe60();
      }
      bVar2 = System_Enum__TryParse(enumType,value,true,&pIStackX_10);
      if (bVar2) {
        if (pIStackX_10 == (Il2CppObject *)0x0) goto LAB_1807dd895;
        if ((pIStackX_10->klass->_1).element_class !=
            (World_Evolutions_EEvolutionAbilityId_TypeInfo->_1).element_class) {
          FUN_18044ee50(pIStackX_10,World_Evolutions_EEvolutionAbilityId_TypeInfo);
          pcVar1 = (code *)swi(3);
          uVar3 = (*pcVar1)();
          return (bool)uVar3;
        }
        piVar4 = (int32_t *)func_0x00018044eff0();
        evolutionAbilityId = *piVar4;
        if (evolutionAbilityId != 0) {
          __this_00 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
          if (__this_00 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0) goto LAB_1807dd895;
          bVar2 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                            (__this_00,evolutionAbilityId,evolutionAbilityInfo);
          if (bVar2) {
            *abilityId = evolutionAbilityId;
            return true;
          }
        }
      }
    }
    return false;
  }
LAB_1807dd895:
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7ddec0


void General_KeywordMappingData___ctor(General_KeywordMappingData_o *__this,MethodInfo *method)

{
  General_KeywordMappingData_KeywordMappingDataEntryDictionary_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (General_KeywordMappingData_KeywordMappingDataEntryDictionary_o *)
              func_0x00018044fd60(
                                 General_KeywordMappingData_KeywordMappingDataEntryDictionary_TypeInfo
                                 );
  if (cRam0000000184bdf1c7 == '\0') {
    il2cpp_init_metadata(&
                  Method_SerializableDictionary<string__KeywordMappingData_KeywordMappingDataEntry>__ctor__
                 );
    cRam0000000184bdf1c7 = '\x01';
  }
  SerializableDictionary<object__Color>___ctor
            ((SerializableDictionary_TKey__TValue__TValueStorage__o *)__this_00,
             _Method_SerializableDictionary<string__KeywordMappingData_KeywordMappingDataEntry>__ctor__
            );
  this->_keywordMappingData = __this_00;
  func_0x00018044ee10(&this->_keywordMappingData);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


