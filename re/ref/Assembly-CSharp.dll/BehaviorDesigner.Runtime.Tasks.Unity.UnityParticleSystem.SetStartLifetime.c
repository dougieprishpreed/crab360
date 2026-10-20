// RVA 0x782300


void BehaviorDesigner_Runtime_Tasks_Unity_UnityParticleSystem_SetStartLifetime__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityParticleSystem_SetStartLifetime_o *__this,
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
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x0001807823e0;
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
code_r0x0001807823e0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7823f0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityParticleSystem_SetStartLifetime__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityParticleSystem_SetStartLifetime_o
                   *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_ParticleSystem_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_01;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  UnityEngine_ParticleSystem_MinMaxCurve_o *pUVar4;
  float constant;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  UnityEngine_ParticleSystem_MinMaxCurve_Fields UStack_48;
  UnityEngine_ParticleSystem_MinMaxCurve_o UStack_28;
  
  x = (UnityEngine_Object_o *)this->particleSystem;
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    __this_00 = this->particleSystem;
    if (__this_00 != (UnityEngine_ParticleSystem_o *)0x0) {
      UStackX_8.m_ParticleSystem =
           (UnityEngine_ParticleSystem_o *)
           UnityEngine_InputSystem_UIDefaultInputActions__get_UI(__this_00);
      __this_01 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->startLifetime
      ;
      if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        constant = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                             (__this_01,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
        pUVar4 = UnityEngine_ParticleSystem_MinMaxCurve__op_Implicit
                           (&UStack_28,constant);
        UStack_48.m_Mode = (pUVar4->fields).m_Mode;
        UStack_48.m_CurveMultiplier = (pUVar4->fields).m_CurveMultiplier;
        UStack_48.m_CurveMin = (pUVar4->fields).m_CurveMin;
        UStack_48.m_CurveMax = (pUVar4->fields).m_CurveMax;
        UStack_48.m_ConstantMin = (pUVar4->fields).m_ConstantMin;
        UStack_48.m_ConstantMax = (pUVar4->fields).m_ConstantMax;
        UnityEngine_ParticleSystem_MainModule__set_startLifetime
                  ((UnityEngine_ParticleSystem_MainModule_o)&UStackX_8,
                   (UnityEngine_ParticleSystem_MinMaxCurve_o *)&UStack_48);
        return 2;
      }
    }
    /*NullRef*/ THROW();
    return iVar3;
  }
  UnityEngine_Debug__LogWarning(_Str_ParticleSystem_is_null);
  return 1;
}


