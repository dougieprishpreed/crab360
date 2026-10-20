// RVA 0x89f960


void BehaviorDesigner_Runtime_TaskCoroutine___ctor
               (BehaviorDesigner_Runtime_TaskCoroutine_o *__this,
               BehaviorDesigner_Runtime_Behavior_o *parent,
               System_Collections_IEnumerator_o *coroutine,System_String_o *coroutineName,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_Behavior_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             (MethodInfo *)coroutine);
  ppBVar1 = &this->mParent;
  this->mParent = parent;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppBVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppBVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x89f8e0


System_Collections_IEnumerator_o *
BehaviorDesigner_Runtime_TaskCoroutine__RunCoroutine
          (BehaviorDesigner_Runtime_TaskCoroutine_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_Collections_IEnumerator_o *pSVar2;
  MethodInfo *in_R8;
  
  pSVar2 = (System_Collections_IEnumerator_o *)
           func_0x00018044fd60(
                              BehaviorDesigner_Runtime_TaskCoroutine_<RunCoroutine>c__Iterator0_TypeInfo
                              );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pSVar2,(System_Type_o *)0x0,
             in_R8);
  if (pSVar2 != (System_Collections_IEnumerator_o *)0x0) {
    pSVar2[1].klass = (System_Collections_IEnumerator_c *)__this;
    func_0x00018044ee10(pSVar2 + 1,__this);
    return pSVar2;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_IEnumerator_o *)(*pcVar1)();
  return pSVar2;
}


