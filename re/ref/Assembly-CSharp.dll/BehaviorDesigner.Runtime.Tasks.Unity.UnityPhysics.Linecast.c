// RVA 0x77a220


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityPhysics_Linecast__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityPhysics_Linecast_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *pBVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_LayerMask_o layerMask;
  int32_t iVar4;
  UnityEngine_Vector3Int_Fields UStack_48;
  UnityEngine_Vector3Int_Fields aUStack_38 [4];
  
  pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->startPosition;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
              ((UnityEngine_Vector3Int_o *)&UStack_48,pBVar1,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->endPosition;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                ((UnityEngine_Vector3Int_o *)&UStack_48,pBVar1,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
      layerMask = UnityEngine_UIElements_EasingFunction__op_Implicit
                            (this->layerMask.fields.m_Mask);
      aUStack_38[0].m_X = UStack_48.m_X;
      aUStack_38[0].m_Y = UStack_48.m_Y;
      aUStack_38[0].m_Z = UStack_48.m_Z;
      bVar3 = UnityEngine_Physics__Linecast
                        ((UnityEngine_Vector3_o *)aUStack_38,(UnityEngine_Vector3_o *)&UStack_48,
                         (int32_t)layerMask.fields.m_Mask);
      return bVar3 + 1;
    }
  }
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x77a150


void BehaviorDesigner_Runtime_Tasks_Unity_UnityPhysics_Linecast__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityPhysics_Linecast_o *__this,
               MethodInfo *method)

{
  UnityEngine_Vector3_StaticFields *pUVar1;
  UnityEngine_LayerMask_o UVar2;
  BehaviorDesigner_Runtime_SharedVector3_o *pBVar3;
  UnityEngine_Vector3_Fields UStack_18;
  
  pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
  UStack_18.x = (pUVar1->zeroVector).fields.x;
  UStack_18.y = (pUVar1->zeroVector).fields.y;
  UStack_18.z = (pUVar1->zeroVector).fields.z;
  pBVar3 = BehaviorDesigner_Runtime_SharedVector3__op_Implicit
                     ((UnityEngine_Vector3_o *)&UStack_18);
  this->startPosition = pBVar3;
  func_0x00018044ee10(&this->startPosition);
  pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
  UStack_18.x = (pUVar1->zeroVector).fields.x;
  UStack_18.y = (pUVar1->zeroVector).fields.y;
  UStack_18.z = (pUVar1->zeroVector).fields.z;
  pBVar3 = BehaviorDesigner_Runtime_SharedVector3__op_Implicit
                     ((UnityEngine_Vector3_o *)&UStack_18);
  this->endPosition = pBVar3;
  func_0x00018044ee10(&this->endPosition);
  UVar2 = UnityEngine_UIElements_EasingFunction__op_Implicit(-1);
  this->layerMask.fields.m_Mask = (int32_t)UVar2.fields.m_Mask;
  return;
}


