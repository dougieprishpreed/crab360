// RVA 0x798fd0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAudioSource_SetIgnoreListenerVolume__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAudioSource_SetIgnoreListenerVolume_o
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
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x0001807990b0;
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
code_r0x0001807990b0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7990c0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityAudioSource_SetIgnoreListenerVolume__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityAudioSource_SetIgnoreListenerVolume_o
                   *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_00;
  UnityEngine_AudioSource_o *__this_01;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  
  x = (UnityEngine_Object_o *)this->audioSource;
  bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                this->ignoreListenerVolume;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
      __this_01 = this->audioSource;
      bVar2 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                        (__this_00,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__
                        );
      if (__this_01 != (UnityEngine_AudioSource_o *)0x0) {
        UnityEngine_AudioSource__set_ignoreListenerVolume(__this_01,bVar2);
        return 2;
      }
    }
    /*NullRef*/ THROW();
    return iVar3;
  }
  UnityEngine_Debug__LogWarning(_Str_AudioSource_is_null);
  return 1;
}


