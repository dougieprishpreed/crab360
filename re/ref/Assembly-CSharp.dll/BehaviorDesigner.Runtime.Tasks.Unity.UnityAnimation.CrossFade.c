// RVA 0x7890a0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimation_CrossFade__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimation_CrossFade_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  UnityEngine_Object_o *y;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *go;
  UnityEngine_Object_o *x;
  UnityEngine_Animation_o *pUVar3;
  
  __this_00 = this->targetGameObject;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    go = (UnityEngine_GameObject_o *)
         BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                   ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                    _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
    x = (UnityEngine_Object_o *)
        BehaviorDesigner_Runtime_Tasks_Task__GetDefaultGameObject
                  ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,go);
    y = (UnityEngine_Object_o *)this->prevGameObject;
    bVar2 = UnityEngine_Object__op_Inequality(x,y);
    if (bVar2) {
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x000180789189;
      pUVar3 = (UnityEngine_Animation_o *)
               UnityEngine_GameObject__GetComponent<object>
                         ((UnityEngine_GameObject_o *)x,
                          _Method_UnityEngine_GameObject_GetComponent<Animation>__);
      this->animation = pUVar3;
      func_0x00018044ee10(&this->animation,pUVar3);
      this->prevGameObject = (UnityEngine_GameObject_o *)x;
      func_0x00018044ee10(&this->prevGameObject,x);
    }
    return;
  }
code_r0x000180789189:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x789280


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimation_CrossFade__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimation_CrossFade_o *__this,
                  MethodInfo *method)

{
  UnityEngine_Animation_o *pUVar1;
  BehaviorDesigner_Runtime_SharedString_o *pBVar2;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar3;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  System_String_o *pSVar7;
  UnityEngine_AnimationState_o *pUVar8;
  UnityEngine_AnimationState_o *__this_00;
  float fVar9;
  
  pUVar1 = this->animation;
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    UnityEngine_Debug__LogWarning(_Str_Animation_is_null);
    return 1;
  }
  pBVar2 = this->animationName;
  if (pBVar2 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
    pUVar1 = this->animation;
    pSVar7 = (System_String_o *)
             BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                       ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                        _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
    if (pUVar1 != (UnityEngine_Animation_o *)0x0) {
      pUVar8 = UnityEngine_Animation__get_Item(pUVar1,pSVar7);
      pBVar3 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->animationSpeed;
      if (pBVar3 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        fVar9 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                          (pBVar3,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                          );
        if (pUVar8 != (UnityEngine_AnimationState_o *)0x0) {
          UnityEngine_AnimationState__set_speed(pUVar8,fVar9);
          pBVar2 = this->animationName;
          if (pBVar2 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
            pUVar1 = this->animation;
            pSVar7 = (System_String_o *)
                     BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                               ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                                _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__)
            ;
            if (pUVar1 != (UnityEngine_Animation_o *)0x0) {
              pUVar8 = UnityEngine_Animation__get_Item(pUVar1,pSVar7);
              if (pUVar8 != (UnityEngine_AnimationState_o *)0x0) {
                fVar9 = UnityEngine_AnimationState__get_speed(pUVar8);
                if (fVar9 < 0.0) {
                  pBVar2 = this->animationName;
                  if (pBVar2 == (BehaviorDesigner_Runtime_SharedString_o *)0x0) goto DAT_1807894f8;
                  pUVar1 = this->animation;
                  pSVar7 = (System_String_o *)
                           BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                     ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                                      _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__
                                     );
                  if (pUVar1 == (UnityEngine_Animation_o *)0x0) goto DAT_1807894f8;
                  pUVar8 = UnityEngine_Animation__get_Item(pUVar1,pSVar7);
                  pBVar2 = this->animationName;
                  if (pBVar2 == (BehaviorDesigner_Runtime_SharedString_o *)0x0) goto DAT_1807894f8;
                  pUVar1 = this->animation;
                  pSVar7 = (System_String_o *)
                           BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                     ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                                      _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__
                                     );
                  if (pUVar1 == (UnityEngine_Animation_o *)0x0) goto DAT_1807894f8;
                  __this_00 = UnityEngine_Animation__get_Item(pUVar1,pSVar7);
                  if (__this_00 == (UnityEngine_AnimationState_o *)0x0) goto DAT_1807894f8;
                  fVar9 = UnityEngine_AnimationState__get_length(__this_00);
                  if (pUVar8 == (UnityEngine_AnimationState_o *)0x0) goto DAT_1807894f8;
                  UnityEngine_AnimationState__set_time(pUVar8,fVar9);
                }
                pBVar2 = this->animationName;
                if (pBVar2 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
                  pUVar1 = this->animation;
                  pSVar7 = (System_String_o *)
                           BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                     ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                                      _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__
                                     );
                  pBVar3 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                           this->fadeLength;
                  if (pBVar3 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
                    fVar9 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                      (pBVar3,
                                       _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                      );
                    if (pUVar1 != (UnityEngine_Animation_o *)0x0) {
                      UnityEngine_Animation__CrossFade
                                (pUVar1,pSVar7,fVar9,this->playMode);
                      return 2;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
DAT_1807894f8:
  /*NullRef*/ THROW();
  return iVar6;
}


// RVA 0x788f50


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimation_CrossFade__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimation_CrossFade_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedString_o *__this_00;
  code *pcVar1;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar2;
  
  this->targetGameObject = (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0;
  func_0x00018044ee10(&this->targetGameObject,0);
  __this_00 = this->animationName;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
              ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,_Str_,
               _Method_BehaviorDesigner_Runtime_SharedVariable<string>_set_Value__);
    pBVar2 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(1.0);
    this->animationSpeed = pBVar2;
    func_0x00018044ee10(&this->animationSpeed);
    pBVar2 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.3);
    this->fadeLength = pBVar2;
    func_0x00018044ee10(&this->fadeLength,pBVar2);
    this->playMode = 0;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x789660


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimation_CrossFade___ctor
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimation_CrossFade_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar1;
  
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(1.0);
  this->animationSpeed = pBVar1;
  func_0x00018044ee10(&this->animationSpeed);
  pBVar1 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.3);
  this->fadeLength = pBVar1;
  func_0x00018044ee10(&this->fadeLength,pBVar1);
  this->super.super.id = -1;
  this->super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.friendlyName);
  this->super.super.instant = true;
  this->super.super.referenceID = -1;
  return;
}


