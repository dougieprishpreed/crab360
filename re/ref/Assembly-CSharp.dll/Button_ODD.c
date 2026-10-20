// RVA 0x5bc870


void Button_ODD__DoStateTransition
               (Button_ODD_o *__this,int32_t state,bool instant,MethodInfo *method)

{
  Helpers_Events_Event_Button_ODD__EButtonStateODD__o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Sprite_o *newSprite;
  int32_t arg1;
  
  UnityEngine_UI_Selectable__DoStateTransition
            ((UnityEngine_UI_Selectable_o *)__this,state,instant);
  __this_01 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_01 == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  bVar2 = UnityEngine_GameObject__get_activeInHierarchy(__this_01);
  if (!bVar2) {
    return;
  }
  if (state != 0) {
    if (state == 1) {
      newSprite = this->_spriteState.fields.m_HighlightedSprite;
      arg1 = 1;
      goto code_r0x0001805bc92a;
    }
    if (state == 2) {
      newSprite = this->_spriteState.fields.m_PressedSprite;
      arg1 = 2;
      goto code_r0x0001805bc92a;
    }
    if (state == 3) {
      newSprite = this->_spriteState.fields.m_SelectedSprite;
      arg1 = 3;
      goto code_r0x0001805bc92a;
    }
    if (state == 4) {
      newSprite = this->_spriteState.fields.m_DisabledSprite;
      arg1 = 4;
      goto code_r0x0001805bc92a;
    }
  }
  arg1 = 0;
  newSprite = (UnityEngine_Sprite_o *)0x0;
code_r0x0001805bc92a:
  Button_ODD__DoSpriteSwap(__this,newSprite);
  __this_00 = this->OnStateChanged;
  if (__this_00 != (Helpers_Events_Event_Button_ODD__EButtonStateODD__o *)0x0) {
    Helpers_Events_Event<object__int>__Invoke
              ((Helpers_Events_Event_T0__T1__o *)__this_00,(Il2CppObject *)__this,arg1,
               _Method_Helpers_Events_Event<Button_ODD__EButtonStateODD>_Invoke__);
  }
  return;
}


// RVA 0x5bc9a0


void Button_ODD__OnPointerClick
               (Button_ODD_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Transform_o *transform;
  System_String_o *pSVar2;
  
  if (eventData != (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
    if ((eventData->fields)._button_k__BackingField == 0) {
      __this_00 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this);
      if (__this_00 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805bcac0;
      transform = UnityEngine_GameObject__get_transform(__this_00);
      pSVar2 = GameObjectExtensions__GetSceneFullPath(transform);
      pSVar2 = System_String__Concat(_Str__UINavigation__Pressed_,pSVar2);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar2);
      UnityEngine_UI_Button__OnPointerClick
                ((UnityEngine_UI_Button_o *)__this,eventData);
    }
    return;
  }
code_r0x0001805bcac0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5bc7e0


void Button_ODD__DoSpriteSwap
               (Button_ODD_o *__this,UnityEngine_Sprite_o *newSprite,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  
  pUVar1 = this->_imageToSwap;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    pUVar1 = this->_imageToSwap;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_UI_Image__set_overrideSprite(pUVar1,newSprite);
  }
  return;
}


// RVA 0x5bc970


void Button_ODD__InstantClearState(Button_ODD_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  
  UnityEngine_UI_Selectable__InstantClearState
            ((UnityEngine_UI_Selectable_o *)__this);
  pUVar1 = this->_imageToSwap;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    pUVar1 = this->_imageToSwap;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_UI_Image__set_overrideSprite(pUVar1,(UnityEngine_Sprite_o *)0x0);
  }
  return;
}


// RVA 0x5bcad0


void Button_ODD___ctor(Button_ODD_o *__this,MethodInfo *method)

