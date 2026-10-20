// RVA 0x6a1e60


UnityEngine_Vector2_o
World_Evolutions_Abilities_Attacks_CharacterDeployableAttack__get_LastDeployedPosition
          (World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_o *__this,MethodInfo *method
          )

{
  return (UnityEngine_Vector2_o)this->_LastDeployedPosition_k__BackingField.fields;
}


// RVA 0x6a1e80


void World_Evolutions_Abilities_Attacks_CharacterDeployableAttack__set_LastDeployedPosition
               (World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_o *__this,
               UnityEngine_Vector2_o value,MethodInfo *method)

{
  this->_LastDeployedPosition_k__BackingField.fields = value.fields;
  return;
}


// RVA 0x6a1b20


void World_Evolutions_Abilities_Attacks_CharacterDeployableAttack__OnDestroy
               (World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  this->super._StatCharacterOwner_k__BackingField =
       (World_Characters_IStatCharacter_o *)0x0;
  func_0x00018044ee10(&this->super._StatCharacterOwner_k__BackingField);
  this->super._AttackHandler_k__BackingField =
       (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0;
  func_0x00018044ee10(&this->super._AttackHandler_k__BackingField);
  this->super._NavMeshController_k__BackingField =
       (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0;
  func_0x00018044ee10(&this->super._NavMeshController_k__BackingField);
  pHVar2 = this->_eventBinder;
  if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bdf181 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_Clear__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                 );
    DAT_184bdf181 = '\x01';
  }
  pSVar3 = (pHVar2->fields).m_Listeners;
  if (pSVar3 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
    index = (pSVar3->fields)._size;
    while (index = index + -1, -1 < index) {
      pSVar3 = (pHVar2->fields).m_Listeners;
      if ((pSVar3 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) ||
         (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar3,index,
                              _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                             ), pIVar5 == (Il2CppObject *)0x0)) goto LAB_1807d9f9c;
      (*pIVar5->klass->vtable[5].methodPtr)(pIVar5);
    }
    pSVar3 = (pHVar2->fields).m_Listeners;
    if (pSVar3 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
      length = (pSVar3->fields)._size;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar3->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length);
      }
      return;
    }
  }
LAB_1807d9f9c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6a19f0


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Attacks_CharacterDeployableAttack__CoLaunchAttack
          (World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_o *__this,MethodInfo *method
          )

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde463 == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_<CoLaunchAttack>d__15_TypeInfo
                 );
    cRam0000000184bde463 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_<CoLaunchAttack>d__15_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x6a1980


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Attacks_CharacterDeployableAttack__CoCreateDeployable
          (World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_o *__this,MethodInfo *method
          )

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde464 == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_<CoCreateDeployable>d__16_TypeInfo
                 );
    cRam0000000184bde464 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_<CoCreateDeployable>d__16_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x6a1ba0


void World_Evolutions_Abilities_Attacks_CharacterDeployableAttack__OnDisable
               (World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_o *__this,
               MethodInfo *method)

