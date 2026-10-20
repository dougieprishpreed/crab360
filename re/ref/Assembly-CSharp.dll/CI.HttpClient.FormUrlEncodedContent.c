// RVA 0x758f70


void CI_HttpClient_FormUrlEncodedContent___ctor
               (CI_HttpClient_FormUrlEncodedContent_o *__this,
               System_Collections_Generic_IEnumerable_KeyValuePair_string__string___o
               *nameValueCollection,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_Byte_array *pSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method);
  pSVar3 = CI_HttpClient_FormUrlEncodedContent__SerialiseContent
                     (__this,nameValueCollection);
  this->_content = pSVar3;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)&__this->fields >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)&__this->fields >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x758a70


System_String_o *
CI_HttpClient_FormUrlEncodedContent__GetContentType
          (CI_HttpClient_FormUrlEncodedContent_o *__this,MethodInfo *method)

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


// RVA 0x758b10


System_IO_Stream_o *
CI_HttpClient_FormUrlEncodedContent__ReadAsStream
          (CI_HttpClient_FormUrlEncodedContent_o *__this,MethodInfo *method)

{
  System_Byte_array *buffer;
  System_IO_MemoryStream_o *__this_00;
  
  buffer = this->_content;
  __this_00 = (System_IO_MemoryStream_o *)func_0x00018044fd60(System_IO_MemoryStream_TypeInfo);
  System_IO_MemoryStream___ctor(__this_00,buffer);
  return (System_IO_Stream_o *)__this_00;
}


// RVA 0x758b70


System_Byte_array *
CI_HttpClient_FormUrlEncodedContent__SerialiseContent
          (CI_HttpClient_FormUrlEncodedContent_o *__this,
          System_Collections_Generic_IEnumerable_KeyValuePair_string__string___o
          *nameValueCollection,MethodInfo *method)

