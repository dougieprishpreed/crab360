// RVA 0x6acf80


bool World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_<CoLaunchAttack>d__29__MoveNext
               (World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash__CoLaunchAttack_d__29_o
                *__this,MethodInfo *method)

{
  Il2CppObject **ppIVar1;
  float fVar2;
  uint uVar3;
  World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_o *__this_00;
  UnityEngine_Renderer_o *__this_01;
  UnityEngine_SpriteRenderer_o *pUVar4;
  AttackAudioDriver_o *pAVar5;
  UnityEngine_Animator_o *pUVar6;
  UnityEngine_Events_UnityEvent_o *pUVar7;
  code *pcVar8;
  UnityEngine_Vector2_Fields origin;
  char cVar9;
  undefined1 uVar10;
  UnityEngine_Component_o *__this_02;
  Il2CppObject *pIVar11;
  UnityEngine_Transform_o *pUVar12;
  UnityEngine_Vector3_o *pUVar13;
  UnityEngine_Vector2_Fields *pUVar14;
  System_Collections_IEnumerator_o *pSVar15;
  UnityEngine_WaitForSeconds_o *pUVar16;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  uVar3 = this->__1__state;
  if (6 < uVar3) {
    return false;
  }
  __this_00 = this->__4__this;
  switch(uVar3) {
  case 0:
    this->__1__state = -1;
    if (__this_00 != (World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_o *)0x0) {
      if ((__this_00->fields)._attackInProgress != false) {
        return false;
      }
      __this_02 = (UnityEngine_Component_o *)
                  (*(__this_00->klass->vtable)._6_get_Owner.methodPtr)
                            (__this_00,(__this_00->klass->vtable)._6_get_Owner.method);
      if ((__this_02 != (UnityEngine_Component_o *)0x0) &&
         (pIVar11 = UnityEngine_Component__GetComponent<object>
                              (__this_02,
                               _Method_UnityEngine_Component_GetComponent<AIDetectionController>__),
         pIVar11 != (Il2CppObject *)0x0)) {
        if (pIVar11[0x20].klass == (Il2CppClass *)0x0) {
          return false;
        }
        pUVar12 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
        if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
          pUVar13 = UnityEngine_Transform__get_position(aUStack_38,pUVar12);
          fVar2 = (pUVar13->fields).x;
          this->_targetPosition_5__2.fields.y = (pUVar13->fields).y;
          this->_targetPosition_5__2.fields.x = fVar2;
          pUVar7 = (__this_00->fields)._onAttackStarted;
          (__this_00->fields)._attackInProgress = true;
          if (pUVar7 != (UnityEngine_Events_UnityEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__Invoke(pUVar7);
          }
          pAVar5 = (__this_00->fields)._attackAudioDriver;
          if (pAVar5 != (AttackAudioDriver_o *)0x0) {
            AttackAudioDriver__StartAttackAnimationSfx(pAVar5);
            (*(__this_00->klass->vtable)._86_StartAttackWarningSignalling.methodPtr)
                      (__this_00,(__this_00->klass->vtable)._86_StartAttackWarningSignalling.method)
            ;
            pUVar6 = (__this_00->fields).super.super._ownerAnimator;
            if (*(int *)&(World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_TypeInfo->_2).
                         field_0x1c == 0) {
              func_0x00018044fe60(World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_TypeInfo);
            }
            if (pUVar6 != (UnityEngine_Animator_o *)0x0) {
              UnityEngine_Animator__SetBool
                        (pUVar6,World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_TypeInfo->
                                static_fields->IS_EXTENDING_TONGUE_ANIM_HASH,true)
              ;
              fVar2 = (__this_00->fields)._introAnimationDuration;
              pUVar16 = (UnityEngine_WaitForSeconds_o *)
                        func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
              World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                        (pUVar16,fVar2);
              this->__2__current = (Il2CppObject *)pUVar16;
              func_0x00018044ee10(&this->__2__current,pUVar16);
              this->__1__state = 1;
              return true;
            }
          }
        }
      }
    }
    goto code_r0x0001806ad543;
  case 1:
    this->__1__state = -1;
    if ((__this_00 == (World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_o *)0x0) ||
       (pUVar4 = (__this_00->fields)._tongueTip, pUVar4 == (UnityEngine_SpriteRenderer_o *)0x0))
    goto code_r0x0001806ad543;
    UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar4,true);
    __this_01 = (UnityEngine_Renderer_o *)(__this_00->fields)._tongueLineRenderer;
    if (__this_01 == (UnityEngine_Renderer_o *)0x0) goto code_r0x0001806ad543;
    UnityEngine_Renderer__set_enabled(__this_01,true);
    if ((__this_00->fields)._attackInProgress == false) goto code_r0x0001806ad32b;
    (*(__this_00->klass->vtable)._87_StartAttackingDamageSignaling.methodPtr)
              (__this_00,(__this_00->klass->vtable)._87_StartAttackingDamageSignaling.method);
    (*(__this_00->klass->vtable)._89_EnableDamageArea.methodPtr)
              (__this_00,(__this_00->klass->vtable)._89_EnableDamageArea.method);
    pUVar12 = (__this_00->fields)._mouthStartRoot;
    if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001806ad543;
    pUVar14 = (UnityEngine_Vector2_Fields *)
              UnityEngine_Transform__get_position(aUStack_38,pUVar12);
    pSVar15 = World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash__CoExtendOrRetractTongue
                        (__this_00,(__this_00->fields)._tongueExtendingSpeedPerSecond,
                         (UnityEngine_Vector2_o)*pUVar14,
                         (UnityEngine_Vector2_o)this->_targetPosition_5__2.fields);
    this->_extendingTongueCoroutine_5__3 = pSVar15;
    func_0x00018044ee10(&this->_extendingTongueCoroutine_5__3,pSVar15);
    break;
  case 2:
    this->__1__state = -1;
    break;
  case 3:
    this->__1__state = -1;
    if ((__this_00 != (World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_o *)0x0) &&
       (pAVar5 = (__this_00->fields)._attackAudioDriver, pAVar5 != (AttackAudioDriver_o *)0x0)) {
      AttackAudioDriver__StartAttackDamageAreaEnabledSfx(pAVar5);
      fVar2 = (__this_00->fields)._attackAreaActiveDuration;
      pUVar16 = (UnityEngine_WaitForSeconds_o *)
                func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
      World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(pUVar16,fVar2);
      this->__2__current = (Il2CppObject *)pUVar16;
      func_0x00018044ee10(&this->__2__current,pUVar16);
      this->__1__state = 4;
      return true;
    }
    goto code_r0x0001806ad543;
  case 4:
    this->__1__state = -1;
    this->_extendingTongueCoroutine_5__3 = (System_Collections_IEnumerator_o *)0x0;
    func_0x00018044ee10(&this->_extendingTongueCoroutine_5__3);
    if (__this_00 == (World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_o *)0x0)
    goto code_r0x0001806ad543;
code_r0x0001806ad32b:
    pUVar4 = (__this_00->fields)._damageAreaVisualTemplate;
    if (pUVar4 == (UnityEngine_SpriteRenderer_o *)0x0) goto code_r0x0001806ad543;
    UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar4,false);
    if ((__this_00->fields)._attackInProgress != false) {
      pUVar12 = (__this_00->fields)._mouthStartRoot;
      if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001806ad543;
      origin = this->_targetPosition_5__2.fields;
      pUVar14 = (UnityEngine_Vector2_Fields *)
                UnityEngine_Transform__get_position(aUStack_38,pUVar12);
      pSVar15 = World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash__CoExtendOrRetractTongue
                          (__this_00,(__this_00->fields)._tongueRetractionSpeedPerSecond,
                           (UnityEngine_Vector2_o)origin,(UnityEngine_Vector2_o)*pUVar14);
      this->_extendingTongueCoroutine_5__3 = pSVar15;
      func_0x00018044ee10(&this->_extendingTongueCoroutine_5__3,pSVar15);
      goto code_r0x0001806ad3ca;
    }
    goto code_r0x0001806ad41c;
  case 5:
    this->__1__state = -1;
