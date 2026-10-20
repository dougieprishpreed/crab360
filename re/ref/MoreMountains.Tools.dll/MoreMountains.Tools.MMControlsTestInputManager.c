// RVA 0x2010850


void MoreMountains_Tools_MMControlsTestInputManager__Start
               (MoreMountains_Tools_MMControlsTestInputManager_o *__this,MethodInfo *method)

{
  if (pcRam0000000184bf1570 == (code *)0x0) {
    pcRam0000000184bf1570 = (code *)FUN_18044fe30(&UNK_183abfa40,0);
  }
                                          (*pcRam0000000184bf1570)(300);
  return;
}


// RVA 0x200ffb0


void MoreMountains_Tools_MMControlsTestInputManager__LeftJoystickMovement
               (MoreMountains_Tools_MMControlsTestInputManager_o *__this,
               UnityEngine_Vector2_o movement,MethodInfo *method)

{
  Il2CppObject *value;
  UnityEngine_Vector2_Fields UStackX_20;
  
  UStackX_20 = movement.fields;
  value = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Vector2_TypeInfo,&UStackX_20);
  MoreMountains_Tools_MMDebug__DebugOnScreen(_Str_left_joystick,value,0x19);
  return;
}


// RVA 0x20106b0


void MoreMountains_Tools_MMControlsTestInputManager__RightJoystickMovement
               (MoreMountains_Tools_MMControlsTestInputManager_o *__this,
               UnityEngine_Vector2_o movement,MethodInfo *method)

{
  Il2CppObject *value;
  UnityEngine_Vector2_Fields UStackX_20;
  
  UStackX_20 = movement.fields;
  value = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Vector2_TypeInfo,&UStackX_20);
  MoreMountains_Tools_MMDebug__DebugOnScreen(_Str_right_joystick,value,0x19);
  return;
}


// RVA 0x2010610


void MoreMountains_Tools_MMControlsTestInputManager__RepositionableJoystickMovement
               (MoreMountains_Tools_MMControlsTestInputManager_o *__this,
               UnityEngine_Vector2_o movement,MethodInfo *method)

{
  Il2CppObject *value;
  UnityEngine_Vector2_Fields UStackX_20;
  
  UStackX_20 = movement.fields;
  value = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Vector2_TypeInfo,&UStackX_20);
  MoreMountains_Tools_MMDebug__DebugOnScreen
            (_Str_Repositionable_joystick,value,0x19);
  return;
}


// RVA 0x200fe80


void MoreMountains_Tools_MMControlsTestInputManager__FollowerJoystickMovement
               (MoreMountains_Tools_MMControlsTestInputManager_o *__this,
               UnityEngine_Vector2_o movement,MethodInfo *method)

{
  Il2CppObject *value;
  UnityEngine_Vector2_Fields UStackX_20;
  
  UStackX_20 = movement.fields;
  value = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Vector2_TypeInfo,&UStackX_20);
  MoreMountains_Tools_MMDebug__DebugOnScreen(_Str_Follower_joystick,value,0x19);
  return;
}


// RVA 0x200fb40


void MoreMountains_Tools_MMControlsTestInputManager__APressed
               (MoreMountains_Tools_MMControlsTestInputManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMDebugOnScreenConsole_o *pMVar1;
  code *pcVar2;
  undefined8 uVar3;
  bool bVar4;
  
  uVar3 = _Str_Button_A_Pressed;
  bVar4 = MoreMountains_Tools_MMDebug__get_DebugLogsEnabled();
  if (bVar4) {
    MoreMountains_Tools_MMDebug__InstantiateOnScreenConsole(0x19);
    pMVar1 = MoreMountains_Tools_MMDebug_TypeInfo->static_fields->_console;
    if (pMVar1 == (MoreMountains_Tools_MMDebugOnScreenConsole_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pMVar1->klass->vtable)._11_AddMessage.methodPtr)
              (pMVar1,uVar3,_Str_,0x1e,(pMVar1->klass->vtable)._11_AddMessage.method);
  }
  return;
}


