// RVA 0x6abd50


bool World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_<CoLaunchAttack>d__15__MoveNext
               (World_Evolutions_Abilities_Attacks_CharacterDeployableAttack__CoLaunchAttack_d__15_o
                *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  int iVar3;
  World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_o *__this_00;
  AttackAudioDriver_o *pAVar4;
  UnityEngine_Events_UnityEvent_o *pUVar5;
  code *pcVar6;
  char cVar7;
  undefined1 uVar8;
  System_Collections_IEnumerator_o *__this_01;
  UnityEngine_WaitForSeconds_o *pUVar9;
  MethodInfo *in_R8;
  
  iVar3 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar3 == 0) {
    this->__1__state = -1;
    if (__this_00 != (World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_o *)0x0) {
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
        AttackAudioDriver__SetOwner
                  (pAVar4,(__this_00->fields).super._StatCharacterOwner_k__BackingField,
                   (UnityEngine_GameObject_o *)0x0);
        pAVar4 = (__this_00->fields)._attackAudioDriver;
        if (pAVar4 != (AttackAudioDriver_o *)0x0) {
          AttackAudioDriver__StartAttackAnimationSfx(pAVar4);
          fVar1 = (__this_00->fields)._additionalAttackTelegraphingDuration;
          fVar2 = (__this_00->fields)._attackIntroAnimationTelegraphingDuration;
          pUVar9 = (UnityEngine_WaitForSeconds_o *)
                   func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
          World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                    (pUVar9,fVar1 + fVar2);
          this->__2__current = (Il2CppObject *)pUVar9;
          func_0x00018044ee10(&this->__2__current,pUVar9);
          this->__1__state = 1;
          return true;
        }
      }
    }
    goto code_r0x0001806ac00b;
  }
  if (iVar3 == 1) {
    this->__1__state = -1;
    if (__this_00 == (World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_o *)0x0)
    goto code_r0x0001806ac00b;
    if ((__this_00->fields)._attackInProgress != false) {
      World_Evolutions_Abilities_Attacks_EICCharacterAttack__StartAttackMainLoop
                ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this_00);
      if (cRam0000000184bde464 == '\0') {
        il2cpp_init_metadata(&
                      World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_<CoCreateDeployable>d__16_TypeInfo
                     );
        cRam0000000184bde464 = '\x01';
      }
      __this_01 = (System_Collections_IEnumerator_o *)
                  func_0x00018044fd60(
                                     World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_<CoCreateDeployable>d__16_TypeInfo
                                     );
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_01,
                 (System_Type_o *)0x0,in_R8);
      *(undefined4 *)&__this_01[1].klass = 0;
      __this_01[2].klass = (System_Collections_IEnumerator_c *)__this_00;
      func_0x00018044ee10(__this_01 + 2,__this_00);
      this->_createDeployableCoroutine_5__2 = __this_01;
      func_0x00018044ee10(&this->_createDeployableCoroutine_5__2,__this_01);
      goto code_r0x0001806abeac;
    }
  }
  else {
    if (iVar3 == 2) {
      this->__1__state = -1;
code_r0x0001806abeac:
      if (this->_createDeployableCoroutine_5__2 !=
          (System_Collections_IEnumerator_o *)0x0) {
        cVar7 = FUN_180003600(0);
        if (cVar7 == '\0') {
          if ((__this_00 == (World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_o *)0x0)
             || (pAVar4 = (__this_00->fields)._attackAudioDriver,
                pAVar4 == (AttackAudioDriver_o *)0x0)) goto code_r0x0001806ac00b;
          AttackAudioDriver__StartAttackDamageAreaEnabledSfx(pAVar4);
          fVar1 = (__this_00->fields)._attackDurationAfterDeploying;
          pUVar9 = (UnityEngine_WaitForSeconds_o *)
                   func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
          World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(pUVar9,fVar1)
          ;
          this->__2__current = (Il2CppObject *)pUVar9;
          func_0x00018044ee10(&this->__2__current,pUVar9);
          this->__1__state = 3;
        }
        else {
          this->__2__current = (Il2CppObject *)0x0;
          func_0x00018044ee10(&this->__2__current,0);
          this->__1__state = 2;
        }
        return true;
      }
      goto code_r0x0001806ac00b;
    }
    if (iVar3 != 3) {
      return false;
    }
    this->__1__state = -1;
    this->_createDeployableCoroutine_5__2 = (System_Collections_IEnumerator_o *)0x0;
    func_0x00018044ee10(&this->_createDeployableCoroutine_5__2);
  }
  if (__this_00 != (World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_o *)0x0) {
    pAVar4 = (__this_00->fields)._attackAudioDriver;
    (__this_00->fields)._attackInProgress = false;
    if (pAVar4 != (AttackAudioDriver_o *)0x0) {
      AttackAudioDriver__FinishAttackSfx(pAVar4);
      pUVar5 = (__this_00->fields)._onAttackFinished;
      if (pUVar5 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(pUVar5);
      }
      (*(((World_Evolutions_Abilities_Attacks_EICCharacterAttack_c *)__this_00->klass)->vtable).
        _84_MarkAttackFinished.methodPtr)
                (__this_00,
                 (((World_Evolutions_Abilities_Attacks_EICCharacterAttack_c *)__this_00->klass)->
                 vtable)._84_MarkAttackFinished.method);
      return false;
    }
  }
code_r0x0001806ac00b:
  /*NullRef*/ THROW();
  return (bool)uVar8;
}


// RVA 0x6ac020


void World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_<CoLaunchAttack>d__15__System_Collections_IEnumerator_Reset
               (World_Evolutions_Abilities_Attacks_CharacterDeployableAttack__CoLaunchAttack_d__15_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_<CoLaunchAttack>d__15_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


