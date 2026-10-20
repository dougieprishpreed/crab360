// RVA 0x75b360


void BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_GetParent__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_GetParent_o *__this,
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
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x00018075b440;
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
code_r0x00018075b440:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x75b450


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_GetParent__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_GetParent_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedTransform_o *__this_00;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  UnityEngine_Transform_o *pUVar4;
  
  pUVar4 = this->targetTransform;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    pUVar4 = this->targetTransform;
    if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
      __this_00 = this->storeValue;
      pUVar4 = UnityEngine_Transform__get_parent(pUVar4);
      if (__this_00 != (BehaviorDesigner_Runtime_SharedTransform_o *)0x0) {
        BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,(Il2CppObject *)pUVar4,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<Transform>_set_Value__);
        return 2;
      }
    }
    /*NullRef*/ THROW();
    return iVar3;
  }
  UnityEngine_Debug__LogWarning(_Str_Transform_is_null);
  return 1;
}


// RVA 0x7569e0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_GetParent__OnReset
               (System_Collections_Specialized_NameValueCollection_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_String_array **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_all = (System_String_array *)0x0;
  ppSVar3 = &this->_all;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


