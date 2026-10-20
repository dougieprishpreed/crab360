// RVA 0x80ac00


void EIC_RunEventHistory_UnlockedEvolutionDataRaw___ctor
               (EIC_RunEventHistory_UnlockedEvolutionDataRaw_o *__this,int32_t abilityId,
               int32_t rarity,int32_t level,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  pSVar1 = World_Evolutions_EEvolutionAbilityIdExt__ToStringFast(abilityId);
  this->AbilityId = pSVar1;
  func_0x00018044ee10(__this);
  pSVar1 = General_ERarityExt__ToStringFast(rarity);
  this->Rarity = pSVar1;
  func_0x00018044ee10(&this->Rarity,pSVar1);
  this->Level = level;
  return;
}


// RVA 0x80ab50


void EIC_RunEventHistory_UnlockedEvolutionDataRaw___ctor
               (EIC_RunEventHistory_UnlockedEvolutionDataRaw_o *__this,
               World_Evolutions_EvolutionUpgradeData_o *evolutionUpgradeData,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  pSVar1 = World_Evolutions_EEvolutionAbilityIdExt__ToStringFast
                     ((evolutionUpgradeData->fields).EvolutionAbilityId);
  this->AbilityId = pSVar1;
  func_0x00018044ee10(__this);
  pSVar1 = General_ERarityExt__ToStringFast((evolutionUpgradeData->fields).Rarity)
  ;
  this->Rarity = pSVar1;
  func_0x00018044ee10(&this->Rarity,pSVar1);
  this->Level = (evolutionUpgradeData->fields).NumLevels;
  return;
}


// RVA 0x80aaa0


World_Evolutions_EvolutionUpgradeData_o *
EIC_RunEventHistory_UnlockedEvolutionDataRaw__ToEvolutionUpgradeData
          (World_Evolutions_EvolutionUpgradeData_o *__return_storage_ptr__,
          EIC_RunEventHistory_UnlockedEvolutionDataRaw_o *__this,MethodInfo *method)

{
  int32_t aIndex;
  System_String_o *value;
  int32_t aV1;
  int32_t aV2;
  
  value = this->AbilityId;
  if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  aV1 = System_Enum__Parse<Int32Enum>(value,_Method_System_Enum_Parse<EEvolutionAbilityId>__);
  aV2 = System_Enum__Parse<Int32Enum>(this->Rarity,_Method_System_Enum_Parse<ERarity>__);
  aIndex = this->Level;
  (__return_storage_ptr__->fields).EvolutionAbilityId = 0;
  (__return_storage_ptr__->fields).Rarity = 0;
  (__return_storage_ptr__->fields).NumLevels = 0;
  Helpers_FpsCaptureData___ctor
            ((MoreMountains_Tools_MMGeometry_MMEdge_o *)__return_storage_ptr__,aV1,aV2,aIndex);
  return __return_storage_ptr__;
}


