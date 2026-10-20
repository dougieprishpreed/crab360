// RVA 0x7130b0


System_String_o *
World_Characters_PlayerCharacter__get_StatusProviderName
          (World_Characters_PlayerCharacter_o *__this,MethodInfo *method)

{
  return _Str_PlayerCharacter;
}


// RVA 0x712e20


bool World_Characters_PlayerCharacter__get_IsDaytimePlayer
               (TMPro_TMP_Text_o *__this,MethodInfo *method)

{
  return (bool)*(undefined1 *)&this->m_FontWeightStack.fields.itemStack;
}


// RVA 0x713190


void World_Characters_PlayerCharacter__set_IsDaytimePlayer
               (UnityEngine_UIElements_VisualElement_o *__this,bool value,MethodInfo *method)

{
  this->_isRootVisualContainer_k__BackingField = value;
  return;
}


// RVA 0x712dd0


World_Characters_PlayerCharacter_o *
World_Characters_PlayerCharacter__get_Instance(MethodInfo *method)

{
  if (*(int *)&(World_Characters_PlayerCharacter_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Characters_PlayerCharacter_TypeInfo);
  }
  return World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
}


// RVA 0x713120


void World_Characters_PlayerCharacter__set_Instance
               (World_Characters_PlayerCharacter_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_Characters_PlayerCharacter_o **ppWVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (*(int *)&(World_Characters_PlayerCharacter_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Characters_PlayerCharacter_TypeInfo);
  }
  World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField = value;
  ppWVar3 = &World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppWVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppWVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x712f60


bool World_Characters_PlayerCharacter__get_IsSpawned(MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(UnityEngine_Object_TypeInfo);
  }
  if (pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) {
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(UnityEngine_Object_TypeInfo);
    }
    if (pWVar1 == (World_Characters_PlayerCharacter_o *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar3;
    }
    return (intptr_t)(pWVar1->fields).super.super.super.super.super.super.super != 0;
  }
  return false;
}


// RVA 0x712e90