{
  longlong lVar1;
  System_String_o *stringToEscape;
  code *pcVar2;
  char cVar3;
  int32_t iVar4;
  System_Runtime_Serialization_ObjectHolder_o *__this_00;
  longlong *plVar5;
  undefined8 *puVar6;
  System_String_o *pSVar7;
  System_Text_Encoding_o *pSVar8;
  undefined8 uVar9;
  System_Byte_array *pSVar10;
  ushort uVar11;
  undefined1 auStack_28 [16];
  
  __this_00 = (System_Runtime_Serialization_ObjectHolder_o *)
              func_0x00018044fd60(System_Text_StringBuilder_TypeInfo);
  System_Text_StringBuilder___ctor((System_Text_StringBuilder_o *)__this_00);
  if (nameValueCollection ==
      (System_Collections_Generic_IEnumerable_KeyValuePair_string__string___o *)0x0) {
code_r0x000180758e61:
    FUN_18044fdc0();
code_r0x000180758e67:
    FUN_18044fdc0();
code_r0x000180758e6d:
    FUN_18044fdc0();
  }
  else {
    plVar5 = (longlong *)
             FUN_180003600(0,
                           System_Collections_Generic_IEnumerable<KeyValuePair<string__string>>_TypeInfo
                           ,nameValueCollection);
    while (plVar5 != (longlong *)0x0) {
      cVar3 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
      if (cVar3 == '\0') {
        if (plVar5 != (longlong *)0x0) {
          FUN_180002010(0,System_IDisposable_TypeInfo,plVar5);
        }
        pSVar8 = System_Text_Encoding__get_ASCII();
        if (__this_00 != (System_Runtime_Serialization_ObjectHolder_o *)0x0) {
          uVar9 = (*(__this_00->klass->vtable)._3_ToString.methodPtr)
                            (__this_00,(__this_00->klass->vtable)._3_ToString.method);
          if (pSVar8 != (System_Text_Encoding_o *)0x0) {
            pSVar10 = (System_Byte_array *)
                      (*(pSVar8->klass->vtable)._19_GetBytes.methodPtr)
                                (pSVar8,uVar9,(pSVar8->klass->vtable)._19_GetBytes.method);
            return pSVar10;
          }
        }
        goto code_r0x000180758e61;
      }
      if (plVar5 == (longlong *)0x0) goto code_r0x000180758e6d;
      lVar1 = *plVar5;
      if (*(ushort *)(lVar1 + 0x12e) != 0) {
        uVar11 = 0;
        do {
          if (*(System_Collections_Generic_IEnumerator_KeyValuePair_string__string___c **)
               (*(longlong *)(lVar1 + 0xb0) + (ulonglong)uVar11 * 0x10) ==
              System_Collections_Generic_IEnumerator<KeyValuePair<string__string>>_TypeInfo) {
            puVar6 = (undefined8 *)
                     ((longlong)*(int *)(*(longlong *)(lVar1 + 0xb0) + 8 + (ulonglong)uVar11 * 0x10)
                      * 0x10 + 0x138 + lVar1);
            goto code_r0x000180758cd6;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < *(ushort *)(lVar1 + 0x12e));
      }
      puVar6 = (undefined8 *)
               FUN_18044cf50(plVar5,
                             System_Collections_Generic_IEnumerator<KeyValuePair<string__string>>_TypeInfo
                             ,0);
code_r0x000180758cd6:
      puVar6 = (undefined8 *)(*(code *)*puVar6)(auStack_28);
      pSVar7 = (System_String_o *)*puVar6;
      stringToEscape = (System_String_o *)puVar6[1];
      if (__this_00 == (System_Runtime_Serialization_ObjectHolder_o *)0x0)
      goto code_r0x000180758e67;
      iVar4 = System_Text_StringBuilder__get_Length(__this_00);
      if (iVar4 != 0) {
        System_Text_StringBuilder__Append
                  ((System_Text_StringBuilder_o *)__this_00,_Str__);
      }
      pSVar7 = System_Uri__EscapeUriString(pSVar7);
      System_Text_StringBuilder__Append
                ((System_Text_StringBuilder_o *)__this_00,pSVar7);
      System_Text_StringBuilder__Append
                ((System_Text_StringBuilder_o *)__this_00,_Str__);
      pSVar7 = System_Uri__EscapeUriString(stringToEscape);
      System_Text_StringBuilder__Append
                ((System_Text_StringBuilder_o *)__this_00,pSVar7);
    }
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  pSVar10 = (System_Byte_array *)(*pcVar2)();
  return pSVar10;
}


// RVA 0x758e80


void CI_HttpClient_FormUrlEncodedContent__UrlEncoded
               (CI_HttpClient_FormUrlEncodedContent_o *__this,System_Text_StringBuilder_o *sb,
               System_String_o *name,System_String_o *value,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  System_Char_array *pSVar3;
  code *pcVar4;
  uint16_t uVar5;
  int32_t iVar6;
  System_String_o *pSVar7;
  int iVar8;
  
  if (sb == (System_Text_StringBuilder_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  iVar6 = System_Text_StringBuilder__get_Length
                    ((System_Runtime_Serialization_ObjectHolder_o *)sb);
  if (iVar6 != 0) {
    System_Text_StringBuilder__Append(sb,_Str__);
  }
  pSVar7 = System_Uri__EscapeUriString(name);
  System_Text_StringBuilder__Append(sb,pSVar7);
  System_Text_StringBuilder__Append(sb,_Str__);
  pSVar7 = System_Uri__EscapeUriString(value);
  if (pSVar7 != (System_String_o *)0x0) {
    pSVar3 = (sb->fields).m_ChunkChars;
    if (pSVar3 == (System_Char_array *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    uVar1 = (sb->fields).m_ChunkLength;
    uVar2 = (pSVar7->fields)._stringLength;
    iVar8 = uVar1 + uVar2;
    if (iVar8 < (int)pSVar3->max_length) {
      if (2 < (int)uVar2) {
        iVar6 = System_Runtime_CompilerServices_RuntimeHelpers__get_OffsetToStringData
                          ();
        if (uVar1 < (uint)pSVar3->max_length) {
          System_String__wstrcpy
                    (pSVar3->m_Items + (int)uVar1,
                     (uint16_t *)((longlong)&pSVar7->klass + (longlong)iVar6),(ulonglong)uVar2,
                     (MethodInfo_A29D20 *)0x0);
          (sb->fields).m_ChunkLength = iVar8;
          return;
        }
LAB_18214700f:
        /*IndexOutOfRange*/ THROW();
        return;
      }
      if (0 < (int)uVar2) {
        uVar5 = System_String__get_Chars(pSVar7,0);
        if ((uint)pSVar3->max_length <= uVar1) goto LAB_18214700f;
        pSVar3->m_Items[(int)uVar1] = uVar5;
      }
      if (1 < (int)uVar2) {
        uVar5 = System_String__get_Chars(pSVar7,1);
        if ((uint)pSVar3->max_length <= uVar1 + 1) goto LAB_18214700f;
        pSVar3->m_Items[(longlong)(int)uVar1 + 1] = uVar5;
      }
      (sb->fields).m_ChunkLength = iVar8;
      return;
    }
    iVar6 = System_Runtime_CompilerServices_RuntimeHelpers__get_OffsetToStringData
                      ();
    System_Text_StringBuilder__Append
              (sb,(uint16_t *)((longlong)&pSVar7->klass + (longlong)iVar6),
               (pSVar7->fields)._stringLength);
  }
  return;
}


