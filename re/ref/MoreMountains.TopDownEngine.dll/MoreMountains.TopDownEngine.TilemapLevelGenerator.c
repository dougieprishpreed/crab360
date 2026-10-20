// RVA 0x2105fc0


void MoreMountains_TopDownEngine_TilemapLevelGenerator__Awake
               (MoreMountains_TopDownEngine_TilemapLevelGenerator_o *__this,MethodInfo *method)

{
  if (this->GenerateOnAwake != false) {
                                            (*(__this->klass->vtable)._4_Generate.methodPtr)
              (__this,(__this->klass->vtable)._4_Generate.method);
    return;
  }
  return;
}


// RVA 0x2105fe0


void MoreMountains_TopDownEngine_TilemapLevelGenerator__Generate
               (MoreMountains_TopDownEngine_TilemapLevelGenerator_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMTilemapGenerator__Generate
            ((MoreMountains_Tools_MMTilemapGenerator_o *)__this);
  (*(__this->klass->vtable)._11_HandleWallsShadow.methodPtr)
            (__this,(__this->klass->vtable)._11_HandleWallsShadow.method);
  (*(__this->klass->vtable)._10_PlaceEntryAndExit.methodPtr)
            (__this,(__this->klass->vtable)._10_PlaceEntryAndExit.method);
                                          (*(__this->klass->vtable)._9_ResizeLevelManager.methodPtr)
            (__this,(__this->klass->vtable)._9_ResizeLevelManager.method);
  return;
}


// RVA 0x21062e0


