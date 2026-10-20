// RVA 0x75c3f0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityTime_GetTimeScale__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityTime_GetTimeScale_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  float value;
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->storeResult;
  value = UnityEngine_Time__get_timeScale();
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
              (__this_00,value,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
    return 2;
  }
  /*NullRef*/ THROW();
  return iVar2;
}


