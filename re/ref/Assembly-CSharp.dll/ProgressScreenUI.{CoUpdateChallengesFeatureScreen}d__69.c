// RVA 0x85bb10


bool World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateChallengesFeatureScreen>d__69__MoveNext
               (World_UI_ProgressScreen_ProgressScreenUI__CoUpdateChallengesFeatureScreen_d__69_o
                *__this,MethodInfo *method)

{
  int iVar1;
  World_UI_ProgressScreen_ProgressScreenUI_o *__this_00;
  code *pcVar2;
  undefined1 uVar3;
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Coroutine_o *pUVar4;
  
  iVar1 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar1 == 0) {
    this->__1__state = -1;
    if (__this_00 != (World_UI_ProgressScreen_ProgressScreenUI_o *)0x0) {
      routine = World_UI_ProgressScreen_ProgressScreenUI__CoRevealBigGift
                          (__this_00,(__this_00->fields)._challengesSystemUnlockedSfx);
      pUVar4 = UnityEngine_MonoBehaviour__StartCoroutine
                         ((UnityEngine_MonoBehaviour_o *)__this_00,routine);
      this->__2__current = (Il2CppObject *)pUVar4;
      func_0x00018044ee10(&this->__2__current,pUVar4);
      this->__1__state = 1;
      return true;
    }
code_r0x00018085bbaf:
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  if (iVar1 == 1) {
    this->__1__state = -1;
    if (__this_00 == (World_UI_ProgressScreen_ProgressScreenUI_o *)0x0) goto code_r0x00018085bbaf;
    (__this_00->fields)._challengesCoroutine = (UnityEngine_Coroutine_o *)0x0;
    func_0x00018044ee10(&(__this_00->fields)._challengesCoroutine,0);
  }
  return false;
}


// RVA 0x85bbc0


void World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateChallengesFeatureScreen>d__69__System_Collections_IEnumerator_Reset
               (World_UI_ProgressScreen_ProgressScreenUI__CoUpdateChallengesFeatureScreen_d__69_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateChallengesFeatureScreen>d__69_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


