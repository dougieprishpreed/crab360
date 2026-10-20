// RVA 0x602f80


void DebugHelpers_ForcedEvolutionPickerData___ctor
               (UnityEngine_TerrainUtils_TerrainTileCoord_o __this,int32_t tileX,int32_t tileZ,
               MethodInfo *method)

{
  *(int32_t *)__this.fields = tileX;
  *(int32_t *)((longlong)__this.fields + 4) = tileZ;
  return;
}


// RVA 0x7da960


World_Evolutions_EvolutionUpgradeData_o *
DebugHelpers_ForcedEvolutionPickerData__ToEvolutionUpgradeData
          (World_Evolutions_EvolutionUpgradeData_o *__return_storage_ptr__,
          DebugHelpers_ForcedEvolutionPickerData_o __this,MethodInfo *method)

{
  int32_t aV1;
  int32_t aV2;
  
  aV1 = *(int32_t *)__this.fields;
  aV2 = *(int32_t *)((longlong)__this.fields + 4);
  (__return_storage_ptr__->fields).EvolutionAbilityId = 0;
  (__return_storage_ptr__->fields).Rarity = 0;
  (__return_storage_ptr__->fields).NumLevels = 0;
  Helpers_FpsCaptureData___ctor
            ((MoreMountains_Tools_MMGeometry_MMEdge_o *)__return_storage_ptr__,aV1,aV2,1);
  return __return_storage_ptr__;
}


