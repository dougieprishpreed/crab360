// RVA 0x6d8fb0


void NavMeshPlus_Extensions_MapGeneratorNavMeshSourceProvider__CollectTileSources
               (NavMeshPlus_Extensions_MapGeneratorNavMeshSourceProvider_o *__this,
               System_Collections_Generic_List_NavMeshBuildSource__o *sources,
               NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_o *builder,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  int iVar3;
  float fVar4;
  World_MapGeneration_MapGenerator_o *__this_00;
  UnityEngine_Quaternion_StaticFields *pUVar5;
  UnityEngine_Vector3_StaticFields *pUVar6;
  undefined8 uVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int32_t iVar11;
  int32_t tileX;
  int32_t iVar12;
  int32_t tileZ;
  int32_t y;
  int32_t iVar13;
  longlong lVar14;
  UnityEngine_Vector2_o gridSize;
  UnityEngine_Vector3_o *pUVar15;
  int iVar16;
  int iVar17;
  int32_t iVar18;
  int iVar19;
  int32_t scanlineYStart;
  float xPos;
  World_MapGeneration_GridCellId_Fields WStack_108;
  World_MapGeneration_GridCellId_Fields WStack_100;
  UnityEngine_Vector3_o UStack_f8;
  UnityEngine_Vector3_Fields UStack_e8;
  UnityEngine_Vector3_o UStack_d8;
  UnityEngine_Vector3_Fields UStack_c8;
  UnityEngine_Quaternion_Fields aUStack_b8 [8];
  
  WStack_108.X = 0;
  WStack_108.Y = 0;
  WStack_100.X = 0;
  WStack_100.Y = 0;
  if (builder != (NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_o *)0x0) {
    iVar19 = (builder->fields).AffectedTileMapCellBounds.fields.m_Position.fields.m_X;
    iVar16 = (builder->fields).AffectedTileMapCellBounds.fields.m_Position.fields.m_Y;
    iVar17 = (builder->fields).AffectedTileMapCellBounds.fields.m_Size.fields.m_X;
    lVar14 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
    iVar3 = (builder->fields).AffectedTileMapCellBounds.fields.m_Size.fields.m_Y;
    if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
      lVar14 = FUN_18044d630(lVar14);
    }
    lVar14 = *(longlong *)(*(longlong *)(lVar14 + 0xc0) + 0x10);
    if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
      lVar14 = FUN_18044d630(lVar14);
    }
    __this_00 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar14 + 0xb8);
    tileX = System_Math__Min(iVar19,iVar19 + iVar17);
    iVar12 = System_Math__Max(iVar19,iVar17 + iVar19);
    tileZ = System_Math__Min(iVar16,iVar3 + iVar16);
    y = System_Math__Max(iVar16,iVar16 + iVar3);
    if (__this_00 != (World_MapGeneration_MapGenerator_o *)0x0) {
      gridSize = World_MapGeneration_MapGenerator__get_GridCellSize(__this_00);
      pUVar5 = UnityEngine_Quaternion_TypeInfo->static_fields;
      uVar9._0_4_ = (pUVar5->identityQuaternion).fields.x;
      uVar9._4_4_ = (pUVar5->identityQuaternion).fields.y;
      uVar10._0_4_ = (pUVar5->identityQuaternion).fields.z;
      uVar10._4_4_ = (pUVar5->identityQuaternion).fields.w;
      pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
      fVar4 = (pUVar6->oneVector).fields.z;
      uVar2._0_4_ = (pUVar6->oneVector).fields.x;
      uVar2._4_4_ = (pUVar6->oneVector).fields.y;
      DebugHelpers_ForcedEvolutionPickerData___ctor
                ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStack_108,tileX,tileZ);
      pUVar15 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                          (&UStack_f8,__this_00,(World_MapGeneration_GridCellId_o)WStack_108,false);
      fVar1 = (pUVar15->fields).x;
      uVar7._0_4_ = (pUVar15->fields).y;
      uVar7._4_4_ = (pUVar15->fields).z;
      for (iVar19 = tileX; iVar19 < iVar12; iVar19 = iVar19 + 1) {
        xPos = (float)(iVar19 - tileX) * gridSize.fields.x + fVar1 + gridSize.fields.x * 0.5;
        iVar16 = 0;
        iVar18 = tileZ;
        scanlineYStart = tileZ;
        if (tileZ < y) {
          do {
            DebugHelpers_ForcedEvolutionPickerData___ctor
                      ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStack_100,iVar19,iVar18);
            iVar13 = World_MapGeneration_MapGenerator__GetExistingTerrainTypeAtCell
                               (__this_00,(World_MapGeneration_GridCellId_o)WStack_100);
            iVar17 = iVar16;
            iVar11 = scanlineYStart;
            if ((iVar13 != iVar16) && (iVar17 = iVar13, iVar11 = iVar18, iVar16 != 0)) {
              UStack_e8._0_8_ = uVar2;
              UStack_e8.z = fVar4;
              UStack_d8.fields.x = fVar1;
              UStack_d8.fields._4_8_ = uVar7;
              aUStack_b8[0]._0_8_ = uVar9;
              aUStack_b8[0]._8_8_ = uVar10;
              iVar13 = NavMeshPlus_Extensions_MapGeneratorNavMeshSourceProvider__GetNavMeshAreaType
                                 (__this,iVar16);
              NavMeshPlus_Extensions_MapGeneratorNavMeshSourceProvider__GenerateTileBox
                        (sources,iVar18,scanlineYStart,gridSize,tileZ,&UStack_d8,xPos,
                         (UnityEngine_Quaternion_o *)aUStack_b8,(UnityEngine_Vector3_o *)&UStack_e8,
                         iVar13);
            }
            scanlineYStart = iVar11;
            iVar18 = iVar18 + 1;
            iVar16 = iVar17;
          } while (iVar18 < y);
          if (iVar17 != 0) {
            UStack_f8.fields.x = fVar1;
            UStack_f8.fields._4_8_ = uVar7;
            UStack_c8._0_8_ = uVar2;
            UStack_c8.z = fVar4;
            aUStack_b8[0]._0_8_ = uVar9;
            aUStack_b8[0]._8_8_ = uVar10;
            iVar18 = NavMeshPlus_Extensions_MapGeneratorNavMeshSourceProvider__GetNavMeshAreaType
                               (__this,iVar17);
            NavMeshPlus_Extensions_MapGeneratorNavMeshSourceProvider__GenerateTileBox
                      (sources,y,scanlineYStart,gridSize,tileZ,&UStack_f8,xPos,
                       (UnityEngine_Quaternion_o *)aUStack_b8,(UnityEngine_Vector3_o *)&UStack_c8,
                       iVar18);
          }
        }
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6d9770


