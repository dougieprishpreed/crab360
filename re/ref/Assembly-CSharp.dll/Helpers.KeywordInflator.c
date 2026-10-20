// RVA 0x7dcff0


System_Nullable_ERarity__o
Helpers_KeywordInflator__get_CurrentEvolutionRarityToUse(MethodInfo *method)

{
  if (*(int *)&(Helpers_KeywordInflator_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Helpers_KeywordInflator_TypeInfo);
  }
  return (System_Nullable_ERarity__o)
         (Helpers_KeywordInflator_TypeInfo->static_fields->
         _CurrentEvolutionRarityToUse_k__BackingField).fields;
}


// RVA 0x7dd040


void Helpers_KeywordInflator__set_CurrentEvolutionRarityToUse
               (System_Nullable_ERarity__o value,MethodInfo *method)

{
  if (*(int *)&(Helpers_KeywordInflator_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Helpers_KeywordInflator_TypeInfo);
  }
  (Helpers_KeywordInflator_TypeInfo->static_fields->_CurrentEvolutionRarityToUse_k__BackingField).
  fields = value.fields;
  return;
}


// RVA 0x7dca10


bool Helpers_KeywordInflator__TryExtractKeywordsFromString
               (System_String_o *rawString,System_String_o **inflatedString,
               System_Collections_Generic_List_string__o *keywords,System_String_o **errorQuery,
               MethodInfo *method)

