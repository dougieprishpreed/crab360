// RVA 0x7841c0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityQuaternion_Slerp__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityQuaternion_Slerp_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector4__o *pBVar1;
  BehaviorDesigner_Runtime_SharedVariable_Vector4__o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_01;
  code *pcVar2;
  int32_t iVar3;
  UnityEngine_Quaternion_o *pUVar4;
  float t;
  UnityEngine_Vector4_o UStack_38;
  UnityEngine_Vector4_Fields UStack_28;
  UnityEngine_Quaternion_o UStack_18;
  
  pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)this->fromQuaternion;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)0x0) {
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)this->storeResult;
    BehaviorDesigner_Runtime_SharedVariable<Color>__get_Value
              (&UStack_38,pBVar1,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Quaternion>_get_Value__);
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)this->toQuaternion;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<Color>__get_Value
                ((UnityEngine_Vector4_o *)&UStack_28,pBVar1,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<Quaternion>_get_Value__);
      __this_01 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->amount;
      if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        t = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                      (__this_01,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__)
        ;
        pUVar4 = UnityEngine_Quaternion__Slerp
                           (&UStack_18,(UnityEngine_Quaternion_o *)&UStack_38,
                            (UnityEngine_Quaternion_o *)&UStack_28,t);
        if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)0x0) {
          UStack_28.x = (pUVar4->fields).x;
          UStack_28.y = (pUVar4->fields).y;
          UStack_28.z = (pUVar4->fields).z;
          UStack_28.w = (pUVar4->fields).w;
          BehaviorDesigner_Runtime_SharedVariable<Color>__set_Value
                    (__this_00,(UnityEngine_Vector4_o *)&UStack_28,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<Quaternion>_set_Value__);
          return 2;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar3;
}


