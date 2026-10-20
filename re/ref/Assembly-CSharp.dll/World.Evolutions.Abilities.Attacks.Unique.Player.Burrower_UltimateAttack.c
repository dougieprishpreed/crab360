// RVA 0x6e89b0


float World_Evolutions_Abilities_Attacks_Unique_Player_Burrower_UltimateAttack__get_NormalizedCooldownTime
                (World_Evolutions_Abilities_Attacks_Unique_Player_Burrower_UltimateAttack_o *__this,
                MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *pWVar1;
  System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
  *__this_00;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar2;
  code *pcVar3;
  int32_t key;
  float fVar4;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_Fields aWStack_28 [2]
  ;
  
  if (this->_isInBurrow != false) {
    return this->_originalNormalizedCooldown;
  }
  pWVar2 = this->super._AttackHandler_k__BackingField;
  if (pWVar2 == (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0) {
    FUN_18044fdc0();
    pcVar3 = (code *)swi(3);
    fVar4 = (float)(*pcVar3)();
    return fVar4;
  }
  pWVar1 = (pWVar2->fields)._attackManager;
  key = (*(code *)pWVar2->klass[1]._1.image)(pWVar2,pWVar2->klass[1]._1.gc_desc);
  if (pWVar1 == (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0) {
    FUN_18044fdc0();
    pcVar3 = (code *)swi(3);
    fVar4 = (float)(*pcVar3)();
    return fVar4;
  }
  if (cRam0000000184bde52b == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TryGetValue__
                 );
    cRam0000000184bde52b = '\x01';
  }
  __this_00 = (pWVar1->fields)._attackSlotTypeCooldown;
  aWStack_28[0].LastUsedTime = 0.0;
  aWStack_28[0].TimeWhenWeCanNextUse = 0.0;
  aWStack_28[0].IsGlobalCooldown = false;
  aWStack_28[0].IsPaused = false;
  aWStack_28[0]._10_2_ = 0;
  aWStack_28[0]._frozenNormalizedTime = 0.0;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
       *)0x0) {
    System_Collections_Generic_Dictionary<Int32Enum__Color>__TryGetValue
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,key,
               (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o *)
               aWStack_28,
               _Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TryGetValue__
              );
    if (aWStack_28[0].IsPaused != false) {
      return aWStack_28[0]._frozenNormalizedTime;
    }
    if (0.0 < aWStack_28[0].TimeWhenWeCanNextUse) {
      fVar4 = UnityEngine_Time__get_time();
      if (fVar4 < aWStack_28[0].TimeWhenWeCanNextUse) {
        fVar4 = (fVar4 - aWStack_28[0].LastUsedTime) /
                (aWStack_28[0].TimeWhenWeCanNextUse - aWStack_28[0].LastUsedTime);
        if (fVar4 < 0.0) {
          return 0.0;
        }
        if (fVar4 <= 1.0) {
          return fVar4;
        }
        return 1.0;
      }
    }
    return 1.0;
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  fVar4 = (float)(*pcVar3)();
  return fVar4;
}


// RVA 0x6e8880


