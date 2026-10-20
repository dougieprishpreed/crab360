// RVA 0x7661e0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_RotateAround__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_RotateAround_o *__this,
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
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x0001807662c0;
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
code_r0x0001807662c0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7662d0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_RotateAround__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_RotateAround_o *__this,
                  MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *pBVar2;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_00;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  bool bVar6;
  int32_t iVar7;
  float angle;
  UnityEngine_Vector3Int_Fields UStack_28;
  UnityEngine_Vector3Int_Fields UStack_18;
  
  pUVar1 = this->targetTransform;
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar6) {
    pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->point;
    if (pBVar2 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
      pUVar1 = this->targetTransform;
      BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                ((UnityEngine_Vector3Int_o *)&UStack_28,pBVar2,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
      pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->axis;
      if (pBVar2 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
        BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                  ((UnityEngine_Vector3Int_o *)&UStack_18,pBVar2,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
        __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->angle;
        if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
          angle = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                            (__this_00,
                             _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
          iVar7 = UStack_18.m_Z;
          uVar4 = UStack_28._0_8_;
          if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
            UStack_18.m_Z = UStack_28.m_Z;
            UStack_28.m_X = UStack_18.m_X;
            UStack_28.m_Y = UStack_18.m_Y;
            uVar5 = UStack_28._0_8_;
            UStack_28.m_Z = iVar7;
            UStack_28.m_X = (int32_t)uVar4;
            UStack_28.m_Y = SUB84(uVar4,4);
            UStack_18.m_X = UStack_28.m_X;
            UStack_18.m_Y = UStack_28.m_Y;
            UStack_28._0_8_ = uVar5;
            UnityEngine_Transform__RotateAround
                      (pUVar1,(UnityEngine_Vector3_o *)&UStack_18,
                       (UnityEngine_Vector3_o *)&UStack_28,angle);
            return 2;
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return iVar7;
  }
  UnityEngine_Debug__LogWarning(_Str_Transform_is_null);
  return 1;
}


// RVA 0x766030


void BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_RotateAround__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_RotateAround_o *__this,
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


