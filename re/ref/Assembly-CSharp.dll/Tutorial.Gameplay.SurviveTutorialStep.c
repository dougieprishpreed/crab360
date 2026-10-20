// RVA 0x7cb9b0


int32_t Tutorial_Gameplay_SurviveTutorialStep__get_TutorialStep
                  (System_Xml_Schema_Datatype_unsignedShort_o *__this,MethodInfo *method)

{
  return 0x32;
}


// RVA 0x7caf90


void Tutorial_Gameplay_SurviveTutorialStep__DoStart
               (Tutorial_Gameplay_SurviveTutorialStep_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  char cVar2;
  Tutorial_TutorialManager_o *__this_00;
  World_Characters_PlayerCharacter_o *__this_01;
  MoreMountains_Feedbacks_MMF_Player_o *pMVar3;
  World_MapGeneration_MapGenerator_o *__this_02;
  System_Collections_Generic_IReadOnlyList_Region__c *pSVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  World_Characters_Enemies_EnemyDirector_o *__this_03;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ushort uVar28;
  ushort uVar29;
  char cVar9;
  bool bVar10;
  int32_t iVar11;
  int iVar12;
  longlong lVar13;
  System_Type_o *pSVar14;
  System_String_o *pSVar15;
  Tutorial_Gameplay_TutorialTextOnMapTerrain_o *pTVar16;
  UnityEngine_Transform_o *target;
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *pTVar17;
  undefined *puVar18;
  System_Collections_Generic_IReadOnlyList_Region__o *pSVar19;
  VirtualInvokeData *pVVar20;
  World_MapGeneration_Regions_Region_o *pWVar21;
  System_Collections_Generic_List_ISpawningClearRadius__o *elements;
  System_Collections_Generic_List_GridCellId__o *gridCells;
  UnityEngine_Vector2_Fields *pUVar22;
  UnityEngine_Bounds_o *pUVar23;
  World_MapGeneration_GridCellId_Fields gridCellId;
  World_MapGeneration_GridCellId_Fields *pWVar24;
  World_Characters_Enemies_EnemyDirector_o *__this_04;
  World_Characters_Enemies_IEnemyCharacter_o *pWVar25;
  longlong *plVar26;
  World_AI_AIDetectionController_o *__this_05;
  World_Characters_IAttackableEntity_o *character;
  Il2CppObject *pIVar27;
  Il2CppObject *arg2;
  int iVar30;
  float fVar31;
  World_MapGeneration_GridCellId_Fields WStack_c8;
  undefined4 uStack_c0;
  UnityEngine_Vector3_o UStack_b8;
  UnityEngine_Bounds_o aUStack_a8 [4];
  undefined *puStack_40;
  
  if (cRam0000000184bdf022 == '\0') {
    puStack_40 = &UNK_1807cafb2;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TutorialManager>_get_Instance__);
    puStack_40 = &UNK_1807cafbe;
    il2cpp_init_metadata(&Tutorial_ATutorialStep_OnFinishedCountdownDelegate_TypeInfo);
    puStack_40 = &UNK_1807cafca;
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    puStack_40 = &UNK_1807cafd6;
    il2cpp_init_metadata(&Method_Tutorial_Gameplay_SurviveTutorialStep_FadeOut__);
    cRam0000000184bdf022 = '\x01';
  }
  lVar13 = *(longlong *)(_Method_AMonoBehaviourSingleton<TutorialManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
    puStack_40 = &UNK_1807caff9;
    lVar13 = FUN_18044d630(lVar13);
  }
  lVar13 = *(longlong *)(*(longlong *)(lVar13 + 0xc0) + 0x10);
  if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
    puStack_40 = &UNK_1807cb015;
    lVar13 = FUN_18044d630(lVar13);
  }
  __this_00 = (Tutorial_TutorialManager_o *)**(undefined8 **)(lVar13 + 0xb8);
  puStack_40 = &UNK_1807cb02e;
  pSVar14 = System_Object__GetType((Il2CppObject *)__this);
  if (pSVar14 != (System_Type_o *)0x0) {
    puStack_40 = &UNK_1807cb04b;
    pSVar15 = (System_String_o *)
              (*(pSVar14->klass->vtable)._8_unknown.methodPtr)
                        (pSVar14,(pSVar14->klass->vtable)._8_unknown.method);
    if (__this_00 != (Tutorial_TutorialManager_o *)0x0) {
      puStack_40 = &UNK_1807cb062;
      pTVar16 = Tutorial_TutorialManager__GenerateTutorialTextOnMapTerrain
                          (__this_00,pSVar15);
      this->super.super._tutorialTextOnMapTerrain = pTVar16;
      puStack_40 = &UNK_1807cb072;
      func_0x00018044ee10(&this->super.super._tutorialTextOnMapTerrain);
      if (*(int *)&(World_Characters_PlayerCharacter_TypeInfo->_2).field_0x1c == 0) {
        puStack_40 = &UNK_1807cb087;
        func_0x00018044fe60();
      }
      if (DAT_184bddacb == '\0') {
        puStack_40 = &UNK_1807cb09c;
        il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
        DAT_184bddacb = '\x01';
      }
      if (*(int *)&(World_Characters_PlayerCharacter_TypeInfo->_2).field_0x1c == 0) {
        puStack_40 = &UNK_1807cb0b8;
        func_0x00018044fe60();
      }
      __this_01 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                  _Instance_k__BackingField;
      if (__this_01 != (World_Characters_PlayerCharacter_o *)0x0) {
        puStack_40 = &UNK_1807cb0da;
        target = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this_01);
        pTVar16 = this->super.super._tutorialTextOnMapTerrain;
        puStack_40 = &UNK_1807cb0f5;
        iVar11 = (*(__this->klass->vtable)._4_get_TutorialStep.methodPtr)
                           (__this,(__this->klass->vtable)._4_get_TutorialStep.method);
        if (pTVar16 != (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0) {
          puStack_40 = &UNK_1807cb11c;
          Tutorial_Gameplay_TutorialTextOnMapTerrain__Initialize
                    (pTVar16,iVar11,target,true,true);
          pTVar16 = this->super.super._tutorialTextOnMapTerrain;
          if ((pTVar16 != (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0) &&
             (pMVar3 = (pTVar16->fields)._onRemindToFinishFeedback,
             pMVar3 != (MoreMountains_Feedbacks_MMF_Player_o *)0x0)) {
            puStack_40 = &UNK_1807cb150;
            (*(pMVar3->klass->vtable)._33_StopFeedbacks.methodPtr)
                      (pMVar3,(pMVar3->klass->vtable)._33_StopFeedbacks.method);
            (pTVar16->fields)._canRemindPlayerToFinish = false;
            puStack_40 = &UNK_1807cb163;
            pTVar17 = (Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *)
                      func_0x00018044fd60(
                                         Tutorial_ATutorialStep_OnFinishedCountdownDelegate_TypeInfo
                                         );
            lVar13 = _Method_Tutorial_Gameplay_SurviveTutorialStep_FadeOut__;
            (pTVar17->fields).super.super.method_ptr =
                 *(intptr_t *)(_Method_Tutorial_Gameplay_SurviveTutorialStep_FadeOut__ + 8);
            (pTVar17->fields).super.super.method = lVar13;
            (pTVar17->fields).super.super.m_target = (Il2CppObject *)__this;
            puStack_40 = &UNK_1807cb189;
            func_0x00018044ee10(&(pTVar17->fields).super.super.m_target,__this);
            cVar2 = *(char *)(lVar13 + 0x52);
            (pTVar17->fields).super.super.method_code = (intptr_t)pTVar17;
            puStack_40 = &UNK_1807cb19a;
            cVar9 = FUN_18044ee40(lVar13);
            if ((cVar9 == '\0') || (cVar2 != '\0')) {
              (pTVar17->fields).super.super.method_code =
                   (intptr_t)(pTVar17->fields).super.super.m_target;
              puVar18 = (undefined *)(pTVar17->fields).super.super.method_ptr;
            }
            else {
              puVar18 = &UNK_180001fe0;
            }
            (pTVar17->fields).super.super.invoke_impl = (intptr_t)puVar18;
            (pTVar17->fields).super.super.extra_arg = (intptr_t)FUN_180001f80;
            this->super.super._onFinishedCountdown = pTVar17;
            puStack_40 = &UNK_1807cb1d7;
            func_0x00018044ee10(&this->super.super._onFinishedCountdown,pTVar17);
            this->super.super._timeRemainingToRunCompletionMethod = 5.0;
            lVar13 = *(longlong *)
                      (_Method_AMonoBehaviourSingleton<TutorialManager>_get_Instance__ + 0x20);
            if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
              lVar13 = FUN_18044d630(lVar13);
            }
            lVar13 = *(longlong *)(*(longlong *)(lVar13 + 0xc0) + 0x10);
            if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
              lVar13 = FUN_18044d630(lVar13);
            }
            if (**(longlong **)(lVar13 + 0xb8) != 0) {
              *(undefined1 *)(**(longlong **)(lVar13 + 0xb8) + 0x68) = 0;
              lVar13 = *(longlong *)
                        (_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
              if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
                lVar13 = FUN_18044d630(lVar13);
              }
              lVar13 = *(longlong *)(*(longlong *)(lVar13 + 0xc0) + 0x10);
              if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
                lVar13 = FUN_18044d630(lVar13);
              }
              __this_02 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar13 + 0xb8);
              if ((__this_02 != (World_MapGeneration_MapGenerator_o *)0x0) &&
                 (pSVar19 = World_MapGeneration_MapGenerator__GetRegionsOfStateSortedByProximityToPlayer
                                      (__this_02,2),
                 pSVar19 != (System_Collections_Generic_IReadOnlyList_Region__o *)0x0)) {
                iVar30 = 0;
                do {
                  pSVar4 = pSVar19->klass;
                  uVar28 = 0;
                  uVar29._0_1_ = (pSVar4->_2).rank;
                  uVar29._1_1_ = (pSVar4->_2).minimumAlignment;
                  if (uVar29 != 0) {
                    pIVar5 = (pSVar4->_1).interfaceOffsets;
                    do {
                      if (pIVar5[uVar28].interfaceType ==
                          (Il2CppClass *)
                          System_Collections_Generic_IReadOnlyCollection<Region>_TypeInfo) {
                        pVVar20 = pSVar4->vtable + pIVar5[uVar28].offset;
                        goto code_r0x0001807cb496;
                      }
                      uVar28 = uVar28 + 1;
                    } while (uVar28 < uVar29);
                  }
                  pVVar20 = (VirtualInvokeData *)
                            FUN_18044cf50(pSVar19,
                                          System_Collections_Generic_IReadOnlyCollection<Region>_TypeInfo
                                         );
code_r0x0001807cb496:
                  iVar12 = (*pVVar20->methodPtr)(pSVar19,pVVar20->method);
                  if (iVar12 <= iVar30) {
                    pSVar19 = World_MapGeneration_MapGenerator__GetRegionsOfStateSortedByProximityToPlayer
                                        (__this_02,3);
                    if (pSVar19 != (System_Collections_Generic_IReadOnlyList_Region__o *)0x0) {
                      pWVar21 = (World_MapGeneration_Regions_Region_o *)
                                FUN_180004190(0,
                                              System_Collections_Generic_IReadOnlyList<Region>_TypeInfo
                                              ,pSVar19,0);
                      elements = (System_Collections_Generic_List_ISpawningClearRadius__o *)
                                 func_0x00018044fd60(
                                                  System_Collections_Generic_List<ISpawningClearRadius>_TypeInfo
                                                  );
                      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                                ((System_Collections_Generic_LowLevelList_T__o *)elements,
                                 _Method_System_Collections_Generic_List<ISpawningClearRadius>__ctor__
                                );
                      if (pWVar21 != (World_MapGeneration_Regions_Region_o *)0x0) {
                        World_MapGeneration_Regions_Region__PopulateKnownElements
                                  (pWVar21,elements);
                        gridCells = (System_Collections_Generic_List_GridCellId__o *)
                                    func_0x00018044fd60(
                                                  System_Collections_Generic_List<GridCellId>_TypeInfo
                                                  );
                        System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                                  ((System_Collections_Generic_LowLevelList_T__o *)gridCells,
                                   _Method_System_Collections_Generic_List<GridCellId>__ctor__);
                        iVar11 = 0;
                        World_MapGeneration_Regions_Region__PopulateEmptyGridCells
                                  (pWVar21,gridCells,
                                   (System_Collections_Generic_Dictionary_ETerrainType__List_GridCellId___o
                                    *)0x0,(System_Nullable_ETerrainType__o)0x0);
                        if (target != (UnityEngine_Transform_o *)0x0) {
                          pUVar22 = (UnityEngine_Vector2_Fields *)
                                    UnityEngine_Transform__get_position
                                              ((UnityEngine_Vector3_o *)&WStack_c8,target);
                          World_MapGeneration_GridCellIdExt__SortGridCellsByClosestToIdealPosition
                                    (gridCells,(UnityEngine_Vector2_o)*pUVar22);
                          lVar13 = *(longlong *)
                                    (_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ +
                                    0x20);
                          if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
                            lVar13 = FUN_18044d630(lVar13);
                          }
                          lVar13 = *(longlong *)(*(longlong *)(lVar13 + 0xc0) + 0x10);
                          if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
                            lVar13 = FUN_18044d630(lVar13);
                          }
                          __this_03 = (World_Characters_Enemies_EnemyDirector_o *)
                                      **(undefined8 **)(lVar13 + 0xb8);
                          if (__this_03 != (World_Characters_Enemies_EnemyDirector_o *)0x0) {
                            iVar30 = 1;
                            pUVar23 = World_Characters_Enemies_EnemyDirector__GetCameraBounds
                                                (aUStack_a8,__this_03);
                            uVar1._0_4_ = (pUVar23->fields).m_Extents.fields.y;
                            uVar1._4_4_ = (pUVar23->fields).m_Extents.fields.z;
                            uVar7._0_4_ = (pUVar23->fields).m_Center.fields.x;
                            uVar7._4_4_ = (pUVar23->fields).m_Center.fields.y;
                            uVar8 = *(undefined8 *)&(pUVar23->fields).m_Center.fields.z;
                            if (gridCells != (System_Collections_Generic_List_GridCellId__o *)0x0)
                            goto code_r0x0001807cb6b0;
                          }
                        }
                      }
                    }
                    break;
                  }
                  pSVar4 = pSVar19->klass;
                  uVar28._0_1_ = (pSVar4->_2).rank;
                  uVar28._1_1_ = (pSVar4->_2).minimumAlignment;
                  if (uVar28 != 0) {
                    pIVar5 = (pSVar4->_1).interfaceOffsets;
                    uVar29 = 0;
                    do {
                      if (pIVar5[uVar29].interfaceType ==
                          (Il2CppClass *)System_Collections_Generic_IReadOnlyList<Region>_TypeInfo)
                      {
                        pVVar20 = pSVar4->vtable + pIVar5[uVar29].offset;
                        goto code_r0x0001807cb4f2;
                      }
                      uVar29 = uVar29 + 1;
                    } while (uVar29 < uVar28);
                  }
                  pVVar20 = (VirtualInvokeData *)
                            FUN_18044cf50(pSVar19,
                                          System_Collections_Generic_IReadOnlyList<Region>_TypeInfo,
                                          0);
code_r0x0001807cb4f2:
                  pWVar21 = (World_MapGeneration_Regions_Region_o *)(*pVVar20->methodPtr)(pSVar19);
                  if (pWVar21 == (World_MapGeneration_Regions_Region_o *)0x0) break;
                  World_MapGeneration_Regions_Region__RepopulateEnemiesInRegion
                            (pWVar21);
                  iVar30 = iVar30 + 1;
                } while( true );
              }
            }
