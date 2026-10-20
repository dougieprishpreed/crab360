// RVA 0x6a1810


int32_t World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack__get_ChargeState
                  (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *__this,
                  MethodInfo *method)

{
  return this->__chargeState;
}


// RVA 0x6a18a0


void World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack__set_ChargeState
               (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *__this,
               int32_t value,MethodInfo *method)

{
  Helpers_Events_Event_uint__o *__this_00;
  
  if (this->__chargeState != value) {
    __this_00 = (Helpers_Events_Event_uint__o *)this->OnChargeStateChange;
    this->__chargeState = value;
    if (__this_00 != (Helpers_Events_Event_uint__o *)0x0) {
      Helpers_Events_Event<int>__Invoke
                (__this_00,value,
                 _Method_Helpers_Events_Event<CharacterChargedRangedAttack_EChargeState>_Invoke__);
    }
  }
  return;
}


// RVA 0x6a1890


float World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack__get_MaxChargeTime
                (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *__this,
                MethodInfo *method)

{
  return this->_MaxChargeTime_k__BackingField;
}


// RVA 0x6a1970


void World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack__set_MaxChargeTime
               (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *__this,
               float value,MethodInfo *method)

{
  this->_MaxChargeTime_k__BackingField = value;
  return;
}


// RVA 0x6a1860


UnityEngine_Vector2_o
World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack__get_DistanceRange
          (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *__this,
          MethodInfo *method)

{
  return (UnityEngine_Vector2_o)this->_DistanceRange_k__BackingField.fields;
}


// RVA 0x6a1950


void World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack__set_DistanceRange
               (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *__this,
               UnityEngine_Vector2_o value,MethodInfo *method)

{
  this->_DistanceRange_k__BackingField.fields = value.fields;
  return;
}


// RVA 0x6a1850


System_Func_VisualElement__o *
World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack__get_DistanceChargeCurve
          (UnityEngine_UIElements_TreeView_o *__this,MethodInfo *method)

{
  return this->m_MakeItem;
}


// RVA 0x6a1930