{
  int iVar1;
  System_Text_RegularExpressions_Regex_o *__this;
  System_Text_RegularExpressions_MatchCollection_c *pSVar2;
  code *pcVar3;
  System_Text_RegularExpressions_MatchCollection_o *pSVar4;
  bool bVar5;
  undefined1 uVar6;
  int32_t iVar7;
  int iVar8;
  System_Text_StringBuilder_o *__this_00;
  GlobalGameDataHolder_o *pGVar9;
  longlong *plVar10;
  System_Text_RegularExpressions_GroupCollection_o *__this_01;
  System_Text_RegularExpressions_Capture_o *__this_02;
  System_String_o *pSVar11;
  System_String_o *pSVar12;
  Il2CppObject *item;
  int iVar13;
  ulonglong uVar14;
  int startIndex;
  ulonglong uVar15;
  System_Collections_Generic_IReadOnlyList_string__o *pSStack_b0;
  General_KeywordMappingData_o *pGStack_a8;
  int32_t iStack_a0;
  int iStack_9c;
  int32_t iStack_98;
  int32_t iStack_94;
  undefined4 uStack_88;
  UnityEngine_Localization_LocalizedString_o *pUStack_80;
  System_String_o *pSStack_78;
  System_Text_StringBuilder_o *pSStack_70;
  General_KeywordMappingData_o *pGStack_68;
  System_Text_RegularExpressions_MatchCollection_o *pSStack_60;
  System_Text_StringBuilder_o *pSStack_50;
  
  uVar14 = 0;
  pUStack_80 = (UnityEngine_Localization_LocalizedString_o *)0x0;
  pSStack_b0 = (System_Collections_Generic_IReadOnlyList_string__o *)0x0;
  uStack_88 = 0;
  *errorQuery = (System_String_o *)0x0;
  func_0x00018044ee10(errorQuery);
  __this_00 = (System_Text_StringBuilder_o *)func_0x00018044fd60(System_Text_StringBuilder_TypeInfo)
  ;
  pSStack_50 = __this_00;
  System_Text_StringBuilder___ctor(__this_00);
  if (rawString != (System_String_o *)0x0) {
    iStack_94 = (rawString->fields)._stringLength;
    pGVar9 = GlobalGameDataHolder__get_Instance();
    if (pGVar9 != (GlobalGameDataHolder_o *)0x0) {
      pGStack_a8 = (pGVar9->fields)._keywordMappingData;
      if (*(int *)&(Helpers_KeywordInflator_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(Helpers_KeywordInflator_TypeInfo);
      }
      __this = Helpers_KeywordInflator_TypeInfo->static_fields->KEYWORD_QUERY_EXTRACTION_KEY;
      if ((__this != (System_Text_RegularExpressions_Regex_o *)0x0) &&
         (pSStack_70 = __this_00, pGStack_68 = pGStack_a8,
         pSStack_60 = System_Text_RegularExpressions_Regex__Matches
                                (__this,rawString), uVar15 = uVar14,
         pSStack_60 != (System_Text_RegularExpressions_MatchCollection_o *)0x0)) {
        while( true ) {
          pSVar4 = pSStack_60;
          iVar7 = System_Text_RegularExpressions_MatchCollection__get_Count
                            (pSStack_60);
          startIndex = (int)uVar14;
          if (iVar7 <= (int)uVar15) break;
          pSVar2 = pSVar4->klass;
          plVar10 = (longlong *)
                    (*(pSVar2->vtable)._35_get_Item.methodPtr)
                              (pSVar4,uVar15,(pSVar2->vtable)._35_get_Item.method);
          if (((plVar10 == (longlong *)0x0) ||
              (__this_01 = (System_Text_RegularExpressions_GroupCollection_o *)
                           (**(code **)(*plVar10 + 0x188))(plVar10,*(undefined8 *)(*plVar10 + 400)),
              __this_01 == (System_Text_RegularExpressions_GroupCollection_o *)0x0)) ||
             (__this_02 = (System_Text_RegularExpressions_Capture_o *)
                          System_Text_RegularExpressions_GroupCollection__get_Item
                                    (__this_01,1),
             __this_02 == (System_Text_RegularExpressions_Capture_o *)0x0)) goto LAB_1807dceb7;
          pSVar11 = System_Text_RegularExpressions_Capture__get_Value(__this_02);
          pSVar12 = System_String__Substring
                              (rawString,startIndex,(int)plVar10[2] - startIndex);
          if (((__this_00 == (System_Text_StringBuilder_o *)0x0) ||
              (System_Text_StringBuilder__Append(__this_00,pSVar12),
              pSVar12 == (System_String_o *)0x0)) ||
             (pSStack_78 = pSVar11, pSVar11 == (System_String_o *)0x0)) goto LAB_1807dceb7;
          iVar1 = (pSVar12->fields)._stringLength;
          iStack_a0 = (pSVar11->fields)._stringLength;
          iStack_9c = iVar1;
          iStack_98 = iStack_a0;
          if (pGStack_a8 == (General_KeywordMappingData_o *)0x0) goto LAB_1807dcecd;
          pSVar12 = General_KeywordMappingData__FetchBaseKeywordTerm
                              (pGStack_a8,pSVar11);
          if (keywords != (System_Collections_Generic_List_string__o *)0x0) {
            ListExtensions__AddIfNotExists<object>
                      ((System_Collections_Generic_IList_T__o *)keywords,(Il2CppObject *)pSVar12,
                       _Method_ListExtensions_AddIfNotExists<string>__);
          }
          iVar13 = 0;
          bVar5 = General_KeywordMappingData__TryGetKeywordReplacementText
                            (pGStack_a8,pSVar11,&pUStack_80,true,&pSStack_b0);
          if (bVar5) {
            if (pUStack_80 == (UnityEngine_Localization_LocalizedString_o *)0x0) goto LAB_1807dcebd;
            pSVar11 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                                (pUStack_80);
            System_Text_StringBuilder__Append(__this_00,pSVar11);
            if (pSStack_b0 != (System_Collections_Generic_IReadOnlyList_string__o *)0x0) {
              while( true ) {
                if (pSStack_b0 == (System_Collections_Generic_IReadOnlyList_string__o *)0x0)
                goto LAB_1807dcec8;
                iVar8 = FUN_180003600(0);
                if (iVar8 <= iVar13) break;
                if (pSStack_b0 == (System_Collections_Generic_IReadOnlyList_string__o *)0x0)
                goto LAB_1807dcec3;
                item = (Il2CppObject *)
                       FUN_180004190(0,System_Collections_Generic_IReadOnlyList<string>_TypeInfo);
                if (keywords != (System_Collections_Generic_List_string__o *)0x0) {
                  ListExtensions__AddIfNotExists<object>
                            ((System_Collections_Generic_IList_T__o *)keywords,item,
                             _Method_ListExtensions_AddIfNotExists<string>__);
                }
                iVar13 = iVar13 + 1;
              }
            }
          }
          else {
            *errorQuery = pSVar11;
            func_0x00018044ee10(errorQuery,pSVar11);
            System_Text_StringBuilder__Append(__this_00,pSVar11);
          }
          uVar14 = (ulonglong)(uint)(startIndex + 2 + iStack_a0 + iVar1);
          uVar15 = (ulonglong)((int)uVar15 + 1);
        }
        if (iStack_94 - startIndex < 1) {
          if (__this_00 != (System_Text_StringBuilder_o *)0x0) goto LAB_1807dce67;
        }
        else {
          pSVar11 = System_String__Substring
                              (rawString,startIndex,iStack_94 - startIndex);
          if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
            System_Text_StringBuilder__Append(__this_00,pSVar11);
LAB_1807dce67:
            pSVar11 = (System_String_o *)
                      (*(pSStack_50->klass->vtable)._3_ToString.methodPtr)
                                (__this_00,(pSStack_50->klass->vtable)._3_ToString.method);
            *inflatedString = pSVar11;
            func_0x00018044ee10(inflatedString,pSVar11);
            return *errorQuery == (System_String_o *)0x0;
          }
        }
      }
    }
  }
LAB_1807dceb7:
  FUN_18044fdc0();
LAB_1807dcebd:
  FUN_18044fdc0();
LAB_1807dcec3:
  FUN_18044fdc0();
LAB_1807dcec8:
  FUN_18044fdc0();
LAB_1807dcecd:
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x7dcee0


void Helpers_KeywordInflator___cctor(MethodInfo *method)

{
  System_String_o *pSVar1;
  System_String_o *str2;
  System_Text_RegularExpressions_Regex_o *__this;
  
  pSVar1 = System_Text_RegularExpressions_Regex__Escape(_Str__);
  str2 = System_Text_RegularExpressions_Regex__Escape(_Str__);
  pSVar1 = System_String__Concat(pSVar1,_Str________,str2);
  __this = (System_Text_RegularExpressions_Regex_o *)
           func_0x00018044fd60(System_Text_RegularExpressions_Regex_TypeInfo);
  System_Text_RegularExpressions_Regex___ctor(__this,pSVar1,9);
  Helpers_KeywordInflator_TypeInfo->static_fields->KEYWORD_QUERY_EXTRACTION_KEY = __this;
  func_0x00018044ee10(Helpers_KeywordInflator_TypeInfo->static_fields,__this);
  (Helpers_KeywordInflator_TypeInfo->static_fields->_CurrentEvolutionRarityToUse_k__BackingField).
  fields = (System_Nullable_ERarity__Fields)0x0;
  return;
}


