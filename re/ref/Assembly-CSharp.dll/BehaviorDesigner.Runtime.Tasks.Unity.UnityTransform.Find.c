// RVA 0x7587c0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_Find__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_Find_o *__this,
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
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x0001807588a0;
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
code_r0x0001807588a0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7588b0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_Find__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_Find_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedString_o *__this_00;
  BehaviorDesigner_Runtime_SharedTransform_o *pBVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  System_String_o *n;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Object_o *x;
  
  pUVar5 = this->targetTransform;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar5,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    __this_00 = this->transformName;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
      pBVar1 = this->storeValue;
      pUVar5 = this->targetTransform;
      n = (System_String_o *)
          BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                    ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
      if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
        pUVar5 = UnityEngine_Transform__Find(pUVar5,n);
        if (pBVar1 != (BehaviorDesigner_Runtime_SharedTransform_o *)0x0) {
          BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                    ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,(Il2CppObject *)pUVar5,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<Transform>_set_Value__);
          pBVar1 = this->storeValue;
          if (pBVar1 != (BehaviorDesigner_Runtime_SharedTransform_o *)0x0) {
            x = (UnityEngine_Object_o *)
                BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                          ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<Transform>_get_Value__);
            bVar3 = UnityEngine_Object__op_Inequality
                              (x,(UnityEngine_Object_o *)0x0);
            return bVar3 + 1;
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return iVar4;
  }
  UnityEngine_Debug__LogWarning(_Str_Transform_is_null);
  return 1;
}


// RVA 0x758770


void BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_Find__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_Find_o *__this,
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