bool World_Characters_PlayerCharacter__get_IsPlayerAlive(MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  MoreMountains_TopDownEngine_Health_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  
  bVar4 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (!bVar4) {
    return bVar4;
  }
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if ((pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) &&
     (pMVar2 = (pWVar1->fields).super.super.CharacterHealth,
     pMVar2 != (MoreMountains_TopDownEngine_Health_o *)0x0)) {
    return 0.0 < (pMVar2->fields).CurrentHealth;
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x7130f0


World_Characters_VisualController_o *
World_Characters_PlayerCharacter__get_VisualController
          (World_Characters_PlayerCharacter_o *__this,MethodInfo *method)

{
  return this->_visualController;
}


// RVA 0x712da0


int32_t World_Characters_PlayerCharacter__get_EvolutionLevel
                  (World_Characters_PlayerCharacter_o *__this,MethodInfo *method)

{
  EvolutionHandler_o *pEVar1;
  code *pcVar2;
  int32_t iVar3;
  
  pEVar1 = this->_evolutionHandler;
  if (pEVar1 != (EvolutionHandler_o *)0x0) {
    return (pEVar1->fields)._EvolutionLevel_k__BackingField;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x7130e0


UnityEngine_Rendering_Universal_Internal_DeferredLights_o *
World_Characters_PlayerCharacter__get_Tde2DMovementController
          (UnityEngine_Rendering_Universal_UniversalRenderer_o *__this,MethodInfo *method)

{
  return this->m_DeferredLights;
}


// RVA 0x713020


UnityEngine_Rendering_RTHandle_o *
World_Characters_PlayerCharacter__get_PlayerSizeToAreaModifier
          (UnityEngine_Rendering_Universal_UniversalRenderer_o *__this,MethodInfo *method)

{
  return this->m_PostProcessPasses.fields.m_ColorGradingLut;
}


// RVA 0x7101a0


void World_Characters_PlayerCharacter__Initialization
               (World_Characters_PlayerCharacter_o *__this,MethodInfo *method)

{
  int iVar1;
  World_Characters_PlayerCharacter_o *x;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar2;
  Helpers_Events_EventBinder_o *pHVar3;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar4;
  Helpers_Events_Event_o *source;
  MoreMountains_TopDownEngine_Health_o *pMVar5;
  Helpers_Animation_AnimationStateChangedEventReceiver_o *pHVar6;
  Helpers_Events_Event_AnimatorStateEventInfo__o *source_00;
  code *pcVar7;
  bool bVar8;
  World_WorldStats_o *pWVar9;
  World_Stats_PlayerStats_o *pWVar10;
  System_Action_T0__T1__T2__T3__o *pSVar11;
  System_Action_o *pSVar12;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  UnityEngine_GameObject_o *pUVar13;
  BehaviorDesigner_Runtime_GlobalVariables_o *__this_01;
  MoreMountains_TopDownEngine_Health_OnTryAvoidHitDelegate_o *pMVar14;
  undefined8 uVar15;
  System_Exception_o *__this_02;
  System_String_o *message;
  AK_Wwise_State_o *state;
  
  if (cRam0000000184bde81c == '\0') {
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_Initialization__);
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_GridCellTrackable__);
    il2cpp_init_metadata(&System_Action<AnimatorStateEventInfo>_TypeInfo);
    il2cpp_init_metadata(&System_Action<WorldMapGridCellTrackable__GridCellId__GridCellId>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<AnimatorStateEventInfo>__);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<WorldMapGridCellTrackable__GridCellId__GridCellId>__
                 );
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<WorldMapGridCellTrackable__TerrainTypeData>__
                 );
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_GlobalVariables_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTryAvoidHitDelegate_TypeInfo);
    il2cpp_init_metadata(&Method_World_Characters_PlayerCharacter_OnBiomeChanged__);
    il2cpp_init_metadata(&Method_World_Characters_PlayerCharacter_OnCurrentTilePosChanged__);
    il2cpp_init_metadata(&Method_World_Characters_PlayerCharacter_OnLevelRestarted__);
    il2cpp_init_metadata(&Method_World_Characters_PlayerCharacter_OnTryAvoidHitCheck__);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_SharedGameObject_TypeInfo);
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    il2cpp_init_metadata();
    cRam0000000184bde81c = '\x01';
  }
  pWVar9 = World_WorldStats__get_Instance();
  if ((pWVar9 != (World_WorldStats_o *)0x0) &&
     (pWVar10 = (pWVar9->fields)._originalPlayerStats, pWVar10 != (World_Stats_PlayerStats_o *)0x0))
  {
    pWVar10 = World_Stats_PlayerStats__Clone(pWVar10);
    this->_playerStats = pWVar10;
    func_0x00018044ee10(&this->_playerStats);
    pWVar10 = this->_playerStats;
    if (pWVar10 != (World_Stats_PlayerStats_o *)0x0) {
      World_Stats_PlayerStats__MarkStatsWhichCanBeReceiveStatChangeMultiplierEffect
                (pWVar10);
      World_Characters_AStatCharacter<object>__Initialization
                ((World_Characters_AStatCharacter_TStats__o *)__this,
                 _Method_World_Characters_AStatCharacter<PlayerStats>_Initialization__);
      x = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
      bVar8 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
      this->_IsDaytimePlayer_k__BackingField = bVar8;
      if (!bVar8) {
        uVar15 = func_0x00018044faf0(&System_Exception_TypeInfo);
        __this_02 = (System_Exception_o *)func_0x00018044fd60(uVar15);
        message = (System_String_o *)func_0x00018044faf0(&Str_Multiple_players_found_);
        System_Exception___ctor(__this_02,message);
        uVar15 = func_0x00018044faf0(&Method_World_Characters_PlayerCharacter_Initialization__);
        FUN_18044fd80(__this_02,uVar15);
        pcVar7 = (code *)swi(3);
        (*pcVar7)();
        return;
      }
      FUN_1806fc330(__this,0);
      pWVar2 = this->super._gridCellTrackable;
      if (pWVar2 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) {
        pHVar3 = this->super._eventBinder;
        pHVar4 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar2->fields).OnCurrentTilePosChanged;
        pSVar11 = (System_Action_T0__T1__T2__T3__o *)
                  func_0x00018044fd60(
                                     System_Action<WorldMapGridCellTrackable__GridCellId__GridCellId>_TypeInfo
                                     );
        System_Action<object__GridCellId__GridCellId>___ctor();
        if (pHVar3 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (pHVar3,pHVar4,pSVar11,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<WorldMapGridCellTrackable__GridCellId__GridCellId>__
                    );
          pWVar2 = this->super._gridCellTrackable;
          if (pWVar2 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) {
            pHVar3 = this->super._eventBinder;
            pHVar4 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                     (pWVar2->fields).OnCurrentCustomRuleTileChanged;
            pSVar12 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
            Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
            if (pHVar3 != (Helpers_Events_EventBinder_o *)0x0) {
              Helpers_Events_EventBinder__Bind<int>
                        (pHVar3,pHVar4,pSVar12,false,1000,
                         _Method_Helpers_Events_EventBinder_Bind<WorldMapGridCellTrackable__TerrainTypeData>__
                        );
              __this_00 = (BehaviorDesigner_Runtime_SharedGameObject_o *)
                          func_0x00018044fd60(BehaviorDesigner_Runtime_SharedGameObject_TypeInfo);
              BehaviorDesigner_Runtime_SharedGameObject___ctor(__this_00);
              pUVar13 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)__this);
              if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
                BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                          ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                           (Il2CppObject *)pUVar13,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
                if (*(int *)&(BehaviorDesigner_Runtime_GlobalVariables_TypeInfo->_2).field_0x1c == 0
                   ) {
                  func_0x00018044fe60();
                }
                __this_01 = BehaviorDesigner_Runtime_GlobalVariables__get_Instance
                                      ();
                if (__this_01 != (BehaviorDesigner_Runtime_GlobalVariables_o *)0x0) {
                  BehaviorDesigner_Runtime_GlobalVariables__SetVariable
                            (__this_01,_Str_Player,
                             (BehaviorDesigner_Runtime_SharedVariable_o *)__this_00);
                  pHVar3 = this->super._eventBinder;
                  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
                    func_0x00018044fe60(World_WorldEvents_TypeInfo);
                  }
                  source = World_WorldEvents_TypeInfo->static_fields->BeforeLevelRestarted;
                  pSVar12 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
                  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                  if (pHVar3 != (Helpers_Events_EventBinder_o *)0x0) {
                    Helpers_Events_EventBinder__Bind
                              (pHVar3,source,pSVar12,false,1000);
                    pMVar5 = this->super.super.CharacterHealth;
                    pMVar14 = (MoreMountains_TopDownEngine_Health_OnTryAvoidHitDelegate_o *)
                              func_0x00018044fd60(
                                                 MoreMountains_TopDownEngine_Health_OnTryAvoidHitDelegate_TypeInfo
                                                 );
                    MoreMountains_TopDownEngine_Health_OnTryAvoidHitDelegate___ctor();
                    if (pMVar5 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
                      (pMVar5->fields).OnTryAvoidHit = pMVar14;
                      func_0x00018044ee10(&(pMVar5->fields).OnTryAvoidHit,pMVar14);
                      pHVar6 = this->_deathAnimationStateChangedEventReceiver;
                      if (pHVar6 != (Helpers_Animation_AnimationStateChangedEventReceiver_o *)0x0) {
                        pHVar3 = this->super._eventBinder;
                        source_00 = (pHVar6->fields).OnStateExitEvent;
                        pSVar11 = (System_Action_T0__T1__T2__T3__o *)
                                  func_0x00018044fd60(System_Action<AnimatorStateEventInfo>_TypeInfo
                                                     );
                        System_Action<AnimatorStateEventInfo>___ctor();
                        if (pHVar3 != (Helpers_Events_EventBinder_o *)0x0) {
                          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                                    (pHVar3,(Helpers_Events_Event_T0__T1__T2__T3__o *)source_00,
                                     pSVar11,false,1000,
                                     _Method_Helpers_Events_EventBinder_Bind<AnimatorStateEventInfo>__
                                    );
                          pUVar13 = this->_deathVisualsRoot;
                          if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
                            UnityEngine_GameObject__SetActive(pUVar13,false);
                            pUVar13 = this->_eyesInBurrowRoot;
                            if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
                              UnityEngine_GameObject__SetActive(pUVar13,false);
                              if (cRam0000000184bde81d == '\0') {
                                il2cpp_init_metadata(&
                                              Method_World_Characters_AStatCharacter<PlayerStats>_get_GridCellTrackable__
                                             );
                                cRam0000000184bde81d = '\x01';
                              }
                              pWVar2 = this->super._gridCellTrackable;
                              if (pWVar2 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0)
                              {
                                iVar1 = (pWVar2->fields)._CurrentTerrainType_k__BackingField;
                                if (iVar1 == 1) {
                                  state = this->_terrainChangedGrassAudioState;
                                }
                                else if (iVar1 == 2) {
                                  state = this->_terrainChangedSandAudioState;
                                }
                                else if (iVar1 == 3) {
                                  state = this->_terrainChangedWaterAudioState;
                                }
                                else {
                                  if (iVar1 != 4) {
                                    return;
                                  }
                                  state = this->_terrainChangedSnowAudioState;
                                }
                                AudioExtensions__SetValueWithLogging(state);
                                return;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x710760


void World_Characters_PlayerCharacter__OnBiomeChanged
               (World_Characters_PlayerCharacter_o *__this,MethodInfo *method)

{
  int iVar1;
  AK_Wwise_State_c *pAVar2;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar3;
  code *pcVar4;
  char cVar5;
  uint32_t in_stateGroup;
  longlong lVar6;
  System_String_o *pSVar7;
  AK_Wwise_State_o *__this_00;
  uint32_t in_state;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  pWVar3 = this->super._gridCellTrackable;
  if (pWVar3 == (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  iVar1 = (pWVar3->fields)._CurrentTerrainType_k__BackingField;
  if (iVar1 == 1) {
    __this_00 = this->_terrainChangedGrassAudioState;
  }
  else if (iVar1 == 2) {
    __this_00 = this->_terrainChangedSandAudioState;
  }
  else if (iVar1 == 3) {
    __this_00 = this->_terrainChangedWaterAudioState;
  }
  else {
    if (iVar1 != 4) {
      return;
    }
    __this_00 = this->_terrainChangedSnowAudioState;
  }
  if (__this_00 != (AK_Wwise_State_o *)0x0) {
    cVar5 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)
                      (__this_00,(__this_00->klass->vtable)._8_IsValid.method);
    if (cVar5 == '\0') {
      return;
    }
    if (Config_TypeInfo->static_fields->_PrintAudioStateDebugValues_k__BackingField != false) {
      pSVar7 = (System_String_o *)
               (*(__this_00->klass->vtable)._7_get_Name.methodPtr)
                         (__this_00,(__this_00->klass->vtable)._7_get_Name.method);
      pSVar7 = System_String__Concat(_Str__Audio__Setting_State_to__,pSVar7);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
    }
    cVar5 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)(__this_00);
    if (cVar5 != '\0') {
      in_stateGroup =
           AK_Wwise_BaseGroupType__get_GroupId
                     ((AK_Wwise_BaseGroupType_o *)__this_00);
      pAVar2 = __this_00->klass;
      cVar5 = (*(pAVar2->vtable)._8_IsValid.methodPtr)
                        (__this_00,(pAVar2->vtable)._8_IsValid.method,pAVar2,in_R9,unaff_RBX);
      if (cVar5 == '\0') {
        in_state = 0;
      }
      else {
        lVar6 = (*(__this_00->klass->vtable)._4_get_ObjectReference.methodPtr)
                          (__this_00,(__this_00->klass->vtable)._4_get_ObjectReference.method);
        if (lVar6 == 0) {
          /*NullRef*/ THROW();
          return;
        }
        in_state = *(uint32_t *)(lVar6 + 0x20);
      }
      AkSoundEngine__SetState(in_stateGroup,in_state);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x712680


void World_Characters_PlayerCharacter__Start
               (World_Characters_PlayerCharacter_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *pMVar1;
  Cosmetics_CosmeticsRuntimeManager_o *__this_00;
  TriggerWhenReadyEvent_o *pTVar2;
  code *pcVar3;
  System_Delegate_o *pSVar4;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar5;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar6;
  longlong lVar7;
  GameState_FactDB_o *factDB;
  System_Action_o *pSVar8;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar9;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar10;
  
  pMVar1 = this->super.super.CharacterHealth;
  if (pMVar1 == (MoreMountains_TopDownEngine_Health_o *)0x0) {
code_r0x0001807129c9:
    FUN_18044fdc0();
  }
  else {
    pMVar6 = (pMVar1->fields).OnTookHit;
    pSVar4 = (System_Delegate_o *)
             func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
    pMVar5 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)
             System_Delegate__Remove((System_Delegate_o *)pMVar6,pSVar4);
    pMVar10 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
    pMVar6 = pMVar10;
    if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
      (pMVar1->fields).OnTookHit = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
    }
    else {
      pMVar9 = pMVar10;
      if (pMVar5->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
        pMVar9 = pMVar5;
      }
      if (pMVar9 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
        FUN_18044ee50(pMVar5);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      (pMVar1->fields).OnTookHit = pMVar9;
      if (pMVar5->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
        pMVar6 = pMVar5;
      }
      if (pMVar6 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
        FUN_18044ee50(pMVar5,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    func_0x00018044ee10(&(pMVar1->fields).OnTookHit,pMVar6);
    pMVar1 = this->super.super.CharacterHealth;
    if (pMVar1 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001807129c9;
    pMVar6 = (pMVar1->fields).OnTookHit;
    pSVar4 = (System_Delegate_o *)
             func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
    pMVar6 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)
             System_Delegate__Combine((System_Delegate_o *)pMVar6,pSVar4);
    if (pMVar6 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
      (pMVar1->fields).OnTookHit = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
    }
    else {
      pMVar5 = pMVar10;
      if (pMVar6->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
        pMVar5 = pMVar6;
      }
      if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
        FUN_18044ee50(pMVar6);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      (pMVar1->fields).OnTookHit = pMVar5;
      if (pMVar6->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
        pMVar10 = pMVar6;
      }
      if (pMVar10 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0)
      goto code_r0x0001807129d5;
    }
    func_0x00018044ee10(&(pMVar1->fields).OnTookHit,pMVar10);
    if (this->_IsDaytimePlayer_k__BackingField == false) {
code_r0x0001807129a8:
      pMVar1 = this->super.super.CharacterHealth;
      if (pMVar1 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
        (pMVar1->fields)._CanPlayVisualFeedbacks_k__BackingField = true;
        return;
      }
      goto code_r0x0001807129c9;
    }
    lVar7 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<CosmeticsRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = FUN_18044d630(lVar7);
    }
    lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
    if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = FUN_18044d630(lVar7);
    }
    __this_00 = (Cosmetics_CosmeticsRuntimeManager_o *)**(undefined8 **)(lVar7 + 0xb8);
    factDB = World_Characters_AStatCharacter<object>__get_FactDB
                       ((World_Characters_AStatCharacter_TStats__o *)__this,
                        _Method_World_Characters_AStatCharacter<PlayerStats>_get_FactDB__);
    if (__this_00 != (Cosmetics_CosmeticsRuntimeManager_o *)0x0) {
      Cosmetics_CosmeticsRuntimeManager__SetupEquippedCosmeticsToFactDb
                (__this_00,factDB);
      if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_WorldEvents_TypeInfo);
      }
      pTVar2 = World_WorldEvents_TypeInfo->static_fields->TriggerWhenGameReady;
      pSVar8 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (pTVar2 != (TriggerWhenReadyEvent_o *)0x0) {
        TriggerWhenReadyEvent__TriggerWhenReady(pTVar2,pSVar8);
        pTVar2 = World_WorldEvents_TypeInfo->static_fields->TriggerWhenGameReady;
        pSVar8 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        if (pTVar2 != (TriggerWhenReadyEvent_o *)0x0) {
          TriggerWhenReadyEvent__TriggerWhenReady(pTVar2,pSVar8);
          goto code_r0x0001807129a8;
        }
      }
      goto code_r0x0001807129c9;
    }
  }
  pMVar6 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)FUN_18044fdc0();
code_r0x0001807129d5:
  FUN_18044ee50(pMVar6);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x710c90


void World_Characters_PlayerCharacter__OnDestroy
               (World_Characters_PlayerCharacter_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  TriggerWhenReadyEvent_o *__this_01;
  MoreMountains_TopDownEngine_Health_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  BehaviorDesigner_Runtime_GlobalVariables_o *__this_02;
  System_Delegate_o *value;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar4;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar5;
  MethodInfo *unaff_RSI;
  int32_t in_type;
  Il2CppObject *in_info;
  
  World_Characters_AStatCharacter<object>__OnDestroy
            ((World_Characters_AStatCharacter_TStats__o *)__this,
             _Method_World_Characters_AStatCharacter<PlayerStats>_OnDestroy__);
  World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField =
       (World_Characters_PlayerCharacter_o *)0x0;
  func_0x00018044ee10(&World_Characters_PlayerCharacter_TypeInfo->static_fields->
                       _Instance_k__BackingField);
  __this_00 = this->super._eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    __this_02 = BehaviorDesigner_Runtime_GlobalVariables__get_Instance();
    if (__this_02 != (BehaviorDesigner_Runtime_GlobalVariables_o *)0x0) {
      in_info = (Il2CppObject *)0x0;
      in_type = 0;
      BehaviorDesigner_Runtime_GlobalVariables__SetVariableValue
                (__this_02,_Str_Player,(Il2CppObject *)0x0);
      if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_WorldEvents_TypeInfo);
      }
      __this_01 = World_WorldEvents_TypeInfo->static_fields->TriggerWhenPlayerExistsEvent;
      if (__this_01 != (TriggerWhenReadyEvent_o *)0x0) {
        ATriggerWhenReadyEvent__ResetIsReady
                  ((AkMultiPosEvent_o *)__this_01,(Il2CppObject *)0x0,in_type,in_info,unaff_RSI);
        pMVar1 = this->super.super.CharacterHealth;
        bVar3 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
        if (!bVar3) {
          return;
        }
        pMVar1 = this->super.super.CharacterHealth;
        if (pMVar1 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
          pMVar4 = (pMVar1->fields).OnTookHit;
          value = (System_Delegate_o *)
                  func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo)
          ;
          System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
          pMVar4 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)
                   System_Delegate__Remove((System_Delegate_o *)pMVar4,value);
          if (pMVar4 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
            (pMVar1->fields).OnTookHit =
                 (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
            pMVar5 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
          }
          else {
            pMVar5 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
            if (pMVar4->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
              pMVar5 = pMVar4;
            }
            if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
              FUN_18044ee50(pMVar4);
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            (pMVar1->fields).OnTookHit = pMVar5;
            pMVar5 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
            if (pMVar4->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
              pMVar5 = pMVar4;
            }
            if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
              FUN_18044ee50(pMVar4,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          func_0x00018044ee10(&(pMVar1->fields).OnTookHit,pMVar5);
          pMVar1 = this->super.super.CharacterHealth;
          if (pMVar1 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
            (pMVar1->fields).OnTryAvoidHit =
                 (MoreMountains_TopDownEngine_Health_OnTryAvoidHitDelegate_o *)0x0;
            func_0x00018044ee10(&(pMVar1->fields).OnTryAvoidHit,0);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x711210


void World_Characters_PlayerCharacter__OnGameStarted
               (World_Characters_PlayerCharacter_o *__this,MethodInfo *method)

{
  float duration;
  AK_Wwise_Event_o *__this_00;
  code *pcVar1;
  UnityEngine_Animator_o *__this_01;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_IEnumerator_o *routine;
  
  __this_01 = (UnityEngine_Animator_o *)
              (*(__this->klass->vtable)._8_get_Animator.methodPtr)
                        (__this,(__this->klass->vtable)._8_get_Animator.method);
  if (*(int *)&(World_Characters_PlayerCharacter_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Characters_PlayerCharacter_TypeInfo);
  }
  if (__this_01 != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__Play
              (__this_01,
               World_Characters_PlayerCharacter_TypeInfo->static_fields->SPAWN_ANIMATION_ANIM_HASH);
    __this_00 = this->_playerSpawnSfx;
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
    if (__this_00 != (AK_Wwise_Event_o *)0x0) {
      AK_Wwise_Event__Post(__this_00,gameObject);
      duration = this->_timeToMakeInvisibleToEnemiesAtStartOfRun;
      if (0.0 < duration) {
        routine = World_Characters_PlayerCharacter__CoMakeInvisibleToEnemiesAtStartOfRun
                            (__this,duration);
        UnityEngine_MonoBehaviour__StartCoroutine
                  ((UnityEngine_MonoBehaviour_o *)__this,routine);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x70ffe0


System_Collections_IEnumerator_o *
World_Characters_PlayerCharacter__CoMakeInvisibleToEnemiesAtStartOfRun
          (World_Characters_PlayerCharacter_o *__this,float duration,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  
  if (cRam0000000184bde821 == '\0') {
    il2cpp_init_metadata(&
                  World_Characters_PlayerCharacter_<CoMakeInvisibleToEnemiesAtStartOfRun>d__82_TypeInfo
                 );
    cRam0000000184bde821 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Characters_PlayerCharacter_<CoMakeInvisibleToEnemiesAtStartOfRun>d__82_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  *(float *)&__this_00[2].monitor = duration;
  return __this_00;
}


// RVA 0x711020


void World_Characters_PlayerCharacter__OnEnable
               (World_Characters_PlayerCharacter_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  World_MapGeneration_WorldMapGridCellTrackable_o *__this_00;
  Helpers_Events_Event_o *__this_01;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *__this_02;
  
  World_Characters_AStatCharacter<object>__OnEnable
            ((World_Characters_AStatCharacter_TStats__o *)__this,
             _Method_World_Characters_AStatCharacter<PlayerStats>_OnEnable__);
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)__this,(MethodInfo *)0x0
                    );
  if (bVar3) {
    pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if (pWVar1 == (World_Characters_PlayerCharacter_o *)0x0) goto code_r0x000180711203;
    __this_02 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pWVar1);
    if (__this_02 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180711203;
    bVar3 = UnityEngine_GameObject__get_activeSelf(__this_02);
    if (!bVar3) {
      FUN_1806fc330(__this,0);
    }
  }
  __this_00 = this->super._gridCellTrackable;
  if (__this_00 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) {
    World_MapGeneration_WorldMapGridCellTrackable__RefreshPosition(__this_00,true)
    ;
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    __this_01 = World_WorldEvents_TypeInfo->static_fields->RequestRebuildNavMesh;
    if (__this_01 != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(__this_01);
    }
    return;
  }
code_r0x000180711203:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x710f50


void World_Characters_PlayerCharacter__OnDisable
               (World_Characters_PlayerCharacter_o *__this,MethodInfo *method)

{
  World_Burrows_Burrow_o *pWVar1;
  System_Collections_Generic_HashSet_object__o *__this_00;
  System_Collections_Generic_HashSet_IVisibilityCloaker__o *pSVar2;
  Helpers_Events_Event_IStatCharacter__bool__o *__this_01;
  code *pcVar3;
  bool bVar4;
  
  if (cRam0000000184bde823 == '\0') {
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_OnDisable__);
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_UnregisterVisibilityCloaker__
                 );
    cRam0000000184bde823 = '\x01';
  }
  World_Characters_AStatCharacter<object>__OnDisable
            ((World_Characters_AStatCharacter_TStats__o *)__this,
             _Method_World_Characters_AStatCharacter<PlayerStats>_OnDisable__);
  pWVar1 = this->_CurrentBurrow_k__BackingField;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pWVar1 = this->_CurrentBurrow_k__BackingField;
    if (pWVar1 == (World_Burrows_Burrow_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    World_Burrows_Burrow__UnregisterOccupyingCharacter
              (pWVar1,(World_Characters_IStatCharacter_o *)__this);
  }
  if (cRam0000000184be4599 == '\0') {
    il2cpp_init_metadata(&Method_Helpers_Events_Event<IStatCharacter__bool>_Invoke__,__this,
                  _Method_World_Characters_AStatCharacter<PlayerStats>_UnregisterVisibilityCloaker__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IVisibilityCloaker>_Remove__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IVisibilityCloaker>_get_Count__);
    cRam0000000184be4599 = '\x01';
  }
  __this_00 = (System_Collections_Generic_HashSet_object__o *)
              this->super._activeVisibilityCloakers;
  if (__this_00 != (System_Collections_Generic_HashSet_object__o *)0x0) {
    bVar4 = System_Collections_Generic_HashSet<object>__Remove
                      (__this_00,(Il2CppObject *)__this,
                       _Method_System_Collections_Generic_HashSet<IVisibilityCloaker>_Remove__);
    if (bVar4) {
      pSVar2 = this->super._activeVisibilityCloakers;
      if (pSVar2 == (System_Collections_Generic_HashSet_IVisibilityCloaker__o *)0x0)
      goto code_r0x0001817d8eae;
      if (((pSVar2->fields)._count == 0) &&
         (__this_01 = this->super.OnVisibilityChanged,
         __this_01 != (Helpers_Events_Event_IStatCharacter__bool__o *)0x0)) {
        Helpers_Events_Event<object__bool>__Invoke
                  ((Helpers_Events_Event_T0__T1__o *)__this_01,(Il2CppObject *)__this,false,
                   _Method_Helpers_Events_Event<IStatCharacter__bool>_Invoke__);
      }
    }
    return;
  }
code_r0x0001817d8eae:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x710800


void World_Characters_PlayerCharacter__OnCurrentTilePosChanged
               (World_Characters_PlayerCharacter_o *__this,
               World_MapGeneration_WorldMapGridCellTrackable_o *gridCellTrackable,
               World_MapGeneration_GridCellId_o previous,World_MapGeneration_GridCellId_o next,
               MethodInfo *method)

{
  Helpers_Events_Event_PlayerCharacter__GridCellId__GridCellId__o *__this_00;
  
  if (*(int *)&(World_Characters_PlayerCharacter_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Characters_PlayerCharacter_TypeInfo);
  }
  __this_00 = World_Characters_PlayerCharacter_TypeInfo->static_fields->OnPlayerGridCellChanged;
  if (__this_00 != (Helpers_Events_Event_PlayerCharacter__GridCellId__GridCellId__o *)0x0) {
    Helpers_Events_Event<object__GridCellId__GridCellId>__Invoke
              ((Helpers_Events_Event_T0__T1__T2__o *)__this_00,(Il2CppObject *)__this,
               (World_MapGeneration_Regions_RegionId_o)previous.fields,
               (World_MapGeneration_Regions_RegionId_o)next.fields,
               _Method_Helpers_Events_Event<PlayerCharacter__GridCellId__GridCellId>_Invoke__);
  }
  return;
}


// RVA 0x70fcd0


void World_Characters_PlayerCharacter__ApplyDifficultyModifiers
               (World_Characters_PlayerCharacter_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  World_Stats_PlayerStats_o *__this_00;
  longlong lVar3;
  undefined8 uVar4;
  
  __this_00 = (World_Stats_PlayerStats_o *)
              (*(__this->klass->vtable)._104_get_EntityStats.methodPtr)(__this);
  if (__this_00 != (World_Stats_PlayerStats_o *)0x0) {
    World_Stats_PlayerStats__EnableEnforceRangeLimits(__this_00);
    lVar3 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = **(longlong **)(lVar3 + 0xb8);
    uVar4 = (*(__this->klass->vtable)._104_get_EntityStats.methodPtr)
                      (__this,(__this->klass->vtable)._104_get_EntityStats.method);
    if (lVar3 != 0) {
      plVar1 = *(longlong **)(lVar3 + 0x60);
      if (plVar1 != (longlong *)0x0) {
                                                (**(code **)(*plVar1 + 0x1b8))();
        return;
      }
      FUN_18044fdc0(0,uVar4,1,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7113a0


void World_Characters_PlayerCharacter__OnLevelRestarted
               (World_Characters_PlayerCharacter_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pUVar1 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (*(longlong *)(_Method_UnityEngine_Object_MarshalledUnityObject_Marshal<Object>__ + 0x38) == 0)
  {
    FUN_18044d6b0();
  }
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    pUVar1 = (UnityEngine_GameObject_o *)(pUVar1->fields).super.m_CachedPtr;
  }
  if (_DAT_184bf3368 == (code *)0x0) {
    _DAT_184bf3368 = (code *)FUN_18044fe30(&UNK_183ad0af0);
  }
                                          (*_DAT_184bf3368)(pUVar1,0);
  return;
}


// RVA 0x711800


void World_Characters_PlayerCharacter__OnTookHit
               (World_Characters_PlayerCharacter_o *__this,
               MoreMountains_TopDownEngine_HitResponseInfo_o *hitResponseInfo,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *pMVar1;
  SeededRandom_PureRandom_NonSeeded_o *pSVar2;
  MoreMountains_TopDownEngine_Health_c *pMVar3;
  longlong *plVar4;
  code *pcVar5;
  char cVar6;
  World_WorldStats_o *pWVar7;
  longlong lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  double dVar12;
  
  fVar9 = UnityEngine_Time__get_time();
  fVar10 = (hitResponseInfo->fields).ActualDamageTaken;
  if ((hitResponseInfo->fields).DamageMode == 1) {
    lVar8 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    if (0.0 < fVar10) {
      plVar4 = (longlong *)**(longlong **)(lVar8 + 0xb8);
      if (plVar4 == (longlong *)0x0) goto code_r0x000180711ad6;
      cVar6 = (**(code **)(*plVar4 + 0x1e8))(plVar4,0x136,*(undefined8 *)(*plVar4 + 0x1f0));
      if (cVar6 == '\0') {
        lVar8 = *plVar4;
        dVar12 = (double)func_0x0001804e2e80((double)fVar10);
        (**(code **)(lVar8 + 0x1f8))(plVar4,0x136,(int)dVar12,0,*(undefined8 *)(lVar8 + 0x200));
      }
    }
  }
  else if (0.0 < fVar10) {
    pMVar1 = this->super.super.CharacterHealth;
    if (pMVar1 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
      if (0.0 < (pMVar1->fields).CurrentHealth) {
        return;
      }
      fVar11 = this->_timeLastActivatedLastStand;
      pWVar7 = World_WorldStats__get_Instance();
      if (pWVar7 != (World_WorldStats_o *)0x0) {
        if (fVar9 < fVar11 + (pWVar7->fields)._CooldownsBetweenLastStand_k__BackingField) {
          return;
        }
        pMVar1 = this->super.super.CharacterHealth;
        if (pMVar1 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
          fVar11 = (pMVar1->fields).MaximumHealth;
          pWVar7 = World_WorldStats__get_Instance();
          if (pWVar7 != (World_WorldStats_o *)0x0) {
            fVar10 = World_WorldStats__CalculateChanceOfActivatingLastStand
                               (pWVar7,fVar10 / fVar11,
                                (hitResponseInfo->fields).FinalCalculatedDamageToDeal - fVar10);
            if (fVar10 <= 0.0) {
              return;
            }
            if (*(int *)&(Helpers_ChanceHelpers_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(Helpers_ChanceHelpers_TypeInfo);
            }
            pSVar2 = Helpers_ChanceHelpers_TypeInfo->static_fields->PureRandom;
            if (pSVar2 != (SeededRandom_PureRandom_NonSeeded_o *)0x0) {
              fVar11 = SeededRandom_PureRandom_NonSeeded__GetNextFloat
                                 (pSVar2,0.0,1.0);
              if (fVar10 < fVar11) {
                return;
              }
              this->_timeLastActivatedLastStand = fVar9;
              if (*(int *)&(Helpers_ChanceHelpers_TypeInfo->_2).field_0x1c == 0) {
                func_0x00018044fe60(Helpers_ChanceHelpers_TypeInfo);
              }
              pSVar2 = Helpers_ChanceHelpers_TypeInfo->static_fields->PureRandom;
              if (pSVar2 != (SeededRandom_PureRandom_NonSeeded_o *)0x0) {
                SeededRandom_PureRandom_NonSeeded__GetNextInt(pSVar2,1,3);
                pMVar1 = this->super.super.CharacterHealth;
                if (pMVar1 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
                  pMVar3 = pMVar1->klass;
                  (*(pMVar3->vtable)._35_SetHealth.methodPtr)
                            (pMVar1,pMVar3,(pMVar3->vtable)._35_SetHealth.method);
                  return;
                }
              }
            }
          }
        }
      }
    }
code_r0x000180711ad6:
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x712a00


void World_Characters_PlayerCharacter__TryUnlockResistant
               (World_Characters_PlayerCharacter_o *__this,float damage,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  double dVar5;
  
  lVar4 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  if (0.0 < damage) {
    plVar1 = (longlong *)**(longlong **)(lVar4 + 0xb8);
    if (plVar1 == (longlong *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    cVar3 = (**(code **)(*plVar1 + 0x1e8))(plVar1,0x136,*(undefined8 *)(*plVar1 + 0x1f0));
    if (cVar3 == '\0') {
      lVar4 = *plVar1;
      dVar5 = (double)func_0x0001804e2e80((double)damage);
      (**(code **)(lVar4 + 0x1f8))(plVar1,0x136,(int)dVar5,0,*(undefined8 *)(lVar4 + 0x200));
    }
  }
  return;
}


// RVA 0x710930


void World_Characters_PlayerCharacter__OnDeath
               (World_Characters_PlayerCharacter_o *__this,
               MoreMountains_TopDownEngine_Health_o *health,MethodInfo *method)

{
  int iVar1;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar2;
  UnityEngine_Animator_o *__this_00;
  EvolutionHandler_o *pEVar3;
  World_Statuses_StatusController_o *__this_01;
  World_Characters_VisualController_o *__this_02;
  Helpers_Events_Event_uint__o *__this_03;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *pUVar6;
  System_String_o *pSVar7;
  System_Type_o *arg0;
  char cVar8;
  
  World_Characters_AStatCharacter<object>__OnDeath
            ((World_Characters_AStatCharacter_TStats__o *)__this,health,
             _Method_World_Characters_AStatCharacter<PlayerStats>_OnDeath__);
  pSVar7 = _Str____;
  if (health != (MoreMountains_TopDownEngine_Health_o *)0x0) {
    x = (UnityEngine_Object_o *)
        (*(health->klass->vtable)._8_get_LastDamageInstigator.methodPtr)(health);
    cVar8 = '\0';
    bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar5) {
      pUVar6 = (UnityEngine_GameObject_o *)
               (*(health->klass->vtable)._8_get_LastDamageInstigator.methodPtr)(health);
      pSVar7 = GameObjectExtensions__GetSceneFullPath(pUVar6);
    }
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    pSVar7 = System_String__Format
                       (_Str___0___Player_died_from___1___Playing_death_animation,
                        (Il2CppObject *)arg0,(Il2CppObject *)pSVar7);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
    if (!bVar5) {
      pWVar2 = this->super._gridCellTrackable;
      if (pWVar2 == (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0)
      goto code_r0x000180710c84;
      iVar1 = (pWVar2->fields)._CurrentTerrainType_k__BackingField;
      if (iVar1 == 2) {
        cVar8 = '\x01';
      }
      else {
        cVar8 = (iVar1 == 4) * '\x02';
      }
    }
    pUVar6 = this->_regularDeathVisuals;
    if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar6,cVar8 == '\0');
      pUVar6 = this->_toastedDeathVisuals;
      if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar6,cVar8 == '\x01');
        pUVar6 = this->_frozenDeathVisuals;
        if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar6,cVar8 == '\x02');
          pUVar6 = this->_deathVisualsRoot;
          if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar6,true);
            __this_00 = this->_deathAnimator;
            if (*(int *)&(World_Characters_AStatCharacter<PlayerStats>_TypeInfo->_2).field_0x1c == 0
               ) {
              func_0x00018044fe60(World_Characters_AStatCharacter<PlayerStats>_TypeInfo);
            }
            if (__this_00 != (UnityEngine_Animator_o *)0x0) {
              UnityEngine_Animator__SetBool
                        (__this_00,
                         World_Characters_AStatCharacter<PlayerStats>_TypeInfo->static_fields->
                         IS_ALIVE_ANIM_HASH,false);
              pEVar3 = this->_evolutionHandler;
              if (pEVar3 != (EvolutionHandler_o *)0x0) {
                (pEVar3->fields)._CanAddEvoPoints_k__BackingField = false;
                __this_01 = this->super._StatusController_k__BackingField;
                if (__this_01 != (World_Statuses_StatusController_o *)0x0) {
                  World_Statuses_StatusController__ResetToInitialState(__this_01);
                  __this_02 = this->_visualController;
                  if (__this_02 != (World_Characters_VisualController_o *)0x0) {
                    pUVar6 = UnityEngine_Component__get_gameObject
                                       ((UnityEngine_Component_o *)__this_02);
                    if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                      UnityEngine_GameObject__SetActive(pUVar6,false);
                      General_RunIDTracker__MarkRunEnded(1);
                      if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
                        func_0x00018044fe60(World_WorldEvents_TypeInfo);
                      }
                      __this_03 = (Helpers_Events_Event_uint__o *)
                                  World_WorldEvents_TypeInfo->static_fields->PlayerLost;
                      if (__this_03 != (Helpers_Events_Event_uint__o *)0x0) {
                        Helpers_Events_Event<int>__Invoke
                                  (__this_03,1,_Method_Helpers_Events_Event<ERunEndReason>_Invoke__)
                        ;
                      }
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x000180710c84:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7108a0


void World_Characters_PlayerCharacter__OnDeathAnimFinished
               (World_Characters_PlayerCharacter_o *__this,MethodInfo *method)

{
  ushort uVar1;
  MoreMountains_TopDownEngine_IGuiManager_c *pMVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  MoreMountains_TopDownEngine_IGuiManager_o *pMVar4;
  code *pcVar5;
  ushort uVar6;
  undefined8 *puVar7;
  undefined8 unaff_RBX;
  
  World_Characters_AStatCharacter<object>__OnDeathAnimFinished
            ((World_Characters_AStatCharacter_TStats__o *)__this,
             _Method_World_Characters_AStatCharacter<PlayerStats>_OnDeathAnimFinished__);
  pMVar4 = MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields->
           _Instance_k__BackingField;
  if (pMVar4 != (MoreMountains_TopDownEngine_IGuiManager_o *)0x0) {
    pMVar2 = pMVar4->klass;
    uVar6 = 0;
    uVar1._0_1_ = (pMVar2->_2).rank;
    uVar1._1_1_ = (pMVar2->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar3 = (pMVar2->_1).interfaceOffsets;
      do {
        if (pIVar3[uVar6].interfaceType ==
            (Il2CppClass *)MoreMountains_TopDownEngine_IGuiManager_TypeInfo) {
                                                  (*pMVar2->vtable[pIVar3[uVar6].offset + 7].methodPtr)
                    (pMVar4,pMVar2->vtable[pIVar3[uVar6].offset + 7].method);
          return;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar1);
    }
    puVar7 = (undefined8 *)
             FUN_18044cf50(pMVar4,MoreMountains_TopDownEngine_IGuiManager_TypeInfo,7,uVar1,unaff_RBX
                          );
                                            (*(code *)*puVar7)(pMVar4,puVar7[1]);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x711ae0


bool World_Characters_PlayerCharacter__OnTryAvoidHitCheck
               (World_Characters_PlayerCharacter_o *__this,float damage,
               UnityEngine_GameObject_o *instigator,
               System_Collections_Generic_List_TypedDamage__o *typedDamages,int32_t damageMode,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *y;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  Il2CppObject *pIVar4;
  UnityEngine_Object_o *x;
  longlong lVar5;
  World_WorldStats_o *pWVar6;
  int32_t index;
  float extraout_XMM0_Da;
  float fVar7;
  float fVar8;
  World_Characters_IAttackableEntity_o *pWStackX_20;
  
  pWStackX_20 = (World_Characters_IAttackableEntity_o *)0x0;
  if ((typedDamages == (System_Collections_Generic_List_TypedDamage__o *)0x0) ||
     ((typedDamages->fields)._size < 1)) {
code_r0x000180711ba6:
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)instigator,(UnityEngine_Object_o *)0x0);
    if ((!bVar2) && (damageMode != 1)) {
      bVar2 = GameObjectExtensions__TryGetIAttackableEntity
                        (instigator,&pWStackX_20);
      if (bVar2) {
        if (pWStackX_20 == (World_Characters_IAttackableEntity_o *)0x0) {
code_r0x000180711d48:
          /*NullRef*/ THROW();
          return (bool)uVar3;
        }
        x = (UnityEngine_Object_o *)FUN_180003600(0xb,World_Characters_IAttackableEntity_TypeInfo);
        y = this->super.super.CharacterHealth;
        bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)y);
        if (!bVar2) {
          lVar5 = (*(__this->klass->vtable)._104_get_EntityStats.methodPtr)
                            (__this,(__this->klass->vtable)._104_get_EntityStats.method);
          if ((lVar5 == 0) ||
             (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar5 + 0x120) ==
              (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto code_r0x000180711d48;
          World_Stats_StatValueTypes_AStatValue<int>__get_Value
                    (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar5 + 0x120),
                     _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
          if (0.0 < extraout_XMM0_Da) {
            fVar8 = extraout_XMM0_Da;
            if (0 < this->_numUnsuccessfulConsecutiveDodges) {
              pWVar6 = World_WorldStats__get_Instance();
              if (pWVar6 == (World_WorldStats_o *)0x0) goto code_r0x000180711d48;
              fVar7 = (float)this->_numUnsuccessfulConsecutiveDodges *
                      (pWVar6->fields)._dodgePityChanceIncrease;
              if (fVar7 < 0.0) {
                fVar8 = 0.0;
              }
              else {
                fVar8 = (pWVar6->fields)._dodgePityMaxBonusChance;
                if (fVar7 <= fVar8) {
                  fVar8 = fVar7;
                }
              }
              fVar8 = extraout_XMM0_Da + fVar8;
            }
            fVar7 = UnityEngine_Random__Range(0.0,1.0);
            if (fVar8 < fVar7) {
              this->_numUnsuccessfulConsecutiveDodges =
                   this->_numUnsuccessfulConsecutiveDodges + 1;
              return fVar8 < fVar7;
            }
            this->_numUnsuccessfulConsecutiveDodges = 0;
            return fVar8 < fVar7;
          }
        }
      }
    }
  }
  else {
    for (index = 0; index < (typedDamages->fields)._size; index = index + 1) {
      pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)typedDamages,index,
                          _Method_System_Collections_Generic_List<TypedDamage>_get_Item__);
      if (pIVar4 == (Il2CppObject *)0x0) goto code_r0x000180711d48;
      if (*(char *)((longlong)&pIVar4[2].klass + 1) != '\0') goto code_r0x000180711ba6;
    }
  }
  return true;
}


// RVA 0x711d50


void World_Characters_PlayerCharacter__RecalculateMovementSpeed
               (World_Characters_PlayerCharacter_o *__this,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *__this_00;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar1;
  World_Characters_MovementSpeedModifiers_MovementSpeedModificationController_o *pWVar2;
  Il2CppClass *pIVar3;
  AK_Wwise_RTPC_o *pAVar4;
  code *pcVar5;
  char cVar6;
  bool bVar7;
  Il2CppObject *pIVar8;
  World_WorldStats_o *pWVar9;
  longlong lVar10;
  World_Stats_AEntityStats_o *pWVar11;
  MoreMountains_InventoryEngine_Inventory_o *__this_01;
  uint32_t in_rtpcID;
  float time;
  float fVar12;
  float extraout_XMM0_Da;
  
  if (cRam0000000184bde82c == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Characters_AStatCharacter<PlayerStats>_CalculateAllowedSpeedFromMovementTile__
                 );
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_GridCellTrackable__);
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_SprintMode__);
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_Stats__);
    il2cpp_init_metadata(&Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterMovement>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde82c = '\x01';
  }
  pIVar8 = MoreMountains_TopDownEngine_Character__FindAbility<object>
                     ((MoreMountains_TopDownEngine_Character_o *)__this,
                      _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterMovement>__
                     );
  pWVar9 = World_WorldStats__get_Instance();
  lVar10 = (*(__this->klass->vtable)._104_get_EntityStats.methodPtr)
                     (__this,(__this->klass->vtable)._104_get_EntityStats.method);
  if ((lVar10 == 0) ||
     (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar10 + 0x10) ==
      (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto code_r0x000180711f94;
  World_Stats_StatValueTypes_AStatValue<int>__get_Value
            (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar10 + 0x10),
             _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
  if ((pWVar9 == (World_WorldStats_o *)0x0) ||
     (__this_00 = (pWVar9->fields).PlayerSpeedStatToActualSpeedCurve,
     __this_00 == (UnityEngine_AnimationCurve_o *)0x0)) goto code_r0x000180711f94;
  fVar12 = UnityEngine_AnimationCurve__Evaluate(__this_00,time);
  if (this->super._SprintMode_k__BackingField == 1) {
    pWVar11 = World_Characters_AStatCharacter<object>__get_Stats
                        ((World_Characters_AStatCharacter_TStats__o *)__this,
                         _Method_World_Characters_AStatCharacter<PlayerStats>_get_Stats__);
    if (pWVar11 == (World_Stats_AEntityStats_o *)0x0) goto code_r0x000180711f94;
    __this_01 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar11->fields).SprintSpeedMultiplier
    ;
code_r0x000180711eac:
    if (__this_01 == (MoreMountains_InventoryEngine_Inventory_o *)0x0) goto code_r0x000180711f94;
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (__this_01,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    fVar12 = fVar12 * extraout_XMM0_Da;
  }
  else if (this->super._SprintMode_k__BackingField == 2) {
    pWVar11 = World_Characters_AStatCharacter<object>__get_Stats
                        ((World_Characters_AStatCharacter_TStats__o *)__this,
                         _Method_World_Characters_AStatCharacter<PlayerStats>_get_Stats__);
    if (pWVar11 == (World_Stats_AEntityStats_o *)0x0) goto code_r0x000180711f94;
    __this_01 = (MoreMountains_InventoryEngine_Inventory_o *)
                (pWVar11->fields).SprintRecoveryImpactSpeedMultiplier;
    goto code_r0x000180711eac;
  }
  pWVar1 = this->super._gridCellTrackable;
  if (pWVar1 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) {
    fVar12 = World_Characters_AStatCharacter<object>__CalculateAllowedSpeedFromMovementTile
                       ((World_Characters_AStatCharacter_TStats__o *)__this,fVar12,
                        (pWVar1->fields)._CurrentTerrainType_k__BackingField,
                        (pWVar1->fields)._CurrentTerrainTypeData_k__BackingField,
                        _Method_World_Characters_AStatCharacter<PlayerStats>_CalculateAllowedSpeedFromMovementTile__
                       );
    pWVar2 = this->super._movementSpeedModificationController;
    bVar7 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar7) {
      pWVar2 = this->super._movementSpeedModificationController;
      if (pWVar2 == (World_Characters_MovementSpeedModifiers_MovementSpeedModificationController_o *
                    )0x0) goto code_r0x000180711f94;
      fVar12 = fVar12 * (pWVar2->fields).__currentModifier;
    }
    pWVar9 = World_WorldStats__get_Instance();
    if ((pWVar9 != (World_WorldStats_o *)0x0) && (pIVar8 != (Il2CppObject *)0x0)) {
      fVar12 = fVar12 + (pWVar9->fields)._PlayerHiddenSpeedFlatAddition_k__BackingField;
      pIVar3 = pIVar8->klass;
      *(float *)&pIVar8[0x11].monitor = fVar12;
      (*pIVar3->vtable[0x3b].methodPtr)(pIVar8,pIVar3->vtable[0x3b].method);
      pAVar4 = this->_playerSpeedRtpc;
      if (pAVar4 != (AK_Wwise_RTPC_o *)0x0) {
        cVar6 = (*(pAVar4->klass->vtable)._8_IsValid.methodPtr)
                          (pAVar4,(pAVar4->klass->vtable)._8_IsValid.method);
        if (cVar6 != '\0') {
          cVar6 = (*(pAVar4->klass->vtable)._8_IsValid.methodPtr)
                            (pAVar4,(pAVar4->klass->vtable)._8_IsValid.method);
          if (cVar6 == '\0') {
            in_rtpcID = 0;
          }
          else {
            lVar10 = (*(pAVar4->klass->vtable)._4_get_ObjectReference.methodPtr)
                               (pAVar4,(pAVar4->klass->vtable)._4_get_ObjectReference.method);
            if (lVar10 == 0) {
              /*NullRef*/ THROW();
              return;
            }
            in_rtpcID = *(uint32_t *)(lVar10 + 0x20);
          }
          AkSoundEngine__SetRTPCValue(in_rtpcID,fVar12);
        }
        return;
      }
    }
  }
code_r0x000180711f94:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x70fda0


float World_Characters_PlayerCharacter__CalculateBaseMovementSpeed
                (World_Characters_PlayerCharacter_o *__this,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *obj;
  code *pcVar1;
  World_WorldStats_o *pWVar2;
  longlong lVar3;
  undefined4 extraout_XMM0_Da;
  float fVar4;
  
  pWVar2 = World_WorldStats__get_Instance();
  lVar3 = (*(__this->klass->vtable)._104_get_EntityStats.methodPtr)
                    (__this,(__this->klass->vtable)._104_get_EntityStats.method);
  if ((lVar3 != 0) &&
     (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar3 + 0x10) !=
      (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar3 + 0x10),
               _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    if ((pWVar2 != (World_WorldStats_o *)0x0) &&
       (obj = (pWVar2->fields).PlayerSpeedStatToActualSpeedCurve,
       obj != (UnityEngine_AnimationCurve_o *)0x0)) {
      if (obj != (UnityEngine_AnimationCurve_o *)0x0) {
        lVar3 = (obj->fields).m_Ptr;
        if (lVar3 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (_DAT_184bf1478 == (code *)0x0) {
          _DAT_184bf1478 = (code *)FUN_18044fe30(&UNK_183abf2d0);
        }
                                                fVar4 = (float)(*_DAT_184bf1478)(lVar3,extraout_XMM0_Da);
        return fVar4;
      }
      FUN_18044fdc0(0,extraout_XMM0_Da,0);
      pcVar1 = (code *)swi(3);
      fVar4 = (float)(*pcVar1)();
      return fVar4;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  fVar4 = (float)(*pcVar1)();
  return fVar4;
}


// RVA 0x70fe30


float World_Characters_PlayerCharacter__CalculateDamageValue
                (World_Characters_PlayerCharacter_o *__this,
                World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *owningAttack,
                int32_t attackDamageType,int32_t damageMode,
                System_Func_float__o *customDamageCallback,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_DamageValueAdjustment__o *__this_00;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  Il2CppObject *pIVar5;
  undefined8 uVar6;
  System_RuntimeTypeHandle_o handle;
  System_Type_o *arg0;
  undefined8 uVar7;
  System_String_o *pSVar8;
  System_NotSupportedException_o *__this_01;
  longlong *plVar9;
  int index;
  int32_t iVar10;
  float fVar11;
  float fVar12;
  int aiStackX_18 [4];
  undefined *puVar13;
  undefined4 uVar14;
  
  lVar4 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  if ((Unlockables_Genetics_GeneticsRuntimeManager_o *)**(undefined8 **)(lVar4 + 0xb8) ==
      (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    fVar11 = (float)(*pcVar2)();
    return fVar11;
  }
  puVar13 = &UNK_18070fec1;
  bVar3 = Unlockables_Genetics_GeneticsRuntimeManager__IsUsingGenetic
                    ((Unlockables_Genetics_GeneticsRuntimeManager_o *)
                     **(undefined8 **)(lVar4 + 0xb8),5);
  uVar6 = _Method_World_Characters_AStatCharacter<PlayerStats>_CalculateDamageValue__;
  iVar10 = attackDamageType;
  if ((bVar3) && (iVar10 = 2, attackDamageType == 4)) {
    iVar10 = attackDamageType;
  }
  if (iVar10 == 0) {
    lVar4 = (*(__this->klass->vtable)._104_get_EntityStats.methodPtr)
                      (__this,(__this->klass->vtable)._104_get_EntityStats.method);
    if (lVar4 == 0) goto code_r0x0001817d668b;
    plVar9 = *(longlong **)(lVar4 + 0x50);
code_r0x0001817d6576:
    if (plVar9 == (longlong *)0x0) goto code_r0x0001817d668b;
    fVar11 = (float)(**(code **)(*plVar9 + 0x1e8))(plVar9,*(undefined8 *)(*plVar9 + 0x1f0));
code_r0x0001817d658f:
    fVar12 = fVar11;
  }
  else {
    if (iVar10 == 1) {
      lVar4 = (*(__this->klass->vtable)._104_get_EntityStats.methodPtr)
                        (__this,(__this->klass->vtable)._104_get_EntityStats.method);
      if (lVar4 == 0) goto code_r0x0001817d668b;
      plVar9 = *(longlong **)(lVar4 + 0x58);
      goto code_r0x0001817d6576;
    }
    if (iVar10 != 2) {
      if (iVar10 == 3) {
        lVar4 = (*(__this->klass->vtable)._104_get_EntityStats.methodPtr)
                          (__this,(__this->klass->vtable)._104_get_EntityStats.method);
        if ((lVar4 == 0) || (plVar9 = *(longlong **)(lVar4 + 0x58), plVar9 == (longlong *)0x0))
        goto code_r0x0001817d668b;
        fVar12 = (float)(**(code **)(*plVar9 + 0x1e8))(plVar9,*(undefined8 *)(*plVar9 + 0x1f0));
        lVar4 = (*(__this->klass->vtable)._104_get_EntityStats.methodPtr)
                          (__this,(__this->klass->vtable)._104_get_EntityStats.method);
        if ((lVar4 == 0) || (plVar9 = *(longlong **)(lVar4 + 0x50), plVar9 == (longlong *)0x0))
        goto code_r0x0001817d668b;
        fVar11 = (float)(**(code **)(*plVar9 + 0x1e8))(plVar9,*(undefined8 *)(*plVar9 + 0x1f0));
        if (fVar12 < fVar11) goto code_r0x0001817d6592;
      }
      else {
        if (iVar10 != 4) {
          handle.fields.value =
               (System_RuntimeTypeHandle_Fields)
               func_0x00018044faf0(&World_Evolutions_Abilities_Attacks_EAttackDamageType_var);
          func_0x0001800021b0(_DAT_184bf8bd0);
          arg0 = System_Type__GetTypeFromHandle(handle);
          aiStackX_18[0] = iVar10;
          uVar7 = func_0x00018044faf0(&World_Evolutions_Abilities_Attacks_EAttackDamageType_TypeInfo
                                     );
          pIVar5 = (Il2CppObject *)func_0x00018044ede0(uVar7,aiStackX_18);
          pSVar8 = (System_String_o *)func_0x00018044faf0(&Str_Unsupported___0___1_);
          pSVar8 = System_String__Format(pSVar8,(Il2CppObject *)arg0,pIVar5);
          uVar7 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
          __this_01 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar7);
          System_NotSupportedException___ctor(__this_01,pSVar8);
          FUN_18044fd80(__this_01,uVar6);
          pcVar2 = (code *)swi(3);
          fVar11 = (float)(*pcVar2)();
          return fVar11;
        }
        if (customDamageCallback == (System_Func_float__o *)0x0) goto code_r0x0001817d668b;
        fVar11 = (float)(*(code *)(customDamageCallback->fields).super.super.invoke_impl)
                                  ((customDamageCallback->fields).super.super.method_code,
                                   (customDamageCallback->fields).super.super.method);
      }
      goto code_r0x0001817d658f;
    }
    lVar4 = (*(__this->klass->vtable)._104_get_EntityStats.methodPtr)
                      (__this,(__this->klass->vtable)._104_get_EntityStats.method);
    if ((lVar4 == 0) || (plVar9 = *(longlong **)(lVar4 + 0x58), plVar9 == (longlong *)0x0))
    goto code_r0x0001817d668b;
    fVar12 = (float)(**(code **)(*plVar9 + 0x1e8))(plVar9,*(undefined8 *)(*plVar9 + 0x1f0));
    lVar4 = (*(__this->klass->vtable)._104_get_EntityStats.methodPtr)
                      (__this,(__this->klass->vtable)._104_get_EntityStats.method);
    if ((lVar4 == 0) || (plVar9 = *(longlong **)(lVar4 + 0x50), plVar9 == (longlong *)0x0))
    goto code_r0x0001817d668b;
    fVar11 = (float)(**(code **)(*plVar9 + 0x1e8))(plVar9,*(undefined8 *)(*plVar9 + 0x1f0));
    if (fVar12 <= fVar11) goto code_r0x0001817d658f;
  }
code_r0x0001817d6592:
  lVar4 = (*(__this->klass->vtable)._104_get_EntityStats.methodPtr)
                    (__this,(__this->klass->vtable)._104_get_EntityStats.method);
  if ((lVar4 != 0) && (*(longlong *)(lVar4 + 0x60) != 0)) {
    fVar12 = fVar12 * *(float *)(*(longlong *)(lVar4 + 0x60) + 0x30);
    fVar11 = fVar12;
    if (this->super._activeDamageAdjustments !=
        (System_Collections_Generic_List_DamageValueAdjustment__o *)0x0) {
      index = 0;
      iVar1 = ((this->super._activeDamageAdjustments)->fields)._size;
      if (0 < iVar1) {
        do {
          uVar14 = (undefined4)((ulonglong)puVar13 >> 0x20);
          __this_00 = this->super._activeDamageAdjustments;
          if (__this_00 == (System_Collections_Generic_List_DamageValueAdjustment__o *)0x0)
          goto code_r0x0001817d668b;
          pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)__this_00,index,
                              _Method_System_Collections_Generic_List<DamageValueAdjustment>_get_Item__
                             );
          uVar6 = (*(__this->klass->vtable)._104_get_EntityStats.methodPtr)
                            (__this,(__this->klass->vtable)._104_get_EntityStats.method);
          if (pIVar5 == (Il2CppObject *)0x0) goto code_r0x0001817d668b;
          puVar13 = (undefined *)CONCAT44(uVar14,fVar11);
          fVar11 = (float)(*(code *)pIVar5[1].monitor)
                                    (pIVar5[4].klass,owningAttack,iVar10,uVar6,fVar12,puVar13,
                                     damageMode,pIVar5[2].monitor);
          index = index + 1;
        } while (index < iVar1);
      }
    }
    return fVar11;
  }
code_r0x0001817d668b:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar11 = (float)(*pcVar2)();
  return fVar11;
}


// RVA 0x70ff10


float World_Characters_PlayerCharacter__CalculateScaleCompensationFactor
                (World_Characters_PlayerCharacter_o *__this,MethodInfo *method)

{
  World_Stats_PlayerStats_o *pWVar1;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar2;
  World_WorldStats_o *pWVar3;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar4;
  float extraout_XMM0_Da;
  float fVar5;
  float fVar6;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  pWVar3 = World_WorldStats__get_Instance();
  if (((pWVar3 != (World_WorldStats_o *)0x0) &&
      (pWVar1 = (pWVar3->fields)._originalPlayerStats, pWVar1 != (World_Stats_PlayerStats_o *)0x0))
     && (__this_00 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar1->fields).super.Size,
        __this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    __this_02 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_02 != (UnityEngine_Transform_o *)0x0) {
      pUVar4 = UnityEngine_Transform__get_localScale(aUStack_38,__this_02);
      __this_01 = this->_playerSizeToAreaModifier;
      if (__this_01 != (UnityEngine_AnimationCurve_o *)0x0) {
        fVar6 = (pUVar4->fields).x;
        fVar5 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar6);
        return (extraout_XMM0_Da - fVar5 * (extraout_XMM0_Da - fVar6)) / fVar6;
      }
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar6 = (float)(*pcVar2)();
  return fVar6;
}


// RVA 0x712d80


System_Action_o *
World_Characters_PlayerCharacter__get_CurrentBurrow
          (UnityEngine_UIElements_TextElement_o *__this,MethodInfo *method)

{
  return this->_UnityEngine_UIElements_ITextEdition_UpdateValueFromText_k__BackingField;
}


// RVA 0x713100


void World_Characters_PlayerCharacter__set_CurrentBurrow
               (UnityEngine_UIElements_TextElement_o *__this,System_Action_o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_Action_o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_UnityEngine_UIElements_ITextEdition_UpdateValueFromText_k__BackingField = value;
  ppSVar3 = &this->
             _UnityEngine_UIElements_ITextEdition_UpdateValueFromText_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x712e30


bool World_Characters_PlayerCharacter__get_IsInBurrow
               (World_Characters_PlayerCharacter_o *__this,MethodInfo *method)

{
  World_Burrows_Burrow_o *pWVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  pWVar1 = this->_CurrentBurrow_k__BackingField;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(UnityEngine_Object_TypeInfo);
  }
  if (pWVar1 != (World_Burrows_Burrow_o *)0x0) {
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(UnityEngine_Object_TypeInfo);
    }
    if (pWVar1 == (World_Burrows_Burrow_o *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar3;
    }
    return (pWVar1->fields).super.super.super.super.super.super.m_CachedPtr != 0;
  }
  return false;
}


// RVA 0x712280


void World_Characters_PlayerCharacter__SetInBurrow
               (World_Characters_PlayerCharacter_o *__this,World_Burrows_Burrow_o *burrow,
               MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_HashSet_object__o *__this_00;
  System_Collections_Generic_HashSet_IMovementDisabler__o *pSVar2;
  World_Burrows_Burrow_o *x;
  World_Characters_VisualController_o *__this_01;
  UnityEngine_Behaviour_o *__this_02;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar3;
  AK_Wwise_Event_o *pAVar4;
  World_Characters_AMovementController_o *pWVar5;
  MoreMountains_TopDownEngine_TopDownController2D_o *pMVar6;
  code *pcVar7;
  bool bVar8;
  UnityEngine_GameObject_o *pUVar9;
  UnityEngine_Rigidbody2D_o *__this_03;
  UnityEngine_Transform_o *__this_04;
  UnityEngine_Vector2_Fields *pUVar10;
  UnityEngine_Vector3_o UStack_18;
  
  this->_CurrentBurrow_k__BackingField = burrow;
  func_0x00018044ee10(&this->_CurrentBurrow_k__BackingField);
  x = this->_CurrentBurrow_k__BackingField;
  bVar8 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  pUVar9 = this->_eyesInBurrowRoot;
  if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar9,bVar8);
    __this_01 = this->_visualController;
    if ((__this_01 != (World_Characters_VisualController_o *)0x0) &&
       (pUVar9 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this_01),
       pUVar9 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar9,!bVar8);
      __this_02 = (UnityEngine_Behaviour_o *)this->super._physicalCollider;
      if (__this_02 != (UnityEngine_Behaviour_o *)0x0) {
        UnityEngine_Behaviour__set_enabled(__this_02,!bVar8);
        pMVar3 = this->super.super.ConditionState;
        if (pMVar3 != (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)
                      0x0) {
          if (bVar8) {
            (*(pMVar3->klass->vtable)._12_ChangeState.methodPtr)(pMVar3,6);
            __this_03 = (UnityEngine_Rigidbody2D_o *)
                        UnityEngine_Component__GetComponent<object>
                                  ((UnityEngine_Component_o *)__this,
                                   _Method_UnityEngine_Component_GetComponent<Rigidbody2D>__);
            if (((burrow != (World_Burrows_Burrow_o *)0x0) &&
                (__this_04 = UnityEngine_Component__get_transform
                                       ((UnityEngine_Component_o *)burrow),
                __this_04 != (UnityEngine_Transform_o *)0x0)) &&
               (pUVar10 = (UnityEngine_Vector2_Fields *)
                          UnityEngine_Transform__get_position
                                    (&UStack_18,__this_04),
               __this_03 != (UnityEngine_Rigidbody2D_o *)0x0)) {
              UnityEngine_Rigidbody2D__set_position
                        (__this_03,(UnityEngine_Vector2_o)*pUVar10);
              UnityEngine_Rigidbody2D__set_linearVelocity
                        (__this_03,
                         (UnityEngine_Vector2_o)
                         (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields);
              UnityEngine_Rigidbody2D__set_angularVelocity(__this_03,0.0);
              pAVar4 = this->_enteredBurrowEvent;
              pUVar9 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this);
              if (pAVar4 != (AK_Wwise_Event_o *)0x0) {
                AK_Wwise_Event__Post(pAVar4,pUVar9);
                pWVar5 = this->_movementController;
                if (pWVar5 != (World_Characters_AMovementController_o *)0x0) {
                  World_Characters_AMovementController__DisableMovement
                            (pWVar5,(World_Characters_Enemies_Navigation_IMovementDisabler_o *)
                                    __this);
                  pMVar6 = this->_tde2DMovementController;
                  if (pMVar6 != (MoreMountains_TopDownEngine_TopDownController2D_o *)0x0) {
                                                            (*(pMVar6->klass->vtable)._35_ClearKnockbackImpact.methodPtr)
                              (pMVar6,(pMVar6->klass->vtable)._35_ClearKnockbackImpact.method);
                    return;
                  }
                }
              }
            }
          }
          else {
            (*(pMVar3->klass->vtable)._12_ChangeState.methodPtr)();
            pAVar4 = this->_exitedBurrowEvent;
            pUVar9 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this);
            if (pAVar4 != (AK_Wwise_Event_o *)0x0) {
              AK_Wwise_Event__Post(pAVar4,pUVar9);
              pWVar5 = this->_movementController;
              if (pWVar5 != (World_Characters_AMovementController_o *)0x0) {
                if (DAT_184bde7ce == '\0') {
                  il2cpp_init_metadata(&
                                Method_System_Collections_Generic_HashSet<IMovementDisabler>_Remove__
                                ,__this,0);
                  il2cpp_init_metadata(&
                                Method_System_Collections_Generic_HashSet<IMovementDisabler>_get_Count__
                               );
                  DAT_184bde7ce = '\x01';
                }
                if (__this == (World_Characters_PlayerCharacter_o *)0x0) {
                  return;
                }
                __this_00 = (System_Collections_Generic_HashSet_object__o *)
                            (pWVar5->fields)._currentMovementDisablers;
                if (__this_00 != (System_Collections_Generic_HashSet_object__o *)0x0) {
                  bVar8 = System_Collections_Generic_HashSet<object>__Remove
                                    (__this_00,(Il2CppObject *)__this,
                                     _Method_System_Collections_Generic_HashSet<IMovementDisabler>_Remove__
                                    );
                  if (!bVar8) {
                    return;
                  }
                  pSVar2 = (pWVar5->fields)._currentMovementDisablers;
                  if (pSVar2 != (System_Collections_Generic_HashSet_IMovementDisabler__o *)0x0) {
                    if ((pSVar2->fields)._count != 0) {
                      return;
                    }
                    if (DAT_184bde7cf == '\0') {
                      il2cpp_init_metadata(&
                                    Method_System_Collections_Generic_HashSet<IMovementDisabler>_get_Count__
                                   );
                      DAT_184bde7cf = '\x01';
                    }
                    pSVar2 = (pWVar5->fields)._currentMovementDisablers;
                    if (pSVar2 != (System_Collections_Generic_HashSet_IMovementDisabler__o *)0x0) {
                      iVar1 = (pSVar2->fields)._count;
                      if (iVar1 != 0) {
                        (*(code *)pWVar5->klass[1]._1.name)(pWVar5,pWVar5->klass[1]._1.namespaze);
                      }
                      (*(code *)pWVar5->klass[1]._1.byval_arg.data)
                                (pWVar5,iVar1 == 0,
                                 *(undefined8 *)&pWVar5->klass[1]._1.byval_arg.bits);
                      return;
                    }
                  }
                }
                /*NullRef*/ THROW();
                return;
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x712530


void World_Characters_PlayerCharacter__SetupInitialStats
               (World_Characters_PlayerCharacter_o *__this,MethodInfo *method)

{
  World_Stats_StatValueTypes_AStatValue_o *stat;
  MoreMountains_TopDownEngine_Health_o *pMVar1;
  MoreMountains_TopDownEngine_DamageResistanceProcessor_o *pMVar2;
  MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor_o *pMVar3;
  code *pcVar4;
  System_Action_DamageType__float__c *pSVar5;
  longlong lVar6;
  System_Action_o *onChanged;
  System_Delegate_o *b;
  System_Delegate_o *pSVar7;
  System_Delegate_o *pSVar8;
  System_Action_DamageType__float__o *pSVar9;
  System_Action_DamageType__float__o *a;
  bool bVar10;
  
  World_Characters_AStatCharacter<object>__SetupInitialStats
            ((World_Characters_AStatCharacter_TStats__o *)__this,
             _Method_World_Characters_AStatCharacter<PlayerStats>_SetupInitialStats__);
  lVar6 = (*(__this->klass->vtable)._104_get_EntityStats.methodPtr)
                    (__this,(__this->klass->vtable)._104_get_EntityStats.method);
  if (lVar6 != 0) {
    stat = *(World_Stats_StatValueTypes_AStatValue_o **)(lVar6 + 0x110);
    onChanged = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    World_Characters_AStatCharacter<object>__BindStat
              ((World_Characters_AStatCharacter_TStats__o *)__this,stat,onChanged,
               _Method_World_Characters_AStatCharacter<PlayerStats>_BindStat__);
    pMVar1 = this->super.super.CharacterHealth;
    if ((pMVar1 != (MoreMountains_TopDownEngine_Health_o *)0x0) &&
       (pMVar2 = (pMVar1->fields).TargetDamageResistanceProcessor,
       pMVar2 != (MoreMountains_TopDownEngine_DamageResistanceProcessor_o *)0x0)) {
      pMVar3 = (pMVar2->fields).TemporaryDamageResistanceProcessor;
      b = (System_Delegate_o *)func_0x00018044fd60(System_Action<DamageType__float>_TypeInfo);
      System_Action<object__double>___ctor();
      if (pMVar3 != (MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor_o *)0x0) {
        a = (pMVar3->fields).OnTemporaryDamageResistanceChanged;
        do {
          pSVar7 = System_Delegate__Combine((System_Delegate_o *)a,b);
          pSVar5 = System_Action<DamageType__float>_TypeInfo;
          pSVar8 = pSVar7;
          if (pSVar7 != (System_Delegate_o *)0x0) {
            pSVar8 = (System_Delegate_o *)
                     func_0x00018044ee30(pSVar7,System_Action<DamageType__float>_TypeInfo);
            if (pSVar8 == (System_Delegate_o *)0x0) {
              FUN_18044ee50(pSVar7,pSVar5);
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
          }
          pSVar9 = (System_Action_DamageType__float__o *)
                   FUN_180448e20(&(pMVar3->fields).OnTemporaryDamageResistanceChanged,pSVar8);
          bVar10 = pSVar9 != a;
          a = pSVar9;
        } while (bVar10);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x711400


void World_Characters_PlayerCharacter__OnSizeChanged
               (World_Characters_PlayerCharacter_o *__this,MethodInfo *method)

{
  byte bVar1;
  World_Stats_PlayerStats_o *pWVar2;
  MoreMountains_InventoryEngine_Inventory_o *pMVar3;
  Unlockables_Challenges_ChallengeRuntimeManager_o *__this_00;
  Unlockables_Challenges_Oversized_Oversized_ChallengeRuntimeLogic_o *pUVar4;
  AK_Wwise_RTPC_o *__this_01;
  UnityEngine_Rigidbody2D_o *pUVar5;
  UnityEngine_AnimationCurve_o *__this_02;
  UnityEngine_Vector3_StaticFields *pUVar6;
  code *pcVar7;
  bool bVar8;
  World_WorldStats_o *pWVar9;
  longlong lVar10;
  UnityEngine_Transform_o *pUVar11;
  Unlockables_Challenges_Oversized_Oversized_ChallengeRuntimeLogic_o *__this_03;
  float extraout_XMM0_Da;
  float time;
  float fVar12;
  float fVar13;
  float value;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  pWVar9 = World_WorldStats__get_Instance();
  if (((pWVar9 != (World_WorldStats_o *)0x0) &&
      (pWVar2 = (pWVar9->fields)._originalPlayerStats, pWVar2 != (World_Stats_PlayerStats_o *)0x0))
     && (pMVar3 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar2->fields).super.Size,
        pMVar3 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (pMVar3,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    lVar10 = (*(__this->klass->vtable)._104_get_EntityStats.methodPtr)
                       (__this,(__this->klass->vtable)._104_get_EntityStats.method);
    if ((lVar10 != 0) &&
       (pMVar3 = *(MoreMountains_InventoryEngine_Inventory_o **)(lVar10 + 0xe8),
       pMVar3 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
      pUVar11 = (pMVar3->fields).TargetTransform;
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (pMVar3,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      fVar13 = this->_minMaxVisualSizeRange.fields.x;
      if ((fVar13 <= time) &&
         (fVar13 = this->_minMaxVisualSizeRange.fields.y, time <= fVar13)) {
        fVar13 = time;
      }
      lVar10 = *(longlong *)
                (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
        lVar10 = FUN_18044d630(lVar10);
      }
      lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x10);
      if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
        lVar10 = FUN_18044d630(lVar10);
      }
      __this_00 = (Unlockables_Challenges_ChallengeRuntimeManager_o *)
                  **(undefined8 **)(lVar10 + 0xb8);
      if (__this_00 != (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) {
        bVar8 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                          (__this_00,0x20);
        if (bVar8) {
          lVar10 = (*(__this_00->klass->vtable)._10_GetData.methodPtr)(__this_00,0x20);
          if (lVar10 == 0) goto code_r0x00018071175a;
          pUVar4 = *(Unlockables_Challenges_Oversized_Oversized_ChallengeRuntimeLogic_o **)
                    (lVar10 + 0x80);
          __this_03 = (Unlockables_Challenges_Oversized_Oversized_ChallengeRuntimeLogic_o *)0x0;
          if (pUVar4 != (Unlockables_Challenges_Oversized_Oversized_ChallengeRuntimeLogic_o *)0x0) {
            bVar1 = (Unlockables_Challenges_Oversized_Oversized_ChallengeRuntimeLogic_TypeInfo->_2).
                    naturalAligment;
            if (((pUVar4->klass->_2).naturalAligment < bVar1) ||
               (bVar8 = true,
               (pUVar4->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
               (Il2CppClass *)
               Unlockables_Challenges_Oversized_Oversized_ChallengeRuntimeLogic_TypeInfo)) {
              bVar8 = false;
            }
            if (bVar8) {
              __this_03 = pUVar4;
            }
          }
          bVar8 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)__this_03,(UnityEngine_Object_o *)0x0);
          if (bVar8) {
            if (__this_03 ==
                (Unlockables_Challenges_Oversized_Oversized_ChallengeRuntimeLogic_o *)0x0)
            goto code_r0x00018071175a;
            fVar12 = Unlockables_Challenges_Oversized_Oversized_ChallengeRuntimeLogic__get_SizeAdjustment
                               (__this_03);
            fVar13 = fVar12 * fVar13;
          }
        }
        if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
          if (time < extraout_XMM0_Da) {
            fVar12 = extraout_XMM0_Da - *(float *)&(pUVar11->fields).super.super.m_CachedPtr;
          }
          else {
            fVar12 = *(float *)((longlong)&(pUVar11->fields).super.super.m_CachedPtr + 4) -
                     extraout_XMM0_Da;
          }
          fVar12 = (time - extraout_XMM0_Da) / fVar12;
          value = -1.0;
          if ((-1.0 <= fVar12) && (value = 1.0, fVar12 <= 1.0)) {
            value = fVar12;
          }
          __this_01 = this->_playerSizeRtpc;
          if (__this_01 != (AK_Wwise_RTPC_o *)0x0) {
            AK_Wwise_RTPC__SetGlobalValue(__this_01,value);
            pUVar5 = this->_rigidbody;
            if (pUVar5 != (UnityEngine_Rigidbody2D_o *)0x0) {
              UnityEngine_Rigidbody2D__set_useAutoMass(pUVar5,false);
              __this_02 = this->_sizeToMassCurve;
              if (__this_02 != (UnityEngine_AnimationCurve_o *)0x0) {
                pUVar5 = this->_rigidbody;
                fVar12 = UnityEngine_AnimationCurve__Evaluate(__this_02,time);
                if (pUVar5 != (UnityEngine_Rigidbody2D_o *)0x0) {
                  UnityEngine_Rigidbody2D__set_mass(pUVar5,fVar12);
                  pUVar11 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)__this);
                  pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
                  aUStack_48[0].fields.x = fVar13 * (pUVar6->oneVector).fields.x;
                  aUStack_48[0].fields.y = fVar13 * (pUVar6->oneVector).fields.y;
                  aUStack_48[0].fields.z = fVar13 * (pUVar6->oneVector).fields.z;
                  if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
                    UnityEngine_Transform__set_localScale(pUVar11,aUStack_48);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x00018071175a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7112f0


void World_Characters_PlayerCharacter__OnGeneralPermanentResistanceChanged
               (World_Characters_PlayerCharacter_o *__this,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *__this_00;
  MoreMountains_TopDownEngine_Health_o *pMVar1;
  MoreMountains_TopDownEngine_DamageResistanceProcessor_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  longlong lVar5;
  World_WorldStats_o *pWVar6;
  MoreMountains_TopDownEngine_DamageResistance_o *pMVar7;
  float time;
  float fVar8;
  float fVar9;
  undefined4 unaff_XMM6_Da;
  undefined4 unaff_XMM6_Db;
  undefined4 unaff_XMM6_Dc;
  undefined4 unaff_XMM6_Dd;
  undefined8 uVar10;
  undefined8 uVar11;
  
  if (cRam0000000184bde834 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Characters_AStatCharacter<PlayerStats>_UpdatePermanentDamageTypeResistance__
                 );
    il2cpp_init_metadata(&Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    cRam0000000184bde834 = '\x01';
  }
  uVar10 = CONCAT44(unaff_XMM6_Db,unaff_XMM6_Da);
  uVar11 = CONCAT44(unaff_XMM6_Dd,unaff_XMM6_Dc);
  lVar5 = (*(__this->klass->vtable)._104_get_EntityStats.methodPtr)
                    (__this,(__this->klass->vtable)._104_get_EntityStats.method);
  if ((lVar5 != 0) &&
     (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar5 + 0x110) !=
      (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar5 + 0x110),
               _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    pWVar6 = World_WorldStats__get_Instance();
    if ((pWVar6 != (World_WorldStats_o *)0x0) &&
       (__this_00 = (pWVar6->fields).PlayerDamageReductionStatToDamageReductionCurve,
       __this_00 != (UnityEngine_AnimationCurve_o *)0x0)) {
      fVar8 = UnityEngine_AnimationCurve__Evaluate(__this_00,time);
      if (cRam0000000184be459e == '\0') {
        il2cpp_init_metadata(&UnityEngine_Object_TypeInfo,0,fVar8,
                      _Method_World_Characters_AStatCharacter<PlayerStats>_UpdatePermanentDamageTypeResistance__
                      ,uVar10,uVar11);
        cRam0000000184be459e = '\x01';
      }
      pMVar1 = this->super.super.CharacterHealth;
      if (pMVar1 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
        pMVar2 = (pMVar1->fields).TargetDamageResistanceProcessor;
        bVar4 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
        if (bVar4) {
          return;
        }
        bVar4 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)0x0,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                          );
        pMVar1 = this->super.super.CharacterHealth;
        if (pMVar1 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
          pMVar2 = (pMVar1->fields).TargetDamageResistanceProcessor;
          if (bVar4) {
            if (pMVar2 == (MoreMountains_TopDownEngine_DamageResistanceProcessor_o *)0x0)
            goto code_r0x0001817d8fdf;
            pMVar7 = MoreMountains_TopDownEngine_DamageResistanceProcessor__FetchGeneralDamageResistance
                               (pMVar2);
            fVar8 = 1.0 - fVar8;
            fVar9 = 0.1;
            if ((0.1 <= fVar8) && (fVar9 = 2.0, fVar8 <= 2.0)) {
              fVar9 = fVar8;
            }
          }
          else {
            if (pMVar2 == (MoreMountains_TopDownEngine_DamageResistanceProcessor_o *)0x0)
            goto code_r0x0001817d8fdf;
            pMVar7 = MoreMountains_TopDownEngine_DamageResistanceProcessor__FetchDamageResistanceOfType
                               (pMVar2,(MoreMountains_TopDownEngine_DamageType_o *)0x0);
            fVar9 = 1.0 - fVar8;
          }
          if (pMVar7 != (MoreMountains_TopDownEngine_DamageResistance_o *)0x0) {
            (pMVar7->fields).DamageMultiplier = fVar9;
            return;
          }
        }
      }
code_r0x0001817d8fdf:
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x711760


void World_Characters_PlayerCharacter__OnTemporaryDamageResistanceChanged
               (World_Characters_PlayerCharacter_o *__this,
               MoreMountains_TopDownEngine_DamageType_o *damageType,float damageMultiplier,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  int32_t value;
  World_UI_HUD_TemporaryDamageResistanceVisual_o *__this_00;
  undefined4 unaff_XMM6_Da;
  undefined4 unaff_XMM6_Db;
  undefined4 unaff_XMM6_Dc;
  undefined4 unaff_XMM6_Dd;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = CONCAT44(unaff_XMM6_Db,unaff_XMM6_Da);
  uVar5 = CONCAT44(unaff_XMM6_Dd,unaff_XMM6_Dc);
  lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = **(longlong **)(lVar3 + 0xb8);
  if (lVar3 != 0) {
    __this_00 = (World_UI_HUD_TemporaryDamageResistanceVisual_o *)0x0;
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)damageType,(UnityEngine_Object_o *)0x0);
    if (bVar2) {
      __this_00 = *(World_UI_HUD_TemporaryDamageResistanceVisual_o **)(lVar3 + 0x70);
    }
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
    if (!bVar2) {
      if (damageMultiplier < 1.0) {
        value = 1;
      }
      else {
        value = 0;
        if (1.0 < damageMultiplier) {
          value = 2;
        }
      }
      if (__this_00 == (World_UI_HUD_TemporaryDamageResistanceVisual_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      World_UI_HUD_TemporaryDamageResistanceVisual__set_DamageResistanceLevel
                (__this_00,value);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x712d10


int32_t World_Characters_PlayerCharacter__get_ApexRank
                  (World_Characters_PlayerCharacter_o *__this,MethodInfo *method)

{
  float fVar1;
  EvolutionHandler_o *pEVar2;
  code *pcVar3;
  int32_t iVar4;
  double dVar5;
  
  pEVar2 = this->_evolutionHandler;
  if (pEVar2 != (EvolutionHandler_o *)0x0) {
    fVar1 = (pEVar2->fields)._EvolutionApexLevel_k__BackingField;
    dVar5 = (double)func_0x0001804e3410((double)fVar1);
    return (int)dVar5;
  }
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x713030


float World_Characters_PlayerCharacter__get_Radius
                (World_Characters_PlayerCharacter_o *__this,MethodInfo *method)

{
  UnityEngine_CircleCollider2D_o *__this_00;
  code *pcVar1;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar2;
  float fVar3;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  __this_00 = this->super._physicalCollider;
  if (__this_00 != (UnityEngine_CircleCollider2D_o *)0x0) {
    fVar3 = UnityEngine_CircleCollider2D__get_radius(__this_00);
    __this_01 = MoreMountains_TopDownEngine_TopDownMonoBehaviour__get_Transform
                          ((MoreMountains_TopDownEngine_TopDownMonoBehaviour_o *)__this);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      pUVar2 = UnityEngine_Transform__get_localScale(aUStack_28,__this_01);
      return fVar3 * (pUVar2->fields).x;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  fVar3 = (float)(*pcVar1)();
  return fVar3;
}


// RVA 0x710060


void World_Characters_PlayerCharacter__DisablePlayerOnEndScreen
               (World_Characters_PlayerCharacter_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterAbility_array *pMVar1;
  MoreMountains_TopDownEngine_CharacterAbility_o *__this_00;
  World_Characters_AMovementController_o *__this_01;
  UnityEngine_Behaviour_o *__this_02;
  EvolutionHandler_o *pEVar2;
  MoreMountains_TopDownEngine_Health_o *pMVar3;
  code *pcVar4;
  bool bVar5;
  uint uVar6;
  
  pMVar1 = this->super.super._characterAbilities;
  if (pMVar1 != (MoreMountains_TopDownEngine_CharacterAbility_array *)0x0) {
    for (uVar6 = 0; (int)uVar6 < (int)pMVar1->max_length; uVar6 = uVar6 + 1) {
      if ((uint)pMVar1->max_length <= uVar6) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      __this_00 = pMVar1->m_Items[(int)uVar6];
      if (__this_00 == (MoreMountains_TopDownEngine_CharacterAbility_o *)0x0)
      goto code_r0x000180710193;
      bVar5 = UnityEngine_Behaviour__get_enabled
                        ((UnityEngine_Behaviour_o *)__this_00);
      if (bVar5) {
        if (this->_endscreenDeactivatedAbilities ==
            (System_Collections_Generic_List_CharacterAbility__o *)0x0) goto code_r0x000180710193;
        FUN_1800036f0();
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)__this_00,false);
      }
    }
    __this_01 = this->_movementController;
    if (__this_01 != (World_Characters_AMovementController_o *)0x0) {
      World_Characters_AMovementController__DisableMovement
                (__this_01,(World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this);
      MoreMountains_TopDownEngine_MMCameraEvent__Trigger
                (3,(MoreMountains_TopDownEngine_Character_o *)0x0,(UnityEngine_Collider_o *)0x0);
      __this_02 = (UnityEngine_Behaviour_o *)this->super._physicalCollider;
      if (__this_02 != (UnityEngine_Behaviour_o *)0x0) {
        UnityEngine_Behaviour__set_enabled(__this_02,false);
        pEVar2 = this->_evolutionHandler;
        if (pEVar2 != (EvolutionHandler_o *)0x0) {
          (pEVar2->fields)._CanAddEvoPoints_k__BackingField = false;
          pMVar3 = this->super.super.CharacterHealth;
          if (pMVar3 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
            (pMVar3->fields).Invulnerable = true;
            return;
          }
        }
      }
    }
  }
code_r0x000180710193:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x711fa0


void World_Characters_PlayerCharacter__ReenablePlayerOnEndless
               (World_Characters_PlayerCharacter_o *__this,MethodInfo *method)

{
  float fVar1;
  EvolutionHandler_o *pEVar2;
  World_Characters_AMovementController_o *__this_00;
  code *pcVar3;
  System_Collections_Generic_List_CharacterAbility__o *pSVar4;
  UnityEngine_Behaviour_o *pUVar5;
  UnityEngine_EventSystems_EventSystem_o *pUVar6;
  System_Collections_IEnumerator_o *routine;
  int32_t index;
  MethodInfo *method_00;
  
  pSVar4 = this->_endscreenDeactivatedAbilities;
  index = 0;
  if (pSVar4 != (System_Collections_Generic_List_CharacterAbility__o *)0x0) {
    while (index < (pSVar4->fields)._size) {
      pSVar4 = this->_endscreenDeactivatedAbilities;
      if ((pSVar4 == (System_Collections_Generic_List_CharacterAbility__o *)0x0) ||
         (pUVar5 = (UnityEngine_Behaviour_o *)
                   System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar4,index,
                              _Method_System_Collections_Generic_List<CharacterAbility>_get_Item__),
         pUVar5 == (UnityEngine_Behaviour_o *)0x0)) goto code_r0x000180712175;
      UnityEngine_Behaviour__set_enabled(pUVar5,true);
      pSVar4 = this->_endscreenDeactivatedAbilities;
      index = index + 1;
      if (pSVar4 == (System_Collections_Generic_List_CharacterAbility__o *)0x0)
      goto code_r0x000180712175;
    }
    pEVar2 = this->_evolutionHandler;
    if (pEVar2 != (EvolutionHandler_o *)0x0) {
      EvolutionHandler__ResetFinalBossEvolutionsToDefaultState(pEVar2);
      __this_00 = this->_movementController;
      if (__this_00 != (World_Characters_AMovementController_o *)0x0) {
        World_Characters_AMovementController__TryEnableMovement
                  (__this_00,(World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this);
        MoreMountains_TopDownEngine_MMCameraEvent__Trigger
                  (2,(MoreMountains_TopDownEngine_Character_o *)0x0,(UnityEngine_Collider_o *)0x0);
        pUVar5 = (UnityEngine_Behaviour_o *)this->super._physicalCollider;
        if (pUVar5 != (UnityEngine_Behaviour_o *)0x0) {
          method_00 = (MethodInfo *)0x0;
          UnityEngine_Behaviour__set_enabled(pUVar5,true);
          pEVar2 = this->_evolutionHandler;
          if (pEVar2 != (EvolutionHandler_o *)0x0) {
            (pEVar2->fields)._CanAddEvoPoints_k__BackingField = true;
            pUVar6 = UnityEngine_EventSystems_EventSystem__get_current();
            if (pUVar6 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
              (pUVar6->fields).m_sendNavigationEvents = true;
              fVar1 = this->_timeToMakeInvisibleToEnemiesAtStartOfExtinction;
              if (0.0 < fVar1) {
                if (cRam0000000184bde821 == '\0') {
                  il2cpp_init_metadata(&
                                World_Characters_PlayerCharacter_<CoMakeInvisibleToEnemiesAtStartOfRun>d__82_TypeInfo
                               );
                  cRam0000000184bde821 = '\x01';
                }
                routine = (System_Collections_IEnumerator_o *)
                          func_0x00018044fd60(
                                             World_Characters_PlayerCharacter_<CoMakeInvisibleToEnemiesAtStartOfRun>d__82_TypeInfo
                                             );
                BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                          ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
                           (System_Type_o *)0x0,method_00);
                *(undefined4 *)&routine[1].klass = 0;
                routine[2].klass = (System_Collections_IEnumerator_c *)__this;
                func_0x00018044ee10(routine + 2,__this);
                *(float *)&routine[2].monitor = fVar1;
                UnityEngine_MonoBehaviour__StartCoroutine
                          ((UnityEngine_MonoBehaviour_o *)__this,routine);
              }
              return;
            }
          }
        }
      }
    }
  }
code_r0x000180712175:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x712180


void World_Characters_PlayerCharacter__ResetPlayerToDefaultState
               (World_Characters_PlayerCharacter_o *__this,MethodInfo *method)

{
  World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this_00;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *pWVar1;
  World_Evolutions_Abilities_Dashes_CharacterDashManager_o *pWVar2;
  EvolutionHandler_o *__this_01;
  MoreMountains_TopDownEngine_Health_o *pMVar3;
  code *pcVar4;
  World_WorldStats_o *pWVar5;
  World_Stats_PlayerStats_o *__this_02;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  pWVar5 = World_WorldStats__get_Instance();
  if ((pWVar5 != (World_WorldStats_o *)0x0) &&
     (__this_00 = (pWVar5->fields)._CurrentAffinityPoints_k__BackingField,
     __this_00 != (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0)) {
    World_Evolutions_Affinities_AffinityPointsSnapshot__ResetStatsToDefault
              (__this_00);
    pWVar1 = this->super._attackManager;
    if (pWVar1 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0) {
      (*(pWVar1->klass->vtable)._41_ResetAttacksToDefaultState.methodPtr)
                (pWVar1,(pWVar1->klass->vtable)._41_ResetAttacksToDefaultState.method);
      pWVar2 = this->super._dashManager;
      if (pWVar2 != (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)0x0) {
        (*(pWVar2->klass->vtable)._43_ResetDashesToDefaultState.methodPtr)();
        __this_02 = World_Stats_PlayerStats__get_Instance();
        if (__this_02 != (World_Stats_PlayerStats_o *)0x0) {
          World_Stats_PlayerStats__ResetStatsToDefaultState(__this_02);
          __this_01 = this->_evolutionHandler;
          if (__this_01 != (EvolutionHandler_o *)0x0) {
            EvolutionHandler__ResetToDefaultState(__this_01);
            pMVar3 = this->super.super.CharacterHealth;
            if (pMVar3 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
              (*(pMVar3->klass->vtable)._37_ResetHealthToMaxHealth.methodPtr)
                        (pMVar3,(pMVar3->klass->vtable)._37_ResetHealthToMaxHealth.method);
              pMVar3 = this->super.super.CharacterHealth;
              if (pMVar3 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
                (pMVar3->fields).CurrentPlating = (pMVar3->fields).MaximumPlating;
                (*(pMVar3->klass->vtable)._38_UpdateHealthBar.methodPtr)
                          (pMVar3,0,(pMVar3->klass->vtable)._38_UpdateHealthBar.method,in_R9,
                           unaff_RBX);
                                                        (*(pMVar3->klass->vtable)._39_UpdatePlatingBar.methodPtr)
                          (pMVar3,0,(pMVar3->klass->vtable)._39_UpdatePlatingBar.method);
                return;
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x712bf0


void World_Characters_PlayerCharacter___ctor
               (World_Characters_PlayerCharacter_o *__this,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *pUVar1;
  System_Collections_Generic_List_CharacterAbility__o *__this_00;
  Helpers_Events_EventBinder_o *pHVar2;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar3;
  System_Collections_Generic_HashSet_object__o *__this_01;
  
  this->_minMaxVisualSizeRange.fields.x = 0.2;
  this->_minMaxVisualSizeRange.fields.y = 5.0;
  this->_timeLastActivatedLastStand = -3.4028235e+38;
  this->_timeToMakeInvisibleToEnemiesAtStartOfRun = 5.0;
  this->_timeToMakeInvisibleToEnemiesAtStartOfExtinction = 3.0;
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.0,1.0,5.0,1.0);
  this->_playerSizeToAreaModifier = pUVar1;
  func_0x00018044ee10(&this->_playerSizeToAreaModifier,pUVar1);
  __this_00 = (System_Collections_Generic_List_CharacterAbility__o *)
              func_0x00018044fd60(System_Collections_Generic_List<CharacterAbility>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<CharacterAbility>__ctor__);
  this->_endscreenDeactivatedAbilities = __this_00;
  func_0x00018044ee10(&this->_endscreenDeactivatedAbilities,__this_00);
  if (*(int *)&(World_Characters_AStatCharacter<PlayerStats>_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60();
  }
  pHVar2 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar2);
  this->super._eventBinder = pHVar2;
  func_0x00018044ee10(&this->super._eventBinder);
  pHVar2 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar2);
  this->super._statsEventBinder = pHVar2;
  func_0x00018044ee10(&this->super._statsEventBinder,pHVar2);
  this->super._hitReactionControllerScaleMultiplier = 1.0;
  this->super._courtedTargetControllerScaleMultiplier = 1.0;
  pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<Collision2D>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar3,_Method_Helpers_Events_Event<Collision2D>__ctor__);
  this->super._OnCollidedWithObject_k__BackingField =
       (Helpers_Events_Event_Collision2D__o *)pHVar3;
  func_0x00018044ee10(&this->super._OnCollidedWithObject_k__BackingField,pHVar3);
  pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<IStatCharacter>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar3,_Method_Helpers_Events_Event<IStatCharacter>__ctor__);
  this->super._OnDeathAnimComplete_k__BackingField =
       (Helpers_Events_Event_IStatCharacter__o *)pHVar3;
  func_0x00018044ee10(&this->super._OnDeathAnimComplete_k__BackingField,pHVar3);
  pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<IStatCharacter__bool>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar3,_Method_Helpers_Events_Event<IStatCharacter__bool>__ctor__);
  this->super.OnVisibilityChanged =
       (Helpers_Events_Event_IStatCharacter__bool__o *)pHVar3;
  func_0x00018044ee10(&this->super.OnVisibilityChanged,pHVar3);
  __this_01 = (System_Collections_Generic_HashSet_object__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<IVisibilityCloaker>_TypeInfo);
  System_Collections_Generic_HashSet<object>___ctor
            (__this_01,_Method_System_Collections_Generic_HashSet<IVisibilityCloaker>__ctor__);
  this->super._activeVisibilityCloakers =
       (System_Collections_Generic_HashSet_IVisibilityCloaker__o *)__this_01;
  func_0x00018044ee10(&this->super._activeVisibilityCloakers,__this_01);
  pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<ETemporaryModifierType__int>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar3,_Method_Helpers_Events_Event<ETemporaryModifierType__int>__ctor__);
  this->super._OnTemporaryModifierChanged_k__BackingField =
       (Helpers_Events_Event_ETemporaryModifierType__int__o *)pHVar3;
  func_0x00018044ee10(&this->super._OnTemporaryModifierChanged_k__BackingField,pHVar3);
  pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<ETemporaryModifierType__float>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar3,_Method_Helpers_Events_Event<ETemporaryModifierType__float>__ctor__);
  this->super._OnFillableTemporaryModifierChanged_k__BackingField =
       (Helpers_Events_Event_ETemporaryModifierType__float__o *)pHVar3;
  func_0x00018044ee10(&this->super._OnFillableTemporaryModifierChanged_k__BackingField,
                      pHVar3);
  pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<ETemporaryModifierType>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar3,_Method_Helpers_Events_Event<ETemporaryModifierType>__ctor__);
  this->super._OnHideTemporaryModifier_k__BackingField =
       (Helpers_Events_Event_ETemporaryModifierType__o *)pHVar3;
  func_0x00018044ee10(&this->super._OnHideTemporaryModifier_k__BackingField,pHVar3);
  pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<EAppliedStatus>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar3,_Method_Helpers_Events_Event<EAppliedStatus>__ctor__);
  this->super._OnStatusAdded_k__BackingField =
       (Helpers_Events_Event_EAppliedStatus__o *)pHVar3;
  func_0x00018044ee10(&this->super._OnStatusAdded_k__BackingField,pHVar3);
  pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<EAppliedStatus>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar3,_Method_Helpers_Events_Event<EAppliedStatus>__ctor__);
  this->super._OnStatusRemoved_k__BackingField =
       (Helpers_Events_Event_EAppliedStatus__o *)pHVar3;
  func_0x00018044ee10(&this->super._OnStatusRemoved_k__BackingField,pHVar3);
  this->super._CooldownMultiplierDueToSoak_k__BackingField = 1.0;
  this->super.super.CharacterType = 1;
  this->super.super.PlayerID = _Str_;
  func_0x00018044ee10(&this->super.super.PlayerID,_Str_);
  this->super.super.UseDefaultMecanim = true;
  this->super.super.DisableAnimatorLogs = true;
  this->super.super.SendStateChangeEvents = true;
  this->super.super.OptimizeForMobile = true;
  return;
}


// RVA 0x712b30


void World_Characters_PlayerCharacter___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  int32_t iVar3;
  Helpers_Events_Event_T0__T1__T2__T3__o *__this;
  Helpers_Events_Event_PlayerCharacter__GridCellId__GridCellId__o **ppHVar4;
  ulonglong uVar5;
  bool bVar6;
  
  iVar3 = UnityEngine_Animator__StringToHash(_Str_Spawn);
  World_Characters_PlayerCharacter_TypeInfo->static_fields->SPAWN_ANIMATION_ANIM_HASH = iVar3;
  __this = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(
                              Helpers_Events_Event<PlayerCharacter__GridCellId__GridCellId>_TypeInfo
                              );
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this,_Method_Helpers_Events_Event<PlayerCharacter__GridCellId__GridCellId>__ctor__);
  World_Characters_PlayerCharacter_TypeInfo->static_fields->OnPlayerGridCellChanged =
       (Helpers_Events_Event_PlayerCharacter__GridCellId__GridCellId__o *)__this;
  ppHVar4 = &World_Characters_PlayerCharacter_TypeInfo->static_fields->OnPlayerGridCellChanged;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppHVar4 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar2 == *puVar1;
      if (bVar6) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppHVar4 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x712b20


bool World_Characters_PlayerCharacter__World_Characters_IAttackableEntity_get_IsPlayer
               (World_Characters_PlayerCharacter_o *__this,MethodInfo *method)

{
  return this->super.super.CharacterType == 0;
}


