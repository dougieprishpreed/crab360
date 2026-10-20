// RVA 0x758490


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityVector3_Distance__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityVector3_Distance_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *pBVar1;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_00;
  code *pcVar2;
  int32_t iVar3;
  double dVar4;
  UnityEngine_Vector3Int_o UStack_28;
  UnityEngine_Vector3Int_o UStack_18;
  
  pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->firstVector3;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->storeResult;
    BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
              (&UStack_28,pBVar1,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->secondVector3
    ;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                (&UStack_18,pBVar1,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
      if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        dVar4 = (double)(((float)UStack_28.fields.m_Y - (float)UStack_18.fields.m_Y) *
                         ((float)UStack_28.fields.m_Y - (float)UStack_18.fields.m_Y) +
                         ((float)UStack_28.fields.m_X - (float)UStack_18.fields.m_X) *
                         ((float)UStack_28.fields.m_X - (float)UStack_18.fields.m_X) +
                        ((float)UStack_28.fields.m_Z - (float)UStack_18.fields.m_Z) *
                        ((float)UStack_28.fields.m_Z - (float)UStack_18.fields.m_Z));
        if (dVar4 < 0.0) {
          dVar4 = (double)FUN_1804e2a60(dVar4);
        }
        else {
          dVar4 = SQRT(dVar4);
        }
        BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
                  (__this_00,(float)dVar4,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
        return 2;
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar3;
}


