// RVA 0x20807e0


void MoreMountains_TopDownEngine_AIActionSetTransformAsTarget__Initialization
               (MoreMountains_TopDownEngine_AIActionSetTransformAsTarget_o *__this,
               MethodInfo *method)

{
  MoreMountains_Tools_AIAction__Initialization
            ((Unity_Services_Core_Internal_UnityServicesInternal_o *)__this);
  this->_alreadyRan = false;
  return;
}


// RVA 0x2080820


void MoreMountains_TopDownEngine_AIActionSetTransformAsTarget__PerformAction
               (MoreMountains_TopDownEngine_AIActionSetTransformAsTarget_o *__this,
               MethodInfo *method)

{
  UnityEngine_Transform_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  MoreMountains_Tools_AIBrain_o *pMVar4;
  code *pcVar5;
  ulonglong uVar6;
  bool bVar7;
  
  if ((this->OnlyRunOnce != false) && (this->_alreadyRan != false)) {
    return;
  }
  pMVar4 = this->super._brain;
  if (pMVar4 == (MoreMountains_Tools_AIBrain_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  ppUVar1 = &(pMVar4->fields).Target;
  (pMVar4->fields).Target = this->TargetTransform;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar3 == *puVar2;
      if (bVar7) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


// RVA 0x2080800


void MoreMountains_TopDownEngine_AIActionSetTransformAsTarget__OnEnterState
               (MoreMountains_TopDownEngine_AIActionUnityEvents_o *__this,MethodInfo *method)

{
  System_Runtime_InteropServices_SafeHandle__Close
            ((Unity_SharpZipLib_Tar_TarArchive_o *)__this);
  this->_played = false;
  return;
}


