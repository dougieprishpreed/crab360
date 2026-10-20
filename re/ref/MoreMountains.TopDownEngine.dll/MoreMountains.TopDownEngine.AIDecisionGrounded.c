// RVA 0x2086080


void MoreMountains_TopDownEngine_AIDecisionGrounded__Initialization
               (MoreMountains_TopDownEngine_AIDecisionGrounded_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_TopDownController_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar5;
  ulonglong uVar6;
  bool bVar7;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pMVar5 = (MoreMountains_TopDownEngine_TopDownController_o *)
           UnityEngine_GameObject__GetComponentInParent<object>
                     (__this_00,
                      _Method_UnityEngine_GameObject_GetComponentInParent<TopDownController>__);
  ppMVar1 = &this->_topDownController;
  this->_topDownController = pMVar5;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppMVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar3 == *puVar2;
      if (bVar7) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppMVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


// RVA 0x2086040


bool MoreMountains_TopDownEngine_AIDecisionGrounded__EvaluateGrounded
               (MoreMountains_TopDownEngine_AIDecisionGrounded_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_TopDownController_o *pMVar1;
  code *pcVar2;
  undefined1 uVar3;
  float fVar4;
  
  fVar4 = UnityEngine_Time__get_time();
  if (fVar4 - this->_startTime < this->GroundedBufferDelay) {
    return false;
  }
  pMVar1 = this->_topDownController;
  if (pMVar1 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
    return (pMVar1->fields).Grounded;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x20860e0


void MoreMountains_TopDownEngine_AIDecisionGrounded__OnEnterState
               (MoreMountains_TopDownEngine_AIDecisionGrounded_o *__this,MethodInfo *method)

{
  float fVar1;
  
  System_Runtime_InteropServices_SafeHandle__Close
            ((Unity_SharpZipLib_Tar_TarArchive_o *)__this);
  fVar1 = UnityEngine_Time__get_time();
  this->_startTime = fVar1;
  return;
}


// RVA 0x2086110


void MoreMountains_TopDownEngine_AIDecisionGrounded___ctor
               (MoreMountains_TopDownEngine_AIDecisionGrounded_o *__this,MethodInfo *method)

{
  this->GroundedBufferDelay = 0.2;
  return;
}


