// RVA 0x78d3e0


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityGameObject_GetComponent__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityGameObject_GetComponent_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  BehaviorDesigner_Runtime_SharedObject_o *__this_01;
  BehaviorDesigner_Runtime_SharedString_o *__this_02;
  code *pcVar1;
  int32_t iVar2;
  UnityEngine_GameObject_o *pUVar3;
  System_String_o *type;
  UnityEngine_Component_o *value;
  
  __this_00 = this->targetGameObject;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    __this_01 = this->storeValue;
    pUVar3 = (UnityEngine_GameObject_o *)
             BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                       ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                        _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
    pUVar3 = BehaviorDesigner_Runtime_Tasks_Task__GetDefaultGameObject
                       ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,pUVar3);
    __this_02 = this->type;
    if (__this_02 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
      type = (System_String_o *)
             BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                       ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_02,
                        _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
      if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
        value = UnityEngine_GameObject__GetComponent(pUVar3,type);
        if (__this_01 != (BehaviorDesigner_Runtime_SharedObject_o *)0x0) {
          BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                    ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_01,(Il2CppObject *)value
                     ,_Method_BehaviorDesigner_Runtime_SharedVariable<Object>_set_Value__);
          return 2;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x78d350


void BehaviorDesigner_Runtime_Tasks_Unity_UnityGameObject_GetComponent__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityGameObject_GetComponent_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedString_o *__this_00;
  BehaviorDesigner_Runtime_SharedObject_o *pBVar1;
  System_Action_T__o *pSVar2;
  code *pcVar3;
  
  this->targetGameObject = (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0;
  func_0x00018044ee10(&this->targetGameObject,0);
  __this_00 = this->type;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
              ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,_Str_,
               _Method_BehaviorDesigner_Runtime_SharedVariable<string>_set_Value__);
    pBVar1 = this->storeValue;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedObject_o *)0x0) {
      if ((pBVar1->fields).super.mSetter == (System_Action_T__o *)0x0) {
        (pBVar1->fields).super.mValue = (UnityEngine_Object_o *)0x0;
        func_0x00018044ee10(&(pBVar1->fields).super.mValue);
        return;
      }
      pSVar2 = (pBVar1->fields).super.mSetter;
      if (pSVar2 != (System_Action_T__o *)0x0) {
                                                (*(code *)(pSVar2->fields).super.super.invoke_impl)
                  ((pSVar2->fields).super.super.method_code,0,(pSVar2->fields).super.super.method);
        return;
      }
      FUN_18044fdc0(pBVar1,0,_Method_BehaviorDesigner_Runtime_SharedVariable<Object>_set_Value__);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


