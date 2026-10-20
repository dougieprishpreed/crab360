// RVA 0x678790


UnityEngine_Vector2_o
World_Evolutions_Abilities_Passive_Fur_EvoAbilityData__get_DropRadius
          (UnityEngine_Splines_SplineExtrude_o *__this,MethodInfo *method)

{
  return (UnityEngine_Vector2_o)this->m_Range.fields;
}


// RVA 0x678690


World_Items_FoodDropChancesData_o *
World_Evolutions_Abilities_Passive_Fur_EvoAbilityData__FoodDropChances
          (World_Evolutions_Abilities_Passive_Fur_EvoAbilityData_o *__this,int32_t levelUpRarity,
          MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  Il2CppObject *arg0;
  Il2CppObject *arg1;
  System_String_o *pSVar3;
  System_NotSupportedException_o *__this_00;
  World_Items_FoodDropChancesData_o *pWVar4;
  int32_t aiStackX_10 [4];
  undefined4 auStackX_20 [2];
  
  if (levelUpRarity == 0) {
    return this->_commonFoodDropChances;
  }
  if (levelUpRarity == 1) {
    return this->_rareFoodDropChances;
  }
  if (levelUpRarity == 2) {
    return this->_epicFoodDropChances;
  }
  if (levelUpRarity == 3) {
    return this->_legendaryFoodDropChances;
  }
  aiStackX_10[0] = levelUpRarity;
  uVar2 = func_0x00018044faf0(&General_ERarity_TypeInfo);
  arg0 = (Il2CppObject *)func_0x00018044ede0(uVar2,aiStackX_10);
  auStackX_20[0] = 0x3eb;
  uVar2 = func_0x00018044faf0(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
  arg1 = (Il2CppObject *)func_0x00018044ede0(uVar2,auStackX_20);
  pSVar3 = (System_String_o *)func_0x00018044faf0(&Str_Unsupported_rarity___0__for__1_);
  pSVar3 = System_String__Format(pSVar3,arg0,arg1);
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00,pSVar3);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Passive_Fur_EvoAbilityData_FoodDropChances__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  pWVar4 = (World_Items_FoodDropChancesData_o *)(*pcVar1)();
  return pWVar4;
}


