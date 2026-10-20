// RVA 0x77a330


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityPhysics2D_Linecast__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityPhysics2D_Linecast_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector2__o *pBVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_LayerMask_o layerMask;
  int32_t iVar4;
  UnityEngine_Vector2_o start;
  UnityEngine_Vector2_o end;
  UnityEngine_Vector2_Fields *pUVar5;
  undefined1 auStack_88 [32];
  float fStack_68;
  UnityEngine_RaycastHit2D_o aUStack_58 [2];
  
  pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)this->startPosition;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)0x0) {
    start = BehaviorDesigner_Runtime_SharedVariable<Vector2>__get_Value
                      (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_get_Value__);
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)this->endPosition;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)0x0) {
      end = BehaviorDesigner_Runtime_SharedVariable<Vector2>__get_Value
                      (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_get_Value__);
      layerMask = UnityEngine_UIElements_EasingFunction__op_Implicit
                            (this->layerMask.fields.m_Mask);
      pUVar5 = (UnityEngine_Vector2_Fields *)
               UnityEngine_Physics2D__Linecast
                         (aUStack_58,start,end,(int32_t)layerMask.fields.m_Mask);
      auStack_88._0_8_ = *pUVar5;
      auStack_88._8_8_ = pUVar5[1];
      auStack_88._16_8_ = pUVar5[2];
      auStack_88._24_8_ = pUVar5[3];
      fStack_68 = pUVar5[4].x;
      bVar3 = UnityEngine_RaycastHit2D__op_Implicit
                        ((UnityEngine_RaycastHit2D_o *)auStack_88);
      return bVar3 + 1;
    }
  }
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x77a080


void BehaviorDesigner_Runtime_Tasks_Unity_UnityPhysics2D_Linecast__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityPhysics2D_Linecast_o *__this,
               MethodInfo *method)

{
  UnityEngine_LayerMask_o UVar1;
  BehaviorDesigner_Runtime_SharedVector2_o *pBVar2;
  
  pBVar2 = BehaviorDesigner_Runtime_SharedVector2__op_Implicit
                     ((UnityEngine_Vector2_o)
                      (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields);
  this->startPosition = pBVar2;
  func_0x00018044ee10(&this->startPosition);
  pBVar2 = BehaviorDesigner_Runtime_SharedVector2__op_Implicit
                     ((UnityEngine_Vector2_o)
                      (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields);
  this->endPosition = pBVar2;
  func_0x00018044ee10(&this->endPosition);
  UVar1 = UnityEngine_UIElements_EasingFunction__op_Implicit(-1);
  this->layerMask.fields.m_Mask = (int32_t)UVar1.fields.m_Mask;
  return;
}


// RVA 0x77a440


void BehaviorDesigner_Runtime_Tasks_Unity_UnityPhysics2D_Linecast___ctor
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityPhysics_Linecast_o *__this,
               MethodInfo *method)

{
  UnityEngine_LayerMask_o UVar1;
  
  UVar1 = UnityEngine_UIElements_EasingFunction__op_Implicit(-1);
  this->layerMask.fields.m_Mask = (int32_t)UVar1.fields.m_Mask;
  this->super.super.id = -1;
  this->super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.friendlyName);
  this->super.super.instant = true;
  this->super.super.referenceID = -1;
  return;
}


