// RVA 0x5c59d0


System_String_o *
Twitch_LocalizationSupport_LocalizedDataBlob__get_TitleRaw
          (Twitch_LocalizationSupport_LocalizedDataBlob_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  pSVar1 = Twitch_LocalizationSupport_LocalizedDataBlob__GenerateLocalisedDataBlobInCurrentLanguage
                     (__this,this->_TitleLocKeyTableName_k__BackingField,
                      this->_TitleLocKeyName_k__BackingField,
                      this->TitleVariables);
  return pSVar1;
}


// RVA 0x5c59a0


System_String_o *
Twitch_LocalizationSupport_LocalizedDataBlob__get_SubtitleRaw
          (Twitch_LocalizationSupport_LocalizedDataBlob_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  pSVar1 = Twitch_LocalizationSupport_LocalizedDataBlob__GenerateLocalisedDataBlobInCurrentLanguage
                     (__this,this->_SubtitleLocKeyTableName_k__BackingField,
                      this->_SubtitleLocKeyName_k__BackingField,
                      this->SubtitleVariables);
  return pSVar1;
}


// RVA 0x54cfa0


System_String_o *
Twitch_LocalizationSupport_LocalizedDataBlob__get_TitleLocKeyName
          (Unity_Services_Core_Environments_Internal_Environments_o *__this,MethodInfo *method)

{
  return this->m_Current;
}


// RVA 0x54d020


void Twitch_LocalizationSupport_LocalizedDataBlob__set_TitleLocKeyName
               (Unity_Services_Core_Environments_Internal_Environments_o *__this,
               System_String_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  bool bVar4;
  
  this->m_Current = value;
  if (_DAT_184bfa5b8 != 0) {
    uVar3 = (ulonglong)((uint)((ulonglong)&__this->fields >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar3 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar3 * 8 + 0x184c42760);
      LOCK();
      bVar4 = uVar2 == *puVar1;
      if (bVar4) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)&__this->fields >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar4);
  }
  return;
}


// RVA 0x58ae40


void Twitch_LocalizationSupport_LocalizedDataBlob__set_SubtitleLocKeyName
               (Unity_Services_Core_Registration_CorePackageInitializer_o *__this,
               Unity_Services_Core_Environments_Internal_Environments_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Unity_Services_Core_Environments_Internal_Environments_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_Environments_k__BackingField = value;
  ppUVar3 = &this->_Environments_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x5c5990


int32_t Twitch_LocalizationSupport_LocalizedDataBlob__get_SubtitleLocKeyTableName
                  (UnityEngine_InputForUI_KeyEvent_o *__this,MethodInfo *method)

{
  return (int32_t)__this[1].fields._timestamp_k__BackingField.fields.Value;
}


// RVA 0x5c5a00


void Twitch_LocalizationSupport_LocalizedDataBlob__set_SubtitleLocKeyTableName
               (UnityEngine_Accessibility_AccessibilityNodeData_o *__this,int32_t value,
               MethodInfo *method)

{
  this->_parentId_k__BackingField = value;
  return;
}


// RVA 0x5c58b0


void Twitch_LocalizationSupport_LocalizedDataBlob___ctor
               (Twitch_LocalizationSupport_LocalizedDataBlob_o *__this,
               System_String_o *titleLocKeyName,System_String_o *subtitleLocKeyName,
               int32_t titleLocKeyTableName,int32_t subtitleLocKeyTableName,MethodInfo *method)

{
  System_Collections_Generic_List_LocalisedVariableData__o *pSVar1;
  MethodInfo *method_00;
  
  method_00 = (MethodInfo *)subtitleLocKeyName;
  pSVar1 = (System_Collections_Generic_List_LocalisedVariableData__o *)
           func_0x00018044fd60(System_Collections_Generic_List<LocalisedVariableData>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar1,
             _Method_System_Collections_Generic_List<LocalisedVariableData>__ctor__);
  this->TitleVariables = pSVar1;
  func_0x00018044ee10(&this->TitleVariables,pSVar1);
  pSVar1 = (System_Collections_Generic_List_LocalisedVariableData__o *)
           func_0x00018044fd60(System_Collections_Generic_List<LocalisedVariableData>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar1,
             _Method_System_Collections_Generic_List<LocalisedVariableData>__ctor__);
  this->SubtitleVariables = pSVar1;
  func_0x00018044ee10(&this->SubtitleVariables);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method_00);
  this->_TitleLocKeyName_k__BackingField = titleLocKeyName;
  func_0x00018044ee10(&__this->fields,titleLocKeyName);
  this->_TitleLocKeyTableName_k__BackingField = titleLocKeyTableName;
  this->_SubtitleLocKeyName_k__BackingField = subtitleLocKeyName;
  func_0x00018044ee10(&this->_SubtitleLocKeyName_k__BackingField,subtitleLocKeyName);
  this->_SubtitleLocKeyTableName_k__BackingField = subtitleLocKeyTableName;
  return;
}


