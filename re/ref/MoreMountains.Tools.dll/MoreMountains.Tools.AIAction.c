// RVA 0x1ff5f30


bool MoreMountains_Tools_AIAction__get_ShouldInitialize
               (MoreMountains_Tools_AIAction_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = this->InitializationMode;
  if ((iVar1 != 0) && (iVar1 == 1)) {
    return this->_initialized == false;
  }
  return true;
}


// RVA 0x1ff5e90


void MoreMountains_Tools_AIAction__Awake(MoreMountains_Tools_AIAction_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_AIBrain_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_Tools_AIBrain_o *pMVar5;
  ulonglong uVar6;
  bool bVar7;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pMVar5 = (MoreMountains_Tools_AIBrain_o *)
           UnityEngine_GameObject__GetComponentInParent<object>
                     (__this_00,_Method_UnityEngine_GameObject_GetComponentInParent<AIBrain>__);
  ppMVar1 = &this->_brain;
  this->_brain = pMVar5;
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


// RVA 0x1596be0


void MoreMountains_Tools_AIAction__Initialization
               (Unity_Services_Core_Internal_UnityServicesInternal_o *__this,MethodInfo *method)

{
  this->CanInitialize = true;
  return;
}


// RVA 0x1ff5ef0


void System_Runtime_InteropServices_SafeHandle__Close
               (Unity_SharpZipLib_Tar_TarArchive_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._6_Dispose.methodPtr)
            (__this,1,(__this->klass->vtable)._6_Dispose.method);
  return;
}


// RVA 0x1ff5f10


void MoreMountains_Tools_AIAction__OnExitState
               (MoreMountains_Tools_AIDecision_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._6_set_DecisionInProgress.methodPtr)
            (__this,0,(__this->klass->vtable)._6_set_DecisionInProgress.method);
  return;
}


