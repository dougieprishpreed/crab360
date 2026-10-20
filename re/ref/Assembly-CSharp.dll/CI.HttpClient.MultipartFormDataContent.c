// RVA 0x7630f0


void CI_HttpClient_MultipartFormDataContent__Add
               (CI_HttpClient_MultipartFormDataContent_o *__this,
               CI_HttpClient_IHttpContent_o *content,MethodInfo *method)

{
  ushort uVar1;
  System_Collections_Generic_IList_IHttpContent__o *pSVar2;
  System_Collections_Generic_IList_IHttpContent__c *pSVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  Il2CppMethodPointer *ppIVar6;
  longlong lVar7;
  ushort uVar8;
  undefined8 unaff_RDI;
  
  if (content != (CI_HttpClient_IHttpContent_o *)0x0) {
    lVar7 = FUN_180003600(1,CI_HttpClient_IHttpContent_TypeInfo,content);
    if (lVar7 != 0) {
      FUN_180004330(5,System_Collections_Generic_IDictionary<string__string>_TypeInfo,lVar7,
                    _Str_Content_Disposition,_Str_form_data);
      pSVar2 = this->super._content;
      if (pSVar2 == (System_Collections_Generic_IList_IHttpContent__o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      pSVar3 = pSVar2->klass;
      uVar1._0_1_ = (pSVar3->_2).rank;
      uVar1._1_1_ = (pSVar3->_2).minimumAlignment;
      if (uVar1 != 0) {
        pIVar4 = (pSVar3->_1).interfaceOffsets;
        uVar8 = 0;
        do {
          if (pIVar4[uVar8].interfaceType ==
              (Il2CppClass *)System_Collections_Generic_ICollection<IHttpContent>_TypeInfo) {
            ppIVar6 = &pSVar3->vtable[pIVar4[uVar8].offset + 2].methodPtr;
            goto code_r0x0001807624d5;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar1);
      }
      ppIVar6 = (Il2CppMethodPointer *)
                FUN_18044cf50(pSVar2,System_Collections_Generic_ICollection<IHttpContent>_TypeInfo,2
                              ,System_Collections_Generic_ICollection<IHttpContent>_TypeInfo,
                              unaff_RDI);
code_r0x0001807624d5:
                                              (**ppIVar6)(pSVar2,content,(MethodInfo *)ppIVar6[1]);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x763000


void CI_HttpClient_MultipartFormDataContent__Add
               (CI_HttpClient_MultipartFormDataContent_o *__this,
               CI_HttpClient_IHttpContent_o *content,System_String_o *name,MethodInfo *method)

{
  ushort uVar1;
  System_Collections_Generic_IList_IHttpContent__o *pSVar2;
  System_Collections_Generic_IList_IHttpContent__c *pSVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  Il2CppMethodPointer *ppIVar6;
  longlong lVar7;
  System_String_o *pSVar8;
  ushort uVar9;
  undefined8 unaff_RDI;
  
  if (content != (CI_HttpClient_IHttpContent_o *)0x0) {
    lVar7 = FUN_180003600(1,CI_HttpClient_IHttpContent_TypeInfo,content);
    pSVar8 = System_String__Format
                       (_Str__0___name___1__,_Str_form_data,(Il2CppObject *)name);
    if (lVar7 != 0) {
      FUN_180004330(5,System_Collections_Generic_IDictionary<string__string>_TypeInfo,lVar7,
                    _Str_Content_Disposition,pSVar8);
      pSVar2 = this->super._content;
      if (pSVar2 == (System_Collections_Generic_IList_IHttpContent__o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      pSVar3 = pSVar2->klass;
      uVar1._0_1_ = (pSVar3->_2).rank;
      uVar1._1_1_ = (pSVar3->_2).minimumAlignment;
      if (uVar1 != 0) {
        pIVar4 = (pSVar3->_1).interfaceOffsets;
        uVar9 = 0;
        do {
          if (pIVar4[uVar9].interfaceType ==
              (Il2CppClass *)System_Collections_Generic_ICollection<IHttpContent>_TypeInfo) {
            ppIVar6 = &pSVar3->vtable[pIVar4[uVar9].offset + 2].methodPtr;
            goto code_r0x0001807624d5;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar1);
      }
      ppIVar6 = (Il2CppMethodPointer *)
                FUN_18044cf50(pSVar2,System_Collections_Generic_ICollection<IHttpContent>_TypeInfo,2
                              ,System_Collections_Generic_ICollection<IHttpContent>_TypeInfo,
                              unaff_RDI);
code_r0x0001807624d5:
                                              (**ppIVar6)(pSVar2,content,(MethodInfo *)ppIVar6[1]);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x762f10


void CI_HttpClient_MultipartFormDataContent__Add
               (CI_HttpClient_MultipartFormDataContent_o *__this,
               CI_HttpClient_IHttpContent_o *content,System_String_o *name,System_String_o *filename
               ,MethodInfo *method)

{
  ushort uVar1;
  System_Collections_Generic_IList_IHttpContent__o *pSVar2;
  System_Collections_Generic_IList_IHttpContent__c *pSVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  Il2CppMethodPointer *ppIVar6;
  longlong lVar7;
  System_String_o *pSVar8;
  ushort uVar9;
  undefined8 unaff_RDI;
  
  if (content != (CI_HttpClient_IHttpContent_o *)0x0) {
    lVar7 = FUN_180003600(1,CI_HttpClient_IHttpContent_TypeInfo,content);
    pSVar8 = System_String__Format
                       (_Str__0___name___1____filename___2__,_Str_form_data,(Il2CppObject *)name,
                        (Il2CppObject *)filename);
    if (lVar7 != 0) {
      FUN_180004330(5,System_Collections_Generic_IDictionary<string__string>_TypeInfo,lVar7,
                    _Str_Content_Disposition,pSVar8);
      pSVar2 = this->super._content;
      if (pSVar2 == (System_Collections_Generic_IList_IHttpContent__o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      pSVar3 = pSVar2->klass;
      uVar1._0_1_ = (pSVar3->_2).rank;
      uVar1._1_1_ = (pSVar3->_2).minimumAlignment;
      if (uVar1 != 0) {
        pIVar4 = (pSVar3->_1).interfaceOffsets;
        uVar9 = 0;
        do {
          if (pIVar4[uVar9].interfaceType ==
              (Il2CppClass *)System_Collections_Generic_ICollection<IHttpContent>_TypeInfo) {
            ppIVar6 = &pSVar3->vtable[pIVar4[uVar9].offset + 2].methodPtr;
            goto code_r0x0001807624d5;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar1);
      }
      ppIVar6 = (Il2CppMethodPointer *)
                FUN_18044cf50(pSVar2,System_Collections_Generic_ICollection<IHttpContent>_TypeInfo,2
                              ,System_Collections_Generic_ICollection<IHttpContent>_TypeInfo,
                              unaff_RDI);
code_r0x0001807624d5:
                                              (**ppIVar6)(pSVar2,content,(MethodInfo *)ppIVar6[1]);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


