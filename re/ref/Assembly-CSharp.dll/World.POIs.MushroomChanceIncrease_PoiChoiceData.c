// RVA 0x6054e0


void World_POIs_MushroomChanceIncrease_PoiChoiceData__DoApply
               (World_POIs_MushroomChanceIncrease_PoiChoiceData_o *__this,MethodInfo *method)

{
  code *pcVar1;
  World_WorldStats_o *pWVar2;
  
  if (this->_isAffectingIdentificationChanceMultiplier != false) {
    pWVar2 = World_WorldStats__get_Instance();
    if (pWVar2 == (World_WorldStats_o *)0x0) goto code_r0x00018060553d;
    (pWVar2->fields)._MushroomIdentificationChanceMultiplier_k__BackingField =
         (pWVar2->fields)._MushroomIdentificationChanceMultiplier_k__BackingField +
         this->_mushroomIdentificationChanceIncrease;
  }
  if (this->_isAffectingSpawningRate != false) {
    pWVar2 = World_WorldStats__get_Instance();
    if (pWVar2 == (World_WorldStats_o *)0x0) {
code_r0x00018060553d:
      /*NullRef*/ THROW();
      return;
    }
    (pWVar2->fields)._NumMushroomsPerRegionToSpawnMultiplier_k__BackingField =
         (pWVar2->fields)._NumMushroomsPerRegionToSpawnMultiplier_k__BackingField +
         this->_mushroomDensityMultiplierIncrease;
  }
  return;
}


