// RVA 0x516080


int32_t Twitch_LocalizationSupport_LocalisedVariableData__get_VariableType
                  (UniCSV_CsvColumnIndexAttribute_o *__this,MethodInfo *method)

{
  return this->_Index_k__BackingField;
}


// RVA 0x54d010


void Twitch_LocalizationSupport_LocalisedVariableData__set_VariableKey
               (Unity_Services_Core_Registration_CorePackageInitializer_o *__this,
               Unity_Services_Core_Device_InstallationId_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Unity_Services_Core_Device_InstallationId_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_InstallationId_k__BackingField = value;
  ppUVar3 = &this->_InstallationId_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x517080


void Twitch_LocalizationSupport_LocalisedVariableData__set_RawValue
               (Unity_Services_Core_Components_ServicesBehaviour_o *__this,
               Unity_Services_Core_IUnityServices_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Unity_Services_Core_IUnityServices_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_Services_k__BackingField = value;
  ppUVar3 = &this->_Services_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x5c5410


void Twitch_LocalizationSupport_LocalisedVariableData__set_LocalisedTableName
               (UnityEngine_AddressableAssets_Initialization_CacheInitializationData_o *__this,
               int64_t value,MethodInfo *method)

{
  this->m_MaximumCacheSize = value;
  return;
}


// RVA 0x5c5330


Twitch_LocalizationSupport_LocalisedVariableData_o *
Twitch_LocalizationSupport_LocalisedVariableData__GenerateRawData
          (System_String_o *key,System_String_o *value,MethodInfo *method)

{
  Twitch_LocalizationSupport_LocalisedVariableData_o *__this;
  
  __this = (Twitch_LocalizationSupport_LocalisedVariableData_o *)
           func_0x00018044fd60(Twitch_LocalizationSupport_LocalisedVariableData_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method);
  this->_VariableType_k__BackingField = 0;
  this->_VariableKey_k__BackingField = key;
  func_0x00018044ee10(&this->_VariableKey_k__BackingField,key);
  this->_RawValue_k__BackingField = value;
  func_0x00018044ee10(&this->_RawValue_k__BackingField,value);
  this->_LocalisedTableName_k__BackingField.fields =
       (System_Nullable_ETableName__Fields)0x0;
  return __this;
}


// RVA 0x5c5280


Twitch_LocalizationSupport_LocalisedVariableData_o *
Twitch_LocalizationSupport_LocalisedVariableData__GenerateLocalisedData
          (System_String_o *key,System_String_o *value,int32_t tableName,MethodInfo *method)

{
  System_Nullable_ETableName__Fields SVar1;
  Twitch_LocalizationSupport_LocalisedVariableData_o *__this;
  MethodInfo *method_00;
  System_Nullable_ETableName__Fields SStackX_8;
  
  SStackX_8.hasValue = false;
  SStackX_8._1_3_ = 0;
  SStackX_8.value = 0;
  method_00 = _Method_System_Nullable<ETableName>__ctor__;
  System_Nullable<EventToken>___ctor
            ((Unity_Cinemachine_PrioritySettings_o)&SStackX_8,tableName,
             _Method_System_Nullable<ETableName>__ctor__);
  __this = (Twitch_LocalizationSupport_LocalisedVariableData_o *)
           func_0x00018044fd60(Twitch_LocalizationSupport_LocalisedVariableData_TypeInfo);
  SVar1 = SStackX_8;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method_00);
  this->_VariableType_k__BackingField = 1;
  this->_VariableKey_k__BackingField = key;
  func_0x00018044ee10(&this->_VariableKey_k__BackingField,key);
  this->_RawValue_k__BackingField = value;
  func_0x00018044ee10(&this->_RawValue_k__BackingField,value);
  this->_LocalisedTableName_k__BackingField.fields = SVar1;
  return __this;
}


// RVA 0x5c53c0


void Twitch_LocalizationSupport_LocalisedVariableData___ctor
               (Twitch_LocalizationSupport_LocalisedVariableData_o *__this,int32_t variableType,
               System_String_o *key,System_String_o *value,
               System_Nullable_ETableName__o localisedTableName,MethodInfo *method)

{
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             (MethodInfo *)key);
  this->_VariableType_k__BackingField = variableType;
  this->_VariableKey_k__BackingField = key;
  func_0x00018044ee10(&this->_VariableKey_k__BackingField,key);
  this->_RawValue_k__BackingField = value;
  func_0x00018044ee10(&this->_RawValue_k__BackingField,value);
  this->_LocalisedTableName_k__BackingField.fields = localisedTableName.fields;
  return;
}


// RVA 0x5c5110


System_String_o *
Twitch_LocalizationSupport_LocalisedVariableData__FetchVariableValue
          (Twitch_LocalizationSupport_LocalisedVariableData_o *__this,MethodInfo *method)

{
  code *pcVar1;
  uint32_t tableName;
  UnityEngine_Localization_LocalizedString_o *__this_00;
  System_String_o *pSVar2;
  undefined8 uVar3;
  Il2CppObject *arg1;
  Il2CppObject *arg0;
  System_NotImplementedException_o *__this_01;
  int32_t aiStackX_8 [2];
  System_Nullable_ETableName__Fields SStackX_18;
  
  if (this->_VariableType_k__BackingField == 0) {
    return this->_RawValue_k__BackingField;
  }
  if (this->_VariableType_k__BackingField != 1) {
    aiStackX_8[0] =
         Twitch_LocalizationSupport_LocalisedVariableData__get_VariableType
                   ((UniCSV_CsvColumnIndexAttribute_o *)__this);
    uVar3 = func_0x00018044faf0(&Twitch_LocalizationSupport_EVariableType_TypeInfo);
    arg1 = (Il2CppObject *)func_0x00018044ede0(uVar3,aiStackX_8);
    arg0 = (Il2CppObject *)func_0x00018044faf0(&Str_LocalisedVariableData);
    pSVar2 = (System_String_o *)func_0x00018044faf0(&Str___0___Unsupported_variable_type___1_);
    pSVar2 = System_String__Format(pSVar2,arg0,arg1);
    uVar3 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
    __this_01 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar3);
    System_NotImplementedException___ctor(__this_01,pSVar2);
    uVar3 = func_0x00018044faf0(&
                                Method_Twitch_LocalizationSupport_LocalisedVariableData_FetchVariableValue__
                               );
    FUN_18044fd80(__this_01,uVar3);
    pcVar1 = (code *)swi(3);
    pSVar2 = (System_String_o *)(*pcVar1)();
    return pSVar2;
  }
  SStackX_18 = this->_LocalisedTableName_k__BackingField.fields;
  if (SStackX_18.hasValue != false) {
    tableName = System_Nullable<EventToken>__get_Value
                          ((System_Nullable_uint__o)&SStackX_18,
                           _Method_System_Nullable<ETableName>_get_Value__);
    pSVar2 = this->_RawValue_k__BackingField;
    __this_00 = ODD_Localization_Localization__GetLocKey(tableName,pSVar2);
    if (__this_00 != (UnityEngine_Localization_LocalizedString_o *)0x0) {
      pSVar2 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                         (__this_00);
      return pSVar2;
    }
  }
  return _Str__ERROR_;
}


