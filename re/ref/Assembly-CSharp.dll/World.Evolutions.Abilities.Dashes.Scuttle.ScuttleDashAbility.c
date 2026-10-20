// RVA 0x692bb0


void World_Evolutions_Abilities_Dashes_Scuttle_ScuttleDashAbility__OnDestroy
               (World_Evolutions_Abilities_Dashes_Scuttle_ScuttleDashAbility_o *__this,
               MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  MoreMountains_Tools_MMCooldown_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  
  MoreMountains_TopDownEngine_CharacterAbility__OnDestroy
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  this->super.super._markDashEndedCallback =
       (System_Action_ADashCharacterAbility__o *)0x0;
  func_0x00018044ee10(&this->super.super._markDashEndedCallback);
  this->super.super._StatCharacter_k__BackingField =
       (World_Characters_IStatCharacter_o *)0x0;
  func_0x00018044ee10(&this->super.super._StatCharacter_k__BackingField);
  this->super.super._mainCamera = (UnityEngine_Camera_o *)0x0;
  func_0x00018044ee10(&this->super.super._mainCamera);
  __this_01 = this->_eventBinder;
  if (__this_01 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_01);
    pMVar1 = this->super.super._cooldown;
    this->_hasArthropod = false;
    if (pMVar1 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
      (pMVar1->fields).RefillDuration = this->_originalCooldownDuration;
      this->super.super._abilityStartedAudioEvent = this->_regularLegsSfx;
      func_0x00018044ee10(&this->super.super._abilityStartedAudioEvent);
      World_Evolutions_Abilities_Dashes_ADashCharacterAbility__SetForceWalking
                ((World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)__this,false);
      x = (UnityEngine_Object_o *)this->super.super.super._animator;
      bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        __this_00 = this->super.super.super._animator;
        if (*(int *)&(World_Evolutions_Abilities_Dashes_ADashCharacterAbility_TypeInfo->_2).
                     field_0x1c == 0) {
          func_0x00018044fe60(World_Evolutions_Abilities_Dashes_ADashCharacterAbility_TypeInfo);
        }
        if (__this_00 == (UnityEngine_Animator_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        UnityEngine_Animator__SetFloat
                  (__this_00,
                   World_Evolutions_Abilities_Dashes_ADashCharacterAbility_TypeInfo->static_fields->
                   WALK_SPEED_MULTPILER_PARAM_HASH,1.0);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x692900


void World_Evolutions_Abilities_Dashes_Scuttle_ScuttleDashAbility__InitializeAbility
               (World_Evolutions_Abilities_Dashes_Scuttle_ScuttleDashAbility_o *__this,
               float arthropodCooldownDurationMultiplier,MethodInfo *method)

{
  float fVar1;
  Helpers_Events_EventBinder_o *pHVar2;
  MoreMountains_Tools_MMCooldown_o *pMVar3;
  World_Characters_PlayerCharacter_o *pWVar4;
  EvolutionHandler_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar5;
  char cVar6;
  bool bVar7;
  System_Action_T0__T1__T2__T3__o *listener;
  
  if (cRam0000000184bde3fc == '\0') {
    il2cpp_init_metadata(&System_Action<EEvolutionAbilityId__ESpecializationAbilityId>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<EEvolutionAbilityId__ESpecializationAbilityId>__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Dashes_Scuttle_ScuttleDashAbility_OnPlayerChoseSpecialisation__
                 );
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bde3fc = '\x01';
  }
  pHVar2 = this->_eventBinder;
  if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar2);
    pMVar3 = this->super.super._cooldown;
    if (pMVar3 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
      fVar1 = (pMVar3->fields).RefillDuration;
      this->_originalCooldownDuration = fVar1;
      this->_arthropodCooldownDurationMultiplier = arthropodCooldownDurationMultiplier;
      this->_hasArthropod = false;
      (pMVar3->fields).RefillDuration = fVar1;
      this->super.super._abilityStartedAudioEvent = this->_regularLegsSfx;
      func_0x00018044ee10(&this->super.super._abilityStartedAudioEvent);
      World_Evolutions_Abilities_Dashes_ADashCharacterAbility__SetForceWalking
                ((World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)__this,false);
      World_Evolutions_Abilities_Dashes_ADashCharacterAbility__SetWalkingSpeed
                ((World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)__this,1.0);
      if (this->super.super._StatCharacter_k__BackingField !=
          (World_Characters_IStatCharacter_o *)0x0) {
        cVar6 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo);
        if (cVar6 == '\0') {
          return;
        }
        pWVar4 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField
        ;
        if ((pWVar4 != (World_Characters_PlayerCharacter_o *)0x0) &&
           (__this_00 = (pWVar4->fields)._evolutionHandler, __this_00 != (EvolutionHandler_o *)0x0))
        {
          bVar7 = EvolutionHandler__HasSpecialization(__this_00,0x3c);
          if (bVar7) {
            this->super.super._abilityStartedAudioEvent =
                 this->_arthropodLegsSfx;
            this->_hasArthropod = true;
            func_0x00018044ee10(&this->super.super._abilityStartedAudioEvent);
            pMVar3 = this->super.super._cooldown;
            if (pMVar3 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
              (*(__this->klass->vtable)._39_DoSetCooldown.methodPtr)
                        (__this,(pMVar3->fields).RefillDuration,
                         (__this->klass->vtable)._39_DoSetCooldown.method);
              this->_hasArthropod = bVar7;
              return;
            }
          }
          else {
            this->_hasArthropod = bVar7;
            pHVar2 = this->_eventBinder;
            if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(World_WorldEvents_TypeInfo);
            }
            source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                     World_WorldEvents_TypeInfo->static_fields->PlayerChoseSpecializationLogic;
            listener = (System_Action_T0__T1__T2__T3__o *)
                       func_0x00018044fd60(
                                          System_Action<EEvolutionAbilityId__ESpecializationAbilityId>_TypeInfo
                                          );
            System_Action<int__int>___ctor();
            if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
              Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                        (pHVar2,source,listener,false,1000,
                         _Method_Helpers_Events_EventBinder_Bind<EEvolutionAbilityId__ESpecializationAbilityId>__
                        );
              return;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x692760


void World_Evolutions_Abilities_Dashes_Scuttle_ScuttleDashAbility__DoStartDash
               (World_Evolutions_Abilities_Dashes_Scuttle_ScuttleDashAbility_o *__this,
               MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *__this_00;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar2;
  World_Evolutions_Abilities_Dashes_Scuttle_ScuttleDashAbility_c *pWVar3;
  code *pcVar4;
  float fVar5;
  bool bVar6;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar7;
  float fVar8;
  UnityEngine_Vector3_o UStack_18;
  
  if (this->_hasArthropod != false) {
    pMVar1 = this->super.super.super._controller;
    if (pMVar1 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0) goto code_r0x000180692883;
    fVar8 = (pMVar1->fields).CurrentDirection.fields.x;
    if (0.0 < fVar8) {
code_r0x0001806927b5:
      fVar8 = 1.0;
    }
    else if (0.0 <= fVar8) {
      if (0.0 <= (pMVar1->fields).CurrentDirection.fields.y) goto code_r0x0001806927b5;
      fVar8 = -1.0;
    }
    else {
      fVar8 = -1.0;
    }
    (pMVar1->fields).CurrentDirection.fields.x = fVar8;
    (pMVar1->fields).CurrentDirection.fields.y = 0.0;
    (pMVar1->fields).CurrentDirection.fields.z = 0.0;
  }
  pMVar2 = this->super.super.super._movement;
  if (pMVar2 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
    (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)();
    pMVar1 = this->super.super.super._controller;
    if (pMVar1 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
      (pMVar1->fields).FreeMovement = false;
      this->super._dashing = true;
      this->super._dashTimer = 0.0;
      __this_01 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
      if (__this_01 != (UnityEngine_Transform_o *)0x0) {
        pUVar7 = UnityEngine_Transform__get_position(&UStack_18,__this_01);
        fVar8 = (pUVar7->fields).z;
        fVar5 = (pUVar7->fields).y;
        pWVar3 = __this->klass;
        this->super._dashOrigin.fields.x = (pUVar7->fields).x;
        this->super._dashOrigin.fields.y = fVar5;
        this->super._dashOrigin.fields.z = fVar8;
        (*(pWVar3->vtable)._46_HandleDashMode.methodPtr)
                  (__this,(pWVar3->vtable)._46_HandleDashMode.method);
        World_Evolutions_Abilities_Dashes_ADashCharacterAbility__SetForceWalking
                  ((World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)__this,true);
        x = (UnityEngine_Object_o *)this->super.super.super._animator;
        bVar6 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
        if (bVar6) {
          __this_00 = this->super.super.super._animator;
          if (*(int *)&(World_Evolutions_Abilities_Dashes_ADashCharacterAbility_TypeInfo->_2).
                       field_0x1c == 0) {
            func_0x00018044fe60(World_Evolutions_Abilities_Dashes_ADashCharacterAbility_TypeInfo);
          }
          if (__this_00 == (UnityEngine_Animator_o *)0x0) {
            /*NullRef*/ THROW();
            return;
          }
          UnityEngine_Animator__SetFloat
                    (__this_00,
                     World_Evolutions_Abilities_Dashes_ADashCharacterAbility_TypeInfo->static_fields
                     ->WALK_SPEED_MULTPILER_PARAM_HASH,3.0);
        }
        return;
      }
    }
  }
code_r0x000180692883:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x692890


void World_Evolutions_Abilities_Dashes_Scuttle_ScuttleDashAbility__DoStopDash
               (World_Evolutions_Abilities_Dashes_Scuttle_ScuttleDashAbility_o *__this,
               MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *__this_00;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar1;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  
  pMVar1 = this->super.super.super._movement;
  if (pMVar1 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
    (*(pMVar1->klass->vtable)._12_ChangeState.methodPtr)();
    pMVar2 = this->super.super.super._controller;
    if (pMVar2 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
      (pMVar2->fields).FreeMovement = true;
      this->super._dashing = false;
      World_Evolutions_Abilities_Dashes_ADashCharacterAbility__SetForceWalking
                ((World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)__this,false);
      x = (UnityEngine_Object_o *)this->super.super.super._animator;
      bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        __this_00 = this->super.super.super._animator;
        if (*(int *)&(World_Evolutions_Abilities_Dashes_ADashCharacterAbility_TypeInfo->_2).
                     field_0x1c == 0) {
          func_0x00018044fe60(World_Evolutions_Abilities_Dashes_ADashCharacterAbility_TypeInfo);
        }
        if (__this_00 == (UnityEngine_Animator_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        UnityEngine_Animator__SetFloat
                  (__this_00,
                   World_Evolutions_Abilities_Dashes_ADashCharacterAbility_TypeInfo->static_fields->
                   WALK_SPEED_MULTPILER_PARAM_HASH,1.0);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x692730


void World_Evolutions_Abilities_Dashes_Scuttle_ScuttleDashAbility__DoSetCooldown
               (World_Evolutions_Abilities_Dashes_Scuttle_ScuttleDashAbility_o *__this,
               float cooldown,MethodInfo *method)

{
  MoreMountains_Tools_MMCooldown_o *pMVar1;
  code *pcVar2;
  float fVar3;
  
  pMVar1 = this->super.super._cooldown;
  if (pMVar1 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
    fVar3 = cooldown * this->_arthropodCooldownDurationMultiplier;
    if (fVar3 <= 0.01) {
      fVar3 = 0.01;
    }
    (pMVar1->fields).RefillDuration = fVar3;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6925b0


bool World_Evolutions_Abilities_Dashes_Scuttle_ScuttleDashAbility__CheckIfPlayerHasArthropod
               (World_Evolutions_Abilities_Dashes_Scuttle_ScuttleDashAbility_o *__this,
               MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  EvolutionHandler_o *__this_00;
  MoreMountains_Tools_MMCooldown_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if ((pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) &&
     (__this_00 = (pWVar1->fields)._evolutionHandler, __this_00 != (EvolutionHandler_o *)0x0)) {
    bVar4 = EvolutionHandler__HasSpecialization(__this_00,0x3c);
    if (bVar4) {
      this->super.super._abilityStartedAudioEvent = this->_arthropodLegsSfx;
      this->_hasArthropod = true;
      func_0x00018044ee10(&this->super.super._abilityStartedAudioEvent);
      pMVar2 = this->super.super._cooldown;
      if (pMVar2 == (MoreMountains_Tools_MMCooldown_o *)0x0) goto code_r0x0001806926ab;
      (*(__this->klass->vtable)._39_DoSetCooldown.methodPtr)
                (__this,(pMVar2->fields).RefillDuration,
                 (__this->klass->vtable)._39_DoSetCooldown.method);
    }
    return bVar4;
  }
code_r0x0001806926ab:
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x692c80


void World_Evolutions_Abilities_Dashes_Scuttle_ScuttleDashAbility__OnPlayerChoseSpecialisation
               (World_Evolutions_Abilities_Dashes_Scuttle_ScuttleDashAbility_o *__this,
               int32_t ability,int32_t specialization,MethodInfo *method)

{
  MoreMountains_Tools_MMCooldown_o *pMVar1;
  Helpers_Events_EventBinder_o *__this_00;
  code *pcVar2;
  
  if (specialization != 0x3c) {
    return;
  }
  this->super.super._abilityStartedAudioEvent = this->_arthropodLegsSfx;
  this->_hasArthropod = true;
  func_0x00018044ee10(&this->super.super._abilityStartedAudioEvent);
  pMVar1 = this->super.super._cooldown;
  if (pMVar1 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
    (*(__this->klass->vtable)._39_DoSetCooldown.methodPtr)
              (__this,(pMVar1->fields).RefillDuration,
               (__this->klass->vtable)._39_DoSetCooldown.method);
    __this_00 = this->_eventBinder;
    if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__UnBind(__this_00);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x692d70


void World_Evolutions_Abilities_Dashes_Scuttle_ScuttleDashAbility__SetArthropodScuttle
               (World_Evolutions_Abilities_Dashes_Scuttle_ScuttleDashAbility_o *__this,
               MethodInfo *method)

{
  MoreMountains_Tools_MMCooldown_o *pMVar1;
  code *pcVar2;
  
  this->super.super._abilityStartedAudioEvent = this->_arthropodLegsSfx;
  this->_hasArthropod = true;
  func_0x00018044ee10(&this->super.super._abilityStartedAudioEvent);
  pMVar1 = this->super.super._cooldown;
  if (pMVar1 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
                                            (*(__this->klass->vtable)._39_DoSetCooldown.methodPtr)
              (__this,(pMVar1->fields).RefillDuration,
               (__this->klass->vtable)._39_DoSetCooldown.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6926c0


void World_Evolutions_Abilities_Dashes_Scuttle_ScuttleDashAbility__DetermineArthropodDirection
               (World_Evolutions_Abilities_Dashes_Scuttle_ScuttleDashAbility_o *__this,
               MethodInfo *method)

{
  float fVar1;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar2;
  code *pcVar3;
  
  pMVar2 = this->super.super.super._controller;
  if (pMVar2 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  fVar1 = (pMVar2->fields).CurrentDirection.fields.x;
  if ((fVar1 <= 0.0) && ((fVar1 < 0.0 || ((pMVar2->fields).CurrentDirection.fields.y < 0.0)))) {
    (pMVar2->fields).CurrentDirection.fields.x = -1.0;
    (pMVar2->fields).CurrentDirection.fields.y = 0.0;
    (pMVar2->fields).CurrentDirection.fields.z = 0.0;
    return;
  }
  (pMVar2->fields).CurrentDirection.fields.x = 1.0;
  (pMVar2->fields).CurrentDirection.fields.y = 0.0;
  (pMVar2->fields).CurrentDirection.fields.z = 0.0;
  return;
}


// RVA 0x692d00


void World_Evolutions_Abilities_Dashes_Scuttle_ScuttleDashAbility__ResetToInitialState
               (World_Evolutions_Abilities_Dashes_Scuttle_ScuttleDashAbility_o *__this,
               MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *__this_00;
  MoreMountains_Tools_MMCooldown_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  
  this->_hasArthropod = false;
  pMVar1 = this->super.super._cooldown;
  if (pMVar1 == (MoreMountains_Tools_MMCooldown_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  (pMVar1->fields).RefillDuration = this->_originalCooldownDuration;
  this->super.super._abilityStartedAudioEvent = this->_regularLegsSfx;
  func_0x00018044ee10(&this->super.super._abilityStartedAudioEvent);
  World_Evolutions_Abilities_Dashes_ADashCharacterAbility__SetForceWalking
            ((World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)__this,false);
  x = (UnityEngine_Object_o *)this->super.super.super._animator;
  bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    __this_00 = this->super.super.super._animator;
    if (*(int *)&(World_Evolutions_Abilities_Dashes_ADashCharacterAbility_TypeInfo->_2).field_0x1c
        == 0) {
      func_0x00018044fe60(World_Evolutions_Abilities_Dashes_ADashCharacterAbility_TypeInfo);
    }
    if (__this_00 == (UnityEngine_Animator_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Animator__SetFloat
              (__this_00,
               World_Evolutions_Abilities_Dashes_ADashCharacterAbility_TypeInfo->static_fields->
               WALK_SPEED_MULTPILER_PARAM_HASH,1.0);
  }
  return;
}


// RVA 0x692dd0


void World_Evolutions_Abilities_Dashes_Scuttle_ScuttleDashAbility___ctor
               (World_Evolutions_Abilities_Dashes_Scuttle_ScuttleDashAbility_o *__this,
               MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  code *pcVar3;
  float fVar4;
  undefined8 uVar5;
  UnityEngine_Keyframe_array *keys;
  UnityEngine_AnimationCurve_o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  UnityEngine_Keyframe_Fields UStack_68;
  UnityEngine_Keyframe_Fields UStack_48;
  undefined4 uStack_2c;
  UnityEngine_Keyframe_Fields UStack_28;
  
  if (cRam0000000184bde3fe == '\0') {
    UStack_48.m_OutWeight = -9.659209e-39;
    uStack_2c = 1;
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    cRam0000000184bde3fe = '\x01';
  }
  this->_arthropodCooldownDurationMultiplier = 1.0;
  UStack_48.m_OutWeight = -9.65925e-39;
  uStack_2c = 1;
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  UStack_48.m_OutWeight = -9.659268e-39;
  uStack_2c = 1;
  Helpers_Events_EventBinder___ctor(__this_01);
  this->_eventBinder = __this_01;
  UStack_48.m_OutWeight = -9.659299e-39;
  uStack_2c = 1;
  func_0x00018044ee10(&this->_eventBinder,__this_01);
  this->super.DashMode = 1;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar4 = (pUVar2->forwardVector).fields.y;
  fVar1 = (pUVar2->forwardVector).fields.z;
  this->super.DashDirection.fields.x = (pUVar2->forwardVector).fields.x;
  this->super.DashDirection.fields.y = fVar4;
  this->super.DashDirection.fields.z = fVar1;
  this->super.DashDistance = 6.0;
  this->super.DashDuration = 0.2;
  keys = (UnityEngine_Keyframe_array *)func_0x00018044ee90(UnityEngine_Keyframe___TypeInfo,2);
  UStack_68.m_Time = 0.0;
  UStack_68.m_Value = 0.0;
  UStack_68.m_InTangent = 0.0;
  UStack_68.m_OutTangent = 0.0;
  UStack_68.m_WeightedMode = 0;
  UStack_68.m_InWeight = 0.0;
  UStack_68.m_OutWeight = 0.0;
  UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_68,0.0,0.0);
  if (keys != (UnityEngine_Keyframe_array *)0x0) {
    if ((int)keys->max_length != 0) {
      UStack_28.m_Time = UStack_68.m_Time;
      UStack_28.m_Value = UStack_68.m_Value;
      UStack_28.m_InTangent = UStack_68.m_InTangent;
      UStack_28.m_OutTangent = UStack_68.m_OutTangent;
      UStack_28.m_WeightedMode = UStack_68.m_WeightedMode;
      UStack_28.m_InWeight = UStack_68.m_InWeight;
      UStack_28.m_OutWeight = UStack_68.m_OutWeight;
      keys->m_Items[0].fields.m_Time = UStack_68.m_Time;
      keys->m_Items[0].fields.m_Value = UStack_68.m_Value;
      keys->m_Items[0].fields.m_InTangent = UStack_68.m_InTangent;
      keys->m_Items[0].fields.m_OutTangent = UStack_68.m_OutTangent;
      keys->m_Items[0].fields.m_OutTangent = UStack_68.m_OutTangent;
      keys->m_Items[0].fields.m_WeightedMode = UStack_68.m_WeightedMode;
      keys->m_Items[0].fields.m_InWeight = UStack_68.m_InWeight;
      keys->m_Items[0].fields.m_OutWeight = UStack_68.m_OutWeight;
      UStack_48.m_Time = 0.0;
      UStack_48.m_Value = 0.0;
      UStack_48.m_InTangent = 0.0;
      UStack_48.m_OutTangent = 0.0;
      UStack_48.m_WeightedMode = 0;
      UStack_48.m_InWeight = 0.0;
      UStack_48.m_OutWeight = 0.0;
      UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_48,1.0,1.0);
      if (1 < (uint)keys->max_length) {
        UStack_28.m_Time = UStack_48.m_Time;
        UStack_28.m_Value = UStack_48.m_Value;
        uVar5 = UStack_28._0_8_;
        UStack_28.m_InTangent = UStack_48.m_InTangent;
        UStack_28.m_OutTangent = UStack_48.m_OutTangent;
        UStack_28.m_WeightedMode = UStack_48.m_WeightedMode;
        UStack_28.m_OutWeight = UStack_48.m_OutWeight;
        UStack_28.m_InWeight = UStack_48.m_InWeight;
        UStack_28.m_Time = UStack_48.m_Time;
        UStack_28.m_Value = UStack_48.m_Value;
        keys->m_Items[1].fields.m_Time = UStack_28.m_Time;
        keys->m_Items[1].fields.m_Value = UStack_28.m_Value;
        keys->m_Items[1].fields.m_InTangent = UStack_48.m_InTangent;
        keys->m_Items[1].fields.m_OutTangent = UStack_48.m_OutTangent;
        keys->m_Items[1].fields.m_OutTangent = UStack_48.m_OutTangent;
        keys->m_Items[1].fields.m_WeightedMode = UStack_48.m_WeightedMode;
        keys->m_Items[1].fields.m_InWeight = UStack_48.m_InWeight;
        keys->m_Items[1].fields.m_OutWeight = UStack_48.m_OutWeight;
        UStack_28._0_8_ = uVar5;
        __this_00 = (UnityEngine_AnimationCurve_o *)
                    func_0x00018044fd60(UnityEngine_AnimationCurve_TypeInfo);
        UnityEngine_AnimationCurve___ctor(__this_00,keys);
        this->super.DashCurve = __this_00;
        func_0x00018044ee10(&this->super.DashCurve);
        pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
        fVar4 = (pUVar2->zeroVector).fields.y;
        fVar1 = (pUVar2->zeroVector).fields.z;
        this->super._dashAngle.fields.x = (pUVar2->zeroVector).fields.x;
        this->super._dashAngle.fields.y = fVar4;
        this->super._dashAngle.fields.z = fVar1;
        if (*(int *)&(World_Evolutions_Abilities_Dashes_ADashCharacterAbility_TypeInfo->_2).
                     field_0x1c == 0) {
          func_0x00018044fe60();
        }
        MoreMountains_TopDownEngine_CharacterAbility___ctor
                  ((Unity_Cinemachine_CinemachineConfiner_o *)__this);
        return;
      }
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


