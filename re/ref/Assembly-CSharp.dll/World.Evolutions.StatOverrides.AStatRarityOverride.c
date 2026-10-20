// RVA 0x656ca0


bool World_Evolutions_StatOverrides_AStatRarityOverride__TryGetStatRarityMultiplier
               (World_Evolutions_StatOverrides_AStatRarityOverride_o *__this,int32_t rarity,
               float *rarityOverrideValue,MethodInfo *method)

{
  bool bVar1;
  code *pcVar2;
  undefined1 uVar3;
  OverridableFloatValue_o *pOVar4;
  System_Type_o *arg0;
  undefined8 uVar5;
  Il2CppObject *arg2;
  Il2CppObject *arg1;
  System_String_o *pSVar6;
  System_NotSupportedException_o *__this_00;
  float fVar7;
  int32_t aiStackX_10 [2];
  
  if (rarity == 1) {
    pOVar4 = this->_rareMultiplierOverride;
  }
  else if (rarity == 2) {
    pOVar4 = this->_epicMultiplierOverride;
  }
  else {
    if (rarity != 3) {
      arg0 = System_Object__GetType((Il2CppObject *)__this);
      aiStackX_10[0] = rarity;
      uVar5 = func_0x00018044faf0(&General_ERarity_TypeInfo);
      arg2 = (Il2CppObject *)func_0x00018044ede0(uVar5,aiStackX_10);
      arg1 = (Il2CppObject *)func_0x00018044faf0(&Str_ERarity);
      pSVar6 = (System_String_o *)func_0x00018044faf0(&Str___0___Unsupported___1___2_);
      pSVar6 = System_String__Format(pSVar6,(Il2CppObject *)arg0,arg1,arg2);
      uVar5 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
      __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar5);
      System_NotSupportedException___ctor(__this_00,pSVar6);
      uVar5 = func_0x00018044faf0(&
                                  Method_World_Evolutions_StatOverrides_AStatRarityOverride_TryGetStatRarityMultiplier__
                                 );
      FUN_18044fd80(__this_00,uVar5);
      pcVar2 = (code *)swi(3);
      uVar3 = (*pcVar2)();
      return (bool)uVar3;
    }
    pOVar4 = this->_legendaryMultiplierOverride;
  }
  if (pOVar4 != (OverridableFloatValue_o *)0x0) {
    bVar1 = (pOVar4->fields).super._isOverriding;
    if (bVar1 == false) {
      fVar7 = 0.0;
    }
    else {
      fVar7 = (pOVar4->fields).super._value;
    }
    *rarityOverrideValue = fVar7;
    return bVar1;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x656c70


bool World_Evolutions_StatOverrides_AStatRarityOverride__HasOverride
               (World_Evolutions_StatOverrides_AStatRarityOverride_o *__this,int32_t rarity,
               MethodInfo *method)

{
  bool bVar1;
  float afStackX_10 [6];
  
  afStackX_10[0] = 0.0;
  if (rarity != 0) {
    bVar1 = World_Evolutions_StatOverrides_AStatRarityOverride__TryGetStatRarityMultiplier
                      (__this,rarity,afStackX_10);
    return bVar1;
  }
  return false;
}


// RVA 0x656be0


float World_Evolutions_StatOverrides_AStatRarityOverride__GetStatRarityMultiplier
                (World_Evolutions_StatOverrides_AStatRarityOverride_o *__this,int32_t rarity,
                MethodInfo *method)

{
  General_FloatRarityMapping_o *__this_00;
  code *pcVar1;
  undefined8 uVar2;
  bool bVar3;
  World_WorldStats_o *pWVar4;
  System_Type_o *arg0;
  undefined8 uVar5;
  Il2CppObject *arg2;
  Il2CppObject *arg1;
  System_String_o *pSVar6;
  System_NotSupportedException_o *__this_01;
  float fVar7;
  float afStackX_10 [4];
  
  afStackX_10[0] = 0.0;
  bVar3 = World_Evolutions_StatOverrides_AStatRarityOverride__TryGetStatRarityMultiplier
                    (__this,rarity,afStackX_10);
  if (bVar3) {
    return afStackX_10[0];
  }
  pWVar4 = World_WorldStats__get_Instance();
  uVar2 = _Method_General_RarityMapping<float>_GetForRarity__;
  if ((pWVar4 == (World_WorldStats_o *)0x0) ||
     (__this_00 = (pWVar4->fields)._defaultRarityImprovementMultiplier,
     __this_00 == (General_FloatRarityMapping_o *)0x0)) {
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    fVar7 = (float)(*pcVar1)();
    return fVar7;
  }
  if (rarity == 0) {
    return (__this_00->fields).super._common;
  }
  if (rarity != 1) {
    if (rarity == 2) {
      return (__this_00->fields).super._epic;
    }
    if (rarity != 3) {
      if (rarity == 4) {
        return (__this_00->fields).super._boss;
      }
      FUN_1800020b0();
      arg0 = System_Object__GetType((Il2CppObject *)__this_00);
      afStackX_10[0] = (float)rarity;
      uVar5 = func_0x00018044faf0(&General_ERarity_TypeInfo);
      arg2 = (Il2CppObject *)func_0x00018044ede0(uVar5,afStackX_10);
      arg1 = (Il2CppObject *)func_0x00018044faf0(&Str_ERarity);
      pSVar6 = (System_String_o *)func_0x00018044faf0(&Str___0___Unsupported___1___2_);
      pSVar6 = System_String__Format(pSVar6,(Il2CppObject *)arg0,arg1,arg2);
      uVar5 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
      __this_01 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar5);
      System_NotSupportedException___ctor(__this_01,pSVar6);
      FUN_18044fd80(__this_01,uVar2);
      pcVar1 = (code *)swi(3);
      fVar7 = (float)(*pcVar1)();
      return fVar7;
    }
    return (__this_00->fields).super._legendary;
  }
  return (__this_00->fields).super._rare;
}


// RVA 0x656de0


void World_Evolutions_StatOverrides_AStatRarityOverride___ctor
               (World_Evolutions_StatOverrides_AStatRarityOverride_o *__this,MethodInfo *method)

{
  OverridableFloatValue_o *pOVar1;
  
  pOVar1 = (OverridableFloatValue_o *)func_0x00018044fd60(OverridableFloatValue_TypeInfo);
  OverridableFloatValue___ctor(pOVar1,1.0);
  this->_rareMultiplierOverride = pOVar1;
  func_0x00018044ee10(&__this->fields,pOVar1);
  pOVar1 = (OverridableFloatValue_o *)func_0x00018044fd60(OverridableFloatValue_TypeInfo);
  OverridableFloatValue___ctor(pOVar1,1.0);
  this->_epicMultiplierOverride = pOVar1;
  func_0x00018044ee10(&this->_epicMultiplierOverride,pOVar1);
  pOVar1 = (OverridableFloatValue_o *)func_0x00018044fd60(OverridableFloatValue_TypeInfo);
  OverridableFloatValue___ctor(pOVar1,1.0);
  this->_legendaryMultiplierOverride = pOVar1;
  func_0x00018044ee10(&this->_legendaryMultiplierOverride,pOVar1);
  return;
}


