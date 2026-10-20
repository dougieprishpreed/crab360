// RVA 0x207f560


void MoreMountains_TopDownEngine_AIActionResetTarget__PerformAction
               (MoreMountains_TopDownEngine_AIActionResetTarget_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_Tools_AIBrain_o *pMVar3;
  code *pcVar4;
  UnityEngine_Transform_o **ppUVar5;
  ulonglong uVar6;
  bool bVar7;
  
  pMVar3 = this->super._brain;
  if (pMVar3 == (MoreMountains_Tools_AIBrain_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  (pMVar3->fields).Target = (UnityEngine_Transform_o *)0x0;
  ppUVar5 = &(pMVar3->fields).Target;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppUVar5 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar2 == *puVar1;
      if (bVar7) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar5 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


