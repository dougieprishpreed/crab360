// RVA 0x748a50


void World_AI_NavMeshHelper__InitializeNavMeshSettings(MethodInfo *method)

{
  if (_DAT_184bf03f0 == (code *)0x0) {
    _DAT_184bf03f0 = (code *)FUN_18044fe30(&UNK_183ab5180,0);
  }
                                          (*_DAT_184bf03f0)(500);
  return;
}


// RVA 0x748a10


int32_t World_AI_NavMeshHelper__GetTerrainTypeAsNavMeshAreaBit
                  (int32_t terrainType,MethodInfo *method)

{
  if (terrainType != 0) {
    if (terrainType == 1) {
      return 0x10;
    }
    if (terrainType == 2) {
      return 0x40;
    }
    if (terrainType == 3) {
      return 0x20;
    }
    if (terrainType == 4) {
      return 0x80;
    }
  }
  return 1;
}


