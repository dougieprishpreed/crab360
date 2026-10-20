// RVA 0x20c0380


bool MoreMountains_TopDownEngine_TopDownController3D_<SubstractNewPlatformVelocity>d__110__MoveNext
               (MoreMountains_TopDownEngine_TopDownController3D__SubstractNewPlatformVelocity_d__110_o
                *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  MoreMountains_TopDownEngine_TopDownController3D_o *pMVar6;
  UnityEngine_Transform_o *y;
  UnityEngine_Transform_o *x;
  code *pcVar7;
  bool bVar8;
  Il2CppObject *pIVar9;
  undefined4 auStackX_8 [2];
  
  iVar5 = this->__1__state;
  pMVar6 = this->__4__this;
  if (iVar5 == 0) {
    this->__1__state = -1;
    if (pMVar6 == (MoreMountains_TopDownEngine_TopDownController3D_o *)0x0)
    goto code_r0x0001820c052b;
    if (((pMVar6->fields).VelocityTransferMethod != 1) &&
       ((pMVar6->fields).VelocityTransferMethod != 2)) {
      return false;
    }
    if ((pMVar6->fields)._newMovingPlatform != false) {
      this->_platform_5__2 = (pMVar6->fields)._movingPlatformCurrentHitCollider;
      func_0x00018044ee10(&this->_platform_5__2);
      this->__2__current = (Il2CppObject *)(pMVar6->fields)._waitForFixedUpdate;
      func_0x00018044ee10(&this->__2__current);
      this->__1__state = 1;
      return true;
    }
  }
  else {
    if (iVar5 == 1) {
      this->__1__state = -1;
      if (pMVar6 == (MoreMountains_TopDownEngine_TopDownController3D_o *)0x0)
      goto code_r0x0001820c052b;
      if ((pMVar6->fields).super.Grounded != false) {
        y = (pMVar6->fields)._movingPlatformCurrentHitCollider;
        x = this->_platform_5__2;
        bVar8 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)y);
        if (bVar8) {
          auStackX_8[0] = 1;
          pIVar9 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,auStackX_8);
          this->__2__current = pIVar9;
          func_0x00018044ee10(&this->__2__current,pIVar9);
          this->__1__state = 2;
          return true;
        }
      }
    }
    else {
      if (iVar5 != 2) {
        return false;
      }
      this->__1__state = -1;
    }
    this->_platform_5__2 = (UnityEngine_Transform_o *)0x0;
    func_0x00018044ee10(&this->_platform_5__2,0);
  }
  if (pMVar6 != (MoreMountains_TopDownEngine_TopDownController3D_o *)0x0) {
    fVar1 = (pMVar6->fields).super.Velocity.fields.y;
    fVar2 = (pMVar6->fields).super.Velocity.fields.z;
    fVar3 = (pMVar6->fields)._movingPlatformVelocity.fields.y;
    fVar4 = (pMVar6->fields)._movingPlatformVelocity.fields.z;
    (pMVar6->fields).super.Velocity.fields.x =
         (pMVar6->fields).super.Velocity.fields.x -
         (pMVar6->fields)._movingPlatformVelocity.fields.x;
    (pMVar6->fields).super.Velocity.fields.y = fVar1 - fVar3;
    (pMVar6->fields).super.Velocity.fields.z = fVar2 - fVar4;
    return false;
  }
code_r0x0001820c052b:
  FUN_18044fdc0();
  pcVar7 = (code *)swi(3);
  bVar8 = (bool)(*pcVar7)();
  return bVar8;
}


// RVA 0x20c0540


void MoreMountains_TopDownEngine_TopDownController3D_<SubstractNewPlatformVelocity>d__110__System_Collections_IEnumerator_Reset
               (MoreMountains_TopDownEngine_TopDownController3D__SubstractNewPlatformVelocity_d__110_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_TopDownEngine_TopDownController3D_<SubstractNewPlatformVelocity>d__110_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


