// RVA 0x20c5cc0


void MoreMountains_TopDownEngine_GenericFloatingTextInfo__Awake
               (MoreMountains_TopDownEngine_GenericFloatingTextInfo_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  UnityEngine_GameObject_o *pUVar2;
  
  pMVar1 = this->_statGainedFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
              (pMVar1,pUVar2,(pMVar1->klass->vtable)._13_Initialization.method);
  }
  pMVar1 = this->_statLostFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
              (pMVar1,pUVar2,(pMVar1->klass->vtable)._13_Initialization.method);
  }
  return;
}


// RVA 0x20c5d30


void MoreMountains_TopDownEngine_GenericFloatingTextInfo__TriggerStatChanged
               (MoreMountains_TopDownEngine_GenericFloatingTextInfo_o *__this,System_String_o *text,
               bool isGaining,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_Vector3_o *pUVar3;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar4;
  MoreMountains_Feedbacks_MMFeedbacks_c *pMVar5;
  float fVar6;
  MethodInfo *pMVar7;
  undefined8 uStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  this->_Text_k__BackingField = text;
  func_0x00018044ee10(&this->_Text_k__BackingField);
  if (isGaining) {
    pMVar4 = this->_statGainedFeedback;
    if (pMVar4 == (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
      return;
    }
    pUVar2 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar2 == (UnityEngine_Transform_o *)0x0) {
      FUN_18044fdc0();
      goto code_r0x0001820c5e4b;
    }
    pUVar3 = UnityEngine_Transform__get_position(&UStack_18,pUVar2);
    pMVar5 = pMVar4->klass;
    uStack_28._0_4_ = (pUVar3->fields).x;
    uStack_28._4_4_ = (pUVar3->fields).y;
    fStack_20 = (pUVar3->fields).z;
    pMVar7 = (pMVar5->vtable)._17_PlayFeedbacks.method;
    fVar6 = this->_statGainDurationMultiplier;
  }
  else {
    pMVar4 = this->_statLostFeedback;
    if (pMVar4 == (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
      return;
    }
    pUVar2 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar2 == (UnityEngine_Transform_o *)0x0) {
code_r0x0001820c5e4b:
      /*NullRef*/ THROW();
      return;
    }
    pUVar3 = UnityEngine_Transform__get_position(&UStack_18,pUVar2);
    pMVar5 = pMVar4->klass;
    uStack_28._0_4_ = (pUVar3->fields).x;
    uStack_28._4_4_ = (pUVar3->fields).y;
    fStack_20 = (pUVar3->fields).z;
    pMVar7 = (pMVar5->vtable)._17_PlayFeedbacks.method;
    fVar6 = this->_statLostDurationMultiplier;
  }
  (*(pMVar5->vtable)._17_PlayFeedbacks.methodPtr)(pMVar4,&uStack_28,fVar6,0,pMVar7);
  return;
}


// RVA 0x20c5e60


void MoreMountains_TopDownEngine_GenericFloatingTextInfo___ctor
               (MoreMountains_TopDownEngine_GenericFloatingTextInfo_o *__this,MethodInfo *method)

{
  this->_statGainDurationMultiplier = 1.0;
  this->_statLostDurationMultiplier = 0.5;
  return;
}


