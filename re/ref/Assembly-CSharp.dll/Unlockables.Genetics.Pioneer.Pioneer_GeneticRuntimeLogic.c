// RVA 0x6de060


void Unlockables_Genetics_Pioneer_Pioneer_GeneticRuntimeLogic__TriggerOnGameReady
               (Unlockables_Genetics_Pioneer_Pioneer_GeneticRuntimeLogic_o *__this,
               MethodInfo *method)

{
  Unlockables_Genetics_Pioneer_Pioneer_GeneticData_o *pUVar1;
  code *pcVar2;
  World_WorldStats_o *pWVar3;
  
  if (cRam0000000184bde6cb == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_AGeneticRuntimeLogic<Pioneer_GeneticData>_TriggerOnGameReady__
                 );
    il2cpp_init_metadata(&Method_Unlockables_Genetics_AGeneticRuntimeLogic<Pioneer_GeneticData>_get_Data__)
    ;
    cRam0000000184bde6cb = '\x01';
  }
  Unlockables_Genetics_AGeneticRuntimeLogic<object>__TriggerOnGameReady
            ((Unlockables_Genetics_AGeneticRuntimeLogic_TGeneticData__o *)__this,
             _Method_Unlockables_Genetics_AGeneticRuntimeLogic<Pioneer_GeneticData>_TriggerOnGameReady__
            );
  pWVar3 = World_WorldStats__get_Instance();
  if ((pWVar3 != (World_WorldStats_o *)0x0) &&
     (pUVar1 = this->super._data,
     pUVar1 != (Unlockables_Genetics_Pioneer_Pioneer_GeneticData_o *)0x0)) {
    (pWVar3->fields).PointOfInterestSpawnChancePerRegionMultiplier =
         (pWVar3->fields).PointOfInterestSpawnChancePerRegionMultiplier +
         (pUVar1->fields)._chanceToSpawnPoiInRegionIncrease;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6de0e0


void Unlockables_Genetics_Pioneer_Pioneer_GeneticRuntimeLogic___ctor
               (Unlockables_Genetics_Pioneer_Pioneer_GeneticRuntimeLogic_o *__this,
               MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  return;
}


