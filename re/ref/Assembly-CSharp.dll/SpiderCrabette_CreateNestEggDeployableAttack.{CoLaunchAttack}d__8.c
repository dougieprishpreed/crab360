// RVA 0x6fb540


bool World_Evolutions_Abilities_Attacks_Unique_SpiderCrabette_CreateNestEggDeployableAttack_<CoLaunchAttack>d__8__MoveNext
               (World_Evolutions_Abilities_Attacks_Unique_SpiderCrabette_CreateNestEggDeployableAttack__CoLaunchAttack_d__8_o
                *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float *pfVar2;
  float fVar3;
  byte bVar4;
  uint uVar5;
  World_Evolutions_Abilities_Attacks_Unique_SpiderCrabette_CreateNestEggDeployableAttack_o
  *__this_00;
  World_Characters_IStatCharacter_o *pWVar6;
  World_Characters_IStatCharacter_c *pWVar7;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar8;
  AttackAudioDriver_o *pAVar9;
  UnityEngine_Events_UnityEvent_o *pUVar10;
  code *pcVar11;
  char cVar12;
  bool bVar13;
  undefined1 uVar14;
  int32_t iVar15;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  System_String_o *message;
  System_Collections_IEnumerator_o *pSVar16;
  UnityEngine_WaitForSeconds_o *pUVar17;
  float fVar18;
  float fVar19;
  System_Nullable_float__Fields SStackX_8;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (cRam0000000184bde724 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Characters_Enemies_AEnemyCharacter<EnemyStats>_get_NavMeshController__
                 );
    il2cpp_init_metadata(&World_Characters_Enemies_BasicEnemyCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&System_Collections_IEnumerator_TypeInfo);
    il2cpp_init_metadata(&Method_System_Nullable<float>__ctor__);
    il2cpp_init_metadata(&UnityEngine_WaitForSeconds_TypeInfo);
    il2cpp_init_metadata(&Str___0___Unable_to_reach_destination_within__1__seconds__Giving);
    cRam0000000184bde724 = '\x01';
  }
  uVar5 = this->__1__state;
  if (5 < uVar5) {
    return false;
  }
  __this_00 = this->__4__this;
  switch(uVar5) {
  case 0:
    this->__1__state = -1;
    if (__this_00 !=
        (World_Evolutions_Abilities_Attacks_Unique_SpiderCrabette_CreateNestEggDeployableAttack_o *)
        0x0) {
      if ((__this_00->fields).super._attackInProgress != false) {
        return false;
      }
      pUVar10 = (__this_00->fields).super._onAttackStarted;
      (__this_00->fields).super._attackInProgress = true;
      if (pUVar10 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(pUVar10);
      }
      pAVar9 = (__this_00->fields).super._attackAudioDriver;
      if (pAVar9 != (AttackAudioDriver_o *)0x0) {
        AttackAudioDriver__SetOwner
                  (pAVar9,(__this_00->fields).super.super._StatCharacterOwner_k__BackingField,
                   (UnityEngine_GameObject_o *)0x0);
        pAVar9 = (__this_00->fields).super._attackAudioDriver;
        if (pAVar9 != (AttackAudioDriver_o *)0x0) {
          AttackAudioDriver__StartAttackAnimationSfx(pAVar9);
          fVar19 = (__this_00->fields).super._additionalAttackTelegraphingDuration;
          fVar3 = (__this_00->fields).super._attackIntroAnimationTelegraphingDuration;
          pUVar17 = (UnityEngine_WaitForSeconds_o *)
                    func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
          World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                    (pUVar17,fVar19 + fVar3);
          this->__2__current = (Il2CppObject *)pUVar17;
          func_0x00018044ee10(&this->__2__current,pUVar17);
          this->__1__state = 1;
          return true;
        }
      }
    }
    goto code_r0x0001806fbbbb;
  case 1:
    this->__1__state = -1;
    if ((__this_00 ==
         (World_Evolutions_Abilities_Attacks_Unique_SpiderCrabette_CreateNestEggDeployableAttack_o *
         )0x0) ||
       (pWVar6 = (__this_00->fields).super.super._StatCharacterOwner_k__BackingField,
       pWVar6 == (World_Characters_IStatCharacter_o *)0x0)) goto code_r0x0001806fbbbb;
    pWVar7 = pWVar6->klass;
    bVar4 = (World_Characters_Enemies_BasicEnemyCharacter_TypeInfo->_2).naturalAligment;
    if (((pWVar7->_2).naturalAligment < bVar4) ||
       ((pWVar7->_2).typeHierarchy[(ulonglong)bVar4 - 1] !=
        (Il2CppClass *)World_Characters_Enemies_BasicEnemyCharacter_TypeInfo))
    goto code_r0x0001806fbbbb;
    (*pWVar7[2].vtable[0xe].methodPtr)(pWVar6,1);
    this->_navMeshController_5__2 =
         (World_Characters_Enemies_Navigation_NavMeshController_o *)pWVar6[0x2a].klass;
    func_0x00018044ee10(&this->_navMeshController_5__2);
    pWVar8 = this->_navMeshController_5__2;
    if (pWVar8 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
    goto code_r0x0001806fbbbb;
    World_Characters_Enemies_Navigation_NavMeshController__set_MovementType
              (pWVar8,2);
    iVar15 = UnityRandomExtensions__GetRandomValueInRange
                       ((UnityEngine_Vector2Int_o)(__this_00->fields)._numEggsToCreate.fields);
    this->_numEggsToCreate_5__3 = iVar15;
    this->_i_5__4 = 0;
    while (this->_i_5__4 < this->_numEggsToCreate_5__3) {
      if (0 < this->_i_5__4) {
        fVar19 = (__this_00->fields)._timeDelayBetweenLayingEggs;
        pUVar17 = (UnityEngine_WaitForSeconds_o *)
                  func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
        World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(pUVar17,fVar19)
        ;
        this->__2__current = (Il2CppObject *)pUVar17;
        func_0x00018044ee10(&this->__2__current,pUVar17);
        this->__1__state = 2;
        return true;
      }
code_r0x0001806fb948:
      if (__this_00 ==
          (World_Evolutions_Abilities_Attacks_Unique_SpiderCrabette_CreateNestEggDeployableAttack_o
           *)0x0) goto code_r0x0001806fbbbb;
      if ((__this_00->fields).super._attackInProgress != false) {
        bVar13 = World_Evolutions_Abilities_Attacks_Unique_SpiderCrabette_CreateNestEggDeployableAttack__TryGetEggLayingSpot
                           (__this_00,&this->_eggPosition_5__5);
        if (bVar13) {
          pWVar8 = (__this_00->fields).super.super._NavMeshController_k__BackingField;
          if (pWVar8 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
code_r0x0001806fbbc7:
            /*NullRef*/ THROW();
            return (bool)uVar14;
          }
          fVar18 = World_Characters_Enemies_Navigation_NavMeshController__get_Radius
                             (pWVar8);
          fVar19 = this->_eggPosition_5__5.fields.x;
          fVar3 = this->_eggPosition_5__5.fields.y;
          this->_stoppingDistance_5__6 = fVar18 + 0.25;
          pWVar8 = (__this_00->fields).super.super._NavMeshController_k__BackingField;
          SStackX_8.hasValue = false;
          SStackX_8._1_3_ = 0;
          SStackX_8.value = 0.0;
          System_Nullable<float>___ctor
                    ((System_Nullable_float__o)&SStackX_8,fVar18 + 0.25,
                     _Method_System_Nullable<float>__ctor__);
          if (pWVar8 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
          goto code_r0x0001806fbbc7;
          aUStack_48[0].fields.z = 0.0;
          aUStack_48[0].fields.x = fVar19;
          aUStack_48[0].fields.y = fVar3;
          bVar13 = World_Characters_Enemies_Navigation_NavMeshController__SetDestination
                             (pWVar8,(World_Characters_Enemies_Navigation_IAIMovementRequester_o *)
                                     __this_00,aUStack_48,(System_Nullable_float__o)SStackX_8);
          if (bVar13) {
            fVar19 = UnityEngine_Time__get_time();
            this->_maxTimeBeforeGivingUp_5__7 =
                 fVar19 + (__this_00->fields)._maxTimeToReachDestinationBeforeGivingUp;
code_r0x0001806fba14:
            pWVar8 = (__this_00->fields).super.super._NavMeshController_k__BackingField;
            if (pWVar8 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
              fVar19 = World_Characters_Enemies_Navigation_NavMeshController__get_RemainingDistance
                                 (pWVar8);
              pfVar2 = &this->_stoppingDistance_5__6;
              if (*pfVar2 <= fVar19 && fVar19 != *pfVar2) {
code_r0x0001806fba6b:
                this->__2__current = (Il2CppObject *)0x0;
                func_0x00018044ee10(&this->__2__current,0);
                this->__1__state = 3;
                return true;
              }
              pWVar8 = (__this_00->fields).super.super._NavMeshController_k__BackingField;
              if (pWVar8 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
                bVar13 = World_Characters_Enemies_Navigation_NavMeshController__get_PathPending
                                   (pWVar8);
                if (bVar13) goto code_r0x0001806fba6b;
code_r0x0001806fba4c:
                pSVar16 = World_Evolutions_Abilities_Attacks_CharacterDeployableAttack__CoCreateDeployable
                                    ((World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_o
                                      *)__this_00);
                this->_createDeployableCoroutine_5__8 = pSVar16;
                func_0x00018044ee10(&this->_createDeployableCoroutine_5__8,pSVar16);
code_r0x0001806fb8d0:
                if (this->_createDeployableCoroutine_5__8 !=
                    (System_Collections_IEnumerator_o *)0x0) {
                  cVar12 = FUN_180003600(0);
                  if (cVar12 != '\0') {
                    this->__2__current = (Il2CppObject *)0x0;
                    func_0x00018044ee10(&this->__2__current,0);
                    this->__1__state = 4;
                    return true;
                  }
                  if ((__this_00 !=
                       (World_Evolutions_Abilities_Attacks_Unique_SpiderCrabette_CreateNestEggDeployableAttack_o
                        *)0x0) &&
                     (pAVar9 = (__this_00->fields).super._attackAudioDriver,
                     pAVar9 != (AttackAudioDriver_o *)0x0)) {
                    AttackAudioDriver__StartAttackDamageAreaEnabledSfx(pAVar9);
                    this->_eggPosition_5__5.fields = (UnityEngine_Vector2_Fields)0x0;
                    this->_createDeployableCoroutine_5__8 =
                         (System_Collections_IEnumerator_o *)0x0;
                    func_0x00018044ee10(&this->_createDeployableCoroutine_5__8);
                    goto code_r0x0001806fb930;
                  }
                }
              }
            }
            goto code_r0x0001806fbbbb;
          }
        }
        (__this_00->fields).super._attackInProgress = false;
        break;
      }
code_r0x0001806fb930:
      piVar1 = &this->_i_5__4;
      *piVar1 = *piVar1 + 1;
    }
    if ((__this_00->fields).super._attackInProgress != false) {
      fVar19 = (__this_00->fields).super._attackDurationAfterDeploying;
      pUVar17 = (UnityEngine_WaitForSeconds_o *)
                func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
      World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(pUVar17,fVar19);
      this->__2__current = (Il2CppObject *)pUVar17;
      func_0x00018044ee10(&this->__2__current,pUVar17);
      this->__1__state = 5;
      return true;
    }
    break;
  case 2:
    this->__1__state = -1;
    goto code_r0x0001806fb948;
  case 3:
    this->__1__state = -1;
    fVar19 = UnityEngine_Time__get_time();
    if (this->_maxTimeBeforeGivingUp_5__7 <= fVar19) {
      if (__this_00 ==
          (World_Evolutions_Abilities_Attacks_Unique_SpiderCrabette_CreateNestEggDeployableAttack_o
           *)0x0) {
        /*NullRef*/ THROW();
        return (bool)uVar14;
      }
      arg0 = System_Object__GetType((Il2CppObject *)__this_00);
      SStackX_8._0_4_ = (__this_00->fields)._maxTimeToReachDestinationBeforeGivingUp;
      arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,&SStackX_8);
      message = System_String__Format
                          (_Str___0___Unable_to_reach_destination_within__1__seconds__Giving,
                           (Il2CppObject *)arg0,arg1);
      UnityEngine_Debug__LogWarning((Il2CppObject *)message);
      (__this_00->fields).super._attackInProgress = false;
      goto code_r0x0001806fba4c;
    }
    pWVar8 = this->_navMeshController_5__2;
    if (pWVar8 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
      bVar13 = World_Characters_Enemies_Navigation_NavMeshController__RequiresPathReplan
                         (pWVar8);
      if (bVar13) {
        if (__this_00 ==
            (World_Evolutions_Abilities_Attacks_Unique_SpiderCrabette_CreateNestEggDeployableAttack_o
             *)0x0) {
code_r0x0001806fbbb5:
          /*NullRef*/ THROW();
          return (bool)uVar14;
        }
        pWVar8 = (__this_00->fields).super.super._NavMeshController_k__BackingField;
        fVar19 = this->_eggPosition_5__5.fields.x;
        fVar3 = this->_eggPosition_5__5.fields.y;
        SStackX_8.hasValue = false;
        SStackX_8._1_3_ = 0;
        SStackX_8.value = 0.0;
        System_Nullable<float>___ctor
                  ((System_Nullable_float__o)&SStackX_8,this->_stoppingDistance_5__6,
                   _Method_System_Nullable<float>__ctor__);
        if (pWVar8 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
        goto code_r0x0001806fbbb5;
        aUStack_48[0].fields.z = 0.0;
        aUStack_48[0].fields.x = fVar19;
        aUStack_48[0].fields.y = fVar3;
        bVar13 = World_Characters_Enemies_Navigation_NavMeshController__SetDestination
                           (pWVar8,(World_Characters_Enemies_Navigation_IAIMovementRequester_o *)
                                   __this_00,aUStack_48,(System_Nullable_float__o)SStackX_8);
        if (!bVar13) {
          (__this_00->fields).super._attackInProgress = false;
          goto code_r0x0001806fba4c;
        }
      }
      if (__this_00 !=
          (World_Evolutions_Abilities_Attacks_Unique_SpiderCrabette_CreateNestEggDeployableAttack_o
           *)0x0) goto code_r0x0001806fba14;
    }
    goto code_r0x0001806fbbbb;
  case 4:
    this->__1__state = -1;
    goto code_r0x0001806fb8d0;
  case 5:
    this->__1__state = -1;
  }
  if (__this_00 !=
      (World_Evolutions_Abilities_Attacks_Unique_SpiderCrabette_CreateNestEggDeployableAttack_o *)
      0x0) {
    pAVar9 = (__this_00->fields).super._attackAudioDriver;
    (__this_00->fields).super._attackInProgress = false;
    if (pAVar9 != (AttackAudioDriver_o *)0x0) {
      AttackAudioDriver__FinishAttackSfx(pAVar9);
      pUVar10 = (__this_00->fields).super._onAttackFinished;
      if (pUVar10 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(pUVar10);
      }
      (*(__this_00->klass->vtable)._84_MarkAttackFinished.methodPtr)
                (__this_00,(__this_00->klass->vtable)._84_MarkAttackFinished.method);
      return false;
    }
  }
code_r0x0001806fbbbb:
  /*NullRef*/ THROW();
  return (bool)uVar14;
}


// RVA 0x6fbc30


void World_Evolutions_Abilities_Attacks_Unique_SpiderCrabette_CreateNestEggDeployableAttack_<CoLaunchAttack>d__8__System_Collections_IEnumerator_Reset
               (World_Evolutions_Abilities_Attacks_Unique_SpiderCrabette_CreateNestEggDeployableAttack__CoLaunchAttack_d__8_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Attacks_Unique_SpiderCrabette_CreateNestEggDeployableAttack_<CoLaunchAttack>d__8_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


