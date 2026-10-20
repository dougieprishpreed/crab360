// RVA 0x7ba760


System_String_o *
Unlockables_Challenges_ChallengeUnlockableInfoEntry__get_ExtraDetailsText
          (Unlockables_Challenges_ChallengeUnlockableInfoEntry_o *__this,MethodInfo *method)

{
  UnityEngine_Localization_LocalizedString_o *__this_00;
  code *pcVar1;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_string__o *pUVar2;
  System_String_o *pSVar3;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_T__o UStack_48;
  undefined *puStack_30;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_string__o UStack_28;
  
  __this_00 = this->_extraDetailsLocKey;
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
  puStack_30 = &UNK_1807ba77d;
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar1)();
  return pSVar3;
}


// RVA 0x600250


int32_t Unlockables_Challenges_ChallengeUnlockableInfoEntry__get_PerceivedDifficulty
                  (NavMeshPlus_Components_NavMeshSurface_o *__this,MethodInfo *method)

{
  return this->m_TileSize;
}


// RVA 0x622310


bool Unlockables_Challenges_ChallengeUnlockableInfoEntry__get_IsHiddenInCurrentBuild
               (Unity_Services_Analytics_AnalyticsServiceInstance_o *__this,MethodInfo *method)

{
  return this->m_IsActive;
}


// RVA 0x7ba6f0


void Unlockables_Challenges_ChallengeUnlockableInfoEntry___ctor
               (Unlockables_Challenges_ChallengeUnlockableInfoEntry_o *__this,MethodInfo *method)

{
  UnityEngine_Localization_LocalizedString_o *pUVar1;
  
  pUVar1 = (UnityEngine_Localization_LocalizedString_o *)
           func_0x00018044fd60(UnityEngine_Localization_LocalizedString_TypeInfo);
  UnityEngine_Localization_LocalizedString___ctor(pUVar1);
  this->_extraDetailsLocKey = pUVar1;
  func_0x00018044ee10(&this->_extraDetailsLocKey);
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


