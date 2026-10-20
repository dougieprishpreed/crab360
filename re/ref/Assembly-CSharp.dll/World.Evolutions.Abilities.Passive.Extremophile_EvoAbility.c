// RVA 0x676f00


int32_t World_Evolutions_Abilities_Passive_Extremophile_EvoAbility__get_EvolutionAbilityId
                  (World_Evolutions_Abilities_Passive_Extremophile_EvoAbility_o *__this,
                  MethodInfo *method)

{
  return 0x604;
}


// RVA 0x676dc0


void World_Evolutions_Abilities_Passive_Extremophile_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Passive_Extremophile_EvoAbility_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  Il2CppObject *pIVar3;
  Il2CppClass *pIVar4;
  Il2CppClass *pIVar5;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar6;
  code *pcVar7;
  World_Stats_PlayerStats_o *pWVar8;
  longlong lVar9;
  undefined4 in_register_00000014;
  
  if (cRam0000000184bde289 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Extremophile_EvoAbilityData>_get_CurrentLevel__
                  ,CONCAT44(in_register_00000014,levelUpRarity));
    cRam0000000184bde289 = '\x01';
  }
  pWVar8 = World_Stats_PlayerStats__get_Instance();
  pIVar3 = this->super.super._evolutionAbilityData;
  if ((pIVar3 != (Il2CppObject *)0x0) && (pIVar4 = pIVar3[2].klass, pIVar4 != (Il2CppClass *)0x0)) {
    iVar2 = this->super.super._CurrentLevel_k__BackingField;
    pIVar5 = this->super.super._evolutionAbilityData[2].klass;
    if (iVar2 + -1 < *(int *)&(pIVar4->_1).namespaze) {
      lVar9 = (longlong)iVar2 + -1;
      if (*(uint *)&(pIVar5->_1).namespaze <= (uint)lVar9) goto code_r0x000180676ead;
    }
    else {
      lVar9 = (longlong)*(int *)&(pIVar5->_1).namespaze + -1;
      if (*(uint *)&(pIVar5->_1).namespaze <= (uint)lVar9) {
code_r0x000180676ead:
        /*IndexOutOfRange*/ THROW();
        return;
      }
    }
    if ((pWVar8 != (World_Stats_PlayerStats_o *)0x0) &&
       (pWVar6 = (pWVar8->fields).super.CataclysmReductionPercentage,
       pWVar6 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
      fVar1 = (pWVar6->fields)._currentPercentageValue;
      World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                (pWVar6,*(float *)((longlong)&(pIVar5->_1).byval_arg.data + lVar9 * 4) / 100.0 +
                        fVar1);
      pWVar6 = (pWVar8->fields).super.CataclysmReductionPercentage;
      if (pWVar6 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
        this->_cataclysmContributionChangedSoFar =
             ((pWVar6->fields)._currentPercentageValue - fVar1) +
             this->_cataclysmContributionChangedSoFar;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x676d40


void World_Evolutions_Abilities_Passive_Extremophile_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Passive_Extremophile_EvoAbility_o *__this,
               MethodInfo *method)

{
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_00;
  code *pcVar1;
  World_Stats_PlayerStats_o *pWVar2;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde28a == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Extremophile_EvoAbilityData>_DoResetToInitialLevel__
                 );
    cRam0000000184bde28a = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Extremophile_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  pWVar2 = World_Stats_PlayerStats__get_Instance();
  if ((pWVar2 != (World_Stats_PlayerStats_o *)0x0) &&
     (__this_00 = (pWVar2->fields).super.CataclysmReductionPercentage,
     __this_00 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
    World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
              (__this_00,
               (__this_00->fields)._currentPercentageValue -
               this->_cataclysmContributionChangedSoFar);
    this->_cataclysmContributionChangedSoFar = 0.0;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x676ec0


void World_Evolutions_Abilities_Passive_Extremophile_EvoAbility___ctor
               (World_Evolutions_Abilities_Passive_Extremophile_EvoAbility_o *__this,
               MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde28b == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_APassiveEvolutionAbility<Extremophile_EvoAbilityData>__ctor__
                 );
    cRam0000000184bde28b = '\x01';
  }
  return;
}


