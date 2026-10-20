// RVA 0x20131b0


void MoreMountains_Tools_MMDebugMenuSliderEventListener__TestSetValue
               (MoreMountains_Tools_MMDebugMenuSliderEventListener_o *__this,MethodInfo *method)

{
  float fVar1;
  System_String_o *pSVar2;
  MoreMountains_Tools_MMDebugMenuSliderEvent_Delegate_o *pMVar3;
  
  pSVar2 = this->SliderEventName;
  fVar1 = this->TestValue;
  pMVar3 = MoreMountains_Tools_MMDebugMenuSliderEvent_TypeInfo->static_fields->OnEvent;
  if (pMVar3 != (MoreMountains_Tools_MMDebugMenuSliderEvent_Delegate_o *)0x0) {
    (*(code *)(pMVar3->fields).super.super.invoke_impl)
              ((pMVar3->fields).super.super.method_code,pSVar2,fVar1,1,
               (pMVar3->fields).super.super.method);
  }
  return;
}


// RVA 0x2013120


void MoreMountains_Tools_MMDebugMenuSliderEventListener__OnMMDebugMenuSliderEvent
               (MoreMountains_Tools_MMDebugMenuSliderEventListener_o *__this,
               System_String_o *sliderEventName,float value,int32_t eventMode,MethodInfo *method)

{
  char cVar1;
  
  if (eventMode == 0) {
    cVar1 = func_0x000182133030(sliderEventName,this->SliderEventName,0);
    if ((cVar1 != '\0') &&
       (this->MMDValueChangedEvent !=
        (MoreMountains_Tools_MMDSliderValueChangedEvent_o *)0x0)) {
      UnityEngine_Events_UnityEvent<float>__Invoke
                ((UnityEngine_Events_UnityEvent_float__o *)this->MMDValueChangedEvent,
                 value,_Method_UnityEngine_Events_UnityEvent<float>_Invoke__);
    }
  }
  return;
}


// RVA 0x2012fc0


void MoreMountains_Tools_MMDebugMenuSliderEventListener__OnEnable
               (MoreMountains_Tools_MMDebugMenuSliderEventListener_o *__this,MethodInfo *method)

