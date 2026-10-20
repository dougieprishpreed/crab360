// RVA 0x20ffb20


bool MoreMountains_TopDownEngine_Loot_<SpawnLootCo>d__48__MoveNext
               (MoreMountains_TopDownEngine_Loot__SpawnLootCo_d__48_o *__this,MethodInfo *method)

{
  int iVar1;
  MoreMountains_TopDownEngine_Loot_o *pMVar2;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar3;
  code *pcVar4;
  undefined1 uVar5;
  int32_t iVar6;
  Il2CppObject *pIVar7;
  
  iVar1 = this->__1__state;
  pMVar2 = this->__4__this;
  if (iVar1 == 0) {
    this->__1__state = -1;
    if (pMVar2 != (MoreMountains_TopDownEngine_Loot_o *)0x0) {
      pIVar7 = (Il2CppObject *)
               MoreMountains_Tools_MMCoroutine__WaitFor((pMVar2->fields).Delay);
      this->__2__current = pIVar7;
      func_0x00018044ee10(&this->__2__current,pIVar7);
      this->__1__state = 1;
      return true;
    }
code_r0x0001820ffbe5:
    /*NullRef*/ THROW();
    return (bool)uVar5;
  }
  if (iVar1 == 1) {
    this->__1__state = -1;
    if (pMVar2 == (MoreMountains_TopDownEngine_Loot_o *)0x0) goto code_r0x0001820ffbe5;
    iVar6 = UnityEngine_Random__Range
                      ((int)(pMVar2->fields).Quantity.fields.x,
                       (int)(pMVar2->fields).Quantity.fields.y + 1);
    if (0 < iVar6) {
      do {
        (*(pMVar2->klass->vtable)._14_SpawnOneLoot.methodPtr)
                  (pMVar2,(pMVar2->klass->vtable)._14_SpawnOneLoot.method);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    pMVar3 = (pMVar2->fields).LootFeedback;
    if (pMVar3 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
      (*(pMVar3->klass->vtable)._14_PlayFeedbacks.methodPtr)
                (pMVar3,(pMVar3->klass->vtable)._14_PlayFeedbacks.method);
    }
  }
  return false;
}


// RVA 0x20ffbf0


void MoreMountains_TopDownEngine_Loot_<SpawnLootCo>d__48__System_Collections_IEnumerator_Reset
               (MoreMountains_TopDownEngine_Loot__SpawnLootCo_d__48_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_TopDownEngine_Loot_<SpawnLootCo>d__48_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


