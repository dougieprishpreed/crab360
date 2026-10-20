// RVA 0x79b370


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAudioSource_SetScheduledStartTime__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAudioSource_SetScheduledStartTime_o
                *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  UnityEngine_Object_o *y;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *go;
  UnityEngine_Object_o *x;
  UnityEngine_AudioSource_o *pUVar3;
  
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
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x00018079b450;
      pUVar3 = (UnityEngine_AudioSource_o *)
               UnityEngine_GameObject__GetComponent<object>
                         ((UnityEngine_GameObject_o *)x,
                          _Method_UnityEngine_GameObject_GetComponent<AudioSource>__);
      this->audioSource = pUVar3;
      func_0x00018044ee10(&this->audioSource,pUVar3);
      this->prevGameObject = (UnityEngine_GameObject_o *)x;
      func_0x00018044ee10(&this->prevGameObject,x);
    }
    return;
  }
code_r0x00018079b450:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x79b460


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityAudioSource_SetScheduledStartTime__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityAudioSource_SetScheduledStartTime_o
                   *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_00;
  UnityEngine_AudioSource_o *__this_01;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  float fVar4;
  
  x = (UnityEngine_Object_o *)this->audioSource;
  bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->time;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
      __this_01 = this->audioSource;
      fVar4 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                        (__this_00,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
      if (__this_01 != (UnityEngine_AudioSource_o *)0x0) {
        UnityEngine_AudioSource__SetScheduledStartTime(__this_01,(double)fVar4);
        return 2;
      }
    }
    /*NullRef*/ THROW();
    return iVar3;
  }
  UnityEngine_Debug__LogWarning(_Str_AudioSource_is_null);
  return 1;
}


