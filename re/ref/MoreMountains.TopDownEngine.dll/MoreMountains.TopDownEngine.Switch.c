// RVA 0x20fda40


void MoreMountains_TopDownEngine_Switch__Start
               (MoreMountains_TopDownEngine_Switch_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  UnityEngine_GameObject_o *pUVar2;
  
  (*(__this->klass->vtable)._5_set_CurrentSwitchState.methodPtr)
            (__this,(ulonglong)(uint)this->InitialState,
             (__this->klass->vtable)._5_set_CurrentSwitchState.method);
  pMVar1 = this->SwitchOffFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
              (pMVar1,pUVar2,(pMVar1->klass->vtable)._13_Initialization.method);
  }
  pMVar1 = this->SwitchOnFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
              (pMVar1,pUVar2,(pMVar1->klass->vtable)._13_Initialization.method);
  }
  pMVar1 = this->ToggleFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
              (pMVar1,pUVar2,(pMVar1->klass->vtable)._13_Initialization.method);
  }
  return;
}


// RVA 0x20fdd20


void MoreMountains_TopDownEngine_Switch__TurnSwitchOn
               (MoreMountains_TopDownEngine_Switch_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  code *pcVar2;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar3;
  undefined8 uStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  (*(__this->klass->vtable)._5_set_CurrentSwitchState.methodPtr)();
  if (this->SwitchOn != (UnityEngine_Events_UnityEvent_o *)0x0) {
    UnityEngine_Events_UnityEvent__Invoke(this->SwitchOn);
  }
  if (this->SwitchToggle != (UnityEngine_Events_UnityEvent_o *)0x0) {
    UnityEngine_Events_UnityEvent__Invoke(this->SwitchToggle);
  }
  pMVar1 = this->SwitchOnFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 == (UnityEngine_Transform_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pUVar3 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
    uStack_28._0_4_ = (pUVar3->fields).x;
    uStack_28._4_4_ = (pUVar3->fields).y;
    fStack_20 = (pUVar3->fields).z;
    (*(pMVar1->klass->vtable)._17_PlayFeedbacks.methodPtr)
              (pMVar1,&uStack_28,0x3f800000,0,(pMVar1->klass->vtable)._17_PlayFeedbacks.method);
  }
  return;
}


// RVA 0x20fdc60


void MoreMountains_TopDownEngine_Switch__TurnSwitchOff
               (MoreMountains_TopDownEngine_Switch_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  code *pcVar2;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar3;
  undefined8 uStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  (*(__this->klass->vtable)._5_set_CurrentSwitchState.methodPtr)();
  if (this->SwitchOff != (UnityEngine_Events_UnityEvent_o *)0x0) {
    UnityEngine_Events_UnityEvent__Invoke(this->SwitchOff);
  }
  if (this->SwitchToggle != (UnityEngine_Events_UnityEvent_o *)0x0) {
    UnityEngine_Events_UnityEvent__Invoke(this->SwitchToggle);
  }
  pMVar1 = this->SwitchOffFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 == (UnityEngine_Transform_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pUVar3 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
    uStack_28._0_4_ = (pUVar3->fields).x;
    uStack_28._4_4_ = (pUVar3->fields).y;
    fStack_20 = (pUVar3->fields).z;
    (*(pMVar1->klass->vtable)._17_PlayFeedbacks.methodPtr)
              (pMVar1,&uStack_28,0x3f800000,0,(pMVar1->klass->vtable)._17_PlayFeedbacks.method);
  }
  return;
}


// RVA 0x20fdaf0


void MoreMountains_TopDownEngine_Switch__ToggleSwitch
               (MoreMountains_TopDownEngine_Switch_o *__this,MethodInfo *method)

{
  Il2CppMethodPointer pIVar1;
  code *pcVar2;
  int iVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_Vector3_o *pUVar5;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar6;
  undefined8 uStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  iVar3 = (*(__this->klass->vtable)._4_get_CurrentSwitchState.methodPtr)
                    (__this,(__this->klass->vtable)._4_get_CurrentSwitchState.method);
  pIVar1 = (__this->klass->vtable)._5_set_CurrentSwitchState.methodPtr;
  if (iVar3 == 1) {
    (*pIVar1)(__this);
    if (this->SwitchOn != (UnityEngine_Events_UnityEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__Invoke(this->SwitchOn);
    }
    if (this->SwitchToggle != (UnityEngine_Events_UnityEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__Invoke(this->SwitchToggle);
    }
    pMVar6 = this->SwitchOnFeedback;
  }
  else {
    (*pIVar1)();
    if (this->SwitchOff != (UnityEngine_Events_UnityEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__Invoke(this->SwitchOff);
    }
    if (this->SwitchToggle != (UnityEngine_Events_UnityEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__Invoke(this->SwitchToggle);
    }
    pMVar6 = this->SwitchOffFeedback;
  }
  if (pMVar6 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    pUVar4 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar4 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820fdc54;
    pUVar5 = UnityEngine_Transform__get_position(&UStack_18,pUVar4);
    uStack_28._0_4_ = (pUVar5->fields).x;
    uStack_28._4_4_ = (pUVar5->fields).y;
    fStack_20 = (pUVar5->fields).z;
    (*(pMVar6->klass->vtable)._17_PlayFeedbacks.methodPtr)
              (pMVar6,&uStack_28,0x3f800000,0,(pMVar6->klass->vtable)._17_PlayFeedbacks.method);
  }
  pMVar6 = this->ToggleFeedback;
  if (pMVar6 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    pUVar4 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
code_r0x0001820fdc54:
      /*NullRef*/ THROW();
      return;
    }
    pUVar5 = UnityEngine_Transform__get_position(&UStack_18,pUVar4);
    uStack_28._0_4_ = (pUVar5->fields).x;
    uStack_28._4_4_ = (pUVar5->fields).y;
    fStack_20 = (pUVar5->fields).z;
    (*(pMVar6->klass->vtable)._17_PlayFeedbacks.methodPtr)
              (pMVar6,&uStack_28,0x3f800000,0,(pMVar6->klass->vtable)._17_PlayFeedbacks.method);
  }
  return;
}


// RVA 0x20fdde0


void MoreMountains_TopDownEngine_Switch__Update
               (MoreMountains_TopDownEngine_Switch_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *__this_00;
  code *pcVar1;
  bool bVar2;
  int iVar3;
  
  x = (UnityEngine_Object_o *)this->SwitchAnimator;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = this->SwitchAnimator;
    iVar3 = (*(__this->klass->vtable)._4_get_CurrentSwitchState.methodPtr)
                      (__this,(__this->klass->vtable)._4_get_CurrentSwitchState.method);
    if (__this_00 == (UnityEngine_Animator_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Animator__SetBool(__this_00,_Str_SwitchOn,iVar3 == 0);
  }
  return;
}


// RVA 0x20fde90


void MoreMountains_TopDownEngine_Switch___ctor
               (MoreMountains_TopDownEngine_CinemachineAxisLocker_o *__this,MethodInfo *method)

{
  this->Method = 1;
  return;
}


