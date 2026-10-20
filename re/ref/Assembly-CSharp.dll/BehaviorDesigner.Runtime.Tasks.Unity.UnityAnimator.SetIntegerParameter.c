// RVA 0x799230


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetIntegerParameter__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetIntegerParameter_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  UnityEngine_Object_o *y;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *go;
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *pUVar3;
  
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
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x000180799310;
      pUVar3 = (UnityEngine_Animator_o *)
               UnityEngine_GameObject__GetComponent<object>
                         ((UnityEngine_GameObject_o *)x,
                          _Method_UnityEngine_GameObject_GetComponent<Animator>__);
      this->animator = pUVar3;
      func_0x00018044ee10(&this->animator,pUVar3);
      this->prevGameObject = (UnityEngine_GameObject_o *)x;
      func_0x00018044ee10(&this->prevGameObject,x);
    }
    return;
  }
code_r0x000180799310:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x799320


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetIntegerParameter__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetIntegerParameter_o *__this,
                  MethodInfo *method)

{
  int32_t id;
  UnityEngine_Object_o *x;
  BehaviorDesigner_Runtime_SharedString_o *__this_00;
  UnityEngine_Animator_o *pUVar1;
  BehaviorDesigner_Runtime_SharedInt_o *__this_01;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  uint32_t value;
  System_String_o *name;
  System_Collections_IEnumerator_o *routine;
  MethodInfo *method_00;
  
  x = (UnityEngine_Object_o *)this->animator;
  bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    __this_00 = this->paramaterName;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
      name = (System_String_o *)
             BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                       ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                        _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
      iVar4 = UnityEngine_Animator__StringToHash(name);
      pUVar1 = this->animator;
      this->hashID = iVar4;
      if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
        iVar4 = UnityEngine_Animator__GetInteger(pUVar1,iVar4);
        __this_01 = this->intValue;
        if (__this_01 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
          pUVar1 = this->animator;
          id = this->hashID;
          value = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                            ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_01,
                             _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
          if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
            method_00 = (MethodInfo *)(ulonglong)value;
            UnityEngine_Animator__SetInteger(pUVar1,id,value);
            if (this->setOnce != false) {
              if (cRam0000000184bdee88 == '\0') {
                il2cpp_init_metadata(&
                              BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetIntegerParameter_<ResetValue>d__9_TypeInfo
                             );
                cRam0000000184bdee88 = '\x01';
              }
              routine = (System_Collections_IEnumerator_o *)
                        func_0x00018044fd60(
                                           BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetIntegerParameter_<ResetValue>d__9_TypeInfo
                                           );
              BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                        ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
                         (System_Type_o *)0x0,method_00);
              *(undefined4 *)&routine[1].klass = 0;
              routine[2].klass = (System_Collections_IEnumerator_c *)__this;
              func_0x00018044ee10(routine + 2,__this);
              *(int32_t *)&routine[2].monitor = iVar4;
              BehaviorDesigner_Runtime_Tasks_Task__StartCoroutine
                        ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,routine);
            }
            return 2;
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return iVar4;
  }
  UnityEngine_Debug__LogWarning(_Str_Animator_is_null);
  return 1;
}


// RVA 0x7994e0


System_Collections_IEnumerator_o *
BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetIntegerParameter__ResetValue
          (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetIntegerParameter_o *__this,
          int32_t origVale,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  
  if (cRam0000000184bdee88 == '\0') {
    il2cpp_init_metadata(&
                  BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetIntegerParameter_<ResetValue>d__9_TypeInfo
                 );
    cRam0000000184bdee88 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetIntegerParameter_<ResetValue>d__9_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  *(int32_t *)&__this_00[2].monitor = origVale;
  return __this_00;
}


// RVA 0x7991b0


void BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetIntegerParameter__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityAnimator_SetIntegerParameter_o *__this,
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


