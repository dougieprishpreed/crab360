// RVA 0x64e740


bool World_MapGeneration_CustomTiles_TerrainSelectionRule__PassesRules
               (World_MapGeneration_CustomTiles_TerrainSelectionRule_o *__this,float heat,
               float humidity,MethodInfo *method)

{
  if ((((this->_terrainType != 0) &&
       (this->_allowedHeatRange.fields.x <= heat)) &&
      (heat <= this->_allowedHeatRange.fields.y)) &&
     (this->_allowedHumidityRange.fields.x <= humidity)) {
    return heat <= this->_allowedHumidityRange.fields.y;
  }
  return false;
}


