// RVA 0x5c3570


System_Guid_o *
GlobalGameDataHolder__get_WarningDamageAreaColour
          (System_Guid_o *__return_storage_ptr__,System_Drawing_Imaging_ImageCodecInfo_o *__this,
          MethodInfo *method)

{
  int16_t iVar1;
  int16_t iVar2;
  uint8_t uVar3;
  uint8_t uVar4;
  uint8_t uVar5;
  uint8_t uVar6;
  uint8_t uVar7;
  uint8_t uVar8;
  uint8_t uVar9;
  uint8_t uVar10;
  
  iVar1 = this->_formatID.fields._b;
  iVar2 = this->_formatID.fields._c;
  uVar3 = this->_formatID.fields._d;
  uVar4 = this->_formatID.fields._e;
  uVar5 = this->_formatID.fields._f;
  uVar6 = this->_formatID.fields._g;
  uVar7 = this->_formatID.fields._h;
  uVar8 = this->_formatID.fields._i;
  uVar9 = this->_formatID.fields._j;
  uVar10 = this->_formatID.fields._k;
  (__return_storage_ptr__->fields)._a = this->_formatID.fields._a;
  (__return_storage_ptr__->fields)._b = iVar1;
  (__return_storage_ptr__->fields)._c = iVar2;
  (__return_storage_ptr__->fields)._d = uVar3;
  (__return_storage_ptr__->fields)._e = uVar4;
  (__return_storage_ptr__->fields)._f = uVar5;
  (__return_storage_ptr__->fields)._g = uVar6;
  (__return_storage_ptr__->fields)._h = uVar7;
  (__return_storage_ptr__->fields)._i = uVar8;
  (__return_storage_ptr__->fields)._j = uVar9;
  (__return_storage_ptr__->fields)._k = uVar10;
  return __return_storage_ptr__;
}


// RVA 0x5c3410


UnityEngine_Playables_Playable_o *
GlobalGameDataHolder__get_DeadlyDamageAreaColour
          (UnityEngine_Playables_Playable_o *__return_storage_ptr__,
          UnityEngine_Timeline_ScheduleRuntimeClip_o *__this,MethodInfo *method)

{
  UnityEngine_Playables_Playable_o *pUVar1;
  uint32_t uVar2;
  undefined4 uVar3;
  
  pUVar1 = &this->m_ParentMixer;
  uVar2 = (pUVar1->fields).m_Handle.fields.m_Version;
  uVar3 = *(undefined4 *)&(pUVar1->fields).m_Handle.fields.field_0xc;
  (__return_storage_ptr__->fields).m_Handle.fields.m_Handle =
       this->m_ParentMixer.fields.m_Handle.fields.m_Handle;
  (__return_storage_ptr__->fields).m_Handle.fields.m_Version = uVar2;
  *(undefined4 *)&(__return_storage_ptr__->fields).m_Handle.fields.field_0xc = uVar3;
  return __return_storage_ptr__;
}


// RVA 0x586ec0


Unity_Services_Core_Telemetry_Internal_IDiagnosticsFactory_o *
GlobalGameDataHolder__get_ItemMappings
          (Unity_Services_Core_Registration_CorePackageInitializer_o *__this,MethodInfo *method)

{
  return this->_DiagnosticsFactory_k__BackingField;
}


// RVA 0x58f140


Unity_Services_Core_Telemetry_Internal_IMetricsFactory_o *
GlobalGameDataHolder__get_PoiMappings
          (Unity_Services_Core_Registration_CorePackageInitializer_o *__this,MethodInfo *method)

{
  return this->_MetricsFactory_k__BackingField;
}


// RVA 0x5c3540


Unity_Services_Core_Threading_Internal_UnityThreadUtilsInternal_o *
GlobalGameDataHolder__get_MapElementsMappings
          (Unity_Services_Core_Registration_CorePackageInitializer_o *__this,MethodInfo *method)

