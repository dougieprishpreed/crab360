// RVA 0x79d570


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimation_Stop__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimation_Stop_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  UnityEngine_Object_o *y;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *go;
  UnityEngine_Object_o *x;
  UnityEngine_Animation_o *pUVar3;
  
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
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x00018079d650;
      pUVar3 = (UnityEngine_Animation_o *)
               UnityEngine_GameObject__GetComponent<object>
                         ((UnityEngine_GameObject_o *)x,
                          _Method_UnityEngine_GameObject_GetComponent<Animation>__);
      this->animation = pUVar3;
      func_0x00018044ee10(&this->animation,pUVar3);
      this->prevGameObject = (UnityEngine_GameObject_o *)x;
      func_0x00018044ee10(&this->prevGameObject,x);
    }
    return;
  }
code_r0x00018079d650:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x79d820


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimation_Stop__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimation_Stop_o *__this,
                  MethodInfo *method)

{
  UnityEngine_Animation_o *pUVar1;
  BehaviorDesigner_Runtime_SharedString_o *pBVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  System_String_o *pSVar6;
  
  pUVar1 = this->animation;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar4) {
    pBVar2 = this->animationName;
    if (pBVar2 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
      pSVar6 = (System_String_o *)
               BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                         ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                          _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
      bVar4 = System_String__IsNullOrEmpty(pSVar6);
      pUVar1 = this->animation;
      if (bVar4) {
        if (pUVar1 != (UnityEngine_Animation_o *)0x0) {
          UnityEngine_Animation__Stop(pUVar1);
          return 2;
        }
      }
      else {
        pBVar2 = this->animationName;
        if (pBVar2 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
          pSVar6 = (System_String_o *)
                   BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                             ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
          if (pUVar1 != (UnityEngine_Animation_o *)0x0) {
            UnityEngine_Animation__Stop(pUVar1,pSVar6);
            return 2;
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return iVar5;
  }
  UnityEngine_Debug__LogWarning(_Str_Animation_is_null);
  return 1;
}


// RVA 0x79d510


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimation_Stop__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimation_Stop_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  ppBVar1 = &this->targetGameObject;
  this->targetGameObject = (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppBVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppBVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


