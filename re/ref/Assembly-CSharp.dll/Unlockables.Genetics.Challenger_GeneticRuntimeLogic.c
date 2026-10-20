// RVA 0x6cb7a0


void Unlockables_Genetics_Challenger_GeneticRuntimeLogic__TriggerOnGameReady
               (Unlockables_Genetics_Challenger_GeneticRuntimeLogic_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_00;
  Unlockables_Genetics_Challenger_GeneticData_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  World_WorldStats_o *pWVar5;
  
  if (cRam0000000184bde681 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_AGeneticRuntimeLogic<Challenger_GeneticData>_TriggerOnGameReady__
                 );
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_AGeneticRuntimeLogic<Challenger_GeneticData>_get_Data__
                 );
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    cRam0000000184bde681 = '\x01';
  }
  Unlockables_Genetics_AGeneticRuntimeLogic<object>__TriggerOnGameReady
            ((Unlockables_Genetics_AGeneticRuntimeLogic_TGeneticData__o *)__this,
             _Method_Unlockables_Genetics_AGeneticRuntimeLogic<Challenger_GeneticData>_TriggerOnGameReady__
            );
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) {
    lVar4 = (*(pWVar1->klass->vtable)._104_get_EntityStats.methodPtr)
                      (pWVar1,(pWVar1->klass->vtable)._104_get_EntityStats.method);
    if (((lVar4 != 0) &&
        (__this_00 = *(World_Stats_StatValueTypes_SummedPercentageStatValue_o **)(lVar4 + 0x188),
        __this_00 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) &&
       (pUVar2 = this->super._data,
       pUVar2 != (Unlockables_Genetics_Challenger_GeneticData_o *)0x0)) {
      World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                (__this_00,
                 (pUVar2->fields)._additionalDamageToAlphasMultiplier *
                 (__this_00->fields)._currentPercentageValue);
      pWVar5 = World_WorldStats__get_Instance();
      if ((pWVar5 != (World_WorldStats_o *)0x0) &&
         (pUVar2 = this->super._data,
         pUVar2 != (Unlockables_Genetics_Challenger_GeneticData_o *)0x0)) {
        (pWVar5->fields).EnemyAlphasAppearingMultiplier =
             (pWVar5->fields).EnemyAlphasAppearingMultiplier *
             (pUVar2->fields)._additionalAlphaSpawnChancePercentageMultiplier;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6cb8c0


void Unlockables_Genetics_Challenger_GeneticRuntimeLogic___ctor
               (Unlockables_Genetics_Challenger_GeneticRuntimeLogic_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde682 == '\0') {
    il2cpp_init_metadata(&Method_Unlockables_Genetics_AGeneticRuntimeLogic<Challenger_GeneticData>__ctor__)
    ;
    cRam0000000184bde682 = '\x01';
  }
  return;
}