void World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack__set_DistanceChargeCurve
               (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *__this,
               UnityEngine_AnimationCurve_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_AnimationCurve_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_DistanceChargeCurve_k__BackingField = value;
  ppUVar3 = &this->_DistanceChargeCurve_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x6a1830


UnityEngine_Vector2_o
World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack__get_DamageMultiplierRange
          (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *__this,
          MethodInfo *method)

{
  return (UnityEngine_Vector2_o)this->_DamageMultiplierRange_k__BackingField.fields;
}


// RVA 0x6a1920


void World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack__set_DamageMultiplierRange
               (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *__this,
               UnityEngine_Vector2_o value,MethodInfo *method)

{
  this->_DamageMultiplierRange_k__BackingField.fields = value.fields;
  return;
}


// RVA 0x6a1820


UnityEngine_UIElements_VisualTreeAsset_o *
World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack__get_DamageChargeCurve
          (UnityEngine_UIElements_TreeView_o *__this,MethodInfo *method)

{
  return this->m_ItemTemplate;
}


// RVA 0x6a1900


void World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack__set_DamageChargeCurve
               (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *__this,
               UnityEngine_AnimationCurve_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_AnimationCurve_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_DamageChargeCurve_k__BackingField = value;
  ppUVar3 = &this->_DamageChargeCurve_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x6a1880


bool World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack__get_IsMaxCharged
               (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *__this,
               MethodInfo *method)

{
  return this->_IsMaxCharged_k__BackingField;
}


// RVA 0x6a1960


void World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack__set_IsMaxCharged
               (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *__this,bool value
               ,MethodInfo *method)

{
  this->_IsMaxCharged_k__BackingField = value;
  return;
}


// RVA 0x6a13d0


void World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack__SetData
               (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *__this,
               float maxChargeTime,UnityEngine_Vector2_o distanceRange,
               UnityEngine_AnimationCurve_o *distanceChargeCurve,
               UnityEngine_Vector2_o damageMultiplierRange,
               UnityEngine_AnimationCurve_o *damageChargeCurve,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_AnimationCurve_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_MaxChargeTime_k__BackingField = maxChargeTime;
  this->_DistanceRange_k__BackingField.fields = distanceRange.fields;
  this->_DistanceChargeCurve_k__BackingField = distanceChargeCurve;
  ppUVar3 = &this->_DistanceChargeCurve_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x6a1430


void World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack__TurnWeaponOn
               (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *__this,
               MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar3;
  Helpers_Events_Event_uint__o *__this_00;
  code *pcVar4;
  World_Evolutions_Abilities_Attacks_CharacterRangedAttack_Fields *pWVar5;
  char cVar6;
  undefined8 *puVar7;
  undefined1 auStack_18 [16];
  
  cVar6 = (*(__this->klass->vtable)._82_IsWeaponAllowedToStart.methodPtr)
                    (__this,(__this->klass->vtable)._82_IsWeaponAllowedToStart.method);
  if (cVar6 != '\0') {
    cVar6 = (*(__this->klass->vtable)._82_IsWeaponAllowedToStart.methodPtr)(__this);
    if (cVar6 != '\0') {
      pMVar3 = this->super.super.super._weaponAim;
      if (pMVar3 == (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      puVar7 = (undefined8 *)
               (*(pMVar3->klass->vtable)._8_get_CurrentAim.methodPtr)
                         (auStack_18,pMVar3,(pMVar3->klass->vtable)._8_get_CurrentAim.method);
      fVar2 = *(float *)(puVar7 + 1);
      uVar1 = *puVar7;
      pWVar5 = &this->super;
      (pWVar5->super)._AimDirectionAtStartOfAttack_k__BackingField.fields.x = (float)(int)uVar1;
      (pWVar5->super)._AimDirectionAtStartOfAttack_k__BackingField.fields.y =
           (float)(int)((ulonglong)uVar1 >> 0x20);
      this->super.super._AimDirectionAtStartOfAttack_k__BackingField.fields.z = fVar2;
      MoreMountains_TopDownEngine_Weapon__TurnWeaponOn
                ((MoreMountains_TopDownEngine_Weapon_o *)__this);
    }
    if (cRam0000000184bde47d == '\0') {
      il2cpp_init_metadata(&Method_Helpers_Events_Event<CharacterChargedRangedAttack_EChargeState>_Invoke__
                   );
      cRam0000000184bde47d = '\x01';
    }
    if (this->__chargeState != 0) {
      __this_00 = (Helpers_Events_Event_uint__o *)this->OnChargeStateChange;
      this->__chargeState = 0;
      if (__this_00 != (Helpers_Events_Event_uint__o *)0x0) {
        Helpers_Events_Event<int>__Invoke
                  (__this_00,0,
                   _Method_Helpers_Events_Event<CharacterChargedRangedAttack_EChargeState>_Invoke__)
        ;
      }
    }
    this->_timeChargedSoFar = 0.0;
  }
  return;
}


// RVA 0x6a1580


void World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack__WeaponInputReleased
               (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *__this,
               MethodInfo *method)

{
  Helpers_Events_Event_uint__o *__this_00;
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (this->__chargeState == 1) {
    if (cRam0000000184bde47d == '\0') {
      il2cpp_init_metadata(&Method_Helpers_Events_Event<CharacterChargedRangedAttack_EChargeState>_Invoke__
                   );
      cRam0000000184bde47d = '\x01';
    }
    if (this->__chargeState != 2) {
      __this_00 = (Helpers_Events_Event_uint__o *)this->OnChargeStateChange;
      this->__chargeState = 2;
      if (__this_00 != (Helpers_Events_Event_uint__o *)0x0) {
        Helpers_Events_Event<int>__Invoke
                  (__this_00,2,
                   _Method_Helpers_Events_Event<CharacterChargedRangedAttack_EChargeState>_Invoke__)
        ;
      }
    }
  }
  return;
}


// RVA 0x6a1360


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack__CoLaunchAttack
          (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *__this,
          MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (DAT_184bde47e == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_<CoLaunchAttack>d__37_TypeInfo
                 );
    DAT_184bde47e = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_<CoLaunchAttack>d__37_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x6a15f0


void World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack___ctor
               (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *__this,
               MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_Fields *pWVar3;
  float fVar4;
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_00;
  UnityEngine_Events_UnityEvent_o *pUVar5;
  Helpers_Events_EventBinder_o *pHVar6;
  System_Collections_Generic_List_UnityAction_Health___o *__this_01;
  TriggerWhenReadyEvent_o *__this_02;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              func_0x00018044fd60(
                                 Helpers_Events_Event<CharacterChargedRangedAttack_EChargeState>_TypeInfo
                                 );
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this_00,
             _Method_Helpers_Events_Event<CharacterChargedRangedAttack_EChargeState>__ctor__);
  this->OnChargeStateChange =
       (Helpers_Events_Event_CharacterChargedRangedAttack_EChargeState__o *)__this_00;
  func_0x00018044ee10(&this->OnChargeStateChange);
  this->super.MaxDistance = 5.0;
  this->super._additionalWaitTimeToHoldIntroAnimation = 0.3;
  this->super._timeBetweenProjectiles = 0.5;
  this->super._numberOfProjectiles.fields = (UnityEngine_Vector2Int_Fields)0x100000001;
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
  pHVar6 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar6);
  this->super._eventBinder = pHVar6;
  func_0x00018044ee10(&this->super._eventBinder);
  pHVar6 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar6);
  this->super._projectileEventBinder = pHVar6;
  func_0x00018044ee10(&this->super._projectileEventBinder,pHVar6);
  this->super._sizeModifier = 1.0;
  __this_01 = (System_Collections_Generic_List_UnityAction_Health___o *)
              func_0x00018044fd60(System_Collections_Generic_List<UnityAction<Health>>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<UnityAction<Health>>__ctor__);
  this->super._onDamaged = __this_01;
  func_0x00018044ee10(&this->super._onDamaged);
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
  __this_02 = (TriggerWhenReadyEvent_o *)func_0x00018044fd60(TriggerWhenReadyEvent_TypeInfo);
  TriggerWhenReadyEvent___ctor(__this_02);
  this->super.super.OnAttackInitialized = __this_02;
  func_0x00018044ee10(&this->super.super.OnAttackInitialized,__this_02,in_R8,in_R9,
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


// RVA 0x6a1510


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack__<>n__0
          (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (DAT_184bde483 == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_CharacterRangedAttack_<CoLaunchAttack>d__22_TypeInfo
                 );
    DAT_184bde483 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_CharacterRangedAttack_<CoLaunchAttack>d__22_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


