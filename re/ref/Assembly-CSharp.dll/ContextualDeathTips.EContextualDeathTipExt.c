// RVA 0x7f9040


int32_t ContextualDeathTips_EContextualDeathTipExt__GetRandomNonContextualTip(MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_EContextualDeathTip__o *pSVar3;
  ContextualDeathTips_EContextualDeathTip_array *pCVar4;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this;
  code *pcVar5;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o SVar6;
  int32_t iVar7;
  ContextualDeathTips_EContextualDeathTipExt_c *pCVar8;
  uint uVar9;
  
  if (*(int *)&(ContextualDeathTips_EContextualDeathTipExt_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(ContextualDeathTips_EContextualDeathTipExt_TypeInfo);
  }
  pSVar3 = ContextualDeathTips_EContextualDeathTipExt_TypeInfo->static_fields->_reusableTips;
  if (pSVar3 != (System_Collections_Generic_List_EContextualDeathTip__o *)0x0) {
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar3->fields)._size = 0;
    uVar9 = 0;
    pCVar8 = ContextualDeathTips_EContextualDeathTipExt_TypeInfo;
    while( true ) {
      if (*(int *)&(pCVar8->_2).field_0x1c == 0) {
        func_0x00018044fe60(pCVar8);
        pCVar8 = ContextualDeathTips_EContextualDeathTipExt_TypeInfo;
      }
      pCVar4 = pCVar8->static_fields->AllTips;
      if (pCVar4 == (ContextualDeathTips_EContextualDeathTip_array *)0x0) goto code_r0x0001807f9278;
      if ((int)pCVar4->max_length <= (int)uVar9) break;
      if (*(int *)&(pCVar8->_2).field_0x1c == 0) {
        func_0x00018044fe60(pCVar8);
        pCVar8 = ContextualDeathTips_EContextualDeathTipExt_TypeInfo;
      }
      pCVar4 = pCVar8->static_fields->AllTips;
      if (pCVar4 == (ContextualDeathTips_EContextualDeathTip_array *)0x0) goto code_r0x0001807f9278;
      if ((uint)pCVar4->max_length <= uVar9) {
        /*IndexOutOfRange*/ THROW();
        return iVar7;
      }
      iVar2 = pCVar4->m_Items[(int)uVar9];
      if (iVar2 - 10000U < 5000) {
        if (*(int *)&(pCVar8->_2).field_0x1c == 0) {
          func_0x00018044fe60(pCVar8);
          pCVar8 = ContextualDeathTips_EContextualDeathTipExt_TypeInfo;
        }
        pSVar3 = pCVar8->static_fields->_reusableTips;
        if (pSVar3 == (System_Collections_Generic_List_EContextualDeathTip__o *)0x0)
        goto code_r0x0001807f9278;
        FUN_1800044a0(pSVar3,iVar2);
        pCVar8 = ContextualDeathTips_EContextualDeathTipExt_TypeInfo;
      }
      uVar9 = uVar9 + 1;
    }
    if (*(int *)&(pCVar8->_2).field_0x1c == 0) {
      func_0x00018044fe60(pCVar8);
      pCVar8 = ContextualDeathTips_EContextualDeathTipExt_TypeInfo;
    }
    pSVar3 = pCVar8->static_fields->_reusableTips;
    if (pSVar3 != (System_Collections_Generic_List_EContextualDeathTip__o *)0x0) {
      if ((pSVar3->fields)._size == 0) {
        return 0;
      }
      if (*(int *)&(pCVar8->_2).field_0x1c == 0) {
        func_0x00018044fe60(pCVar8);
        pCVar8 = ContextualDeathTips_EContextualDeathTipExt_TypeInfo;
      }
      pSVar3 = pCVar8->static_fields->_reusableTips;
      if (pSVar3 != (System_Collections_Generic_List_EContextualDeathTip__o *)0x0) {
        iVar7 = UnityEngine_Random__Range(0,(pSVar3->fields)._size);
        __this = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                 ContextualDeathTips_EContextualDeathTipExt_TypeInfo->static_fields->_reusableTips;
        if (__this != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
          SVar6 = System_Collections_Generic_List<Color32>__get_Item
                            (__this,iVar7,
                             _Method_System_Collections_Generic_List<EContextualDeathTip>_get_Item__
                            );
          pSVar3 = ContextualDeathTips_EContextualDeathTipExt_TypeInfo->static_fields->_reusableTips
          ;
          if (pSVar3 != (System_Collections_Generic_List_EContextualDeathTip__o *)0x0) {
            piVar1 = &(pSVar3->fields)._version;
            *piVar1 = *piVar1 + 1;
            (pSVar3->fields)._size = 0;
            iVar7._0_2_ = SVar6.fields.First;
            iVar7._2_2_ = SVar6.fields.Last;
            return iVar7;
          }
        }
      }
    }
  }
code_r0x0001807f9278:
  /*NullRef*/ THROW();
  return iVar7;
}


// RVA 0x7f9290


