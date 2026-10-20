// RVA 0x5eba70


bool World_Stats_PlayerStats__get_IsSpawned(MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  longlong lVar5;
  
  bVar3 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (!bVar3) {
    return bVar3;
  }
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) {
    lVar5 = (*(pWVar1->klass->vtable)._104_get_EntityStats.methodPtr)
                      (pWVar1,(pWVar1->klass->vtable)._104_get_EntityStats.method);
    return lVar5 != 0;
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x5eb9d0


World_Stats_PlayerStats_o * World_Stats_PlayerStats__get_Instance(MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  code *pcVar2;
  World_Stats_PlayerStats_o *pWVar3;
  
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) {
                                            pWVar3 = (World_Stats_PlayerStats_o *)
             (*(pWVar1->klass->vtable)._104_get_EntityStats.methodPtr)
                       (pWVar1,(pWVar1->klass->vtable)._104_get_EntityStats.method);
    return pWVar3;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pWVar3 = (World_Stats_PlayerStats_o *)(*pcVar2)();
  return pWVar3;
}


// RVA 0x5eae20


World_Stats_PlayerStats_o *
World_Stats_PlayerStats__Clone(World_Stats_PlayerStats_o *__this,MethodInfo *method)

{
  System_String_o *json;
  World_Stats_PlayerStats_o *pWVar1;
  
  json = UnityEngine_JsonUtility__ToJson((Il2CppObject *)__this);
  pWVar1 = (World_Stats_PlayerStats_o *)
           UnityEngine_JsonUtility__FromJson<object>
                     (json,_Method_UnityEngine_JsonUtility_FromJson<PlayerStats>__);
  return pWVar1;
}


// RVA 0x5eaeb0


World_Stats_StatValueTypes_AStatValue_o *
World_Stats_PlayerStats__DoGetStatValue
          (World_Stats_PlayerStats_o *__this,int32_t stat,MethodInfo *method)

{
  if (stat < 0x15f) {
    if (stat < 0x7b) {
      if (stat == 0x78) {
        return (World_Stats_StatValueTypes_AStatValue_o *)
               this->MovementAttackPenaltyReduction;
      }
      if (stat == 0x7a) {
        return (World_Stats_StatValueTypes_AStatValue_o *)this->DashCooldownModifier;
      }
    }
    else {
      if (stat == 0x141) {
        return (World_Stats_StatValueTypes_AStatValue_o *)this->DamageReductionPercentage
        ;
      }
      if (stat == 0x142) {
        return (World_Stats_StatValueTypes_AStatValue_o *)this->super.HeatAdaptation;
      }
      if (stat == 0x143) {
        return (World_Stats_StatValueTypes_AStatValue_o *)this->super.ColdAdaptation;
      }
      if (stat == 0x154) {
        return (World_Stats_StatValueTypes_AStatValue_o *)this->DodgeChance;
      }
      if (stat == 0x15e) {
        return (World_Stats_StatValueTypes_AStatValue_o *)
               this->TemporaryInvulnerabilityDuration;
      }
    }
  }
  else if (stat < 0x2db) {
    if (stat == 0x208) {
      return (World_Stats_StatValueTypes_AStatValue_o *)this->FoodContributionMultiplier;
    }
    if (stat == 0x209) {
      return (World_Stats_StatValueTypes_AStatValue_o *)
             this->ProgressToNextLevelReductionPercentage;
    }
    if (stat == 0x20a) {
      return (World_Stats_StatValueTypes_AStatValue_o *)
             this->VegetationFoodContributionMultiplier;
    }
    if (stat == 0x20b) {
      return (World_Stats_StatValueTypes_AStatValue_o *)
             this->MeatFoodContributionMultiplier;
    }
    if (stat == 0x20c) {
      return (World_Stats_StatValueTypes_AStatValue_o *)
             this->FishFoodContributionMultiplier;
    }
    if (stat == 700) {
      return (World_Stats_StatValueTypes_AStatValue_o *)this->Social;
    }
    if (stat == 0x2da) {
      return (World_Stats_StatValueTypes_AStatValue_o *)this->Senses;
    }
  }
  else {
    if (stat == 0x2e4) {
      return (World_Stats_StatValueTypes_AStatValue_o *)this->EffectAreaSize;
    }
    if (stat == 0x2ee) {
      return (World_Stats_StatValueTypes_AStatValue_o *)
             this->NumberOfStandardEvolutionChoices;
    }
    if (stat == 0x2ef) {
      return (World_Stats_StatValueTypes_AStatValue_o *)
             this->NumberOfBranchingEvolutionChoices;
    }
    if (stat == 0x2f0) {
      return (World_Stats_StatValueTypes_AStatValue_o *)this->UpgradeEvolutionDiscount;
    }
    if (stat == 0x2f1) {
      return (World_Stats_StatValueTypes_AStatValue_o *)this->RerollEvolutionDiscount;
    }
    if (stat == 0x2f8) {
      return (World_Stats_StatValueTypes_AStatValue_o *)this->StatChangeMultiplier;
    }
  }
  if (stat < 0x133) {
    if (stat < 0x8d) {
      if (stat == 100) {
        return (World_Stats_StatValueTypes_AStatValue_o *)this->super.BasePhysicalDamage;
      }
      if (stat == 0x65) {
        return (World_Stats_StatValueTypes_AStatValue_o *)this->super.BaseAbilityDamage;
      }
      if (stat == 0x66) {
        return (World_Stats_StatValueTypes_AStatValue_o *)
               this->super.GeneralDamageMultiplier;
      }
      if (stat == 0x67) {
        return (World_Stats_StatValueTypes_AStatValue_o *)
               this->super.PoisonDamageMultiplier;
      }
      if (stat == 0x79) {
        return (World_Stats_StatValueTypes_AStatValue_o *)this->super.CooldownModifier;
      }
      if (stat == 0x8c) {
        return (World_Stats_StatValueTypes_AStatValue_o *)this->super.AttackAreaModifier;
      }
    }
    else if (stat < 0x12d) {
      if (stat == 0x96) {
        return (World_Stats_StatValueTypes_AStatValue_o *)this->super.Size;
      }
      if (stat == 300) {
        return (World_Stats_StatValueTypes_AStatValue_o *)this->super.MaxHp;
      }
    }
    else {
      if (stat == 0x131) {
        return (World_Stats_StatValueTypes_AStatValue_o *)this->super.HpRegeneration;
      }
      if (stat == 0x132) {
        return (World_Stats_StatValueTypes_AStatValue_o *)
               this->super.MaxHpIncreaseFromHpFood;
      }
    }
  }
  else if (stat < 0x1f6) {
    switch(stat) {
    case 0x140:
      return (World_Stats_StatValueTypes_AStatValue_o *)this->super.MaxPlating;
    case 0x141:
      break;
    case 0x142:
      return (World_Stats_StatValueTypes_AStatValue_o *)this->super.HeatAdaptation;
    case 0x143:
      return (World_Stats_StatValueTypes_AStatValue_o *)this->super.ColdAdaptation;
    case 0x144:
      return (World_Stats_StatValueTypes_AStatValue_o *)
             this->super.ShieldedStatusDamageResistance;
    case 0x145:
      return (World_Stats_StatValueTypes_AStatValue_o *)this->super.SoakAdaptation;
    case 0x146:
      return (World_Stats_StatValueTypes_AStatValue_o *)
             this->super.StunReductionPercentage;
    case 0x147:
      return (World_Stats_StatValueTypes_AStatValue_o *)
             this->super.PoisonReductionPercentage;
    case 0x148:
      return (World_Stats_StatValueTypes_AStatValue_o *)
             this->super.CataclysmReductionPercentage;
    default:
      if (stat == 500) {
        return (World_Stats_StatValueTypes_AStatValue_o *)this->super.FeedingSpeed;
      }
      if (stat == 0x1f5) {
        return (World_Stats_StatValueTypes_AStatValue_o *)this->super.FeedingDistance;
      }
    }
  }
  else if (stat < 0x2e6) {
    switch(stat) {
    case 0x2c6:
      return (World_Stats_StatValueTypes_AStatValue_o *)this->super.MovementSpeed;
    case 0x2c7:
      return (World_Stats_StatValueTypes_AStatValue_o *)this->super.TerrainAdaptation;
    case 0x2c8:
      return (World_Stats_StatValueTypes_AStatValue_o *)this->super.SprintSpeedMultiplier
      ;
    case 0x2c9:
      return (World_Stats_StatValueTypes_AStatValue_o *)
             this->super.SprintRecoveryImpactSpeedMultiplier;
    case 0x2ca:
      return (World_Stats_StatValueTypes_AStatValue_o *)this->super.SandTerrainAdaptation
      ;
    case 0x2cb:
      return (World_Stats_StatValueTypes_AStatValue_o *)this->super.SnowTerrainAdaptation
      ;
    case 0x2cc:
      return (World_Stats_StatValueTypes_AStatValue_o *)
             this->super.WaterTerrainAdaptation;
    }
    if (stat == 0x2e5) {
      return (World_Stats_StatValueTypes_AStatValue_o *)
             this->super.StunDurationMultiplier;
    }
  }
  else {
    if (stat == 0x302) {
      return (World_Stats_StatValueTypes_AStatValue_o *)this->super.NumExtraPoisonTics;
    }
    if (stat == 0x303) {
      return (World_Stats_StatValueTypes_AStatValue_o *)
             this->super.PoisonTicksSpeedModifier;
    }
  }
  return (World_Stats_StatValueTypes_AStatValue_o *)0x0;
}


// RVA 0x5eb0f0


void World_Stats_PlayerStats__MarkStatsWhichCanBeReceiveStatChangeMultiplierEffect
               (World_Stats_PlayerStats_o *__this,MethodInfo *method)

{
  uint uVar1;
  int stat;
  World_Stats_EStat_array *pWVar2;
  code *pcVar3;
  World_Stats_StatValueTypes_AStatValue_o *pWVar4;
  uint uVar5;
  
  pWVar2 = World_Stats_EStatExt_TypeInfo->static_fields->AllStats;
  uVar5 = 0;
  if (pWVar2 != (World_Stats_EStat_array *)0x0) {
    while( true ) {
      uVar1 = (uint)pWVar2->max_length;
      if ((int)uVar1 <= (int)uVar5) {
        return;
      }
      if (uVar1 <= uVar5) break;
      stat = pWVar2->m_Items[(int)uVar5];
      if (stat < 0x2e6) {
        if (((stat != 0) && (stat != 0x96)) && (stat != 0x2e5)) goto code_r0x0001805eb1df;
      }
      else if (((1 < stat - 0x2eeU) && (stat != 0x2f8)) && (stat != 0x302)) {
code_r0x0001805eb1df:
        if (__this == (World_Stats_PlayerStats_o *)0x0) goto code_r0x0001805eb24c;
        pWVar4 = World_Stats_AEntityStats__GetStatValue
                           ((World_Stats_AEntityStats_o *)__this,stat);
        if (pWVar4 == (World_Stats_StatValueTypes_AStatValue_o *)0x0) goto code_r0x0001805eb246;
        (pWVar4->fields)._multiplierModifier = this->StatChangeMultiplier;
        func_0x00018044ee10(&(pWVar4->fields)._multiplierModifier);
      }
      uVar5 = uVar5 + 1;
    }
    FUN_18044fdb0();
code_r0x0001805eb246:
    FUN_18044fdc0();
code_r0x0001805eb24c:
    FUN_18044fdc0();
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5eb260


void World_Stats_PlayerStats__ResetStatsToDefaultState
               (World_Stats_PlayerStats_o *__this,MethodInfo *method)

{
  uint uVar1;
  int32_t stat;
  World_Stats_EStat_array *pWVar2;
  World_WorldStats_o *pWVar3;
  World_Stats_PlayerStats_o *__this_00;
  World_Stats_StatValueTypes_AStatValue_c *pWVar4;
  code *pcVar5;
  GlobalGameDataHolder_o *pGVar6;
  World_Stats_StatValueTypes_AStatValue_o *pWVar7;
  World_Stats_StatValueTypes_AStatValue_o *pWVar8;
  uint uVar9;
  World_Stats_PlayerStats_o *pWVar10;
  
  pWVar2 = World_Stats_EStatExt_TypeInfo->static_fields->AllStats;
  pGVar6 = GlobalGameDataHolder__get_Instance();
  if ((pGVar6 != (GlobalGameDataHolder_o *)0x0) &&
     (pWVar3 = (pGVar6->fields)._originalWorldStats, pWVar3 != (World_WorldStats_o *)0x0)) {
    __this_00 = (pWVar3->fields)._originalPlayerStats;
    uVar9 = 0;
    pWVar10 = __this_00;
    if (pWVar2 != (World_Stats_EStat_array *)0x0) {
      while( true ) {
        uVar1 = (uint)pWVar2->max_length;
        if ((int)uVar1 <= (int)uVar9) {
          return;
        }
        if (uVar1 <= uVar9) break;
        stat = pWVar2->m_Items[(int)uVar9];
        if (__this == (World_Stats_PlayerStats_o *)0x0) goto code_r0x0001805eb3b3;
        pWVar7 = World_Stats_AEntityStats__GetStatValue
                           ((World_Stats_AEntityStats_o *)__this,stat);
        if (__this_00 == (World_Stats_PlayerStats_o *)0x0) goto code_r0x0001805eb3ae;
        pWVar8 = World_Stats_AEntityStats__GetStatValue
                           ((World_Stats_AEntityStats_o *)__this_00,stat);
        if (pWVar7 == (World_Stats_StatValueTypes_AStatValue_o *)0x0) goto code_r0x0001805eb3a8;
        pWVar4 = pWVar7->klass;
        (*(code *)pWVar4[1]._1.image)(pWVar7,pWVar8,pWVar4[1]._1.gc_desc,pWVar4,pWVar10);
        uVar9 = uVar9 + 1;
      }
      FUN_18044fdb0();
code_r0x0001805eb3a8:
      FUN_18044fdc0();
code_r0x0001805eb3ae:
      FUN_18044fdc0();
code_r0x0001805eb3b3:
      FUN_18044fdc0();
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5eb010


void World_Stats_PlayerStats__EnableEnforceRangeLimits
               (World_Stats_PlayerStats_o *__this,MethodInfo *method)

{
  uint uVar1;
  World_Stats_EStat_array *pWVar2;
  code *pcVar3;
  World_Stats_StatValueTypes_AStatValue_o *__this_00;
  uint uVar4;
  
  if (*(int *)&(World_Stats_EStatExt_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Stats_EStatExt_TypeInfo);
  }
  pWVar2 = World_Stats_EStatExt_TypeInfo->static_fields->AllStats;
  uVar4 = 0;
  if (pWVar2 != (World_Stats_EStat_array *)0x0) {
    while( true ) {
      uVar1 = (uint)pWVar2->max_length;
      if ((int)uVar1 <= (int)uVar4) {
        return;
      }
      if (uVar1 <= uVar4) break;
      if (__this == (World_Stats_PlayerStats_o *)0x0) goto code_r0x0001805eb0da;
      __this_00 = World_Stats_AEntityStats__GetStatValue
                            ((World_Stats_AEntityStats_o *)__this,pWVar2->m_Items[(int)uVar4]);
      if (__this_00 == (World_Stats_StatValueTypes_AStatValue_o *)0x0) goto code_r0x0001805eb0d4;
      World_Stats_StatValueTypes_AStatValue__EnableEnforcingRangeLimits(__this_00)
      ;
      uVar4 = uVar4 + 1;
    }
    FUN_18044fdb0();
code_r0x0001805eb0d4:
    FUN_18044fdc0();
code_r0x0001805eb0da:
    FUN_18044fdc0();
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5eb3c0


void World_Stats_PlayerStats___ctor(World_Stats_PlayerStats_o *__this,MethodInfo *method)

{
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar1;
  World_Stats_StatValueTypes_FlatStatValue_o *pWVar2;
  World_Stats_StatValueTypes_FlatIntStatValue_o *pWVar3;
  World_Stats_StatValueTypes_HybridStatValue_o *pWVar4;
  
  pWVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar1,1.0,0.0,1.0);
  this->MovementAttackPenaltyReduction = pWVar1;
  func_0x00018044ee10(&this->MovementAttackPenaltyReduction,pWVar1);
  pWVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar1,1.0,0.1,2.0);
  this->DashCooldownModifier = pWVar1;
  func_0x00018044ee10(&this->DashCooldownModifier,pWVar1);
  pWVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar1,0.0,0.0,0.75)
  ;
  this->DamageReductionPercentage = pWVar1;
  func_0x00018044ee10(&this->DamageReductionPercentage,pWVar1);
  pWVar2 = (World_Stats_StatValueTypes_FlatStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_FlatStatValue_TypeInfo);
  World_Stats_StatValueTypes_FlatStatValue___ctor(pWVar2,2.0,0.0,100.0);
  this->TemporaryInvulnerabilityDuration = pWVar2;
  func_0x00018044ee10(&this->TemporaryInvulnerabilityDuration,pWVar2);
  pWVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar1,0.0,0.75,1.0)
  ;
  this->DodgeChance = pWVar1;
  func_0x00018044ee10(&this->DodgeChance,pWVar1);
  pWVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar1,1.0,0.0,1.0);
  this->FoodContributionMultiplier = pWVar1;
  func_0x00018044ee10(&this->FoodContributionMultiplier,pWVar1);
  pWVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar1,0.0,0.0,1.0);
  this->VegetationFoodContributionMultiplier = pWVar1;
  func_0x00018044ee10(&this->VegetationFoodContributionMultiplier,pWVar1);
  pWVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar1,0.0,0.0,1.0);
  this->MeatFoodContributionMultiplier = pWVar1;
  func_0x00018044ee10(&this->MeatFoodContributionMultiplier,pWVar1);
  pWVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar1,0.0,0.0,1.0);
  this->FishFoodContributionMultiplier = pWVar1;
  func_0x00018044ee10(&this->FishFoodContributionMultiplier,pWVar1);
  pWVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar1,0.0,0.0,1.0);
  this->CarrionContributionMultiplier = pWVar1;
  func_0x00018044ee10(&this->CarrionContributionMultiplier,pWVar1);
  pWVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar1,0.0,0.0,1.0);
  this->ProgressToNextLevelReductionPercentage = pWVar1;
  func_0x00018044ee10(&this->ProgressToNextLevelReductionPercentage,pWVar1);
  pWVar3 = (World_Stats_StatValueTypes_FlatIntStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_FlatIntStatValue_TypeInfo);
  World_Stats_StatValueTypes_FlatIntStatValue___ctor(pWVar3,3,1,4,1);
  this->NumberOfStandardEvolutionChoices = pWVar3;
  func_0x00018044ee10(&this->NumberOfStandardEvolutionChoices,pWVar3);
  pWVar3 = (World_Stats_StatValueTypes_FlatIntStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_FlatIntStatValue_TypeInfo);
  World_Stats_StatValueTypes_FlatIntStatValue___ctor(pWVar3,3,1,4,1);
  this->NumberOfBranchingEvolutionChoices = pWVar3;
  func_0x00018044ee10(&this->NumberOfBranchingEvolutionChoices);
  pWVar3 = (World_Stats_StatValueTypes_FlatIntStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_FlatIntStatValue_TypeInfo);
  World_Stats_StatValueTypes_FlatIntStatValue___ctor(pWVar3,0,0,0x14,0);
  this->UpgradeEvolutionDiscount = pWVar3;
  func_0x00018044ee10(&this->UpgradeEvolutionDiscount);
  pWVar3 = (World_Stats_StatValueTypes_FlatIntStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_FlatIntStatValue_TypeInfo);
  World_Stats_StatValueTypes_FlatIntStatValue___ctor(pWVar3,0,0,0x14,0);
  this->RerollEvolutionDiscount = pWVar3;
  func_0x00018044ee10(&this->RerollEvolutionDiscount,pWVar3);
  pWVar4 = (World_Stats_StatValueTypes_HybridStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_HybridStatValue_TypeInfo);
  World_Stats_StatValueTypes_HybridStatValue___ctor(pWVar4,10.0,0.0,50.0,0.0);
  this->Social = pWVar4;
  func_0x00018044ee10(&this->Social,pWVar4);
  pWVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar1,1.0,0.25,2.0)
  ;
  this->Senses = pWVar1;
  func_0x00018044ee10(&this->Senses,pWVar1);
  pWVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar1,1.0,0.25,4.0)
  ;
  this->AdditionalDamageToAlphas = pWVar1;
  func_0x00018044ee10(&this->AdditionalDamageToAlphas,pWVar1);
  pWVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor
            (pWVar1,2.0,0.1,100.0);
  this->EffectAreaSize = pWVar1;
  func_0x00018044ee10(&this->EffectAreaSize,pWVar1);
  pWVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar1,1.0,0.1,4.0);
  this->ProgressGainMultiplier = pWVar1;
  func_0x00018044ee10(&this->ProgressGainMultiplier,pWVar1);
  pWVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar1,1.0,0.5,2.0);
  this->StatChangeMultiplier = pWVar1;
  func_0x00018044ee10(&this->StatChangeMultiplier,pWVar1);
  pWVar4 = (World_Stats_StatValueTypes_HybridStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_HybridStatValue_TypeInfo);
  World_Stats_StatValueTypes_HybridStatValue___ctor(pWVar4,2.0,0.2,40.0,0.0);
  this->super.MovementSpeed = pWVar4;
  func_0x00018044ee10(&__this->fields,pWVar4);
  pWVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar1,0.0,0.0,1.0);
  this->super.TerrainAdaptation = pWVar1;
  func_0x00018044ee10(&this->super.TerrainAdaptation,pWVar1);
  pWVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar1,0.0,0.0,1.0);
  this->super.SandTerrainAdaptation = pWVar1;
  func_0x00018044ee10(&this->super.SandTerrainAdaptation,pWVar1);
  pWVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar1,0.0,0.0,1.0);
  this->super.SnowTerrainAdaptation = pWVar1;
  func_0x00018044ee10(&this->super.SnowTerrainAdaptation,pWVar1);
  pWVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar1,0.0,0.0,1.0);
  this->super.WaterTerrainAdaptation = pWVar1;
  func_0x00018044ee10(&this->super.WaterTerrainAdaptation,pWVar1);
  pWVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar1,1.5,0.0,3.0);
  this->super.SprintSpeedMultiplier = pWVar1;
  func_0x00018044ee10(&this->super.SprintSpeedMultiplier,pWVar1);
  pWVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar1,0.5,0.0,3.0);
  this->super.SprintRecoveryImpactSpeedMultiplier = pWVar1;
  func_0x00018044ee10(&this->super.SprintRecoveryImpactSpeedMultiplier,pWVar1);
  pWVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor
            (pWVar1,1.0,-10.0,10.0);
  this->super.AttackAreaModifier = pWVar1;
  func_0x00018044ee10(&this->super.AttackAreaModifier,pWVar1);
  pWVar4 = (World_Stats_StatValueTypes_HybridStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_HybridStatValue_TypeInfo);
  World_Stats_StatValueTypes_HybridStatValue___ctor(pWVar4,10.0,0.1,999.0,0.0);
  this->super.BasePhysicalDamage = pWVar4;
  func_0x00018044ee10(&this->super.BasePhysicalDamage,pWVar4);
  pWVar4 = (World_Stats_StatValueTypes_HybridStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_HybridStatValue_TypeInfo);
  World_Stats_StatValueTypes_HybridStatValue___ctor(pWVar4,10.0,0.1,999.0,0.0);
  this->super.BaseAbilityDamage = pWVar4;
  func_0x00018044ee10(&this->super.BaseAbilityDamage,pWVar4);
  pWVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar1,1.0,0.05,3.0)
  ;
  this->super.GeneralDamageMultiplier = pWVar1;
  func_0x00018044ee10(&this->super.GeneralDamageMultiplier,pWVar1);
  pWVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar1,1.0,0.05,3.0)
  ;
  this->super.PoisonDamageMultiplier = pWVar1;
  func_0x00018044ee10(&this->super.PoisonDamageMultiplier,pWVar1);
  pWVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar1,1.0,0.25,1.0)
  ;
  this->super.CooldownModifier = pWVar1;
  func_0x00018044ee10(&this->super.CooldownModifier,pWVar1);
  pWVar4 = (World_Stats_StatValueTypes_HybridStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_HybridStatValue_TypeInfo);
  World_Stats_StatValueTypes_HybridStatValue___ctor(pWVar4,15.0,1.0,100.0,0.0);
  this->super.MaxHp = pWVar4;
  func_0x00018044ee10(&this->super.MaxHp,pWVar4);
  pWVar4 = (World_Stats_StatValueTypes_HybridStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_HybridStatValue_TypeInfo);
  World_Stats_StatValueTypes_HybridStatValue___ctor(pWVar4,0.0,0.0,30.0,0.0);
  this->super.HpRegeneration = pWVar4;
  func_0x00018044ee10(&this->super.HpRegeneration,pWVar4);
  pWVar2 = (World_Stats_StatValueTypes_FlatStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_FlatStatValue_TypeInfo);
  World_Stats_StatValueTypes_FlatStatValue___ctor(pWVar2,0.0,0.0,100.0);
  this->super.MaxPlating = pWVar2;
  func_0x00018044ee10(&this->super.MaxPlating,pWVar2);
  pWVar2 = (World_Stats_StatValueTypes_FlatStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_FlatStatValue_TypeInfo);
  World_Stats_StatValueTypes_FlatStatValue___ctor(pWVar2,0.0,0.0,100.0);
  this->super.MaxHpIncreaseFromHpFood = pWVar2;
  func_0x00018044ee10(&this->super.MaxHpIncreaseFromHpFood,pWVar2);
  pWVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar1,0.5,0.0,1.0);
  this->super.ShieldedStatusDamageResistance = pWVar1;
  func_0x00018044ee10(&this->super.ShieldedStatusDamageResistance,pWVar1);
  pWVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar1,0.0,0.0,4.0);
  this->super.HeatAdaptation = pWVar1;
  func_0x00018044ee10(&this->super.HeatAdaptation,pWVar1);
  pWVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar1,0.0,0.0,4.0);
  this->super.ColdAdaptation = pWVar1;
  func_0x00018044ee10(&this->super.ColdAdaptation,pWVar1);
  pWVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar1,0.0,0.0,4.0);
  this->super.SoakAdaptation = pWVar1;
  func_0x00018044ee10(&this->super.SoakAdaptation,pWVar1);
  pWVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar1,0.0,0.0,1.0);
  this->super.StunReductionPercentage = pWVar1;
  func_0x00018044ee10(&this->super.StunReductionPercentage,pWVar1);
  pWVar4 = (World_Stats_StatValueTypes_HybridStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_HybridStatValue_TypeInfo);
  World_Stats_StatValueTypes_HybridStatValue___ctor(pWVar4,1.0,0.0,4.0,0.0);
  this->super.StunDurationMultiplier = pWVar4;
  func_0x00018044ee10(&this->super.StunDurationMultiplier,pWVar4);
  pWVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar1,0.0,0.0,1.0);
  this->super.PoisonReductionPercentage = pWVar1;
  func_0x00018044ee10(&this->super.PoisonReductionPercentage,pWVar1);
  pWVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar1,0.0,0.0,1.0);
  this->super.CataclysmReductionPercentage = pWVar1;
  func_0x00018044ee10(&this->super.CataclysmReductionPercentage,pWVar1);
  pWVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor
            (pWVar1,1.0,-10.0,10.0);
  this->super.FeedingSpeed = pWVar1;
  func_0x00018044ee10(&this->super.FeedingSpeed,pWVar1);
  pWVar2 = (World_Stats_StatValueTypes_FlatStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_FlatStatValue_TypeInfo);
  World_Stats_StatValueTypes_FlatStatValue___ctor(pWVar2,1.0,0.5,10.0);
  this->super.FeedingDistance = pWVar2;
  func_0x00018044ee10(&this->super.FeedingDistance,pWVar2);
  pWVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar1,1.0,0.1,10.0)
  ;
  this->super.Size = pWVar1;
  func_0x00018044ee10(&this->super.Size);
  pWVar3 = (World_Stats_StatValueTypes_FlatIntStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_FlatIntStatValue_TypeInfo);
  World_Stats_StatValueTypes_FlatIntStatValue___ctor(pWVar3,0,0,100,1);
  this->super.NumExtraPoisonTics = pWVar3;
  func_0x00018044ee10(&this->super.NumExtraPoisonTics,pWVar3);
  pWVar1 = (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)
           func_0x00018044fd60(World_Stats_StatValueTypes_SummedPercentageStatValue_TypeInfo);
  World_Stats_StatValueTypes_SummedPercentageStatValue___ctor(pWVar1,1.0,0.0,10.0)
  ;
  this->super.PoisonTicksSpeedModifier = pWVar1;
  func_0x00018044ee10(&this->super.PoisonTicksSpeedModifier,pWVar1);
  return;
}


