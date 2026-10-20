// RVA 0x6d11e0


bool Unlockables_Evolutions_EvolutionInfo__get_HasSpecialisation
               (Unlockables_Evolutions_EvolutionInfo_o *__this,MethodInfo *method)

{
  if (cRam0000000184bde6f5 == '\0') {
    il2cpp_init_metadata(&Method_System_Nullable<int>_get_HasValue__);
    cRam0000000184bde6f5 = 1;
    return this->SpecializationLevel.fields.hasValue;
  }
  return this->SpecializationLevel.fields.hasValue;
}


// RVA 0x6d1190


void Unlockables_Evolutions_EvolutionInfo___ctor
               (Unlockables_Evolutions_EvolutionInfo_o *__this,int32_t evolutionAbilityId,
               int32_t rarity,int32_t currentLevel,System_Nullable_int__o specializationLevel,
               World_Evolutions_Abilities_AEvolutionAbilityData_o *abilityData,
               World_Evolutions_EvolutionAbilityIdInformationEntry_o *abilityInformation,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_Evolutions_Abilities_AEvolutionAbilityData_o **ppWVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->EvolutionAbilityId = evolutionAbilityId;
  this->AbilityData = abilityData;
  this->MinRarity = rarity;
  this->CurrentLevel = currentLevel;
  this->SpecializationLevel.fields = specializationLevel.fields;
  ppWVar3 = &this->AbilityData;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppWVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppWVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


