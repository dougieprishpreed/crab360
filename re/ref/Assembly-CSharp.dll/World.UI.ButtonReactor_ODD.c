// RVA 0x80e940


void World_UI_ButtonReactor_ODD__Awake(World_UI_ButtonReactor_ODD_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  Button_ODD_o *pBVar2;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar3;
  System_Action_T0__T1__T2__T3__o *listener;
  
  pUVar1 = this->_image;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    this->_defaultSprite = (pUVar1->fields).m_Sprite;
    func_0x00018044ee10(&this->_defaultSprite);
    pBVar2 = this->_button;
    if (pBVar2 != (Button_ODD_o *)0x0) {
      __this_00 = this->_eventBinder;
      source = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pBVar2->fields).OnStateChanged;
      listener = (System_Action_T0__T1__T2__T3__o *)
                 func_0x00018044fd60(System_Action<Button_ODD__EButtonStateODD>_TypeInfo);
      System_Action<object__int>___ctor();
      if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (__this_00,source,listener,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<Button_ODD__EButtonStateODD>__);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x80ea30


void World_UI_ButtonReactor_ODD__OnButtonStateChanged
               (World_UI_ButtonReactor_ODD_o *__this,Button_ODD_o *button,int32_t buttonState,
               MethodInfo *method)

{
  World_UI_ButtonReactor_ODD_ButtonStateSpriteMappings_o *__this_00;
  UnityEngine_UI_Image_o *__this_01;
  code *pcVar1;
  UnityEngine_Object_o *x;
  bool bVar2;
  UnityEngine_Object_o *pUStackX_8;
  
  if (cRam0000000184bdf3b6 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EButtonStateODD__Sprite>_TryGetValue__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bdf3b6 = '\x01';
  }
  __this_00 = this->_buttonStateSpriteMappings;
  pUStackX_8 = (UnityEngine_Object_o *)0x0;
  if (__this_00 == (World_UI_ButtonReactor_ODD_ButtonStateSpriteMappings_o *)0x0)
  goto code_r0x00018080eae8;
  bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,buttonState,
                     (Il2CppObject **)&pUStackX_8,
                     _Method_System_Collections_Generic_Dictionary<EButtonStateODD__Sprite>_TryGetValue__
                    );
  x = pUStackX_8;
  if (bVar2) {
    bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (bVar2) goto code_r0x00018080eac3;
  }
  else {
code_r0x00018080eac3:
    pUStackX_8 = (UnityEngine_Object_o *)this->_defaultSprite;
  }
  __this_01 = this->_image;
  if (__this_01 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_sprite(__this_01,(UnityEngine_Sprite_o *)pUStackX_8)
    ;
    return;
  }
code_r0x00018080eae8:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x80eaf0


void World_UI_ButtonReactor_ODD___ctor(World_UI_ButtonReactor_ODD_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


