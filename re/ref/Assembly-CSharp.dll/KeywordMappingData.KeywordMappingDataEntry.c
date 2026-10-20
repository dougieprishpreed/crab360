// RVA 0x7dd330


System_String_o *
General_KeywordMappingData_KeywordMappingDataEntry__get_KeywordExplanation
          (General_KeywordMappingData_KeywordMappingDataEntry_o *__this,MethodInfo *method)

{
  if (this->_additionalKeywords == (System_Collections_Generic_List_string__o *)0x0) {
    General_KeywordMappingData_KeywordMappingDataEntry__Init(__this);
    return this->_processedKeywordExplanation;
  }
  return this->_processedKeywordExplanation;
}


// RVA 0x7dd300


System_Collections_Generic_IReadOnlyList_string__o *
General_KeywordMappingData_KeywordMappingDataEntry__get_AdditionalKeywords
          (General_KeywordMappingData_KeywordMappingDataEntry_o *__this,MethodInfo *method)

{
  if (this->_additionalKeywords == (System_Collections_Generic_List_string__o *)0x0) {
    General_KeywordMappingData_KeywordMappingDataEntry__Init(__this);
    return (System_Collections_Generic_IReadOnlyList_string__o *)
           this->_additionalKeywords;
  }
  return (System_Collections_Generic_IReadOnlyList_string__o *)this->_additionalKeywords;
}


// RVA 0x7dd0e0


void General_KeywordMappingData_KeywordMappingDataEntry__Init
               (General_KeywordMappingData_KeywordMappingDataEntry_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  UnityEngine_Localization_LocalizedString_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  System_Collections_Generic_List_string__o *pSVar5;
  System_String_o *pSVar6;
  System_Type_o *arg0;
  System_String_o *pSStackX_8;
  
  pSStackX_8 = (System_String_o *)0x0;
  if (this->_additionalKeywords == (System_Collections_Generic_List_string__o *)0x0) {
    pSVar5 = (System_Collections_Generic_List_string__o *)
             func_0x00018044fd60(System_Collections_Generic_List<string>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_LowLevelList_T__o *)pSVar5,
               _Method_System_Collections_Generic_List<string>__ctor__);
    this->_additionalKeywords = pSVar5;
    func_0x00018044ee10(&this->_additionalKeywords);
  }
  else {
    pSVar5 = this->_additionalKeywords;
    length = (pSVar5->fields)._size;
    piVar1 = &(pSVar5->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar5->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar5->fields)._items,0,length);
    }
  }
  if (this->_isInvisibleKeyword != false) {
    this->_processedKeywordExplanation =
         (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
    func_0x00018044ee10(&this->_processedKeywordExplanation);
    return;
  }
  pUVar2 = this->_keywordExplanationLocKey;
  if (pUVar2 != (UnityEngine_Localization_LocalizedString_o *)0x0) {
    pSVar6 = UnityEngine_Localization_LocalizedString__GetLocalizedString(pUVar2);
    pSVar5 = this->_additionalKeywords;
    bVar4 = Helpers_KeywordInflator__TryExtractKeywordsFromString
                      (pSVar6,&this->_processedKeywordExplanation,pSVar5,&pSStackX_8);
    if (bVar4) {
      return;
    }
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    pUVar2 = this->_keywordReplacementLocKey;
    if (pUVar2 != (UnityEngine_Localization_LocalizedString_o *)0x0) {
      pSVar6 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                         (pUVar2);
      pSVar6 = System_String__Format
                         (_Str___0___Unable_to_properly_Init___keyword___1___due_to___2_,
                          (Il2CppObject *)arg0,(Il2CppObject *)pSVar6,(Il2CppObject *)pSStackX_8);
      UnityEngine_Debug__LogError((Il2CppObject *)pSVar6);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7dd2b0


void General_KeywordMappingData_KeywordMappingDataEntry___ctor
               (General_KeywordMappingData_KeywordMappingDataEntry_o *__this,MethodInfo *method)

{
  this->_baseKeywordTerm = _Str_;
  func_0x00018044ee10(&this->_baseKeywordTerm,_Str_);
  return;
}