int32_t NavMeshPlus_Extensions_MapGeneratorNavMeshSourceProvider__GetNavMeshAreaType
                  (NavMeshPlus_Extensions_MapGeneratorNavMeshSourceProvider_o *__this,
                  int32_t lastTerrainType,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  undefined8 uVar3;
  Il2CppObject *arg1;
  Il2CppObject *arg0;
  System_String_o *pSVar4;
  System_NotSupportedException_o *__this_00;
  int32_t aiStackX_10 [6];
  
  if (lastTerrainType == 1) {
    return this->_grassNavMeshArea;
  }
  if (lastTerrainType == 2) {
    return this->_sandNavMeshArea;
  }
  if (lastTerrainType == 3) {
    return this->_waterNavMeshArea;
  }
  if (lastTerrainType == 4) {
    return this->_snowNavMeshArea;
  }
  aiStackX_10[0] = lastTerrainType;
  uVar3 = func_0x00018044faf0(&World_MapGeneration_ETerrainType_TypeInfo);
  arg1 = (Il2CppObject *)func_0x00018044ede0(uVar3,aiStackX_10);
  arg0 = (Il2CppObject *)func_0x00018044faf0(&Str_MapGeneratorNavMeshSourceProvider);
  pSVar4 = (System_String_o *)func_0x00018044faf0(&Str___0___Unknown_terrain_type___1_);
  pSVar4 = System_String__Format(pSVar4,arg0,arg1);
  uVar3 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar3);
  System_NotSupportedException___ctor(__this_00,pSVar4);
  uVar3 = func_0x00018044faf0(&
                              Method_NavMeshPlus_Extensions_MapGeneratorNavMeshSourceProvider_GetNavMeshAreaType__
                             );
  FUN_18044fd80(__this_00,uVar3);
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}


// RVA 0x6d9520


