// RVA 0x6f7750


bool World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_<CoInitializeAttack>d__7__MoveNext
               (World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark__CoInitializeAttack_d__7_o
                *__this,MethodInfo *method)

{
  int iVar1;
  World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_o
  *__this_00;
  UnityEngine_Animator_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_WaitForSeconds_o *pUVar5;
  float fVar6;
  float fVar7;
  
  if (cRam0000000184bde772 == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_TypeInfo
                 );
    il2cpp_init_metadata(&UnityEngine_WaitForSeconds_TypeInfo);
    cRam0000000184bde772 = '\x01';
  }
  iVar1 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar1 == 0) {
    this->__1__state = -1;
    if (__this_00 !=
        (World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_o
         *)0x0) {
      if ((__this_00->fields)._isAttacking == false) {
        return false;
      }
      pUVar2 = (__this_00->fields).super._animator;
      if (*(int *)&(
                   World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_TypeInfo
                   ->_2).field_0x1c == 0) {
        func_0x00018044fe60(
                           World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_TypeInfo
                           );
      }
      if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__Play
                  (pUVar2,World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_TypeInfo
                          ->static_fields->INTRO_STATE_HASH);
        fVar7 = (__this_00->fields)._introDurationBeforeAttack;
        pUVar5 = (UnityEngine_WaitForSeconds_o *)
                 func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
        World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(pUVar5,fVar7);
        this->__2__current = (Il2CppObject *)pUVar5;
        func_0x00018044ee10(&this->__2__current,pUVar5);
        this->__1__state = 1;
        return true;
      }
    }
    goto code_r0x0001806f79da;
  }
  if (iVar1 == 1) {
    this->__1__state = -1;
    if (__this_00 ==
        (World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_o
         *)0x0) goto code_r0x0001806f79da;
    pUVar2 = (__this_00->fields).super._animator;
    if (*(int *)&(
                 World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_TypeInfo
                 ->_2).field_0x1c == 0) {
      func_0x00018044fe60(
                         World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_TypeInfo
                         );
    }
    if (pUVar2 == (UnityEngine_Animator_o *)0x0) goto code_r0x0001806f79da;
    UnityEngine_Animator__SetBool
              (pUVar2,World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_TypeInfo
                      ->static_fields->IS_ATTACKING_PARAM_HASH,true);
    fVar7 = UnityRandomExtensions__GetRandomValueInRange
                      ((UnityEngine_Vector2_o)(__this_00->fields)._attackDurationRange.fields);
    fVar6 = UnityEngine_Time__get_time();
    this->_endTime_5__2 = fVar6 + fVar7;
  }
  else {
    if (iVar1 != 2) {
      if (iVar1 == 3) {
        this->__1__state = -1;
        if (__this_00 ==
            (World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_o
             *)0x0) goto code_r0x0001806f79da;
        (__this_00->fields)._isAttacking = false;
        World_Evolutions_Abilities_Attacks_AEICProjectile__MarkAsExpired
                  ((World_Evolutions_Abilities_Attacks_AEICProjectile_o *)__this_00);
      }
      return false;
    }
    this->__1__state = -1;
    if (__this_00 ==
        (World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_o
         *)0x0) goto code_r0x0001806f79da;
  }
  if (((__this_00->fields)._isAttacking == false) ||
     (fVar7 = UnityEngine_Time__get_time(), this->_endTime_5__2 <= fVar7
     )) {
    pUVar2 = (__this_00->fields).super._animator;
    if (*(int *)&(
                 World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_TypeInfo
                 ->_2).field_0x1c == 0) {
      func_0x00018044fe60(
                         World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_TypeInfo
                         );
    }
    if (pUVar2 == (UnityEngine_Animator_o *)0x0) {
code_r0x0001806f79da:
      FUN_18044fdc0();
      pcVar3 = (code *)swi(3);
      bVar4 = (bool)(*pcVar3)();
      return bVar4;
    }
    UnityEngine_Animator__SetBool
              (pUVar2,World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_TypeInfo
                      ->static_fields->IS_ATTACKING_PARAM_HASH,false);
    fVar7 = (__this_00->fields)._outroDurationBeforeDisappearing;
    pUVar5 = (UnityEngine_WaitForSeconds_o *)
             func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
    World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(pUVar5,fVar7);
    this->__2__current = (Il2CppObject *)pUVar5;
    func_0x00018044ee10(&this->__2__current,pUVar5);
    this->__1__state = 3;
  }
  else {
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 2;
  }
  return true;
}


// RVA 0x6f79e0


void World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_<CoInitializeAttack>d__7__System_Collections_IEnumerator_Reset
               (World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark__CoInitializeAttack_d__7_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Projectile_Sandshark_<CoInitializeAttack>d__7_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


