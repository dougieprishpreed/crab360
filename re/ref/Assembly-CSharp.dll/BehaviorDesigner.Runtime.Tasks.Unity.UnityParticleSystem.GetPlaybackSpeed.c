// RVA 0x775f80


void BehaviorDesigner_Runtime_Tasks_Unity_UnityParticleSystem_GetPlaybackSpeed__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityParticleSystem_GetPlaybackSpeed_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  UnityEngine_Object_o *y;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *go;
  UnityEngine_Object_o *x;
  UnityEngine_ParticleSystem_o *pUVar3;
  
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
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x000180776060;
      pUVar3 = (UnityEngine_ParticleSystem_o *)
               UnityEngine_GameObject__GetComponent<object>
                         ((UnityEngine_GameObject_o *)x,
                          _Method_UnityEngine_GameObject_GetComponent<ParticleSystem>__);
      this->particleSystem = pUVar3;
      func_0x00018044ee10(&this->particleSystem,pUVar3);
      this->prevGameObject = (UnityEngine_GameObject_o *)x;
      func_0x00018044ee10(&this->prevGameObject,x);
    }
    return;
  }
code_r0x000180776060:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x776070


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityParticleSystem_GetPlaybackSpeed__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityParticleSystem_GetPlaybackSpeed_o
                   *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_ParticleSystem_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_01;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  float value;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  x = (UnityEngine_Object_o *)this->particleSystem;
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    __this_00 = this->particleSystem;
    if (__this_00 != (UnityEngine_ParticleSystem_o *)0x0) {
      UStackX_8.m_ParticleSystem =
           (UnityEngine_ParticleSystem_o *)
           UnityEngine_InputSystem_UIDefaultInputActions__get_UI(__this_00);
      __this_01 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->storeResult;
      value = UnityEngine_ParticleSystem_MainModule__get_simulationSpeed
                        ((UnityEngine_ParticleSystem_MainModule_o)&UStackX_8);
      if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
                  (__this_01,value,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
        return 2;
      }
    }
    /*NullRef*/ THROW();
    return iVar3;
  }
  UnityEngine_Debug__LogWarning(_Str_ParticleSystem_is_null);
  return 1;
}


