// RVA 0x6d37e0


Unity_Collections_NativeArray_byte__o *
Twitch_DataBodies_GamePolls_Create_GamePolls_Create_Response_StaleData__get_Latest
          (Unity_Collections_NativeArray_byte__o *__return_storage_ptr__,
          UnityEngine_U2D_Animation_NativeByteArray_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  
  iVar1 = this->_array_k__BackingField.fields.m_Length;
  iVar2 = this->_array_k__BackingField.fields.m_AllocatorLabel;
  (__return_storage_ptr__->fields).m_Buffer =
       this->_array_k__BackingField.fields.m_Buffer;
  (__return_storage_ptr__->fields).m_Length = iVar1;
  (__return_storage_ptr__->fields).m_AllocatorLabel = iVar2;
  return __return_storage_ptr__;
}


// RVA 0x6d37f0


void Twitch_DataBodies_GamePolls_Create_GamePolls_Create_Response_StaleData__set_Latest
               (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *__this
               ,UnityEngine_Localization_Settings_LocalizedDatabase_TableEntryResult_object__object__o
                *value,MethodInfo_6D37F0 *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Il2CppObject *pIVar3;
  ulonglong uVar4;
  bool bVar5;
  
  pIVar3 = (value->fields)._Table_k__BackingField;
  this->_Result_k__BackingField = (value->fields)._Entry_k__BackingField;
  *(Il2CppObject **)&this->m_referenceCount = pIVar3;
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


