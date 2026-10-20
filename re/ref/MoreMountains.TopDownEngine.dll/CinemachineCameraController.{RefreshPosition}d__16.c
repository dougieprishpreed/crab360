// RVA 0x2106c40


bool MoreMountains_TopDownEngine_CinemachineCameraController_<RefreshPosition>d__16__MoveNext
               (MoreMountains_TopDownEngine_CinemachineCameraController__RefreshPosition_d__16_o
                *__this,MethodInfo *method)

{
  int iVar1;
  MoreMountains_TopDownEngine_CinemachineCameraController_o *pMVar2;
  Unity_Cinemachine_CinemachineCamera_o *__this_00;
  code *pcVar3;
  undefined1 uVar4;
  
  iVar1 = this->__1__state;
  pMVar2 = this->__4__this;
  if (iVar1 == 0) {
    this->__1__state = -1;
    if ((pMVar2 != (MoreMountains_TopDownEngine_CinemachineCameraController_o *)0x0) &&
       (__this_00 = (pMVar2->fields)._virtualCamera,
       __this_00 != (Unity_Cinemachine_CinemachineCamera_o *)0x0)) {
      UnityEngine_Behaviour__set_enabled
                ((UnityEngine_Behaviour_o *)__this_00,false);
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 1;
      return true;
    }
code_r0x000182106cbe:
    /*NullRef*/ THROW();
    return (bool)uVar4;
  }
  if (iVar1 == 1) {
    this->__1__state = -1;
    if (pMVar2 == (MoreMountains_TopDownEngine_CinemachineCameraController_o *)0x0)
    goto code_r0x000182106cbe;
    (*(pMVar2->klass->vtable)._11_StartFollowing.methodPtr)
              (pMVar2,(pMVar2->klass->vtable)._11_StartFollowing.method);
  }
  return false;
}


// RVA 0x2106cd0


void MoreMountains_TopDownEngine_CinemachineCameraController_<RefreshPosition>d__16__System_Collections_IEnumerator_Reset
               (MoreMountains_TopDownEngine_CinemachineCameraController__RefreshPosition_d__16_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_TopDownEngine_CinemachineCameraController_<RefreshPosition>d__16_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


