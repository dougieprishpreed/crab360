// RVA 0x6acba0


bool World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_<CoLaunchAttack>d__29__MoveNext
               (World_Evolutions_Abilities_Attacks_CharacterMeleeAttack__CoLaunchAttack_d__29_o
                *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_o *__this_00;
  AttackAudioDriver_o *pAVar4;
  UnityEngine_Events_UnityEvent_o *pUVar5;
  code *pcVar6;
  undefined1 uVar7;
  World_Statuses_StatusController_o *__this_01;
  UnityEngine_WaitForSeconds_o *pUVar8;
  
  uVar3 = this->__1__state;
  if (5 < uVar3) {
    return false;
  }
  __this_00 = this->__4__this;
  switch(uVar3) {
  case 0:
    this->__1__state = -1;
    if (__this_00 != (World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_o *)0x0) {
      if ((__this_00->fields)._attackInProgress != false) {
        return false;
      }
      pUVar5 = (__this_00->fields)._onAttackStarted;
      (__this_00->fields)._attackInProgress = true;
      if (pUVar5 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(pUVar5);
      }
      pAVar4 = (__this_00->fields)._attackAudioDriver;
      if (pAVar4 != (AttackAudioDriver_o *)0x0) {
        AttackAudioDriver__StartAttackAnimationSfx(pAVar4);
        (*(__this_00->klass->vtable)._86_StartAttackWarningSignalling.methodPtr)
                  (__this_00,(__this_00->klass->vtable)._86_StartAttackWarningSignalling.method);
        fVar2 = (__this_00->fields)._additionalAttackTelegraphingDuration;
        fVar1 = (__this_00->fields)._attackIntroAnimationTelegraphingDuration;
        pUVar8 = (UnityEngine_WaitForSeconds_o *)
                 func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
        World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                  (pUVar8,fVar2 + fVar1);
        this->__2__current = (Il2CppObject *)pUVar8;
        func_0x00018044ee10(&this->__2__current,pUVar8);
        this->__1__state = 1;
        return true;
      }
    }
    goto code_r0x0001806acf55;
  case 1:
    this->__1__state = -1;
    if (__this_00 == (World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_o *)0x0)
    goto code_r0x0001806acf55;
    World_Evolutions_Abilities_Attacks_EICCharacterAttack__StartAttackMainLoop
              ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this_00);
    if ((__this_00->fields)._attackInProgress != false) {
      (*(__this_00->klass->vtable)._87_StartAttackingDamageSignaling.methodPtr)
                (__this_00,(__this_00->klass->vtable)._87_StartAttackingDamageSignaling.method);
      (*(__this_00->klass->vtable)._89_EnableDamageArea.methodPtr)
                (__this_00,(__this_00->klass->vtable)._89_EnableDamageArea.method);
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 2;
      return true;
    }
    break;
  case 2:
    this->__1__state = -1;
    if ((__this_00 != (World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_o *)0x0) &&
       (pAVar4 = (__this_00->fields)._attackAudioDriver, pAVar4 != (AttackAudioDriver_o *)0x0)) {
      AttackAudioDriver__StartAttackDamageAreaEnabledSfx(pAVar4);
      fVar2 = (__this_00->fields).ActiveDuration;
      pUVar8 = (UnityEngine_WaitForSeconds_o *)
               func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
      World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(pUVar8,fVar2);
      this->__2__current = (Il2CppObject *)pUVar8;
      func_0x00018044ee10(&this->__2__current,pUVar8);
      this->__1__state = 3;
      return true;
    }
    goto code_r0x0001806acf55;
  case 3:
    this->__1__state = -1;
    if (__this_00 == (World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_o *)0x0)
    goto code_r0x0001806acf55;
    break;
  case 4:
    this->__1__state = -1;
    if (__this_00 == (World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_o *)0x0)
    goto code_r0x0001806acf55;
    goto code_r0x0001806ace30;
  case 5:
    this->__1__state = -1;
    if (__this_00 == (World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_o *)0x0)
    goto code_r0x0001806acf55;
    goto code_r0x0001806acf13;
  }
  (*(__this_00->klass->vtable)._90_DisableDamageArea.methodPtr)(__this_00);
  fVar2 = (__this_00->fields).DelayAfterAttackDuration;
  if (0.0 < fVar2) {
    pUVar8 = (UnityEngine_WaitForSeconds_o *)
             func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
    World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(pUVar8,fVar2);
    this->__2__current = (Il2CppObject *)pUVar8;
    func_0x00018044ee10(&this->__2__current,pUVar8);
    this->__1__state = 4;
    return true;
  }
code_r0x0001806ace30:
  pAVar4 = (__this_00->fields)._attackAudioDriver;
  (__this_00->fields)._attackInProgress = false;
  if (pAVar4 != (AttackAudioDriver_o *)0x0) {
    AttackAudioDriver__FinishAttackSfx(pAVar4);
    (*(__this_00->klass->vtable)._88_EndAttackSignalling.methodPtr)(__this_00);
    if ((__this_00->fields).StunsOwner == false) {
code_r0x0001806acf13:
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
    if (((__this_00->fields).super._StatCharacterOwner_k__BackingField !=
         (World_Characters_IStatCharacter_o *)0x0) &&
       (__this_01 = (World_Statuses_StatusController_o *)
                    FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo),
       __this_01 != (World_Statuses_StatusController_o *)0x0)) {
      World_Statuses_StatusController__AddStatusForTime
                (__this_01,4,(World_Statuses_IStatusChanger_o *)__this_00,
                 (__this_00->fields).StunDuration);
      fVar2 = (__this_00->fields).StunDuration;
      pUVar8 = (UnityEngine_WaitForSeconds_o *)
               func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
      World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(pUVar8,fVar2);
      this->__2__current = (Il2CppObject *)pUVar8;
      func_0x00018044ee10(&this->__2__current,pUVar8);
      this->__1__state = 5;
      return true;
    }
  }
code_r0x0001806acf55:
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x6ad5b0


void World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_<CoLaunchAttack>d__29__System_Collections_IEnumerator_Reset
               (World_Evolutions_Abilities_Attacks_CharacterMeleeAttack__CoLaunchAttack_d__29_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_<CoLaunchAttack>d__29_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


