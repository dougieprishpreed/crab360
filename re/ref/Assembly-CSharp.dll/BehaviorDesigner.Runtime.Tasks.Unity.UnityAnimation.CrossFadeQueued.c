// RVA 0x788d40


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimation_CrossFadeQueued__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimation_CrossFadeQueued_o *__this,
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
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x000180788e20;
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
code_r0x000180788e20:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x788e30


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimation_CrossFadeQueued__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimation_CrossFadeQueued_o *__this,
                  MethodInfo *method)

{
  UnityEngine_Animation_o *pUVar1;
  BehaviorDesigner_Runtime_SharedString_o *__this_00;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  System_String_o *animation;
  
  pUVar1 = this->animation;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    __this_00 = this->animationName;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
      pUVar1 = this->animation;
      animation = (System_String_o *)
                  BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                            ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                             _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
      if (pUVar1 != (UnityEngine_Animation_o *)0x0) {
        UnityEngine_Animation__CrossFadeQueued
                  (pUVar1,animation,this->fadeLength,this->queue,
                   this->playMode);
        return 2;
      }
    }
    /*NullRef*/ THROW();
    return iVar4;
  }
  UnityEngine_Debug__LogWarning(_Str_Animation_is_null);
  return 1;
}


// RVA 0x788cc0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimation_CrossFadeQueued__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimation_CrossFadeQueued_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedString_o *__this_00;
  code *pcVar1;
  
  this->targetGameObject = (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0;
  func_0x00018044ee10(&this->targetGameObject,0);
  __this_00 = this->animationName;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
              ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,_Str_,
               _Method_BehaviorDesigner_Runtime_SharedVariable<string>_set_Value__);
    this->fadeLength = 0.3;
    this->queue = 0;
    this->playMode = 0;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x788f40


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimation_CrossFadeQueued___ctor
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimation_CrossFadeQueued_o *__this,
               MethodInfo *method)

{
  this->fadeLength = 0.3;
  this->super.super.id = -1;
  this->super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.friendlyName);
  this->super.super.instant = true;
  this->super.super.referenceID = -1;
  return;
}