code_r0x0001807cb9a4:
            /*NullRef*/ THROW();
            return;
          }
        }
      }
    }
  }
  puStack_40 = &UNK_1807cb20a;
  /*NullRef*/ THROW();
  return;
code_r0x0001807cb6b0:
  if ((gridCells->fields)._size <= iVar11) {
    pSVar14 = System_Object__GetType((Il2CppObject *)__this);
    pIVar27 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,&stack0x00000020);
    pSVar15 = System_String__Format
                        (_Str___0___Unable_to_force_spawn__1__enemies_during_tutorial,
                         (Il2CppObject *)pSVar14,pIVar27);
code_r0x0001807cb8cf:
    UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar15);
    return;
  }
  gridCellId = (World_MapGeneration_GridCellId_Fields)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)gridCells,iVar11,
                          _Method_System_Collections_Generic_List<GridCellId>_get_Item__);
  pWVar24 = (World_MapGeneration_GridCellId_Fields *)
            World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                      (&UStack_b8,__this_02,(World_MapGeneration_GridCellId_o)gridCellId,false);
  WStack_c8 = *pWVar24;
  uStack_c0 = 0;
  aUStack_a8[0].fields.m_Center.fields._0_8_ = uVar7;
  aUStack_a8[0].fields._8_8_ = uVar8;
  aUStack_a8[0].fields.m_Extents.fields._4_8_ = uVar1;
  bVar10 = World_Characters_Enemies_EnemyDirector__CheckAreaIsInsideBounds
                     (__this_03,(UnityEngine_Vector3_o *)&WStack_c8,1.0,aUStack_a8,(MethodInfo *)0x0
                     );
  if (!bVar10) {
    bVar10 = World_MapGeneration_MapGenerator__IsFarEnoughAwayFromOtherSpawnedElementsInRegion
                       ((World_MapGeneration_GridCellId_o)gridCellId,elements,1.0,false);
    if (bVar10) {
      __this_04 = (World_Characters_Enemies_EnemyDirector_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
      if (__this_04 == (World_Characters_Enemies_EnemyDirector_o *)0x0) goto code_r0x0001807cb9a4;
      pWVar25 = World_Characters_Enemies_EnemyDirector__CreateEnemy
                          (__this_04,(World_MapGeneration_GridCellId_o)gridCellId,4,0,0,true);
      if (pWVar25 == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
        pSVar14 = System_Object__GetType((Il2CppObject *)__this);
        pIVar27 = (Il2CppObject *)
                  func_0x00018044ede0(World_Characters_Enemies_EEnemyArchetype_TypeInfo,
                                      &stack0x00000020);
        WStack_c8 = gridCellId;
        arg2 = (Il2CppObject *)
               func_0x00018044ede0(World_MapGeneration_GridCellId_TypeInfo,&WStack_c8);
        pSVar15 = System_String__Format
                            (_Str___0___Unable_to_spawn__1__in__2__as_part_of_the_tutorial__Ig,
                             (Il2CppObject *)pSVar14,pIVar27,arg2);
        goto code_r0x0001807cb8cf;
      }
      plVar26 = (longlong *)FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,pWVar25);
      if (plVar26 == (longlong *)0x0) goto code_r0x0001807cb9a4;
      fVar31 = *(float *)(plVar26 + 9);
      if (10.0 < fVar31) {
        fVar31 = 10.0;
      }
      *(float *)(plVar26 + 6) = fVar31;
      (**(code **)(*plVar26 + 0x398))(plVar26,1,*(undefined8 *)(*plVar26 + 0x3a0));
      __this_05 = (World_AI_AIDetectionController_o *)
                  FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo,pWVar25);
      plVar26 = (longlong *)FUN_1805a2f60(0);
      if ((plVar26 == (longlong *)0x0) ||
         (character = (World_Characters_IAttackableEntity_o *)
                      (**(code **)(*plVar26 + 0x7a8))(plVar26,*(undefined8 *)(*plVar26 + 0x7b0)),
         __this_05 == (World_AI_AIDetectionController_o *)0x0)) goto code_r0x0001807cb9a4;
      World_AI_AIDetectionController__DrawAttention(__this_05,character,10.0);
      iVar30 = iVar30 + -1;
      if (iVar30 < 1) {
        return;
      }
    }
  }
  iVar11 = iVar11 + 1;
  goto code_r0x0001807cb6b0;
}


