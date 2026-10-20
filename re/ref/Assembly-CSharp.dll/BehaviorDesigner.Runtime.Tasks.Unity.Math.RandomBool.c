// RVA 0x77b3d0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_Math_RandomBool__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_Math_RandomBool_o *__this,MethodInfo *method
                  )

{
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  float fVar3;
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->storeResult;
  fVar3 = UnityEngine_Random__get_value();
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<bool>__set_Value
              (__this_00,fVar3 < 0.5,
               _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__);
    return 2;
  }
  /*NullRef*/ THROW();
  return iVar2;
}


