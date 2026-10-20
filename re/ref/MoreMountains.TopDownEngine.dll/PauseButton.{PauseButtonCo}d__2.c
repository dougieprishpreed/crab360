// RVA 0x20fef10


bool MoreMountains_TopDownEngine_PauseButton_<PauseButtonCo>d__2__MoveNext
               (MoreMountains_TopDownEngine_PauseButton__PauseButtonCo_d__2_o *__this,
               MethodInfo *method)

{
  int iVar1;
  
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
    MoreMountains_TopDownEngine_TopDownEngineEvent__Trigger
              (this->eventType,(MoreMountains_TopDownEngine_Character_o *)0x0);
  }
  return false;
}


// RVA 0x20fef70


void MoreMountains_TopDownEngine_PauseButton_<PauseButtonCo>d__2__System_Collections_IEnumerator_Reset
               (MoreMountains_TopDownEngine_PauseButton__PauseButtonCo_d__2_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_TopDownEngine_PauseButton_<PauseButtonCo>d__2_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


