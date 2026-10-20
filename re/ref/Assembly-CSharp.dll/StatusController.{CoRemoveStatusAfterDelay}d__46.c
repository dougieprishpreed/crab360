// RVA 0x5f0700


bool World_Statuses_StatusController_<CoRemoveStatusAfterDelay>d__46__MoveNext
               (World_Statuses_StatusController__CoRemoveStatusAfterDelay_d__46_o *__this,
               MethodInfo *method)

{
  float seconds;
  int iVar1;
  World_Statuses_StatusController_o *__this_00;
  code *pcVar2;
  undefined1 uVar3;
  UnityEngine_WaitForSeconds_o *__this_01;
  
  iVar1 = this->__1__state;
  if (iVar1 == 0) {
    seconds = this->delay;
    this->__1__state = -1;
    __this_01 = (UnityEngine_WaitForSeconds_o *)
                func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
    World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(__this_01,seconds);
    this->__2__current = (Il2CppObject *)__this_01;
    func_0x00018044ee10(&this->__2__current,__this_01);
    this->__1__state = 1;
    return true;
  }
  if (iVar1 == 1) {
    __this_00 = this->__4__this;
    this->__1__state = -1;
    if (__this_00 == (World_Statuses_StatusController_o *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar3;
    }
    World_Statuses_StatusController__RemoveStatus
              (__this_00,this->status,this->statusChanger);
  }
  return false;
}


// RVA 0x5f07c0


void World_Statuses_StatusController_<CoRemoveStatusAfterDelay>d__46__System_Collections_IEnumerator_Reset
               (World_Statuses_StatusController__CoRemoveStatusAfterDelay_d__46_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Statuses_StatusController_<CoRemoveStatusAfterDelay>d__46_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