{
  uint8_t uVar1;
  MethodInfo *pMVar2;
  char cVar3;
  System_Delegate_o *b;
  code *pcVar4;
  System_Delegate_o *pSVar5;
  MoreMountains_Tools_MMDebugMenuSliderEvent_Delegate_o *pMVar6;
  System_Delegate_o *pSVar7;
  MoreMountains_Tools_MMDebugMenuSliderEvent_Delegate_o *a;
  bool bVar8;
  
  b = (System_Delegate_o *)
      func_0x00018044fd60(MoreMountains_Tools_MMDebugMenuSliderEvent_Delegate_TypeInfo);
  if (__this == (MoreMountains_Tools_MMDebugMenuSliderEventListener_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pMVar2 = (__this->klass->vtable)._5_OnMMDebugMenuSliderEvent.method;
  (b->fields).method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (b->fields).method = (intptr_t)pMVar2;
  (b->fields).m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(b->fields).m_target,__this);
  uVar1 = pMVar2->parameters_count;
  (b->fields).method_code = (intptr_t)b;
  cVar3 = FUN_18044ee40(pMVar2);
  if (cVar3 == '\0') {
    if (uVar1 == 2) {
      pcVar4 = FUN_18033d520;
      goto code_r0x00018201306a;
    }
  }
  else if (uVar1 == 3) {
    pcVar4 = (code *)&UNK_18033d550;
    goto code_r0x00018201306a;
  }
  (b->fields).method_code = (intptr_t)(b->fields).m_target;
  pcVar4 = (code *)(b->fields).method_ptr;
code_r0x00018201306a:
  (b->fields).invoke_impl = (intptr_t)pcVar4;
  bVar8 = cRam0000000184be6df7 == '\0';
  (b->fields).extra_arg = (intptr_t)FUN_18033d4b0;
  if (bVar8) {
    il2cpp_init_metadata(&MoreMountains_Tools_MMDebugMenuSliderEvent_Delegate_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMDebugMenuSliderEvent_TypeInfo);
    cRam0000000184be6df7 = '\x01';
  }
  a = MoreMountains_Tools_MMDebugMenuSliderEvent_TypeInfo->static_fields->OnEvent;
  do {
    pSVar5 = System_Delegate__Combine((System_Delegate_o *)a,b);
    if (pSVar5 != (System_Delegate_o *)0x0) {
      pSVar7 = (System_Delegate_o *)0x0;
      if ((MoreMountains_Tools_MMDebugMenuSliderEvent_Delegate_c *)pSVar5->klass ==
          MoreMountains_Tools_MMDebugMenuSliderEvent_Delegate_TypeInfo) {
        pSVar7 = pSVar5;
      }
      if (pSVar7 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar5,MoreMountains_Tools_MMDebugMenuSliderEvent_Delegate_TypeInfo);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
    }
    pMVar6 = (MoreMountains_Tools_MMDebugMenuSliderEvent_Delegate_o *)
             FUN_180448e20(MoreMountains_Tools_MMDebugMenuSliderEvent_TypeInfo->static_fields);
    bVar8 = pMVar6 == a;
    a = pMVar6;
    if (bVar8) {
      return;
    }
  } while( true );
}


// RVA 0x2012e60


void MoreMountains_Tools_MMDebugMenuSliderEventListener__OnDisable
               (MoreMountains_Tools_MMDebugMenuSliderEventListener_o *__this,MethodInfo *method)

{
  uint8_t uVar1;
  MethodInfo *pMVar2;
  char cVar3;
  System_Delegate_o *value;
  code *pcVar4;
  System_Delegate_o *pSVar5;
  MoreMountains_Tools_MMDebugMenuSliderEvent_Delegate_o *pMVar6;
  System_Delegate_o *pSVar7;
  MoreMountains_Tools_MMDebugMenuSliderEvent_Delegate_o *source;
  bool bVar8;
  
  value = (System_Delegate_o *)
          func_0x00018044fd60(MoreMountains_Tools_MMDebugMenuSliderEvent_Delegate_TypeInfo);
  if (__this == (MoreMountains_Tools_MMDebugMenuSliderEventListener_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pMVar2 = (__this->klass->vtable)._5_OnMMDebugMenuSliderEvent.method;
  (value->fields).method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (value->fields).method = (intptr_t)pMVar2;
  (value->fields).m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(value->fields).m_target,__this);
  uVar1 = pMVar2->parameters_count;
  (value->fields).method_code = (intptr_t)value;
  cVar3 = FUN_18044ee40(pMVar2);
  if (cVar3 == '\0') {
    if (uVar1 == 2) {
      pcVar4 = FUN_18033d520;
      goto code_r0x000182012f0a;
    }
  }
  else if (uVar1 == 3) {
    pcVar4 = (code *)&UNK_18033d550;
    goto code_r0x000182012f0a;
  }
  (value->fields).method_code = (intptr_t)(value->fields).m_target;
  pcVar4 = (code *)(value->fields).method_ptr;
code_r0x000182012f0a:
  (value->fields).invoke_impl = (intptr_t)pcVar4;
  bVar8 = cRam0000000184be6df8 == '\0';
  (value->fields).extra_arg = (intptr_t)FUN_18033d4b0;
  if (bVar8) {
    il2cpp_init_metadata(&MoreMountains_Tools_MMDebugMenuSliderEvent_Delegate_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMDebugMenuSliderEvent_TypeInfo);
    cRam0000000184be6df8 = '\x01';
  }
  source = MoreMountains_Tools_MMDebugMenuSliderEvent_TypeInfo->static_fields->OnEvent;
  do {
    pSVar5 = System_Delegate__Remove((System_Delegate_o *)source,value);
    if (pSVar5 != (System_Delegate_o *)0x0) {
      pSVar7 = (System_Delegate_o *)0x0;
      if ((MoreMountains_Tools_MMDebugMenuSliderEvent_Delegate_c *)pSVar5->klass ==
          MoreMountains_Tools_MMDebugMenuSliderEvent_Delegate_TypeInfo) {
        pSVar7 = pSVar5;
      }
      if (pSVar7 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar5,MoreMountains_Tools_MMDebugMenuSliderEvent_Delegate_TypeInfo);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
    }
    pMVar6 = (MoreMountains_Tools_MMDebugMenuSliderEvent_Delegate_o *)
             FUN_180448e20(MoreMountains_Tools_MMDebugMenuSliderEvent_TypeInfo->static_fields);
    bVar8 = pMVar6 == source;
    source = pMVar6;
    if (bVar8) {
      return;
    }
  } while( true );
}


// RVA 0x2013220


void MoreMountains_Tools_MMDebugMenuSliderEventListener___ctor
               (MoreMountains_Tools_MMDebugMenuSliderEventListener_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->SliderEventName = _Str_SliderEventName;
  func_0x00018044ee10(&this->SliderEventName,_Str_SliderEventName);
  this->TestValue = 1.0;
  return;
}