{
  UnityEngine_UI_ColorBlock_StaticFields *pUVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  UnityEngine_UI_Button_Fields *pUVar18;
  UnityEngine_UI_ColorBlock_o *pUVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_00;
  UnityEngine_Events_UnityEvent_o *__this_01;
  UnityEngine_UI_AnimationTriggers_o *__this_02;
  System_Collections_Generic_List_CanvasGroup__o *__this_03;
  
  __this_00 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              func_0x00018044fd60(Helpers_Events_Event<Button_ODD__EButtonStateODD>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this_00,_Method_Helpers_Events_Event<Button_ODD__EButtonStateODD>__ctor__);
  this->OnStateChanged = (Helpers_Events_Event_Button_ODD__EButtonStateODD__o *)__this_00
  ;
  func_0x00018044ee10(&this->OnStateChanged);
  __this_01 = (UnityEngine_Events_UnityEvent_o *)
              func_0x00018044fd60(UnityEngine_UI_Button_ButtonClickedEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(__this_01);
  this->super.m_OnClick = (UnityEngine_UI_Button_ButtonClickedEvent_o *)__this_01;
  func_0x00018044ee10(&this->super.m_OnClick);
  this->super.super.m_Navigation.fields.m_Mode = 3;
  *(undefined4 *)&this->super.super.m_Navigation.fields.m_WrapAround = 0;
  *(undefined4 *)&this->super.super.m_Navigation.fields.m_SelectOnUp = 0;
  *(undefined4 *)((longlong)&this->super.super.m_Navigation.fields.m_SelectOnUp + 4) = 0;
  this->super.super.m_Navigation.fields.m_SelectOnDown =
       (UnityEngine_UI_Selectable_o *)0x0;
  this->super.super.m_Navigation.fields.m_SelectOnLeft =
       (UnityEngine_UI_Selectable_o *)0x0;
  this->super.super.m_Navigation.fields.m_SelectOnRight =
       (UnityEngine_UI_Selectable_o *)0x0;
  func_0x00018044ee10(&this->super.super.m_Navigation.fields.m_SelectOnUp);
  this->super.super.m_Transition = 1;
  if (*(int *)&(UnityEngine_UI_ColorBlock_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(UnityEngine_UI_ColorBlock_TypeInfo);
  }
  pUVar1 = UnityEngine_UI_ColorBlock_TypeInfo->static_fields;
  fVar2 = (pUVar1->defaultColorBlock).fields.m_NormalColor.fields.g;
  fVar3 = (pUVar1->defaultColorBlock).fields.m_NormalColor.fields.b;
  fVar4 = (pUVar1->defaultColorBlock).fields.m_NormalColor.fields.a;
  fVar5 = (pUVar1->defaultColorBlock).fields.m_HighlightedColor.fields.r;
  fVar6 = (pUVar1->defaultColorBlock).fields.m_HighlightedColor.fields.g;
  fVar7 = (pUVar1->defaultColorBlock).fields.m_HighlightedColor.fields.b;
  fVar8 = (pUVar1->defaultColorBlock).fields.m_HighlightedColor.fields.a;
  fVar9 = (pUVar1->defaultColorBlock).fields.m_PressedColor.fields.r;
  fVar10 = (pUVar1->defaultColorBlock).fields.m_PressedColor.fields.g;
  fVar11 = (pUVar1->defaultColorBlock).fields.m_PressedColor.fields.b;
  fVar12 = (pUVar1->defaultColorBlock).fields.m_PressedColor.fields.a;
  fVar13 = (pUVar1->defaultColorBlock).fields.m_SelectedColor.fields.r;
  fVar14 = (pUVar1->defaultColorBlock).fields.m_SelectedColor.fields.g;
  fVar15 = (pUVar1->defaultColorBlock).fields.m_SelectedColor.fields.b;
  fVar16 = (pUVar1->defaultColorBlock).fields.m_SelectedColor.fields.a;
  fVar20 = (pUVar1->defaultColorBlock).fields.m_DisabledColor.fields.r;
  fVar21 = (pUVar1->defaultColorBlock).fields.m_DisabledColor.fields.g;
  uVar17 = *(undefined8 *)&(pUVar1->defaultColorBlock).fields.m_DisabledColor.fields.b;
  fVar22 = (pUVar1->defaultColorBlock).fields.m_ColorMultiplier;
  fVar23 = (pUVar1->defaultColorBlock).fields.m_FadeDuration;
  this->super.super.m_Colors.fields.m_NormalColor.fields.r =
       (pUVar1->defaultColorBlock).fields.m_NormalColor.fields.r;
  *(float *)((longlong)&this->super.super.m_Colors.fields.m_NormalColor.fields + 4) =
       fVar2;
  *(float *)((longlong)&this->super.super.m_Colors.fields.m_NormalColor.fields + 8) =
       fVar3;
  *(float *)((longlong)&this->super.super.m_Colors.fields.m_NormalColor.fields + 0xc) =
       fVar4;
  this->super.super.m_Colors.fields.m_HighlightedColor.fields.r = fVar5;
  *(float *)((longlong)&this->super.super.m_Colors.fields.m_HighlightedColor.fields + 4)
       = fVar6;
  *(float *)((longlong)&this->super.super.m_Colors.fields.m_HighlightedColor.fields + 8)
       = fVar7;
  *(float *)((longlong)&this->super.super.m_Colors.fields.m_HighlightedColor.fields + 0xc
            ) = fVar8;
  this->super.super.m_Colors.fields.m_PressedColor.fields.r = fVar9;
  *(float *)((longlong)&this->super.super.m_Colors.fields.m_PressedColor.fields + 4) =
       fVar10;
  *(float *)((longlong)&this->super.super.m_Colors.fields.m_PressedColor.fields + 8) =
       fVar11;
  *(float *)((longlong)&this->super.super.m_Colors.fields.m_PressedColor.fields + 0xc) =
       fVar12;
  this->super.super.m_Colors.fields.m_SelectedColor.fields.r = fVar13;
  *(float *)((longlong)&this->super.super.m_Colors.fields.m_SelectedColor.fields + 4) =
       fVar14;
  *(float *)((longlong)&this->super.super.m_Colors.fields.m_SelectedColor.fields + 8) =
       fVar15;
  *(float *)((longlong)&this->super.super.m_Colors.fields.m_SelectedColor.fields + 0xc) =
       fVar16;
  pUVar19 = &this->super.super.m_Colors;
  (pUVar19->fields).m_DisabledColor.fields.r = fVar20;
  (pUVar19->fields).m_DisabledColor.fields.g = fVar21;
  *(undefined8 *)
   ((longlong)&this->super.super.m_Colors.fields.m_DisabledColor.fields + 8) = uVar17;
  pUVar18 = &this->super;
  (pUVar18->super).m_Colors.fields.m_ColorMultiplier = fVar22;
  (pUVar18->super).m_Colors.fields.m_FadeDuration = fVar23;
  __this_02 = (UnityEngine_UI_AnimationTriggers_o *)
              func_0x00018044fd60(UnityEngine_UI_AnimationTriggers_TypeInfo);
  UnityEngine_UI_AnimationTriggers___ctor(__this_02);
  this->super.super.m_AnimationTriggers = __this_02;
  func_0x00018044ee10(&this->super.super.m_AnimationTriggers,__this_02);
  this->super.super.m_Interactable = true;
  this->super.super.m_GroupsAllowInteraction = true;
  this->super.super.m_CurrentIndex = -1;
  __this_03 = (System_Collections_Generic_List_CanvasGroup__o *)
              func_0x00018044fd60(System_Collections_Generic_List<CanvasGroup>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_03,
             _Method_System_Collections_Generic_List<CanvasGroup>__ctor__);
  this->super.super.m_CanvasGroupCache = __this_03;
  func_0x00018044ee10(&this->super.super.m_CanvasGroupCache,__this_03);
  return;
}


