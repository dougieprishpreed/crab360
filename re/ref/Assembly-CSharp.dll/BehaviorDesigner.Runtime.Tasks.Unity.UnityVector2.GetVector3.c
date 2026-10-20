// RVA 0x75cac0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_GetVector3__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_GetVector3_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector2__o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_01;
  code *pcVar1;
  int32_t iVar2;
  UnityEngine_Vector2_o UVar3;
  float fStackX_c;
  UnityEngine_Vector3Int_o UStack_18;
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)this->vector3Variable
  ;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)0x0) {
    __this_01 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                this->storeResult;
    UVar3 = BehaviorDesigner_Runtime_SharedVariable<Vector2>__get_Value
                      (__this_00,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_get_Value__);
    if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
      fStackX_c = UVar3.fields.y;
      UStack_18.fields.m_Y = (int32_t)fStackX_c;
      UStack_18.fields.m_X = (int32_t)UVar3.fields.x;
      UStack_18.fields.m_Z = 0;
      BehaviorDesigner_Runtime_SharedVariable<Vector3>__set_Value
                (__this_01,&UStack_18,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_set_Value__);
      return 2;
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x75c990


void BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_GetVector3__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityVector2_GetVector3_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVector2_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedVector2_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pBVar4 = BehaviorDesigner_Runtime_SharedVector2__op_Implicit
                     ((UnityEngine_Vector2_o)
                      (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields);
  ppBVar1 = &this->vector3Variable;
  this->vector3Variable = pBVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppBVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppBVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