{
  AK_Wwise_Event_o *__this_00;
  World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_c *pWVar1;
  AttackAudioDriver_o *__this_01;
  code *pcVar2;
  char cVar3;
  
  if (this->super._hasLaunchedAttack != false) {
    pWVar1 = __this->klass;
    this->super._hasLaunchedAttack = false;
    (*(pWVar1->vtable)._41_TurnWeaponOff.methodPtr)
              (__this,(pWVar1->vtable)._41_TurnWeaponOff.method);
  }
  if (this->_attackInProgress != false) {
    __this_01 = this->_attackAudioDriver;
    this->_attackInProgress = false;
    if (__this_01 == (AttackAudioDriver_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    if ((__this_01->fields)._finishAttackEvent != (AK_Wwise_Event_o *)0x0) {
      cVar3 = (*(((__this_01->fields)._finishAttackEvent)->klass->vtable)._8_IsValid.methodPtr)();
      if (cVar3 != '\0') {
        AttackAudioDriver__InitAudioState(__this_01);
        __this_00 = (__this_01->fields)._finishAttackEvent;
        if (__this_00 == (AK_Wwise_Event_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        AK_Wwise_Event__Post(__this_00,(__this_01->fields)._owningGameObject);
      }
    }
    (__this_01->fields)._attackAudioStarted = false;
    (__this_01->fields)._hasTriggeredAttackConnectedSfx = false;
    return;
  }
  return;
}


// RVA 0x6a1cb0


void World_Evolutions_Abilities_Attacks_CharacterDeployableAttack__TurnWeaponOff
               (World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_o *__this,
               MethodInfo *method)

{
  AK_Wwise_Event_o *__this_00;
  AttackAudioDriver_o *__this_01;
  code *pcVar1;
  char cVar2;
  
  MoreMountains_TopDownEngine_Weapon__TurnWeaponOff
            ((MoreMountains_TopDownEngine_Weapon_o *)__this);
  __this_01 = this->_attackAudioDriver;
  this->_attackInProgress = false;
  if (__this_01 == (AttackAudioDriver_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if ((__this_01->fields)._finishAttackEvent != (AK_Wwise_Event_o *)0x0) {
    cVar2 = (*(((__this_01->fields)._finishAttackEvent)->klass->vtable)._8_IsValid.methodPtr)();
    if (cVar2 != '\0') {
      AttackAudioDriver__InitAudioState(__this_01);
      __this_00 = (__this_01->fields)._finishAttackEvent;
      if (__this_00 == (AK_Wwise_Event_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      AK_Wwise_Event__Post(__this_00,(__this_01->fields)._owningGameObject);
    }
  }
  (__this_01->fields)._attackAudioStarted = false;
  (__this_01->fields)._hasTriggeredAttackConnectedSfx = false;
  return;
}


// RVA 0x6a1c00


void World_Evolutions_Abilities_Attacks_CharacterDeployableAttack__SetDamage
               (World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_o *__this,
               UnityEngine_Vector2_o damageRange,MethodInfo *method)

{
  code *pcVar1;
  System_Type_o *arg0;
  UnityEngine_GameObject_o *gameObject;
  undefined8 uVar2;
  System_String_o *pSVar3;
  System_String_o *format;
  System_NotImplementedException_o *__this_00;
  
  this->_damage.fields = damageRange.fields;
  arg0 = System_Object__GetType((Il2CppObject *)__this);
  gameObject = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
  uVar2 = func_0x00018044faf0(&GameObjectExtensions_TypeInfo);
  func_0x0001800021b0(uVar2);
  pSVar3 = GameObjectExtensions__GetSceneFullPath(gameObject);
  format = (System_String_o *)
           func_0x00018044faf0(&Str___0___SetDamage___Not_yet_implemented_for__1_);
  pSVar3 = System_String__Format
                     (format,(Il2CppObject *)arg0,(Il2CppObject *)pSVar3);
  uVar2 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar2);
  System_NotImplementedException___ctor(__this_00,pSVar3);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_SetDamage__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x6a1a60


void World_Evolutions_Abilities_Attacks_CharacterDeployableAttack__ListenForHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_o *__this,
               UnityEngine_Events_UnityAction_Health__o *onDamaged,MethodInfo *method)

{
  code *pcVar1;
  System_Collections_Generic_List_UnityAction_Health___o *pSVar2;
  
  if (onDamaged != (UnityEngine_Events_UnityAction_Health__o *)0x0) {
    if (this->_hitHealthDamageableListeners ==
        (System_Collections_Generic_List_UnityAction_Health___o *)0x0) {
      pSVar2 = (System_Collections_Generic_List_UnityAction_Health___o *)
               func_0x00018044fd60(System_Collections_Generic_List<UnityAction<Health>>_TypeInfo);
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                ((System_Collections_Generic_LowLevelList_T__o *)pSVar2,
                 _Method_System_Collections_Generic_List<UnityAction<Health>>__ctor__);
      this->_hitHealthDamageableListeners = pSVar2;
      func_0x00018044ee10(&this->_hitHealthDamageableListeners,pSVar2);
    }
    pSVar2 = this->_hitHealthDamageableListeners;
    if (pSVar2 == (System_Collections_Generic_List_UnityAction_Health___o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    FUN_1800036f0(pSVar2,onDamaged,
                  _Method_System_Collections_Generic_List<UnityAction<Health>>_Add__);
  }
  return;
}


// RVA 0x6a1cf0


void World_Evolutions_Abilities_Attacks_CharacterDeployableAttack__UnlistenForHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_o *__this,
               UnityEngine_Events_UnityAction_Health__o *onDamaged,MethodInfo *method)

{
  if ((onDamaged != (UnityEngine_Events_UnityAction_Health__o *)0x0) &&
     (this->_hitHealthDamageableListeners !=
      (System_Collections_Generic_List_UnityAction_Health___o *)0x0)) {
    System_Collections_Generic_List<object>__Remove
              ((System_Collections_Generic_List_object__o *)
               this->_hitHealthDamageableListeners,(Il2CppObject *)onDamaged,
               _Method_System_Collections_Generic_List<UnityAction<Health>>_Remove__);
  }
  return;
}


// RVA 0x6a1d50


void World_Evolutions_Abilities_Attacks_CharacterDeployableAttack___ctor
               (World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_o *__this,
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
  
  this->_attackIntroAnimationTelegraphingDuration = 0.4;
  this->_attackDurationAfterDeploying = 0.2;
  pUVar5 = (UnityEngine_Events_UnityEvent_o *)
           func_0x00018044fd60(UnityEngine_Events_UnityEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(pUVar5);
  this->_onAttackStarted = pUVar5;
  func_0x00018044ee10(&this->_onAttackStarted);
  pUVar5 = (UnityEngine_Events_UnityEvent_o *)
           func_0x00018044fd60(UnityEngine_Events_UnityEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(pUVar5);
  this->_onAttackFinished = pUVar5;
  func_0x00018044ee10(&this->_onAttackFinished);
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder);
  if (*(int *)&(World_Evolutions_Abilities_Attacks_EICCharacterAttack_TypeInfo->_2).field_0x1c == 0)
  {
    func_0x00018044fe60();
  }
  this->super._TimeLastUsed_k__BackingField = -100.0;
  this->super.DurationToAffectMovementSpeed = 0.5;
  this->super.IsConsideredAnActualAttack = true;
  this->super.AttackCooldown = 1.0;
  this->super.AllOtherAttacksCooldown = 0.5;
  this->super._stoppingDistanceRange.fields.x = 0.0;
  this->super._stoppingDistanceRange.fields.y = 3.0;
  __this_01 = (TriggerWhenReadyEvent_o *)func_0x00018044fd60(TriggerWhenReadyEvent_TypeInfo);
  TriggerWhenReadyEvent___ctor(__this_01);
  this->super.OnAttackInitialized = __this_01;
  func_0x00018044ee10(&this->super.OnAttackInitialized,__this_01,in_R8,in_R9,unaff_RDI);
  this->super.super.WeaponCurrentlyActive = true;
  this->super.super.InputAuthorized = true;
  this->super.super.TriggerMode = 1;
  this->super.super.DelayBeforeUseReleaseInterruption = true;
  this->super.super.TimeBetweenUsesReleaseInterruption = true;
  this->super.super.BurstLength = 3;
  this->super.super.BurstTimeBetweenShots = 0.1;
  this->super.super.MagazineSize = 0x1e;
  this->super.super.ReloadTime = 2.0;
  this->super.super.AmmoConsumedPerShot = 1;
  this->super.super.AutoDestroyWhenEmptyDelay = 1.0;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar4 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  pWVar3 = &this->super;
  (pWVar3->super).WeaponAttachmentOffset.fields.x = (pUVar2->zeroVector).fields.x;
  (pWVar3->super).WeaponAttachmentOffset.fields.y = fVar4;
  this->super.super.WeaponAttachmentOffset.fields.z = fVar1;
  this->super.super.FlipWeaponOnCharacterFlip = true;
  this->super.super.RightFacingFlipValue.fields.x = 1.0;
  this->super.super.RightFacingFlipValue.fields.y = 1.0;
  this->super.super.RightFacingFlipValue.fields.z = 1.0;
  this->super.super.LeftFacingFlipValue.fields.x = -1.0;
  this->super.super.LeftFacingFlipValue.fields.y = 1.0;
  this->super.super.LeftFacingFlipValue.fields.z = 1.0;
  this->super.super.WeaponShouldFlip = true;
  this->super.super._movementMultiplierStorage = 1.0;
  this->super.super._lastShootRequestAt = -3.4028235e+38;
  this->super.super._lastTurnWeaponOnAt = -3.4028235e+38;
  return;
}


