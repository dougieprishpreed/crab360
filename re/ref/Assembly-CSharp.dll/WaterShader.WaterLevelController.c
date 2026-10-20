// RVA 0x619c70


void WaterShader_WaterLevelController__set_CurrentWaterDepthInfluence
               (UnityEngine_TextCore_FaceInfo_o *__this,float value,MethodInfo *method)

{
  this->m_MeanLine = value;
  return;
}


// RVA 0x7ee020


void WaterShader_WaterLevelController__Awake
               (WaterShader_WaterLevelController_o *__this,MethodInfo *method)

{
  WaterShader_UVMapScriptableObject_o *x;
  Helpers_Events_EventBinder_o *pHVar1;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *gameObject;
  Il2CppObject *pIVar5;
  longlong lVar6;
  System_Action_o *pSVar7;
  
  if (cRam0000000184bdf150 == '\0') {
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<WorldMapGridCellTrackable__GridCellId__GridCellId>__
                 );
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<WorldMapGridCellTrackable__TerrainTypeData>__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_NonAllocExtensions_GetComponentInParentNonAlloc<IStatCharacter>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Method_WaterShader_WaterLevelController_OnCurrentRuleTileChanged__);
    il2cpp_init_metadata(&Method_WaterShader_WaterLevelController_OnCurrentTilePosChanged__);
    cRam0000000184bdf150 = '\x01';
  }
  gameObject = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
  pIVar5 = NonAllocExtensions__GetComponentInParentNonAlloc<object>
                     (gameObject,true,
                      _Method_NonAllocExtensions_GetComponentInParentNonAlloc<IStatCharacter>__);
  this->_statCharacter = (World_Characters_IStatCharacter_o *)pIVar5;
  func_0x00018044ee10(&this->_statCharacter);
  x = this->_mapScriptableObject;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if ((!bVar4) && (this->_statCharacter != (World_Characters_IStatCharacter_o *)0x0)) {
    pHVar1 = this->_eventBinder;
    lVar6 = FUN_180003600(0x19,World_Characters_IStatCharacter_TypeInfo,
                          this->_statCharacter);
    if (lVar6 != 0) {
      pHVar2 = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(lVar6 + 0x50);
      pSVar7 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind<int>
                  (pHVar1,pHVar2,pSVar7,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<WorldMapGridCellTrackable__TerrainTypeData>__
                  );
        if (this->_statCharacter != (World_Characters_IStatCharacter_o *)0x0) {
          pHVar1 = this->_eventBinder;
          lVar6 = FUN_180003600(0x19,World_Characters_IStatCharacter_TypeInfo);
          if (lVar6 != 0) {
            pHVar2 = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(lVar6 + 0x40);
            pSVar7 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
            Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
            if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
              Helpers_Events_EventBinder__Bind<int>
                        (pHVar1,pHVar2,pSVar7,false,1000,
                         _Method_Helpers_Events_EventBinder_Bind<WorldMapGridCellTrackable__GridCellId__GridCellId>__
                        );
              return;
            }
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  if (__this != (WaterShader_WaterLevelController_o *)0x0) {
    lVar6 = this->super.super.super.super.m_CachedPtr;
    if (lVar6 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)__this);
    }
    if (_DAT_184bf3048 == (code *)0x0) {
      _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
    }
                                            (*_DAT_184bf3048)(lVar6,0);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7ee3b0


void WaterShader_WaterLevelController__OnDestroy
               (WaterShader_WaterLevelController_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_float__float__o *pHVar3;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar4;
  code *pcVar5;
  
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    this->_statCharacter = (World_Characters_IStatCharacter_o *)0x0;
    func_0x00018044ee10(&this->_statCharacter);
    pHVar3 = this->OnWaterDepthChanged;
    if (pHVar3 != (Helpers_Events_Event_float__float__o *)0x0) {
      pSVar4 = (pHVar3->fields).super.m_MultiCallListeners;
      if (pSVar4 != (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
        iVar2 = (pSVar4->fields)._size;
        piVar1 = &(pSVar4->fields)._version;
        *piVar1 = *piVar1 + 1;
        (pSVar4->fields)._size = 0;
        if (0 < iVar2) {
          System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,iVar2);
        }
        pSVar4 = (pHVar3->fields).super.m_CachedListeners;
        if (pSVar4 != (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
          iVar2 = (pSVar4->fields)._size;
          piVar1 = &(pSVar4->fields)._version;
          *piVar1 = *piVar1 + 1;
          (pSVar4->fields)._size = 0;
          if (0 < iVar2) {
            System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,iVar2)
            ;
          }
        }
        pSVar4 = (pHVar3->fields).super.m_SingleCallListeners;
        if (pSVar4 != (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
          iVar2 = (pSVar4->fields)._size;
          piVar1 = &(pSVar4->fields)._version;
          *piVar1 = *piVar1 + 1;
          (pSVar4->fields)._size = 0;
          if (0 < iVar2) {
            System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,iVar2)
            ;
          }
        }
        (pHVar3->fields).super.m_AreListenersDirty = false;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7ee260


void WaterShader_WaterLevelController__OnEnable
               (WaterShader_WaterLevelController_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  Helpers_Events_Event_float__float__o *__this_00;
  World_MapGeneration_MapGenerator_o *__this_01;
  World_MapGeneration_GridCellId_Fields gridCellId;
  code *pcVar4;
  int tileX;
  int32_t tileZ;
  bool bVar5;
  longlong lVar6;
  UnityEngine_Vector3_o *pUVar7;
  bool bVar8;
  float fVar9;
  double dVar10;
  float fVar11;
  float fVar12;
  World_MapGeneration_GridCellId_Fields WStackX_18;
  World_MapGeneration_GridCellId_Fields WStackX_20;
  World_MapGeneration_GridCellId_Fields WStack_a8;
  World_MapGeneration_GridCellId_Fields WStack_a0;
  UnityEngine_Vector3_o aUStack_98 [7];
  undefined *puStack_40;
  
  if (cRam0000000184bdf153 == '\0') {
    puStack_40 = &UNK_1807ee27e;
    il2cpp_init_metadata(&Method_Helpers_Events_Event<float__float>_Invoke__);
    puStack_40 = &UNK_1807ee28a;
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    cRam0000000184bdf153 = '\x01';
  }
  puStack_40 = &UNK_1807ee29b;
  bVar5 = UnityEngine_Behaviour__get_enabled((UnityEngine_Behaviour_o *)__this);
  if (!bVar5) {
    return;
  }
  if (this->_statCharacter != (World_Characters_IStatCharacter_o *)0x0) {
    bVar5 = this->_isInWater;
    puStack_40 = &UNK_1807ee2cd;
    lVar6 = FUN_180003600(0x19);
    if (lVar6 != 0) {
      bVar8 = *(int *)(lVar6 + 0x38) == 3;
      this->_isInWater = bVar8;
      if (bVar8) {
        puStack_40 = &UNK_1807ee33f;
        bVar5 = UnityEngine_Behaviour__get_enabled
                          ((UnityEngine_Behaviour_o *)__this);
        if (!bVar5) {
          return;
        }
        if (this->_isInWater == false) {
          return;
        }
        WStackX_20.X = 0;
        WStackX_20.Y = 0;
        WStackX_18.X = 0;
        WStackX_18.Y = 0;
        WStack_a8.X = 0;
        WStack_a8.Y = 0;
        lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
          lVar6 = FUN_18044d630(lVar6);
        }
        lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
        if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
          lVar6 = FUN_18044d630(lVar6);
        }
        if (this->_statCharacter != (World_Characters_IStatCharacter_o *)0x0) {
          __this_01 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar6 + 0xb8);
          lVar6 = FUN_180003600(0x19,World_Characters_IStatCharacter_TypeInfo);
          if ((lVar6 != 0) &&
             (gridCellId = *(World_MapGeneration_GridCellId_Fields *)(lVar6 + 0x28),
             WStack_a0 = gridCellId, __this_01 != (World_MapGeneration_MapGenerator_o *)0x0)) {
            pUVar7 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                               (aUStack_98,__this_01,(World_MapGeneration_GridCellId_o)gridCellId,
                                false);
            fVar1 = (pUVar7->fields).x;
            fVar2 = (pUVar7->fields).y;
            fVar3 = (pUVar7->fields).z;
            fVar9 = World_MapGeneration_MapGenerator__GetWaterDepth
                              (__this_01,(World_MapGeneration_GridCellId_o)gridCellId);
            tileZ = WStack_a0.Y;
            tileX = gridCellId.X;
            this->_currentTileWaterDepth = fVar9;
            DebugHelpers_ForcedEvolutionPickerData___ctor
                      ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&stack0x00000008,tileX + -1,
                       WStack_a0.Y);
            fVar9 = World_MapGeneration_MapGenerator__GetWaterDepth
                              (__this_01,(World_MapGeneration_GridCellId_o)0x0);
            this->_leftTileWaterDepth = fVar9;
            pUVar7 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                               (aUStack_98,__this_01,(World_MapGeneration_GridCellId_o)0x0,false);
            fVar9 = (pUVar7->fields).x;
            fVar11 = (pUVar7->fields).y;
            fVar12 = (pUVar7->fields).z;
            fVar9 = fVar9 - fVar1;
            fVar11 = fVar11 - fVar2;
            fVar12 = fVar12 - fVar3;
            dVar10 = (double)(fVar11 * fVar11 + fVar9 * fVar9 + fVar12 * fVar12);
            if (dVar10 < 0.0) {
              dVar10 = (double)FUN_1804e2a60(dVar10);
            }
            else {
              dVar10 = SQRT(dVar10);
            }
            this->_horizontalDistanceToEdgeOfTile = (float)dVar10 * 0.5;
            DebugHelpers_ForcedEvolutionPickerData___ctor
                      ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStackX_20,tileX + 1,tileZ);
            fVar9 = World_MapGeneration_MapGenerator__GetWaterDepth
                              (__this_01,(World_MapGeneration_GridCellId_o)WStackX_20);
            this->_rightTileWaterDepth = fVar9;
            DebugHelpers_ForcedEvolutionPickerData___ctor
                      ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStackX_18,tileX,tileZ + -1);
            fVar9 = World_MapGeneration_MapGenerator__GetWaterDepth
                              (__this_01,(World_MapGeneration_GridCellId_o)WStackX_18);
            this->_bottomTileWaterDepth = fVar9;
            pUVar7 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                               (aUStack_98,__this_01,(World_MapGeneration_GridCellId_o)WStackX_18,
                                false);
            fVar9 = (pUVar7->fields).x;
            fVar11 = (pUVar7->fields).y;
            fVar12 = (pUVar7->fields).z;
            fVar9 = fVar9 - fVar1;
            fVar11 = fVar11 - fVar2;
            fVar12 = fVar12 - fVar3;
            dVar10 = (double)(fVar11 * fVar11 + fVar9 * fVar9 + fVar12 * fVar12);
            if (dVar10 < 0.0) {
              dVar10 = (double)FUN_1804e2a60(dVar10);
            }
            else {
              dVar10 = SQRT(dVar10);
            }
            this->_verticalDistanceToEdgeOfTile = (float)dVar10 * 0.5;
            DebugHelpers_ForcedEvolutionPickerData___ctor
                      ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStack_a8,tileX,tileZ + 1);
            fVar9 = World_MapGeneration_MapGenerator__GetWaterDepth
                              (__this_01,(World_MapGeneration_GridCellId_o)WStack_a8);
            this->_topTileWaterDepth = fVar9;
            fVar9 = this->_verticalDistanceToEdgeOfTile;
            this->_centerPosOfCurrentTileCached.fields.x =
                 fVar1 + this->_horizontalDistanceToEdgeOfTile;
            this->_centerPosOfCurrentTileCached.fields.y = fVar2 + fVar9;
            this->_centerPosOfCurrentTileCached.fields.z = fVar3 + 0.0;
            WaterShader_WaterLevelController__RecalculateWaterDepthOfPositionOnCurrentTile
                      (__this);
            return;
          }
        }
        /*NullRef*/ THROW();
        return;
      }
      if (bVar5 == false) {
        return;
      }
      fVar1 = this->_CurrentWaterDepthInfluence_k__BackingField;
      this->_CurrentWaterDepthInfluence_k__BackingField = 0.0;
      puStack_40 = &UNK_1807ee308;
      WaterShader_WaterLevelController__ApplyWaterLevel(__this,true);
      __this_00 = this->OnWaterDepthChanged;
      if (__this_00 == (Helpers_Events_Event_float__float__o *)0x0) {
        return;
      }
      puStack_40 = &UNK_1807ee325;
      Helpers_Events_Event<float__float>__Invoke
                (__this_00,fVar1,this->_CurrentWaterDepthInfluence_k__BackingField,
                 _Method_Helpers_Events_Event<float__float>_Invoke__);
      return;
    }
  }
  puStack_40 = &UNK_1807ee365;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7ee4a0


