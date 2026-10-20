// RVA 0x762c40


void CI_HttpClient_MultipartContent___ctor
               (CI_HttpClient_MultipartFormDataContent_o *__this,MethodInfo *method)

{
  System_Guid_o *pSVar1;
  System_String_o *boundary;
  System_Guid_Fields SStack_28;
  System_Guid_o SStack_18;
  
  SStack_28._a = 0;
  SStack_28._b = 0;
  SStack_28._c = 0;
  SStack_28._d = 0;
  SStack_28._e = 0;
  SStack_28._f = 0;
  SStack_28._g = 0;
  SStack_28._h = 0;
  SStack_28._i = 0;
  SStack_28._j = 0;
  SStack_28._k = 0;
  pSVar1 = System_Guid__NewGuid(&SStack_18);
  SStack_28._a = (pSVar1->fields)._a;
  SStack_28._b = (pSVar1->fields)._b;
  SStack_28._c = (pSVar1->fields)._c;
  SStack_28._d = (pSVar1->fields)._d;
  SStack_28._e = (pSVar1->fields)._e;
  SStack_28._f = (pSVar1->fields)._f;
  SStack_28._g = (pSVar1->fields)._g;
  SStack_28._h = (pSVar1->fields)._h;
  SStack_28._i = (pSVar1->fields)._i;
  SStack_28._j = (pSVar1->fields)._j;
  SStack_28._k = (pSVar1->fields)._k;
  boundary = System_Guid__ToString((System_Guid_o *)&SStack_28);
  CI_HttpClient_MultipartContent___ctor
            ((CI_HttpClient_MultipartContent_o *)__this,boundary,_Str_form_data);
  return;
}


// RVA 0x762bf0


