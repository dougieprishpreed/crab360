// RVA 0x2028120


void MoreMountains_Tools_MMDebugMenuSwitch__Initialization
               (MoreMountains_Tools_MMDebugMenuSwitch_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMDebugMenuSpriteReplace_o *pMVar1;
  MoreMountains_Tools_MMDebugMenuSpriteReplace_c *pMVar2;
  code *pcVar3;
  
  MoreMountains_Tools_MMTouchButton__Initialization
            ((MoreMountains_Tools_MMTouchButton_o *)__this);
  this->SwitchState = this->InitialState;
  (*(__this->klass->vtable)._32_InitializeState.methodPtr)
            (__this,(__this->klass->vtable)._32_InitializeState.method);
  pMVar1 = this->SwitchKnob;
  if (pMVar1 != (MoreMountains_Tools_MMDebugMenuSpriteReplace_o *)0x0) {
    (*(pMVar1->klass->vtable)._6_Initialization.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._6_Initialization.method);
    pMVar1 = this->SwitchKnob;
    if (pMVar1 != (MoreMountains_Tools_MMDebugMenuSpriteReplace_o *)0x0) {
      pMVar2 = pMVar1->klass;
      if (this->InitialState == false) {
                                                (*(pMVar2->vtable)._8_SwitchToOffSprite.methodPtr)
                  (pMVar1,(pMVar2->vtable)._8_SwitchToOffSprite.method);
        return;
      }
                                              (*(pMVar2->vtable)._10_SwitchToOnSprite.methodPtr)
                (pMVar1,(pMVar2->vtable)._10_SwitchToOnSprite.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2028280


void MoreMountains_Tools_MMDebugMenuSwitch__SetTrue
               (MoreMountains_Tools_MMDebugMenuSwitch_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *__this_00;
  MoreMountains_Tools_MMDebugMenuSpriteReplace_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  
  x = (UnityEngine_Object_o *)this->super._animator;
  this->SwitchState = true;
  bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    __this_00 = this->super._animator;
    if (__this_00 == (UnityEngine_Animator_o *)0x0) goto code_r0x000182028343;
    UnityEngine_Animator__SetTrigger(__this_00,_Str_Right);
  }
  pMVar1 = this->SwitchKnob;
  if (pMVar1 != (MoreMountains_Tools_MMDebugMenuSpriteReplace_o *)0x0) {
    (*(pMVar1->klass->vtable)._10_SwitchToOnSprite.methodPtr)();
    if (this->OnSwitchOn != (UnityEngine_Events_UnityEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__Invoke(this->OnSwitchOn);
    }
    return;
  }
code_r0x000182028343:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20281b0


void MoreMountains_Tools_MMDebugMenuSwitch__SetFalse
               (MoreMountains_Tools_MMDebugMenuSwitch_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *__this_00;
  MoreMountains_Tools_MMDebugMenuSpriteReplace_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  
  x = (UnityEngine_Object_o *)this->super._animator;
  this->SwitchState = false;
  bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    __this_00 = this->super._animator;
    if (__this_00 == (UnityEngine_Animator_o *)0x0) goto code_r0x000182028273;
    UnityEngine_Animator__SetTrigger(__this_00,_Str_Left);
  }
  pMVar1 = this->SwitchKnob;
  if (pMVar1 != (MoreMountains_Tools_MMDebugMenuSpriteReplace_o *)0x0) {
    (*(pMVar1->klass->vtable)._8_SwitchToOffSprite.methodPtr)();
    if (this->OnSwitchOff != (UnityEngine_Events_UnityEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__Invoke(this->OnSwitchOff);
    }
    return;
  }
code_r0x000182028273:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2028350


void MoreMountains_Tools_MMDebugMenuSwitch__ToggleState
               (MoreMountains_Tools_MMDebugMenuSwitch_o *__this,MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  Il2CppClass *pIVar3;
  MoreMountains_Tools_MMDebugMenuSwitch_c *pMVar4;
  UnityEngine_Events_UnityEvent_bool__o *__this_00;
  code *pcVar5;
  longlong lVar6;
  System_Collections_Generic_List_object__o *__this_01;
  Il2CppObject *pIVar7;
  Il2CppClass *pIVar8;
  UnityEngine_Events_InvokableCall_o *__this_02;
  System_Object_array *pSVar9;
  Il2CppObject *pIVar10;
  longlong lVar11;
  undefined8 uVar12;
  int index;
  byte abStackX_8 [16];
  
  pMVar4 = __this->klass;
  if (this->SwitchState == false) {
    (*(pMVar4->vtable)._33_SetTrue.methodPtr)(__this,(pMVar4->vtable)._33_SetTrue.method);
  }
  else {
    (*(pMVar4->vtable)._34_SetFalse.methodPtr)(__this,(pMVar4->vtable)._34_SetFalse.method);
  }
  lVar6 = _Method_UnityEngine_Events_UnityEvent<bool>_Invoke__;
  __this_00 = this->OnSwitchToggle;
  if (__this_00 == (UnityEngine_Events_UnityEvent_bool__o *)0x0) {
    return;
  }
  bVar2 = this->SwitchState;
  if (__this_00 != (UnityEngine_Events_UnityEvent_bool__o *)0x0) {
    __this_01 = (System_Collections_Generic_List_object__o *)
                UnityEngine_Events_UnityEventBase__PrepareInvoke
                          ((UnityEngine_Events_UnityEventBase_o *)__this_00);
    if (__this_01 != (System_Collections_Generic_List_object__o *)0x0) {
      index = 0;
code_r0x000181463844:
      do {
        if ((__this_01->fields)._size <= index) {
          return;
        }
        pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           (__this_01,index,
                            _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
        pIVar8 = *(Il2CppClass **)(*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x28);
        if (((pIVar8->_2).field_0x6d & 1) == 0) {
          pIVar8 = (Il2CppClass *)FUN_18044d630(pIVar8);
        }
        if (pIVar7 != (Il2CppObject *)0x0) {
          pIVar3 = pIVar7->klass;
          bVar1 = (pIVar8->_2).naturalAligment;
          if ((bVar1 <= (pIVar3->_2).naturalAligment) &&
             ((pIVar3->_2).typeHierarchy[(ulonglong)bVar1 - 1] == pIVar8)) {
            (*pIVar3->vtable[6].methodPtr)(pIVar7,(ulonglong)bVar2,pIVar3->vtable[6].method);
            index = index + 1;
            goto code_r0x000181463844;
          }
        }
        __this_02 = (UnityEngine_Events_InvokableCall_o *)
                    System_Collections_Generic_List<DataPoint<int>>__get_Item
                              (__this_01,index,
                               _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__
                              );
        if (__this_02 != (UnityEngine_Events_InvokableCall_o *)0x0) {
          bVar1 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
          if ((bVar1 <= (__this_02->klass->_2).naturalAligment) &&
             ((__this_02->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
              (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
            UnityEngine_Events_InvokableCall__Invoke(__this_02);
            index = index + 1;
            goto code_r0x000181463844;
          }
        }
        pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           (__this_01,index,
                            _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
        if ((__this_00->fields).m_InvokeArray == (System_Object_array *)0x0) {
          pSVar9 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,1);
          (__this_00->fields).m_InvokeArray = pSVar9;
          func_0x00018044ee10(&(__this_00->fields).m_InvokeArray,pSVar9);
        }
        pSVar9 = (__this_00->fields).m_InvokeArray;
        abStackX_8[0] = bVar2;
        pIVar10 = (Il2CppObject *)
                  func_0x00018044ede0(*(undefined8 *)
                                       (*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x40),
                                      abStackX_8);
        if (pSVar9 == (System_Object_array *)0x0) {
code_r0x000181463a1a:
          /*NullRef*/ THROW();
          return;
        }
        if (pIVar10 != (Il2CppObject *)0x0) {
          lVar11 = func_0x00018044ee30(pIVar10,(((pSVar9->obj).klass)->_1).element_class);
          if (lVar11 == 0) {
            uVar12 = func_0x00018044f6f0();
            FUN_18044fd80(uVar12,0);
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
        }
        if ((int)pSVar9->max_length == 0) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pSVar9->m_Items[0] = pIVar10;
        func_0x00018044ee10(pSVar9->m_Items,pIVar10);
        if (pIVar7 == (Il2CppObject *)0x0) goto code_r0x000181463a1a;
        (*pIVar7->klass->vtable[4].methodPtr)
                  (pIVar7,(__this_00->fields).m_InvokeArray,pIVar7->klass->vtable[4].method);
        index = index + 1;
      } while( true );
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x1fe5550


void MoreMountains_Tools_MMDebugMenuSwitch___ctor
               (MoreMountains_MMInterface_MMSwitch_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->super.Interactable = true;
  this->super.DisabledColor.fields.r = 1.0;
  this->super.DisabledColor.fields.g = 1.0;
  this->super.DisabledColor.fields.b = 1.0;
  this->super.DisabledColor.fields.a = 1.0;
  this->super.PressedColor.fields.r = 1.0;
  this->super.PressedColor.fields.g = 1.0;
  this->super.PressedColor.fields.b = 1.0;
  this->super.PressedColor.fields.a = 1.0;
  this->super.HighlightedColor.fields.r = 1.0;
  this->super.HighlightedColor.fields.g = 1.0;
  this->super.HighlightedColor.fields.b = 1.0;
  this->super.HighlightedColor.fields.a = 1.0;
  this->super.PressedOpacity = 1.0;
  this->super.IdleOpacity = 1.0;
  this->super.DisabledOpacity = 1.0;
  this->super.IdleAnimationParameterName = _Str_Idle;
  func_0x00018044ee10(&this->super.IdleAnimationParameterName,_Str_Idle);
  this->super.DisabledAnimationParameterName = _Str_Disabled;
  func_0x00018044ee10(&this->super.DisabledAnimationParameterName,_Str_Disabled);
  this->super.PressedAnimationParameterName = _Str_Pressed;
  func_0x00018044ee10(&this->super.PressedAnimationParameterName,_Str_Pressed);
  return;
}


