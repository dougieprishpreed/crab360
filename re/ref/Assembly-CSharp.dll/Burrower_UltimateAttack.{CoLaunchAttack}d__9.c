// RVA 0x6fbc70


bool World_Evolutions_Abilities_Attacks_Unique_Player_Burrower_UltimateAttack_<CoLaunchAttack>d__9__MoveNext
               (World_Evolutions_Abilities_Attacks_Unique_Player_Burrower_UltimateAttack__CoLaunchAttack_d__9_o
                *__this,MethodInfo *method)

{
  int iVar1;
  World_Evolutions_Abilities_Attacks_Unique_Player_Burrower_UltimateAttack_o *pWVar2;
  code *pcVar3;
  undefined1 uVar4;
  
  iVar1 = this->__1__state;
  if (iVar1 == 0) {
    this->__1__state = -1;
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 1;
    return true;
  }
  if (iVar1 == 1) {
    pWVar2 = this->__4__this;
    this->__1__state = -1;
    if (pWVar2 == (World_Evolutions_Abilities_Attacks_Unique_Player_Burrower_UltimateAttack_o *)0x0)
    {
      /*NullRef*/ THROW();
      return (bool)uVar4;
    }
    (*(pWVar2->klass->vtable)._84_MarkAttackFinished.methodPtr)
              (pWVar2,(pWVar2->klass->vtable)._84_MarkAttackFinished.method);
  }
  return false;
}


// RVA 0x6fbce0


void World_Evolutions_Abilities_Attacks_Unique_Player_Burrower_UltimateAttack_<CoLaunchAttack>d__9__System_Collections_IEnumerator_Reset
               (World_Evolutions_Abilities_Attacks_Unique_Player_Burrower_UltimateAttack__CoLaunchAttack_d__9_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Attacks_Unique_Player_Burrower_UltimateAttack_<CoLaunchAttack>d__9_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