int32_t ContextualDeathTips_EContextualDeathTipExt__GetRandomTip(MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_EContextualDeathTip__o *pSVar3;
  ContextualDeathTips_EContextualDeathTip_array *pCVar4;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this;
  code *pcVar5;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o SVar6;
  int32_t iVar7;
  ContextualDeathTips_EContextualDeathTipExt_c *pCVar8;
  uint uVar9;
  
  if (*(int *)&(ContextualDeathTips_EContextualDeathTipExt_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(ContextualDeathTips_EContextualDeathTipExt_TypeInfo);
  }
  pSVar3 = ContextualDeathTips_EContextualDeathTipExt_TypeInfo->static_fields->_reusableTips;
  if (pSVar3 != (System_Collections_Generic_List_EContextualDeathTip__o *)0x0) {
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar3->fields)._size = 0;
    uVar9 = 0;
    pCVar8 = ContextualDeathTips_EContextualDeathTipExt_TypeInfo;
    while( true ) {
      if (*(int *)&(pCVar8->_2).field_0x1c == 0) {
        func_0x00018044fe60(pCVar8);
        pCVar8 = ContextualDeathTips_EContextualDeathTipExt_TypeInfo;
      }
      pCVar4 = pCVar8->static_fields->AllTips;
      if (pCVar4 == (ContextualDeathTips_EContextualDeathTip_array *)0x0) goto code_r0x0001807f94c8;
      if ((int)pCVar4->max_length <= (int)uVar9) break;
      if (*(int *)&(pCVar8->_2).field_0x1c == 0) {
        func_0x00018044fe60(pCVar8);
        pCVar8 = ContextualDeathTips_EContextualDeathTipExt_TypeInfo;
      }
      pCVar4 = pCVar8->static_fields->AllTips;
      if (pCVar4 == (ContextualDeathTips_EContextualDeathTip_array *)0x0) goto code_r0x0001807f94c8;
      if ((uint)pCVar4->max_length <= uVar9) {
        /*IndexOutOfRange*/ THROW();
        return iVar7;
      }
      iVar2 = pCVar4->m_Items[(int)uVar9];
      if (iVar2 - 15000U < 5000) {
        if (*(int *)&(pCVar8->_2).field_0x1c == 0) {
          func_0x00018044fe60(pCVar8);
          pCVar8 = ContextualDeathTips_EContextualDeathTipExt_TypeInfo;
        }
        pSVar3 = pCVar8->static_fields->_reusableTips;
        if (pSVar3 == (System_Collections_Generic_List_EContextualDeathTip__o *)0x0)
        goto code_r0x0001807f94c8;
        FUN_1800044a0(pSVar3,iVar2);
        pCVar8 = ContextualDeathTips_EContextualDeathTipExt_TypeInfo;
      }
      uVar9 = uVar9 + 1;
    }
    if (*(int *)&(pCVar8->_2).field_0x1c == 0) {
      func_0x00018044fe60(pCVar8);
      pCVar8 = ContextualDeathTips_EContextualDeathTipExt_TypeInfo;
    }
    pSVar3 = pCVar8->static_fields->_reusableTips;
    if (pSVar3 != (System_Collections_Generic_List_EContextualDeathTip__o *)0x0) {
      if ((pSVar3->fields)._size == 0) {
        return 0;
      }
      if (*(int *)&(pCVar8->_2).field_0x1c == 0) {
        func_0x00018044fe60(pCVar8);
        pCVar8 = ContextualDeathTips_EContextualDeathTipExt_TypeInfo;
      }
      pSVar3 = pCVar8->static_fields->_reusableTips;
      if (pSVar3 != (System_Collections_Generic_List_EContextualDeathTip__o *)0x0) {
        iVar7 = UnityEngine_Random__Range(0,(pSVar3->fields)._size);
        __this = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                 ContextualDeathTips_EContextualDeathTipExt_TypeInfo->static_fields->_reusableTips;
        if (__this != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
          SVar6 = System_Collections_Generic_List<Color32>__get_Item
                            (__this,iVar7,
                             _Method_System_Collections_Generic_List<EContextualDeathTip>_get_Item__
                            );
          pSVar3 = ContextualDeathTips_EContextualDeathTipExt_TypeInfo->static_fields->_reusableTips
          ;
          if (pSVar3 != (System_Collections_Generic_List_EContextualDeathTip__o *)0x0) {
            piVar1 = &(pSVar3->fields)._version;
            *piVar1 = *piVar1 + 1;
            (pSVar3->fields)._size = 0;
            iVar7._0_2_ = SVar6.fields.First;
            iVar7._2_2_ = SVar6.fields.Last;
            return iVar7;
          }
        }
      }
    }
  }
code_r0x0001807f94c8:
  /*NullRef*/ THROW();
  return iVar7;
}


// RVA 0x7f94e0


void ContextualDeathTips_EContextualDeathTipExt___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ContextualDeathTips_EContextualDeathTipExt_StaticFields *pCVar3;
  Il2CppType *handle;
  System_Type_o *enumType;
  System_Array_o *pSVar4;
  ContextualDeathTips_EContextualDeathTip_array *pCVar5;
  ulonglong uVar6;
  bool bVar7;
  
  handle = ContextualDeathTips_EContextualDeathTip_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  enumType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar4 = System_Enum__GetValues(enumType);
  pCVar5 = (ContextualDeathTips_EContextualDeathTip_array *)
           func_0x00018044ee30(pSVar4,ContextualDeathTips_EContextualDeathTip___TypeInfo);
  ContextualDeathTips_EContextualDeathTipExt_TypeInfo->static_fields->AllTips = pCVar5;
  func_0x00018044ee30(pSVar4,ContextualDeathTips_EContextualDeathTip___TypeInfo);
  pCVar3 = ContextualDeathTips_EContextualDeathTipExt_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)pCVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar2 == *puVar1;
      if (bVar7) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pCVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


