// RVA 0x735530


bool World_Characters_Enemies_EnemyDirector_<CoExecuteTimeOutWin>d__226__MoveNext
               (World_Characters_Enemies_EnemyDirector__CoExecuteTimeOutWin_d__226_o *__this,
               MethodInfo *method)

{
  int iVar1;
  World_Characters_Enemies_EnemyDirector_o *__this_00;
  code *pcVar2;
  undefined1 uVar3;
  Il2CppObject *pIVar4;
  
  iVar1 = this->__1__state;
  if (iVar1 == 0) {
    this->__1__state = -1;
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 1;
    return true;
  }
  if (iVar1 == 1) {
    this->__1__state = -1;
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 2;
    return true;
  }
  if (iVar1 != 2) {
    if (iVar1 == 3) {
      this->__1__state = -1;
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 4;
      return true;
    }
    if (iVar1 == 4) {
      __this_00 = this->__4__this;
      this->__1__state = -1;
      if (__this_00 == (World_Characters_Enemies_EnemyDirector_o *)0x0) goto code_r0x00018073566a;
      World_Characters_Enemies_EnemyDirector__TryTriggerWin(__this_00,3);
    }
    return false;
  }
  this->__1__state = -1;
  pIVar4 = MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                     (_Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                     );
  if ((pIVar4 != (Il2CppObject *)0x0) &&
     ((World_Characters_Bosses_BossMusicChanger_o *)pIVar4[2].monitor !=
      (World_Characters_Bosses_BossMusicChanger_o *)0x0)) {
    World_Characters_Bosses_BossMusicChanger__PlayBossDiedMusic
              ((World_Characters_Bosses_BossMusicChanger_o *)pIVar4[2].monitor);
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 3;
    return true;
  }
code_r0x00018073566a:
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x735670


void World_Characters_Enemies_EnemyDirector_<CoExecuteTimeOutWin>d__226__System_Collections_IEnumerator_Reset
               (World_Characters_Enemies_EnemyDirector__CoExecuteTimeOutWin_d__226_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Characters_Enemies_EnemyDirector_<CoExecuteTimeOutWin>d__226_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


