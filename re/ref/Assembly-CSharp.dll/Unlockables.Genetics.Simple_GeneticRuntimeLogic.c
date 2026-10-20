// RVA 0x6df240


void Unlockables_Genetics_Simple_GeneticRuntimeLogic__TriggerOnGameBeingSetup
               (Unlockables_Genetics_Simple_GeneticRuntimeLogic_o *__this,MethodInfo *method)

{
  World_Stats_PlayerStats_o *pWVar1;
  Unlockables_Genetics_Simple_GeneticData_o *pUVar2;
  World_Stats_StatValueTypes_FlatIntStatValue_o *__this_00;
  code *pcVar3;
  World_WorldStats_o *__this_01;
  
  __this_01 = World_WorldStats__get_Instance();
  if ((((__this_01 != (World_WorldStats_o *)0x0) &&
       (pWVar1 = (__this_01->fields)._originalPlayerStats,
       pWVar1 != (World_Stats_PlayerStats_o *)0x0)) &&
      (pUVar2 = this->super._data,
      pUVar2 != (Unlockables_Genetics_Simple_GeneticData_o *)0x0)) &&
     (__this_00 = (pWVar1->fields).NumberOfStandardEvolutionChoices,
     __this_00 != (World_Stats_StatValueTypes_FlatIntStatValue_o *)0x0)) {
    World_Stats_StatValueTypes_FlatIntStatValue__set_FlatValue
              (__this_00,(pUVar2->fields)._numStandardEvolutionChoicesEachTime);
    pUVar2 = this->super._data;
    if (pUVar2 != (Unlockables_Genetics_Simple_GeneticData_o *)0x0) {
      World_WorldStats__set_CurrentNumMutagenPoints
                (__this_01,
                 (__this_01->fields).__currentNumMutagenPoints +
                 (pUVar2->fields)._additionalStartingMutagenPoints);
      pUVar2 = this->super._data;
      if (pUVar2 != (Unlockables_Genetics_Simple_GeneticData_o *)0x0) {
        (__this_01->fields)._ChanceOfEvolutionUpgradeMultiplier_k__BackingField =
             (pUVar2->fields)._chanceOfEvolutionUpgradeMultiplier;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6df2f0


void Unlockables_Genetics_Simple_GeneticRuntimeLogic___ctor
               (Unlockables_Genetics_Simple_GeneticRuntimeLogic_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  return;
}


