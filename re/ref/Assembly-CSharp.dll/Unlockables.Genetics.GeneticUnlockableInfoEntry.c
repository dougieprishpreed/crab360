// RVA 0x5f2d90


bool Unlockables_Genetics_GeneticUnlockableInfoEntry__get_IsHiddenInCurrentBuild
               (UnityEngine_Networking_UnityWebRequest_o *__this,MethodInfo *method)

{
  return this->_disposeCertificateHandlerOnDispose_k__BackingField;
}


// RVA 0x6d3b00


void Unlockables_Genetics_GeneticUnlockableInfoEntry___ctor
               (Unlockables_Genetics_GeneticUnlockableInfoEntry_o *__this,MethodInfo *method)

{
  UnityEngine_Localization_LocalizedString_o *pUVar1;
  
  pUVar1 = (UnityEngine_Localization_LocalizedString_o *)
           func_0x00018044fd60(UnityEngine_Localization_LocalizedString_TypeInfo);
  UnityEngine_Localization_LocalizedString___ctor(pUVar1);
  this->super._titleLocKey = pUVar1;
  func_0x00018044ee10(&__this->fields);
  pUVar1 = (UnityEngine_Localization_LocalizedString_o *)
           func_0x00018044fd60(UnityEngine_Localization_LocalizedString_TypeInfo);
  UnityEngine_Localization_LocalizedString___ctor(pUVar1);
  this->super._descriptionLocKey = pUVar1;
  func_0x00018044ee10(&this->super._descriptionLocKey);
  pUVar1 = (UnityEngine_Localization_LocalizedString_o *)
           func_0x00018044fd60(UnityEngine_Localization_LocalizedString_TypeInfo);
  UnityEngine_Localization_LocalizedString___ctor(pUVar1);
  this->super._unlockRequirementsDescriptionLocKey = pUVar1;
  func_0x00018044ee10(&this->super._unlockRequirementsDescriptionLocKey,pUVar1);
  return;
}


