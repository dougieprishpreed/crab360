// RVA 0x759450


void BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_GetAngleToTarget__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_GetAngleToTarget_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  UnityEngine_Object_o *y;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *go;
  UnityEngine_Object_o *x;
  UnityEngine_Transform_o *pUVar3;
  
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
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x000180759539;
      pUVar3 = (UnityEngine_Transform_o *)
               UnityEngine_GameObject__GetComponent<object>
                         ((UnityEngine_GameObject_o *)x,
                          _Method_UnityEngine_GameObject_GetComponent<Transform>__);
      this->targetTransform = pUVar3;
      func_0x00018044ee10(&this->targetTransform,pUVar3);
      this->prevGameObject = (UnityEngine_GameObject_o *)x;
      func_0x00018044ee10(&this->prevGameObject,x);
    }
    return;
  }
code_r0x000180759539:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x759540


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_GetAngleToTarget__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_GetAngleToTarget_o *__this,
                  MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar4;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *pBVar5;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_01;
  code *pcVar6;
  bool bVar7;
  int32_t iVar8;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_02;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Vector3_o *pUVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  UnityEngine_Vector3Int_Fields UStack_58;
  UnityEngine_Vector3Int_Fields aUStack_48 [5];
  
  pUVar9 = this->targetTransform;
  bVar7 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar9,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    UnityEngine_Debug__LogWarning(_Str_Transform_is_null);
    return 1;
  }
  pBVar4 = this->targetObject;
  if (pBVar4 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) goto DAT_18075981b;
  x = (UnityEngine_Object_o *)
      BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar4,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
  bVar7 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    pBVar4 = this->targetObject;
    if (pBVar4 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) goto DAT_18075981b;
    __this_02 = (UnityEngine_GameObject_o *)
                BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                          ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar4,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
    if (__this_02 == (UnityEngine_GameObject_o *)0x0) goto DAT_18075981b;
    pUVar9 = UnityEngine_GameObject__get_transform(__this_02);
    pBVar5 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
             this->targetPosition;
    if (pBVar5 == (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) goto DAT_18075981b;
    BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
              ((UnityEngine_Vector3Int_o *)&UStack_58,pBVar5,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
    if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto DAT_18075981b;
    aUStack_48[0].m_Z = UStack_58.m_Z;
    aUStack_48[0].m_X = UStack_58.m_X;
    aUStack_48[0].m_Y = UStack_58.m_Y;
    pUVar10 = UnityEngine_Transform__InverseTransformPoint
                        ((UnityEngine_Vector3_o *)&UStack_58,pUVar9,
                         (UnityEngine_Vector3_o *)aUStack_48);
    fVar11 = (pUVar10->fields).x;
    fVar12 = (pUVar10->fields).y;
    fVar13 = (pUVar10->fields).z;
  }
  else {
    pBVar5 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
             this->targetPosition;
    if (pBVar5 == (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) goto DAT_18075981b;
    BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
              ((UnityEngine_Vector3Int_o *)&UStack_58,pBVar5,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
    fVar12 = (float)UStack_58.m_Y;
    fVar11 = (float)UStack_58.m_X;
    fVar13 = (float)UStack_58.m_Z;
  }
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->ignoreHeight;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
    bVar7 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                      (__this_00,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
    if (bVar7) {
      pUVar9 = this->targetTransform;
      if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto DAT_18075981b;
      pUVar10 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)aUStack_48,pUVar9);
      fVar12 = (pUVar10->fields).y;
    }
    pUVar9 = this->targetTransform;
    if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
      pUVar10 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)aUStack_48,pUVar9);
      fVar1 = (pUVar10->fields).x;
      fVar2 = (pUVar10->fields).y;
      fVar3 = (pUVar10->fields).z;
      pUVar9 = this->targetTransform;
      if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
        __this_01 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->storeValue;
        pUVar10 = UnityEngine_Transform__get_forward
                            ((UnityEngine_Vector3_o *)&UStack_58,pUVar9);
        aUStack_48[0].m_X = (int32_t)(pUVar10->fields).x;
        aUStack_48[0].m_Y = (int32_t)(pUVar10->fields).y;
        aUStack_48[0].m_Z = (int32_t)(pUVar10->fields).z;
        UStack_58.m_Y = (int32_t)(fVar12 - fVar2);
        UStack_58.m_X = (int32_t)(fVar11 - fVar1);
        UStack_58.m_Z = (int32_t)(fVar13 - fVar3);
        fVar11 = (float)FUN_18071c770(&UStack_58,aUStack_48,0);
        if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
          BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
                    (__this_01,fVar11,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
          return 2;
        }
      }
    }
  }
DAT_18075981b:
  /*NullRef*/ THROW();
  return iVar8;
}


// RVA 0x759320


void BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_GetAngleToTarget__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_GetAngleToTarget_o *__this,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  BehaviorDesigner_Runtime_SharedGameObject_o **ppBVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->targetGameObject = (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0;
  ppBVar3 = &this->targetGameObject;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppBVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppBVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x759830


void BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_GetAngleToTarget___ctor
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_GetAngleToTarget_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedBool_o *pBVar1;
  
  pBVar1 = BehaviorDesigner_Runtime_SharedBool__op_Implicit(true);
  this->ignoreHeight = pBVar1;
  func_0x00018044ee10(&this->ignoreHeight,pBVar1);
  this->super.super.id = -1;
  this->super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.friendlyName);
  this->super.super.instant = true;
  this->super.super.referenceID = -1;
  return;
}