{
  return this->_UnityThreadUtils_k__BackingField;
}


// RVA 0x5c3420


System_String_o *
GlobalGameDataHolder__get_EnemyMappings
          (UnityEngine_Accessibility_AccessibilityNode_o *__this,MethodInfo *method)

{
  return this->m_Hint;
}


// RVA 0x5c33d0


System_String_o *
GlobalGameDataHolder__get_BossTierData
          (QFSW_QC_Suggestors_CommandSuggestion_o *__this,MethodInfo *method)

{
  return this->_SecondarySignature_k__BackingField;
}


// RVA 0x5c3430


UnityEngine_Accessibility_AccessibilityNode_o *
GlobalGameDataHolder__get_EvolutionAbilitiesData
          (UnityEngine_Accessibility_AccessibilityNode_o *__this,MethodInfo *method)

{
  return this->m_Parent;
}


// RVA 0x5c3550


System_Collections_Generic_IList_AccessibilityNode__o *
GlobalGameDataHolder__get_SpecializationAbilitiesData
          (UnityEngine_Accessibility_AccessibilityNode_o *__this,MethodInfo *method)

{
  return (System_Collections_Generic_IList_AccessibilityNode__o *)this->m_Children;
}


// RVA 0x5c33c0


Mono_Security_Interface_ICertificateValidator_o *
GlobalGameDataHolder__get_AffinityMappings
          (Mono_Security_Interface_MonoTlsSettings_o *__this,MethodInfo *method)

{
  return this->certificateValidator;
}


// RVA 0x5c3530


System_Collections_Generic_Dictionary_GridInformation_GridInformationKey__GridInformation_GridInformationValue__o
* GlobalGameDataHolder__get_KeywordMappingData
            (UnityEngine_Tilemaps_GridInformation_o *__this,MethodInfo *method)

{
  return this->_PositionProperties_k__BackingField;
}


// RVA 0x5c3560


BezierSolution_BezierSpline_o *
GlobalGameDataHolder__get_StatNameMappings(BezierSolution_BezierPoint_o *__this,MethodInfo *method)

{
  return this->_spline_k__BackingField;
}


// RVA 0x516ea0


Unity_Services_RemoteConfig_WebRequest_WebRequestResponse_o *
GlobalGameDataHolder__get_OriginalWorldStats
          (Unity_Services_RemoteConfig_WebRequest_WebRequestException_o *__this,MethodInfo *method)

{
  return this->_Response_k__BackingField;
}


// RVA 0x5c3400


int64_t GlobalGameDataHolder__get_DamageTypes
                  (Unity_Services_Authentication_PlayerAccounts_WebRequestException_o *__this,
                  MethodInfo *method)

{
  return this->_ResponseCode_k__BackingField;
}


// RVA 0x516ed0


System_Collections_Generic_IDictionary_string__string__o *
GlobalGameDataHolder__get_TutorialStepsInfoHolder
          (Unity_Services_Authentication_PlayerAccounts_WebRequestException_o *__this,
          MethodInfo *method)

{
  return this->_ResponseHeaders_k__BackingField;
}


// RVA 0x5c33f0


Unity_Properties_IProperty_o *
GlobalGameDataHolder__get_CodexSectionsInfoHolder
          (Unity_Properties_PathVisitor_o *__this,MethodInfo *method)

{
  return this->_Property_k__BackingField;
}


// RVA 0x5c33b0


System_String_o *
GlobalGameDataHolder__get_AchievementsSectionsInfoHolder
          (UnityEngine_Timeline_TimelineClip_o *__this,MethodInfo *method)

{
  return this->m_DisplayName;
}


// RVA 0x5c33e0


Mono_Security_X509_X509ExtensionCollection_o *
GlobalGameDataHolder__get_ChallengeTreeStructure
          (Mono_Security_X509_X509Certificate_o *__this,MethodInfo *method)

