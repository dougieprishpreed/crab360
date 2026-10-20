// RVA 0x71beb0


void World_Characters_WaterSplishSplash__Awake
               (World_Characters_WaterSplishSplash_o *__this,MethodInfo *method)

{
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar1;
  MoreMountains_TopDownEngine_Character_o *pMVar2;
  Helpers_Events_EventBinder_o *pHVar3;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar4;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar5;
  WaterShader_WaterLevelController_o *pWVar6;
  code *pcVar7;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_CharacterStates_MovementStates__c *pMVar8
  ;
  bool bVar9;
  System_Delegate_o *pSVar10;
  System_Action_o *listener;
  System_Action_T0__T1__T2__T3__o *listener_00;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *pMVar11;
  longlong lVar12;
  
  if (this->_canCreateWaterSplishSplash != false) {
    pWVar1 = this->_gridCellTrackable;
    bVar9 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pWVar1);
    if (bVar9) {
      pMVar2 = this->_character;
      bVar9 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pMVar2);
      if (bVar9) {
        if (DAT_184bde86a == '\0') {
          il2cpp_init_metadata(&System_Action<float__float>_TypeInfo);
          il2cpp_init_metadata(&System_Action_TypeInfo);
          il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<float__float>__);
          il2cpp_init_metadata(&
                        Method_Helpers_Events_EventBinder_Bind<WorldMapGridCellTrackable__TerrainTypeData>__
                       );
          il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
          il2cpp_init_metadata(&
                        MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
                       );
          il2cpp_init_metadata(&Method_World_Characters_WaterSplishSplash_OnMovementStateChanged__);
          il2cpp_init_metadata(&Method_World_Characters_WaterSplishSplash_OnWaterDepthChanged__);
          il2cpp_init_metadata(&Method_World_Characters_WaterSplishSplash_RefreshIsShowingState__);
          DAT_184bde86a = '\x01';
        }
        pHVar3 = this->_eventBinder;
        if (pHVar3 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__UnBind(pHVar3);
          pMVar2 = this->_character;
          if ((pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) &&
             (pMVar4 = (pMVar2->fields).MovementState,
             pMVar4 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0))
          {
            pMVar11 = (pMVar4->fields).OnStateChange;
            pSVar10 = (System_Delegate_o *)
                      func_0x00018044fd60(
                                         MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
                                         );
            Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
            pSVar10 = System_Delegate__Remove
                                ((System_Delegate_o *)pMVar11,pSVar10);
            pMVar8 = 
            MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
            ;
            if (pSVar10 == (System_Delegate_o *)0x0) {
              (pMVar4->fields).OnStateChange =
                   (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0;
            }
            else {
              pMVar11 = (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)
                        func_0x00018044ee30(pSVar10,
                                            MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
                                           );
              if (pMVar11 == (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0) {
                FUN_18044ee50(pSVar10,pMVar8);
                pcVar7 = (code *)swi(3);
                (*pcVar7)();
                return;
              }
              (pMVar4->fields).OnStateChange = pMVar11;
              pMVar8 = 
              MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
              ;
              lVar12 = func_0x00018044ee30(pSVar10,
                                           MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
                                          );
              if (lVar12 == 0) {
                FUN_18044ee50(pSVar10,pMVar8);
                pcVar7 = (code *)swi(3);
                (*pcVar7)();
                return;
              }
            }
            func_0x00018044ee10(&(pMVar4->fields).OnStateChange);
            if (this->_canCreateWaterSplishSplash != false) {
              pWVar1 = this->_gridCellTrackable;
              bVar9 = UnityEngine_Object__op_Implicit
                                ((UnityEngine_Object_o *)pWVar1);
              if (bVar9) {
                pWVar1 = this->_gridCellTrackable;
                if (pWVar1 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) {
                  pHVar3 = this->_eventBinder;
                  pHVar5 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                           (pWVar1->fields).OnCurrentCustomRuleTileChanged;
                  listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
                  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                  if (pHVar3 != (Helpers_Events_EventBinder_o *)0x0) {
                    Helpers_Events_EventBinder__Bind<int>
                              (pHVar3,pHVar5,listener,false,1000,
                               _Method_Helpers_Events_EventBinder_Bind<WorldMapGridCellTrackable__TerrainTypeData>__
                              );
                    pWVar6 = this->_waterLevelController;
                    if (pWVar6 != (WaterShader_WaterLevelController_o *)0x0) {
                      pHVar3 = this->_eventBinder;
                      pHVar5 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                               (pWVar6->fields).OnWaterDepthChanged;
                      listener_00 = (System_Action_T0__T1__T2__T3__o *)
                                    func_0x00018044fd60(System_Action<float__float>_TypeInfo);
                      System_Action<float__float>___ctor();
                      if (pHVar3 != (Helpers_Events_EventBinder_o *)0x0) {
                        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                                  (pHVar3,pHVar5,listener_00,false,1000,
                                   _Method_Helpers_Events_EventBinder_Bind<float__float>__);
                        pMVar2 = this->_character;
                        if ((pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) &&
                           (pMVar4 = (pMVar2->fields).MovementState,
                           pMVar4 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o
                                      *)0x0)) {
                          pMVar11 = (pMVar4->fields).OnStateChange;
                          pSVar10 = (System_Delegate_o *)
                                    func_0x00018044fd60(
                                                  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
                                                  );
                          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                          pSVar10 = System_Delegate__Combine
                                              ((System_Delegate_o *)pMVar11,pSVar10);
                          pMVar8 = 
                          MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
                          ;
                          if (pSVar10 == (System_Delegate_o *)0x0) {
                            (pMVar4->fields).OnStateChange =
                                 (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)
                                 0x0;
                            lVar12 = 0;
                          }
                          else {
                            pMVar11 = (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o
                                       *)func_0x00018044ee30(pSVar10,
                                                  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
                                                  );
                            if (pMVar11 ==
                                (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0
                               ) {
                              FUN_18044ee50(pSVar10,pMVar8);
                              pcVar7 = (code *)swi(3);
                              (*pcVar7)();
                              return;
                            }
                            (pMVar4->fields).OnStateChange = pMVar11;
                            pMVar8 = 
                            MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
                            ;
                            lVar12 = func_0x00018044ee30(pSVar10,
                                                  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
                                                  );
                            if (lVar12 == 0) {
                              FUN_18044ee50(pSVar10,pMVar8);
                              pcVar7 = (code *)swi(3);
                              (*pcVar7)();
                              return;
                            }
                          }
                          func_0x00018044ee10(&(pMVar4->fields).OnStateChange,lVar12);
                          return;
                        }
                      }
                    }
                  }
                }
                goto LAB_18071c586;
              }
            }
            return;
          }
        }
LAB_18071c586:
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  this->_canCreateWaterSplishSplash = false;
  return;
}


// RVA 0x71bf60


void World_Characters_WaterSplishSplash__OnDestroy
               (World_Characters_WaterSplishSplash_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  MoreMountains_TopDownEngine_Character_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar2;
  code *pcVar3;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_CharacterStates_MovementStates__c *pMVar4
  ;
  bool bVar5;
  System_Delegate_o *pSVar6;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *pMVar7;
  longlong lVar8;
  
  if (cRam0000000184bde869 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&
                  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
                 );
    il2cpp_init_metadata(&Method_World_Characters_WaterSplishSplash_OnMovementStateChanged__);
    cRam0000000184bde869 = '\x01';
  }
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    pMVar1 = this->_character;
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar5) {
      pMVar1 = this->_character;
      if (pMVar1 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x00018071c0a7;
      if ((pMVar1->fields).MovementState !=
          (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
        pMVar2 = (pMVar1->fields).MovementState;
        pMVar7 = (pMVar2->fields).OnStateChange;
        pSVar6 = (System_Delegate_o *)
                 func_0x00018044fd60(
                                    MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
                                    );
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        pSVar6 = System_Delegate__Remove((System_Delegate_o *)pMVar7,pSVar6);
        pMVar4 = 
        MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
        ;
        if (pSVar6 == (System_Delegate_o *)0x0) {
          (pMVar2->fields).OnStateChange =
               (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0;
          lVar8 = 0;
        }
        else {
          pMVar7 = (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)
                   func_0x00018044ee30(pSVar6,
                                       MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
                                      );
          if (pMVar7 == (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0) {
            FUN_18044ee50(pSVar6,pMVar4);
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          (pMVar2->fields).OnStateChange = pMVar7;
          pMVar4 = 
          MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
          ;
          lVar8 = func_0x00018044ee30(pSVar6,
                                      MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
                                     );
          if (lVar8 == 0) {
            FUN_18044ee50(pSVar6,pMVar4);
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
        }
        func_0x00018044ee10(&(pMVar2->fields).OnStateChange,lVar8);
      }
    }
    return;
  }
code_r0x00018071c0a7:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x71c0d0


void World_Characters_WaterSplishSplash__OnEnable
               (World_Characters_WaterSplishSplash_o *__this,MethodInfo *method)

{
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar1;
  longlong lVar2;
  code *pcVar3;
  UnityEngine_GameObject_o *obj;
  bool bVar4;
  
  if (this->_canCreateWaterSplishSplash == false) {
    bVar4 = false;
  }
  else {
    pWVar1 = this->_gridCellTrackable;
    if (pWVar1 == (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) goto code_r0x00018071c10f;
    bVar4 = (pWVar1->fields)._CurrentTerrainType_k__BackingField == 3;
  }
  obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_184bf30c0 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                    bVar4,0);
      DAT_184bf30c0 = '\x01';
    }
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      lVar2 = (obj->fields).super.m_CachedPtr;
      if (lVar2 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf3140 == (code *)0x0) {
        _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
      }
                                              (*_DAT_184bf3140)(lVar2,bVar4);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
code_r0x00018071c10f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x71c6c0


void World_Characters_WaterSplishSplash__set_CanCreateWaterSplishSplash
               (World_Characters_WaterSplishSplash_o *__this,bool value,MethodInfo *method)

{
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar1;
  longlong lVar2;
  code *pcVar3;
  UnityEngine_GameObject_o *obj;
  bool bVar4;
  
  this->_canCreateWaterSplishSplash = value;
  World_Characters_WaterSplishSplash__RebindEvents(__this);
  if (this->_canCreateWaterSplishSplash == false) {
    bVar4 = false;
  }
  else {
    pWVar1 = this->_gridCellTrackable;
    if (pWVar1 == (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) goto LAB_18071c718;
    bVar4 = (pWVar1->fields)._CurrentTerrainType_k__BackingField == 3;
  }
  obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_184bf30c0 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                    bVar4,0);
      DAT_184bf30c0 = '\x01';
    }
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      lVar2 = (obj->fields).super.m_CachedPtr;
      if (lVar2 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf3140 == (code *)0x0) {
        _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
      }
                                              (*_DAT_184bf3140)(lVar2,bVar4);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
LAB_18071c718:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x71c280


void World_Characters_WaterSplishSplash__RebindEvents
               (World_Characters_WaterSplishSplash_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  MoreMountains_TopDownEngine_Character_o *pMVar2;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar3;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar4;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar5;
  WaterShader_WaterLevelController_o *pWVar6;
  code *pcVar7;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_CharacterStates_MovementStates__c *pMVar8
  ;
  bool bVar9;
  System_Delegate_o *pSVar10;
  System_Action_o *listener;
  System_Action_T0__T1__T2__T3__o *listener_00;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *pMVar11;
  longlong lVar12;
  
  if (DAT_184bde86a == '\0') {
    il2cpp_init_metadata(&System_Action<float__float>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<float__float>__);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<WorldMapGridCellTrackable__TerrainTypeData>__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&
                  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
                 );
    il2cpp_init_metadata(&Method_World_Characters_WaterSplishSplash_OnMovementStateChanged__);
    il2cpp_init_metadata(&Method_World_Characters_WaterSplishSplash_OnWaterDepthChanged__);
    il2cpp_init_metadata(&Method_World_Characters_WaterSplishSplash_RefreshIsShowingState__);
    DAT_184bde86a = '\x01';
  }
  pHVar1 = this->_eventBinder;
  if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar1);
    pMVar2 = this->_character;
    if ((pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) &&
       (pMVar3 = (pMVar2->fields).MovementState,
       pMVar3 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)) {
      pMVar11 = (pMVar3->fields).OnStateChange;
      pSVar10 = (System_Delegate_o *)
                func_0x00018044fd60(
                                   MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
                                   );
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      pSVar10 = System_Delegate__Remove((System_Delegate_o *)pMVar11,pSVar10);
      pMVar8 = 
      MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
      ;
      if (pSVar10 == (System_Delegate_o *)0x0) {
        (pMVar3->fields).OnStateChange =
             (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0;
      }
      else {
        pMVar11 = (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)
                  func_0x00018044ee30(pSVar10,
                                      MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
                                     );
        if (pMVar11 == (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0) {
          FUN_18044ee50(pSVar10,pMVar8);
          pcVar7 = (code *)swi(3);
          (*pcVar7)();
          return;
        }
        (pMVar3->fields).OnStateChange = pMVar11;
        pMVar8 = 
        MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
        ;
        lVar12 = func_0x00018044ee30(pSVar10,
                                     MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
                                    );
        if (lVar12 == 0) {
          FUN_18044ee50(pSVar10,pMVar8);
          pcVar7 = (code *)swi(3);
          (*pcVar7)();
          return;
        }
      }
      func_0x00018044ee10(&(pMVar3->fields).OnStateChange);
      if (this->_canCreateWaterSplishSplash != false) {
        pWVar4 = this->_gridCellTrackable;
        bVar9 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pWVar4);
        if (bVar9) {
          pWVar4 = this->_gridCellTrackable;
          if (pWVar4 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) {
            pHVar1 = this->_eventBinder;
            pHVar5 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                     (pWVar4->fields).OnCurrentCustomRuleTileChanged;
            listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
            Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
            if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
              Helpers_Events_EventBinder__Bind<int>
                        (pHVar1,pHVar5,listener,false,1000,
                         _Method_Helpers_Events_EventBinder_Bind<WorldMapGridCellTrackable__TerrainTypeData>__
                        );
              pWVar6 = this->_waterLevelController;
              if (pWVar6 != (WaterShader_WaterLevelController_o *)0x0) {
                pHVar1 = this->_eventBinder;
                pHVar5 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                         (pWVar6->fields).OnWaterDepthChanged;
                listener_00 = (System_Action_T0__T1__T2__T3__o *)
                              func_0x00018044fd60(System_Action<float__float>_TypeInfo);
                System_Action<float__float>___ctor();
                if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
                  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                            (pHVar1,pHVar5,listener_00,false,1000,
                             _Method_Helpers_Events_EventBinder_Bind<float__float>__);
                  pMVar2 = this->_character;
                  if ((pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) &&
                     (pMVar3 = (pMVar2->fields).MovementState,
                     pMVar3 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o
                                *)0x0)) {
                    pMVar11 = (pMVar3->fields).OnStateChange;
                    pSVar10 = (System_Delegate_o *)
                              func_0x00018044fd60(
                                                 MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
                                                 );
                    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                    pSVar10 = System_Delegate__Combine
                                        ((System_Delegate_o *)pMVar11,pSVar10);
                    pMVar8 = 
                    MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
                    ;
                    if (pSVar10 == (System_Delegate_o *)0x0) {
                      (pMVar3->fields).OnStateChange =
                           (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0;
                      lVar12 = 0;
                    }
                    else {
                      pMVar11 = (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)
                                func_0x00018044ee30(pSVar10,
                                                  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
                                                  );
                      if (pMVar11 ==
                          (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0) {
                        FUN_18044ee50(pSVar10,pMVar8);
                        pcVar7 = (code *)swi(3);
                        (*pcVar7)();
                        return;
                      }
                      (pMVar3->fields).OnStateChange = pMVar11;
                      pMVar8 = 
                      MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
                      ;
                      lVar12 = func_0x00018044ee30(pSVar10,
                                                  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
                                                  );
                      if (lVar12 == 0) {
                        FUN_18044ee50(pSVar10,pMVar8);
                        pcVar7 = (code *)swi(3);
                        (*pcVar7)();
                        return;
                      }
                    }
                    func_0x00018044ee10(&(pMVar3->fields).OnStateChange,lVar12);
                    return;
                  }
                }
              }
            }
          }
          goto LAB_18071c586;
        }
      }
      return;
    }
  }
LAB_18071c586:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x71c120


void World_Characters_WaterSplishSplash__OnMovementStateChanged
               (World_Characters_WaterSplishSplash_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  MoreMountains_TopDownEngine_Character_o *pMVar2;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar3;
  UnityEngine_Animator_o *obj;
  longlong lVar4;
  code *pcVar5;
  int iVar6;
  
  pMVar2 = this->_character;
  if ((pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) &&
     (pMVar3 = (pMVar2->fields).MovementState,
     pMVar3 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)) {
    iVar6 = (*(pMVar3->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar3,(pMVar3->klass->vtable)._8_get_CurrentState.method);
    obj = this->_animator;
    if (*(int *)&(World_Characters_WaterSplishSplash_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_Characters_WaterSplishSplash_TypeInfo);
    }
    if (obj != (UnityEngine_Animator_o *)0x0) {
      iVar1 = World_Characters_WaterSplishSplash_TypeInfo->static_fields->
              IS_MOVING_IN_WATER_ANIM_HASH;
      if (DAT_184bf0932 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,
                      iVar1,iVar6 != 1,0);
        DAT_184bf0932 = '\x01';
      }
      if (obj != (UnityEngine_Animator_o *)0x0) {
        lVar4 = (obj->fields).super.super.super.m_CachedPtr;
        if (lVar4 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (_DAT_184bf0ac8 == (code *)0x0) {
          _DAT_184bf0ac8 = (code *)FUN_18044fe30(&UNK_183ab8c50);
        }
                                                (*_DAT_184bf0ac8)(lVar4,iVar1,iVar6 != 1);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x71c1d0


void World_Characters_WaterSplishSplash__OnWaterDepthChanged
               (World_Characters_WaterSplishSplash_o *__this,float prevDepth,float newDepth,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  UnityEngine_SpriteRenderer_o *pUVar4;
  UnityEngine_AnimationCurve_o *__this_00;
  code *pcVar5;
  UnityEngine_Color_o *pUVar6;
  UnityEngine_Color_o aUStack_58 [5];
  
  pUVar4 = this->_mainWaterSpriteRenderer;
  if (pUVar4 != (UnityEngine_SpriteRenderer_o *)0x0) {
    pUVar6 = UnityEngine_SpriteRenderer__get_color(aUStack_58,pUVar4);
    __this_00 = this->_waterDepthToSplishSplashTransparencyCurve;
    if (__this_00 != (UnityEngine_AnimationCurve_o *)0x0) {
      fVar1 = (pUVar6->fields).r;
      fVar2 = (pUVar6->fields).g;
      fVar3 = (pUVar6->fields).b;
      aUStack_58[0].fields.a =
           UnityEngine_AnimationCurve__Evaluate(__this_00,newDepth);
      pUVar4 = this->_mainWaterSpriteRenderer;
      if (pUVar4 != (UnityEngine_SpriteRenderer_o *)0x0) {
        aUStack_58[0].fields.r = fVar1;
        aUStack_58[0].fields.g = fVar2;
        aUStack_58[0].fields.b = fVar3;
        UnityEngine_SpriteRenderer__set_color(pUVar4,aUStack_58);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x71c610


void World_Characters_WaterSplishSplash___ctor
               (World_Characters_WaterSplishSplash_o *__this,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *pUVar1;
  Helpers_Events_EventBinder_o *__this_00;
  
  pUVar1 = UnityEngine_AnimationCurve__EaseInOut(0.5,0.0,1.0,1.0);
  this->_waterDepthToSplishSplashTransparencyCurve = pUVar1;
  func_0x00018044ee10(&this->_waterDepthToSplishSplashTransparencyCurve);
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  this->_canCreateWaterSplishSplash = true;
  return;
}


// RVA 0x71c5c0


void World_Characters_WaterSplishSplash___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_IsMoving);
  World_Characters_WaterSplishSplash_TypeInfo->static_fields->IS_MOVING_IN_WATER_ANIM_HASH = iVar1;
  return;
}


