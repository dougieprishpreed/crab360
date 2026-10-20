// RVA 0x2011680


void MoreMountains_Tools_MMDebugMenuCheckboxEventListener__TestSetValue
               (MoreMountains_Tools_MMDebugMenuCheckboxEventListener_o *__this,MethodInfo *method)

{
  bool bVar1;
  System_String_o *pSVar2;
  MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_o *pMVar3;
  
  pSVar2 = this->CheckboxEventName;
  bVar1 = this->TestValue;
  pMVar3 = MoreMountains_Tools_MMDebugMenuCheckboxEvent_TypeInfo->static_fields->OnEvent;
  if (pMVar3 != (MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_o *)0x0) {
    (*(code *)(pMVar3->fields).super.super.invoke_impl)
              ((pMVar3->fields).super.super.method_code,pSVar2,bVar1,1,
               (pMVar3->fields).super.super.method);
  }
  return;
}


// RVA 0x20115e0


void MoreMountains_Tools_MMDebugMenuCheckboxEventListener__OnMMDebugMenuCheckboxEvent
               (MoreMountains_Tools_MMDebugMenuCheckboxEventListener_o *__this,
               System_String_o *checkboxNameEvent,bool value,int32_t eventMode,MethodInfo *method)

{
  char cVar1;
  UnityEngine_Events_UnityEvent_o *__this_00;
  
  if ((eventMode == 0) &&
     (cVar1 = func_0x000182133030(checkboxNameEvent,this->CheckboxEventName,0),
     cVar1 != '\0')) {
    if (this->MMDPressedEvent != (MoreMountains_Tools_MMDCheckboxPressedEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent<bool>__Invoke
                ((UnityEngine_Events_UnityEvent_bool__o *)this->MMDPressedEvent,value,
                 _Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
    }
    if (value) {
      if (this->MMDTrueEvent == (MoreMountains_Tools_MMDCheckboxTrueEvent_o *)0x0) {
        return;
      }
      __this_00 = (UnityEngine_Events_UnityEvent_o *)this->MMDTrueEvent;
    }
    else {
      if (this->MMDFalseEvent == (MoreMountains_Tools_MMDCheckboxFalseEvent_o *)0x0) {
        return;
      }
      __this_00 = (UnityEngine_Events_UnityEvent_o *)this->MMDFalseEvent;
    }
    UnityEngine_Events_UnityEvent__Invoke(__this_00);
  }
  return;
}


// RVA 0x2011500


void MoreMountains_Tools_MMDebugMenuCheckboxEventListener__OnEnable
               (MoreMountains_Tools_MMDebugMenuCheckboxEventListener_o *__this,MethodInfo *method)

{
  uint8_t uVar1;
  MethodInfo *pMVar2;
  char cVar3;
  System_Delegate_o *b;
  code *pcVar4;
  System_Delegate_o *pSVar5;
  MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_o *pMVar6;
  System_Delegate_o *pSVar7;
  MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_o *a;
  bool bVar8;
  
  b = (System_Delegate_o *)
      func_0x00018044fd60(MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_TypeInfo);
  if (__this == (MoreMountains_Tools_MMDebugMenuCheckboxEventListener_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pMVar2 = (__this->klass->vtable)._5_OnMMDebugMenuCheckboxEvent.method;
  (b->fields).method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (b->fields).method = (intptr_t)pMVar2;
  (b->fields).m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(b->fields).m_target,__this);
  uVar1 = pMVar2->parameters_count;
  (b->fields).method_code = (intptr_t)b;
  cVar3 = FUN_18044ee40(pMVar2);
  if (cVar3 == '\0') {
    if (uVar1 == 2) {
      pcVar4 = FUN_18033cf80;
      goto code_r0x0001820115af;
    }
  }
  else if (uVar1 == 3) {
    pcVar4 = FUN_18033cfc0;
    goto code_r0x0001820115af;
  }
  (b->fields).method_code = (intptr_t)(b->fields).m_target;
  pcVar4 = (code *)(b->fields).method_ptr;
code_r0x0001820115af:
  (b->fields).invoke_impl = (intptr_t)pcVar4;
  (b->fields).extra_arg = (intptr_t)FUN_18033cf10;
  a = MoreMountains_Tools_MMDebugMenuCheckboxEvent_TypeInfo->static_fields->OnEvent;
  do {
    pSVar5 = System_Delegate__Combine((System_Delegate_o *)a,b);
    if (pSVar5 != (System_Delegate_o *)0x0) {
      pSVar7 = (System_Delegate_o *)0x0;
      if ((MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_c *)pSVar5->klass ==
          MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_TypeInfo) {
        pSVar7 = pSVar5;
      }
      if (pSVar7 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar5,MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_TypeInfo);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
    }
    pMVar6 = (MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_o *)
             FUN_180448e20(MoreMountains_Tools_MMDebugMenuCheckboxEvent_TypeInfo->static_fields);
    bVar8 = pMVar6 == a;
    a = pMVar6;
    if (bVar8) {
      return;
    }
  } while( true );
}


// RVA 0x2011420


void MoreMountains_Tools_MMDebugMenuCheckboxEventListener__OnDisable
               (MoreMountains_Tools_MMDebugMenuCheckboxEventListener_o *__this,MethodInfo *method)

{
  uint8_t uVar1;
  MethodInfo *pMVar2;
  char cVar3;
  System_Delegate_o *value;
  code *pcVar4;
  System_Delegate_o *pSVar5;
  MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_o *pMVar6;
  System_Delegate_o *pSVar7;
  MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_o *source;
  bool bVar8;
  
  value = (System_Delegate_o *)
          func_0x00018044fd60(MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_TypeInfo);
  if (__this == (MoreMountains_Tools_MMDebugMenuCheckboxEventListener_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pMVar2 = (__this->klass->vtable)._5_OnMMDebugMenuCheckboxEvent.method;
  (value->fields).method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (value->fields).method = (intptr_t)pMVar2;
  (value->fields).m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(value->fields).m_target,__this);
  uVar1 = pMVar2->parameters_count;
  (value->fields).method_code = (intptr_t)value;
  cVar3 = FUN_18044ee40(pMVar2);
  if (cVar3 == '\0') {
    if (uVar1 == 2) {
      pcVar4 = FUN_18033cf80;
      goto code_r0x0001820114cf;
    }
  }
  else if (uVar1 == 3) {
    pcVar4 = FUN_18033cfc0;
    goto code_r0x0001820114cf;
  }
  (value->fields).method_code = (intptr_t)(value->fields).m_target;
  pcVar4 = (code *)(value->fields).method_ptr;
code_r0x0001820114cf:
  (value->fields).invoke_impl = (intptr_t)pcVar4;
  (value->fields).extra_arg = (intptr_t)FUN_18033cf10;
  source = MoreMountains_Tools_MMDebugMenuCheckboxEvent_TypeInfo->static_fields->OnEvent;
  do {
    pSVar5 = System_Delegate__Remove((System_Delegate_o *)source,value);
    if (pSVar5 != (System_Delegate_o *)0x0) {
      pSVar7 = (System_Delegate_o *)0x0;
      if ((MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_c *)pSVar5->klass ==
          MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_TypeInfo) {
        pSVar7 = pSVar5;
      }
      if (pSVar7 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar5,MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_TypeInfo);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
    }
    pMVar6 = (MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_o *)
             FUN_180448e20(MoreMountains_Tools_MMDebugMenuCheckboxEvent_TypeInfo->static_fields);
    bVar8 = pMVar6 == source;
    source = pMVar6;
    if (bVar8) {
      return;
    }
  } while( true );
}


// RVA 0x20116f0


void MoreMountains_Tools_MMDebugMenuCheckboxEventListener___ctor
               (MoreMountains_Tools_MMDebugMenuCheckboxEventListener_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->CheckboxEventName = _Str_CheckboxEventName;
  func_0x00018044ee10(&this->CheckboxEventName,_Str_CheckboxEventName);
  this->TestValue = true;
  return;
}


