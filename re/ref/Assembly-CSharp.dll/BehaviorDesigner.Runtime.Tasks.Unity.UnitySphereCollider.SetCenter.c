// RVA 0x77d5f0


void BehaviorDesigner_Runtime_Tasks_Unity_UnitySphereCollider_SetCenter__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnitySphereCollider_SetCenter_o *__this,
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
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x00018077d6d0;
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
code_r0x00018077d6d0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x77d6e0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnitySphereCollider_SetCenter__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnitySphereCollider_SetCenter_o *__this,
                  MethodInfo *method)

{
  UnityEngine_Object_o *x;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_00;
  UnityEngine_SphereCollider_o *__this_01;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  UnityEngine_Vector3Int_Fields UStack_28;
  UnityEngine_Vector3Int_Fields UStack_18;
  
  x = (UnityEngine_Object_o *)this->sphereCollider;
  bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->center;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
      __this_01 = this->sphereCollider;
      BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                ((UnityEngine_Vector3Int_o *)&UStack_28,__this_00,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
      if (__this_01 != (UnityEngine_SphereCollider_o *)0x0) {
        UStack_18.m_X = UStack_28.m_X;
        UStack_18.m_Y = UStack_28.m_Y;
        UStack_18.m_Z = UStack_28.m_Z;
        UnityEngine_SphereCollider__set_center
                  (__this_01,(UnityEngine_Vector3_o *)&UStack_18);
        return 2;
      }
    }
    /*NullRef*/ THROW();
    return iVar3;
  }
  UnityEngine_Debug__LogWarning(_Str_SphereCollider_is_null);
  return 1;
}


// RVA 0x773090


void BehaviorDesigner_Runtime_Tasks_Unity_UnitySphereCollider_SetCenter__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_GetDeltaPosition_o *__this,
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