void World_Evolutions_Abilities_Attacks_Unique_Player_Burrower_UltimateAttack__SetOwner
               (World_Evolutions_Abilities_Attacks_Unique_Player_Burrower_UltimateAttack_o *__this,
               MoreMountains_TopDownEngine_Character_o *newOwner,
               MoreMountains_TopDownEngine_CharacterHandleWeapon_o *handleWeapon,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o **ppWVar1;
  ulonglong *puVar2;
  byte bVar3;
  ulonglong uVar4;
  code *pcVar5;
  ulonglong uVar6;
  bool bVar7;
  
  World_Evolutions_Abilities_Attacks_EICCharacterAttack__SetOwner
            ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this,newOwner,handleWeapon
             );
  if (newOwner == (MoreMountains_TopDownEngine_Character_o *)0x0) {
    this->_playerCharacter = (World_Characters_PlayerCharacter_o *)0x0;
  }
  else {
    bVar3 = (World_Characters_PlayerCharacter_TypeInfo->_2).naturalAligment;
    if (((newOwner->klass->_2).naturalAligment < bVar3) ||
       ((newOwner->klass->_2).typeHierarchy[(ulonglong)bVar3 - 1] !=
        (Il2CppClass *)World_Characters_PlayerCharacter_TypeInfo)) {
      FUN_18044ee50(newOwner);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    this->_playerCharacter = (World_Characters_PlayerCharacter_o *)newOwner;
    bVar3 = (World_Characters_PlayerCharacter_TypeInfo->_2).naturalAligment;
    if (((newOwner->klass->_2).naturalAligment < bVar3) ||
       ((newOwner->klass->_2).typeHierarchy[(ulonglong)bVar3 - 1] !=
        (Il2CppClass *)World_Characters_PlayerCharacter_TypeInfo)) {
      FUN_18044ee50(newOwner);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  ppWVar1 = &this->_playerCharacter;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar4 == *puVar2;
      if (bVar7) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


// RVA 0x6e8770


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Attacks_Unique_Player_Burrower_UltimateAttack__CoLaunchAttack
          (World_Evolutions_Abilities_Attacks_Unique_Player_Burrower_UltimateAttack_o *__this,
          MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde782 == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_Unique_Player_Burrower_UltimateAttack_<CoLaunchAttack>d__9_TypeInfo
                 );
    cRam0000000184bde782 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_Unique_Player_Burrower_UltimateAttack_<CoLaunchAttack>d__9_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x6e87e0


void World_Evolutions_Abilities_Attacks_Unique_Player_Burrower_UltimateAttack__MarkInBurrow
               (World_Evolutions_Abilities_Attacks_Unique_Player_Burrower_UltimateAttack_o *__this,
               bool isInBurrow,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
  *__this_00;
  Helpers_Events_Event_EAttackSlot__CharacterAttackManager_AttackCooldownData__o *__this_01;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar1;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *pWVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined1 auVar5 [8];
  undefined1 auVar6 [8];
  undefined4 uVar7;
  bool bVar8;
  int32_t key;
  float fVar9;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_Fields WStackY_58;
  undefined1 auStackY_48 [8];
  undefined8 uStackY_40;
  
  this->_isInBurrow = isInBurrow;
  if (isInBurrow) {
    this->_originalCooldownTime = this->super.AttackCooldown;
    uStackY_40 = &UNK_1806e884a;
    fVar9 = World_Evolutions_Abilities_Attacks_EICCharacterAttack__get_NormalizedCooldownTime
                      ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this);
    pWVar1 = this->super._AttackHandler_k__BackingField;
    this->_originalNormalizedCooldown = fVar9;
    if ((pWVar1 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0) &&
       (pWVar2 = (pWVar1->fields)._attackManager,
       pWVar2 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) {
      if (cRam0000000184bde537 == '\0') {
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TryGetValue__
                      ,__this,0);
        il2cpp_init_metadata(&
                      Method_Helpers_Events_Event<EAttackSlot__CharacterAttackManager_AttackCooldownData>_Invoke__
                     );
        cRam0000000184bde537 = '\x01';
      }
      auStackY_48._0_4_ = 0.0;
      auStackY_48._4_4_ = 0.0;
      uStackY_40._0_1_ = false;
      uStackY_40._1_1_ = false;
      uStackY_40._2_2_ = 0;
      uStackY_40._4_4_ = 0.0;
      WStackY_58.LastUsedTime = 0.0;
      WStackY_58.TimeWhenWeCanNextUse = 0.0;
      WStackY_58.IsGlobalCooldown = false;
      WStackY_58.IsPaused = false;
      WStackY_58._10_2_ = 0;
      WStackY_58._frozenNormalizedTime = 0.0;
      if ((__this != (World_Evolutions_Abilities_Attacks_Unique_Player_Burrower_UltimateAttack_o *)
                     0x0) &&
         (pWVar1 = this->super._AttackHandler_k__BackingField,
         pWVar1 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0)) {
        key = (*(code *)pWVar1->klass[1]._1.image)(pWVar1,pWVar1->klass[1]._1.gc_desc);
        __this_00 = (pWVar2->fields)._attackSlotTypeCooldown;
        if (__this_00 !=
            (System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
             *)0x0) {
          bVar8 = System_Collections_Generic_Dictionary<Int32Enum__Color>__TryGetValue
                            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,key,
                             (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o
                              *)auStackY_48,
                             _Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TryGetValue__
                            );
          auVar5 = auStackY_48;
          if (bVar8) {
            uVar7 = auStackY_48._4_4_;
            uVar4 = auStackY_48._0_4_;
            WStackY_58._8_8_ = WStackY_58._8_8_ & 0xffffffffffffff00;
            if (((float)auStackY_48._4_4_ <= 0.0) ||
               (fVar9 = UnityEngine_Time__get_time(), (float)uVar7 <= fVar9)) {
              fVar9 = 1.0;
            }
            else {
              fVar9 = (fVar9 - (float)uVar4) / ((float)uVar7 - (float)uVar4);
              if (fVar9 < 0.0) {
                fVar9 = 0.0;
              }
              else if (1.0 < fVar9) {
                fVar9 = 1.0;
              }
            }
            auVar6 = auStackY_48;
            WStackY_58.IsPaused = true;
            __this_01 = (pWVar2->fields).OnAttackCooldownSlotTimeChanged;
            if (__this_01 !=
                (Helpers_Events_Event_EAttackSlot__CharacterAttackManager_AttackCooldownData__o *)
                0x0) {
              uVar4 = WStackY_58._8_4_;
              auStackY_48._0_4_ = auVar5._0_4_;
              auStackY_48._4_4_ = auVar5._4_4_;
              WStackY_58.LastUsedTime = (float)auStackY_48._0_4_;
              WStackY_58.TimeWhenWeCanNextUse = (float)auStackY_48._4_4_;
              WStackY_58._frozenNormalizedTime = fVar9;
              WStackY_58._8_4_ = uVar4;
              auStackY_48 = auVar6;
              Helpers_Events_Event<Int32Enum__CharacterAttackManager_AttackCooldownData>__Invoke
                        ((Helpers_Events_Event_T0__T1__o *)__this_01,key,
                         (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o
                          *)&WStackY_58,
                         _Method_Helpers_Events_Event<EAttackSlot__CharacterAttackManager_AttackCooldownData>_Invoke__
                        );
            }
          }
          return;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  else {
    pWVar1 = this->super._AttackHandler_k__BackingField;
    if ((pWVar1 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0) &&
       (pWVar2 = (pWVar1->fields)._attackManager,
       pWVar2 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) {
      uStackY_40 = &UNK_1806e8831;
      World_Evolutions_Abilities_Attacks_CharacterAttackManager__ResetCooldown
                (pWVar2,(World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this,
                 this->_originalCooldownTime,this->_originalNormalizedCooldown
                 ,true);
      return;
    }
  }
  uStackY_40 = &UNK_1806e887f;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e8960


void World_Evolutions_Abilities_Attacks_Unique_Player_Burrower_UltimateAttack___ctor
               (World_Evolutions_Abilities_Attacks_Unique_Player_Burrower_UltimateAttack_o *__this,
               MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_Fields *pWVar3;
  float fVar4;
  TriggerWhenReadyEvent_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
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
  __this_00 = (TriggerWhenReadyEvent_o *)func_0x00018044fd60(TriggerWhenReadyEvent_TypeInfo);
  TriggerWhenReadyEvent___ctor(__this_00);
  this->super.OnAttackInitialized = __this_00;
  func_0x00018044ee10(&this->super.OnAttackInitialized,__this_00);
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


