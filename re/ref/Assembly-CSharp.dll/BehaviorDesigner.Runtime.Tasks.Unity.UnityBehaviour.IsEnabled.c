// RVA 0x792090


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityBehaviour_IsEnabled__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityBehaviour_IsEnabled_o *__this,
                  MethodInfo *method)

{
  byte bVar1;
  Il2CppClass **ppIVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  UnityEngine_Behaviour_o *pUVar6;
  UnityEngine_Behaviour_o *__this_00;
  
  if (this->specifiedObject != (BehaviorDesigner_Runtime_SharedObject_o *)0x0) {
    pUVar6 = (UnityEngine_Behaviour_o *)
             BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                       ((BehaviorDesigner_Runtime_SharedVariable_T__o *)
                        this->specifiedObject,
                        _Method_BehaviorDesigner_Runtime_SharedVariable<Object>_get_Value__);
    if (pUVar6 != (UnityEngine_Behaviour_o *)0x0) {
      bVar1 = (UnityEngine_Behaviour_TypeInfo->_2).naturalAligment;
      if ((bVar1 <= (((Il2CppClass *)pUVar6->klass)->_2).naturalAligment) &&
         (ppIVar2 = (((Il2CppClass *)pUVar6->klass)->_2).typeHierarchy,
         ppIVar2[(ulonglong)bVar1 - 1] == (Il2CppClass *)UnityEngine_Behaviour_TypeInfo)) {
        __this_00 = (UnityEngine_Behaviour_o *)0x0;
        if (ppIVar2[(ulonglong)(UnityEngine_Behaviour_TypeInfo->_2).naturalAligment - 1] ==
            (Il2CppClass *)UnityEngine_Behaviour_TypeInfo) {
          __this_00 = pUVar6;
        }
        bVar4 = UnityEngine_Behaviour__get_enabled(__this_00);
        return bVar4 + 1;
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar5;
}


// RVA 0x792040


void BehaviorDesigner_Runtime_Tasks_Unity_UnityBehaviour_IsEnabled__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityBehaviour_IsEnabled_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedObject_o *pBVar1;
  System_Action_T__o *pSVar2;
  code *pcVar3;
  
  if (this->specifiedObject == (BehaviorDesigner_Runtime_SharedObject_o *)0x0) {
    return;
  }
  pBVar1 = this->specifiedObject;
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


