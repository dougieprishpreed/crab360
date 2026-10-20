// RVA 0x20366e0


bool MoreMountains_Tools_MMDebugMenuDebugTab_<ScrollToLogBottomCo>d__14__MoveNext
               (MoreMountains_Tools_MMDebugMenuDebugTab__ScrollToLogBottomCo_d__14_o *__this,
               MethodInfo *method)

{
  int iVar1;
  MoreMountains_Tools_MMDebugMenuDebugTab_o *pMVar2;
  UnityEngine_UI_ScrollRect_o *__this_00;
  UnityEngine_UI_InputField_o *pUVar3;
  code *pcVar4;
  undefined1 uVar5;
  Unity_Services_Core_Environments_Internal_Environments_o *__this_01;
  
  iVar1 = this->__1__state;
  if (iVar1 != 0) {
    if (iVar1 != 1) {
      return false;
    }
    pMVar2 = this->__4__this;
    this->__1__state = -1;
    if (pMVar2 != (MoreMountains_Tools_MMDebugMenuDebugTab_o *)0x0) {
      __this_00 = (pMVar2->fields).DebugScrollRect;
      if (__this_00 != (UnityEngine_UI_ScrollRect_o *)0x0) {
        UnityEngine_UI_ScrollRect__set_normalizedPosition
                  (__this_00,
                   (UnityEngine_Vector2_o)
                   (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields);
        pUVar3 = (pMVar2->fields).CommandPrompt;
        if (pUVar3 != (UnityEngine_UI_InputField_o *)0x0) {
          UnityEngine_UI_InputField__ActivateInputField(pUVar3);
          pUVar3 = (pMVar2->fields).CommandPrompt;
          if (pUVar3 != (UnityEngine_UI_InputField_o *)0x0) {
            (*(pUVar3->klass->vtable)._38_Select.methodPtr)
                      (pUVar3,(pUVar3->klass->vtable)._38_Select.method);
            return false;
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return (bool)uVar5;
  }
  this->__1__state = -1;
  __this_01 = (Unity_Services_Core_Environments_Internal_Environments_o *)
              func_0x00018044fd60(UnityEngine_WaitForEndOfFrame_TypeInfo);
  ExampleSceneManagerController_<>c___ctor(__this_01);
  this->__2__current = (Il2CppObject *)__this_01;
  func_0x00018044ee10(&this->__2__current,__this_01);
  this->__1__state = 1;
  return true;
}


// RVA 0x20367f0


void MoreMountains_Tools_MMDebugMenuDebugTab_<ScrollToLogBottomCo>d__14__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMDebugMenuDebugTab__ScrollToLogBottomCo_d__14_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMDebugMenuDebugTab_<ScrollToLogBottomCo>d__14_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


