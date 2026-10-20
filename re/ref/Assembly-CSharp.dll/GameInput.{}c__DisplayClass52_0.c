// RVA 0x8426e0


void World_UI_GameInput_<>c__DisplayClass52_0__<DoRebind>b__0
               (World_UI_GameInput___c__DisplayClass52_0_o *__this,
               UnityEngine_InputSystem_InputActionRebindingExtensions_RebindingOperation_o
               *operation,MethodInfo *method)

{
  World_UI_GameInput_o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_InputSystem_InputControl_o *__this_01;
  longlong lVar3;
  System_String_o *path;
  
  if (operation !=
      (UnityEngine_InputSystem_InputActionRebindingExtensions_RebindingOperation_o *)0x0) {
    __this_01 = UnityEngine_InputSystem_InputActionRebindingExtensions_RebindingOperation__get_selectedControl
                          (operation);
    if (__this_01 != (UnityEngine_InputSystem_InputControl_o *)0x0) {
      lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_18044d630(lVar3);
      }
      lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_18044d630(lVar3);
      }
      __this_00 = (World_UI_GameInput_o *)**(undefined8 **)(lVar3 + 0xb8);
      path = UnityEngine_InputSystem_InputControl__get_path(__this_01);
      if (__this_00 == (World_UI_GameInput_o *)0x0) goto code_r0x0001808427b8;
      bVar2 = World_UI_GameInput__IsExcluded
                        (__this_00,path,this->shouldPreventCriticallUiNavigationBindings);
      if (bVar2) {
        UnityEngine_InputSystem_InputActionRebindingExtensions_RebindingOperation__Cancel
                  (operation);
      }
    }
    return;
  }
code_r0x0001808427b8:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8427c0


void World_UI_GameInput_<>c__DisplayClass52_0__<DoRebind>b__1
               (World_UI_GameInput___c__DisplayClass52_0_o *__this,
               UnityEngine_InputSystem_InputActionRebindingExtensions_RebindingOperation_o
               *operation,MethodInfo *method)

{
  int32_t bindingIndex;
  UnityEngine_InputSystem_InputAction_o *pUVar1;
  Helpers_Events_Event_o *__this_00;
  code *pcVar2;
  
  pUVar1 = this->actionToRebind;
  if (pUVar1 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
    UnityEngine_InputSystem_InputAction__Enable(pUVar1);
    if (operation !=
        (UnityEngine_InputSystem_InputActionRebindingExtensions_RebindingOperation_o *)0x0) {
      UnityEngine_InputSystem_InputActionRebindingExtensions_RebindingOperation__Dispose
                (operation);
      pUVar1 = this->actionToRebind;
      bindingIndex = this->bindingIndex;
      World_UI_GameInput__CheckDuplicateBindings(pUVar1,bindingIndex);
      World_UI_GameInput__StoreRebinding
                (this->actionToRebind,this->bindingIndex);
      __this_00 = World_UI_GameInput_TypeInfo->static_fields->OnRebindComplete;
      if (__this_00 != (Helpers_Events_Event_o *)0x0) {
        Helpers_Events_Event__Invoke(__this_00);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x842880


void World_UI_GameInput_<>c__DisplayClass52_0__<DoRebind>b__2
               (World_UI_GameInput___c__DisplayClass52_0_o *__this,
               UnityEngine_InputSystem_InputActionRebindingExtensions_RebindingOperation_o
               *operation,MethodInfo *method)

{
  UnityEngine_InputSystem_InputAction_o *__this_00;
  Helpers_Events_Event_InputAction__int__o *__this_01;
  code *pcVar1;
  
  __this_00 = this->actionToRebind;
  if (__this_00 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
    UnityEngine_InputSystem_InputAction__Enable(__this_00);
    if (operation !=
        (UnityEngine_InputSystem_InputActionRebindingExtensions_RebindingOperation_o *)0x0) {
      UnityEngine_InputSystem_InputActionRebindingExtensions_RebindingOperation__Dispose
                (operation);
      if (*(int *)&(World_UI_GameInput_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_UI_GameInput_TypeInfo);
      }
      __this_01 = World_UI_GameInput_TypeInfo->static_fields->OnRebindCancelled;
      if (__this_01 != (Helpers_Events_Event_InputAction__int__o *)0x0) {
        Helpers_Events_Event<object__int>__Invoke
                  ((Helpers_Events_Event_T0__T1__o *)__this_01,
                   (Il2CppObject *)this->actionToRebind,this->bindingIndex,
                   _Method_Helpers_Events_Event<InputAction__int>_Invoke__);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