// RVA 0x7cb210


void Tutorial_Gameplay_SurviveTutorialStep__ForceRepopulateEnemies
               (Tutorial_Gameplay_SurviveTutorialStep_o *__this,
               UnityEngine_Transform_o *playerCharacterTransform,MethodInfo *method)

{
  undefined8 uVar1;
  World_MapGeneration_MapGenerator_o *__this_00;
  System_Collections_Generic_IReadOnlyList_Region__c *pSVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  World_Characters_Enemies_EnemyDirector_o *__this_01;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ushort uVar20;
  ushort uVar21;
  bool bVar7;
  int iVar8;
  longlong lVar9;
  System_Collections_Generic_IReadOnlyList_Region__o *pSVar10;
  VirtualInvokeData *pVVar11;
  World_MapGeneration_Regions_Region_o *pWVar12;
  System_Collections_Generic_List_ISpawningClearRadius__o *elements;
  System_Collections_Generic_List_GridCellId__o *gridCells;
  UnityEngine_Vector2_Fields *pUVar13;
  UnityEngine_Bounds_o *pUVar14;
  World_MapGeneration_GridCellId_Fields gridCellId;
  World_MapGeneration_GridCellId_Fields *pWVar15;
  World_Characters_Enemies_EnemyDirector_o *__this_02;
  World_Characters_Enemies_IEnemyCharacter_o *pWVar16;
  longlong *plVar17;
  World_AI_AIDetectionController_o *__this_03;
  World_Characters_IAttackableEntity_o *character;
  System_Type_o *pSVar18;
  Il2CppObject *pIVar19;
  Il2CppObject *arg2;
  System_String_o *message;
  int32_t index;
  int iVar22;
  float fVar23;
  int aiStackX_20 [2];
  World_MapGeneration_GridCellId_Fields WStack_c8;
  undefined4 uStack_c0;
  UnityEngine_Vector3_o UStack_b8;
  UnityEngine_Bounds_o aUStack_a8 [4];
  
  lVar9 = *(longlong *)(_Method_AMonoBehaviourSingleton<TutorialManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  if (**(longlong **)(lVar9 + 0xb8) != 0) {
    *(undefined1 *)(**(longlong **)(lVar9 + 0xb8) + 0x68) = 0;
    lVar9 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    __this_00 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar9 + 0xb8);
    if ((__this_00 != (World_MapGeneration_MapGenerator_o *)0x0) &&
       (pSVar10 = World_MapGeneration_MapGenerator__GetRegionsOfStateSortedByProximityToPlayer
                            (__this_00,2),
       pSVar10 != (System_Collections_Generic_IReadOnlyList_Region__o *)0x0)) {
      iVar22 = 0;
      do {
        pSVar2 = pSVar10->klass;
        uVar20 = 0;
        uVar21._0_1_ = (pSVar2->_2).rank;
        uVar21._1_1_ = (pSVar2->_2).minimumAlignment;
        if (uVar21 != 0) {
          pIVar3 = (pSVar2->_1).interfaceOffsets;
          do {
            if (pIVar3[uVar20].interfaceType ==
                (Il2CppClass *)System_Collections_Generic_IReadOnlyCollection<Region>_TypeInfo) {
              pVVar11 = pSVar2->vtable + pIVar3[uVar20].offset;
              goto code_r0x0001807cb496;
            }
            uVar20 = uVar20 + 1;
          } while (uVar20 < uVar21);
        }
        pVVar11 = (VirtualInvokeData *)
                  FUN_18044cf50(pSVar10,
                                System_Collections_Generic_IReadOnlyCollection<Region>_TypeInfo);
code_r0x0001807cb496:
        iVar8 = (*pVVar11->methodPtr)(pSVar10,pVVar11->method);
        if (iVar8 <= iVar22) {
          pSVar10 = World_MapGeneration_MapGenerator__GetRegionsOfStateSortedByProximityToPlayer
                              (__this_00,3);
          if (pSVar10 != (System_Collections_Generic_IReadOnlyList_Region__o *)0x0) {
            pWVar12 = (World_MapGeneration_Regions_Region_o *)
                      FUN_180004190(0,System_Collections_Generic_IReadOnlyList<Region>_TypeInfo,
                                    pSVar10,0);
            elements = (System_Collections_Generic_List_ISpawningClearRadius__o *)
                       func_0x00018044fd60(
                                          System_Collections_Generic_List<ISpawningClearRadius>_TypeInfo
                                          );
            System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                      ((System_Collections_Generic_LowLevelList_T__o *)elements,
                       _Method_System_Collections_Generic_List<ISpawningClearRadius>__ctor__);
            if (pWVar12 != (World_MapGeneration_Regions_Region_o *)0x0) {
              World_MapGeneration_Regions_Region__PopulateKnownElements
                        (pWVar12,elements);
              gridCells = (System_Collections_Generic_List_GridCellId__o *)
                          func_0x00018044fd60(System_Collections_Generic_List<GridCellId>_TypeInfo);
              System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                        ((System_Collections_Generic_LowLevelList_T__o *)gridCells,
                         _Method_System_Collections_Generic_List<GridCellId>__ctor__);
              index = 0;
              World_MapGeneration_Regions_Region__PopulateEmptyGridCells
                        (pWVar12,gridCells,
                         (System_Collections_Generic_Dictionary_ETerrainType__List_GridCellId___o *)
                         0x0,(System_Nullable_ETerrainType__o)0x0);
              if (playerCharacterTransform != (UnityEngine_Transform_o *)0x0) {
                pUVar13 = (UnityEngine_Vector2_Fields *)
                          UnityEngine_Transform__get_position
                                    ((UnityEngine_Vector3_o *)&WStack_c8,playerCharacterTransform);
                World_MapGeneration_GridCellIdExt__SortGridCellsByClosestToIdealPosition
                          (gridCells,(UnityEngine_Vector2_o)*pUVar13);
                lVar9 = *(longlong *)
                         (_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
                if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
                  lVar9 = FUN_18044d630(lVar9);
                }
                lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
                if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
                  lVar9 = FUN_18044d630(lVar9);
                }
                __this_01 = (World_Characters_Enemies_EnemyDirector_o *)
                            **(undefined8 **)(lVar9 + 0xb8);
                if (__this_01 != (World_Characters_Enemies_EnemyDirector_o *)0x0) {
                  iVar22 = 1;
                  pUVar14 = World_Characters_Enemies_EnemyDirector__GetCameraBounds
                                      (aUStack_a8,__this_01);
                  uVar1._0_4_ = (pUVar14->fields).m_Extents.fields.y;
                  uVar1._4_4_ = (pUVar14->fields).m_Extents.fields.z;
                  uVar5._0_4_ = (pUVar14->fields).m_Center.fields.x;
                  uVar5._4_4_ = (pUVar14->fields).m_Center.fields.y;
                  uVar6 = *(undefined8 *)&(pUVar14->fields).m_Center.fields.z;
                  if (gridCells != (System_Collections_Generic_List_GridCellId__o *)0x0)
                  goto code_r0x0001807cb6b0;
                }
              }
            }
          }
          break;
        }
        pSVar2 = pSVar10->klass;
        uVar20._0_1_ = (pSVar2->_2).rank;
        uVar20._1_1_ = (pSVar2->_2).minimumAlignment;
        if (uVar20 != 0) {
          pIVar3 = (pSVar2->_1).interfaceOffsets;
          uVar21 = 0;
          do {
            if (pIVar3[uVar21].interfaceType ==
                (Il2CppClass *)System_Collections_Generic_IReadOnlyList<Region>_TypeInfo) {
              pVVar11 = pSVar2->vtable + pIVar3[uVar21].offset;
              goto code_r0x0001807cb4f2;
            }
            uVar21 = uVar21 + 1;
          } while (uVar21 < uVar20);
        }
        pVVar11 = (VirtualInvokeData *)
                  FUN_18044cf50(pSVar10,System_Collections_Generic_IReadOnlyList<Region>_TypeInfo,0)
        ;
code_r0x0001807cb4f2:
        pWVar12 = (World_MapGeneration_Regions_Region_o *)(*pVVar11->methodPtr)(pSVar10);
        if (pWVar12 == (World_MapGeneration_Regions_Region_o *)0x0) break;
        World_MapGeneration_Regions_Region__RepopulateEnemiesInRegion(pWVar12);
        iVar22 = iVar22 + 1;
      } while( true );
    }
  }