// RVA 0x200fca0


void MoreMountains_Tools_MMControlsTestInputManager__BPressed
               (MoreMountains_Tools_MMControlsTestInputManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMDebugOnScreenConsole_o *pMVar1;
  code *pcVar2;
  undefined8 uVar3;
  bool bVar4;
  
  uVar3 = _Str_Button_B_Pressed;
  bVar4 = MoreMountains_Tools_MMDebug__get_DebugLogsEnabled();
  if (bVar4) {
    MoreMountains_Tools_MMDebug__InstantiateOnScreenConsole(0x19);
    pMVar1 = MoreMountains_Tools_MMDebug_TypeInfo->static_fields->_console;
    if (pMVar1 == (MoreMountains_Tools_MMDebugOnScreenConsole_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pMVar1->klass->vtable)._11_AddMessage.methodPtr)
              (pMVar1,uVar3,_Str_,0x1e,(pMVar1->klass->vtable)._11_AddMessage.method);
  }
  return;
}


// RVA 0x2010c30


void MoreMountains_Tools_MMControlsTestInputManager__XPressed
               (MoreMountains_Tools_MMControlsTestInputManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMDebugOnScreenConsole_o *pMVar1;
  code *pcVar2;
  undefined8 uVar3;
  bool bVar4;
  
  uVar3 = _Str_Button_X_Pressed;
  bVar4 = MoreMountains_Tools_MMDebug__get_DebugLogsEnabled();
  if (bVar4) {
    MoreMountains_Tools_MMDebug__InstantiateOnScreenConsole(0x19);
    pMVar1 = MoreMountains_Tools_MMDebug_TypeInfo->static_fields->_console;
    if (pMVar1 == (MoreMountains_Tools_MMDebugOnScreenConsole_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pMVar1->klass->vtable)._11_AddMessage.methodPtr)
              (pMVar1,uVar3,_Str_,0x1e,(pMVar1->klass->vtable)._11_AddMessage.method);
  }
  return;
}


// RVA 0x2010d90


void MoreMountains_Tools_MMControlsTestInputManager__YPressed
               (MoreMountains_Tools_MMControlsTestInputManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMDebugOnScreenConsole_o *pMVar1;
  code *pcVar2;
  undefined8 uVar3;
  bool bVar4;
  
  uVar3 = _Str_Button_Y_Pressed;
  bVar4 = MoreMountains_Tools_MMDebug__get_DebugLogsEnabled();
  if (bVar4) {
    MoreMountains_Tools_MMDebug__InstantiateOnScreenConsole(0x19);
    pMVar1 = MoreMountains_Tools_MMDebug_TypeInfo->static_fields->_console;
    if (pMVar1 == (MoreMountains_Tools_MMDebugOnScreenConsole_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pMVar1->klass->vtable)._11_AddMessage.methodPtr)
              (pMVar1,uVar3,_Str_,0x1e,(pMVar1->klass->vtable)._11_AddMessage.method);
  }
  return;
}


// RVA 0x2010530


void MoreMountains_Tools_MMControlsTestInputManager__RTPressed
               (MoreMountains_Tools_MMControlsTestInputManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMDebugOnScreenConsole_o *pMVar1;
  code *pcVar2;
  undefined8 uVar3;
  bool bVar4;
  
  uVar3 = _Str_Button_RT_Pressed;
  bVar4 = MoreMountains_Tools_MMDebug__get_DebugLogsEnabled();
  if (bVar4) {
    MoreMountains_Tools_MMDebug__InstantiateOnScreenConsole(0x19);
    pMVar1 = MoreMountains_Tools_MMDebug_TypeInfo->static_fields->_console;
    if (pMVar1 == (MoreMountains_Tools_MMDebugOnScreenConsole_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pMVar1->klass->vtable)._11_AddMessage.methodPtr)
              (pMVar1,uVar3,_Str_,0x1e,(pMVar1->klass->vtable)._11_AddMessage.method);
  }
  return;
}


