// RVA 0x6c9b80


bool World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_<CoLaunchAttack>d__19__MoveNext
               (World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief__CoLaunchAttack_d__19_o
                *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *__this_00;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar4;
  World_AI_AIDetectionController_o *pWVar5;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar6;
  World_Characters_Enemies_Mimic_MimicAsFruit_o *pWVar7;
  code *pcVar8;
  char cVar9;
  bool bVar10;
  undefined1 uVar11;
  Il2CppObject *pIVar12;
  World_Characters_IAttackableEntity_o *entity;
  UnityEngine_Transform_o *pUVar13;
  UnityEngine_Vector3_o *pUVar14;
  UnityEngine_Vector2_o UVar15;
  System_Collections_IEnumerator_o *pSVar16;
  float fVar17;
  World_Characters_Enemies_Mimic_MimicAsFruit_o *pWStackX_8;
  System_Nullable_float__Fields SStackX_18;
  UnityEngine_Vector3_Fields UStack_58;
  UnityEngine_Vector3_Fields aUStack_48 [4];
  
  iVar3 = this->__1__state;
  __this_00 = this->__4__this;
  pWStackX_8 = (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0;
  UStack_58.x = 0.0;
  UStack_58.y = 0.0;
  UStack_58.z = 0.0;
  if (iVar3 == 0) {
    this->__1__state = -1;
    if (__this_00 == (World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *)0x0)
    goto code_r0x0001806ca1c9;
    if ((__this_00->fields).super.super._attackInProgress != false) {
      return false;
    }
    bVar10 = World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief__TryGetBestMimicForThrowing
                       (__this_00,&pWStackX_8);
    if (!bVar10) {
      World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief__CleanupThrow
                (__this_00);
      (*(__this_00->klass->vtable)._84_MarkAttackFinished.methodPtr)
                (__this_00,(__this_00->klass->vtable)._84_MarkAttackFinished.method);
      return false;
    }
    (__this_00->fields)._currentThrowableSpineapple = pWStackX_8;
    func_0x00018044ee10(&(__this_00->fields)._currentThrowableSpineapple);
    pWVar7 = (__this_00->fields)._currentThrowableSpineapple;
    if (pWVar7 == (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0) {
code_r0x0001806ca1cf:
      /*NullRef*/ THROW();
      return (bool)uVar11;
    }
    World_Characters_Enemies_Mimic_MimicAsFruit__PrepareForPickup_Thief
              (pWVar7,__this_00);
    pWVar7 = (__this_00->fields)._currentThrowableSpineapple;
    if ((pWVar7 == (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0) ||
       (pUVar13 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pWVar7),
       pUVar13 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001806ca1cf;
    pUVar14 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)aUStack_48,pUVar13);
    fVar17 = (pUVar14->fields).x;
    this->_target_5__2.fields.y = (pUVar14->fields).y;
    this->_target_5__2.fields.x = fVar17;
    pWVar7 = (__this_00->fields)._currentThrowableSpineapple;
    if (pWVar7 == (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0) goto code_r0x0001806ca1cf;
    pIVar12 = UnityEngine_Component__GetComponentInParent<object>
                        ((UnityEngine_Component_o *)pWVar7,
                         _Method_UnityEngine_Component_GetComponentInParent<AIDetectionController>__
                        );
    pWVar5 = (__this_00->fields)._aiDetectionController;
    if ((pWVar5 == (World_AI_AIDetectionController_o *)0x0) || (pIVar12 == (Il2CppObject *)0x0))
    goto code_r0x0001806ca1cf;
    SStackX_18.hasValue = false;
    SStackX_18._1_3_ = 0;
    SStackX_18.value = 0.0;
    fVar17 = (pWVar5->fields)._Radius_k__BackingField + *(float *)&pIVar12[0xb].klass + 0.25;
    this->_stoppingDistance_5__3 = fVar17;
    pWVar4 = (__this_00->fields).super.super.super._NavMeshController_k__BackingField;
    System_Nullable<float>___ctor
              ((System_Nullable_float__o)&SStackX_18,fVar17,_Method_System_Nullable<float>__ctor__);
    if (pWVar4 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
    goto code_r0x0001806ca1cf;
    aUStack_48[0].x = 0.0;
    aUStack_48[0].y = 0.0;
    aUStack_48[0].z = 0.0;
    World_Characters_Enemies_Navigation_NavMeshController__SetTargetDestination
              (pWVar4,(World_Characters_Enemies_Navigation_IAIMovementRequester_o *)__this_00,
               pUVar13,(System_Nullable_float__o)SStackX_18,(UnityEngine_Vector3_o *)aUStack_48);
code_r0x0001806c9d93:
    pWVar4 = (__this_00->fields).super.super.super._NavMeshController_k__BackingField;
    if (pWVar4 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
    goto code_r0x0001806ca1c9;
    fVar17 = World_Characters_Enemies_Navigation_NavMeshController__get_RemainingDistance
                       (pWVar4);
    pfVar1 = &this->_stoppingDistance_5__3;
    if (fVar17 < *pfVar1 || fVar17 == *pfVar1) {
      pWVar4 = (__this_00->fields).super.super.super._NavMeshController_k__BackingField;
      if (pWVar4 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
      goto code_r0x0001806ca1c9;
      bVar10 = World_Characters_Enemies_Navigation_NavMeshController__get_PathPending
                         (pWVar4);
      if (!bVar10) {
        pWVar4 = (__this_00->fields).super.super.super._NavMeshController_k__BackingField;
        if (pWVar4 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
        goto code_r0x0001806ca1c9;
        (*(pWVar4->klass->vtable)._5_StopCurrentMovement.methodPtr)();
        pWVar5 = (__this_00->fields)._aiDetectionController;
        if (pWVar5 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x0001806ca1c9;
        if ((pWVar5->fields)._CurrentAttackTarget_k__BackingField ==
            (World_Characters_IAttackableEntity_o *)0x0) goto code_r0x0001806ca198;
        pWVar7 = (__this_00->fields)._currentThrowableSpineapple;
        bVar10 = UnityEngine_Object__op_Inequality
                           ((UnityEngine_Object_o *)pWVar7,(UnityEngine_Object_o *)0x0);
        if (!bVar10) goto code_r0x0001806ca198;
        if (pWVar7 == (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0)
        goto code_r0x0001806ca1c9;
        bVar10 = UnityEngine_Behaviour__get_isActiveAndEnabled
                           ((UnityEngine_Behaviour_o *)pWVar7);
        if ((!bVar10) ||
           (bVar10 = World_Characters_Enemies_Mimic_MimicAsFruit__get_IsHiding
                               (pWVar7), !bVar10)) goto code_r0x0001806ca198;
        pWVar7 = (__this_00->fields)._currentThrowableSpineapple;
        if (pWVar7 == (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0)
        goto code_r0x0001806ca1c9;
        bVar10 = World_Characters_Enemies_Mimic_MimicAsFruit__get_IsReadyToBeThrown
                           (pWVar7);
        if (!bVar10) goto code_r0x0001806ca198;
        pWVar7 = (__this_00->fields)._currentThrowableSpineapple;
        entity = World_Evolutions_Abilities_Attacks_EICCharacterAttack__get_AttackableEntityOwner
                           ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this_00);
        if (pWVar7 == (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0)
        goto code_r0x0001806ca1c9;
        World_Characters_Enemies_Mimic_MimicAsFruit__TryPickup(pWVar7,entity);
        pUVar13 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
        if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001806ca1c9;
        pUVar14 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)aUStack_48,pUVar13);
        fVar17 = (pUVar14->fields).x;
        fVar2 = (pUVar14->fields).y;
        pUVar13 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00);
        if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001806ca1c9;
        pUVar14 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)aUStack_48,pUVar13);
        UStack_58.z = 0.0;
        UStack_58.y = fVar2 - (pUVar14->fields).y;
        UStack_58.x = fVar17 - (pUVar14->fields).x;
        UnityEngine_Vector3__Normalize((UnityEngine_Vector3_o *)&UStack_58);
        pMVar6 = (__this_00->fields).super.super.super.super._weaponAim;
        if (pMVar6 == (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) goto code_r0x0001806ca1c9;
        aUStack_48[0].x = UStack_58.x;
        aUStack_48[0].y = UStack_58.y;
        aUStack_48[0].z = UStack_58.z;
        (*(pMVar6->klass->vtable)._17_SetCurrentAim.methodPtr)
                  (pMVar6,aUStack_48,0,(pMVar6->klass->vtable)._17_SetCurrentAim.method);
        World_Evolutions_Abilities_Attacks_EICCharacterAttack__RefreshAttackDirection
                  ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this_00);
        World_Evolutions_Abilities_Attacks_EICCharacterAttack__FaceAITowardsTarget
                  ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this_00);
        UVar15 = World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief__CalculatePotentialDamage
                           (__this_00);
        (*(__this_00->klass->vtable)._60_SetDamage.methodPtr)
                  (__this_00,UVar15.fields,(__this_00->klass->vtable)._60_SetDamage.method);
        pSVar16 = World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack__CoLaunchAttack
                            ((World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *)
                             __this_00);
        this->_coLaunchSpineapple_5__4 = pSVar16;
        func_0x00018044ee10(&this->_coLaunchSpineapple_5__4,pSVar16);
        goto code_r0x0001806c9fe2;
      }
    }
    World_Evolutions_Abilities_Attacks_EICCharacterAttack__FaceAITowardsPosition
              ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this_00,
               (UnityEngine_Vector2_o)this->_target_5__2.fields);
    pWVar7 = (__this_00->fields)._currentThrowableSpineapple;
    bVar10 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pWVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (bVar10) {
      if (pWVar7 == (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0) goto code_r0x0001806ca1c9;
      bVar10 = UnityEngine_Behaviour__get_isActiveAndEnabled
                         ((UnityEngine_Behaviour_o *)pWVar7);
      if ((bVar10) &&
         (bVar10 = World_Characters_Enemies_Mimic_MimicAsFruit__get_IsHiding
                             (pWVar7), bVar10)) {
        pWVar7 = (__this_00->fields)._currentThrowableSpineapple;
        if (pWVar7 == (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0)
        goto code_r0x0001806ca1c9;
        bVar10 = World_Characters_Enemies_Mimic_MimicAsFruit__get_IsReadyToBeThrown
                           (pWVar7);
        if (bVar10) {
          this->__2__current = (Il2CppObject *)0x0;
          func_0x00018044ee10(&this->__2__current,0);
          this->__1__state = 1;
          return true;
        }
      }
    }
    World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief__CleanupThrow
              (__this_00);
code_r0x0001806ca198:
    World_Evolutions_Abilities_Attacks_CharacterRangedAttack__DoFinishAttack
              ((World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)__this_00);
    return false;
  }
  if (iVar3 == 1) {
    this->__1__state = -1;
    if (__this_00 == (World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *)0x0)
    goto code_r0x0001806ca1c9;
    goto code_r0x0001806c9d93;
  }
  if (iVar3 != 2) {
    return false;
  }
  this->__1__state = -1;
code_r0x0001806c9fe2:
  if ((this->_coLaunchSpineapple_5__4 != (System_Collections_IEnumerator_o *)0x0) &&
     (cVar9 = FUN_180003600(0),
     __this_00 != (World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *)0x0)) {
    if (cVar9 != '\0') {
      pWVar7 = (__this_00->fields)._currentThrowableSpineapple;
      bVar10 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)pWVar7,(UnityEngine_Object_o *)0x0);
      if (bVar10) {
        if (pWVar7 == (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0)
        goto code_r0x0001806ca1c9;
        bVar10 = UnityEngine_Behaviour__get_isActiveAndEnabled
                           ((UnityEngine_Behaviour_o *)pWVar7);
        if ((bVar10) &&
           (bVar10 = World_Characters_Enemies_Mimic_MimicAsFruit__get_IsHiding
                               (pWVar7), bVar10)) {
          this->__2__current = (Il2CppObject *)0x0;
          func_0x00018044ee10(&this->__2__current,0);
          this->__1__state = 2;
          return true;
        }
      }
      World_Evolutions_Abilities_Attacks_CharacterRangedAttack__DoFinishAttack
                ((World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)__this_00);
    }
    World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief__CleanupThrow
              (__this_00);
    return false;
  }
code_r0x0001806ca1c9:
  /*NullRef*/ THROW();
  return (bool)uVar11;
}


// RVA 0x6ca1e0


void World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_<CoLaunchAttack>d__19__System_Collections_IEnumerator_Reset
               (World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief__CoLaunchAttack_d__19_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_<CoLaunchAttack>d__19_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


