// RVA 0x517030


int32_t Twitch_DataBodies_GamePolls_Create_GamePolls_Response__get_RunId
                  (UnityEngine_Playables_PlayableSystems_DataPlayableOutputList_o *__this,
                  MethodInfo *method)

{
  return this->m_Count;
}


// RVA 0x517070


void Twitch_DataBodies_GamePolls_Create_GamePolls_Response__set_RunId
               (UnityEngine_Bindings_StaticAccessorAttribute_o *__this,int32_t value,
               MethodInfo *method)

{
  this->_Type_k__BackingField = value;
  return;
}


// RVA 0x517060


int32_t Twitch_DataBodies_GamePolls_Create_GamePolls_Response__get_EventId
                  (System_Runtime_Serialization_DataMemberAttribute_o *__this,MethodInfo *method)

{
  return this->order;
}


// RVA 0x5170b0


void Twitch_DataBodies_GamePolls_Create_GamePolls_Response__set_EventId
               (Sirenix_Serialization_GlobalSerializationConfig_o *__this,int32_t value,
               MethodInfo *method)

{
  this->buildSerializationFormat = value;
  return;
}


// RVA 0x6d3870


UnityEngine_Bounds_o *
Twitch_DataBodies_GamePolls_Create_GamePolls_Response__get_SupersededBy
          (UnityEngine_Bounds_o *__return_storage_ptr__,
          UnityEngine_U2D_Animation_SpriteSkin_o *__this,MethodInfo *method)

{
  UnityEngine_Bounds_o *pUVar1;
  undefined8 uVar2;
  UnityEngine_Bounds_o *pUVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  pUVar1 = &this->m_Bounds;
  fVar4 = (pUVar1->fields).m_Center.fields.y;
  uVar2 = *(undefined8 *)&this->m_Bounds.fields.m_Center.fields.z;
  pUVar3 = &this->m_Bounds;
  fVar5 = (pUVar3->fields).m_Extents.fields.y;
  fVar6 = (pUVar3->fields).m_Extents.fields.z;
  (__return_storage_ptr__->fields).m_Center.fields.x = (pUVar1->fields).m_Center.fields.x;
  (__return_storage_ptr__->fields).m_Center.fields.y = fVar4;
  *(undefined8 *)&(__return_storage_ptr__->fields).m_Center.fields.z = uVar2;
  (__return_storage_ptr__->fields).m_Extents.fields.y = fVar5;
  (__return_storage_ptr__->fields).m_Extents.fields.z = fVar6;
  return __return_storage_ptr__;
}


// RVA 0x6d38c0


void Twitch_DataBodies_GamePolls_Create_GamePolls_Response__set_SupersededBy
               (Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *__this,
               System_Nullable_PollEventIdentifier__o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_String_o *pSVar3;
  System_Nullable_PollEventIdentifier__o *pSVar4;
  undefined7 uVar5;
  int32_t iVar6;
  int32_t iVar7;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *pTVar8;
  ulonglong uVar9;
  bool bVar10;
  
  uVar5 = *(undefined7 *)&(value->fields).field_0x1;
  pSVar3 = (value->fields).value.fields._UniqueId_k__BackingField;
  iVar6 = (value->fields).value.fields._RunId_k__BackingField;
  iVar7 = (value->fields).value.fields._EventId_k__BackingField;
  this->_SupersededBy_k__BackingField.fields.hasValue = (value->fields).hasValue;
  *(undefined7 *)&this->_SupersededBy_k__BackingField.fields.field_0x1 = uVar5;
  this->_SupersededBy_k__BackingField.fields.value.fields._UniqueId_k__BackingField =
       pSVar3;
  pSVar4 = &this->_SupersededBy_k__BackingField;
  (pSVar4->fields).value.fields._RunId_k__BackingField = iVar6;
  (pSVar4->fields).value.fields._EventId_k__BackingField = iVar7;
  pTVar8 = &this->_SupersededBy_k__BackingField.fields.value;
  if (_DAT_184bfa5b8 != 0) {
    uVar9 = (ulonglong)((uint)((ulonglong)pTVar8 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar9 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar9 * 8 + 0x184c42760);
      LOCK();
      bVar10 = uVar2 == *puVar1;
      if (bVar10) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pTVar8 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar10);
  }
  return;
}


// RVA 0x6d38a0


void Twitch_DataBodies_GamePolls_Create_GamePolls_Response__set_CreatedAt
               (Unity_SharpZipLib_Zip_ZipFile_ZipUpdate_o *__this,int64_t value,MethodInfo *method)

{
  this->_offsetBasedSize = value;
  return;
}


// RVA 0x6d38b0


void Twitch_DataBodies_GamePolls_Create_GamePolls_Response__set_EndsAt
               (ZXing_PDF417_PDF417MacroMetadata_o *__this,System_Nullable_int__o value,
               MethodInfo *method)

{
  this->_Checksum_k__BackingField.fields = value.fields;
  return;
}


// RVA 0x67fbd0


void Twitch_DataBodies_GamePolls_Create_GamePolls_Response__set_CancelledAt
               (UnityEngine_XR_XRNodeState_o *__this,uint64_t value,MethodInfo *method)

{
  this->m_UniqueID = value;
  return;
}


// RVA 0x6d3890


void Twitch_DataBodies_GamePolls_Create_GamePolls_Response__set_ClosedAt
               (ContextualDeathTips_AContextualDeathManager_T__o *__this,
               System_Nullable_EContextualDeathTip__o value,MethodInfo_6D3890 *method)

{
  this->_LastDamageAttackTip_k__BackingField.fields = value.fields;
  return;
}


// RVA 0x6d3810


Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *
Twitch_DataBodies_GamePolls_Create_GamePolls_Response__ToEventIdentifier
          (Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *__return_storage_ptr__,
          Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  System_String_o *pSStackX_8;
  
  pSStackX_8 = this->_UniqueId_k__BackingField;
  func_0x00018044ee10(&pSStackX_8);
  iVar1 = this->_RunId_k__BackingField;
  iVar2 = this->_EventId_k__BackingField;
  (__return_storage_ptr__->fields)._RunId_k__BackingField = 0;
  (__return_storage_ptr__->fields)._EventId_k__BackingField = 0;
  (__return_storage_ptr__->fields)._UniqueId_k__BackingField = pSStackX_8;
  func_0x00018044ee10(__return_storage_ptr__);
  (__return_storage_ptr__->fields)._RunId_k__BackingField = iVar1;
  (__return_storage_ptr__->fields)._EventId_k__BackingField = iVar2;
  return __return_storage_ptr__;
}


