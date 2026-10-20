// RVA 0x6fb140


bool World_Evolutions_Abilities_Attacks_Unique_Shellephant_TrunkSwingAttack_Shellephant_<CoLaunchAttack>d__8__MoveNext
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_TrunkSwingAttack_Shellephant__CoLaunchAttack_d__8_o
                *__this,MethodInfo *method)

{
  float fVar1;
  ushort uVar2;
  int iVar3;
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_TrunkSwingAttack_Shellephant_o *__this_00;
  World_AI_AIDetectionController_o *pWVar4;
  World_Characters_IStatCharacter_c *pWVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  UnityEngine_Events_UnityEvent_o *__this_01;
  code *pcVar7;
  undefined1 uVar8;
  UnityEngine_Component_o *__this_02;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Vector3_o *pUVar10;
  World_Characters_IStatCharacter_o *pWVar11;
  VirtualInvokeData *pVVar12;
  UnityEngine_Animator_o *pUVar13;
  Il2CppObject *pIVar14;
  ushort uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fStackX_8;
  float fStackX_c;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  if (cRam0000000184bde758 == '\0') {
    il2cpp_init_metadata(&World_Characters_Enemies_IEnemyCharacter_TypeInfo);
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_Unique_Shellephant_TrunkSwingAttack_Shellephant_TypeInfo
                 );
    cRam0000000184bde758 = '\x01';
  }
  iVar3 = this->__1__state;
  if (iVar3 != 0) {
    if (iVar3 == 1) {
      this->__1__state = -1;
    }
    return false;
  }
  __this_00 = this->__4__this;
  this->__1__state = -1;
  if (__this_00 !=
      (World_Evolutions_Abilities_Attacks_Unique_Shellephant_TrunkSwingAttack_Shellephant_o *)0x0) {
    if ((__this_00->fields).super._attackInProgress != false) {
      return false;
    }
    pWVar4 = (__this_00->fields)._aiDetectionController;
    if (pWVar4 != (World_AI_AIDetectionController_o *)0x0) {
      if ((pWVar4->fields)._CurrentAttackTarget_k__BackingField ==
          (World_Characters_IAttackableEntity_o *)0x0) {
        __this_01 = (__this_00->fields).super._onAttackFinished;
        if (__this_01 != (UnityEngine_Events_UnityEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__Invoke(__this_01);
        }
        (*(((World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_VTable *)
           &__this_00->klass->vtable)->_84_MarkAttackFinished).methodPtr)
                  (__this_00,
                   (((World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_VTable *)
                    &__this_00->klass->vtable)->_84_MarkAttackFinished).method);
        return false;
      }
      __this_02 = (UnityEngine_Component_o *)
                  (*(((World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_VTable *)
                     &__this_00->klass->vtable)->_6_get_Owner).methodPtr)(__this_00);
      if ((__this_02 != (UnityEngine_Component_o *)0x0) &&
         (pUVar9 = UnityEngine_Component__get_transform(__this_02),
         pUVar9 != (UnityEngine_Transform_o *)0x0)) {
        pUVar10 = UnityEngine_Transform__get_position(aUStack_58,pUVar9);
        fVar18 = (pUVar10->fields).x;
        fVar1 = (pUVar10->fields).y;
        pUVar9 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
        if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
          pUVar10 = UnityEngine_Transform__get_position(aUStack_58,pUVar9);
          fStackX_8 = (pUVar10->fields).x - fVar18;
          fStackX_c = (pUVar10->fields).y - fVar1;
          FUN_1805f1f90(&fStackX_8);
          pWVar4 = (__this_00->fields)._aiDetectionController;
          if ((pWVar4 != (World_AI_AIDetectionController_o *)0x0) &&
             (pWVar11 = World_AI_AIDetectionController__get_EnemyCharacter(pWVar4)
             , fVar1 = fStackX_c, fVar18 = fStackX_8,
             pWVar11 != (World_Characters_IStatCharacter_o *)0x0)) {
            fVar16 = (float)FUN_180003600(10,World_Characters_Enemies_IEnemyCharacter_TypeInfo,
                                          pWVar11);
            fVar17 = (float)FUN_18069b540((ulonglong)(uint)fVar16 << 0x20,CONCAT44(fVar1,fVar18),0);
            if (fVar1 * 0.0 - fVar18 * fVar16 < 0.0) {
              fVar19 = -1.0;
            }
            else {
              fVar19 = 1.0;
            }
            (__this_00->fields).DEBUG_lastSignedAngle = fVar19 * fVar17;
            fVar18 = (float)FUN_18069b540((ulonglong)(uint)fVar16 << 0x20,CONCAT44(fVar1,fVar18),0);
            pUVar13 = (__this_00->fields)._swingingAnimator;
            (__this_00->fields).DEBUG_lastAngle = fVar18;
            if (*(int *)&(
                         World_Evolutions_Abilities_Attacks_Unique_Shellephant_TrunkSwingAttack_Shellephant_TypeInfo
                         ->_2).field_0x1c == 0) {
              func_0x00018044fe60(
                                 World_Evolutions_Abilities_Attacks_Unique_Shellephant_TrunkSwingAttack_Shellephant_TypeInfo
                                 );
            }
            if (pUVar13 != (UnityEngine_Animator_o *)0x0) {
              UnityEngine_Animator__SetBool
                        (pUVar13,World_Evolutions_Abilities_Attacks_Unique_Shellephant_TrunkSwingAttack_Shellephant_TypeInfo
                                 ->static_fields->SWING_LEFT_ANIM_PARAM,fVar18 <= 90.0);
              pUVar13 = (__this_00->fields)._swingingAnimator;
              if (pUVar13 != (UnityEngine_Animator_o *)0x0) {
                UnityEngine_Animator__Play
                          (pUVar13,World_Evolutions_Abilities_Attacks_Unique_Shellephant_TrunkSwingAttack_Shellephant_TypeInfo
                                   ->static_fields->SWING_ANIM_HASH);
                pWVar4 = (__this_00->fields)._aiDetectionController;
                if ((pWVar4 != (World_AI_AIDetectionController_o *)0x0) &&
                   (pWVar11 = World_AI_AIDetectionController__get_EnemyCharacter
                                        (pWVar4),
                   pWVar11 != (World_Characters_IStatCharacter_o *)0x0)) {
                  pWVar5 = pWVar11->klass;
                  uVar2._0_1_ = (pWVar5->_2).rank;
                  uVar2._1_1_ = (pWVar5->_2).minimumAlignment;
                  if (uVar2 != 0) {
                    pIVar6 = (pWVar5->_1).interfaceOffsets;
                    uVar15 = 0;
                    do {
                      if (pIVar6[uVar15].interfaceType ==
                          (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo) {
                        pVVar12 = pWVar5->vtable + (pIVar6[uVar15].offset + 2);
                        goto code_r0x0001806fb465;
                      }
                      uVar15 = uVar15 + 1;
                    } while (uVar15 < uVar2);
                  }
                  pVVar12 = (VirtualInvokeData *)
                            FUN_18044cf50(pWVar11,World_Characters_IStatCharacter_TypeInfo,2);
code_r0x0001806fb465:
                  pUVar13 = (UnityEngine_Animator_o *)(*pVVar12->methodPtr)(pWVar11,pVVar12->method)
                  ;
                  if (pUVar13 != (UnityEngine_Animator_o *)0x0) {
                    UnityEngine_Animator__SetBool
                              (pUVar13,World_Evolutions_Abilities_Attacks_Unique_Shellephant_TrunkSwingAttack_Shellephant_TypeInfo
                                       ->static_fields->SWING_LEFT_ANIM_PARAM,fVar18 <= 90.0);
                    pIVar14 = (Il2CppObject *)
                              World_Evolutions_Abilities_Attacks_CharacterMeleeAttack__CoLaunchAttack
                                        ((World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_o
                                          *)__this_00);
                    this->__2__current = pIVar14;
                    func_0x00018044ee10(&this->__2__current,pIVar14);
                    this->__1__state = 1;
                    return true;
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
  return (bool)uVar8;
}


// RVA 0x6fbbf0


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_TrunkSwingAttack_Shellephant_<CoLaunchAttack>d__8__System_Collections_IEnumerator_Reset
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_TrunkSwingAttack_Shellephant__CoLaunchAttack_d__8_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Attacks_Unique_Shellephant_TrunkSwingAttack_Shellephant_<CoLaunchAttack>d__8_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