code_r0x0001806ad3ca:
    if (this->_extendingTongueCoroutine_5__3 == (System_Collections_IEnumerator_o *)0x0)
    goto code_r0x0001806ad543;
    cVar9 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
    if (cVar9 != '\0') {
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 5;
      return true;
    }
    this->_extendingTongueCoroutine_5__3 = (System_Collections_IEnumerator_o *)0x0;
    func_0x00018044ee10(&this->_extendingTongueCoroutine_5__3,0);
    if (__this_00 == (World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_o *)0x0)
    goto code_r0x0001806ad543;
code_r0x0001806ad41c:
    (*(__this_00->klass->vtable)._90_DisableDamageArea.methodPtr)(__this_00);
    pAVar5 = (__this_00->fields)._attackAudioDriver;
    if (pAVar5 != (AttackAudioDriver_o *)0x0) {
      AttackAudioDriver__FinishAttackSfx(pAVar5);
      pUVar6 = (__this_00->fields).super.super._ownerAnimator;
      if (*(int *)&(World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_TypeInfo->_2).field_0x1c
          == 0) {
        func_0x00018044fe60(World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_TypeInfo);
      }
      if (pUVar6 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__SetBool
                  (pUVar6,World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_TypeInfo->
                          static_fields->IS_EXTENDING_TONGUE_ANIM_HASH,false);
        (*(__this_00->klass->vtable)._88_EndAttackSignalling.methodPtr)(__this_00);
        if (((__this_00->fields)._attackInProgress != false) &&
           (fVar2 = (__this_00->fields)._outroAnimationDuration, 0.0 < fVar2)) {
          pUVar16 = (UnityEngine_WaitForSeconds_o *)
                    func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
          World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                    (pUVar16,fVar2);
          this->__2__current = (Il2CppObject *)pUVar16;
          func_0x00018044ee10(&this->__2__current,pUVar16);
          this->__1__state = 6;
          return true;
        }
code_r0x0001806ad4ff:
        pUVar7 = (__this_00->fields)._onAttackFinished;
        (__this_00->fields)._attackInProgress = false;
        if (pUVar7 != (UnityEngine_Events_UnityEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__Invoke(pUVar7);
        }
        (*(__this_00->klass->vtable)._84_MarkAttackFinished.methodPtr)
                  (__this_00,(__this_00->klass->vtable)._84_MarkAttackFinished.method);
        return false;
      }
    }
    goto code_r0x0001806ad543;
  case 6:
    this->__1__state = -1;
    if (__this_00 == (World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_o *)0x0)
    goto code_r0x0001806ad543;
    goto code_r0x0001806ad4ff;
  }
  if (this->_extendingTongueCoroutine_5__3 != (System_Collections_IEnumerator_o *)0x0) {
    cVar9 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
    ppIVar1 = &this->__2__current;
    this->__2__current = (Il2CppObject *)0x0;
    if (cVar9 == '\0') {
      func_0x00018044ee10(ppIVar1,0);
      this->__1__state = 3;
    }
    else {
      func_0x00018044ee10(ppIVar1,0);
      this->__1__state = 2;
    }
    return true;
  }
code_r0x0001806ad543:
  /*NullRef*/ THROW();
  return (bool)uVar10;
}


// RVA 0x6ad570


void World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_<CoLaunchAttack>d__29__System_Collections_IEnumerator_Reset
               (World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash__CoLaunchAttack_d__29_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_<CoLaunchAttack>d__29_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