{
  return this->extensions;
}


// RVA 0x5c3440


Unity_Services_Authentication_IAuthenticationSettings_o *
GlobalGameDataHolder__get_FontLocaleMappingses
          (Unity_Services_Authentication_AuthenticationServiceInternal_o *__this,MethodInfo *method)

{
  return this->_Settings_k__BackingField;
}


// RVA 0x5c3450


Unity_Services_Authentication_IAuthenticationNetworkClient_o *
GlobalGameDataHolder__get_GameInputSpriteMappingHolder
          (Unity_Services_Authentication_AuthenticationServiceInternal_o *__this,MethodInfo *method)

{
  return this->_NetworkClient_k__BackingField;
}


// RVA 0x5c3460


GlobalGameDataHolder_o * GlobalGameDataHolder__get_Instance(MethodInfo *method)

{
  bool bVar1;
  GlobalGameDataHolder_o *pGVar2;
  
  pGVar2 = GlobalGameDataHolder_TypeInfo->static_fields->__instance;
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pGVar2,(UnityEngine_Object_o *)0x0);
  if (bVar1) {
    pGVar2 = (GlobalGameDataHolder_o *)
             UnityEngine_Resources__Load<object>
                       (_Str_GlobalGameDataHolder,
                        _Method_UnityEngine_Resources_Load<GlobalGameDataHolder>__);
    GlobalGameDataHolder_TypeInfo->static_fields->__instance = pGVar2;
    func_0x00018044ee10(GlobalGameDataHolder_TypeInfo->static_fields,pGVar2);
  }
  return GlobalGameDataHolder_TypeInfo->static_fields->__instance;
}


// RVA 0x5c3280


void GlobalGameDataHolder__Awaken(GlobalGameDataHolder_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  GlobalGameDataHolder_StaticFields *pGVar3;
  ulonglong uVar4;
  bool bVar5;
  
  GlobalGameDataHolder_TypeInfo->static_fields->__instance = __this;
  pGVar3 = GlobalGameDataHolder_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pGVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pGVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x5c32e0


void GlobalGameDataHolder___ctor(GlobalGameDataHolder_o *__this,MethodInfo *method)

{
  General_ColourRarityMapping_o *__this_00;
  MethodInfo *method_00;
  UnityEngine_Color_Fields UStack_18;
  
  __this_00 = (General_ColourRarityMapping_o *)
              func_0x00018044fd60(General_ColourRarityMapping_TypeInfo);
  General_ColourRarityMapping___ctor(__this_00);
  this->_rarityColours = __this_00;
  func_0x00018044ee10(&this->_rarityColours,__this_00);
  UStack_18.r = 0.0;
  UStack_18.g = 0.0;
  UStack_18.b = 0.0;
  UStack_18.a = 0.0;
  UnityEngine_ColorUtility__TryParseHtmlString
            (_Str__fcad03,(UnityEngine_Color_o *)&UStack_18);
  method_00 = (MethodInfo *)0x0;
  this->warningDamageAreaColour.fields.r = UStack_18.r;
  this->warningDamageAreaColour.fields.g = UStack_18.g;
  this->warningDamageAreaColour.fields.b = UStack_18.b;
  this->warningDamageAreaColour.fields.a = UStack_18.a;
  UStack_18.r = 0.0;
  UStack_18.g = 0.0;
  UStack_18.b = 0.0;
  UStack_18.a = 0.0;
  UnityEngine_ColorUtility__TryParseHtmlString
            (_Str__c4001a,(UnityEngine_Color_o *)&UStack_18);
  this->deadlyDamageAreaColour.fields.r = UStack_18.r;
  this->deadlyDamageAreaColour.fields.g = UStack_18.g;
  this->deadlyDamageAreaColour.fields.b = UStack_18.b;
  this->deadlyDamageAreaColour.fields.a = UStack_18.a;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method_00);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


