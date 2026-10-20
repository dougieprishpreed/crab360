// RVA 0x6f9c30


bool World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player_<CoLaunchAttack>d__3__MoveNext
               (World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player__CoLaunchAttack_d__3_o
                *__this,MethodInfo *method)

{
  int iVar1;
  World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player_o *__this_00;
  UnityEngine_Animator_o *__this_01;
  code *pcVar2;
  undefined1 uVar3;
  Il2CppObject *pIVar4;
  
  if (cRam0000000184bde787 == '\0') {
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player_TypeInfo
                 );
    cRam0000000184bde787 = '\x01';
  }
  iVar1 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      this->__1__state = -1;
      if (__this_00 ==
          (World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player_o *)0x0)
      goto code_r0x0001806f9d2a;
      World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player__DisableTrunk
                (__this_00);
    }
    return false;
  }
  this->__1__state = -1;
  if (__this_00 != (World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player_o *)0x0
     ) {
    if ((__this_00->fields).super._attackInProgress != false) {
      return false;
    }
    __this_01 = (__this_00->fields)._swingingAnimator;
    if (*(int *)&(World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player_TypeInfo
                 ->_2).field_0x1c == 0) {
      func_0x00018044fe60(
                         World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player_TypeInfo
                         );
    }
    if (__this_01 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__SetBool
                (__this_01,
                 World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player_TypeInfo->
                 static_fields->SWING_ANIM_HASH,true);
      pIVar4 = (Il2CppObject *)
               World_Evolutions_Abilities_Attacks_CharacterMeleeAttack__CoLaunchAttack
                         ((World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_o *)__this_00);
      this->__2__current = pIVar4;
      func_0x00018044ee10(&this->__2__current,pIVar4);
      this->__1__state = 1;
      return true;
    }
  }
code_r0x0001806f9d2a:
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x6f9d30


void World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player_<CoLaunchAttack>d__3__System_Collections_IEnumerator_Reset
               (World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player__CoLaunchAttack_d__3_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Attacks_Unique_Player_TrunkSwingAttack_Player_<CoLaunchAttack>d__3_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


