// RVA 0x20f50a0


void MoreMountains_TopDownEngine_LayerManager___cctor(MethodInfo *method)

{
  MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->ObstaclesLayer = 8;
  MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->GroundLayer = 9;
  MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->PlayerLayer = 10;
  MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->EnemiesLayer = 0xd;
  MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->HoleLayer = 0xf;
  MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->MovingPlatformLayer = 0x10;
  MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->FallingPlatformLayer = 0x11;
  MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->ProjectileLayer = 0x12;
  MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->ObstaclesLayerMask =
       1 << ((byte)MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->ObstaclesLayer
            & 0x1f);
  MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->GroundLayerMask =
       1 << ((byte)MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->GroundLayer &
            0x1f);
  MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->PlayerLayerMask =
       1 << ((byte)MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->PlayerLayer &
            0x1f);
  MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->EnemiesLayerMask =
       1 << ((byte)MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->EnemiesLayer &
            0x1f);
  MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->HoleLayerMask =
       1 << ((byte)MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->HoleLayer &
            0x1f);
  MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->MovingPlatformLayerMask =
       1 << ((byte)MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->
                   MovingPlatformLayer & 0x1f);
  MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->FallingPlatformLayerMask =
       1 << ((byte)MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->
                   FallingPlatformLayer & 0x1f);
  MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->ProjectileLayerMask =
       1 << ((byte)MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->ProjectileLayer
            & 0x1f);
  return;
}


