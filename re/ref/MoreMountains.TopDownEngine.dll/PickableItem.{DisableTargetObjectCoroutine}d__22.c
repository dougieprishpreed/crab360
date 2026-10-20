// RVA 0x20fe450


bool MoreMountains_TopDownEngine_PickableItem_<DisableTargetObjectCoroutine>d__22__MoveNext
               (MoreMountains_TopDownEngine_PickableItem__DisableTargetObjectCoroutine_d__22_o
                *__this,MethodInfo *method)

{
  int iVar1;
  MoreMountains_TopDownEngine_PickableItem_o *pMVar2;
  UnityEngine_GameObject_o *__this_00;
  code *pcVar3;
  undefined1 uVar4;
  Il2CppObject *pIVar5;
  
  iVar1 = this->__1__state;
  pMVar2 = this->__4__this;
  if (iVar1 == 0) {
    this->__1__state = -1;
    if (pMVar2 != (MoreMountains_TopDownEngine_PickableItem_o *)0x0) {
      pIVar5 = (Il2CppObject *)
               MoreMountains_Tools_MMCoroutine__WaitFor
                         ((pMVar2->fields).TargetObjectDisableDelay);
      this->__2__current = pIVar5;
      func_0x00018044ee10(&this->__2__current,pIVar5);
      this->__1__state = 1;
      return true;
    }
code_r0x0001820fe4c7:
    /*NullRef*/ THROW();
    return (bool)uVar4;
  }
  if (iVar1 == 1) {
    this->__1__state = -1;
    if ((pMVar2 == (MoreMountains_TopDownEngine_PickableItem_o *)0x0) ||
       (__this_00 = (pMVar2->fields).TargetObjectToDisable,
       __this_00 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x0001820fe4c7;
    UnityEngine_GameObject__SetActive(__this_00,false);
  }
  return false;
}


// RVA 0x20fe4d0


void MoreMountains_TopDownEngine_PickableItem_<DisableTargetObjectCoroutine>d__22__System_Collections_IEnumerator_Reset
               (MoreMountains_TopDownEngine_PickableItem__DisableTargetObjectCoroutine_d__22_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_TopDownEngine_PickableItem_<DisableTargetObjectCoroutine>d__22_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


