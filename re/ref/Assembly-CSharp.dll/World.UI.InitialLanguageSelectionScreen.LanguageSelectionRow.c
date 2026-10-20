// RVA 0x853a20


bool World_UI_InitialLanguageSelectionScreen_LanguageSelectionRow__get_IsReady
               (Mono_CSharp_PropertySpec_o *__this,MethodInfo *method)

{
  return this->get != (Mono_CSharp_MethodSpec_o *)0x0;
}


// RVA 0x853720


void World_UI_InitialLanguageSelectionScreen_LanguageSelectionRow__Init
               (World_UI_InitialLanguageSelectionScreen_LanguageSelectionRow_o *__this,
               World_UI_InitialLanguageSelectionScreen_LanguageChoiceDataEntry_o *currentLanguage,
               bool isStartingLanguage,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  UnityEngine_Object_o *x;
  TMPro_TextMeshProUGUI_o *pTVar2;
  code *pcVar3;
  bool value;
  undefined8 *puVar4;
  undefined8 uStack_28;
  undefined4 uStack_20;
  float fStack_1c;
  undefined1 auStack_18 [16];
  
  this->_CurrentLanguage_k__BackingField = currentLanguage;
  func_0x00018044ee10(&this->_CurrentLanguage_k__BackingField,currentLanguage);
  if ((currentLanguage != (World_UI_InitialLanguageSelectionScreen_LanguageChoiceDataEntry_o *)0x0)
     && (pUVar1 = this->_flagImage, pUVar1 != (UnityEngine_UI_Image_o *)0x0)) {
    UnityEngine_UI_Image__set_sprite(pUVar1,(currentLanguage->fields)._flag);
    pUVar1 = this->_flagImage;
    x = (UnityEngine_Object_o *)(currentLanguage->fields)._flag;
    value = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,value);
      pTVar2 = this->_flagText;
      if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
        (*(pTVar2->klass->vtable)._66_set_text.methodPtr)
                  (pTVar2,(currentLanguage->fields)._rawTextInLocaleLanguage,
                   (pTVar2->klass->vtable)._66_set_text.method);
        pUVar1 = this->_hoveredBackgroundImage;
        if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
          puVar4 = (undefined8 *)
                   (*(pUVar1->klass->vtable)._22_get_color.methodPtr)
                             (auStack_18,pUVar1,(pUVar1->klass->vtable)._22_get_color.method);
          pUVar1 = this->_hoveredBackgroundImage;
          if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
            uStack_28 = *puVar4;
            uStack_20 = *(undefined4 *)(puVar4 + 1);
            fStack_1c = (float)isStartingLanguage;
            (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
                      (pUVar1,&uStack_28,(pUVar1->klass->vtable)._23_set_color.method);
            return;
          }
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8538f0


void World_UI_InitialLanguageSelectionScreen_LanguageSelectionRow__SetBackgroundVisibility
               (World_UI_InitialLanguageSelectionScreen_LanguageSelectionRow_o *__this,bool show,
               MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined8 uStack_28;
  undefined4 uStack_20;
  float fStack_1c;
  undefined1 auStack_18 [16];
  
  pUVar1 = this->_hoveredBackgroundImage;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    puVar3 = (undefined8 *)
             (*(pUVar1->klass->vtable)._22_get_color.methodPtr)
                       (auStack_18,pUVar1,(pUVar1->klass->vtable)._22_get_color.method);
    pUVar1 = this->_hoveredBackgroundImage;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      uStack_28 = *puVar3;
      uStack_20 = *(undefined4 *)(puVar3 + 1);
      fStack_1c = (float)show;
      (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
                (pUVar1,&uStack_28,(pUVar1->klass->vtable)._23_set_color.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x853890


void World_UI_InitialLanguageSelectionScreen_LanguageSelectionRow__OnPointerEnter
               (World_UI_InitialLanguageSelectionScreen_LanguageSelectionRow_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  Helpers_Events_Event_LanguageSelectionRow__o *__this_00;
  code *pcVar1;
  undefined8 uVar2;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  uVar2 = _Method_Helpers_Events_Event<LanguageSelectionRow>_Invoke__;
  if (this->_CurrentLanguage_k__BackingField !=
      (World_UI_InitialLanguageSelectionScreen_LanguageChoiceDataEntry_o *)0x0) {
    __this_00 = this->OnLanguageHovered;
    if (__this_00 != (Helpers_Events_Event_LanguageSelectionRow__o *)0x0) {
      (__this_00->fields)._arg0 = __this;
      func_0x00018044ee10(&(__this_00->fields)._arg0,__this,uVar2,in_R9,unaff_RBX);
      Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
      (__this_00->fields)._arg0 =
           (World_UI_InitialLanguageSelectionScreen_LanguageSelectionRow_o *)0x0;
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x853820


void World_UI_InitialLanguageSelectionScreen_LanguageSelectionRow__OnPointerClick
               (World_UI_InitialLanguageSelectionScreen_LanguageSelectionRow_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  Helpers_Events_Event_LanguageSelectionRow__o *__this_00;
  code *pcVar1;
  
  if (this->_CurrentLanguage_k__BackingField !=
      (World_UI_InitialLanguageSelectionScreen_LanguageChoiceDataEntry_o *)0x0) {
    if (eventData == (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
code_r0x000180853884:
      /*NullRef*/ THROW();
      return;
    }
    if ((eventData->fields)._button_k__BackingField == 0) {
      __this_00 = this->OnLanguageSelected;
      if (__this_00 == (Helpers_Events_Event_LanguageSelectionRow__o *)0x0)
      goto code_r0x000180853884;
      Helpers_Events_Event<object>__Invoke
                ((Helpers_Events_Event_T0__o *)__this_00,(Il2CppObject *)__this,
                 _Method_Helpers_Events_Event<LanguageSelectionRow>_Invoke__);
    }
  }
  return;
}


// RVA 0x853970


void World_UI_InitialLanguageSelectionScreen_LanguageSelectionRow___ctor
               (World_UI_InitialLanguageSelectionScreen_LanguageSelectionRow_o *__this,
               MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<LanguageSelectionRow>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<LanguageSelectionRow>__ctor__);
  this->OnLanguageHovered = (Helpers_Events_Event_LanguageSelectionRow__o *)pHVar1;
  func_0x00018044ee10(&this->OnLanguageHovered,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<LanguageSelectionRow>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<LanguageSelectionRow>__ctor__);
  this->OnLanguageSelected = (Helpers_Events_Event_LanguageSelectionRow__o *)pHVar1;
  func_0x00018044ee10(&this->OnLanguageSelected,pHVar1);
  return;
}


