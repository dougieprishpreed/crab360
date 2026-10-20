// RVA 0x884780


void BehaviorDesigner_Runtime_BehaviorManager_BehaviorThreadLoader___ctor
               (BehaviorDesigner_Runtime_BehaviorManager_BehaviorThreadLoader_o *__this,
               BehaviorDesigner_Runtime_Behavior_o *behaviorTree,
               System_Func_Behavior__GameObject__string__Transform__BehaviorManager_BehaviorTree__o
               *action,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  bool bVar4;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             (MethodInfo *)action);
  this->behavior = behaviorTree;
  if (_DAT_184bfa5b8 != 0) {
    uVar3 = (ulonglong)((uint)((ulonglong)&__this->fields >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar3 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar3 * 8 + 0x184c42760);
      LOCK();
      bVar4 = uVar2 == *puVar1;
      if (bVar4) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)&__this->fields >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar4);
  }
  return;
}


// RVA 0x884720


void BehaviorDesigner_Runtime_BehaviorManager_BehaviorThreadLoader__LoadBehavior
               (BehaviorDesigner_Runtime_BehaviorManager_BehaviorThreadLoader_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  System_Func_Behavior__GameObject__string__Transform__BehaviorManager_BehaviorTree__o *pSVar4;
  code *pcVar5;
  BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *pBVar6;
  ulonglong uVar7;
  bool bVar8;
  
  pSVar4 = this->loadBehaviorAction;
  if (pSVar4 == (System_Func_Behavior__GameObject__string__Transform__BehaviorManager_BehaviorTree__o
                 *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pBVar6 = (BehaviorDesigner_Runtime_BehaviorManager_BehaviorTree_o *)
           (*(code *)(pSVar4->fields).super.super.invoke_impl)
                     ((pSVar4->fields).super.super.method_code,this->behavior,
                      this->gameObject,this->gameObjectName,
                      this->transform,(pSVar4->fields).super.super.method);
  this->behaviorTree = pBVar6;
  ppBVar1 = &this->behaviorTree;
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)((ulonglong)ppBVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar8 = uVar3 == *puVar2;
      if (bVar8) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppBVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar8);
  }
  return;
}


