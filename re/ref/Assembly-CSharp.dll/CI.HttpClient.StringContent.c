// RVA 0x76c4c0


void CI_HttpClient_StringContent___ctor
               (CI_HttpClient_StringContent_o *__this,System_String_o *content,MethodInfo *method)

{
  System_Text_Encoding_o *encoding;
  
  encoding = System_Text_Encoding__get_UTF8();
  CI_HttpClient_StringContent___ctor(__this,content,encoding,_Str_text_plain);
  return;
}


// RVA 0x76c450


void CI_HttpClient_StringContent___ctor
               (CI_HttpClient_StringContent_o *__this,System_String_o *content,
               System_Text_Encoding_o *encoding,MethodInfo *method)

{
  CI_HttpClient_StringContent___ctor(__this,content,encoding,_Str_text_plain);
  return;
}


// RVA 0x76c520


void CI_HttpClient_StringContent___ctor
               (CI_HttpClient_StringContent_o *__this,System_String_o *content,
               System_Text_Encoding_o *encoding,System_String_o *mediaType,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  code *pcVar3;
  System_Byte_array *pSVar4;
  ulonglong uVar5;
  MethodInfo *method_00;
  bool bVar6;
  
  method_00 = (MethodInfo *)encoding;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method_00);
  if (encoding == (System_Text_Encoding_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pSVar4 = (System_Byte_array *)
           (*(encoding->klass->vtable)._19_GetBytes.methodPtr)
                     (encoding,content,(encoding->klass->vtable)._19_GetBytes.method);
  this->_content = pSVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)&__this->fields >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar2 == *puVar1;
      if (bVar6) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)&__this->fields >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x76c290


CI_HttpClient_StringContent_o *
CI_HttpClient_StringContent__FromObject(Il2CppObject *value,MethodInfo *method)

{
  System_String_o *content;
  System_Text_Encoding_o *encoding;
  CI_HttpClient_StringContent_o *__this;
  
  content = Newtonsoft_Json_JsonConvert__SerializeObject(value);
  encoding = System_Text_Encoding__get_UTF8();
  __this = (CI_HttpClient_StringContent_o *)
           func_0x00018044fd60(CI_HttpClient_StringContent_TypeInfo);
  CI_HttpClient_StringContent___ctor
            (__this,content,encoding,_Str_application_json);
  return __this;
}


// RVA 0x76c350


System_String_o *
CI_HttpClient_StringContent__GetContentType
          (CI_HttpClient_StringContent_o *__this,MethodInfo *method)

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


// RVA 0x76c3f0


System_IO_Stream_o *
CI_HttpClient_StringContent__ReadAsStream(CI_HttpClient_StringContent_o *__this,MethodInfo *method)

{
  System_Byte_array *buffer;
  System_IO_MemoryStream_o *__this_00;
  
  buffer = this->_content;
  __this_00 = (System_IO_MemoryStream_o *)func_0x00018044fd60(System_IO_MemoryStream_TypeInfo);
  System_IO_MemoryStream___ctor(__this_00,buffer);
  return (System_IO_Stream_o *)__this_00;
}


