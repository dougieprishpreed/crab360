// RVA 0x201daf0


void MoreMountains_Tools_MMTouchControls__Start
               (MoreMountains_Tools_MMTouchControls_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMTouchControls_c *pMVar1;
  code *pcVar2;
  UnityEngine_CanvasGroup_o *pUVar3;
  undefined8 uVar4;
  float fVar5;
  
  pUVar3 = (UnityEngine_CanvasGroup_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
  this->_canvasGroup = pUVar3;
  func_0x00018044ee10(&this->_canvasGroup);
  pUVar3 = this->_canvasGroup;
  if (pUVar3 == (UnityEngine_CanvasGroup_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  fVar5 = UnityEngine_CanvasGroup__get_alpha(pUVar3);
  pMVar1 = __this->klass;
  this->_initialMobileControlsAlpha = fVar5;
  (*(pMVar1->vtable)._7_SetMobileControlsActive.methodPtr)
            (__this,0,(pMVar1->vtable)._7_SetMobileControlsActive.method);
  uVar4 = 0;
  (*(__this->klass->vtable)._5_set_IsMobile.methodPtr)
            (__this,0,(__this->klass->vtable)._5_set_IsMobile.method);
  if (this->ForcedMode == 1) {
    uVar4 = CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
    (*(__this->klass->vtable)._7_SetMobileControlsActive.methodPtr)
              (__this,uVar4,(__this->klass->vtable)._7_SetMobileControlsActive.method);
    (*(__this->klass->vtable)._5_set_IsMobile.methodPtr)
              (__this,CONCAT71((int7)((ulonglong)uVar4 >> 8),1),
               (__this->klass->vtable)._5_set_IsMobile.method);
  }
  if (this->ForcedMode == 2) {
    (*(__this->klass->vtable)._7_SetMobileControlsActive.methodPtr)
              (__this,0,(__this->klass->vtable)._7_SetMobileControlsActive.method);
                                            (*(__this->klass->vtable)._5_set_IsMobile.methodPtr)
              (__this,0,(__this->klass->vtable)._5_set_IsMobile.method);
    return;
  }
  return;
}


// RVA 0x201da30


void MoreMountains_Tools_MMTouchControls__SetMobileControlsActive
               (MoreMountains_Tools_MMTouchControls_o *__this,bool state,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *__this_00;
  float value;
  
  pUVar1 = this->_canvasGroup;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    return;
  }
  pUVar1 = this->_canvasGroup;
  if ((pUVar1 != (UnityEngine_CanvasGroup_o *)0x0) &&
     (__this_00 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar1),
     __this_00 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(__this_00,state);
    pUVar1 = this->_canvasGroup;
    if (pUVar1 != (UnityEngine_CanvasGroup_o *)0x0) {
      if (state) {
        value = this->_initialMobileControlsAlpha;
      }
      else {
        value = 0.0;
      }
      UnityEngine_CanvasGroup__set_alpha(pUVar1,value);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


