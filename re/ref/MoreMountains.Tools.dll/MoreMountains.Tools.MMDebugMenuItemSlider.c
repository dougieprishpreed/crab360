// RVA 0x20274f0


void MoreMountains_Tools_MMDebugMenuItemSlider__Awake
               (MoreMountains_Tools_MMDebugMenuItemSlider_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  UnityEngine_UI_Slider_o *pUVar3;
  UnityEngine_UI_Slider_SliderEvent_o *pUVar4;
  UnityEngine_Events_InvokableCallList_o *pUVar5;
  System_Collections_Generic_List_object__o *__this_00;
  System_Object_array *pSVar6;
  code *pcVar7;
  longlong lVar8;
  UnityEngine_Events_InvokableCall_T1__o *__this_01;
  longlong lVar9;
  UnityEngine_Events_UnityAction_T1__o *action;
  undefined8 unaff_RDI;
  
  pUVar3 = this->TargetSlider;
  if (pUVar3 != (UnityEngine_UI_Slider_o *)0x0) {
    pUVar4 = (pUVar3->fields).m_OnValueChanged;
    action = (UnityEngine_Events_UnityAction_T1__o *)
             func_0x00018044fd60(UnityEngine_Events_UnityAction<float>_TypeInfo);
    System_Action<double>___ctor();
    if (pUVar4 != (UnityEngine_UI_Slider_SliderEvent_o *)0x0) {
      lVar9 = *(longlong *)
               (*(longlong *)
                 (*(longlong *)(_Method_UnityEngine_Events_UnityEvent<float>_AddListener__ + 0x20) +
                 0xc0) + 0x10);
      lVar8 = *(longlong *)(lVar9 + 0x20);
      if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = FUN_18044d630(lVar8);
      }
      lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x28);
      if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = FUN_18044d630(lVar8);
      }
      __this_01 = (UnityEngine_Events_InvokableCall_T1__o *)func_0x00018044fd60(lVar8);
      lVar9 = *(longlong *)(lVar9 + 0x20);
      if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = FUN_18044d630(lVar9);
      }
      UnityEngine_Events_InvokableCall<bool>___ctor
                (__this_01,action,*(MethodInfo_D73150 **)(*(longlong *)(lVar9 + 0xc0) + 0x38));
      if (pUVar4 == (UnityEngine_UI_Slider_SliderEvent_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      pUVar5 = (pUVar4->fields).super.super.m_Calls;
      if (pUVar5 != (UnityEngine_Events_InvokableCallList_o *)0x0) {
        if (cRam0000000184bf3aad == '\0') {
          il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_Add__,__this_01,0
                       );
          cRam0000000184bf3aad = '\x01';
        }
        lVar9 = _Method_System_Collections_Generic_List<BaseInvokableCall>_Add__;
        __this_00 = (System_Collections_Generic_List_object__o *)(pUVar5->fields).m_RuntimeCalls;
        if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
          piVar1 = &(__this_00->fields)._version;
          *piVar1 = *piVar1 + 1;
          pSVar6 = (__this_00->fields)._items;
          if (pSVar6 != (System_Object_array *)0x0) {
            uVar2 = (__this_00->fields)._size;
            lVar8 = (longlong)(int)uVar2;
            if ((uint)pSVar6->max_length <= uVar2) {
              System_Collections_Generic_List<object>__AddWithResize
                        (__this_00,(Il2CppObject *)__this_01,
                         *(MethodInfo_E9F6C0 **)
                          (*(longlong *)(*(longlong *)(lVar9 + 0x20) + 0xc0) + 0x70));
              (pUVar5->fields).m_NeedsUpdate = true;
              return;
            }
            (__this_00->fields)._size = uVar2 + 1;
            if (uVar2 < (uint)pSVar6->max_length) {
              pSVar6->m_Items[lVar8] = (Il2CppObject *)__this_01;
              func_0x00018044ee10(pSVar6->m_Items + lVar8,__this_01,lVar8,lVar9,unaff_RDI);
              (pUVar5->fields).m_NeedsUpdate = true;
              return;
            }
            /*IndexOutOfRange*/ THROW();
            return;
          }
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2027740


void MoreMountains_Tools_MMDebugMenuItemSlider__ValueChangeCheck
               (MoreMountains_Tools_MMDebugMenuItemSlider_o *__this,float _p0_,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Slider_o *pUVar2;
  code *pcVar3;
  float fVar4;
  undefined1 in_register_00001244 [12];
  undefined1 auVar5 [16];
  
  auVar5._4_12_ = in_register_00001244;
  auVar5._0_4_ = _p0_;
  if (this->_valueSetThisFrame != false) {
    this->_valueSetThisFrame = false;
    return;
  }
  pUVar2 = this->TargetSlider;
  if (pUVar2 == (UnityEngine_UI_Slider_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  fVar4 = (float)(*(pUVar2->klass->vtable)._46_get_value.methodPtr)(pUVar2,auVar5._0_8_);
  fVar4 = MoreMountains_Tools_MMMaths__Remap
                    (fVar4,0.0,1.0,this->RemapZero,this->RemapOne);
  this->SliderValue = fVar4;
  if (this->Mode == 1) {
    fVar4 = (float)FUN_180008e40();
    iVar1 = this->SliderValueInt;
    this->SliderValue = fVar4;
    this->SliderValueInt = (int)fVar4;
    if (fVar4 == (float)iVar1) goto code_r0x0001820277dc;
  }
  (*(__this->klass->vtable)._5_UpdateValue.methodPtr)(__this);
code_r0x0001820277dc:
                                          (*(__this->klass->vtable)._6_TriggerSliderEvent.methodPtr)(__this);
  return;
}


// RVA 0x2027810


void MoreMountains_Tools_MMDebugMenuItemSlider__UpdateValue
               (MoreMountains_Tools_MMDebugMenuItemSlider_o *__this,float newValue,
               MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  float in_XMM0_Da;
  
  if (cRam0000000184be6e1c == '\0') {
    in_XMM0_Da = (float)il2cpp_init_metadata(&Str_F3);
    cRam0000000184be6e1c = '\x01';
  }
  pUVar1 = this->SliderValueText;
  if (this->Mode == 1) {
    pSVar3 = System_Single__ToString(in_XMM0_Da);
  }
  else {
    pSVar3 = System_Single__ToString(in_XMM0_Da,_Str_F3);
  }
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,pSVar3,(pUVar1->klass->vtable)._75_set_text.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2027730


void MoreMountains_Tools_MMDebugMenuItemSlider__TriggerSliderEvent
               (MoreMountains_Tools_MMDebugMenuItemSlider_o *__this,float value,MethodInfo *method)

{
  MoreMountains_Tools_MMDebugMenuSliderEvent_Delegate_o *pMVar1;
  System_String_o *pSVar2;
  undefined8 in_RDX;
  
  pSVar2 = this->SliderEventName;
  pMVar1 = MoreMountains_Tools_MMDebugMenuSliderEvent_TypeInfo->static_fields->OnEvent;
  if (pMVar1 != (MoreMountains_Tools_MMDebugMenuSliderEvent_Delegate_o *)0x0) {
    (*(code *)(pMVar1->fields).super.super.invoke_impl)
              ((pMVar1->fields).super.super.method_code,pSVar2,value,0,
               (pMVar1->fields).super.super.method);
  }
  return;
}


// RVA 0x2027680


void MoreMountains_Tools_MMDebugMenuItemSlider__OnMMDebugMenuSliderEvent
               (MoreMountains_Tools_MMDebugMenuItemSlider_o *__this,System_String_o *sliderEventName
               ,float value,int32_t eventMode,MethodInfo *method)

{
  UnityEngine_UI_Slider_o *pUVar1;
  code *pcVar2;
  char cVar3;
  float fVar4;
  
  if ((eventMode == 1) &&
     (cVar3 = func_0x000182133030(sliderEventName,this->SliderEventName,0), cVar3 != '\0'
     )) {
    pUVar1 = this->TargetSlider;
    this->_valueSetThisFrame = true;
    fVar4 = MoreMountains_Tools_MMMaths__Remap
                      (value,this->RemapZero,this->RemapOne,0.0,1.0);
    if (pUVar1 == (UnityEngine_UI_Slider_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pUVar1->klass->vtable)._47_set_value.methodPtr)
              (pUVar1,fVar4,(pUVar1->klass->vtable)._47_set_value.method);
    (*(__this->klass->vtable)._5_UpdateValue.methodPtr)
              (__this,value,(__this->klass->vtable)._5_UpdateValue.method);
  }
  return;
}


// RVA 0x2027610


void MoreMountains_Tools_MMDebugMenuItemSlider__OnEnable
               (MoreMountains_Tools_MMDebugMenuItemSlider_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMDebugMenuSliderEvent_Delegate_o *callback;
  
  if (this->_listening == false) {
    callback = (MoreMountains_Tools_MMDebugMenuSliderEvent_Delegate_o *)
               func_0x00018044fd60(MoreMountains_Tools_MMDebugMenuSliderEvent_Delegate_TypeInfo);
    MoreMountains_Tools_MMDebugMenuSliderEvent_Delegate___ctor();
    MoreMountains_Tools_MMDebugMenuSliderEvent__add_OnEvent(callback);
    this->_listening = true;
  }
  return;
}


// RVA 0x20275a0


void MoreMountains_Tools_MMDebugMenuItemSlider__OnDestroy
               (MoreMountains_Tools_MMDebugMenuItemSlider_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  MoreMountains_Tools_MMDebugMenuSliderEvent_Delegate_o *pMVar3;
  System_Delegate_o *value;
  System_Delegate_o *pSVar4;
  MoreMountains_Tools_MMDebugMenuSliderEvent_Delegate_o *source;
  bool bVar5;
  
  this->_listening = false;
  value = (System_Delegate_o *)
          func_0x00018044fd60(MoreMountains_Tools_MMDebugMenuSliderEvent_Delegate_TypeInfo);
  MoreMountains_Tools_MMDebugMenuSliderEvent_Delegate___ctor();
  source = MoreMountains_Tools_MMDebugMenuSliderEvent_TypeInfo->static_fields->OnEvent;
  do {
    pSVar2 = System_Delegate__Remove((System_Delegate_o *)source,value);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((MoreMountains_Tools_MMDebugMenuSliderEvent_Delegate_c *)pSVar2->klass ==
          MoreMountains_Tools_MMDebugMenuSliderEvent_Delegate_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2,MoreMountains_Tools_MMDebugMenuSliderEvent_Delegate_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pMVar3 = (MoreMountains_Tools_MMDebugMenuSliderEvent_Delegate_o *)
             FUN_180448e20(MoreMountains_Tools_MMDebugMenuSliderEvent_TypeInfo->static_fields);
    bVar5 = pMVar3 == source;
    source = pMVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}


// RVA 0x20278a0


void MoreMountains_Tools_MMDebugMenuItemSlider___ctor
               (MoreMountains_Tools_MMDebugMenuItemSlider_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->RemapOne = 1.0;
  this->SliderEventName = _Str_Checkbox;
  func_0x00018044ee10(&this->SliderEventName,_Str_Checkbox);
  return;
}


