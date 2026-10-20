// RVA 0x6ad5f0


bool World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_<CoLaunchAttack>d__37__MoveNext
               (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack__CoLaunchAttack_d__37_o
                *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  int iVar4;
  World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *__this_00;
  UnityEngine_Quaternion_StaticFields *pUVar5;
  AK_Wwise_Event_o *pAVar6;
  UnityEngine_AnimationCurve_o *pUVar7;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar8;
  code *pcVar9;
  undefined8 uVar10;
  World_Evolutions_Abilities_Attacks_CharacterRangedAttack_Fields *pWVar11;
  byte bVar12;
  char cVar13;
  undefined1 uVar14;
  UnityEngine_Vector2_o UVar15;
  longlong lVar16;
  System_Type_o *arg0;
  System_String_o *message;
  float *pfVar17;
  UnityEngine_Vector3_o *pUVar18;
  UnityEngine_Component_o *pUVar19;
  UnityEngine_GameObject_o *pUVar20;
  undefined8 *puVar21;
  UnityEngine_Transform_o *pUVar22;
  UnityEngine_Vector2Int_Fields *pUVar23;
  System_Collections_IEnumerator_o *__this_01;
  Il2CppObject *pIVar24;
  MethodInfo *method_00;
  bool bVar25;
  float fVar26;
  float fVar27;
  float fStackX_c;
  UnityEngine_Vector3_Fields UStack_68;
  UnityEngine_Quaternion_Fields aUStack_58 [5];
  
  iVar4 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar4 == 0) {
    this->__1__state = -1;
    if (__this_00 == (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *)0x0)
    goto code_r0x0001806addcd;
    if ((__this_00->fields).__chargeState == 0) {
      World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack__set_ChargeState
                (__this_00,1);
      (__this_00->fields)._timeChargedSoFar = 0.0;
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 1;
      return true;
    }
code_r0x0001806ad707:
    if (__this_00 == (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *)0x0)
    goto code_r0x0001806addcd;
    UVar15 = System_Nullable<Vector2>__get_Value
                       (&(__this_00->fields).super._lastSetRealDamageRangeOverride,
                        _Method_System_Nullable<Vector2>_get_Value__);
    fStackX_c = UVar15.fields.y;
    this->_currentDamageRange_5__2.fields.y = fStackX_c;
    this->_currentDamageRange_5__2.fields.x = UVar15.fields.x;
    this->_targetTransformToAttack_5__3 = (UnityEngine_Transform_o *)0x0;
    func_0x00018044ee10(&this->_targetTransformToAttack_5__3,0);
    if ((__this_00->fields).super.super._StatCharacterOwner_k__BackingField ==
        (World_Characters_IStatCharacter_o *)0x0) goto code_r0x0001806addcd;
    bVar12 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo);
    this->_isEnemy_5__4 = (bool)(bVar12 ^ 1);
    if (bVar12 == 0) {
      lVar16 = func_0x00018044ee30((__this_00->fields).super.super.
                                   _StatCharacterOwner_k__BackingField,
                                   World_Characters_Enemies_IEnemyCharacter_TypeInfo);
      if (lVar16 == 0) {
        this->_isEnemy_5__4 = false;
      }
      else {
        lVar16 = FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo,lVar16);
        if (lVar16 == 0) goto code_r0x0001806addcd;
        if (*(longlong *)(lVar16 + 0x200) == 0) {
          arg0 = System_Object__GetType((Il2CppObject *)__this_00);
          message = System_String__Format
                              (_Str___0___No_valid_target_found_at_the_time_of_initiating_attack,
                               (Il2CppObject *)arg0);
          UnityEngine_Debug__LogWarning((Il2CppObject *)message);
          World_Evolutions_Abilities_Attacks_CharacterRangedAttack__DoFinishAttack
                    ((World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)__this_00);
          return false;
        }
        pUVar22 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
        this->_targetTransformToAttack_5__3 = pUVar22;
        func_0x00018044ee10(&this->_targetTransformToAttack_5__3,pUVar22);
      }
    }
    (*(__this_00->klass->vtable)._86_StartAttackWarningSignalling.methodPtr)
              (__this_00,(__this_00->klass->vtable)._86_StartAttackWarningSignalling.method);
    pAVar6 = (__this_00->fields)._onChargeStartedSfx;
    if (pAVar6 == (AK_Wwise_Event_o *)0x0) goto code_r0x0001806addcd;
    cVar13 = (*(pAVar6->klass->vtable)._8_IsValid.methodPtr)
                       (pAVar6,(pAVar6->klass->vtable)._8_IsValid.method);
    if (cVar13 != '\0') {
      pAVar6 = (__this_00->fields)._onChargeStartedSfx;
      pUVar19 = (UnityEngine_Component_o *)
                (*(__this_00->klass->vtable)._6_get_Owner.methodPtr)(__this_00);
      if ((pUVar19 == (UnityEngine_Component_o *)0x0) ||
         (pUVar20 = UnityEngine_Component__get_gameObject(pUVar19),
         pAVar6 == (AK_Wwise_Event_o *)0x0)) goto code_r0x0001806addcd;
      AK_Wwise_Event__Post(pAVar6,pUVar20);
    }
