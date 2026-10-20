// RVA 0x6f7270


void World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player__OnDisable
               (World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player_o *__this,
               MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Animator_o *obj;
  longlong lVar2;
  code *pcVar3;
  
  World_Evolutions_Abilities_Attacks_CharacterMeleeAttack__OnDisable
            ((World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_o *)__this);
  if (cRam0000000184bde785 == '\0') {
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player_TypeInfo
                  ,0);
    cRam0000000184bde785 = '\x01';
  }
  obj = this->_swingingAnimator;
  if (*(int *)&(World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player_TypeInfo->
               _2).field_0x1c == 0) {
    func_0x00018044fe60(
                       World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player_TypeInfo
                       );
  }
  if (obj != (UnityEngine_Animator_o *)0x0) {
    iVar1 = World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player_TypeInfo->
            static_fields->SWING_ANIM_HASH;
    if (DAT_184bf0932 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,
                    iVar1,0,0);
      DAT_184bf0932 = '\x01';
    }
    if (obj != (UnityEngine_Animator_o *)0x0) {
      lVar2 = (obj->fields).super.super.super.m_CachedPtr;
      if (lVar2 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf0ac8 == (code *)0x0) {
        _DAT_184bf0ac8 = (code *)FUN_18044fe30(&UNK_183ab8c50);
      }
                                              (*_DAT_184bf0ac8)(lVar2,iVar1,0);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f7180


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player__CoLaunchAttack
          (World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player_o *__this,
          MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde784 == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player_<CoLaunchAttack>d__3_TypeInfo
                 );
    cRam0000000184bde784 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player_<CoLaunchAttack>d__3_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x6f7290


void World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player__TurnWeaponOff
               (World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player_o *__this,
               MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Animator_o *obj;
  longlong lVar2;
  code *pcVar3;
  
  World_Evolutions_Abilities_Attacks_CharacterMeleeAttack__TurnWeaponOff
            ((World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_o *)__this);
  if (cRam0000000184bde785 == '\0') {
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player_TypeInfo
                  ,0);
    cRam0000000184bde785 = '\x01';
  }
  obj = this->_swingingAnimator;
  if (*(int *)&(World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player_TypeInfo->
               _2).field_0x1c == 0) {
    func_0x00018044fe60(
                       World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player_TypeInfo
                       );
  }
  if (obj != (UnityEngine_Animator_o *)0x0) {
    iVar1 = World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player_TypeInfo->
            static_fields->SWING_ANIM_HASH;
    if (DAT_184bf0932 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,
                    iVar1,0,0);
      DAT_184bf0932 = '\x01';
    }
    if (obj != (UnityEngine_Animator_o *)0x0) {
      lVar2 = (obj->fields).super.super.super.m_CachedPtr;
      if (lVar2 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf0ac8 == (code *)0x0) {
        _DAT_184bf0ac8 = (code *)FUN_18044fe30(&UNK_183ab8c50);
      }
                                              (*_DAT_184bf0ac8)(lVar2,iVar1,0);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f71f0


void World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player__DisableTrunk
               (World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player_o *__this,
               MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Animator_o *obj;
  longlong lVar2;
  code *pcVar3;
  
  if (cRam0000000184bde785 == '\0') {
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player_TypeInfo
                 );
    cRam0000000184bde785 = '\x01';
  }
  obj = this->_swingingAnimator;
  if (*(int *)&(World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player_TypeInfo->
               _2).field_0x1c == 0) {
    func_0x00018044fe60(
                       World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player_TypeInfo
                       );
  }
  if (obj != (UnityEngine_Animator_o *)0x0) {
    iVar1 = World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player_TypeInfo->
            static_fields->SWING_ANIM_HASH;
    if (DAT_184bf0932 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,
                    iVar1,0,0);
      DAT_184bf0932 = '\x01';
    }
    if (obj != (UnityEngine_Animator_o *)0x0) {
      lVar2 = (obj->fields).super.super.super.m_CachedPtr;
      if (lVar2 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf0ac8 == (code *)0x0) {
        _DAT_184bf0ac8 = (code *)FUN_18044fe30(&UNK_183ab8c50);
      }
                                              (*_DAT_184bf0ac8)(lVar2,iVar1,0);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f7310


void World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player___ctor
               (World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player_o *__this,
               MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_Fields *pWVar3;
  float fVar4;
  UnityEngine_Events_UnityEvent_o *pUVar5;
  Helpers_Events_EventBinder_o *__this_00;
  TriggerWhenReadyEvent_o *__this_01;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->super._attackIntroAnimationTelegraphingDuration = 0.3;
  this->super.ActiveDuration = 1.0;
  this->super.StunDuration = 0.5;
  pUVar5 = (UnityEngine_Events_UnityEvent_o *)
           func_0x00018044fd60(UnityEngine_Events_UnityEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(pUVar5);
  this->super._onAttackStarted = pUVar5;
  func_0x00018044ee10(&this->super._onAttackStarted);
  pUVar5 = (UnityEngine_Events_UnityEvent_o *)
           func_0x00018044fd60(UnityEngine_Events_UnityEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(pUVar5);
  this->super._onAttackFinished = pUVar5;
  func_0x00018044ee10(&this->super._onAttackFinished);
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->super._eventBinder = __this_00;
  func_0x00018044ee10(&this->super._eventBinder);
  if (*(int *)&(World_Evolutions_Abilities_Attacks_EICCharacterAttack_TypeInfo->_2).field_0x1c == 0)
  {
    func_0x00018044fe60();
  }
  this->super.super._TimeLastUsed_k__BackingField = -100.0;
  this->super.super.DurationToAffectMovementSpeed = 0.5;
  this->super.super.IsConsideredAnActualAttack = true;
  this->super.super.AttackCooldown = 1.0;
  this->super.super.AllOtherAttacksCooldown = 0.5;
  this->super.super._stoppingDistanceRange.fields.x = 0.0;
  this->super.super._stoppingDistanceRange.fields.y = 3.0;
  __this_01 = (TriggerWhenReadyEvent_o *)func_0x00018044fd60(TriggerWhenReadyEvent_TypeInfo);
  TriggerWhenReadyEvent___ctor(__this_01);
  this->super.super.OnAttackInitialized = __this_01;
  func_0x00018044ee10(&this->super.super.OnAttackInitialized,__this_01,in_R8,in_R9,
                      unaff_RDI);
  this->super.super.super.WeaponCurrentlyActive = true;
  this->super.super.super.InputAuthorized = true;
  this->super.super.super.TriggerMode = 1;
  this->super.super.super.DelayBeforeUseReleaseInterruption = true;
  this->super.super.super.TimeBetweenUsesReleaseInterruption = true;
  this->super.super.super.BurstLength = 3;
  this->super.super.super.BurstTimeBetweenShots = 0.1;
  this->super.super.super.MagazineSize = 0x1e;
  this->super.super.super.ReloadTime = 2.0;
  this->super.super.super.AmmoConsumedPerShot = 1;
  this->super.super.super.AutoDestroyWhenEmptyDelay = 1.0;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar4 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  pWVar3 = &this->super.super;
  (pWVar3->super).WeaponAttachmentOffset.fields.x = (pUVar2->zeroVector).fields.x;
  (pWVar3->super).WeaponAttachmentOffset.fields.y = fVar4;
  this->super.super.super.WeaponAttachmentOffset.fields.z = fVar1;
  this->super.super.super.FlipWeaponOnCharacterFlip = true;
  this->super.super.super.RightFacingFlipValue.fields.x = 1.0;
  this->super.super.super.RightFacingFlipValue.fields.y = 1.0;
  this->super.super.super.RightFacingFlipValue.fields.z = 1.0;
  this->super.super.super.LeftFacingFlipValue.fields.x = -1.0;
  this->super.super.super.LeftFacingFlipValue.fields.y = 1.0;
  this->super.super.super.LeftFacingFlipValue.fields.z = 1.0;
  this->super.super.super.WeaponShouldFlip = true;
  this->super.super.super._movementMultiplierStorage = 1.0;
  this->super.super.super._lastShootRequestAt = -3.4028235e+38;
  this->super.super.super._lastTurnWeaponOnAt = -3.4028235e+38;
  return;
}


// RVA 0x6f72c0


void World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player___cctor
               (MethodInfo *method)

{
  int32_t iVar1;
  
  if (cRam0000000184bde786 == '\0') {
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player_TypeInfo
                 );
    il2cpp_init_metadata(&Str_IsSwinging);
    cRam0000000184bde786 = '\x01';
  }
  iVar1 = UnityEngine_Animator__StringToHash(_Str_IsSwinging);
  World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player_TypeInfo->static_fields->
  SWING_ANIM_HASH = iVar1;
  return;
}


