// RVA 0x5db510


World_Stats_StatValueTypes_AStatValue_o *
World_Stats_AEnemyStats__DoGetStatValue
          (World_Stats_EnemyStats_o *__this,int32_t stat,MethodInfo *method)

{
  if (stat == 1000) {
    return (World_Stats_StatValueTypes_AStatValue_o *)this->super.ChaseSpeed;
  }
  if (stat == 0x3e9) {
    return (World_Stats_StatValueTypes_AStatValue_o *)this->super.FleeSpeed;
  }
  if (stat == 0x3ea) {
    return (World_Stats_StatValueTypes_AStatValue_o *)this->super.CharmResistance;
  }
  if (stat == 0x3eb) {
    return (World_Stats_StatValueTypes_AStatValue_o *)this->super.TurningSpeed;
  }
  if (stat == 0x3ec) {
    return (World_Stats_StatValueTypes_AStatValue_o *)
           this->super.PassiveCharmChanceMultiplier;
  }
  if (stat < 0x133) {
    if (stat < 0x8d) {
      if (stat == 100) {
        return (World_Stats_StatValueTypes_AStatValue_o *)
               this->super.super.BasePhysicalDamage;
      }
      if (stat == 0x65) {
        return (World_Stats_StatValueTypes_AStatValue_o *)
               this->super.super.BaseAbilityDamage;
      }
      if (stat == 0x66) {
        return (World_Stats_StatValueTypes_AStatValue_o *)
               this->super.super.GeneralDamageMultiplier;
      }
      if (stat == 0x67) {
        return (World_Stats_StatValueTypes_AStatValue_o *)
               this->super.super.PoisonDamageMultiplier;
      }
      if (stat == 0x79) {
        return (World_Stats_StatValueTypes_AStatValue_o *)
               this->super.super.CooldownModifier;
      }
      if (stat == 0x8c) {
        return (World_Stats_StatValueTypes_AStatValue_o *)
               this->super.super.AttackAreaModifier;
      }
    }
    else if (stat < 0x12d) {
      if (stat == 0x96) {
        return (World_Stats_StatValueTypes_AStatValue_o *)this->super.super.Size;
      }
      if (stat == 300) {
        return (World_Stats_StatValueTypes_AStatValue_o *)this->super.super.MaxHp;
      }
    }
    else {
      if (stat == 0x131) {
        return (World_Stats_StatValueTypes_AStatValue_o *)
               this->super.super.HpRegeneration;
      }
      if (stat == 0x132) {
        return (World_Stats_StatValueTypes_AStatValue_o *)
               this->super.super.MaxHpIncreaseFromHpFood;
      }
    }
  }
  else if (stat < 0x1f6) {
    switch(stat) {
    case 0x140:
      return (World_Stats_StatValueTypes_AStatValue_o *)this->super.super.MaxPlating;
    case 0x141:
      break;
    case 0x142:
      return (World_Stats_StatValueTypes_AStatValue_o *)this->super.super.HeatAdaptation;
    case 0x143:
      return (World_Stats_StatValueTypes_AStatValue_o *)this->super.super.ColdAdaptation;
    case 0x144:
      return (World_Stats_StatValueTypes_AStatValue_o *)
             this->super.super.ShieldedStatusDamageResistance;
    case 0x145:
      return (World_Stats_StatValueTypes_AStatValue_o *)this->super.super.SoakAdaptation;
    case 0x146:
      return (World_Stats_StatValueTypes_AStatValue_o *)
             this->super.super.StunReductionPercentage;
    case 0x147:
      return (World_Stats_StatValueTypes_AStatValue_o *)
             this->super.super.PoisonReductionPercentage;
    case 0x148:
      return (World_Stats_StatValueTypes_AStatValue_o *)
             this->super.super.CataclysmReductionPercentage;
    default:
      if (stat == 500) {
        return (World_Stats_StatValueTypes_AStatValue_o *)this->super.super.FeedingSpeed;
      }
      if (stat == 0x1f5) {
        return (World_Stats_StatValueTypes_AStatValue_o *)
               this->super.super.FeedingDistance;
      }
    }
  }
  else if (stat < 0x2e6) {
    switch(stat) {
    case 0x2c6:
      return (World_Stats_StatValueTypes_AStatValue_o *)this->super.super.MovementSpeed;
    case 0x2c7:
      return (World_Stats_StatValueTypes_AStatValue_o *)
             this->super.super.TerrainAdaptation;
    case 0x2c8:
      return (World_Stats_StatValueTypes_AStatValue_o *)
             this->super.super.SprintSpeedMultiplier;
    case 0x2c9:
      return (World_Stats_StatValueTypes_AStatValue_o *)
             this->super.super.SprintRecoveryImpactSpeedMultiplier;
    case 0x2ca:
      return (World_Stats_StatValueTypes_AStatValue_o *)
             this->super.super.SandTerrainAdaptation;
    case 0x2cb:
      return (World_Stats_StatValueTypes_AStatValue_o *)
             this->super.super.SnowTerrainAdaptation;
    case 0x2cc:
      return (World_Stats_StatValueTypes_AStatValue_o *)
             this->super.super.WaterTerrainAdaptation;
    }
    if (stat == 0x2e5) {
      return (World_Stats_StatValueTypes_AStatValue_o *)
             this->super.super.StunDurationMultiplier;
    }
  }
  else {
    if (stat == 0x302) {
      return (World_Stats_StatValueTypes_AStatValue_o *)
             this->super.super.NumExtraPoisonTics;
    }
    if (stat == 0x303) {
      return (World_Stats_StatValueTypes_AStatValue_o *)
             this->super.super.PoisonTicksSpeedModifier;
    }
  }
  return (World_Stats_StatValueTypes_AStatValue_o *)0x0;
}