code_r0x0001806ad811:
    fVar27 = (__this_00->fields)._timeChargedSoFar;
    fVar26 = UnityEngine_Time__get_deltaTime();
    fVar26 = fVar26 + fVar27;
    (__this_00->fields)._timeChargedSoFar = fVar26;
    fVar26 = fVar26 / (__this_00->fields)._MaxChargeTime_k__BackingField;
    if (fVar26 < 0.0) {
      fVar26 = 0.0;
    }
    else if (1.0 < fVar26) {
      fVar26 = 1.0;
    }
    this->_normalizedChargeTime_5__5 = fVar26;
    pUVar7 = (__this_00->fields)._DistanceChargeCurve_k__BackingField;
    if (pUVar7 == (UnityEngine_AnimationCurve_o *)0x0) goto code_r0x0001806addcd;
    fVar27 = UnityEngine_AnimationCurve__Evaluate(pUVar7,fVar26);
    fVar26 = UnityRandomExtensions__GetLerpedValueInRange
                       ((UnityEngine_Vector2_o)
                        (__this_00->fields)._DistanceRange_k__BackingField.fields,fVar27);
    pMVar8 = (__this_00->fields).super.super.super._weaponAim;
    (__this_00->fields).super.MaxDistance = fVar26;
    if (pMVar8 == (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) goto code_r0x0001806addcd;
    puVar21 = (undefined8 *)
              (*(pMVar8->klass->vtable)._9_get_CurrentAimAbsolute.methodPtr)(aUStack_58);
    UStack_68._0_8_ = *puVar21;
    UStack_68.z = *(float *)(puVar21 + 1);
    pfVar17 = (float *)FUN_18063e580(aUStack_58);
    fVar26 = (__this_00->fields).super.MaxDistance;
    fVar1 = pfVar17[1];
    fVar2 = *pfVar17;
    pUVar22 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00);
    if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001806addcd;
    pUVar18 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)aUStack_58,pUVar22);
    pUVar22 = (__this_00->fields)._landingPointVisualRoot;
    if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001806addcd;
    UStack_68.y = fVar26 * fVar1 + (pUVar18->fields).y;
    UStack_68.x = fVar26 * fVar2 + (pUVar18->fields).x;
    UStack_68.z = (pUVar18->fields).z + 0.0;
    UnityEngine_Transform__set_position
              (pUVar22,(UnityEngine_Vector3_o *)&UStack_68);
    pUVar22 = (__this_00->fields)._landingPointVisualRoot;
    if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001806addcd;
    pUVar5 = UnityEngine_Quaternion_TypeInfo->static_fields;
    aUStack_58[0].x = (pUVar5->identityQuaternion).fields.x;
    aUStack_58[0].y = (pUVar5->identityQuaternion).fields.y;
    aUStack_58[0].z = (pUVar5->identityQuaternion).fields.z;
    aUStack_58[0].w = (pUVar5->identityQuaternion).fields.w;
    UnityEngine_Transform__set_rotation
              (pUVar22,(UnityEngine_Quaternion_o *)aUStack_58);
    if (this->_isEnemy_5__4 == false) {
code_r0x0001806add84:
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 2;
      return true;
    }
    pUVar22 = this->_targetTransformToAttack_5__3;
    if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001806addcd;
    pUVar18 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)aUStack_58,pUVar22);
    uVar3._0_4_ = (pUVar18->fields).x;
    uVar3._4_4_ = (pUVar18->fields).y;
    pUVar22 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00);
    if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001806addcd;
    pUVar18 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)aUStack_58,pUVar22);
    uVar10._0_4_ = (pUVar18->fields).x;
    uVar10._4_4_ = (pUVar18->fields).y;
    fVar26 = (float)FUN_1805a3020(uVar3,uVar10);
    if ((fVar27 < 1.0) && ((__this_00->fields).super.MaxDistance < fVar26))
    goto code_r0x0001806add84;
    World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack__set_ChargeState
              (__this_00,2);
