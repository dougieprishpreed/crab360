// RVA 0x5db970


World_Stats_StatValueTypes_AStatValue_o *
World_Stats_AEntityStats__GetStatValue
          (World_Stats_AEntityStats_o *__this,int32_t stat,MethodInfo *method)

{
  code *pcVar1;
  World_Stats_StatValueTypes_AStatValue_o *pWVar2;
  System_Type_o *arg0;
  System_RuntimeTypeHandle_o handle;
  System_Type_o *arg1;
  undefined8 uVar3;
  Il2CppObject *arg2;
  System_String_o *pSVar4;
  System_NotSupportedException_o *__this_00;
  undefined4 in_register_00000014;
  int32_t aiStackX_10 [2];
  
  pWVar2 = (World_Stats_StatValueTypes_AStatValue_o *)
           (*(__this->klass->vtable)._4_DoGetStatValue.methodPtr)
                     (__this,CONCAT44(in_register_00000014,stat),
                      (__this->klass->vtable)._4_DoGetStatValue.method);
  if (pWVar2 != (World_Stats_StatValueTypes_AStatValue_o *)0x0) {
    return pWVar2;
  }
  arg0 = System_Object__GetType((Il2CppObject *)__this);
  handle.fields.value = (System_RuntimeTypeHandle_Fields)func_0x00018044faf0(&World_Stats_EStat_var)
  ;
  func_0x0001800021b0(_DAT_184bf8bd0);
  arg1 = System_Type__GetTypeFromHandle(handle);
  aiStackX_10[0] = stat;
  uVar3 = func_0x00018044faf0(&World_Stats_EStat_TypeInfo);
  arg2 = (Il2CppObject *)func_0x00018044ede0(uVar3,aiStackX_10);
  pSVar4 = (System_String_o *)func_0x00018044faf0(&Str___0___Doesn_t_support__1___2_);
  pSVar4 = System_String__Format
                     (pSVar4,(Il2CppObject *)arg0,(Il2CppObject *)arg1,arg2);
  uVar3 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar3);
  System_NotSupportedException___ctor(__this_00,pSVar4);
  uVar3 = func_0x00018044faf0(&Method_World_Stats_AEntityStats_GetStatValue__);
  FUN_18044fd80(__this_00,uVar3);
  pcVar1 = (code *)swi(3);
  pWVar2 = (World_Stats_StatValueTypes_AStatValue_o *)(*pcVar1)();
  return pWVar2;
}


// RVA 0x5db760


World_Stats_StatValueTypes_AStatValue_o *
World_Stats_AEntityStats__DoGetStatValue
          (World_Stats_AEntityStats_o *__this,int32_t stat,MethodInfo *method)

{
  if (stat < 0x133) {
    if (stat < 0x8d) {
      if (stat == 100) {
        return (World_Stats_StatValueTypes_AStatValue_o *)this->BasePhysicalDamage;
      }
      if (stat == 0x65) {
        return (World_Stats_StatValueTypes_AStatValue_o *)this->BaseAbilityDamage;
      }
      if (stat == 0x66) {
        return (World_Stats_StatValueTypes_AStatValue_o *)this->GeneralDamageMultiplier;
      }
      if (stat == 0x67) {
        return (World_Stats_StatValueTypes_AStatValue_o *)this->PoisonDamageMultiplier;
      }
      if (stat == 0x79) {
        return (World_Stats_StatValueTypes_AStatValue_o *)this->CooldownModifier;
      }
      if (stat == 0x8c) {
        return (World_Stats_StatValueTypes_AStatValue_o *)this->AttackAreaModifier;
      }
    }
    else if (stat < 0x12d) {
      if (stat == 0x96) {
        return (World_Stats_StatValueTypes_AStatValue_o *)this->Size;
      }
      if (stat == 300) {
        return (World_Stats_StatValueTypes_AStatValue_o *)this->MaxHp;
      }
    }
    else {
      if (stat == 0x131) {
        return (World_Stats_StatValueTypes_AStatValue_o *)this->HpRegeneration;
      }
      if (stat == 0x132) {
        return (World_Stats_StatValueTypes_AStatValue_o *)this->MaxHpIncreaseFromHpFood;
      }
    }
  }
  else if (stat < 0x1f6) {
    switch(stat) {
    case 0x140:
      return (World_Stats_StatValueTypes_AStatValue_o *)this->MaxPlating;
    case 0x141:
      break;
    case 0x142:
      return (World_Stats_StatValueTypes_AStatValue_o *)this->HeatAdaptation;
    case 0x143:
      return (World_Stats_StatValueTypes_AStatValue_o *)this->ColdAdaptation;
    case 0x144:
      return (World_Stats_StatValueTypes_AStatValue_o *)
             this->ShieldedStatusDamageResistance;
    case 0x145:
      return (World_Stats_StatValueTypes_AStatValue_o *)this->SoakAdaptation;
    case 0x146:
      return (World_Stats_StatValueTypes_AStatValue_o *)this->StunReductionPercentage;
    case 0x147:
      return (World_Stats_StatValueTypes_AStatValue_o *)this->PoisonReductionPercentage;
    case 0x148:
      return (World_Stats_StatValueTypes_AStatValue_o *)
             this->CataclysmReductionPercentage;
    default:
      if (stat == 500) {
        return (World_Stats_StatValueTypes_AStatValue_o *)this->FeedingSpeed;
      }
      if (stat == 0x1f5) {
        return (World_Stats_StatValueTypes_AStatValue_o *)this->FeedingDistance;
      }
    }
  }
  else if (stat < 0x2e6) {
    switch(stat) {
    case 0x2c6:
      return (World_Stats_StatValueTypes_AStatValue_o *)this->MovementSpeed;
    case 0x2c7:
      return (World_Stats_StatValueTypes_AStatValue_o *)this->TerrainAdaptation;
    case 0x2c8:
      return (World_Stats_StatValueTypes_AStatValue_o *)this->SprintSpeedMultiplier;
    case 0x2c9:
      return (World_Stats_StatValueTypes_AStatValue_o *)
             this->SprintRecoveryImpactSpeedMultiplier;
    case 0x2ca:
      return (World_Stats_StatValueTypes_AStatValue_o *)this->SandTerrainAdaptation;
    case 0x2cb:
      return (World_Stats_StatValueTypes_AStatValue_o *)this->SnowTerrainAdaptation;
    case 0x2cc:
      return (World_Stats_StatValueTypes_AStatValue_o *)this->WaterTerrainAdaptation;
    }
    if (stat == 0x2e5) {
      return (World_Stats_StatValueTypes_AStatValue_o *)this->StunDurationMultiplier;
    }
  }
  else {
    if (stat == 0x302) {
      return (World_Stats_StatValueTypes_AStatValue_o *)this->NumExtraPoisonTics;
    }
    if (stat == 0x303) {
      return (World_Stats_StatValueTypes_AStatValue_o *)this->PoisonTicksSpeedModifier;
    }
  }
  return (World_Stats_StatValueTypes_AStatValue_o *)0x0;
}