// RVA 0x5c5420


System_String_o *
Twitch_LocalizationSupport_LocalizedDataBlob__GenerateLocalisedDataBlobInCurrentLanguage
          (Twitch_LocalizationSupport_LocalizedDataBlob_o *__this,int32_t table,
          System_String_o *locKeyName,
          System_Collections_Generic_List_LocalisedVariableData__o *variables,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  System_Text_StringBuilder_o *pSVar3;
  System_Text_RegularExpressions_Regex_o *__this_00;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  UnityEngine_Localization_LocalizedString_o *__this_01;
  System_String_o *pSVar7;
  System_Text_RegularExpressions_MatchCollection_o *__this_02;
  longlong *plVar8;
  System_Text_RegularExpressions_GroupCollection_o *__this_03;
  System_Text_RegularExpressions_Capture_o *__this_04;
  System_String_o *pSVar9;
  System_String_o *pSVar10;
  Twitch_LocalizationSupport_LocalisedVariableData_o *__this_05;
  int index;
  int iVar11;
  uint uVar12;
  ulonglong uVar13;
  int startIndex;
  
  __this_01 = ODD_Localization_Localization__GetLocKey(table,locKeyName);
  if (__this_01 != (UnityEngine_Localization_LocalizedString_o *)0x0) {
    pSVar7 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                       (__this_01);
    if (*(int *)&(Twitch_LocalizationSupport_LocalizedDataBlob_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Twitch_LocalizationSupport_LocalizedDataBlob_TypeInfo);
    }
    pSVar3 = Twitch_LocalizationSupport_LocalizedDataBlob_TypeInfo->static_fields->
             _reusableStringBuilder;
    if (((pSVar3 != (System_Text_StringBuilder_o *)0x0) &&
        (System_Text_StringBuilder__Clear(pSVar3),
        pSVar7 != (System_String_o *)0x0)) &&
       (__this_00 = Twitch_LocalizationSupport_LocalizedDataBlob_TypeInfo->static_fields->
                    VARIABLE_QUERY_EXTRACTION_KEY,
       __this_00 != (System_Text_RegularExpressions_Regex_o *)0x0)) {
      iVar11 = (pSVar7->fields)._stringLength;
      __this_02 = System_Text_RegularExpressions_Regex__Matches(__this_00,pSVar7);
      if (__this_02 != (System_Text_RegularExpressions_MatchCollection_o *)0x0) {
        startIndex = 0;
        uVar13 = 0;
        uVar12 = 0;
        while (iVar6 = System_Text_RegularExpressions_MatchCollection__get_Count
                                 (__this_02), (int)uVar12 < iVar6) {
          plVar8 = (longlong *)
                   (*(__this_02->klass->vtable)._35_get_Item.methodPtr)
                             (__this_02,uVar13,(__this_02->klass->vtable)._35_get_Item.method);
          if (((plVar8 == (longlong *)0x0) ||
              (__this_03 = (System_Text_RegularExpressions_GroupCollection_o *)
                           (**(code **)(*plVar8 + 0x188))(plVar8,*(undefined8 *)(*plVar8 + 400)),
              __this_03 == (System_Text_RegularExpressions_GroupCollection_o *)0x0)) ||
             (__this_04 = (System_Text_RegularExpressions_Capture_o *)
                          System_Text_RegularExpressions_GroupCollection__get_Item
                                    (__this_03,1),
             __this_04 == (System_Text_RegularExpressions_Capture_o *)0x0))
          goto code_r0x0001805c57bb;
          pSVar9 = System_Text_RegularExpressions_Capture__get_Value(__this_04);
          pSVar10 = System_String__Substring
                              (pSVar7,startIndex,(int)plVar8[2] - startIndex);
          if (*(int *)&(Twitch_LocalizationSupport_LocalizedDataBlob_TypeInfo->_2).field_0x1c == 0)
          {
            func_0x00018044fe60();
          }
          pSVar3 = Twitch_LocalizationSupport_LocalizedDataBlob_TypeInfo->static_fields->
                   _reusableStringBuilder;
          if (((pSVar3 == (System_Text_StringBuilder_o *)0x0) ||
              (System_Text_StringBuilder__Append(pSVar3,pSVar10),
              pSVar10 == (System_String_o *)0x0)) || (pSVar9 == (System_String_o *)0x0))
          goto code_r0x0001805c57bb;
          iVar1 = (pSVar9->fields)._stringLength;
          iVar2 = (pSVar10->fields)._stringLength;
          index = 0;
          if (variables == (System_Collections_Generic_List_LocalisedVariableData__o *)0x0)
          goto code_r0x0001805c57bb;
          for (; index < (variables->fields)._size; index = index + 1) {
            __this_05 = (Twitch_LocalizationSupport_LocalisedVariableData_o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)variables,index,
                                   _Method_System_Collections_Generic_List<LocalisedVariableData>_get_Item__
                                  );
            if ((__this_05 == (Twitch_LocalizationSupport_LocalisedVariableData_o *)0x0) ||
               (pSVar10 = (__this_05->fields)._VariableKey_k__BackingField,
               pSVar10 == (System_String_o *)0x0)) goto code_r0x0001805c57bb;
            bVar5 = System_String__Equals(pSVar10,pSVar9,3);
            if (bVar5) {
              pSVar9 = Twitch_LocalizationSupport_LocalisedVariableData__FetchVariableValue
                                 (__this_05);
              if (*(int *)&(Twitch_LocalizationSupport_LocalizedDataBlob_TypeInfo->_2).field_0x1c ==
                  0) {
                func_0x00018044fe60();
              }
              pSVar3 = Twitch_LocalizationSupport_LocalizedDataBlob_TypeInfo->static_fields->
                       _reusableStringBuilder;
              if (pSVar3 == (System_Text_StringBuilder_o *)0x0) goto code_r0x0001805c57bb;
              System_Text_StringBuilder__Append(pSVar3,pSVar9);
              break;
            }
          }
          startIndex = startIndex + 2 + iVar1 + iVar2;
          uVar12 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar12;
        }
        iVar11 = iVar11 - startIndex;
        if (0 < iVar11) {
          pSVar7 = System_String__Substring(pSVar7,startIndex,iVar11);
          if (*(int *)&(Twitch_LocalizationSupport_LocalizedDataBlob_TypeInfo->_2).field_0x1c == 0)
          {
            func_0x00018044fe60();
          }
          pSVar3 = Twitch_LocalizationSupport_LocalizedDataBlob_TypeInfo->static_fields->
                   _reusableStringBuilder;
          if (pSVar3 == (System_Text_StringBuilder_o *)0x0) goto code_r0x0001805c57bb;
          System_Text_StringBuilder__Append(pSVar3,pSVar7);
        }
        if (*(int *)&(Twitch_LocalizationSupport_LocalizedDataBlob_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(Twitch_LocalizationSupport_LocalizedDataBlob_TypeInfo);
        }
        pSVar3 = Twitch_LocalizationSupport_LocalizedDataBlob_TypeInfo->static_fields->
                 _reusableStringBuilder;
        if (pSVar3 != (System_Text_StringBuilder_o *)0x0) {
                                                  pSVar7 = (System_String_o *)
                   (*(pSVar3->klass->vtable)._3_ToString.methodPtr)
                             (pSVar3,(pSVar3->klass->vtable)._3_ToString.method);
          return pSVar7;
        }
      }
    }
  }
code_r0x0001805c57bb:
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  pSVar7 = (System_String_o *)(*pcVar4)();
  return pSVar7;
}


// RVA 0x5c57d0


void Twitch_LocalizationSupport_LocalizedDataBlob___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Twitch_LocalizationSupport_LocalizedDataBlob_StaticFields *pTVar3;
  System_Text_RegularExpressions_Regex_o *__this;
  ulonglong uVar4;
  bool bVar5;
  
  __this = (System_Text_RegularExpressions_Regex_o *)
           func_0x00018044fd60(System_Text_RegularExpressions_Regex_TypeInfo);
  System_Text_RegularExpressions_Regex___ctor(__this,_Str__________,9);
  Twitch_LocalizationSupport_LocalizedDataBlob_TypeInfo->static_fields->
  VARIABLE_QUERY_EXTRACTION_KEY = __this;
  pTVar3 = Twitch_LocalizationSupport_LocalizedDataBlob_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pTVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pTVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


