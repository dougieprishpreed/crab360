// RVA 0x2012b20


void MoreMountains_Tools_MMDebugMenuItemCheckbox__TriggerCheckboxEvent
               (MoreMountains_Tools_MMDebugMenuItemCheckbox_o *__this,MethodInfo *method)

{
  bool bVar1;
  MoreMountains_Tools_MMDebugMenuSwitch_o *pMVar2;
  System_String_o *pSVar3;
  MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_o *pMVar4;
  code *pcVar5;
  
  if (this->_valueSetThisFrame != false) {
    this->_valueSetThisFrame = false;
    return;
  }
  pMVar2 = this->Switch;
  if (pMVar2 != (MoreMountains_Tools_MMDebugMenuSwitch_o *)0x0) {
    pSVar3 = this->CheckboxEventName;
    bVar1 = (pMVar2->fields).SwitchState;
    pMVar4 = MoreMountains_Tools_MMDebugMenuCheckboxEvent_TypeInfo->static_fields->OnEvent;
    if (pMVar4 != (MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_o *)0x0) {
      (*(code *)(pMVar4->fields).super.super.invoke_impl)
                ((pMVar4->fields).super.super.method_code,pSVar3,bVar1,0,
                 (pMVar4->fields).super.super.method);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2012aa0


void MoreMountains_Tools_MMDebugMenuItemCheckbox__TriggerCheckboxEventTrue
               (MoreMountains_Tools_MMDebugMenuItemCheckbox_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_o *pMVar2;
  
  if (this->_valueSetThisFrame == false) {
    pSVar1 = this->CheckboxEventName;
    pMVar2 = MoreMountains_Tools_MMDebugMenuCheckboxEvent_TypeInfo->static_fields->OnEvent;
    if (pMVar2 != (MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_o *)0x0) {
      (*(code *)(pMVar2->fields).super.super.invoke_impl)
                ((pMVar2->fields).super.super.method_code,pSVar1,1,0,
                 (pMVar2->fields).super.super.method);
    }
    return;
  }
  this->_valueSetThisFrame = false;
  return;
}


// RVA 0x2012a20


void MoreMountains_Tools_MMDebugMenuItemCheckbox__TriggerCheckboxEventFalse
               (MoreMountains_Tools_MMDebugMenuItemCheckbox_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_o *pMVar2;
  
  if (this->_valueSetThisFrame == false) {
    pSVar1 = this->CheckboxEventName;
    pMVar2 = MoreMountains_Tools_MMDebugMenuCheckboxEvent_TypeInfo->static_fields->OnEvent;
    if (pMVar2 != (MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_o *)0x0) {
      (*(code *)(pMVar2->fields).super.super.invoke_impl)
                ((pMVar2->fields).super.super.method_code,pSVar1,0,0,
                 (pMVar2->fields).super.super.method);
    }
    return;
  }
  this->_valueSetThisFrame = false;
  return;
}


// RVA 0x20129a0


void MoreMountains_Tools_MMDebugMenuItemCheckbox__OnMMDebugMenuCheckboxEvent
               (MoreMountains_Tools_MMDebugMenuItemCheckbox_o *__this,
               System_String_o *checkboxEventName,bool value,int32_t eventMode,MethodInfo *method)

{
  MoreMountains_Tools_MMDebugMenuSwitch_o *pMVar1;
  MoreMountains_Tools_MMDebugMenuSwitch_c *pMVar2;
  code *pcVar3;
  char cVar4;
  
  if ((eventMode == 1) &&
     (cVar4 = func_0x000182133030(checkboxEventName,this->CheckboxEventName,0),
     cVar4 != '\0')) {
    pMVar1 = this->Switch;
    this->_valueSetThisFrame = true;
    if (pMVar1 == (MoreMountains_Tools_MMDebugMenuSwitch_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pMVar2 = pMVar1->klass;
    if (value) {
                                              (*(pMVar2->vtable)._33_SetTrue.methodPtr)(pMVar1,(pMVar2->vtable)._33_SetTrue.method);
      return;
    }
    (*(pMVar2->vtable)._34_SetFalse.methodPtr)(pMVar1,(pMVar2->vtable)._34_SetFalse.method);
  }
  return;
}


// RVA 0x20128c0


void MoreMountains_Tools_MMDebugMenuItemCheckbox__OnEnable
               (MoreMountains_Tools_MMDebugMenuItemCheckbox_o *__this,MethodInfo *method)

{
  uint8_t uVar1;
  MethodInfo *pMVar2;
  char cVar3;
  MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_o *callback;
  code *pcVar4;
  
  if (this->_listening != false) {
    return;
  }
  this->_listening = true;
  callback = (MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_TypeInfo);
  pMVar2 = (__this->klass->vtable)._7_OnMMDebugMenuCheckboxEvent.method;
  (callback->fields).super.super.method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (callback->fields).super.super.method = (intptr_t)pMVar2;
  (callback->fields).super.super.m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(callback->fields).super.super.m_target);
  uVar1 = pMVar2->parameters_count;
  (callback->fields).super.super.method_code = (intptr_t)callback;
  cVar3 = FUN_18044ee40(pMVar2);
  if (cVar3 == '\0') {
    if (uVar1 == 2) {
      pcVar4 = FUN_18033cf80;
      goto code_r0x000182012975;
    }
  }
  else if (uVar1 == 3) {
    pcVar4 = FUN_18033cfc0;
    goto code_r0x000182012975;
  }
  (callback->fields).super.super.method_code = (intptr_t)(callback->fields).super.super.m_target;
  pcVar4 = (code *)(callback->fields).super.super.method_ptr;
code_r0x000182012975:
  (callback->fields).super.super.invoke_impl = (intptr_t)pcVar4;
  (callback->fields).super.super.extra_arg = (intptr_t)FUN_18033cf10;
  MoreMountains_Tools_MMDebugMenuCheckboxEvent__add_OnEvent(callback);
  return;
}


// RVA 0x20127f0


void MoreMountains_Tools_MMDebugMenuItemCheckbox__OnDestroy
               (MoreMountains_Tools_MMDebugMenuItemCheckbox_o *__this,MethodInfo *method)

{
  uint8_t uVar1;
  MethodInfo *pMVar2;
  char cVar3;
  System_Delegate_o *pSVar4;
  MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_o *pMVar5;
  System_Delegate_o *value;
  code *pcVar6;
  System_Delegate_o *pSVar7;
  MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_o *source;
  bool bVar8;
  
  this->_listening = false;
  value = (System_Delegate_o *)
          func_0x00018044fd60(MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_TypeInfo);
  pMVar2 = (__this->klass->vtable)._7_OnMMDebugMenuCheckboxEvent.method;
  (value->fields).method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (value->fields).method = (intptr_t)pMVar2;
  (value->fields).m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(value->fields).m_target,__this);
  uVar1 = pMVar2->parameters_count;
  (value->fields).method_code = (intptr_t)value;
  cVar3 = FUN_18044ee40(pMVar2);
  if (cVar3 == '\0') {
    if (uVar1 == 2) {
      pcVar6 = FUN_18033cf80;
      goto MoreMountains_Tools_MMDebugMenuCheckboxEvent__remove_OnEvent;
    }
  }
  else if (uVar1 == 3) {
    pcVar6 = FUN_18033cfc0;
    goto MoreMountains_Tools_MMDebugMenuCheckboxEvent__remove_OnEvent;
  }
  (value->fields).method_code = (intptr_t)(value->fields).m_target;
  pcVar6 = (code *)(value->fields).method_ptr;
MoreMountains_Tools_MMDebugMenuCheckboxEvent__remove_OnEvent:
  (value->fields).invoke_impl = (intptr_t)pcVar6;
  (value->fields).extra_arg = (intptr_t)FUN_18033cf10;
  source = MoreMountains_Tools_MMDebugMenuCheckboxEvent_TypeInfo->static_fields->OnEvent;
  do {
    pSVar4 = System_Delegate__Remove((System_Delegate_o *)source,value);
    if (pSVar4 != (System_Delegate_o *)0x0) {
      pSVar7 = (System_Delegate_o *)0x0;
      if ((MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_c *)pSVar4->klass ==
          MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_TypeInfo) {
        pSVar7 = pSVar4;
      }
      if (pSVar7 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar4,MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_TypeInfo);
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
    }
    pMVar5 = (MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_o *)
             FUN_180448e20(MoreMountains_Tools_MMDebugMenuCheckboxEvent_TypeInfo->static_fields);
    bVar8 = pMVar5 == source;
    source = pMVar5;
    if (bVar8) {
      return;
    }
  } while( true );
}


// RVA 0x2012bc0


void MoreMountains_Tools_MMDebugMenuItemCheckbox___ctor
               (MoreMountains_Tools_MMDebugMenuItemCheckbox_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->CheckboxEventName = _Str_Checkbox;
  func_0x00018044ee10(&this->CheckboxEventName,_Str_Checkbox);
  return;
}


