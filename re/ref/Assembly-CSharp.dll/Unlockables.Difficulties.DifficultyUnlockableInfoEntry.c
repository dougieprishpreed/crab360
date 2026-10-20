// RVA 0x6cecb0


void Unlockables_Difficulties_DifficultyUnlockableInfoEntry___ctor
               (Unlockables_Difficulties_DifficultyUnlockableInfoEntry_o *__this,MethodInfo *method)

{
  UnityEngine_Localization_LocalizedString_o *pUVar1;
  System_Collections_Generic_List_AUnlockableReward__o *__this_00;
  
  __this_00 = (System_Collections_Generic_List_AUnlockableReward__o *)
              func_0x00018044fd60(System_Collections_Generic_List<AUnlockableReward>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<AUnlockableReward>__ctor__);
  this->_rewards = __this_00;
  func_0x00018044ee10(&this->_rewards);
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