// RVA 0x5dba70


void World_Stats_AEntityStats___ctor(World_Stats_AEntityStats_o *__this,MethodInfo *method)

{
  World_Stats_StatValueTypes_HybridStatValue_o *pWVar1;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar2;
  World_Stats_StatValueTypes_FlatStatValue_o *pWVar3;
  World_Stats_StatValueTypes_FlatIntStatValue_o *__this_00;
  
  pWVar1 = (World_Stats_StatValueTypes_HybridStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_HybridStatValue_TypeInfo);
  World_Stats_StatValueTypes_HybridStatValue___ctor(pWVar1,2.0,0.2,40.0,0.0);
  this->MovementSpeed = pWVar1;
  func_0x00018044ee10(&__this->fields,pWVar1);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar2,0.0,0.0,1.0);
  this->TerrainAdaptation = pWVar2;
  func_0x00018044ee10(&this->TerrainAdaptation,pWVar2);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar2,0.0,0.0,1.0);
  this->SandTerrainAdaptation = pWVar2;
  func_0x00018044ee10(&this->SandTerrainAdaptation,pWVar2);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar2,0.0,0.0,1.0);
  this->SnowTerrainAdaptation = pWVar2;
  func_0x00018044ee10(&this->SnowTerrainAdaptation,pWVar2);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar2,0.0,0.0,1.0);
  this->WaterTerrainAdaptation = pWVar2;
  func_0x00018044ee10(&this->WaterTerrainAdaptation,pWVar2);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar2,1.5,0.0,3.0);
  this->SprintSpeedMultiplier = pWVar2;
  func_0x00018044ee10(&this->SprintSpeedMultiplier,pWVar2);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar2,0.5,0.0,3.0);
  this->SprintRecoveryImpactSpeedMultiplier = pWVar2;
  func_0x00018044ee10(&this->SprintRecoveryImpactSpeedMultiplier,pWVar2);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor
            (pWVar2,1.0,-10.0,10.0);
  this->AttackAreaModifier = pWVar2;
  func_0x00018044ee10(&this->AttackAreaModifier,pWVar2);
  pWVar1 = (World_Stats_StatValueTypes_HybridStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_HybridStatValue_TypeInfo);
  World_Stats_StatValueTypes_HybridStatValue___ctor(pWVar1,10.0,0.1,999.0,0.0);
  this->BasePhysicalDamage = pWVar1;
  func_0x00018044ee10(&this->BasePhysicalDamage,pWVar1);
  pWVar1 = (World_Stats_StatValueTypes_HybridStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_HybridStatValue_TypeInfo);
  World_Stats_StatValueTypes_HybridStatValue___ctor(pWVar1,10.0,0.1,999.0,0.0);
  this->BaseAbilityDamage = pWVar1;
  func_0x00018044ee10(&this->BaseAbilityDamage,pWVar1);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar2,1.0,0.05,3.0)
  ;
  this->GeneralDamageMultiplier = pWVar2;
  func_0x00018044ee10(&this->GeneralDamageMultiplier,pWVar2);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar2,1.0,0.05,3.0)
  ;
  this->PoisonDamageMultiplier = pWVar2;
  func_0x00018044ee10(&this->PoisonDamageMultiplier,pWVar2);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar2,1.0,0.25,1.0)
  ;
  this->CooldownModifier = pWVar2;
  func_0x00018044ee10(&this->CooldownModifier,pWVar2);
  pWVar1 = (World_Stats_StatValueTypes_HybridStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_HybridStatValue_TypeInfo);
  World_Stats_StatValueTypes_HybridStatValue___ctor(pWVar1,15.0,1.0,100.0,0.0);
  this->MaxHp = pWVar1;
  func_0x00018044ee10(&this->MaxHp,pWVar1);
  pWVar1 = (World_Stats_StatValueTypes_HybridStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_HybridStatValue_TypeInfo);
  World_Stats_StatValueTypes_HybridStatValue___ctor(pWVar1,0.0,0.0,30.0,0.0);
  this->HpRegeneration = pWVar1;
  func_0x00018044ee10(&this->HpRegeneration,pWVar1);
  pWVar3 = (World_Stats_StatValueTypes_FlatStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_FlatStatValue_TypeInfo);
  World_Stats_StatValueTypes_FlatStatValue___ctor(pWVar3,0.0,0.0,100.0);
  this->MaxPlating = pWVar3;
  func_0x00018044ee10(&this->MaxPlating,pWVar3);
  pWVar3 = (World_Stats_StatValueTypes_FlatStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_FlatStatValue_TypeInfo);
  World_Stats_StatValueTypes_FlatStatValue___ctor(pWVar3,0.0,0.0,100.0);
  this->MaxHpIncreaseFromHpFood = pWVar3;
  func_0x00018044ee10(&this->MaxHpIncreaseFromHpFood,pWVar3);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar2,0.5,0.0,1.0);
  this->ShieldedStatusDamageResistance = pWVar2;
  func_0x00018044ee10(&this->ShieldedStatusDamageResistance,pWVar2);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar2,0.0,0.0,4.0);
  this->HeatAdaptation = pWVar2;
  func_0x00018044ee10(&this->HeatAdaptation,pWVar2);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar2,0.0,0.0,4.0);
  this->ColdAdaptation = pWVar2;
  func_0x00018044ee10(&this->ColdAdaptation,pWVar2);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar2,0.0,0.0,4.0);
  this->SoakAdaptation = pWVar2;
  func_0x00018044ee10(&this->SoakAdaptation,pWVar2);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar2,0.0,0.0,1.0);
  this->StunReductionPercentage = pWVar2;
  func_0x00018044ee10(&this->StunReductionPercentage,pWVar2);
  pWVar1 = (World_Stats_StatValueTypes_HybridStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_HybridStatValue_TypeInfo);
  World_Stats_StatValueTypes_HybridStatValue___ctor(pWVar1,1.0,0.0,4.0,0.0);
  this->StunDurationMultiplier = pWVar1;
  func_0x00018044ee10(&this->StunDurationMultiplier,pWVar1);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar2,0.0,0.0,1.0);
  this->PoisonReductionPercentage = pWVar2;
  func_0x00018044ee10(&this->PoisonReductionPercentage,pWVar2);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar2,0.0,0.0,1.0);
  this->CataclysmReductionPercentage = pWVar2;
  func_0x00018044ee10(&this->CataclysmReductionPercentage,pWVar2);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor
            (pWVar2,1.0,-10.0,10.0);
  this->FeedingSpeed = pWVar2;
  func_0x00018044ee10(&this->FeedingSpeed,pWVar2);
  pWVar3 = (World_Stats_StatValueTypes_FlatStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_FlatStatValue_TypeInfo);
  World_Stats_StatValueTypes_FlatStatValue___ctor(pWVar3,1.0,0.5,10.0);
  this->FeedingDistance = pWVar3;
  func_0x00018044ee10(&this->FeedingDistance,pWVar3);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar2,1.0,0.1,10.0)
  ;
  this->Size = pWVar2;
  func_0x00018044ee10(&this->Size);
  __this_00 = (World_Stats_StatValueTypes_FlatIntStatValue_o *)
              func_0x00018044fd60(World_Stats_StatValueTypes_FlatIntStatValue_TypeInfo);
  World_Stats_StatValueTypes_FlatIntStatValue___ctor(__this_00,0,0,100,1);
  this->NumExtraPoisonTics = __this_00;
  func_0x00018044ee10(&this->NumExtraPoisonTics,__this_00);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar2,1.0,0.0,10.0)
  ;
  this->PoisonTicksSpeedModifier = pWVar2;
  func_0x00018044ee10(&this->PoisonTicksSpeedModifier,pWVar2);
  return;
}


