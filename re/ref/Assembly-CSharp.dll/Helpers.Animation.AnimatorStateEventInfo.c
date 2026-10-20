// RVA 0x7d30c0


void Helpers_Animation_AnimatorStateEventInfo___ctor
               (Helpers_Animation_AnimatorStateEventInfo_o *__this,UnityEngine_Animator_o *animator,
               UnityEngine_AnimatorStateInfo_o *stateInfo,int32_t layerIndex,
               System_String_o *dataKeyword,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  bool bVar4;
  
  this->Animator = animator;
  if (_DAT_184bfa5b8 != 0) {
    uVar3 = (ulonglong)((uint)((ulonglong)__this >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar3 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar3 * 8 + 0x184c42760);
      LOCK();
      bVar4 = uVar2 == *puVar1;
      if (bVar4) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)__this >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar4);
  }
  return;
}


