// RVA 0x6afb40


bool World_Evolutions_Abilities_Attacks_CharacterRangedAttack_<SpawnAndWaitForProjectile>d__24__MoveNext
               (World_Evolutions_Abilities_Attacks_CharacterRangedAttack__SpawnAndWaitForProjectile_d__24_o
                *__this,MethodInfo *method)

{
  int iVar1;
  World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *pWVar2;
  AttackAudioDriver_o *__this_00;
  code *pcVar3;
  char cVar4;
  undefined1 uVar5;
  System_Collections_IEnumerator_o *pSVar6;
  
  iVar1 = this->__1__state;
  pWVar2 = this->__4__this;
  if (iVar1 == 0) {
    this->__1__state = -1;
    if (pWVar2 != (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)0x0) {
      pSVar6 = (System_Collections_IEnumerator_o *)
               (*(pWVar2->klass->vtable)._88_CoFireProjectile.methodPtr)
                         (pWVar2,this->direction.fields,
                          (pWVar2->klass->vtable)._88_CoFireProjectile.method);
      this->_spawnProjectile_5__2 = pSVar6;
      func_0x00018044ee10(&this->_spawnProjectile_5__2,pSVar6);
      this->__2__current = (Il2CppObject *)this->_spawnProjectile_5__2;
      func_0x00018044ee10(&this->__2__current);
      this->__1__state = 1;
      return true;
    }
  }
  else {
    if (iVar1 == 1) {
      this->__1__state = -1;
      if ((pWVar2 == (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)0x0) ||
         (__this_00 = (pWVar2->fields)._attackAudioDriver, __this_00 == (AttackAudioDriver_o *)0x0))
      goto code_r0x0001806afc58;
      AttackAudioDriver__StartAttackDamageAreaEnabledSfx(__this_00);
    }
    else {
      if (iVar1 != 2) {
        return false;
      }
      this->__1__state = -1;
    }
    if (this->_spawnProjectile_5__2 != (System_Collections_IEnumerator_o *)0x0) {
      cVar4 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
      if (cVar4 == '\0') {
        return false;
      }
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 2;
      return true;
    }
  }
code_r0x0001806afc58:
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x6afc60


void World_Evolutions_Abilities_Attacks_CharacterRangedAttack_<SpawnAndWaitForProjectile>d__24__System_Collections_IEnumerator_Reset
               (World_Evolutions_Abilities_Attacks_CharacterRangedAttack__SpawnAndWaitForProjectile_d__24_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Attacks_CharacterRangedAttack_<SpawnAndWaitForProjectile>d__24_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


