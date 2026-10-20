// RVA 0x76c1b0


void CI_HttpClient_StreamContent___ctor
               (CI_HttpClient_StreamContent_o *__this,System_IO_Stream_o *stream,
               System_String_o *mediaType,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  bool bVar4;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             (MethodInfo *)mediaType);
  this->_stream = stream;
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


// RVA 0x76c0e0


System_Reflection_Module_o *
CI_HttpClient_StreamContent__GetContentLength
          (Sirenix_Utilities_MemberAliasPropertyInfo_o *__this,MethodInfo *method)

{
  System_Reflection_PropertyInfo_o *pSVar1;
  code *pcVar2;
  System_Reflection_Module_o *pSVar3;
  
  pSVar1 = this->aliasedProperty;
  if (pSVar1 != (System_Reflection_PropertyInfo_o *)0x0) {
                                            pSVar3 = (System_Reflection_Module_o *)
             (*(pSVar1->klass->vtable)._11_get_Module.methodPtr)
                       (pSVar1,(pSVar1->klass->vtable)._11_get_Module.method);
    return pSVar3;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_Reflection_Module_o *)(*pcVar2)();
  return pSVar3;
}


// RVA 0x76c110


System_String_o *
CI_HttpClient_StreamContent__GetContentType
          (CI_HttpClient_StreamContent_o *__this,MethodInfo *method)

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