// RVA 0x5db570


void World_Stats_AEnemyStats___ctor(World_Stats_EnemyStats_o *__this,MethodInfo *method)

{
  World_Stats_StatValueTypes_HybridStatValue_o *pWVar1;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar2;
  World_Stats_StatValueTypes_FlatStatValue_o *pWVar3;
  World_Stats_StatValueTypes_FlatIntStatValue_o *__this_00;
  
  pWVar1 = (World_Stats_StatValueTypes_HybridStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_HybridStatValue_TypeInfo);
  World_Stats_StatValueTypes_HybridStatValue___ctor(pWVar1,3.0,0.2,40.0,0.0);
  this->super.ChaseSpeed = pWVar1;
  func_0x00018044ee10(&this->super.ChaseSpeed,pWVar1);
  pWVar1 = (World_Stats_StatValueTypes_HybridStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_HybridStatValue_TypeInfo);
  World_Stats_StatValueTypes_HybridStatValue___ctor(pWVar1,3.0,0.2,40.0,0.0);
  this->super.FleeSpeed = pWVar1;
  func_0x00018044ee10(&this->super.FleeSpeed,pWVar1);
  pWVar1 = (World_Stats_StatValueTypes_HybridStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_HybridStatValue_TypeInfo);
  World_Stats_StatValueTypes_HybridStatValue___ctor(pWVar1,250.0,10.0,360.0,0.0);
  this->super.TurningSpeed = pWVar1;
  func_0x00018044ee10(&this->super.TurningSpeed,pWVar1);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar2,0.0,0.0,1.0);
  this->super.CharmResistance = pWVar2;
  func_0x00018044ee10(&this->super.CharmResistance,pWVar2);
  pWVar3 = (World_Stats_StatValueTypes_FlatStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_FlatStatValue_TypeInfo);
  World_Stats_StatValueTypes_FlatStatValue___ctor(pWVar3,1.0,0.0,3.0);
  this->super.PassiveCharmChanceMultiplier = pWVar3;
  func_0x00018044ee10(&this->super.PassiveCharmChanceMultiplier,pWVar3);
  pWVar1 = (World_Stats_StatValueTypes_HybridStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_HybridStatValue_TypeInfo);
  World_Stats_StatValueTypes_HybridStatValue___ctor(pWVar1,2.0,0.2,40.0,0.0);
  this->super.super.MovementSpeed = pWVar1;
  func_0x00018044ee10(&__this->fields,pWVar1);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar2,0.0,0.0,1.0);
  this->super.super.TerrainAdaptation = pWVar2;
  func_0x00018044ee10(&this->super.super.TerrainAdaptation,pWVar2);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar2,0.0,0.0,1.0);
  this->super.super.SandTerrainAdaptation = pWVar2;
  func_0x00018044ee10(&this->super.super.SandTerrainAdaptation,pWVar2);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar2,0.0,0.0,1.0);
  this->super.super.SnowTerrainAdaptation = pWVar2;
  func_0x00018044ee10(&this->super.super.SnowTerrainAdaptation,pWVar2);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar2,0.0,0.0,1.0);
  this->super.super.WaterTerrainAdaptation = pWVar2;
  func_0x00018044ee10(&this->super.super.WaterTerrainAdaptation,pWVar2);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar2,1.5,0.0,3.0);
  this->super.super.SprintSpeedMultiplier = pWVar2;
  func_0x00018044ee10(&this->super.super.SprintSpeedMultiplier,pWVar2);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar2,0.5,0.0,3.0);
  this->super.super.SprintRecoveryImpactSpeedMultiplier = pWVar2;
  func_0x00018044ee10(&this->super.super.SprintRecoveryImpactSpeedMultiplier,pWVar2);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor
            (pWVar2,1.0,-10.0,10.0);
  this->super.super.AttackAreaModifier = pWVar2;
  func_0x00018044ee10(&this->super.super.AttackAreaModifier,pWVar2);
  pWVar1 = (World_Stats_StatValueTypes_HybridStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_HybridStatValue_TypeInfo);
  World_Stats_StatValueTypes_HybridStatValue___ctor(pWVar1,10.0,0.1,999.0,0.0);
  this->super.super.BasePhysicalDamage = pWVar1;
  func_0x00018044ee10(&this->super.super.BasePhysicalDamage,pWVar1);
  pWVar1 = (World_Stats_StatValueTypes_HybridStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_HybridStatValue_TypeInfo);
  World_Stats_StatValueTypes_HybridStatValue___ctor(pWVar1,10.0,0.1,999.0,0.0);
  this->super.super.BaseAbilityDamage = pWVar1;
  func_0x00018044ee10(&this->super.super.BaseAbilityDamage,pWVar1);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar2,1.0,0.05,3.0)
  ;
  this->super.super.GeneralDamageMultiplier = pWVar2;
  func_0x00018044ee10(&this->super.super.GeneralDamageMultiplier,pWVar2);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar2,1.0,0.05,3.0)
  ;
  this->super.super.PoisonDamageMultiplier = pWVar2;
  func_0x00018044ee10(&this->super.super.PoisonDamageMultiplier,pWVar2);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar2,1.0,0.25,1.0)
  ;
  this->super.super.CooldownModifier = pWVar2;
  func_0x00018044ee10(&this->super.super.CooldownModifier,pWVar2);
  pWVar1 = (World_Stats_StatValueTypes_HybridStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_HybridStatValue_TypeInfo);
  World_Stats_StatValueTypes_HybridStatValue___ctor(pWVar1,15.0,1.0,100.0,0.0);
  this->super.super.MaxHp = pWVar1;
  func_0x00018044ee10(&this->super.super.MaxHp,pWVar1);
  pWVar1 = (World_Stats_StatValueTypes_HybridStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_HybridStatValue_TypeInfo);
  World_Stats_StatValueTypes_HybridStatValue___ctor(pWVar1,0.0,0.0,30.0,0.0);
  this->super.super.HpRegeneration = pWVar1;
  func_0x00018044ee10(&this->super.super.HpRegeneration,pWVar1);
  pWVar3 = (World_Stats_StatValueTypes_FlatStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_FlatStatValue_TypeInfo);
  World_Stats_StatValueTypes_FlatStatValue___ctor(pWVar3,0.0,0.0,100.0);
  this->super.super.MaxPlating = pWVar3;
  func_0x00018044ee10(&this->super.super.MaxPlating,pWVar3);
  pWVar3 = (World_Stats_StatValueTypes_FlatStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_FlatStatValue_TypeInfo);
  World_Stats_StatValueTypes_FlatStatValue___ctor(pWVar3,0.0,0.0,100.0);
  this->super.super.MaxHpIncreaseFromHpFood = pWVar3;
  func_0x00018044ee10(&this->super.super.MaxHpIncreaseFromHpFood,pWVar3);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar2,0.5,0.0,1.0);
  this->super.super.ShieldedStatusDamageResistance = pWVar2;
  func_0x00018044ee10(&this->super.super.ShieldedStatusDamageResistance,pWVar2);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar2,0.0,0.0,4.0);
  this->super.super.HeatAdaptation = pWVar2;
  func_0x00018044ee10(&this->super.super.HeatAdaptation,pWVar2);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar2,0.0,0.0,4.0);
  this->super.super.ColdAdaptation = pWVar2;
  func_0x00018044ee10(&this->super.super.ColdAdaptation,pWVar2);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar2,0.0,0.0,4.0);
  this->super.super.SoakAdaptation = pWVar2;
  func_0x00018044ee10(&this->super.super.SoakAdaptation,pWVar2);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar2,0.0,0.0,1.0);
  this->super.super.StunReductionPercentage = pWVar2;
  func_0x00018044ee10(&this->super.super.StunReductionPercentage,pWVar2);
  pWVar1 = (World_Stats_StatValueTypes_HybridStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_HybridStatValue_TypeInfo);
  World_Stats_StatValueTypes_HybridStatValue___ctor(pWVar1,1.0,0.0,4.0,0.0);
  this->super.super.StunDurationMultiplier = pWVar1;
  func_0x00018044ee10(&this->super.super.StunDurationMultiplier,pWVar1);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar2,0.0,0.0,1.0);
  this->super.super.PoisonReductionPercentage = pWVar2;
  func_0x00018044ee10(&this->super.super.PoisonReductionPercentage,pWVar2);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar2,0.0,0.0,1.0);
  this->super.super.CataclysmReductionPercentage = pWVar2;
  func_0x00018044ee10(&this->super.super.CataclysmReductionPercentage,pWVar2);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor
            (pWVar2,1.0,-10.0,10.0);
  this->super.super.FeedingSpeed = pWVar2;
  func_0x00018044ee10(&this->super.super.FeedingSpeed,pWVar2);
  pWVar3 = (World_Stats_StatValueTypes_FlatStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_FlatStatValue_TypeInfo);
  World_Stats_StatValueTypes_FlatStatValue___ctor(pWVar3,1.0,0.5,10.0);
  this->super.super.FeedingDistance = pWVar3;
  func_0x00018044ee10(&this->super.super.FeedingDistance,pWVar3);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar2,1.0,0.1,10.0)
  ;
  this->super.super.Size = pWVar2;
  func_0x00018044ee10(&this->super.super.Size);
  __this_00 = (World_Stats_StatValueTypes_FlatIntStatValue_o *)
              func_0x00018044fd60(World_Stats_StatValueTypes_FlatIntStatValue_TypeInfo);
  World_Stats_StatValueTypes_FlatIntStatValue___ctor(__this_00,0,0,100,1);
  this->super.super.NumExtraPoisonTics = __this_00;
  func_0x00018044ee10(&this->super.super.NumExtraPoisonTics,__this_00);
  pWVar2 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar2,1.0,0.0,10.0)
  ;
  this->super.super.PoisonTicksSpeedModifier = pWVar2;
  func_0x00018044ee10(&this->super.super.PoisonTicksSpeedModifier,pWVar2);
  return;
}


