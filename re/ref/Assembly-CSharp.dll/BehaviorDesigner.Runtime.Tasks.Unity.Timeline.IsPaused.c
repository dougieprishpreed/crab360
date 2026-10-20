// RVA 0x760f10


void BehaviorDesigner_Runtime_Tasks_Unity_Timeline_IsPaused__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_Timeline_IsPaused_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  UnityEngine_Object_o *y;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *go;
  UnityEngine_Object_o *x;
  UnityEngine_Playables_PlayableDirector_o *pUVar3;
  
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
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x000180760ff0;
      pUVar3 = (UnityEngine_Playables_PlayableDirector_o *)
               UnityEngine_GameObject__GetComponent<object>
                         ((UnityEngine_GameObject_o *)x,
                          _Method_UnityEngine_GameObject_GetComponent<PlayableDirector>__);
      this->playableDirector = pUVar3;
      func_0x00018044ee10(&this->playableDirector,pUVar3);
      this->prevGameObject = (UnityEngine_GameObject_o *)x;
      func_0x00018044ee10(&this->prevGameObject,x);
    }
    return;
  }
code_r0x000180760ff0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x761000


int32_t BehaviorDesigner_Runtime_Tasks_Unity_Timeline_IsPaused__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_Timeline_IsPaused_o *__this,
                  MethodInfo *method)

{
  UnityEngine_Playables_PlayableDirector_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  
  pUVar1 = this->playableDirector;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    pUVar1 = this->playableDirector;
    if (pUVar1 != (UnityEngine_Playables_PlayableDirector_o *)0x0) {
      iVar4 = UnityEngine_Playables_PlayableDirector__get_state(pUVar1);
      return 2 - (uint)(iVar4 != 0);
    }
    /*NullRef*/ THROW();
    return iVar4;
  }
  UnityEngine_Debug__LogWarning(_Str_PlayableDirector_is_null);
  return 1;
}


// RVA 0x760ef0


void BehaviorDesigner_Runtime_Tasks_Unity_Timeline_IsPaused__OnReset
               (BehaviorDesigner_Runtime_Tasks_BehaviorReference_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  BehaviorDesigner_Runtime_ExternalBehavior_array **ppBVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->externalBehaviors = (BehaviorDesigner_Runtime_ExternalBehavior_array *)0x0;
  ppBVar3 = &this->externalBehaviors;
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


