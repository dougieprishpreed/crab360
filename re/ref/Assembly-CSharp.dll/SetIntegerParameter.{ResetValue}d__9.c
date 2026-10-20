// RVA 0x79d9e0


bool BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetIntegerParameter_<ResetValue>d__9__MoveNext
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetIntegerParameter__ResetValue_d__9_o
                *__this,MethodInfo *method)

{
  int iVar1;
  BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetIntegerParameter_o *pBVar2;
  UnityEngine_Animator_o *__this_00;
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
    pBVar2 = this->__4__this;
    this->__1__state = -1;
    if ((pBVar2 == (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetIntegerParameter_o *)0x0)
       || (__this_00 = (pBVar2->fields).animator, __this_00 == (UnityEngine_Animator_o *)0x0)) {
      /*NullRef*/ THROW();
      return (bool)uVar4;
    }
    UnityEngine_Animator__SetInteger
              (__this_00,(pBVar2->fields).hashID,this->origVale);
  }
  return false;
}


// RVA 0x79db20


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetIntegerParameter_<ResetValue>d__9__System_Collections_IEnumerator_Reset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetIntegerParameter__ResetValue_d__9_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetIntegerParameter_<ResetValue>d__9_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