void WaterShader_WaterLevelController__OnDisable
               (WaterShader_WaterLevelController_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_AnimationCurve_o *__this_00;
  System_Collections_Generic_List_WaterLevelVisualApplicator__o *pSVar2;
  code *pcVar3;
  WaterShader_WaterLevelVisualApplicator_o *__this_01;
  int32_t index;
  float fVar4;
  
  this->_CurrentWaterDepthInfluence_k__BackingField = 0.0;
  __this_00 = this->_waterDepthInfluenceToShaderCoverage;
  if (__this_00 != (UnityEngine_AnimationCurve_o *)0x0) {
    fVar4 = UnityEngine_AnimationCurve__Evaluate
                      (__this_00,this->_CurrentWaterDepthInfluence_k__BackingField);
    pSVar2 = this->_visualApplicators;
    this->_lastSetWaterDepthPercentageToCover = fVar4;
    if (pSVar2 != (System_Collections_Generic_List_WaterLevelVisualApplicator__o *)0x0) {
      iVar1 = (pSVar2->fields)._size;
      index = 0;
      if (0 < iVar1) {
        do {
          pSVar2 = this->_visualApplicators;
          if (pSVar2 == (System_Collections_Generic_List_WaterLevelVisualApplicator__o *)0x0)
          goto LAB_1807ee016;
          __this_01 = (WaterShader_WaterLevelVisualApplicator_o *)
                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar2,index,
                                 _Method_System_Collections_Generic_List<WaterLevelVisualApplicator>_get_Item__
                                );
          if (__this_01 == (WaterShader_WaterLevelVisualApplicator_o *)0x0) goto LAB_1807ee016;
          WaterShader_WaterLevelVisualApplicator__ApplyWaterLevel
                    (__this_01,this->_mapScriptableObject,
                     this->_lastSetWaterDepthPercentageToCover,true);
          index = index + 1;
        } while (index < iVar1);
      }
      return;
    }
  }