code_r0x0001806adafa:
    pAVar6 = (__this_00->fields)._onChargeEndedSfx;
    if (pAVar6 == (AK_Wwise_Event_o *)0x0) goto code_r0x0001806addcd;
    cVar13 = (*(pAVar6->klass->vtable)._8_IsValid.methodPtr)
                       (pAVar6,(pAVar6->klass->vtable)._8_IsValid.method);
    if (cVar13 != '\0') {
      pAVar6 = (__this_00->fields)._onChargeEndedSfx;
      pUVar19 = (UnityEngine_Component_o *)
                (*(__this_00->klass->vtable)._6_get_Owner.methodPtr)(__this_00);
      if ((pUVar19 == (UnityEngine_Component_o *)0x0) ||
         (pUVar20 = UnityEngine_Component__get_gameObject(pUVar19),
         pAVar6 == (AK_Wwise_Event_o *)0x0)) goto code_r0x0001806addcd;
      AK_Wwise_Event__Post(pAVar6,pUVar20);
    }
    pUVar7 = (__this_00->fields)._DamageChargeCurve_k__BackingField;
    (__this_00->fields)._IsMaxCharged_k__BackingField =
         (__this_00->fields)._MaxChargeTime_k__BackingField <= (__this_00->fields)._timeChargedSoFar
    ;
    if (pUVar7 == (UnityEngine_AnimationCurve_o *)0x0) {
code_r0x0001806addd3:
      /*NullRef*/ THROW();
      return (bool)uVar14;
    }
    fVar27 = UnityEngine_AnimationCurve__Evaluate
                       (pUVar7,this->_normalizedChargeTime_5__5);
    fVar27 = UnityRandomExtensions__GetLerpedValueInRange
                       ((UnityEngine_Vector2_o)
                        (__this_00->fields)._DamageMultiplierRange_k__BackingField.fields,fVar27);
    UVar15.fields.y = fVar27 * this->_currentDamageRange_5__2.fields.y;
    UVar15.fields.x = fVar27 * this->_currentDamageRange_5__2.fields.x;
    World_Evolutions_Abilities_Attacks_CharacterRangedAttack__DoSetDamageInternal
              ((World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)__this_00,UVar15);
    pMVar8 = (__this_00->fields).super.super.super._weaponAim;
    if (pMVar8 == (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) goto code_r0x0001806addd3;
    puVar21 = (undefined8 *)(*(pMVar8->klass->vtable)._8_get_CurrentAim.methodPtr)(aUStack_58);
    fVar27 = *(float *)(puVar21 + 1);
    uVar3 = *puVar21;
    pWVar11 = &(__this_00->fields).super;
    (pWVar11->super)._AimDirectionAtStartOfAttack_k__BackingField.fields.x = (float)(int)uVar3;
    (pWVar11->super)._AimDirectionAtStartOfAttack_k__BackingField.fields.y =
         (float)(int)((ulonglong)uVar3 >> 0x20);
    (__this_00->fields).super.super._AimDirectionAtStartOfAttack_k__BackingField.fields.z = fVar27;
    pUVar22 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00);
    if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001806addd3;
    pUVar23 = (UnityEngine_Vector2Int_Fields *)
              UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)aUStack_58,pUVar22);
    UStack_68.x = 0.0;
    UStack_68.y = 0.0;
    UStack_68.z = 0.0;
    method_00 = _Method_System_Nullable<Vector2>__ctor__;
    System_Nullable<GridCellId>___ctor
              ((System_Nullable_Vector2Int__o *)&UStack_68,(UnityEngine_Vector2Int_o)*pUVar23,
               (MethodInfo_109FF60 *)_Method_System_Nullable<Vector2>__ctor__);
    bVar25 = DAT_184bde483 == '\0';
    *(undefined8 *)&(__this_00->fields).super._forcedSpawnPosition.fields = UStack_68._0_8_;
    (__this_00->fields).super._forcedSpawnPosition.fields.value.fields.y = UStack_68.z;
    if (bVar25) {
      il2cpp_init_metadata(&
                    World_Evolutions_Abilities_Attacks_CharacterRangedAttack_<CoLaunchAttack>d__22_TypeInfo
                   );
      DAT_184bde483 = '\x01';
    }
    __this_01 = (System_Collections_IEnumerator_o *)
                func_0x00018044fd60(
                                   World_Evolutions_Abilities_Attacks_CharacterRangedAttack_<CoLaunchAttack>d__22_TypeInfo
                                   );
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_01,
               (System_Type_o *)0x0,method_00);
    *(undefined4 *)&__this_01[1].klass = 0;
    __this_01[2].klass = (System_Collections_IEnumerator_c *)__this_00;
    func_0x00018044ee10(__this_01 + 2,__this_00);
    this->_enumerator_5__6 = __this_01;
    func_0x00018044ee10(&this->_enumerator_5__6,__this_01);
  }
  else {
    if (iVar4 == 1) {
      this->__1__state = -1;
      goto code_r0x0001806ad707;
    }
    if (iVar4 == 2) {
      this->__1__state = -1;
      if (__this_00 == (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *)0x0)
      goto code_r0x0001806addcd;
      if ((__this_00->fields).__chargeState != 2) goto code_r0x0001806ad811;
      goto code_r0x0001806adafa;
    }
    if (iVar4 != 3) {
      return false;
    }
    this->__1__state = -1;
  }
  if (this->_enumerator_5__6 != (System_Collections_IEnumerator_o *)0x0) {
    cVar13 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
    if (cVar13 == '\0') {
      if (__this_00 != (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *)0x0) {
        World_Evolutions_Abilities_Attacks_CharacterRangedAttack__DoSetDamageInternal
                  ((World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)__this_00,
                   (UnityEngine_Vector2_o)this->_currentDamageRange_5__2.fields);
        return false;
      }
    }
    else if (this->_enumerator_5__6 != (System_Collections_IEnumerator_o *)0x0) {
      pIVar24 = (Il2CppObject *)FUN_180003600(1,System_Collections_IEnumerator_TypeInfo);
      this->__2__current = pIVar24;
      func_0x00018044ee10(&this->__2__current,pIVar24);
      this->__1__state = 3;
      return true;
    }
  }
code_r0x0001806addcd:
  /*NullRef*/ THROW();
  return (bool)uVar14;
}


// RVA 0x6adde0


void World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_<CoLaunchAttack>d__37__System_Collections_IEnumerator_Reset
               (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack__CoLaunchAttack_d__37_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_<CoLaunchAttack>d__37_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


