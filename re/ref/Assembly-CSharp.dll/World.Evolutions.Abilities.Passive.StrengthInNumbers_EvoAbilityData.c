// RVA 0x695ea0


float World_Evolutions_Abilities_Passive_StrengthInNumbers_EvoAbilityData__CalculatePlayerCataclysmResistancePercentageAtLevel
                (World_Evolutions_Abilities_Passive_StrengthInNumbers_EvoAbilityData_o *__this,
                World_Evolutions_IEvolutionHandler_o *evolutionHandler,int32_t level,
                MethodInfo *method)

{
  return ((float)level *
         this->_playerCataclysmResistancePercentageToIncreasePerAllyPerLevel) / 100.0;
}


// RVA 0x695f40


System_String_o *
World_Evolutions_Abilities_Passive_StrengthInNumbers_EvoAbilityData__GeneratePlayerLevelInfoValueText
          (World_Evolutions_Abilities_Passive_StrengthInNumbers_EvoAbilityData_o *__this,
          World_Evolutions_IEvolutionHandler_o *evolutionHandler,int32_t level,int32_t rarity,
          MethodInfo *method)

{
  Il2CppObject *arg0;
  System_String_o *pSVar1;
  float afStackX_18 [4];
  
  afStackX_18[0] =
       (((float)level *
        this->_playerCataclysmResistancePercentageToIncreasePerAllyPerLevel) / 100.0) *
       100.0;
  arg0 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,afStackX_18);
  pSVar1 = System_String__Format(_Str__0_0____,arg0);
  return pSVar1;
}


// RVA 0x695e80


float World_Evolutions_Abilities_Passive_StrengthInNumbers_EvoAbilityData__CalculateAllyCataclysmResistancePercentageAtLevel
                (World_Evolutions_Abilities_Passive_StrengthInNumbers_EvoAbilityData_o *__this,
                World_Evolutions_IEvolutionHandler_o *evolutionHandler,int32_t level,
                MethodInfo *method)

{
  return ((float)level *
         this->_allyCataclysmResistancePercentageToIncreasePerAllyPerLevel) / 100.0;
}


// RVA 0x695ec0


System_String_o *
World_Evolutions_Abilities_Passive_StrengthInNumbers_EvoAbilityData__GenerateAllyLevelInfoValueText
          (World_Evolutions_Abilities_Passive_StrengthInNumbers_EvoAbilityData_o *__this,
          World_Evolutions_IEvolutionHandler_o *evolutionHandler,int32_t level,int32_t rarity,
          MethodInfo *method)

{
  Il2CppObject *arg0;
  System_String_o *pSVar1;
  float afStackX_18 [4];
  
  afStackX_18[0] =
       (((float)level * this->_allyCataclysmResistancePercentageToIncreasePerAllyPerLevel
        ) / 100.0) * 100.0;
  arg0 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,afStackX_18);
  pSVar1 = System_String__Format(_Str__0_0____,arg0);
  return pSVar1;
}