LAB_1807ee016:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7eea80


void WaterShader_WaterLevelController__Update
               (WaterShader_WaterLevelController_o *__this,MethodInfo *method)

{
  float fVar1;
  Helpers_Events_Event_float__float__o *__this_00;
  code *pcVar2;
  char cVar3;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (this->_isInWater == false) {
    return;
  }
  __this_01 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_01 == (UnityEngine_Transform_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pUVar4 = UnityEngine_Transform__get_position(aUStack_38,__this_01);
  fVar8 = this->_horizontalDistanceToEdgeOfTile;
  fVar5 = (pUVar4->fields).x - this->_centerPosOfCurrentTileCached.fields.x;
  fVar6 = (pUVar4->fields).y - this->_centerPosOfCurrentTileCached.fields.y;
  if (fVar5 < 0.0) {
    fVar5 = -fVar5 / fVar8;
    if (fVar5 < 0.0) {
      fVar5 = 0.0;
    }
    else if (1.0 < fVar5) {
      fVar5 = 1.0;
    }
    fVar8 = this->_leftTileWaterDepth;
  }
  else {
    fVar5 = fVar5 / fVar8;
    if (fVar5 < 0.0) {
      fVar5 = 0.0;
    }
    else if (1.0 < fVar5) {
      fVar8 = this->_rightTileWaterDepth;
      fVar5 = 1.0;
      goto LAB_1807ee975;
    }
    fVar8 = this->_rightTileWaterDepth;
  }
LAB_1807ee975:
  fVar7 = this->_verticalDistanceToEdgeOfTile;
  if (0.0 < fVar6) {
    fVar7 = fVar6 / fVar7;
    if (fVar7 < 0.0) {
      fVar7 = 0.0;
    }
    else if (1.0 < fVar7) {
      fVar7 = 1.0;
    }
    fVar6 = this->_topTileWaterDepth;
  }
  else {
    fVar7 = -fVar6 / fVar7;
    if (fVar7 < 0.0) {
      fVar7 = 0.0;
    }
    else if (1.0 < fVar7) {
      fVar6 = this->_bottomTileWaterDepth;
      fVar7 = 1.0;
      goto LAB_1807ee9bf;
    }
    fVar6 = this->_bottomTileWaterDepth;
  }
LAB_1807ee9bf:
  fVar9 = this->_currentTileWaterDepth;
  if (fVar5 < 0.0) {
    fVar5 = 0.0;
  }
  else if (1.0 < fVar5) {
    fVar5 = 1.0;
  }
  fVar1 = this->_currentTileWaterDepth;
  fVar9 = fVar9 + (fVar8 - fVar9) * fVar5;
  if (fVar7 < 0.0) {
    fVar7 = 0.0;
  }
  else if (1.0 < fVar7) {
    fVar7 = 1.0;
  }
  fVar9 = (((fVar6 - fVar1) * fVar7 + fVar1) - fVar9) * 0.5 + fVar9;
  cVar3 = FUN_18058b250(fVar9,this->_CurrentWaterDepthInfluence_k__BackingField);
  if (cVar3 == '\0') {
    fVar8 = this->_CurrentWaterDepthInfluence_k__BackingField;
    this->_CurrentWaterDepthInfluence_k__BackingField = fVar9;
    WaterShader_WaterLevelController__ApplyWaterLevel(__this,true);
    __this_00 = this->OnWaterDepthChanged;
    if (__this_00 != (Helpers_Events_Event_float__float__o *)0x0) {
      Helpers_Events_Event<float__float>__Invoke
                (__this_00,fVar8,fVar9,_Method_Helpers_Events_Event<float__float>_Invoke__);
    }
  }
  return;
}


// RVA 0x7ee240


void WaterShader_WaterLevelController__LateUpdate
               (WaterShader_WaterLevelController_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_AnimationCurve_o *__this_00;
  System_Collections_Generic_List_WaterLevelVisualApplicator__o *pSVar2;
  code *pcVar3;
  WaterShader_WaterLevelVisualApplicator_o *__this_01;
  int32_t index;
  float fVar4;
  
  if (this->_requiresConstantUpdates == false) {
    return;
  }
  __this_00 = this->_waterDepthInfluenceToShaderCoverage;
  if (__this_00 != (UnityEngine_AnimationCurve_o *)0x0) {
    fVar4 = UnityEngine_AnimationCurve__Evaluate
                      (__this_00,this->_CurrentWaterDepthInfluence_k__BackingField);
    pSVar2 = this->_visualApplicators;
    this->_lastSetWaterDepthPercentageToCover = fVar4;
    if (pSVar2 != (System_Collections_Generic_List_WaterLevelVisualApplicator__o *)0x0) {
      iVar1 = (pSVar2->fields)._size;
      index = 0;
      if (0 < iVar1) {
        do {
          pSVar2 = this->_visualApplicators;
          if (pSVar2 == (System_Collections_Generic_List_WaterLevelVisualApplicator__o *)0x0)
          goto LAB_1807ee016;
          __this_01 = (WaterShader_WaterLevelVisualApplicator_o *)
                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar2,index,
                                 _Method_System_Collections_Generic_List<WaterLevelVisualApplicator>_get_Item__
                                );
          if (__this_01 == (WaterShader_WaterLevelVisualApplicator_o *)0x0) goto LAB_1807ee016;
          WaterShader_WaterLevelVisualApplicator__ApplyWaterLevel
                    (__this_01,this->_mapScriptableObject,
                     this->_lastSetWaterDepthPercentageToCover,false);
          index = index + 1;
        } while (index < iVar1);
      }
      return;
    }
  }
LAB_1807ee016:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7ee4c0


void WaterShader_WaterLevelController__RecalculateCurrentWaterNeighbourDepths
               (WaterShader_WaterLevelController_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  World_MapGeneration_MapGenerator_o *__this_00;
  World_MapGeneration_GridCellId_Fields gridCellId;
  code *pcVar4;
  int tileX;
  int32_t tileZ;
  longlong lVar5;
  UnityEngine_Vector3_o *pUVar6;
  float fVar7;
  double dVar8;
  float fVar9;
  float fVar10;
  World_MapGeneration_GridCellId_Fields WStackX_8;
  World_MapGeneration_GridCellId_Fields WStackX_18;
  World_MapGeneration_GridCellId_Fields WStackX_20;
  World_MapGeneration_GridCellId_Fields WStack_a8;
  World_MapGeneration_GridCellId_Fields WStack_a0;
  UnityEngine_Vector3_o aUStack_98 [9];
  
  WStackX_8.X = 0;
  WStackX_8.Y = 0;
  WStackX_20.X = 0;
  WStackX_20.Y = 0;
  WStackX_18.X = 0;
  WStackX_18.Y = 0;
  WStack_a8.X = 0;
  WStack_a8.Y = 0;
  lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  if (this->_statCharacter != (World_Characters_IStatCharacter_o *)0x0) {
    __this_00 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar5 + 0xb8);
    lVar5 = FUN_180003600(0x19,World_Characters_IStatCharacter_TypeInfo);
    if (lVar5 != 0) {
      gridCellId = *(World_MapGeneration_GridCellId_Fields *)(lVar5 + 0x28);
      WStack_a0 = gridCellId;
      if (__this_00 != (World_MapGeneration_MapGenerator_o *)0x0) {
        pUVar6 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                           (aUStack_98,__this_00,(World_MapGeneration_GridCellId_o)gridCellId,false);
        fVar1 = (pUVar6->fields).x;
        fVar2 = (pUVar6->fields).y;
        fVar3 = (pUVar6->fields).z;
        fVar7 = World_MapGeneration_MapGenerator__GetWaterDepth
                          (__this_00,(World_MapGeneration_GridCellId_o)gridCellId)
        ;
        tileZ = WStack_a0.Y;
        tileX = gridCellId.X;
        this->_currentTileWaterDepth = fVar7;
        DebugHelpers_ForcedEvolutionPickerData___ctor
                  ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStackX_8,tileX + -1,WStack_a0.Y);
        fVar7 = World_MapGeneration_MapGenerator__GetWaterDepth
                          (__this_00,(World_MapGeneration_GridCellId_o)WStackX_8);
        this->_leftTileWaterDepth = fVar7;
        pUVar6 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                           (aUStack_98,__this_00,(World_MapGeneration_GridCellId_o)WStackX_8,false);
        fVar7 = (pUVar6->fields).x;
        fVar9 = (pUVar6->fields).y;
        fVar10 = (pUVar6->fields).z;
        fVar7 = fVar7 - fVar1;
        fVar9 = fVar9 - fVar2;
        fVar10 = fVar10 - fVar3;
        dVar8 = (double)(fVar9 * fVar9 + fVar7 * fVar7 + fVar10 * fVar10);
        if (dVar8 < 0.0) {
          dVar8 = (double)FUN_1804e2a60(dVar8);
        }
        else {
          dVar8 = SQRT(dVar8);
        }
        this->_horizontalDistanceToEdgeOfTile = (float)dVar8 * 0.5;
        DebugHelpers_ForcedEvolutionPickerData___ctor
                  ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStackX_20,tileX + 1,tileZ);
        fVar7 = World_MapGeneration_MapGenerator__GetWaterDepth
                          (__this_00,(World_MapGeneration_GridCellId_o)WStackX_20)
        ;
        this->_rightTileWaterDepth = fVar7;
        DebugHelpers_ForcedEvolutionPickerData___ctor
                  ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStackX_18,tileX,tileZ + -1);
        fVar7 = World_MapGeneration_MapGenerator__GetWaterDepth
                          (__this_00,(World_MapGeneration_GridCellId_o)WStackX_18)
        ;
        this->_bottomTileWaterDepth = fVar7;
        pUVar6 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                           (aUStack_98,__this_00,(World_MapGeneration_GridCellId_o)WStackX_18,false);
        fVar7 = (pUVar6->fields).x;
        fVar9 = (pUVar6->fields).y;
        fVar10 = (pUVar6->fields).z;
        fVar7 = fVar7 - fVar1;
        fVar9 = fVar9 - fVar2;
        fVar10 = fVar10 - fVar3;
        dVar8 = (double)(fVar9 * fVar9 + fVar7 * fVar7 + fVar10 * fVar10);
        if (dVar8 < 0.0) {
          dVar8 = (double)FUN_1804e2a60(dVar8);
        }
        else {
          dVar8 = SQRT(dVar8);
        }
        this->_verticalDistanceToEdgeOfTile = (float)dVar8 * 0.5;
        DebugHelpers_ForcedEvolutionPickerData___ctor
                  ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStack_a8,tileX,tileZ + 1);
        fVar7 = World_MapGeneration_MapGenerator__GetWaterDepth
                          (__this_00,(World_MapGeneration_GridCellId_o)WStack_a8);
        this->_topTileWaterDepth = fVar7;
        fVar7 = this->_verticalDistanceToEdgeOfTile;
        this->_centerPosOfCurrentTileCached.fields.x =
             fVar1 + this->_horizontalDistanceToEdgeOfTile;
        this->_centerPosOfCurrentTileCached.fields.y = fVar2 + fVar7;
        this->_centerPosOfCurrentTileCached.fields.z = fVar3 + 0.0;
        WaterShader_WaterLevelController__RecalculateWaterDepthOfPositionOnCurrentTile
                  (__this);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7ee8b0


