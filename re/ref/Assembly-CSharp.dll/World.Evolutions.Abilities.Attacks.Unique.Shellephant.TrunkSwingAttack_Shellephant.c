// RVA 0x6f7390


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_TrunkSwingAttack_Shellephant__Initialization
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_TrunkSwingAttack_Shellephant_o
                *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  UnityEngine_Component_o *__this_00;
  World_AI_AIDetectionController_o *pWVar5;
  ulonglong uVar6;
  bool bVar7;
  
  World_Evolutions_Abilities_Attacks_CharacterMeleeAttack__Initialization
            ((World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_o *)__this);
  __this_00 = (UnityEngine_Component_o *)
              (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                        (__this,(__this->klass->vtable)._6_get_Owner.method);
  if (__this_00 == (UnityEngine_Component_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pWVar5 = (World_AI_AIDetectionController_o *)
           UnityEngine_Component__GetComponent<object>
                     (__this_00,_Method_UnityEngine_Component_GetComponent<AIDetectionController>__)
  ;
  ppWVar1 = &this->_aiDetectionController;
  this->_aiDetectionController = pWVar5;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar3 == *puVar2;
      if (bVar7) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


// RVA 0x6f7320


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Attacks_Unique_Shellephant_TrunkSwingAttack_Shellephant__CoLaunchAttack
          (World_Evolutions_Abilities_Attacks_Unique_Shellephant_TrunkSwingAttack_Shellephant_o
           *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde756 == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_Unique_Shellephant_TrunkSwingAttack_Shellephant_<CoLaunchAttack>d__8_TypeInfo
                 );
    cRam0000000184bde756 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_Unique_Shellephant_TrunkSwingAttack_Shellephant_<CoLaunchAttack>d__8_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x6f7490


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_TrunkSwingAttack_Shellephant___ctor
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_TrunkSwingAttack_Shellephant_o
                *__this,MethodInfo *method)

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
  
  this->_minDotProductNeededToPickRandomly = 0.7;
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


// RVA 0x6f7410


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_TrunkSwingAttack_Shellephant___cctor
               (MethodInfo *method)

{
  int32_t iVar1;
  
  if (cRam0000000184bde757 == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_Unique_Shellephant_TrunkSwingAttack_Shellephant_TypeInfo
                 );
    il2cpp_init_metadata(&Str_Swing);
    il2cpp_init_metadata(&Str_SwingLeft);
    cRam0000000184bde757 = '\x01';
  }
  iVar1 = UnityEngine_Animator__StringToHash(_Str_SwingLeft);
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_TrunkSwingAttack_Shellephant_TypeInfo->
  static_fields->SWING_LEFT_ANIM_PARAM = iVar1;
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Swing);
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_TrunkSwingAttack_Shellephant_TypeInfo->
  static_fields->SWING_ANIM_HASH = iVar1;
  return;
}


// RVA 0x6f72b0


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Attacks_Unique_Shellephant_TrunkSwingAttack_Shellephant__<>n__0
          (World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player_o *__this,
          MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Gyroscope_o *__this_00;
  System_Collections_IEnumerator_o *pSVar2;
  
  if (DAT_184bde438 == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_<CoLaunchAttack>d__29_TypeInfo
                 );
    DAT_184bde438 = '\x01';
  }
  __this_00 = (UnityEngine_Gyroscope_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_<CoLaunchAttack>d__29_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24___ctor(__this_00,0);
  if (__this_00 != (UnityEngine_Gyroscope_o *)0x0) {
    __this_00[1].monitor = __this;
    func_0x00018044ee10(&__this_00[1].monitor,__this);
    return (System_Collections_IEnumerator_o *)__this_00;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_IEnumerator_o *)(*pcVar1)();
  return pSVar2;
}


