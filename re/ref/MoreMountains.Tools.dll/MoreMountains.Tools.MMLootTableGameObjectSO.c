// RVA 0x203e460


UnityEngine_GameObject_o *
MoreMountains_Tools_MMLootTableGameObjectSO__GetLoot
          (MoreMountains_Tools_MMLootTableGameObjectSO_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMLootTableGameObject_o *pMVar1;
  code *pcVar2;
  longlong lVar3;
  UnityEngine_GameObject_o *pUVar4;
  
  pMVar1 = this->LootTable;
  if (pMVar1 == (MoreMountains_Tools_MMLootTableGameObject_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pUVar4 = (UnityEngine_GameObject_o *)(*pcVar2)();
    return pUVar4;
  }
  lVar3 = (*(pMVar1->klass->vtable)._5_GetLoot.methodPtr)
                    (pMVar1,(pMVar1->klass->vtable)._5_GetLoot.method);
  if (lVar3 != 0) {
    return *(UnityEngine_GameObject_o **)(lVar3 + 0x10);
  }
  return (UnityEngine_GameObject_o *)0x0;
}


// RVA 0x203e430


void MoreMountains_Tools_MMLootTableGameObjectSO__ComputeWeights
               (MoreMountains_Tools_MMLootTableGameObjectSO_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMLootTableGameObject_o *pMVar1;
  code *pcVar2;
  
  pMVar1 = this->LootTable;
  if (pMVar1 != (MoreMountains_Tools_MMLootTableGameObject_o *)0x0) {
                                            (*(pMVar1->klass->vtable)._4_ComputeWeights.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._4_ComputeWeights.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


