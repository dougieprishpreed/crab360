// RVA 0x6cb4e0


System_String_o *
Unlockables_AUnlockableInfoEntry__get_Title
          (Unlockables_AUnlockableInfoEntry_o *__this,MethodInfo *method)

{
  UnityEngine_Localization_LocalizedString_o *__this_00;
  code *pcVar1;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_string__o *pUVar2;
  System_String_o *pSVar3;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_T__o UStack_48;
  undefined *puStack_30;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_string__o UStack_28;
  
  __this_00 = this->_titleLocKey;
  if (__this_00 != (UnityEngine_Localization_LocalizedString_o *)0x0) {
    if (DAT_184bed642 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Localization_AsyncOperationUtility_SynchronousLoad<string>__
                    ,0);
      DAT_184bed642 = '\x01';
    }
    pUVar2 = UnityEngine_Localization_LocalizedString__GetLocalizedStringAsync
                       (&UStack_28,__this_00,(__this_00->fields)._Arguments_k__BackingField);
    UStack_48.fields.m_InternalOp = (pUVar2->fields).m_InternalOp;
    UStack_48.fields.m_Version = (pUVar2->fields).m_Version;
    UStack_48.fields._12_4_ = *(undefined4 *)&(pUVar2->fields).field_0xc;
    UStack_48.fields.m_LocationName = (pUVar2->fields).m_LocationName;
    pSVar3 = (System_String_o *)
             UnityEngine_Localization_AsyncOperationUtility__SynchronousLoad<object>
                       (&UStack_48,
                        _Method_UnityEngine_Localization_AsyncOperationUtility_SynchronousLoad<string>__
                       );
    return pSVar3;
  }
  puStack_30 = &UNK_1806cb4fd;
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar1)();
  return pSVar3;
}


// RVA 0x6cb480


System_String_o *
Unlockables_AUnlockableInfoEntry__get_Description
          (Unlockables_AUnlockableInfoEntry_o *__this,MethodInfo *method)

{
  UnityEngine_Localization_LocalizedString_o *__this_00;
  code *pcVar1;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_string__o *pUVar2;
  System_String_o *pSVar3;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_T__o UStack_48;
  undefined *puStack_30;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_string__o UStack_28;
  
  __this_00 = this->_descriptionLocKey;
  if (__this_00 != (UnityEngine_Localization_LocalizedString_o *)0x0) {
    if (DAT_184bed642 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Localization_AsyncOperationUtility_SynchronousLoad<string>__
                    ,0);
      DAT_184bed642 = '\x01';
    }
    pUVar2 = UnityEngine_Localization_LocalizedString__GetLocalizedStringAsync
                       (&UStack_28,__this_00,(__this_00->fields)._Arguments_k__BackingField);
    UStack_48.fields.m_InternalOp = (pUVar2->fields).m_InternalOp;
    UStack_48.fields.m_Version = (pUVar2->fields).m_Version;
    UStack_48.fields._12_4_ = *(undefined4 *)&(pUVar2->fields).field_0xc;
    UStack_48.fields.m_LocationName = (pUVar2->fields).m_LocationName;
    pSVar3 = (System_String_o *)
             UnityEngine_Localization_AsyncOperationUtility__SynchronousLoad<object>
                       (&UStack_48,
                        _Method_UnityEngine_Localization_AsyncOperationUtility_SynchronousLoad<string>__
                       );
    return pSVar3;
  }
  puStack_30 = &UNK_1806cb49d;
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar1)();
  return pSVar3;
}


// RVA 0x6cb500


System_String_o *
Unlockables_AUnlockableInfoEntry__get_UnlockRequirementDescription
          (Unlockables_AUnlockableInfoEntry_o *__this,MethodInfo *method)

{
  UnityEngine_Localization_LocalizedString_o *__this_00;
  code *pcVar1;
  char cVar2;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_string__o *pUVar3;
  System_String_o *pSVar4;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_T__o UStack_48;
  undefined *puStack_30;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_string__o UStack_28;
  
  puStack_30 = &UNK_1806cb519;
  cVar2 = (*(__this->klass->vtable)._4_get_HasUnlockableRequirements.methodPtr)
                    (__this,(__this->klass->vtable)._4_get_HasUnlockableRequirements.method);
  if (cVar2 == '\0') {
    return (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  }
  __this_00 = this->_unlockRequirementsDescriptionLocKey;
  if (__this_00 != (UnityEngine_Localization_LocalizedString_o *)0x0) {
    if (DAT_184bed642 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Localization_AsyncOperationUtility_SynchronousLoad<string>__
                    ,0);
      DAT_184bed642 = '\x01';
    }
    pUVar3 = UnityEngine_Localization_LocalizedString__GetLocalizedStringAsync
                       (&UStack_28,__this_00,(__this_00->fields)._Arguments_k__BackingField);
    UStack_48.fields.m_InternalOp = (pUVar3->fields).m_InternalOp;
    UStack_48.fields.m_Version = (pUVar3->fields).m_Version;
    UStack_48.fields._12_4_ = *(undefined4 *)&(pUVar3->fields).field_0xc;
    UStack_48.fields.m_LocationName = (pUVar3->fields).m_LocationName;
    pSVar4 = (System_String_o *)
             UnityEngine_Localization_AsyncOperationUtility__SynchronousLoad<object>
                       (&UStack_48,
                        _Method_UnityEngine_Localization_AsyncOperationUtility_SynchronousLoad<string>__
                       );
    return pSVar4;
  }
  puStack_30 = &UNK_1806cb54e;
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar4 = (System_String_o *)(*pcVar1)();
  return pSVar4;
}


