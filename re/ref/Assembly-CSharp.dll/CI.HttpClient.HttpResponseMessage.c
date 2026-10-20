// RVA 0x7604d0


void CI_HttpClient_HttpResponseMessage__set_ContentLength
               (UnityEngine_U2D_Animation_SpriteLibraryAsset_o *__this,int64_t value,
               MethodInfo *method)

{
  this->m_ModificationHash = value;
  return;
}


// RVA 0x7604e0


void CI_HttpClient_HttpResponseMessage__set_ContentReadThisRound
               (UnityEngine_InputForUI_KeyEvent_o *__this,Unity_IntegerTime_DiscreteTime_o value,
               MethodInfo *method)

{
  *(Unity_IntegerTime_DiscreteTime_Fields *)&__this[1].fields.buttonsState = value.fields.Value;
  return;
}


// RVA 0x7604a0


int32_t CI_HttpClient_HttpResponseMessage__get_PercentageComplete
                  (CI_HttpClient_HttpResponseMessage_o *__this,MethodInfo *method)

{
  if (0 < this->_ContentLength_k__BackingField) {
    return (int)(((double)this->_TotalContentRead_k__BackingField /
                 (double)this->_ContentLength_k__BackingField) * 100.0);
  }
  return 100;
}


// RVA 0x760480


bool CI_HttpClient_HttpResponseMessage__get_IsSuccessStatusCode
               (CI_HttpClient_HttpResponseMessage_o *__this,MethodInfo *method)

{
  if (this->_StatusCode_k__BackingField < 200) {
    return false;
  }
  return (uint)this->_StatusCode_k__BackingField < 300;
}


// RVA 0x760460


bool CI_HttpClient_HttpResponseMessage__get_HasContent
               (CI_HttpClient_HttpResponseMessage_o *__this,MethodInfo *method)

{
  if (this->_responseData == (System_Byte_array *)0x0) {
    return false;
  }
  return 0 < this->_ContentReadThisRound_k__BackingField;
}


// RVA 0x760420


void CI_HttpClient_HttpResponseMessage___ctor
               (System_Collections_Hashtable_SyncHashtable_o *__this,
               System_Collections_Hashtable_o *table,MethodInfo *method)

{
  System_Collections_Hashtable_o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method);
  ppSVar1 = &this->_table;
  this->_table = table;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x7603e0


System_String_o *
CI_HttpClient_HttpResponseMessage__ReadAsString
          (CI_HttpClient_HttpResponseMessage_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_Text_Encoding_o *pSVar2;
  System_String_o *pSVar3;
  
  pSVar2 = System_Text_Encoding__get_UTF8();
  if (pSVar2 != (System_Text_Encoding_o *)0x0) {
                                            pSVar3 = (System_String_o *)
             (*(pSVar2->klass->vtable)._35_GetString.methodPtr)
                       (pSVar2,this->_responseData,
                        (pSVar2->klass->vtable)._35_GetString.method);
    return pSVar3;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar1)();
  return pSVar3;
}


// RVA 0x7603b0


System_String_o *
CI_HttpClient_HttpResponseMessage__ReadAsString
          (CI_HttpClient_HttpResponseMessage_o *__this,System_Text_Encoding_o *encoding,
          MethodInfo *method)

{
  code *pcVar1;
  System_String_o *pSVar2;
  
  if (encoding != (System_Text_Encoding_o *)0x0) {
                                            pSVar2 = (System_String_o *)
             (*(encoding->klass->vtable)._35_GetString.methodPtr)
                       (encoding,this->_responseData,
                        (encoding->klass->vtable)._35_GetString.method);
    return pSVar2;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_String_o *)(*pcVar1)();
  return pSVar2;
}


// RVA 0x760350


System_IO_Stream_o *
CI_HttpClient_HttpResponseMessage__ReadAsStream
          (CI_HttpClient_HttpResponseMessage_o *__this,MethodInfo *method)

{
  System_Byte_array *buffer;
  System_IO_MemoryStream_o *__this_00;
  
  buffer = this->_responseData;
  __this_00 = (System_IO_MemoryStream_o *)func_0x00018044fd60(System_IO_MemoryStream_TypeInfo);
  System_IO_MemoryStream___ctor(__this_00,buffer);
  return (System_IO_Stream_o *)__this_00;
}


