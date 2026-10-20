// RVA 0x616610


World_Damage_DamageTypes_o * World_Damage_DamageTypes__get_Instance(MethodInfo *method)

{
  code *pcVar1;
  GlobalGameDataHolder_o *pGVar2;
  World_Damage_DamageTypes_o *pWVar3;
  
  pGVar2 = GlobalGameDataHolder__get_Instance();
  if (pGVar2 != (GlobalGameDataHolder_o *)0x0) {
    return (pGVar2->fields)._damageTypes;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pWVar3 = (World_Damage_DamageTypes_o *)(*pcVar1)();
  return pWVar3;
}


// RVA 0x616530


MoreMountains_TopDownEngine_DamageType_o *
World_Damage_DamageTypes__GetDamageType
          (World_Damage_DamageTypes_o *__this,int32_t damageType,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  Il2CppObject *arg0;
  System_String_o *pSVar3;
  System_NotImplementedException_o *__this_00;
  MoreMountains_TopDownEngine_DamageType_o *pMVar4;
  int32_t aiStackX_10 [6];
  
  if (damageType == 0) {
    return (MoreMountains_TopDownEngine_DamageType_o *)0x0;
  }
  if (damageType == 1) {
    return this->_poisonDamageType;
  }
  if (damageType == 2) {
    return this->_heatDamageType;
  }
  if (damageType != 3) {
    if (damageType == 4) {
      return this->_cataclysmDamageType;
    }
    aiStackX_10[0] = damageType;
    uVar2 = func_0x00018044faf0(&World_Damage_EDamageType_TypeInfo);
    arg0 = (Il2CppObject *)func_0x00018044ede0(uVar2,aiStackX_10);
    pSVar3 = (System_String_o *)func_0x00018044faf0(&Str_Damage_type__0__is_not_implemented);
    pSVar3 = System_String__Format(pSVar3,arg0);
    uVar2 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
    __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar2);
    System_NotImplementedException___ctor(__this_00,pSVar3);
    uVar2 = func_0x00018044faf0(&Method_World_Damage_DamageTypes_GetDamageType__);
    FUN_18044fd80(__this_00,uVar2);
    pcVar1 = (code *)swi(3);
    pMVar4 = (MoreMountains_TopDownEngine_DamageType_o *)(*pcVar1)();
    return pMVar4;
  }
  return this->_coldDamageType;
}


