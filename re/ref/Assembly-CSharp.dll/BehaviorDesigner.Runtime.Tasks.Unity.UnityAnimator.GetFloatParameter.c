// RVA 0x78de00


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_GetFloatParameter__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_GetFloatParameter_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  UnityEngine_Object_o *y;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *go;
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *pUVar3;
  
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
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x00018078dee0;
      pUVar3 = (UnityEngine_Animator_o *)
               UnityEngine_GameObject__GetComponent<object>
                         ((UnityEngine_GameObject_o *)x,
                          _Method_UnityEngine_GameObject_GetComponent<Animator>__);
      this->animator = pUVar3;
      func_0x00018044ee10(&this->animator,pUVar3);
      this->prevGameObject = (UnityEngine_GameObject_o *)x;
      func_0x00018044ee10(&this->prevGameObject,x);
    }
    return;
  }
code_r0x00018078dee0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x78def0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_GetFloatParameter__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_GetFloatParameter_o *__this,
                  MethodInfo *method)

{
  UnityEngine_Object_o *x;
  BehaviorDesigner_Runtime_SharedString_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_01;
  UnityEngine_Animator_o *__this_02;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  System_String_o *name;
  float value;
  
  x = (UnityEngine_Object_o *)this->animator;
  bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    __this_00 = this->paramaterName;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
      __this_01 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->storeValue;
      __this_02 = this->animator;
      name = (System_String_o *)
             BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                       ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                        _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
      if (__this_02 != (UnityEngine_Animator_o *)0x0) {
        value = UnityEngine_Animator__GetFloat(__this_02,name);
        if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
          BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
                    (__this_01,value,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
          return 2;
        }
      }
    }
    /*NullRef*/ THROW();
    return iVar3;
  }
  UnityEngine_Debug__LogWarning(_Str_Animator_is_null);
  return 1;
}


// RVA 0x78dd80


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_GetFloatParameter__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_GetFloatParameter_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  ppBVar1 = &this->targetGameObject;
  this->targetGameObject = (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppBVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppBVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


