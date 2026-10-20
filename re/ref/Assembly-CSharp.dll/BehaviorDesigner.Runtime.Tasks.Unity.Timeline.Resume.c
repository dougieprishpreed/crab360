// RVA 0x765dd0


void BehaviorDesigner_Runtime_Tasks_Unity_Timeline_Resume__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_Timeline_Resume_o *__this,MethodInfo *method)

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
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x000180765eb4;
      pUVar3 = (UnityEngine_Playables_PlayableDirector_o *)
               UnityEngine_GameObject__GetComponent<object>
                         ((UnityEngine_GameObject_o *)x,
                          _Method_UnityEngine_GameObject_GetComponent<PlayableDirector>__);
      this->playableDirector = pUVar3;
      func_0x00018044ee10(&this->playableDirector,pUVar3);
      this->prevGameObject = (UnityEngine_GameObject_o *)x;
      func_0x00018044ee10(&this->prevGameObject,x);
    }
    this->playbackStarted = false;
    return;
  }
code_r0x000180765eb4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x765ec0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_Timeline_Resume__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_Timeline_Resume_o *__this,MethodInfo *method
                  )

{
  UnityEngine_Playables_PlayableDirector_o *pUVar1;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *pBVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  
  pUVar1 = this->playableDirector;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    UnityEngine_Debug__LogWarning(_Str_PlayableDirector_is_null);
    return 1;
  }
  if (this->playbackStarted == bVar4) {
    pUVar1 = this->playableDirector;
    if (pUVar1 != (UnityEngine_Playables_PlayableDirector_o *)0x0) {
      UnityEngine_Playables_PlayableDirector__Resume(pUVar1);
      pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->stopWhenComplete;
      this->playbackStarted = true;
      if (pBVar2 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
        bVar4 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                          (pBVar2,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__)
        ;
        if (!bVar4) {
          return 2;
        }
        return 3;
      }
    }
  }
  else {
    pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->stopWhenComplete;
    if (pBVar2 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
      bVar4 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                        (pBVar2,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
      if (!bVar4) {
        return 2;
      }
      pUVar1 = this->playableDirector;
      if (pUVar1 != (UnityEngine_Playables_PlayableDirector_o *)0x0) {
        iVar5 = UnityEngine_Playables_PlayableDirector__get_state(pUVar1);
        return (iVar5 == 1) + 2;
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar5;
}