// RVA 0x200fac0


void MoreMountains_Tools_MMControlsTestInputManager__APressedFirstTime
               (MoreMountains_Tools_MMControlsTestInputManager_o *__this,MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_180003f00(_Method_System_Array_Empty<object>__);
  uVar3 = _Str_Button_A_Pressed_for_the_first_time;
  pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
    FUN_180358c30(9,UnityEngine_ILogger_TypeInfo,pUVar1,3,uVar3,uVar4);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x200fc20


void MoreMountains_Tools_MMControlsTestInputManager__BPressedFirstTime
               (MoreMountains_Tools_MMControlsTestInputManager_o *__this,MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_180003f00(_Method_System_Array_Empty<object>__);
  uVar3 = _Str_Button_B_Pressed_for_the_first_time;
  pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
    FUN_180358c30(9,UnityEngine_ILogger_TypeInfo,pUVar1,3,uVar3,uVar4);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2010bb0


void MoreMountains_Tools_MMControlsTestInputManager__XPressedFirstTime
               (MoreMountains_Tools_MMControlsTestInputManager_o *__this,MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_180003f00(_Method_System_Array_Empty<object>__);
  uVar3 = _Str_Button_X_Pressed_for_the_first_time;
  pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
    FUN_180358c30(9,UnityEngine_ILogger_TypeInfo,pUVar1,3,uVar3,uVar4);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2010d10


void MoreMountains_Tools_MMControlsTestInputManager__YPressedFirstTime
               (MoreMountains_Tools_MMControlsTestInputManager_o *__this,MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_180003f00(_Method_System_Array_Empty<object>__);
  uVar3 = _Str_Button_Y_Pressed_for_the_first_time;
  pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
    FUN_180358c30(9,UnityEngine_ILogger_TypeInfo,pUVar1,3,uVar3,uVar4);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20104b0


void MoreMountains_Tools_MMControlsTestInputManager__RTPressedFirstTime
               (MoreMountains_Tools_MMControlsTestInputManager_o *__this,MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_180003f00(_Method_System_Array_Empty<object>__);
  uVar3 = _Str_Button_RT_Pressed_for_the_first_time;
  pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
    FUN_180358c30(9,UnityEngine_ILogger_TypeInfo,pUVar1,3,uVar3,uVar4);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x200fba0


void MoreMountains_Tools_MMControlsTestInputManager__AReleased
               (MoreMountains_Tools_MMControlsTestInputManager_o *__this,MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_180003f00(_Method_System_Array_Empty<object>__);
  uVar3 = _Str_Button_A_Released;
  pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
    FUN_180358c30(9,UnityEngine_ILogger_TypeInfo,pUVar1,3,uVar3,uVar4);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x200fd00


void MoreMountains_Tools_MMControlsTestInputManager__BReleased
               (MoreMountains_Tools_MMControlsTestInputManager_o *__this,MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_180003f00(_Method_System_Array_Empty<object>__);
  uVar3 = _Str_Button_B_Released;
  pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
    FUN_180358c30(9,UnityEngine_ILogger_TypeInfo,pUVar1,3,uVar3,uVar4);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2010c90


void MoreMountains_Tools_MMControlsTestInputManager__XReleased
               (MoreMountains_Tools_MMControlsTestInputManager_o *__this,MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_180003f00(_Method_System_Array_Empty<object>__);
  uVar3 = _Str_Button_X_Released;
  pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
    FUN_180358c30(9,UnityEngine_ILogger_TypeInfo,pUVar1,3,uVar3,uVar4);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2010df0


void MoreMountains_Tools_MMControlsTestInputManager__YReleased
               (MoreMountains_Tools_MMControlsTestInputManager_o *__this,MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_180003f00(_Method_System_Array_Empty<object>__);
  uVar3 = _Str_Button_Y_Released;
  pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
    FUN_180358c30(9,UnityEngine_ILogger_TypeInfo,pUVar1,3,uVar3,uVar4);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2010590


void MoreMountains_Tools_MMControlsTestInputManager__RTReleased
               (MoreMountains_Tools_MMControlsTestInputManager_o *__this,MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_180003f00(_Method_System_Array_Empty<object>__);
  uVar3 = _Str_Button_RT_Released;
  pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
    FUN_180358c30(9,UnityEngine_ILogger_TypeInfo,pUVar1,3,uVar3,uVar4);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x200ff20


void MoreMountains_Tools_MMControlsTestInputManager__HorizontalAxisPressed
               (MoreMountains_Tools_MMControlsTestInputManager_o *__this,float value,
               MethodInfo *method)

{
  Il2CppObject *value_00;
  float afStackX_10 [6];
  
  afStackX_10[0] = value;
  value_00 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,afStackX_10);
  MoreMountains_Tools_MMDebug__DebugOnScreen
            (_Str_horizontal_movement,value_00,0x19);
  return;
}


// RVA 0x2010b20


void MoreMountains_Tools_MMControlsTestInputManager__VerticalAxisPressed
               (MoreMountains_Tools_MMControlsTestInputManager_o *__this,float value,
               MethodInfo *method)

{
  Il2CppObject *value_00;
  float afStackX_10 [6];
  
  afStackX_10[0] = value;
  value_00 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,afStackX_10);
  MoreMountains_Tools_MMDebug__DebugOnScreen(_Str_vertical_movement,value_00,0x19)
  ;
  return;
}


// RVA 0x2010050


void MoreMountains_Tools_MMControlsTestInputManager__LeftPressedFirstTime
               (MoreMountains_Tools_MMControlsTestInputManager_o *__this,MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_180003f00(_Method_System_Array_Empty<object>__);
  uVar3 = _Str_Button_Left_Pressed_for_the_first_time;
  pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
    FUN_180358c30(9,UnityEngine_ILogger_TypeInfo,pUVar1,3,uVar3,uVar4);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2010a20


void MoreMountains_Tools_MMControlsTestInputManager__UpPressedFirstTime
               (MoreMountains_Tools_MMControlsTestInputManager_o *__this,MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_180003f00(_Method_System_Array_Empty<object>__);
  uVar3 = _Str_Button_Up_Pressed_for_the_first_time;
  pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
    FUN_180358c30(9,UnityEngine_ILogger_TypeInfo,pUVar1,3,uVar3,uVar4);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x200fd80


void MoreMountains_Tools_MMControlsTestInputManager__DownPressedFirstTime
               (MoreMountains_Tools_MMControlsTestInputManager_o *__this,MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_180003f00(_Method_System_Array_Empty<object>__);
  uVar3 = _Str_Button_Down_Pressed_for_the_first_time;
  pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
    FUN_180358c30(9,UnityEngine_ILogger_TypeInfo,pUVar1,3,uVar3,uVar4);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2010750


void MoreMountains_Tools_MMControlsTestInputManager__RightPressedFirstTime
               (MoreMountains_Tools_MMControlsTestInputManager_o *__this,MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_180003f00(_Method_System_Array_Empty<object>__);
  uVar3 = _Str_Button_Right_Pressed_for_the_first_time;
  pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
    FUN_180358c30(9,UnityEngine_ILogger_TypeInfo,pUVar1,3,uVar3,uVar4);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20100d0


void MoreMountains_Tools_MMControlsTestInputManager__LeftReleased
               (MoreMountains_Tools_MMControlsTestInputManager_o *__this,MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_180003f00(_Method_System_Array_Empty<object>__);
  uVar3 = _Str_Button_Left_Released;
  pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
    FUN_180358c30(9,UnityEngine_ILogger_TypeInfo,pUVar1,3,uVar3,uVar4);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2010aa0


void MoreMountains_Tools_MMControlsTestInputManager__UpReleased
               (MoreMountains_Tools_MMControlsTestInputManager_o *__this,MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_180003f00(_Method_System_Array_Empty<object>__);
  uVar3 = _Str_Button_Up_Released;
  pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
    FUN_180358c30(9,UnityEngine_ILogger_TypeInfo,pUVar1,3,uVar3,uVar4);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x200fe00


void MoreMountains_Tools_MMControlsTestInputManager__DownReleased
               (MoreMountains_Tools_MMControlsTestInputManager_o *__this,MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_180003f00(_Method_System_Array_Empty<object>__);
  uVar3 = _Str_Button_Down_Released;
  pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
    FUN_180358c30(9,UnityEngine_ILogger_TypeInfo,pUVar1,3,uVar3,uVar4);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20107d0


void MoreMountains_Tools_MMControlsTestInputManager__RightReleased
               (MoreMountains_Tools_MMControlsTestInputManager_o *__this,MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_180003f00(_Method_System_Array_Empty<object>__);
  uVar3 = _Str_Button_Right_Released;
  pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
    FUN_180358c30(9,UnityEngine_ILogger_TypeInfo,pUVar1,3,uVar3,uVar4);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20108a0


void MoreMountains_Tools_MMControlsTestInputManager__StickDragged
               (MoreMountains_Tools_MMControlsTestInputManager_o *__this,MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_180003f00(_Method_System_Array_Empty<object>__);
  uVar3 = _Str_On_drag;
  pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
    FUN_180358c30(9,UnityEngine_ILogger_TypeInfo,pUVar1,3,uVar3,uVar4);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20109a0


void MoreMountains_Tools_MMControlsTestInputManager__StickPointerUp
               (MoreMountains_Tools_MMControlsTestInputManager_o *__this,MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_180003f00(_Method_System_Array_Empty<object>__);
  uVar3 = _Str_On_pointer_up;
  pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
    FUN_180358c30(9,UnityEngine_ILogger_TypeInfo,pUVar1,3,uVar3,uVar4);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2010920


void MoreMountains_Tools_MMControlsTestInputManager__StickPointerDown
               (MoreMountains_Tools_MMControlsTestInputManager_o *__this,MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_180003f00(_Method_System_Array_Empty<object>__);
  uVar3 = _Str_On_pointer_down;
  pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
    FUN_180358c30(9,UnityEngine_ILogger_TypeInfo,pUVar1,3,uVar3,uVar4);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20101d0


void MoreMountains_Tools_MMControlsTestInputManager__OnMMEvent
               (MoreMountains_Tools_MMControlsTestInputManager_o *__this,
               MoreMountains_Tools_MMSwipeEvent_o *swipeEvent,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Vector2_o *pUVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  System_String_array *values;
  System_String_o *pSVar5;
  System_Object_array *pSVar6;
  System_String_o *str3;
  float fVar7;
  float __this_00;
  UnityEngine_Vector2_Fields UStackX_20;
  System_Enum_o SStack_48;
  int32_t iStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  UStackX_20.x = 0.0;
  UStackX_20.y = 0.0;
  values = (System_String_array *)func_0x00018044ee90(string___TypeInfo,6);
  if (values != (System_String_array *)0x0) {
    if ((int)values->max_length != 0) {
      values->m_Items[0] = _Str_Swipe_at_a_;
      fVar7 = (float)func_0x00018044ee10(values->m_Items);
      pSVar5 = System_Single__ToString(fVar7);
      if (1 < (uint)values->max_length) {
        values->m_Items[1] = pSVar5;
        func_0x00018044ee10(values->m_Items + 1,pSVar5);
        if (2 < (uint)values->max_length) {
          values->m_Items[2] = _Str___angle__and_a_length_of_;
          fVar7 = (float)func_0x00018044ee10(values->m_Items + 2);
          pSVar5 = System_Single__ToString(fVar7);
          if (3 < (uint)values->max_length) {
            values->m_Items[3] = pSVar5;
            func_0x00018044ee10(values->m_Items + 3,pSVar5);
            if (4 < (uint)values->max_length) {
              values->m_Items[4] = _Str__length__Cardinal_direction___;
              func_0x00018044ee10(values->m_Items + 4);
              SStack_48.klass =
                   (System_Enum_c *)MoreMountains_Tools_MMPossibleSwipeDirections_TypeInfo;
              iStack_38 = (swipeEvent->fields).SwipeDirection;
              SStack_48.monitor = (void *)0xffffffffffffffff;
              pSVar5 = System_Enum__ToString(&SStack_48);
              if (5 < (uint)values->max_length) {
                values->m_Items[5] = pSVar5;
                func_0x00018044ee10(values->m_Items + 5);
                pSVar5 = System_String__Concat(values);
                pSVar6 = (System_Object_array *)FUN_180003f00(_Method_System_Array_Empty<object>__);
                UnityEngine_Debug__LogFormat(pSVar5,pSVar6);
                uStack_30._0_4_ = (swipeEvent->fields).SwipeDirection;
                uStack_30._4_4_ = (swipeEvent->fields).SwipeAngle;
                uVar3 = (swipeEvent->fields).SwipeLength;
                uVar4 = (swipeEvent->fields).SwipeOrigin.fields.x;
                fStack_20 = (swipeEvent->fields).SwipeOrigin.fields.y;
                fStack_1c = (swipeEvent->fields).SwipeDestination.fields.x;
                fStack_18 = (swipeEvent->fields).SwipeDestination.fields.y;
                fStack_14 = (swipeEvent->fields).SwipeDuration;
                UStackX_20.y = fStack_20;
                UStackX_20.x = (float)uVar4;
                uStack_28 = uVar3;
                fStack_24 = (float)uVar4;
                pSVar5 = (System_String_o *)FUN_181096440(&UStackX_20,0);
                fStack_20 = (swipeEvent->fields).SwipeOrigin.fields.y;
                pUVar2 = &(swipeEvent->fields).SwipeDestination;
                fStack_1c = (pUVar2->fields).x;
                fStack_18 = (swipeEvent->fields).SwipeDestination.fields.y;
                UStackX_20 = pUVar2->fields;
                fStack_14 = (swipeEvent->fields).SwipeDuration;
                str3 = (System_String_o *)FUN_181096440(&UStackX_20,0);
                pSVar5 = System_String__Concat
                                   (_Str_Swipe_origin___,pSVar5,_Str___swipe_end___,str3);
                pSVar6 = (System_Object_array *)FUN_180003f00(_Method_System_Array_Empty<object>__);
                UnityEngine_Debug__LogFormat(pSVar5,pSVar6);
                pSVar5 = System_Single__ToString(__this_00);
                pSVar5 = System_String__Concat(_Str_Swipe_duration___,pSVar5);
                pSVar6 = (System_Object_array *)FUN_180003f00(_Method_System_Array_Empty<object>__);
                UnityEngine_Debug__LogFormat(pSVar5,pSVar6);
                return;
              }
            }
          }
        }
      }
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2010190


void MoreMountains_Tools_MMControlsTestInputManager__OnEnable
               (MoreMountains_Tools_MMControlsTestInputManager_o *__this,MethodInfo *method)

{
  longlong lVar1;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *__this_00;
  System_Collections_Generic_Dictionary_object__object__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  System_Type_o *type;
  System_Collections_Generic_LowLevelList_T__o *__this_01;
  Il2CppObject *pIVar5;
  
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMSwipeEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMSwipeEvent>__ + 0x38) ==
       0) && (il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo),
             *(longlong *)(lVar1 + 0x38) == 0)) {
    FUN_18044d6b0(lVar1);
  }
  lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0x38) + 8);
  if (*(longlong *)(lVar1 + 0x38) == 0) {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_set_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<MMEventListenerBase>_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    if (*(longlong *)(lVar1 + 0x38) == 0) {
      FUN_18044d6b0(lVar1);
    }
  }
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar1 + 0x38))->value
  ;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  type = System_Type__GetTypeFromHandle(handle);
  __this_00 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
  if (__this_00 != (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0)
  {
    bVar4 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       (Il2CppObject *)type,
                       _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                      );
    if (!bVar4) {
      if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
      }
      pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
               MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
      __this_01 = (System_Collections_Generic_LowLevelList_T__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<MMEventListenerBase>_TypeInfo)
      ;
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                (__this_01,_Method_System_Collections_Generic_List<MMEventListenerBase>__ctor__);
      if (pSVar2 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
      goto code_r0x000180b436c4;
      System_Collections_Generic_Dictionary<object__object>__set_Item
                (pSVar2,(Il2CppObject *)type,(Il2CppObject *)__this_01,
                 _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_set_Item__
                );
    }
    bVar4 = MoreMountains_Tools_MMEventManager__SubscriptionExists
                      (type,(MoreMountains_Tools_MMEventListenerBase_o *)__this);
    if (bVar4) {
      return;
    }
    if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
    }
    pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
             MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
    if ((pSVar2 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
       (pIVar5 = System_Collections_Generic_Dictionary<object__long>__get_Item
                           (pSVar2,(Il2CppObject *)type,
                            _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                           ), pIVar5 != (Il2CppObject *)0x0)) {
      FUN_1800036f0(pIVar5,__this,_Method_System_Collections_Generic_List<MMEventListenerBase>_Add__
                   );
      return;
    }
  }
code_r0x000180b436c4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2010150


void MoreMountains_Tools_MMControlsTestInputManager__OnDisable
               (MoreMountains_Tools_MMControlsTestInputManager_o *__this,MethodInfo *method)

{
  int index;
  longlong lVar1;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *pSVar2;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar3;
  bool bVar4;
  System_Type_o *key;
  System_Collections_Generic_List_object__o *__this_01;
  MoreMountains_Tools_MMControlsTestInputManager_o *pMVar5;
  Il2CppObject *item;
  
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMSwipeEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMSwipeEvent>__ + 0x38) == 0
      ) && (il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo),
           *(longlong *)(lVar1 + 0x38) == 0)) {
    FUN_18044d6b0(lVar1);
  }
  lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0x38) + 8);
  if (*(longlong *)(lVar1 + 0x38) == 0) {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_Remove__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_Remove__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    if (*(longlong *)(lVar1 + 0x38) == 0) {
      FUN_18044d6b0(lVar1);
    }
  }
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar1 + 0x38))->value
  ;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  key = System_Type__GetTypeFromHandle(handle);
  pSVar2 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
  if (pSVar2 == (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0) {
code_r0x000180b438ac:
    /*NullRef*/ THROW();
    return;
  }
  bVar4 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                     (Il2CppObject *)key,
                     _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                    );
  if (bVar4) {
    if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
    }
    __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
    if ((__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) ||
       (__this_01 = (System_Collections_Generic_List_object__o *)
                    System_Collections_Generic_Dictionary<object__long>__get_Item
                              (__this_00,(Il2CppObject *)key,
                               _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                              ), __this_01 == (System_Collections_Generic_List_object__o *)0x0))
    goto code_r0x000180b438ac;
    index = (__this_01->fields)._size;
    do {
      index = index + -1;
      if (index < 0) {
        return;
      }
      pMVar5 = (MoreMountains_Tools_MMControlsTestInputManager_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (__this_01,index,
                          _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    } while (pMVar5 != __this);
    item = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     (__this_01,index,
                      _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    System_Collections_Generic_List<object>__Remove
              (__this_01,item,_Method_System_Collections_Generic_List<MMEventListenerBase>_Remove__)
    ;
    if ((__this_01->fields)._size == 0) {
      if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
      }
      pSVar2 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
      if (pSVar2 == (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0)
      goto code_r0x000180b438ac;
      System_Collections_Generic_Dictionary<object__object>__Remove
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,(Il2CppObject *)key
                 ,
                 _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_Remove__
                );
    }
  }
  return;
}