void WaterShader_WaterLevelController__RecalculateWaterDepthOfPositionOnCurrentTile
               (WaterShader_WaterLevelController_o *__this,MethodInfo *method)

{
  float fVar1;
  Helpers_Events_Event_float__float__o *__this_00;
  code *pcVar2;
  char cVar3;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  __this_01 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_01 == (UnityEngine_Transform_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pUVar4 = UnityEngine_Transform__get_position(aUStack_38,__this_01);
  fVar8 = this->_horizontalDistanceToEdgeOfTile;
  fVar5 = (pUVar4->fields).x - this->_centerPosOfCurrentTileCached.fields.x;
  fVar6 = (pUVar4->fields).y - this->_centerPosOfCurrentTileCached.fields.y;
  if (fVar5 < 0.0) {
    fVar5 = -fVar5 / fVar8;
    if (fVar5 < 0.0) {
      fVar5 = 0.0;
    }
    else if (1.0 < fVar5) {
      fVar5 = 1.0;
    }
    fVar8 = this->_leftTileWaterDepth;
  }
  else {
    fVar5 = fVar5 / fVar8;
    if (fVar5 < 0.0) {
      fVar5 = 0.0;
    }
    else if (1.0 < fVar5) {
      fVar8 = this->_rightTileWaterDepth;
      fVar5 = 1.0;
      goto LAB_1807ee975;
    }
    fVar8 = this->_rightTileWaterDepth;
  }
LAB_1807ee975:
  fVar7 = this->_verticalDistanceToEdgeOfTile;
  if (0.0 < fVar6) {
    fVar7 = fVar6 / fVar7;
    if (fVar7 < 0.0) {
      fVar7 = 0.0;
    }
    else if (1.0 < fVar7) {
      fVar7 = 1.0;
    }
    fVar6 = this->_topTileWaterDepth;
  }
  else {
    fVar7 = -fVar6 / fVar7;
    if (fVar7 < 0.0) {
      fVar7 = 0.0;
    }
    else if (1.0 < fVar7) {
      fVar6 = this->_bottomTileWaterDepth;
      fVar7 = 1.0;
      goto LAB_1807ee9bf;
    }
    fVar6 = this->_bottomTileWaterDepth;
  }
LAB_1807ee9bf:
  fVar9 = this->_currentTileWaterDepth;
  if (fVar5 < 0.0) {
    fVar5 = 0.0;
  }
  else if (1.0 < fVar5) {
    fVar5 = 1.0;
  }
  fVar1 = this->_currentTileWaterDepth;
  fVar9 = fVar9 + (fVar8 - fVar9) * fVar5;
  if (fVar7 < 0.0) {
    fVar7 = 0.0;
  }
  else if (1.0 < fVar7) {
    fVar7 = 1.0;
  }
  fVar9 = (((fVar6 - fVar1) * fVar7 + fVar1) - fVar9) * 0.5 + fVar9;
  cVar3 = FUN_18058b250(fVar9,this->_CurrentWaterDepthInfluence_k__BackingField);
  if (cVar3 == '\0') {
    fVar8 = this->_CurrentWaterDepthInfluence_k__BackingField;
    this->_CurrentWaterDepthInfluence_k__BackingField = fVar9;
    WaterShader_WaterLevelController__ApplyWaterLevel(__this,true);
    __this_00 = this->OnWaterDepthChanged;
    if (__this_00 != (Helpers_Events_Event_float__float__o *)0x0) {
      Helpers_Events_Event<float__float>__Invoke
                (__this_00,fVar8,fVar9,_Method_Helpers_Events_Event<float__float>_Invoke__);
    }
  }
  return;
}


// RVA 0x7ee370


void WaterShader_WaterLevelController__OnCurrentTilePosChanged
               (WaterShader_WaterLevelController_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  World_MapGeneration_MapGenerator_o *__this_00;
  World_MapGeneration_GridCellId_Fields gridCellId;
  code *pcVar4;
  int tileX;
  int32_t tileZ;
  bool bVar5;
  longlong lVar6;
  UnityEngine_Vector3_o *pUVar7;
  float fVar8;
  double dVar9;
  float fVar10;
  float fVar11;
  World_MapGeneration_GridCellId_Fields WStackX_8;
  World_MapGeneration_GridCellId_Fields WStackX_18;
  World_MapGeneration_GridCellId_Fields WStackX_20;
  World_MapGeneration_GridCellId_Fields WStack_a8;
  World_MapGeneration_GridCellId_Fields WStack_a0;
  UnityEngine_Vector3_o aUStack_98 [8];
  undefined *puStack_30;
  
  puStack_30 = &UNK_1807ee380;
  bVar5 = UnityEngine_Behaviour__get_enabled((UnityEngine_Behaviour_o *)__this);
  if ((bVar5) && (this->_isInWater != false)) {
    WStackX_8.X = 0;
    WStackX_8.Y = 0;
    WStackX_20.X = 0;
    WStackX_20.Y = 0;
    WStackX_18.X = 0;
    WStackX_18.Y = 0;
    WStack_a8.X = 0;
    WStack_a8.Y = 0;
    lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    if (this->_statCharacter != (World_Characters_IStatCharacter_o *)0x0) {
      __this_00 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar6 + 0xb8);
      lVar6 = FUN_180003600(0x19,World_Characters_IStatCharacter_TypeInfo);
      if (lVar6 != 0) {
        gridCellId = *(World_MapGeneration_GridCellId_Fields *)(lVar6 + 0x28);
        WStack_a0 = gridCellId;
        if (__this_00 != (World_MapGeneration_MapGenerator_o *)0x0) {
          pUVar7 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                             (aUStack_98,__this_00,(World_MapGeneration_GridCellId_o)gridCellId,
                              false);
          fVar1 = (pUVar7->fields).x;
          fVar2 = (pUVar7->fields).y;
          fVar3 = (pUVar7->fields).z;
          fVar8 = World_MapGeneration_MapGenerator__GetWaterDepth
                            (__this_00,(World_MapGeneration_GridCellId_o)gridCellId);
          tileZ = WStack_a0.Y;
          tileX = gridCellId.X;
          this->_currentTileWaterDepth = fVar8;
          DebugHelpers_ForcedEvolutionPickerData___ctor
                    ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStackX_8,tileX + -1,WStack_a0.Y);
          fVar8 = World_MapGeneration_MapGenerator__GetWaterDepth
                            (__this_00,(World_MapGeneration_GridCellId_o)WStackX_8,(MethodInfo *)0x0
                            );
          this->_leftTileWaterDepth = fVar8;
          pUVar7 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                             (aUStack_98,__this_00,(World_MapGeneration_GridCellId_o)WStackX_8,false
                              );
          fVar8 = (pUVar7->fields).x;
          fVar10 = (pUVar7->fields).y;
          fVar11 = (pUVar7->fields).z;
          fVar8 = fVar8 - fVar1;
          fVar10 = fVar10 - fVar2;
          fVar11 = fVar11 - fVar3;
          dVar9 = (double)(fVar10 * fVar10 + fVar8 * fVar8 + fVar11 * fVar11);
          if (dVar9 < 0.0) {
            dVar9 = (double)FUN_1804e2a60(dVar9);
          }
          else {
            dVar9 = SQRT(dVar9);
          }
          this->_horizontalDistanceToEdgeOfTile = (float)dVar9 * 0.5;
          DebugHelpers_ForcedEvolutionPickerData___ctor
                    ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStackX_20,tileX + 1,tileZ);
          fVar8 = World_MapGeneration_MapGenerator__GetWaterDepth
                            (__this_00,(World_MapGeneration_GridCellId_o)WStackX_20);
          this->_rightTileWaterDepth = fVar8;
          DebugHelpers_ForcedEvolutionPickerData___ctor
                    ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStackX_18,tileX,tileZ + -1);
          fVar8 = World_MapGeneration_MapGenerator__GetWaterDepth
                            (__this_00,(World_MapGeneration_GridCellId_o)WStackX_18);
          this->_bottomTileWaterDepth = fVar8;
          pUVar7 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                             (aUStack_98,__this_00,(World_MapGeneration_GridCellId_o)WStackX_18,
                              false);
          fVar8 = (pUVar7->fields).x;
          fVar10 = (pUVar7->fields).y;
          fVar11 = (pUVar7->fields).z;
          fVar8 = fVar8 - fVar1;
          fVar10 = fVar10 - fVar2;
          fVar11 = fVar11 - fVar3;
          dVar9 = (double)(fVar10 * fVar10 + fVar8 * fVar8 + fVar11 * fVar11);
          if (dVar9 < 0.0) {
            dVar9 = (double)FUN_1804e2a60(dVar9);
          }
          else {
            dVar9 = SQRT(dVar9);
          }
          this->_verticalDistanceToEdgeOfTile = (float)dVar9 * 0.5;
          DebugHelpers_ForcedEvolutionPickerData___ctor
                    ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStack_a8,tileX,tileZ + 1);
          fVar8 = World_MapGeneration_MapGenerator__GetWaterDepth
                            (__this_00,(World_MapGeneration_GridCellId_o)WStack_a8,(MethodInfo *)0x0
                            );
          this->_topTileWaterDepth = fVar8;
          fVar8 = this->_verticalDistanceToEdgeOfTile;
          this->_centerPosOfCurrentTileCached.fields.x =
               fVar1 + this->_horizontalDistanceToEdgeOfTile;
          this->_centerPosOfCurrentTileCached.fields.y = fVar2 + fVar8;
          this->_centerPosOfCurrentTileCached.fields.z = fVar3 + 0.0;
          WaterShader_WaterLevelController__RecalculateWaterDepthOfPositionOnCurrentTile
                    (__this);
          return;
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x7edf40


void WaterShader_WaterLevelController__ApplyWaterLevel
               (WaterShader_WaterLevelController_o *__this,bool force,MethodInfo *method)

{
  int iVar1;
  UnityEngine_AnimationCurve_o *__this_00;
  System_Collections_Generic_List_WaterLevelVisualApplicator__o *pSVar2;
  code *pcVar3;
  WaterShader_WaterLevelVisualApplicator_o *__this_01;
  int32_t index;
  float fVar4;
  
  __this_00 = this->_waterDepthInfluenceToShaderCoverage;
  if (__this_00 != (UnityEngine_AnimationCurve_o *)0x0) {
    fVar4 = UnityEngine_AnimationCurve__Evaluate
                      (__this_00,this->_CurrentWaterDepthInfluence_k__BackingField);
    pSVar2 = this->_visualApplicators;
    this->_lastSetWaterDepthPercentageToCover = fVar4;
    if (pSVar2 != (System_Collections_Generic_List_WaterLevelVisualApplicator__o *)0x0) {
      iVar1 = (pSVar2->fields)._size;
      index = 0;
      if (0 < iVar1) {
        do {
          pSVar2 = this->_visualApplicators;
          if (pSVar2 == (System_Collections_Generic_List_WaterLevelVisualApplicator__o *)0x0)
          goto LAB_1807ee016;
          __this_01 = (WaterShader_WaterLevelVisualApplicator_o *)
                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar2,index,
                                 _Method_System_Collections_Generic_List<WaterLevelVisualApplicator>_get_Item__
                                );
          if (__this_01 == (WaterShader_WaterLevelVisualApplicator_o *)0x0) goto LAB_1807ee016;
          WaterShader_WaterLevelVisualApplicator__ApplyWaterLevel
                    (__this_01,this->_mapScriptableObject,
                     this->_lastSetWaterDepthPercentageToCover,force);
          index = index + 1;
        } while (index < iVar1);
      }
      return;
    }
  }
LAB_1807ee016:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7eeaa0


void WaterShader_WaterLevelController___ctor
               (WaterShader_WaterLevelController_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_00;
  UnityEngine_AnimationCurve_o *pUVar1;
  Helpers_Events_EventBinder_o *__this_01;
  
  __this_00 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              func_0x00018044fd60(Helpers_Events_Event<float__float>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this_00,_Method_Helpers_Events_Event<float__float>__ctor__);
  this->OnWaterDepthChanged = (Helpers_Events_Event_float__float__o *)__this_00;
  func_0x00018044ee10(&this->OnWaterDepthChanged,__this_00);
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.0,0.0,1.0,0.6);
  this->_waterDepthInfluenceToShaderCoverage = pUVar1;
  func_0x00018044ee10(&this->_waterDepthInfluenceToShaderCoverage);
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_01);
  this->_eventBinder = __this_01;
  func_0x00018044ee10(&this->_eventBinder,__this_01);
  return;
}


