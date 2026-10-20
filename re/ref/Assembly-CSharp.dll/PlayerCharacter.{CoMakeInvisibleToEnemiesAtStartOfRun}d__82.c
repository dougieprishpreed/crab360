// RVA 0x71a8d0


bool World_Characters_PlayerCharacter_<CoMakeInvisibleToEnemiesAtStartOfRun>d__82__MoveNext
               (World_Characters_PlayerCharacter__CoMakeInvisibleToEnemiesAtStartOfRun_d__82_o
                *__this,MethodInfo *method)

{
  float seconds;
  int iVar1;
  World_Characters_PlayerCharacter_o *__this_00;
  code *pcVar2;
  undefined1 uVar3;
  UnityEngine_WaitForSeconds_o *__this_01;
  
  if (cRam0000000184bde83c == '\0') {
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_RegisterVisibilityCloaker__);
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_UnregisterVisibilityCloaker__
                 );
    il2cpp_init_metadata(&UnityEngine_WaitForSeconds_TypeInfo);
    cRam0000000184bde83c = '\x01';
  }
  iVar1 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar1 == 0) {
    this->__1__state = -1;
    if (__this_00 != (World_Characters_PlayerCharacter_o *)0x0) {
      World_Characters_AStatCharacter<object>__RegisterVisibilityCloaker
                ((World_Characters_AStatCharacter_TStats__o *)__this_00,
                 (World_Characters_IVisibilityCloaker_o *)__this_00,
                 _Method_World_Characters_AStatCharacter<PlayerStats>_RegisterVisibilityCloaker__);
      seconds = this->duration;
      __this_01 = (UnityEngine_WaitForSeconds_o *)
                  func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
      World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                (__this_01,seconds);
      this->__2__current = (Il2CppObject *)__this_01;
      func_0x00018044ee10(&this->__2__current,__this_01);
      this->__1__state = 1;
      return true;
    }
code_r0x00018071a9b4:
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  if (iVar1 == 1) {
    this->__1__state = -1;
    if (__this_00 == (World_Characters_PlayerCharacter_o *)0x0) goto code_r0x00018071a9b4;
    World_Characters_AStatCharacter<object>__UnregisterVisibilityCloaker
              ((World_Characters_AStatCharacter_TStats__o *)__this_00,
               (World_Characters_IVisibilityCloaker_o *)__this_00,
               _Method_World_Characters_AStatCharacter<PlayerStats>_UnregisterVisibilityCloaker__);
  }
  return false;
}


// RVA 0x71a9c0


void World_Characters_PlayerCharacter_<CoMakeInvisibleToEnemiesAtStartOfRun>d__82__System_Collections_IEnumerator_Reset
               (World_Characters_PlayerCharacter__CoMakeInvisibleToEnemiesAtStartOfRun_d__82_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Characters_PlayerCharacter_<CoMakeInvisibleToEnemiesAtStartOfRun>d__82_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


