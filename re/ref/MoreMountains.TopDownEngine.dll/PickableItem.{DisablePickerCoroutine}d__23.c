// RVA 0x20fe390


bool MoreMountains_TopDownEngine_PickableItem_<DisablePickerCoroutine>d__23__MoveNext
               (MoreMountains_TopDownEngine_PickableItem__DisablePickerCoroutine_d__23_o *__this,
               MethodInfo *method)

{
  int iVar1;
  MoreMountains_TopDownEngine_PickableItem_o *__this_00;
  code *pcVar2;
  undefined1 uVar3;
  UnityEngine_GameObject_o *__this_01;
  
  iVar1 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar1 == 0) {
    this->__1__state = -1;
    if (__this_00 != (MoreMountains_TopDownEngine_PickableItem_o *)0x0) {
      this->__2__current = (Il2CppObject *)(__this_00->fields)._disableDelay;
      func_0x00018044ee10(&this->__2__current);
      this->__1__state = 1;
      return true;
    }
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    this->__1__state = -1;
    if ((__this_00 != (MoreMountains_TopDownEngine_PickableItem_o *)0x0) &&
       (__this_01 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this_00),
       __this_01 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(__this_01,false);
      return false;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x20fe410


void MoreMountains_TopDownEngine_PickableItem_<DisablePickerCoroutine>d__23__System_Collections_IEnumerator_Reset
               (MoreMountains_TopDownEngine_PickableItem__DisablePickerCoroutine_d__23_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_TopDownEngine_PickableItem_<DisablePickerCoroutine>d__23_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


