// RVA 0x6ac670


bool World_Evolutions_Abilities_Attacks_FungalBreath_Krabken_<CoLaunchAttack>d__26__MoveNext
               (World_Evolutions_Abilities_Attacks_FungalBreath_Krabken__CoLaunchAttack_d__26_o
                *__this,MethodInfo *method)

{
  float fVar1;
  World_Evolutions_Abilities_Attacks_FungalBreath_Krabken_o *__this_00;
  longlong *plVar2;
  longlong lVar3;
  AttackAudioDriver_o *pAVar4;
  UnityEngine_Events_UnityEvent_o *pUVar5;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar6;
  World_AI_AIDetectionController_o *__this_01;
  UnityEngine_SpriteRenderer_o *pUVar7;
  UnityEngine_Behaviour_o *__this_02;
  code *pcVar8;
  undefined1 uVar9;
  int32_t iVar10;
  int iVar11;
  uint uVar12;
  longlong lVar13;
  undefined8 *puVar14;
  UnityEngine_WaitForSeconds_o *pUVar15;
  UnityEngine_Vector2_Fields *pUVar16;
  UnityEngine_Vector2_Fields UVar17;
  UnityEngine_Transform_o *__this_03;
  World_Characters_IStatCharacter_o *pWVar18;
  World_Characters_AMovementController_o *__this_04;
  ushort uVar19;
  int iVar20;
  float fVar21;
  UnityEngine_Vector2_Fields UStack_58;
  float fStack_50;
  UnityEngine_Color_Fields aUStack_48 [3];
  
  iVar20 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar20 == 0) {
    this->__1__state = -1;
    if (__this_00 != (World_Evolutions_Abilities_Attacks_FungalBreath_Krabken_o *)0x0) {
      if ((__this_00->fields)._attackInProgress != false) {
        return false;
      }
      fVar21 = UnityEngine_Random__Range
                         ((__this_00->fields)._maxOffsetAngle.fields.x,
                          (__this_00->fields)._maxOffsetAngle.fields.y);
      uVar12 = UnityEngine_Time__get_frameCount();
      if ((uVar12 & 1) == 0) {
        fVar21 = fVar21 * -1.0;
      }
      pMVar6 = (__this_00->fields).super.super._weaponAim;
      if (pMVar6 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
        pUVar16 = (UnityEngine_Vector2_Fields *)
                  (*(pMVar6->klass->vtable)._8_get_CurrentAim.methodPtr)(aUStack_48);
        UStack_58 = *pUVar16;
        fStack_50 = pUVar16[1].x;
        pUVar16 = (UnityEngine_Vector2_Fields *)FUN_18063e580(aUStack_48);
        UVar17 = (UnityEngine_Vector2_Fields)
                 Vector2Extensions__RotateByDegrees
                           ((UnityEngine_Vector2_o)*pUVar16,fVar21);
        __this_03 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00);
        if (__this_03 != (UnityEngine_Transform_o *)0x0) {
          fStack_50 = 0.0;
          UStack_58 = UVar17;
          UnityEngine_Transform__set_right
                    (__this_03,(UnityEngine_Vector3_o *)&UStack_58);
          __this_01 = (__this_00->fields)._aiDetectionController;
          if (((__this_01 != (World_AI_AIDetectionController_o *)0x0) &&
              (pWVar18 = World_AI_AIDetectionController__get_EnemyCharacter
                                   (__this_01),
              pWVar18 != (World_Characters_IStatCharacter_o *)0x0)) &&
             (__this_04 = (World_Characters_AMovementController_o *)
                          FUN_180003600(6,World_Characters_IStatCharacter_TypeInfo),
             __this_04 != (World_Characters_AMovementController_o *)0x0)) {
            World_Characters_AMovementController__DisableMovement
                      (__this_04,
                       (World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this_00);
            pUVar7 = (__this_00->fields)._damageAreaVisualTemplate;
            if (pUVar7 != (UnityEngine_SpriteRenderer_o *)0x0) {
              aUStack_48[0].r = (__this_00->fields)._warningColour.fields.r;
              aUStack_48[0].g = (__this_00->fields)._warningColour.fields.g;
              aUStack_48[0].b = (__this_00->fields)._warningColour.fields.b;
              aUStack_48[0].a = (__this_00->fields)._warningColour.fields.a;
              UnityEngine_SpriteRenderer__set_color
                        (pUVar7,(UnityEngine_Color_o *)aUStack_48);
              pUVar7 = (__this_00->fields)._damageAreaVisualTemplate;
              if (pUVar7 != (UnityEngine_SpriteRenderer_o *)0x0) {
                UnityEngine_Renderer__set_enabled
                          ((UnityEngine_Renderer_o *)pUVar7,true);
                __this_02 = (UnityEngine_Behaviour_o *)(__this_00->fields)._damageAreaCollider2D;
                if (__this_02 != (UnityEngine_Behaviour_o *)0x0) {
                  UnityEngine_Behaviour__set_enabled(__this_02,false);
                  pUVar5 = (__this_00->fields)._onAttackStarted;
                  (__this_00->fields)._attackInProgress = true;
                  if (pUVar5 != (UnityEngine_Events_UnityEvent_o *)0x0) {
                    UnityEngine_Events_UnityEvent__Invoke(pUVar5);
                  }
                  pAVar4 = (__this_00->fields)._attackAudioDriver;
                  if (pAVar4 != (AttackAudioDriver_o *)0x0) {
                    AttackAudioDriver__StartAttackAnimationSfx(pAVar4);
                    fVar21 = (__this_00->fields)._animationChargeDuration;
                    fVar1 = (__this_00->fields)._additionalChargeDurationBeforeAttacking;
                    pUVar15 = (UnityEngine_WaitForSeconds_o *)
                              func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
                    World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                              (pUVar15,fVar1 + fVar21);
                    this->__2__current = (Il2CppObject *)pUVar15;
                    func_0x00018044ee10(&this->__2__current,pUVar15);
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
  else if (iVar20 == 1) {
    this->__1__state = -1;
    if (__this_00 != (World_Evolutions_Abilities_Attacks_FungalBreath_Krabken_o *)0x0) {
      World_Evolutions_Abilities_Attacks_EICCharacterAttack__StartAttackMainLoop
                ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this_00);
      (*(__this_00->klass->vtable)._86_EnableDamageArea.methodPtr)(__this_00);
      fVar21 = UnityRandomExtensions__GetRandomValueInRange
                         ((UnityEngine_Vector2_o)(__this_00->fields)._attackDuration.fields);
      pUVar15 = (UnityEngine_WaitForSeconds_o *)
                func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
      World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(pUVar15,fVar21);
      this->__2__current = (Il2CppObject *)pUVar15;
      func_0x00018044ee10(&this->__2__current,pUVar15);
      this->__1__state = 2;
      return true;
    }
  }
  else {
    if (iVar20 != 2) {
      return false;
    }
    this->__1__state = -1;
    if (__this_00 != (World_Evolutions_Abilities_Attacks_FungalBreath_Krabken_o *)0x0) {
      lVar13 = *(longlong *)(_Method_AMonoBehaviourSingleton<MushroomManager>_get_Instance__ + 0x20)
      ;
      if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
        lVar13 = FUN_18044d630(lVar13);
      }
      lVar13 = *(longlong *)(*(longlong *)(lVar13 + 0xc0) + 0x10);
      if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
        lVar13 = FUN_18044d630(lVar13);
      }
      lVar13 = **(longlong **)(lVar13 + 0xb8);
      iVar10 = UnityRandomExtensions__GetRandomValueInRange
                         ((UnityEngine_Vector2Int_o)
                          (__this_00->fields)._numMushroomsToSpawnRange.fields);
      if (0 < iVar10) {
        iVar20 = 0;
        if (lVar13 == 0) goto DAT_1806acb4e;
        do {
          plVar2 = *(longlong **)(lVar13 + 0x68);
          if (plVar2 == (longlong *)0x0) goto DAT_1806acb4e;
          lVar3 = *plVar2;
          if (*(ushort *)(lVar3 + 0x12e) != 0) {
            uVar19 = 0;
            do {
              if (*(System_Collections_Generic_IReadOnlyCollection_EdibleMushroom__c **)
                   (*(longlong *)(lVar3 + 0xb0) + (ulonglong)uVar19 * 0x10) ==
                  System_Collections_Generic_IReadOnlyCollection<EdibleMushroom>_TypeInfo) {
                puVar14 = (undefined8 *)
                          ((longlong)
                           *(int *)(*(longlong *)(lVar3 + 0xb0) + 8 + (ulonglong)uVar19 * 0x10) *
                           0x10 + 0x138 + lVar3);
                goto code_r0x0001806ac7d6;
              }
              uVar19 = uVar19 + 1;
            } while (uVar19 < *(ushort *)(lVar3 + 0x12e));
          }
          puVar14 = (undefined8 *)
                    FUN_18044cf50(plVar2,
                                  System_Collections_Generic_IReadOnlyCollection<EdibleMushroom>_TypeInfo
                                  ,0);
code_r0x0001806ac7d6:
          iVar11 = (*(code *)*puVar14)();
          if (iVar11 < (__this_00->fields)._maxAllowedActiveMushroomsOnMap) {
            World_Evolutions_Abilities_Attacks_FungalBreath_Krabken__TrySpawnMushroom
                      (__this_00);
          }
          iVar20 = iVar20 + 1;
        } while (iVar20 < iVar10);
      }
      (*(__this_00->klass->vtable)._87_DisableDamageArea.methodPtr)(__this_00);
      pAVar4 = (__this_00->fields)._attackAudioDriver;
      (__this_00->fields)._attackInProgress = false;
      if (pAVar4 != (AttackAudioDriver_o *)0x0) {
        AttackAudioDriver__FinishAttackSfx(pAVar4);
        World_Evolutions_Abilities_Attacks_EICCharacterAttack__ClearAttackReady
                  ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this_00);
        pUVar5 = (__this_00->fields)._onAttackFinished;
        if (pUVar5 != (UnityEngine_Events_UnityEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__Invoke(pUVar5);
        }
        (*(__this_00->klass->vtable)._84_MarkAttackFinished.methodPtr)
                  (__this_00,(__this_00->klass->vtable)._84_MarkAttackFinished.method);
        return false;
      }
    }
  }
DAT_1806acb4e:
  /*NullRef*/ THROW();
  return (bool)uVar9;
}


// RVA 0x6acb60


void World_Evolutions_Abilities_Attacks_FungalBreath_Krabken_<CoLaunchAttack>d__26__System_Collections_IEnumerator_Reset
               (World_Evolutions_Abilities_Attacks_FungalBreath_Krabken__CoLaunchAttack_d__26_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Attacks_FungalBreath_Krabken_<CoLaunchAttack>d__26_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


