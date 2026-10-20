// RVA 0x676c20


float World_Evolutions_Abilities_Passive_Extremophile_EvoAbilityData__CalculateCataclysmResistancePercentageAtLevel
                (World_Evolutions_Abilities_Passive_Extremophile_EvoAbilityData_o *__this,
                World_Evolutions_IEvolutionHandler_o *evolutionHandler,int32_t level,
                MethodInfo *method)

{
  System_Single_array *pSVar1;
  System_Single_array *pSVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  
  pSVar1 = this->_cataclysmResistancePercentageToIncreaseEachLevel;
  if (pSVar1 == (System_Single_array *)0x0) {
    FUN_18044fdc0();
    pcVar3 = (code *)swi(3);
    fVar7 = (float)(*pcVar3)();
    return fVar7;
  }
  fVar7 = 0.0;
  if (0 < level) {
    uVar5 = 0;
    pSVar2 = this->_cataclysmResistancePercentageToIncreaseEachLevel;
    uVar6 = (int)pSVar1->max_length - 1;
    do {
      uVar4 = uVar6;
      if ((int)uVar5 < (int)uVar6) {
        uVar4 = uVar5;
      }
      if ((uint)pSVar2->max_length <= uVar4) {
        FUN_18044fdb0();
        pcVar3 = (code *)swi(3);
        fVar7 = (float)(*pcVar3)();
        return fVar7;
      }
      uVar5 = uVar5 + 1;
      fVar7 = fVar7 + pSVar2->m_Items[(int)uVar4];
    } while ((int)uVar5 < level);
  }
  return fVar7 / 100.0;
}


// RVA 0x676c80


System_String_o *
World_Evolutions_Abilities_Passive_Extremophile_EvoAbilityData__GenerateLevelInfoValueText
          (World_Evolutions_Abilities_Passive_Extremophile_EvoAbilityData_o *__this,
          World_Evolutions_IEvolutionHandler_o *evolutionHandler,int32_t level,int32_t rarity,
          MethodInfo *method)

{
  System_Single_array *pSVar1;
  System_Single_array *pSVar2;
  code *pcVar3;
  uint uVar4;
  Il2CppObject *arg0;
  System_String_o *pSVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float afStackX_18 [4];
  
  pSVar1 = this->_cataclysmResistancePercentageToIncreaseEachLevel;
  if (pSVar1 == (System_Single_array *)0x0) {
    FUN_18044fdc0();
    pcVar3 = (code *)swi(3);
    pSVar5 = (System_String_o *)(*pcVar3)();
    return pSVar5;
  }
  fVar8 = 0.0;
  if (0 < level) {
    uVar6 = 0;
    pSVar2 = this->_cataclysmResistancePercentageToIncreaseEachLevel;
    uVar7 = (int)pSVar1->max_length - 1;
    do {
      uVar4 = uVar7;
      if ((int)uVar6 < (int)uVar7) {
        uVar4 = uVar6;
      }
      if ((uint)pSVar2->max_length <= uVar4) {
        FUN_18044fdb0();
        pcVar3 = (code *)swi(3);
        pSVar5 = (System_String_o *)(*pcVar3)();
        return pSVar5;
      }
      uVar6 = uVar6 + 1;
      fVar8 = fVar8 + pSVar2->m_Items[(int)uVar4];
    } while ((int)uVar6 < level);
  }
  afStackX_18[0] = (fVar8 / 100.0) * 100.0;
  arg0 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,afStackX_18);
  pSVar5 = System_String__Format(_Str__0_0____,arg0);
  return pSVar5;
}