// RVA 0x6cb3a0


bool Unlockables_AUnlockableInfoEntry__IsRequirementMet
               (Unlockables_AUnlockableInfoEntry_o *__this,int32_t progress,MethodInfo *method)

{
  Unlockables_UnlockRequirements_AUnlockableRequirement_o *pUVar1;
  Unlockables_UnlockRequirements_AUnlockableRequirement_c *pUVar2;
  undefined1 uVar3;
  
  if (this->_unlockableRequirement ==
      (Unlockables_UnlockRequirements_AUnlockableRequirement_o *)0x0) {
    return false;
  }
  pUVar1 = this->_unlockableRequirement;
  pUVar2 = pUVar1->klass;
                                          uVar3 = (*(pUVar2->vtable)._6_unknown.methodPtr)
                    (pUVar1,progress,(pUVar2->vtable)._6_unknown.method);
  return (bool)uVar3;
}


// RVA 0x6cb4c0


bool Unlockables_AUnlockableInfoEntry__get_IsUnlockedAtStart
               (Unlockables_AUnlockableInfoEntry_o *__this,MethodInfo *method)

{
  Unlockables_UnlockRequirements_AUnlockableRequirement_o *pUVar1;
  Unlockables_UnlockRequirements_AUnlockableRequirement_c *pUVar2;
  undefined1 uVar3;
  
  if (this->_unlockableRequirement ==
      (Unlockables_UnlockRequirements_AUnlockableRequirement_o *)0x0) {
    return false;
  }
  pUVar1 = this->_unlockableRequirement;
  pUVar2 = pUVar1->klass;
                                          uVar3 = (*(pUVar2->vtable)._4_get_IsUnlockedAtStart.methodPtr)
                    (pUVar1,(pUVar2->vtable)._4_get_IsUnlockedAtStart.method);
  return (bool)uVar3;
}


// RVA 0x6cb4a0


bool Unlockables_AUnlockableInfoEntry__get_IsDirectProgressBased
               (Unlockables_AUnlockableInfoEntry_o *__this,MethodInfo *method)

{
  Unlockables_UnlockRequirements_AUnlockableRequirement_o *pUVar1;
  Unlockables_UnlockRequirements_AUnlockableRequirement_c *pUVar2;
  undefined1 uVar3;
  
  if (this->_unlockableRequirement ==
      (Unlockables_UnlockRequirements_AUnlockableRequirement_o *)0x0) {
    return false;
  }
  pUVar1 = this->_unlockableRequirement;
  pUVar2 = pUVar1->klass;
                                          uVar3 = (*(pUVar2->vtable)._5_get_IsDirectProgressBased.methodPtr)
                    (pUVar1,(pUVar2->vtable)._5_get_IsDirectProgressBased.method);
  return (bool)uVar3;
}


// RVA 0x6cb3c0


void Unlockables_AUnlockableInfoEntry___ctor
               (Unlockables_AUnlockableInfoEntry_o *__this,MethodInfo *method)

{
  UnityEngine_Localization_LocalizedString_o *pUVar1;
  
  pUVar1 = (UnityEngine_Localization_LocalizedString_o *)
           func_0x00018044fd60(UnityEngine_Localization_LocalizedString_TypeInfo);
  UnityEngine_Localization_LocalizedString___ctor(pUVar1);
  this->_titleLocKey = pUVar1;
  func_0x00018044ee10(&__this->fields);
  pUVar1 = (UnityEngine_Localization_LocalizedString_o *)
           func_0x00018044fd60(UnityEngine_Localization_LocalizedString_TypeInfo);
  UnityEngine_Localization_LocalizedString___ctor(pUVar1);
  this->_descriptionLocKey = pUVar1;
  func_0x00018044ee10(&this->_descriptionLocKey);
  pUVar1 = (UnityEngine_Localization_LocalizedString_o *)
           func_0x00018044fd60(UnityEngine_Localization_LocalizedString_TypeInfo);
  UnityEngine_Localization_LocalizedString___ctor(pUVar1);
  this->_unlockRequirementsDescriptionLocKey = pUVar1;
  func_0x00018044ee10(&this->_unlockRequirementsDescriptionLocKey,pUVar1);
  return;
}


// RVA 0x6cb370


bool Unlockables_AUnlockableInfoEntry__GetProgressNeeded
               (System_Xml_XmlRegisteredNonCachedStream_o *__this,MethodInfo *method)

{
  System_IO_Stream_o *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  pSVar1 = this->stream;
  if (pSVar1 != (System_IO_Stream_o *)0x0) {
                                            uVar3 = (*(pSVar1->klass->vtable)._7_unknown.methodPtr)
                      (pSVar1,(pSVar1->klass->vtable)._7_unknown.method);
    return (bool)uVar3;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


