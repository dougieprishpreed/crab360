// RVA 0x78a980


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityGameObject_FindWithTag__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityGameObject_FindWithTag_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_00;
  BehaviorDesigner_Runtime_SharedString_o *__this_01;
  code *pcVar1;
  bool bVar2;
  uint uVar3;
  int32_t iVar4;
  System_String_o *pSVar5;
  UnityEngine_GameObject_o *value;
  UnityEngine_GameObject_array *pUVar6;
  UnityEngine_Object_o *x;
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar7;
  
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->random;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
    bVar2 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                      (__this_00,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
    __this_01 = this->tag;
    if (__this_01 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
      if (bVar2) {
        pSVar5 = (System_String_o *)
                 BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                           ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_01,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
        pUVar6 = UnityEngine_GameObject__FindGameObjectsWithTag(pSVar5);
        if (pUVar6 == (UnityEngine_GameObject_array *)0x0) {
          return 1;
        }
        if (pUVar6->max_length == 0) {
          return 1;
        }
        pBVar7 = this->storeValue;
        uVar3 = UnityEngine_Random__Range(0,(int32_t)pUVar6->max_length);
        if ((uint)pUVar6->max_length <= uVar3) {
          /*IndexOutOfRange*/ THROW();
          return iVar4;
        }
        if (pBVar7 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) goto code_r0x00018078aaf8;
        value = pUVar6->m_Items[(int)uVar3];
      }
      else {
        pBVar7 = this->storeValue;
        pSVar5 = (System_String_o *)
                 BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                           ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_01,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
        value = UnityEngine_GameObject__FindWithTag(pSVar5);
        if (pBVar7 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) goto code_r0x00018078aaf8;
      }
      BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar7,(Il2CppObject *)value,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
      pBVar7 = this->storeValue;
      if (pBVar7 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
        x = (UnityEngine_Object_o *)
            BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar7,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
        bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
        if (!bVar2) {
          return 1;
        }
        return 2;
      }
    }
  }
code_r0x00018078aaf8:
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x78a910


void BehaviorDesigner_Runtime_Tasks_Unity_UnityGameObject_FindWithTag__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityGameObject_FindWithTag_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedString_o *__this_00;
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar1;
  System_Action_T__o *pSVar2;
  code *pcVar3;
  
  __this_00 = this->tag;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
              ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,(Il2CppObject *)0x0,
               _Method_BehaviorDesigner_Runtime_SharedVariable<string>_set_Value__);
    pBVar1 = this->storeValue;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
      if ((pBVar1->fields).super.mSetter == (System_Action_T__o *)0x0) {
        (pBVar1->fields).super.mValue = (UnityEngine_GameObject_o *)0x0;
        func_0x00018044ee10(&(pBVar1->fields).super.mValue);
        return;
      }
      pSVar2 = (pBVar1->fields).super.mSetter;
      if (pSVar2 != (System_Action_T__o *)0x0) {
                                                (*(code *)(pSVar2->fields).super.super.invoke_impl)
                  ((pSVar2->fields).super.super.method_code,0,(pSVar2->fields).super.super.method);
        return;
      }
      FUN_18044fdc0(pBVar1,0,_Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__
                   );
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


