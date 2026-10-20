// RVA 0x2037320


float MoreMountains_Tools_MMInput_IMButton__get_TimeSinceLastButtonDown
                (MoreMountains_Tools_MMInput_IMButton_o *__this,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = UnityEngine_Time__get_unscaledTime();
  return fVar1 - this->_lastButtonDownAt;
}


// RVA 0x2037340


float MoreMountains_Tools_MMInput_IMButton__get_TimeSinceLastButtonUp
                (MoreMountains_Tools_MMInput_IMButton_o *__this,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = UnityEngine_Time__get_unscaledTime();
  return fVar1 - this->_lastButtonUpAt;
}


// RVA 0x2036fe0


bool MoreMountains_Tools_MMInput_IMButton__ButtonDownRecently
               (MoreMountains_Tools_MMInput_IMButton_o *__this,float time,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = (float)(*(__this->klass->vtable)._4_get_TimeSinceLastButtonDown.methodPtr)
                           (__this,(__this->klass->vtable)._4_get_TimeSinceLastButtonDown.method);
  return fVar1 <= time;
}


// RVA 0x2037010


bool MoreMountains_Tools_MMInput_IMButton__ButtonUpRecently
               (MoreMountains_Tools_MMInput_IMButton_o *__this,float time,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = (float)(*(__this->klass->vtable)._5_get_TimeSinceLastButtonUp.methodPtr)
                           (__this,(__this->klass->vtable)._5_get_TimeSinceLastButtonUp.method);
  return fVar1 <= time;
}


// RVA 0x2037150


void MoreMountains_Tools_MMInput_IMButton___ctor
               (MoreMountains_Tools_MMInput_IMButton_o *__this,System_String_o *playerID,
               System_String_o *buttonID,
               MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_o *btnDown,
               MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_o *btnPressed,
               MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_o *btnUp,
               MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *pMVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  MoreMountains_Tools_MMStateMachine_T__o *__this_00;
  MethodInfo *method_00;
  
  method_00 = (MethodInfo *)buttonID;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method_00);
  pSVar3 = System_String__Concat(playerID,_Str__,buttonID);
  this->ButtonID = pSVar3;
  func_0x00018044ee10(&this->ButtonID,pSVar3);
  this->ButtonDownMethod = btnDown;
  func_0x00018044ee10(&this->ButtonDownMethod,btnDown);
  this->ButtonUpMethod = btnUp;
  func_0x00018044ee10(&this->ButtonUpMethod);
  this->ButtonPressedMethod = btnPressed;
  func_0x00018044ee10(&this->ButtonPressedMethod);
  __this_00 = (MoreMountains_Tools_MMStateMachine_T__o *)
              func_0x00018044fd60(MoreMountains_Tools_MMStateMachine<MMInput_ButtonStates>_TypeInfo)
  ;
  MoreMountains_Tools_MMStateMachine<Int32Enum>___ctor
            (__this_00,(UnityEngine_GameObject_o *)0x0,false,
             _Method_MoreMountains_Tools_MMStateMachine<MMInput_ButtonStates>__ctor__);
  this->_State_k__BackingField =
       (MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *)__this_00;
  func_0x00018044ee10(&__this->fields,__this_00);
  pMVar1 = this->_State_k__BackingField;
  if (pMVar1 != (MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *)0x0) {
                                            (*(pMVar1->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar1,0,(pMVar1->klass->vtable)._12_ChangeState.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20372c0


bool MoreMountains_Tools_MMInput_IMButton__get_IsPressed
               (MoreMountains_Tools_MMInput_IMButton_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *pMVar1;
  code *pcVar2;
  undefined1 uVar3;
  int iVar4;
  
  pMVar1 = this->_State_k__BackingField;
  if (pMVar1 != (MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *)0x0) {
    iVar4 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
    return iVar4 == 2;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x2037260


bool MoreMountains_Tools_MMInput_IMButton__get_IsDown
               (MoreMountains_Tools_MMInput_IMButton_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *pMVar1;
  code *pcVar2;
  undefined1 uVar3;
  int iVar4;
  
  pMVar1 = this->_State_k__BackingField;
  if (pMVar1 != (MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *)0x0) {
    iVar4 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
    return iVar4 == 1;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x20372f0


bool MoreMountains_Tools_MMInput_IMButton__get_IsUp
               (MoreMountains_Tools_MMInput_IMButton_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *pMVar1;
  code *pcVar2;
  undefined1 uVar3;
  int iVar4;
  
  pMVar1 = this->_State_k__BackingField;
  if (pMVar1 != (MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *)0x0) {
    iVar4 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
    return iVar4 == 3;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x2037290


bool MoreMountains_Tools_MMInput_IMButton__get_IsOff
               (MoreMountains_Tools_MMInput_IMButton_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *pMVar1;
  code *pcVar2;
  undefined1 uVar3;
  int iVar4;
  
  pMVar1 = this->_State_k__BackingField;
  if (pMVar1 != (MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *)0x0) {
    iVar4 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
    return iVar4 == 0;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x2037040


void MoreMountains_Tools_MMInput_IMButton__TriggerButtonDown
               (MoreMountains_Tools_MMInput_IMButton_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *pMVar2;
  code *pcVar3;
  float fVar4;
  
  fVar4 = UnityEngine_Time__get_unscaledTime();
  this->_lastButtonDownAt = fVar4;
  if (this->ButtonDownMethod !=
      (MoreMountains_Tools_MMInput_IMButton_ButtonDownMethodDelegate_o *)0x0) {
    pMVar1 = this->ButtonDownMethod;
                                            (*(code *)(pMVar1->fields).super.super.invoke_impl)
              ((pMVar1->fields).super.super.method_code,(pMVar1->fields).super.super.method);
    return;
  }
  pMVar2 = this->_State_k__BackingField;
  if (pMVar2 != (MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *)0x0) {
                                            (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar2,1,(pMVar2->klass->vtable)._12_ChangeState.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20370a0


void MoreMountains_Tools_MMInput_IMButton__TriggerButtonPressed
               (MoreMountains_Tools_MMInput_IMButton_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *pMVar2;
  code *pcVar3;
  
  if (this->ButtonPressedMethod !=
      (MoreMountains_Tools_MMInput_IMButton_ButtonPressedMethodDelegate_o *)0x0) {
    pMVar1 = this->ButtonPressedMethod;
                                            (*(code *)(pMVar1->fields).super.super.invoke_impl)
              ((pMVar1->fields).super.super.method_code,(pMVar1->fields).super.super.method);
    return;
  }
  pMVar2 = this->_State_k__BackingField;
  if (pMVar2 != (MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *)0x0) {
                                            (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar2,2,(pMVar2->klass->vtable)._12_ChangeState.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20370f0


void MoreMountains_Tools_MMInput_IMButton__TriggerButtonUp
               (MoreMountains_Tools_MMInput_IMButton_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *pMVar2;
  code *pcVar3;
  float fVar4;
  
  fVar4 = UnityEngine_Time__get_unscaledTime();
  this->_lastButtonUpAt = fVar4;
  if (this->ButtonUpMethod !=
      (MoreMountains_Tools_MMInput_IMButton_ButtonUpMethodDelegate_o *)0x0) {
    pMVar1 = this->ButtonUpMethod;
                                            (*(code *)(pMVar1->fields).super.super.invoke_impl)
              ((pMVar1->fields).super.super.method_code,(pMVar1->fields).super.super.method);
    return;
  }
  pMVar2 = this->_State_k__BackingField;
  if (pMVar2 != (MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *)0x0) {
                                            (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar2,3,(pMVar2->klass->vtable)._12_ChangeState.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


