// RVA 0x80ad80


bool RemoteConfig_JsonMappings_VersionedDataEntry_JsonData__TryGetLanguageOverride
               (RemoteConfig_JsonMappings_VersionedDataEntry_JsonData_o *__this,
               int32_t *languageOverride,MethodInfo *method)

{
  System_String_o *value;
  System_RuntimeTypeHandle_o handle;
  code *pcVar1;
  Il2CppObject *pIVar2;
  bool bVar3;
  undefined1 uVar4;
  System_Type_o *enumType;
  longlong lVar5;
  int32_t *piVar6;
  System_Enum_EnumResult_o SStack_58;
  
  if (DAT_184bdf297 == '\0') {
    SStack_58.fields.m_innerException = (System_Exception_o *)0x18080ada5;
    il2cpp_init_metadata(&Method_System_Enum_TryParse<ESupportedLocales>__);
    DAT_184bdf297 = '\x01';
  }
  *languageOverride = 0;
  SStack_58.fields.m_innerException = (System_Exception_o *)0x18080adbd;
  bVar3 = Sirenix_Serialization_Utilities_StringExtensions__IsNullOrWhitespace
                    (this->LanguageOverrideString);
  if (bVar3) {
    return false;
  }
  value = this->LanguageOverrideString;
  if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
    SStack_58.fields.m_innerException = (System_Exception_o *)&LAB_18080ade7;
    func_0x00018044fe60();
  }
  lVar5 = _Method_System_Enum_TryParse<ESupportedLocales>__;
  if (*(longlong *)(_Method_System_Enum_TryParse<ESupportedLocales>__ + 0x38) == 0) {
    FUN_18044d6b0(_Method_System_Enum_TryParse<ESupportedLocales>__);
  }
  *languageOverride = 0;
  SStack_58.fields.parsedEnum = (Il2CppObject *)0x0;
  SStack_58.fields.canThrow = false;
  SStack_58.fields._9_3_ = 0;
  SStack_58.fields.m_failure = 0;
  SStack_58.fields.m_failureMessageID = (System_String_o *)0x0;
  SStack_58.fields.m_failureParameter = (System_String_o *)0x0;
  SStack_58.fields.m_failureMessageFormatArgument = (Il2CppObject *)0x0;
  SStack_58.fields.m_innerException = (System_Exception_o *)0x0;
  System_Enum_EnumResult__Init(&SStack_58,false);
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)
       ((System_RuntimeTypeHandle_Fields *)(*(longlong *)(lVar5 + 0x38) + 0x10))->value;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  enumType = System_Type__GetTypeFromHandle(handle);
  if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  bVar3 = System_Enum__TryParseEnum(enumType,value,true,&SStack_58);
  pIVar2 = SStack_58.fields.parsedEnum;
  if (bVar3) {
    lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0x38) + 8);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    if (pIVar2 == (Il2CppObject *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar4;
    }
    if ((pIVar2->klass->_1).element_class != *(Il2CppClass **)(lVar5 + 0x40)) {
      FUN_18044ee50(pIVar2,lVar5);
      pcVar1 = (code *)swi(3);
      uVar4 = (*pcVar1)();
      return (bool)uVar4;
    }
    piVar6 = (int32_t *)func_0x00018044eff0();
    *languageOverride = *piVar6;
  }
  return bVar3;
}


// RVA 0x80ae10


bool RemoteConfig_JsonMappings_VersionedDataEntry_JsonData__TryGetPatchNotesForPlatform
               (RemoteConfig_JsonMappings_VersionedDataEntry_JsonData_o *__this,int32_t platformType
               ,System_String_o **patchNotes,MethodInfo *method)

{
  bool bVar1;
  System_String_o *pSVar2;
  
  *patchNotes = (System_String_o *)0x0;
  func_0x00018044ee10(patchNotes);
  if ((platformType == 2) || (platformType == 3)) {
    pSVar2 = this->PatchNotes_Steam;
  }
  else if (platformType == 4) {
    pSVar2 = this->PatchNotes_Epic;
  }
  else {
    if (platformType != 5) goto LAB_18080ae67;
    pSVar2 = this->PatchNotes_Stove;
  }
  *patchNotes = pSVar2;
  func_0x00018044ee10(patchNotes);
LAB_18080ae67:
  bVar1 = Sirenix_Serialization_Utilities_StringExtensions__IsNullOrWhitespace
                    (*patchNotes);
  return !bVar1;
}


// RVA 0x80ae90


void RemoteConfig_JsonMappings_VersionedDataEntry_JsonData___ctor
               (RemoteConfig_JsonMappings_VersionedDataEntry_JsonData_o *__this,MethodInfo *method)

{
  this->PatchNotes_Steam = _Str_;
  func_0x00018044ee10(&this->PatchNotes_Steam,_Str_);
  this->PatchNotes_Epic = _Str_;
  func_0x00018044ee10(&this->PatchNotes_Epic,_Str_);
  this->PatchNotes_Stove = _Str_;
  func_0x00018044ee10(&this->PatchNotes_Stove,_Str_);
  return;
}