void MoreMountains_TopDownEngine_TilemapLevelGenerator__ResizeLevelManager
               (MoreMountains_TopDownEngine_TilemapLevelGenerator_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  MoreMountains_TopDownEngine_LevelManager_o *__this_00;
  UnityEngine_Tilemaps_Tilemap_o *__this_01;
  code *pcVar3;
  UnityEngine_BoxCollider_o *__this_02;
  UnityEngine_Bounds_o *pUVar4;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Vector3_Fields UStack_58;
  UnityEngine_Bounds_o aUStack_48 [2];
  
  __this_00 = this->TargetLevelManager;
  if (__this_00 != (MoreMountains_TopDownEngine_LevelManager_o *)0x0) {
    __this_02 = (UnityEngine_BoxCollider_o *)
                UnityEngine_Component__GetComponent<object>
                          ((UnityEngine_Component_o *)__this_00,
                           _Method_UnityEngine_Component_GetComponent<BoxCollider>__);
    __this_01 = this->ObstaclesTilemap;
    if (__this_01 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
      pUVar4 = UnityEngine_Tilemaps_Tilemap__get_localBounds(aUStack_48,__this_01)
      ;
      if (__this_02 != (UnityEngine_BoxCollider_o *)0x0) {
        UStack_58.x = (pUVar4->fields).m_Center.fields.x;
        UStack_58.y = (pUVar4->fields).m_Center.fields.y;
        fVar1 = (pUVar4->fields).m_Extents.fields.x;
        fVar2 = (pUVar4->fields).m_Extents.fields.y;
        UStack_58.z = (pUVar4->fields).m_Center.fields.z;
        UnityEngine_BoxCollider__set_center
                  (__this_02,(UnityEngine_Vector3_o *)&UStack_58);
        UStack_58.y = fVar2 + fVar2;
        UStack_58.x = fVar1 + fVar1;
        pUVar5 = UnityEngine_BoxCollider__get_size
                           ((UnityEngine_Vector3_o *)aUStack_48,__this_02);
        UStack_58.z = (pUVar5->fields).z;
        UnityEngine_BoxCollider__set_size
                  (__this_02,(UnityEngine_Vector3_o *)&UStack_58);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x21060b0


void MoreMountains_TopDownEngine_TilemapLevelGenerator__PlaceEntryAndExit
               (MoreMountains_TopDownEngine_TilemapLevelGenerator_o *__this,MethodInfo *method)

{
  code *pcVar1;
  float fVar2;
  int32_t width;
  int32_t height;
  UnityEngine_Vector2_Fields UVar3;
  UnityEngine_Transform_o *pUVar4;
  int iVar5;
  double dVar6;
  float fVar7;
  float fVar8;
  float fStackX_c;
  UnityEngine_Vector3_o aUStack_98 [8];
  
  UnityEngine_Random__InitState(this->super.GlobalSeed);
  width = UnityEngine_Random__Range
                    (this->super.GridWidth.fields.m_X,
                     this->super.GridWidth.fields.m_Y);
  height = UnityEngine_Random__Range
                     (this->super.GridHeight.fields.m_X,
                      this->super.GridHeight.fields.m_Y);
  iVar5 = 0;
  UVar3 = (UnityEngine_Vector2_Fields)
          MoreMountains_Tools_MMTilemap__GetRandomPosition
                    (this->ObstaclesTilemap,this->TargetGrid,width,height,
                     false,height * width * 2);
  pUVar4 = this->InitialSpawn;
  if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
    pUVar4 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pUVar4);
    if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
      fStackX_c = UVar3.y;
      fVar2 = fStackX_c;
      aUStack_98[0].fields.y = fStackX_c;
      fVar8 = UVar3.x;
      aUStack_98[0].fields.z = 0.0;
      aUStack_98[0].fields.x = fVar8;
      UnityEngine_Transform__set_position(pUVar4,aUStack_98);
      while( true ) {
        fVar7 = UVar3.x - fVar8;
        dVar6 = (double)((fStackX_c - fVar2) * (fStackX_c - fVar2) + fVar7 * fVar7 + 0.0);
        if (dVar6 < 0.0) {
          dVar6 = (double)FUN_1804e2a60(dVar6);
        }
        else {
          dVar6 = SQRT(dVar6);
        }
        if ((this->MinDistanceFromSpawnToExit <= (float)dVar6) || (99 < iVar5)) {
          return;
        }
        UVar3 = (UnityEngine_Vector2_Fields)
                MoreMountains_Tools_MMTilemap__GetRandomPosition
                          (this->ObstaclesTilemap,this->TargetGrid,width,
                           height,false,height * width * 2);
        pUVar4 = this->Exit;
        if (pUVar4 == (UnityEngine_Transform_o *)0x0) break;
        pUVar4 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pUVar4);
        if (pUVar4 == (UnityEngine_Transform_o *)0x0) break;
        fStackX_c = UVar3.y;
        aUStack_98[0].fields.y = fStackX_c;
        aUStack_98[0].fields.x = UVar3.x;
        aUStack_98[0].fields.z = 0.0;
        UnityEngine_Transform__set_position(pUVar4,aUStack_98);
        iVar5 = iVar5 + 1;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2106030


void MoreMountains_TopDownEngine_TilemapLevelGenerator__HandleWallsShadow
               (MoreMountains_TopDownEngine_TilemapLevelGenerator_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMTilemapShadow_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  
  pMVar1 = this->WallsShadowTilemap;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pMVar1 = this->WallsShadowTilemap;
    if (pMVar1 == (MoreMountains_Tools_MMTilemapShadow_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pMVar1->klass->vtable)._4_UpdateShadows.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._4_UpdateShadows.method);
  }
  return;
}


// RVA 0x21063f0


void MoreMountains_TopDownEngine_TilemapLevelGenerator___ctor
               (MoreMountains_TopDownEngine_TilemapLevelGenerator_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMTweenType_o *__this_00;
  
  this->MinDistanceFromSpawnToExit = 2.0;
  this->super.GridWidth.fields = (UnityEngine_Vector2Int_Fields)0x3200000032;
  this->super.RandomizeGlobalSeed = true;
  this->super.SlowRenderDuration = 1.0;
  this->super.GridHeight.fields = (UnityEngine_Vector2Int_Fields)0x3200000032;
  __this_00 = (MoreMountains_Tools_MMTweenType_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMTweenType_TypeInfo);
  MoreMountains_Tools_MMTweenType___ctor(__this_00,6);
  this->super.SlowRenderTweenType = __this_00;
  func_0x00018044ee10(&this->super.SlowRenderTweenType,__this_00);
  return;
}