code_r0x0001807cb9a4:
  /*NullRef*/ THROW();
  return;
code_r0x0001807cb6b0:
  if ((gridCells->fields)._size <= index) {
    pSVar18 = System_Object__GetType((Il2CppObject *)__this);
    aiStackX_20[0] = iVar22;
    pIVar19 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_20);
    message = System_String__Format
                        (_Str___0___Unable_to_force_spawn__1__enemies_during_tutorial,
                         (Il2CppObject *)pSVar18,pIVar19);
code_r0x0001807cb8cf:
    UnityEngine_Debug__LogWarning((Il2CppObject *)message);
    return;
  }
  gridCellId = (World_MapGeneration_GridCellId_Fields)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)gridCells,index,
                          _Method_System_Collections_Generic_List<GridCellId>_get_Item__);
  pWVar15 = (World_MapGeneration_GridCellId_Fields *)
            World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                      (&UStack_b8,__this_00,(World_MapGeneration_GridCellId_o)gridCellId,false);
  WStack_c8 = *pWVar15;
  uStack_c0 = 0;
  aUStack_a8[0].fields.m_Center.fields._0_8_ = uVar5;
  aUStack_a8[0].fields._8_8_ = uVar6;
  aUStack_a8[0].fields.m_Extents.fields._4_8_ = uVar1;
  bVar7 = World_Characters_Enemies_EnemyDirector__CheckAreaIsInsideBounds
                    (__this_01,(UnityEngine_Vector3_o *)&WStack_c8,1.0,aUStack_a8)
  ;
  if (!bVar7) {
    bVar7 = World_MapGeneration_MapGenerator__IsFarEnoughAwayFromOtherSpawnedElementsInRegion
                      ((World_MapGeneration_GridCellId_o)gridCellId,elements,1.0,false);
    if (bVar7) {
      __this_02 = (World_Characters_Enemies_EnemyDirector_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
      if (__this_02 == (World_Characters_Enemies_EnemyDirector_o *)0x0) goto code_r0x0001807cb9a4;
      pWVar16 = World_Characters_Enemies_EnemyDirector__CreateEnemy
                          (__this_02,(World_MapGeneration_GridCellId_o)gridCellId,4,0,0,true);
      if (pWVar16 == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
        pSVar18 = System_Object__GetType((Il2CppObject *)__this);
        aiStackX_20[0] = 4;
        pIVar19 = (Il2CppObject *)
                  func_0x00018044ede0(World_Characters_Enemies_EEnemyArchetype_TypeInfo,aiStackX_20)
        ;
        WStack_c8 = gridCellId;
        arg2 = (Il2CppObject *)
               func_0x00018044ede0(World_MapGeneration_GridCellId_TypeInfo,&WStack_c8);
        message = System_String__Format
                            (_Str___0___Unable_to_spawn__1__in__2__as_part_of_the_tutorial__Ig,
                             (Il2CppObject *)pSVar18,pIVar19,arg2);
        goto code_r0x0001807cb8cf;
      }
      plVar17 = (longlong *)FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,pWVar16);
      if (plVar17 == (longlong *)0x0) goto code_r0x0001807cb9a4;
      fVar23 = *(float *)(plVar17 + 9);
      if (10.0 < fVar23) {
        fVar23 = 10.0;
      }
      *(float *)(plVar17 + 6) = fVar23;
      (**(code **)(*plVar17 + 0x398))(plVar17,1,*(undefined8 *)(*plVar17 + 0x3a0));
      __this_03 = (World_AI_AIDetectionController_o *)
                  FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo,pWVar16);
      plVar17 = (longlong *)FUN_1805a2f60(0);
      if ((plVar17 == (longlong *)0x0) ||
         (character = (World_Characters_IAttackableEntity_o *)
                      (**(code **)(*plVar17 + 0x7a8))(plVar17,*(undefined8 *)(*plVar17 + 0x7b0)),
         __this_03 == (World_AI_AIDetectionController_o *)0x0)) goto code_r0x0001807cb9a4;
      World_AI_AIDetectionController__DrawAttention(__this_03,character,10.0);
      iVar22 = iVar22 + -1;
      if (iVar22 < 1) {
        return;
      }
    }
  }
  index = index + 1;
  goto code_r0x0001807cb6b0;
}