void CI_HttpClient_MultipartContent___ctor
               (CI_HttpClient_MultipartFormDataContent_o *__this,System_String_o *boundary,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_Collections_Generic_LowLevelList_T__o *__this_00;
  ulonglong uVar3;
  MethodInfo *method_00;
  bool bVar4;
  
  method_00 = _Str_form_data;
  if (cRam0000000184bdeae6 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__string>_Add__,boundary,
                  _Str_form_data,0);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__string>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<string__string>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IHttpContent>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<IHttpContent>_TypeInfo);
    il2cpp_init_metadata(&Str_Content_Type);
    il2cpp_init_metadata(&Str_multipart_);
    il2cpp_init_metadata(&Str___boundary_);
    cRam0000000184bdeae6 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method_00);
  __this_00 = (System_Collections_Generic_LowLevelList_T__o *)
              func_0x00018044fd60(System_Collections_Generic_List<IHttpContent>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            (__this_00,_Method_System_Collections_Generic_List<IHttpContent>__ctor__);
  this->super._content = (System_Collections_Generic_IList_IHttpContent__o *)__this_00;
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


// RVA 0x762cb0


void CI_HttpClient_MultipartContent___ctor
               (CI_HttpClient_MultipartContent_o *__this,System_String_o *boundary,
               System_String_o *subtype,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_Collections_Generic_LowLevelList_T__o *__this_00;
  ulonglong uVar3;
  bool bVar4;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             (MethodInfo *)subtype);
  __this_00 = (System_Collections_Generic_LowLevelList_T__o *)
              func_0x00018044fd60(System_Collections_Generic_List<IHttpContent>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            (__this_00,_Method_System_Collections_Generic_List<IHttpContent>__ctor__);
  this->_content = (System_Collections_Generic_IList_IHttpContent__o *)__this_00;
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


// RVA 0x762520


void CI_HttpClient_MultipartContent__CreateDelimiters
               (CI_HttpClient_MultipartContent_o *__this,MethodInfo *method)

{
  System_Byte_array **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_Text_Encoding_o *pSVar5;
  System_Byte_array *pSVar6;
  ulonglong uVar7;
  bool bVar8;
  
  pSVar5 = System_Text_Encoding__get_UTF8();
  if (pSVar5 == (System_Text_Encoding_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pSVar6 = (System_Byte_array *)
           (*(pSVar5->klass->vtable)._19_GetBytes.methodPtr)
                     (pSVar5,_Str___,(pSVar5->klass->vtable)._19_GetBytes.method);
  this->_CRLFBytes_k__BackingField = pSVar6;
  ppSVar1 = &this->_CRLFBytes_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar8 = uVar3 == *puVar2;
      if (bVar8) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar8);
  }
  return;
}


// RVA 0x762450


void CI_HttpClient_MultipartContent__Add
               (CI_HttpClient_MultipartContent_o *__this,CI_HttpClient_IHttpContent_o *content,
               MethodInfo *method)

{
  ushort uVar1;
  System_Collections_Generic_IList_IHttpContent__o *pSVar2;
  System_Collections_Generic_IList_IHttpContent__c *pSVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  VirtualInvokeData *pVVar6;
  ushort uVar7;
  
  pSVar2 = this->_content;
  if (pSVar2 == (System_Collections_Generic_IList_IHttpContent__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pSVar3 = pSVar2->klass;
  uVar1._0_1_ = (pSVar3->_2).rank;
  uVar1._1_1_ = (pSVar3->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar4 = (pSVar3->_1).interfaceOffsets;
    uVar7 = 0;
    do {
      if (pIVar4[uVar7].interfaceType ==
          (Il2CppClass *)System_Collections_Generic_ICollection<IHttpContent>_TypeInfo) {
        pVVar6 = pSVar3->vtable + (pIVar4[uVar7].offset + 2);
        goto code_r0x0001807624d5;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar1);
  }
  pVVar6 = (VirtualInvokeData *)
           FUN_18044cf50(pSVar2,System_Collections_Generic_ICollection<IHttpContent>_TypeInfo,2);
code_r0x0001807624d5:
                                          (*pVVar6->methodPtr)(pSVar2,content,pVVar6->method);
  return;
}


// RVA 0x762660


int64_t CI_HttpClient_MultipartContent__GetContentLength
                  (CI_HttpClient_MultipartContent_o *__this,MethodInfo *method)

{
  System_Byte_array *pSVar1;
  System_String_o *str2;
  code *pcVar2;
  il2cpp_array_size_t iVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  undefined8 *puVar7;
  System_Text_Encoding_o *pSVar8;
  System_String_o *pSVar9;
  int64_t iVar10;
  longlong lVar11;
  longlong lStackX_20;
  longlong lStack_88;
  longlong lStack_80;
  undefined8 uStack_68;
  longlong *plStack_60;
  undefined8 uStack_58;
  longlong *plStack_50;
  undefined1 auStack_48 [16];
  
  lStackX_20 = 0;
  lStack_88 = 0;
  if (this->_contentLength != 0) {
code_r0x000180762a54:
    return this->_contentLength;
  }
  if (this->_content != (System_Collections_Generic_IList_IHttpContent__o *)0x0) {
    lVar11 = 0;
    iVar5 = FUN_180003600(0,System_Collections_Generic_ICollection<IHttpContent>_TypeInfo);
    if (iVar5 == 0) {
      pSVar1 = this->_BoundaryStartBytes_k__BackingField;
      if (pSVar1 == (System_Byte_array *)0x0) goto code_r0x000180762a68;
      lVar11 = (longlong)(int)pSVar1->max_length;
    }
    if (this->_content != (System_Collections_Generic_IList_IHttpContent__o *)0x0) {
      lStackX_20 = FUN_180003600(0,System_Collections_Generic_IEnumerable<IHttpContent>_TypeInfo);
      uStack_68 = 0;
      plStack_60 = &lStackX_20;
      while (lStackX_20 != 0) {
        cVar4 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
        if (cVar4 == '\0') {
          if (lStackX_20 != 0) {
            FUN_180002010(0,System_IDisposable_TypeInfo,lStackX_20);
          }
          pSVar1 = this->_BoundaryEndBytes_k__BackingField;
          if (pSVar1 == (System_Byte_array *)0x0) goto code_r0x000180762a68;
          this->_contentLength = (int)pSVar1->max_length + lVar11;
          goto code_r0x000180762a54;
        }
        if (lStackX_20 == 0) goto code_r0x000180762aa7;
        lStack_80 = FUN_180003600(0,System_Collections_Generic_IEnumerator<IHttpContent>_TypeInfo);
        pSVar1 = this->_BoundaryStartBytes_k__BackingField;
        if (pSVar1 == (System_Byte_array *)0x0) goto code_r0x000180762aa2;
        lVar11 = lVar11 + (int)pSVar1->max_length;
        if (lStack_80 == 0) goto code_r0x000180762a9d;
        lVar6 = FUN_180003600(1,CI_HttpClient_IHttpContent_TypeInfo,lStack_80);
        if (lVar6 == 0) goto code_r0x000180762a98;
        lStack_88 = FUN_180003600(0,
                                  System_Collections_Generic_IEnumerable<KeyValuePair<string__string>>_TypeInfo
                                  ,lVar6);
        uStack_58 = 0;
        plStack_50 = &lStack_88;
        while( true ) {
          if (lStack_88 == 0) goto code_r0x000180762a83;
          cVar4 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
          if (cVar4 == '\0') break;
          if (lStack_88 == 0) goto code_r0x000180762a7e;
          puVar7 = (undefined8 *)
                   FUN_1800088f0(auStack_48,0,
                                 System_Collections_Generic_IEnumerator<KeyValuePair<string__string>>_TypeInfo
                                );
          pSVar9 = (System_String_o *)*puVar7;
          str2 = (System_String_o *)puVar7[1];
          pSVar8 = System_Text_Encoding__get_UTF8();
          pSVar9 = System_String__Concat(pSVar9,_Str___,str2);
          if (pSVar8 == (System_Text_Encoding_o *)0x0) goto code_r0x000180762a79;
          lVar6 = (*(pSVar8->klass->vtable)._19_GetBytes.methodPtr)
                            (pSVar8,pSVar9,(pSVar8->klass->vtable)._19_GetBytes.method);
          if (lVar6 == 0) goto code_r0x000180762a74;
          pSVar1 = this->_CRLFBytes_k__BackingField;
          if (pSVar1 == (System_Byte_array *)0x0) goto code_r0x000180762a6e;
          lVar11 = (longlong)(int)pSVar1->max_length + lVar11 + *(int *)(lVar6 + 0x18);
        }
        if (lStack_88 != 0) {
          FUN_180002010(0,System_IDisposable_TypeInfo,lStack_88);
        }
        pSVar1 = this->_CRLFBytes_k__BackingField;
        if (pSVar1 == (System_Byte_array *)0x0) goto code_r0x000180762a93;
        iVar3 = pSVar1->max_length;
        lVar6 = FUN_180003600(2,CI_HttpClient_IHttpContent_TypeInfo,lStack_80);
        pSVar1 = this->_CRLFBytes_k__BackingField;
        if (pSVar1 == (System_Byte_array *)0x0) goto code_r0x000180762a8e;
        lVar11 = (longlong)(int)pSVar1->max_length + lVar6 + lVar11 + (int)iVar3;
      }
      goto code_r0x000180762aac;
    }
  }
code_r0x000180762a68:
  FUN_18044fdc0();
code_r0x000180762a6e:
  FUN_18044fdc0();
code_r0x000180762a74:
  FUN_18044fdc0();
code_r0x000180762a79:
  FUN_18044fdc0();
code_r0x000180762a7e:
  FUN_18044fdc0();
code_r0x000180762a83:
  FUN_18044fdc0();
  FUN_18044bb50();
code_r0x000180762a8e:
  FUN_18044fdc0();
code_r0x000180762a93:
  FUN_18044fdc0();
code_r0x000180762a98:
  FUN_18044fdc0();
code_r0x000180762a9d:
  FUN_18044fdc0();
code_r0x000180762aa2:
  FUN_18044fdc0();
code_r0x000180762aa7:
  FUN_18044fdc0();
code_r0x000180762aac:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  iVar10 = (*pcVar2)();
  return iVar10;
}


// RVA 0x762ac0


System_String_o *
CI_HttpClient_MultipartContent__GetContentType
          (CI_HttpClient_MultipartContent_o *__this,MethodInfo *method)

{
  ushort uVar1;
  System_Collections_Generic_IDictionary_string__string__c *pSVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  System_Collections_Generic_IDictionary_string__string__o *pSVar4;
  code *pcVar5;
  undefined8 uVar6;
  char cVar7;
  ushort uVar8;
  VirtualInvokeData *pVVar9;
  System_String_o *pSVar10;
  
  pSVar4 = this->_Headers_k__BackingField;
  if (pSVar4 != (System_Collections_Generic_IDictionary_string__string__o *)0x0) {
    cVar7 = FUN_1800043c0(4,System_Collections_Generic_IDictionary<string__string>_TypeInfo,pSVar4,
                          _Str_Content_Type);
    uVar6 = _Str_Content_Type;
    if (cVar7 == '\0') {
      return (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
    }
    pSVar4 = this->_Headers_k__BackingField;
    if (pSVar4 != (System_Collections_Generic_IDictionary_string__string__o *)0x0) {
      uVar8 = 0;
      pSVar2 = pSVar4->klass;
      uVar1._0_1_ = (pSVar2->_2).rank;
      uVar1._1_1_ = (pSVar2->_2).minimumAlignment;
      if (uVar1 != 0) {
        pIVar3 = (pSVar2->_1).interfaceOffsets;
        do {
          if (pIVar3[uVar8].interfaceType ==
              (Il2CppClass *)System_Collections_Generic_IDictionary<string__string>_TypeInfo) {
            pVVar9 = pSVar2->vtable + pIVar3[uVar8].offset;
            goto LAB_180004410;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar1);
      }
      pVVar9 = (VirtualInvokeData *)FUN_18044cf50(pSVar4);
LAB_180004410:
                                              pSVar10 = (System_String_o *)(*pVVar9->methodPtr)(pSVar4,uVar6,pVVar9->method);
      return pSVar10;
    }
  }
  FUN_18044fdc0();
  pcVar5 = (code *)swi(3);
  pSVar10 = (System_String_o *)(*pcVar5)();
  return pSVar10;
}


// RVA 0x762bb0


System_IO_Stream_o *
CI_HttpClient_MultipartContent__ReadAsStream
          (CI_HttpClient_MultipartContent_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotImplementedException_o *__this_00;
  System_IO_Stream_o *pSVar3;
  
  uVar2 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar2);
  System_NotImplementedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&Method_CI_HttpClient_MultipartContent_ReadAsStream__);
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_IO_Stream_o *)(*pcVar1)();
  return pSVar3;
}


// RVA 0x762b60


System_Collections_IEnumerator_o *
CI_HttpClient_MultipartContent__GetEnumerator
          (CI_HttpClient_MultipartContent_o *__this,MethodInfo *method)

{
  ushort uVar1;
  System_Collections_Generic_IList_IHttpContent__c *pSVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  System_Collections_Generic_IList_IHttpContent__o *pSVar4;
  code *pcVar5;
  VirtualInvokeData *pVVar6;
  System_Collections_IEnumerator_o *pSVar7;
  ushort uVar8;
  
  pSVar4 = this->_content;
  if (pSVar4 == (System_Collections_Generic_IList_IHttpContent__o *)0x0) {
    FUN_18044fdc0();
    pcVar5 = (code *)swi(3);
    pSVar7 = (System_Collections_IEnumerator_o *)(*pcVar5)();
    return pSVar7;
  }
  pSVar2 = pSVar4->klass;
  uVar1._0_1_ = (pSVar2->_2).rank;
  uVar1._1_1_ = (pSVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pSVar2->_1).interfaceOffsets;
    uVar8 = 0;
    do {
      if (pIVar3[uVar8].interfaceType ==
          (Il2CppClass *)System_Collections_Generic_IEnumerable<IHttpContent>_TypeInfo) {
        pVVar6 = pSVar2->vtable + pIVar3[uVar8].offset;
        goto LAB_180003653;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar1);
  }
  pVVar6 = (VirtualInvokeData *)
           FUN_18044cf50(pSVar4,System_Collections_Generic_IEnumerable<IHttpContent>_TypeInfo,0);
LAB_180003653:
                                          pSVar7 = (System_Collections_IEnumerator_o *)(*pVVar6->methodPtr)(pSVar4,pVVar6->method);
  return pSVar7;
}


