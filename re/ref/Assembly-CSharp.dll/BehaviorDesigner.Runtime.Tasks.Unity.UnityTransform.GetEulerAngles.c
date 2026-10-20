// RVA 0x759e70


void BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_GetEulerAngles__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_GetEulerAngles_o *__this,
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
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x000180759f50;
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
code_r0x000180759f50:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x759f60


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_GetEulerAngles__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_GetEulerAngles_o *__this,
                  MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_00;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Vector3Int_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  pUVar1 = this->targetTransform;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    pUVar1 = this->targetTransform;
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
      __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                  this->storeValue;
      pUVar5 = UnityEngine_Transform__get_eulerAngles(&UStack_18,pUVar1);
      if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
        UStack_28.m_X = (int32_t)(pUVar5->fields).x;
        UStack_28.m_Y = (int32_t)(pUVar5->fields).y;
        UStack_28.m_Z = (int32_t)(pUVar5->fields).z;
        BehaviorDesigner_Runtime_SharedVariable<Vector3>__set_Value
                  (__this_00,(UnityEngine_Vector3Int_o *)&UStack_28,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_set_Value__);
        return 2;
      }
    }
    /*NullRef*/ THROW();
    return iVar4;
  }
  UnityEngine_Debug__LogWarning(_Str_Transform_is_null);
  return 1;
}


// RVA 0x759d80


void BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_GetEulerAngles__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_SetUpVector_o *__this,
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


