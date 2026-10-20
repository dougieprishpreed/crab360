// RVA 0x76bcd0


void BehaviorDesigner_Runtime_Tasks_StopBehaviorTree__OnStart
               (BehaviorDesigner_Runtime_Tasks_StopBehaviorTree_o *__this,MethodInfo *method)

{
  int iVar1;
  uint32_t uVar2;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  BehaviorDesigner_Runtime_SharedInt_o *__this_01;
  BehaviorDesigner_Runtime_Behavior_o *x;
  code *pcVar3;
  bool bVar4;
  uint32_t uVar5;
  UnityEngine_GameObject_o *pUVar6;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *pUVar7;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUVar8;
  uint uVar9;
  
  __this_00 = this->behaviorGameObject;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    pUVar6 = (UnityEngine_GameObject_o *)
             BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                       ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                        _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
    pUVar6 = BehaviorDesigner_Runtime_Tasks_Task__GetDefaultGameObject
                       ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,pUVar6);
    if ((pUVar6 != (UnityEngine_GameObject_o *)0x0) &&
       (pUVar7 = UnityEngine_GameObject__GetComponents<object>
                           (pUVar6,_Method_UnityEngine_GameObject_GetComponents<Behavior>__),
       pUVar7 != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0)) {
      iVar1 = (int)pUVar7->max_length;
      if (iVar1 == 1) {
        if ((int)pUVar7->max_length == 0) goto code_r0x00018076be4e;
        pUVar8 = pUVar7->m_Items[0].klass;
      }
      else {
        if (iVar1 < 2) {
          return;
        }
        for (uVar9 = 0; (int)uVar9 < (int)pUVar7->max_length; uVar9 = uVar9 + 1) {
          if ((uint)pUVar7->max_length <= uVar9) goto code_r0x00018076be4e;
          pUVar8 = (&pUVar7->m_Items[0].klass)[(int)uVar9];
          if ((pUVar8 == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)0x0) ||
             (__this_01 = this->group,
             __this_01 == (BehaviorDesigner_Runtime_SharedInt_o *)0x0)) goto code_r0x00018076be48;
          uVar2 = (pUVar8->_1).byval_arg.bits;
          uVar5 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                            ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_01,
                             _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
          if (uVar2 == uVar5) {
            if ((uint)pUVar7->max_length <= uVar9) goto code_r0x00018076be4e;
            this->behavior =
                 (BehaviorDesigner_Runtime_Behavior_o *)(&pUVar7->m_Items[0].klass)[(int)uVar9];
            func_0x00018044ee10(&this->behavior);
            break;
          }
        }
        x = this->behavior;
        bVar4 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
        if (!bVar4) {
          return;
        }
        if ((int)pUVar7->max_length == 0) {
code_r0x00018076be4e:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pUVar8 = pUVar7->m_Items[0].klass;
      }
      this->behavior = (BehaviorDesigner_Runtime_Behavior_o *)pUVar8;
      func_0x00018044ee10(&this->behavior);
      return;
    }
  }
code_r0x00018076be48:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x76be60


int32_t BehaviorDesigner_Runtime_Tasks_StopBehaviorTree__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_StopBehaviorTree_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_Behavior_o *pBVar1;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_00;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  
  pBVar1 = this->behavior;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->pauseBehavior;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
      pBVar1 = this->behavior;
      bVar3 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                        (__this_00,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__
                        );
      if (pBVar1 != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
        BehaviorDesigner_Runtime_Behavior__DisableBehavior(pBVar1,bVar3);
        return 2;
      }
    }
    /*NullRef*/ THROW();
    return iVar4;
  }
  return 1;
}


// RVA 0x76bc70


void BehaviorDesigner_Runtime_Tasks_StopBehaviorTree__OnReset
               (BehaviorDesigner_Runtime_Tasks_StopBehaviorTree_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  BehaviorDesigner_Runtime_SharedGameObject_o **ppBVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->behaviorGameObject = (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0;
  ppBVar3 = &this->behaviorGameObject;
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


