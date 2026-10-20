// RVA 0x76e580


void BehaviorDesigner_Runtime_Tasks_Unity_UnityRigidbody2D_AddForceAtPosition__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityRigidbody2D_AddForceAtPosition_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  UnityEngine_Object_o *y;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *go;
  UnityEngine_Object_o *x;
  UnityEngine_Rigidbody2D_o *pUVar3;
  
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
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x00018076e660;
      pUVar3 = (UnityEngine_Rigidbody2D_o *)
               UnityEngine_GameObject__GetComponent<object>
                         ((UnityEngine_GameObject_o *)x,
                          _Method_UnityEngine_GameObject_GetComponent<Rigidbody2D>__);
      this->rigidbody2D = pUVar3;
      func_0x00018044ee10(&this->rigidbody2D,pUVar3);
      this->prevGameObject = (UnityEngine_GameObject_o *)x;
      func_0x00018044ee10(&this->prevGameObject,x);
    }
    return;
  }
code_r0x00018076e660:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x76e8c0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityRigidbody2D_AddForceAtPosition__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityRigidbody2D_AddForceAtPosition_o
                   *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  BehaviorDesigner_Runtime_SharedVariable_Vector2__o *pBVar1;
  UnityEngine_Rigidbody2D_o *__this_00;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  UnityEngine_Vector2_o force;
  UnityEngine_Vector2_o position;
  
  x = (UnityEngine_Object_o *)this->rigidbody2D;
  bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)this->force;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)0x0) {
      __this_00 = this->rigidbody2D;
      force = BehaviorDesigner_Runtime_SharedVariable<Vector2>__get_Value
                        (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_get_Value__
                        );
      pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)this->position;
      if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)0x0) {
        position = BehaviorDesigner_Runtime_SharedVariable<Vector2>__get_Value
                             (pBVar1,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_get_Value__);
        if (__this_00 != (UnityEngine_Rigidbody2D_o *)0x0) {
          UnityEngine_Rigidbody2D__AddForceAtPosition(__this_00,force,position);
          return 2;
        }
      }
    }
    /*NullRef*/ THROW();
    return iVar4;
  }
  UnityEngine_Debug__LogWarning(_Str_Rigidbody2D_is_null);
  return 1;
}


// RVA 0x76e4b0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityRigidbody2D_AddForceAtPosition__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityRigidbody2D_AddForceAtPosition_o *__this,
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


