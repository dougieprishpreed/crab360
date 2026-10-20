// RVA 0x21069e0


bool MoreMountains_TopDownEngine_TopDownCinemachineZone2D_<EnableCamera>d__4__MoveNext
               (MoreMountains_TopDownEngine_TopDownCinemachineZone2D__EnableCamera_d__4_o *__this,
               MethodInfo *method)

{
  int iVar1;
  MoreMountains_TopDownEngine_TopDownCinemachineZone2D_o *__this_00;
  MoreMountains_TopDownEngine_CinemachineCameraController_o *pMVar2;
  code *pcVar3;
  undefined1 uVar4;
  Il2CppObject *pIVar5;
  
  iVar1 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar1 == 0) {
    this->__1__state = -1;
    if (__this_00 != (MoreMountains_TopDownEngine_TopDownCinemachineZone2D_o *)0x0) {
      pIVar5 = (Il2CppObject *)
               MoreMountains_Tools_MMCinemachineZone__EnableCamera
                         ((MoreMountains_Tools_MMCinemachineZone_o *)__this_00,
                          this->state,this->frames);
      this->__2__current = pIVar5;
      func_0x00018044ee10(&this->__2__current,pIVar5);
      this->__1__state = 1;
      return true;
    }
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    this->__1__state = -1;
    if (__this_00 != (MoreMountains_TopDownEngine_TopDownCinemachineZone2D_o *)0x0) {
      if (this->state == false) {
        pMVar2 = (__this_00->fields)._cinemachineCameraController;
        if (pMVar2 != (MoreMountains_TopDownEngine_CinemachineCameraController_o *)0x0) {
          (*(pMVar2->klass->vtable)._12_StopFollowing.methodPtr)
                    (pMVar2,(pMVar2->klass->vtable)._12_StopFollowing.method);
          pMVar2 = (__this_00->fields)._cinemachineCameraController;
          if (pMVar2 != (MoreMountains_TopDownEngine_CinemachineCameraController_o *)0x0) {
            (pMVar2->fields).FollowsAPlayer = false;
            return false;
          }
        }
      }
      else {
        pMVar2 = (__this_00->fields)._cinemachineCameraController;
        if (pMVar2 != (MoreMountains_TopDownEngine_CinemachineCameraController_o *)0x0) {
          (pMVar2->fields).FollowsAPlayer = true;
          pMVar2 = (__this_00->fields)._cinemachineCameraController;
          if (pMVar2 != (MoreMountains_TopDownEngine_CinemachineCameraController_o *)0x0) {
            (*(pMVar2->klass->vtable)._11_StartFollowing.methodPtr)
                      (pMVar2,(pMVar2->klass->vtable)._11_StartFollowing.method);
            return false;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x2106bc0


void MoreMountains_TopDownEngine_TopDownCinemachineZone2D_<EnableCamera>d__4__System_Collections_IEnumerator_Reset
               (MoreMountains_TopDownEngine_TopDownCinemachineZone2D__EnableCamera_d__4_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_TopDownEngine_TopDownCinemachineZone2D_<EnableCamera>d__4_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