void NavMeshPlus_Extensions_MapGeneratorNavMeshSourceProvider__GenerateTileBox
               (System_Collections_Generic_List_NavMeshBuildSource__o *sources,int32_t y,
               int32_t scanlineYStart,UnityEngine_Vector2_o gridSize,int32_t yMin,
               UnityEngine_Vector3_o *bottomLeftWorldPos,float xPos,
               UnityEngine_Quaternion_o *defaultRotation,UnityEngine_Vector3_o *scale,
               int32_t navMeshAreaType,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  UnityEngine_Matrix4x4_o *pUVar10;
  float fVar11;
  float fStackX_c;
  UnityEngine_Vector3_Fields UStack_168;
  UnityEngine_Vector3_o UStack_158;
  undefined1 auStack_148 [8];
  void *pvStack_140;
  UnityEngine_Object_Fields UStack_138;
  System_Threading_CancellationTokenSource_o *pSStack_130;
  undefined8 uStack_128;
  MoreMountains_Feedbacks_MMChannel_o *pMStack_120;
  MoreMountains_Tools_MMTweenType_o *pMStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  UnityEngine_Object_Fields UStack_d8;
  System_Threading_CancellationTokenSource_o *pSStack_d0;
  int32_t iStack_c8;
  int32_t iStack_c4;
  MoreMountains_Feedbacks_MMChannel_o *pMStack_c0;
  MoreMountains_Tools_MMTweenType_o *pMStack_b8;
  int32_t iStack_b0;
  float fStack_ac;
  UnityEngine_Vector3_Fields UStack_a8;
  int32_t iStack_9c;
  int32_t iStack_98;
  int32_t iStack_94;
  int32_t iStack_90;
  int32_t iStack_8c;
  UnityEngine_Quaternion_Fields aUStack_88 [7];
  
  fStackX_c = gridSize.fields.y;
  UStack_158.fields.x = xPos;
  auStack_148 = (undefined1  [8])0x0;
  pvStack_140 = (void *)0x0;
  UStack_138.m_CachedPtr = 0;
  pSStack_130 = (System_Threading_CancellationTokenSource_o *)0x0;
  uStack_128._0_4_ = 0;
  uStack_128._4_4_ = 0;
  pMStack_120 = (MoreMountains_Feedbacks_MMChannel_o *)0x0;
  pMStack_118 = (MoreMountains_Tools_MMTweenType_o *)0x0;
  uStack_110._0_4_ = 0;
  uStack_110._4_4_ = 0.0;
  auStack_108._0_4_ = 0.0;
  auStack_108._4_4_ = 0.0;
  auStack_108[8] = false;
  auStack_108._9_3_ = 0;
  auStack_108._12_4_ = 0;
  uStack_f8._0_4_ = 0;
  uStack_f8._4_4_ = 0;
  uStack_f0._0_4_ = 0;
  uStack_f0._4_4_ = 0;
  UStack_168.x = (scale->fields).x;
  UStack_168.y = (scale->fields).y;
  UStack_168.z = (scale->fields).z;
  aUStack_88[0].x = (defaultRotation->fields).x;
  aUStack_88[0].y = (defaultRotation->fields).y;
  aUStack_88[0].z = (defaultRotation->fields).z;
  aUStack_88[0].w = (defaultRotation->fields).w;
  fVar11 = (float)(y - scanlineYStart) * fStackX_c;
  UStack_158.fields.y =
       (float)(scanlineYStart - yMin) * fStackX_c + (bottomLeftWorldPos->fields).y + fVar11 * 0.5;
  UStack_158.fields.z = (bottomLeftWorldPos->fields).z;
  pUVar10 = UnityEngine_Matrix4x4__TRS
                      ((UnityEngine_Matrix4x4_o *)auStack_e8,&UStack_158,
                       (UnityEngine_Quaternion_o *)aUStack_88,(UnityEngine_Vector3_o *)&UStack_168);
  uVar2._0_4_ = (pUVar10->fields).m00;
  uVar2._4_4_ = (pUVar10->fields).m10;
  uVar3._0_4_ = (pUVar10->fields).m20;
  uVar3._4_4_ = (pUVar10->fields).m30;
  uVar4._0_4_ = (pUVar10->fields).m01;
  uVar4._4_4_ = (pUVar10->fields).m11;
  uVar5._0_4_ = (pUVar10->fields).m21;
  uVar5._4_4_ = (pUVar10->fields).m31;
  uVar6._0_4_ = (pUVar10->fields).m02;
  uVar6._4_4_ = (pUVar10->fields).m12;
  uVar7._0_4_ = (pUVar10->fields).m22;
  uVar7._4_4_ = (pUVar10->fields).m32;
  uVar8._0_4_ = (pUVar10->fields).m03;
  uVar8._4_4_ = (pUVar10->fields).m13;
  uVar9._0_4_ = (pUVar10->fields).m23;
  uVar9._4_4_ = (pUVar10->fields).m33;
  auStack_148 = (undefined1  [8])0x0;
  pvStack_140 = (void *)0x0;
  UStack_138.m_CachedPtr = 0;
  pSStack_130 = (System_Threading_CancellationTokenSource_o *)0x0;
  uStack_128._0_4_ = 0;
  uStack_128._4_4_ = 0;
  pMStack_120 = (MoreMountains_Feedbacks_MMChannel_o *)0x0;
  pMStack_118 = (MoreMountains_Tools_MMTweenType_o *)0x0;
  uStack_110._0_4_ = 0;
  uStack_110._4_4_ = 0.0;
  auStack_108._0_4_ = 0.0;
  auStack_108._4_4_ = 0.0;
  auStack_108[8] = false;
  auStack_108._9_3_ = 0;
  auStack_108._12_4_ = 0;
  uStack_f8._0_4_ = 0;
  uStack_f8._4_4_ = 0;
  uStack_f0._0_4_ = 0;
  uStack_f0._4_4_ = 0;
  ContextualDeathTips_AContextualDeathManager<object>__set_BestDeathTip
            ((UnityEngine_AI_NavMeshBuildSource_o *)auStack_148,navMeshAreaType);
  IKVM_Reflection_Emit_MethodBuilder__SetImplementationFlags
            ((MoreMountains_FeedbacksForThirdParty_MMCinemachineZoom_o *)auStack_148,2);
  UStack_168.x = gridSize.fields.x;
  UStack_168.y = fVar11;
  UStack_168.z = 0.0;
  UnityEngine_AI_NavMeshBuildSource__set_size
            ((UnityEngine_AI_NavMeshBuildSource_o *)auStack_148,(UnityEngine_Vector3_o *)&UStack_168
             );
  auStack_e8._0_8_ = uVar2;
  auStack_e8._8_8_ = uVar3;
  UStack_d8.m_CachedPtr = uVar4;
  pSStack_d0 = (System_Threading_CancellationTokenSource_o *)uVar5;
  _iStack_c8 = uVar6;
  pMStack_c0 = (MoreMountains_Feedbacks_MMChannel_o *)uVar7;
  pMStack_b8 = (MoreMountains_Tools_MMTweenType_o *)uVar8;
  _iStack_b0 = uVar9;
  UnityEngine_AI_NavMeshBuildSource__set_transform
            ((UnityEngine_AI_NavMeshBuildSource_o *)auStack_148,
             (UnityEngine_Matrix4x4_o *)auStack_e8);
  if (sources != (System_Collections_Generic_List_NavMeshBuildSource__o *)0x0) {
    auStack_e8._0_8_ = auStack_148;
    auStack_e8._8_8_ = pvStack_140;
    UStack_d8.m_CachedPtr = UStack_138.m_CachedPtr;
    pSStack_d0 = pSStack_130;
    iStack_c8 = (int32_t)uStack_128;
    iStack_c4 = uStack_128._4_4_;
    pMStack_c0 = pMStack_120;
    pMStack_b8 = pMStack_118;
    iStack_b0 = (int32_t)uStack_110;
    fStack_ac = uStack_110._4_4_;
    UStack_a8.x = (float)auStack_108._0_4_;
    UStack_a8.y = (float)auStack_108._4_4_;
    UStack_a8.z._0_1_ = (bool)auStack_108[8];
    UStack_a8.z._1_3_ = auStack_108._9_3_;
    iStack_9c = auStack_108._12_4_;
    iStack_98 = (int32_t)uStack_f8;
    iStack_94 = uStack_f8._4_4_;
    iStack_90 = (int32_t)uStack_f0;
    iStack_8c = uStack_f0._4_4_;
    FUN_180007560(sources,auStack_e8,
                  _Method_System_Collections_Generic_List<NavMeshBuildSource>_Add__);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


