// RVA 0x756c40


void CI_HttpClient_ByteArrayContent___ctor
               (CI_HttpClient_ByteArrayContent_o *__this,System_Byte_array *content,
               System_String_o *mediaType,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  bool bVar4;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             (MethodInfo *)mediaType);
  this->_content = content;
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


// RVA 0x756b20


int64_t CI_HttpClient_ByteArrayContent__GetContentLength
                  (CI_HttpClient_StringContent_o *__this,MethodInfo *method)

{
  System_Byte_array *pSVar1;
  code *pcVar2;
  int64_t iVar3;
  
  pSVar1 = this->_content;
  if (pSVar1 != (System_Byte_array *)0x0) {
    return (longlong)(int)pSVar1->max_length;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x756b40


System_String_o *
CI_HttpClient_ByteArrayContent__GetContentType
          (CI_HttpClient_ByteArrayContent_o *__this,MethodInfo *method)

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


// RVA 0x756be0


System_IO_Stream_o *
CI_HttpClient_ByteArrayContent__ReadAsStream
          (CI_HttpClient_ByteArrayContent_o *__this,MethodInfo *method)

{
  System_Byte_array *buffer;
  System_IO_MemoryStream_o *__this_00;
  
  buffer = this->_content;
  __this_00 = (System_IO_MemoryStream_o *)func_0x00018044fd60(System_IO_MemoryStream_TypeInfo);
  System_IO_MemoryStream___ctor(__this_00,buffer);
  return (System_IO_Stream_o *)__this_00;
}


