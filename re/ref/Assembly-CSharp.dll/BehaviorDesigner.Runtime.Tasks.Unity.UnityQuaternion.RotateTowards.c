// RVA 0x77c540


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityQuaternion_RotateTowards__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityQuaternion_RotateTowards_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector4__o *pBVar1;
  BehaviorDesigner_Runtime_SharedVariable_Vector4__o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_01;
  code *pcVar2;
  int32_t iVar3;
  UnityEngine_Quaternion_o *pUVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector4_o UStack_a8;
  UnityEngine_Vector4_o UStack_98;
  UnityEngine_Quaternion_o aUStack_88 [8];
  
  pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)this->fromQuaternion;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)0x0) {
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)this->storeResult;
    BehaviorDesigner_Runtime_SharedVariable<Color>__get_Value
              (&UStack_98,pBVar1,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Quaternion>_get_Value__);
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)this->toQuaternion;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<Color>__get_Value
                (&UStack_a8,pBVar1,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<Quaternion>_get_Value__);
      __this_01 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                  this->maxDeltaDegrees;
      if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        fVar5 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                          (__this_01,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
        fVar10 = UStack_a8.fields.w;
        fVar9 = UStack_a8.fields.z;
        fVar8 = UStack_a8.fields.y;
        fVar7 = UStack_a8.fields.x;
        fVar6 = ABS(UStack_a8.fields.y * UStack_98.fields.y +
                    UStack_a8.fields.x * UStack_98.fields.x +
                    UStack_a8.fields.z * UStack_98.fields.z +
                    UStack_a8.fields.w * UStack_98.fields.w);
        if (1.0 <= fVar6) {
          fVar6 = 1.0;
        }
        if (fVar6 <= 0.999999) {
          fVar6 = (float)func_0x0001804e55b0(fVar6);
          fVar6 = (fVar6 + fVar6) * 57.29578;
          if (fVar6 != 0.0) {
            fVar5 = fVar5 / fVar6;
            fVar7 = 1.0;
            if (fVar5 <= 1.0) {
              fVar7 = fVar5;
            }
            UStack_a8.fields.x = UStack_98.fields.x;
            UStack_a8.fields.y = UStack_98.fields.y;
            UStack_a8.fields.z = UStack_98.fields.z;
            UStack_a8.fields.w = UStack_98.fields.w;
            pUVar4 = UnityEngine_Quaternion__SlerpUnclamped
                               (aUStack_88,(UnityEngine_Quaternion_o *)&UStack_a8,
                                (UnityEngine_Quaternion_o *)&UStack_98,fVar7);
            fVar7 = (pUVar4->fields).x;
            fVar8 = (pUVar4->fields).y;
            fVar9 = (pUVar4->fields).z;
            fVar10 = (pUVar4->fields).w;
          }
        }
        if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector4__o *)0x0) {
          UStack_98.fields.y = fVar8;
          UStack_98.fields.x = fVar7;
          UStack_98.fields.w = fVar10;
          UStack_98.fields.z = fVar9;
          BehaviorDesigner_Runtime_SharedVariable<Color>__set_Value
                    (__this_00,&UStack_98,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<Quaternion>_set_Value__);
          return 2;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar3;
}


