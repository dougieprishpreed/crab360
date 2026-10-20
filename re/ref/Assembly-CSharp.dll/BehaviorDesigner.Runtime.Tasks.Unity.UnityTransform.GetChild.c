// RVA 0x759ae0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_GetChild__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_GetChild_o *__this,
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
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x000180759bc0;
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
code_r0x000180759bc0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x759bd0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_GetChild__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_GetChild_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedInt_o *__this_00;
  BehaviorDesigner_Runtime_SharedTransform_o *__this_01;
  code *pcVar1;
  bool bVar2;
  uint32_t index;
  int32_t iVar3;
  UnityEngine_Transform_o *pUVar4;
  
  pUVar4 = this->targetTransform;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    __this_00 = this->index;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
      __this_01 = this->storeValue;
      pUVar4 = this->targetTransform;
      index = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                        ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
      if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
        pUVar4 = UnityEngine_Transform__GetChild(pUVar4,index);
        if (__this_01 != (BehaviorDesigner_Runtime_SharedTransform_o *)0x0) {
          BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                    ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_01,
                     (Il2CppObject *)pUVar4,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<Transform>_set_Value__);
          return 2;
        }
      }
    }
    /*NullRef*/ THROW();
    return iVar3;
  }
  UnityEngine_Debug__LogWarning(_Str_Transform_is_null);
  return 1;
}


// RVA 0x759a90


void BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_GetChild__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_GetChild_o *__this,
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


