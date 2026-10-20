// RVA 0x7fc6e0


Unity_Cinemachine_CinemachineSplineDollyLookAtTargets_Item_o *
EIC_RunEventHistory_Evolved_RunEvent__get_Data
          (Unity_Cinemachine_CinemachineSplineDollyLookAtTargets_Item_o *__return_storage_ptr__,
          UnityEngine_Splines_SplineData_CinemachineSplineDollyLookAtTargets_Item__o *__this,
          MethodInfo_7FC6E0 *method)

{
  undefined8 uVar1;
  Unity_Cinemachine_CinemachineSplineDollyLookAtTargets_Item_o *pUVar2;
  float fVar3;
  float fVar4;
  
  pUVar2 = &this->m_DefaultValue;
  fVar3 = (pUVar2->fields).Offset.fields.x;
  fVar4 = (pUVar2->fields).Offset.fields.y;
  uVar1 = *(undefined8 *)&this->m_DefaultValue.fields.Offset.fields.z;
  (__return_storage_ptr__->fields).LookAt = this->m_DefaultValue.fields.LookAt;
  (__return_storage_ptr__->fields).Offset.fields.x = fVar3;
  (__return_storage_ptr__->fields).Offset.fields.y = fVar4;
  *(undefined8 *)&(__return_storage_ptr__->fields).Offset.fields.z = uVar1;
  return __return_storage_ptr__;
}


// RVA 0x7fc700


void EIC_RunEventHistory_Evolved_RunEvent__set_Data
               (UnityEngine_Splines_SplineData_CinemachineSplineDollyLookAtTargets_Item__o *__this,
               Unity_Cinemachine_CinemachineSplineDollyLookAtTargets_Item_o *value,
               MethodInfo_7FC700 *method)

{
  ulonglong *puVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  float fVar4;
  float fVar5;
  Unity_Cinemachine_CinemachineSplineDollyLookAtTargets_Item_o *pUVar6;
  ulonglong uVar7;
  bool bVar8;
  
  fVar4 = (value->fields).Offset.fields.x;
  fVar5 = (value->fields).Offset.fields.y;
  uVar2 = *(undefined8 *)&(value->fields).Offset.fields.z;
  this->m_DefaultValue.fields.LookAt = (value->fields).LookAt;
  pUVar6 = &this->m_DefaultValue;
  (pUVar6->fields).Offset.fields.x = fVar4;
  (pUVar6->fields).Offset.fields.y = fVar5;
  *(undefined8 *)&this->m_DefaultValue.fields.Offset.fields.z = uVar2;
  pUVar6 = &this->m_DefaultValue;
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)((ulonglong)pUVar6 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar8 = uVar3 == *puVar1;
      if (bVar8) {
        *puVar1 = uVar3 | 1L << ((uint)((ulonglong)pUVar6 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar8);
  }
  return;
}


// RVA 0x7fc590


void EIC_RunEventHistory_Evolved_RunEvent___ctor
               (EIC_RunEventHistory_Evolved_RunEvent_o *__this,
               World_Evolutions_EvolutionUpgradeData_o *data,MethodInfo *method)

{
  int32_t iVar1;
  System_DateTime_o SVar2;
  System_DateTime_Fields SStackX_8;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  SStackX_8._dateData = 0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method);
  SStackX_8._dateData = (uint64_t)System_DateTime__get_Now();
  SVar2 = System_DateTime__ToUniversalTime((System_DateTime_o)&SStackX_8);
  iVar1 = (data->fields).NumLevels;
  this->super._TimeStamp_k__BackingField.fields._dateData =
       (uint64_t)SVar2.fields._dateData;
  uStack_28 = (System_String_o *)0x0;
  uStack_20 = (System_String_o *)0x0;
  uStack_18 = 0;
  uStack_28 = World_Evolutions_EEvolutionAbilityIdExt__ToStringFast
                        ((data->fields).EvolutionAbilityId);
  func_0x00018044ee10(&uStack_28);
  uStack_20 = General_ERarityExt__ToStringFast((data->fields).Rarity);
  func_0x00018044ee10(&uStack_20,uStack_20);
  uStack_18 = CONCAT44(uStack_18._4_4_,iVar1);
  *(undefined4 *)&this->_Data_k__BackingField.fields.AbilityId = (undefined4)uStack_28;
  *(undefined4 *)((longlong)&this->_Data_k__BackingField.fields.AbilityId + 4) =
       uStack_28._4_4_;
  *(undefined4 *)&this->_Data_k__BackingField.fields.Rarity = (undefined4)uStack_20;
  *(undefined4 *)((longlong)&this->_Data_k__BackingField.fields.Rarity + 4) =
       uStack_20._4_4_;
  *(undefined8 *)&this->_Data_k__BackingField.fields.Level = uStack_18;
  func_0x00018044ee10(&this->_Data_k__BackingField,0);
  return;
}


