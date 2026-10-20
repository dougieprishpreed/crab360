// RVA 0x2067cf0


void MoreMountains_Tools_MMRadioReceiver__Awake
               (MoreMountains_Tools_MMRadioReceiver_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMPropertyReceiver_o *pMVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *pUVar3;
  
  pMVar1 = this->Receiver;
  pUVar3 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pMVar1 != (MoreMountains_Tools_MMPropertyReceiver_o *)0x0) {
    (*(pMVar1->klass->vtable)._6_Initialization.methodPtr)
              (pMVar1,pUVar3,(pMVar1->klass->vtable)._6_Initialization.method);
    if ((this->_listeningToEvents == false) && (this->CanListen != false)) {
      (*(__this->klass->vtable)._9_StartListening.methodPtr)
                (__this,(__this->klass->vtable)._9_StartListening.method);
    }
                                            (*(__this->klass->vtable)._5_GenerateRandomLevelMultiplier.methodPtr)
              (__this,(__this->klass->vtable)._5_GenerateRandomLevelMultiplier.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2067d70


void MoreMountains_Tools_MMRadioReceiver__GenerateRandomLevelMultiplier
               (MoreMountains_Tools_MMRadioReceiver_o *__this,MethodInfo *method)

{
  float fVar1;
  
  if (this->RandomizeLevel != false) {
    fVar1 = UnityEngine_Random__Range
                      (this->MinRandomLevelMultiplier,
                       this->MaxRandomLevelMultiplier);
    this->_randomLevelMultiplier = fVar1;
  }
  return;
}


// RVA 0x8b1610


void System_Data_UnaryNode__Eval
               (BezierSolution_BezierWalkerLocomotion_o *__this,float value,MethodInfo *method)

{
  BezierSolution_BezierWalker_o *pBVar1;
  code *pcVar2;
  
  pBVar1 = this->walker;
  if (pBVar1 != (BezierSolution_BezierWalker_o *)0x0) {
                                            (*(code *)pBVar1->klass[1]._1.element_class)(pBVar1,value,pBVar1->klass[1]._1.castClass);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2067dc0


void MoreMountains_Tools_MMRadioReceiver__OnRadioLevelEvent
               (MoreMountains_Tools_MMRadioReceiver_o *__this,int32_t channel,float level,
               MethodInfo *method)

{
  if (channel == this->Channel) {
    if (this->RandomizeLevel != false) {
      level = level * this->_randomLevelMultiplier;
    }
                                            (*(__this->klass->vtable)._6_SetLevel.methodPtr)
              (__this,level,(__this->klass->vtable)._6_SetLevel.method);
    return;
  }
  return;
}


// RVA 0x2067da0


void MoreMountains_Tools_MMRadioReceiver__OnDestroy
               (MoreMountains_Tools_MMRadioReceiver_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMRadioReceiver_c *pMVar1;
  
  pMVar1 = __this->klass;
  this->_listeningToEvents = false;
                                          (*(pMVar1->vtable)._10_StopListening.methodPtr)(__this,(pMVar1->vtable)._10_StopListening.method);
  return;
}


// RVA 0x2067df0


void MoreMountains_Tools_MMRadioReceiver__StartListening
               (MoreMountains_Tools_MMRadioReceiver_o *__this,MethodInfo *method)

{
  uint8_t uVar1;
  MethodInfo *pMVar2;
  code *pcVar3;
  char cVar4;
  System_Delegate_o *b;
  undefined *puVar5;
  System_Delegate_o *pSVar6;
  MoreMountains_Tools_MMRadioLevelEvent_Delegate_o *pMVar7;
  System_Delegate_o *pSVar8;
  MoreMountains_Tools_MMRadioLevelEvent_Delegate_o *a;
  bool bVar9;
  
  this->_listeningToEvents = true;
  b = (System_Delegate_o *)
      func_0x00018044fd60(MoreMountains_Tools_MMRadioLevelEvent_Delegate_TypeInfo);
  pMVar2 = (__this->klass->vtable)._7_OnRadioLevelEvent.method;
  (b->fields).method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (b->fields).method = (intptr_t)pMVar2;
  (b->fields).m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(b->fields).m_target,__this);
  uVar1 = pMVar2->parameters_count;
  (b->fields).method_code = (intptr_t)b;
  cVar4 = FUN_18044ee40(pMVar2);
  if ((cVar4 == '\0') || (uVar1 != 2)) {
    (b->fields).method_code = (intptr_t)(b->fields).m_target;
    puVar5 = (undefined *)(b->fields).method_ptr;
  }
  else {
    puVar5 = &UNK_180185000;
  }
  (b->fields).invoke_impl = (intptr_t)puVar5;
  bVar9 = cRam0000000184be6ff1 == '\0';
  (b->fields).extra_arg = (intptr_t)FUN_180184fa0;
  if (bVar9) {
    il2cpp_init_metadata(&MoreMountains_Tools_MMRadioLevelEvent_Delegate_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMRadioLevelEvent_TypeInfo);
    cRam0000000184be6ff1 = '\x01';
  }
  a = MoreMountains_Tools_MMRadioLevelEvent_TypeInfo->static_fields->OnEvent;
  do {
    pSVar6 = System_Delegate__Combine((System_Delegate_o *)a,b);
    if (pSVar6 != (System_Delegate_o *)0x0) {
      pSVar8 = (System_Delegate_o *)0x0;
      if ((MoreMountains_Tools_MMRadioLevelEvent_Delegate_c *)pSVar6->klass ==
          MoreMountains_Tools_MMRadioLevelEvent_Delegate_TypeInfo) {
        pSVar8 = pSVar6;
      }
      if (pSVar8 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar6,MoreMountains_Tools_MMRadioLevelEvent_Delegate_TypeInfo);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    pMVar7 = (MoreMountains_Tools_MMRadioLevelEvent_Delegate_o *)
             FUN_180448e20(MoreMountains_Tools_MMRadioLevelEvent_TypeInfo->static_fields);
    bVar9 = pMVar7 == a;
    a = pMVar7;
    if (bVar9) {
      return;
    }
  } while( true );
}


// RVA 0x2067f40


void MoreMountains_Tools_MMRadioReceiver__StopListening
               (MoreMountains_Tools_MMRadioReceiver_o *__this,MethodInfo *method)

{
  uint8_t uVar1;
  MethodInfo *pMVar2;
  code *pcVar3;
  char cVar4;
  System_Delegate_o *value;
  undefined *puVar5;
  System_Delegate_o *pSVar6;
  MoreMountains_Tools_MMRadioLevelEvent_Delegate_o *pMVar7;
  System_Delegate_o *pSVar8;
  MoreMountains_Tools_MMRadioLevelEvent_Delegate_o *source;
  bool bVar9;
  
  this->_listeningToEvents = false;
  value = (System_Delegate_o *)
          func_0x00018044fd60(MoreMountains_Tools_MMRadioLevelEvent_Delegate_TypeInfo);
  pMVar2 = (__this->klass->vtable)._7_OnRadioLevelEvent.method;
  (value->fields).method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (value->fields).method = (intptr_t)pMVar2;
  (value->fields).m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(value->fields).m_target,__this);
  uVar1 = pMVar2->parameters_count;
  (value->fields).method_code = (intptr_t)value;
  cVar4 = FUN_18044ee40(pMVar2);
  if ((cVar4 == '\0') || (uVar1 != 2)) {
    (value->fields).method_code = (intptr_t)(value->fields).m_target;
    puVar5 = (undefined *)(value->fields).method_ptr;
  }
  else {
    puVar5 = &UNK_180185000;
  }
  (value->fields).invoke_impl = (intptr_t)puVar5;
  bVar9 = cRam0000000184be6ff2 == '\0';
  (value->fields).extra_arg = (intptr_t)FUN_180184fa0;
  if (bVar9) {
    il2cpp_init_metadata(&MoreMountains_Tools_MMRadioLevelEvent_Delegate_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMRadioLevelEvent_TypeInfo);
    cRam0000000184be6ff2 = '\x01';
  }
  source = MoreMountains_Tools_MMRadioLevelEvent_TypeInfo->static_fields->OnEvent;
  do {
    pSVar6 = System_Delegate__Remove((System_Delegate_o *)source,value);
    if (pSVar6 != (System_Delegate_o *)0x0) {
      pSVar8 = (System_Delegate_o *)0x0;
      if ((MoreMountains_Tools_MMRadioLevelEvent_Delegate_c *)pSVar6->klass ==
          MoreMountains_Tools_MMRadioLevelEvent_Delegate_TypeInfo) {
        pSVar8 = pSVar6;
      }
      if (pSVar8 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar6,MoreMountains_Tools_MMRadioLevelEvent_Delegate_TypeInfo);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    pMVar7 = (MoreMountains_Tools_MMRadioLevelEvent_Delegate_o *)
             FUN_180448e20(MoreMountains_Tools_MMRadioLevelEvent_TypeInfo->static_fields);
    bVar9 = pMVar7 == source;
    source = pMVar7;
    if (bVar9) {
      return;
    }
  } while( true );
}


// RVA 0x2068090


void MoreMountains_Tools_MMRadioReceiver___ctor
               (MoreMountains_Tools_MMRadioReceiver_o *__this,MethodInfo *method)

{
  this->CanListen = true;
  this->MaxRandomLevelMultiplier = 1.0;
  this->_randomLevelMultiplier = 1.0;
  return;
}


