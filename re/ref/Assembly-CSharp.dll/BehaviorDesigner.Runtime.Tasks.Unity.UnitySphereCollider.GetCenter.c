// RVA 0x773760


void BehaviorDesigner_Runtime_Tasks_Unity_UnitySphereCollider_GetCenter__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnitySphereCollider_GetCenter_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  UnityEngine_Object_o *y;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *go;
  UnityEngine_Object_o *x;
  UnityEngine_SphereCollider_o *pUVar3;
  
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
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x000180773840;
      pUVar3 = (UnityEngine_SphereCollider_o *)
               UnityEngine_GameObject__GetComponent<object>
                         ((UnityEngine_GameObject_o *)x,
                          _Method_UnityEngine_GameObject_GetComponent<SphereCollider>__);
      this->sphereCollider = pUVar3;
      func_0x00018044ee10(&this->sphereCollider,pUVar3);
      this->prevGameObject = (UnityEngine_GameObject_o *)x;
      func_0x00018044ee10(&this->prevGameObject,x);
    }
    return;
  }
code_r0x000180773840:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x773850


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnitySphereCollider_GetCenter__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnitySphereCollider_GetCenter_o *__this,
                  MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_SphereCollider_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_01;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector3Int_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  x = (UnityEngine_Object_o *)this->sphereCollider;
  bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    __this_00 = this->sphereCollider;
    if (__this_00 != (UnityEngine_SphereCollider_o *)0x0) {
      __this_01 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                  this->storeValue;
      pUVar4 = UnityEngine_SphereCollider__get_center(&UStack_18,__this_00);
      if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
        UStack_28.m_X = (int32_t)(pUVar4->fields).x;
        UStack_28.m_Y = (int32_t)(pUVar4->fields).y;
        UStack_28.m_Z = (int32_t)(pUVar4->fields).z;
        BehaviorDesigner_Runtime_SharedVariable<Vector3>__set_Value
                  (__this_01,(UnityEngine_Vector3Int_o *)&UStack_28,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_set_Value__);
        return 2;
      }
    }
    /*NullRef*/ THROW();
    return iVar3;
  }
  UnityEngine_Debug__LogWarning(_Str_SphereCollider_is_null);
  return 1;
}


// RVA 0x7736f0


void BehaviorDesigner_Runtime_Tasks_Unity_UnitySphereCollider_GetCenter__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnitySphereCollider_GetCenter_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVector3_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  UnityEngine_Vector3_StaticFields *pUVar4;
  BehaviorDesigner_Runtime_SharedVector3_o *pBVar5;
  ulonglong uVar6;
  bool bVar7;
  UnityEngine_Vector3_Fields UStack_18;
  
  pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
  UStack_18.x = (pUVar4->zeroVector).fields.x;
  UStack_18.y = (pUVar4->zeroVector).fields.y;
  UStack_18.z = (pUVar4->zeroVector).fields.z;
  pBVar5 = BehaviorDesigner_Runtime_SharedVector3__op_Implicit
                     ((UnityEngine_Vector3_o *)&UStack_18);
  ppBVar1 = &this->storeValue;
  this->storeValue = pBVar5;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppBVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar3 == *puVar2;
      if (bVar7) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppBVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


