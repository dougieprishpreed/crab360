// RVA 0x756990


void BehaviorDesigner_Runtime_BehaviorTree___ctor
               (BehaviorDesigner_Runtime_BehaviorTree_o *__this,MethodInfo *method)

{
  System_Collections_Generic_HashSet_Task__o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  System_Collections_Generic_HashSet_object__o *__this_00;
  ulonglong uVar4;
  bool bVar5;
  
  __this_00 = (System_Collections_Generic_HashSet_object__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<Task>_TypeInfo);
  System_Collections_Generic_HashSet<object>___ctor
            (__this_00,0x3c,_Method_System_Collections_Generic_HashSet<Task>__ctor__);
  ppSVar1 = &this->super._reusableTasksSet;
  this->super._reusableTasksSet = (System_Collections_Generic_HashSet_Task__o *)__this_00
  ;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


