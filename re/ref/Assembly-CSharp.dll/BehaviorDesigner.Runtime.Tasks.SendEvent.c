// RVA 0x766e20


void BehaviorDesigner_Runtime_Tasks_SendEvent__OnStart
               (BehaviorDesigner_Runtime_Tasks_SendEvent_o *__this,MethodInfo *method)

{
  int iVar1;
  uint32_t uVar2;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  BehaviorDesigner_Runtime_SharedInt_o *__this_01;
  BehaviorDesigner_Runtime_BehaviorTree_o *x;
  code *pcVar3;
  bool bVar4;
  uint32_t uVar5;
  UnityEngine_GameObject_o *pUVar6;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *pUVar7;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUVar8;
  uint uVar9;
  
  __this_00 = this->targetGameObject;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    pUVar6 = (UnityEngine_GameObject_o *)
             BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                       ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                        _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
    pUVar6 = BehaviorDesigner_Runtime_Tasks_Task__GetDefaultGameObject
                       ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,pUVar6);
    if ((pUVar6 != (UnityEngine_GameObject_o *)0x0) &&
       (pUVar7 = UnityEngine_GameObject__GetComponents<object>
                           (pUVar6,_Method_UnityEngine_GameObject_GetComponents<BehaviorTree>__),
       pUVar7 != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0)) {
      iVar1 = (int)pUVar7->max_length;
      if (iVar1 == 1) {
        if ((int)pUVar7->max_length == 0) goto code_r0x000180766fb1;
        pUVar8 = pUVar7->m_Items[0].klass;
      }
      else {
        if (iVar1 < 2) {
          return;
        }
        for (uVar9 = 0; (int)uVar9 < (int)pUVar7->max_length; uVar9 = uVar9 + 1) {
          if ((uint)pUVar7->max_length <= uVar9) goto code_r0x000180766fb1;
          pUVar8 = (&pUVar7->m_Items[0].klass)[(int)uVar9];
          if ((pUVar8 == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)0x0) ||
             (__this_01 = this->group,
             __this_01 == (BehaviorDesigner_Runtime_SharedInt_o *)0x0)) goto code_r0x000180766fab;
          uVar2 = (pUVar8->_1).byval_arg.bits;
          uVar5 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                            ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_01,
                             _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
          if (uVar2 == uVar5) {
            if ((uint)pUVar7->max_length <= uVar9) goto code_r0x000180766fb1;
            this->behaviorTree =
                 (BehaviorDesigner_Runtime_BehaviorTree_o *)(&pUVar7->m_Items[0].klass)[(int)uVar9];
            func_0x00018044ee10(&this->behaviorTree);
            break;
          }
        }
        x = this->behaviorTree;
        bVar4 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
        if (!bVar4) {
          return;
        }
        if ((int)pUVar7->max_length == 0) {
code_r0x000180766fb1:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pUVar8 = pUVar7->m_Items[0].klass;
      }
      this->behaviorTree = (BehaviorDesigner_Runtime_BehaviorTree_o *)pUVar8;
      func_0x00018044ee10(&this->behaviorTree);
      return;
    }
  }
code_r0x000180766fab:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x766fc0


int32_t BehaviorDesigner_Runtime_Tasks_SendEvent__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_SendEvent_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_BehaviorTree_o *x;
  BehaviorDesigner_Runtime_SharedString_o *pBVar1;
  BehaviorDesigner_Runtime_Behavior_o *pBVar2;
  BehaviorDesigner_Runtime_SharedVariable_o *pBVar3;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  System_String_o *pSVar7;
  Il2CppObject *pIVar8;
  Il2CppObject *pIVar9;
  Il2CppObject *arg3;
  
  x = this->behaviorTree;
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (!bVar5) {
    if ((this->argument1 == (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) ||
       (bVar5 = BehaviorDesigner_Runtime_SharedVariable__get_IsNone
                          (this->argument1), bVar5)) {
      pBVar1 = this->eventName;
      if (pBVar1 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
        pBVar2 = (BehaviorDesigner_Runtime_Behavior_o *)this->behaviorTree;
        pSVar7 = (System_String_o *)
                 BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                           ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
        if (pBVar2 != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
          BehaviorDesigner_Runtime_Behavior__SendEvent(pBVar2,pSVar7);
          return 2;
        }
      }
    }
    else if ((this->argument2 == (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) ||
            (bVar5 = BehaviorDesigner_Runtime_SharedVariable__get_IsNone
                               (this->argument2), bVar5)) {
      pBVar1 = this->eventName;
      if (pBVar1 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
        pBVar2 = (BehaviorDesigner_Runtime_Behavior_o *)this->behaviorTree;
        pSVar7 = (System_String_o *)
                 BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                           ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
        pBVar3 = this->argument1;
        if ((pBVar3 != (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) &&
           (pIVar8 = (Il2CppObject *)
                     (*(code *)pBVar3->klass[1]._1.image)(pBVar3,pBVar3->klass[1]._1.gc_desc),
           pBVar2 != (BehaviorDesigner_Runtime_Behavior_o *)0x0)) {
          BehaviorDesigner_Runtime_Behavior__SendEvent<object>
                    (pBVar2,pSVar7,pIVar8,
                     _Method_BehaviorDesigner_Runtime_Behavior_SendEvent<object>__);
          return 2;
        }
      }
    }
    else if ((this->argument3 == (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) ||
            (bVar5 = BehaviorDesigner_Runtime_SharedVariable__get_IsNone
                               (this->argument3), bVar5)) {
      pBVar1 = this->eventName;
      if (pBVar1 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
        pBVar2 = (BehaviorDesigner_Runtime_Behavior_o *)this->behaviorTree;
        pSVar7 = (System_String_o *)
                 BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                           ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
        pBVar3 = this->argument1;
        if (pBVar3 != (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
          pIVar8 = (Il2CppObject *)
                   (*(code *)pBVar3->klass[1]._1.image)(pBVar3,pBVar3->klass[1]._1.gc_desc);
          pBVar3 = this->argument2;
          if ((pBVar3 != (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) &&
             (pIVar9 = (Il2CppObject *)
                       (*(code *)pBVar3->klass[1]._1.image)(pBVar3,pBVar3->klass[1]._1.gc_desc),
             pBVar2 != (BehaviorDesigner_Runtime_Behavior_o *)0x0)) {
            BehaviorDesigner_Runtime_Behavior__SendEvent<object__object>
                      (pBVar2,pSVar7,pIVar8,pIVar9,
                       _Method_BehaviorDesigner_Runtime_Behavior_SendEvent<object__object>__);
            return 2;
          }
        }
      }
    }
    else {
      pBVar1 = this->eventName;
      if (pBVar1 != (BehaviorDesigner_Runtime_SharedString_o *)0x0) {
        pBVar2 = (BehaviorDesigner_Runtime_Behavior_o *)this->behaviorTree;
        pSVar7 = (System_String_o *)
                 BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                           ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar1,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
        pBVar3 = this->argument1;
        if (pBVar3 != (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
          pIVar8 = (Il2CppObject *)
                   (*(code *)pBVar3->klass[1]._1.image)(pBVar3,pBVar3->klass[1]._1.gc_desc);
          pBVar3 = this->argument2;
          if (pBVar3 != (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
            pIVar9 = (Il2CppObject *)
                     (*(code *)pBVar3->klass[1]._1.image)(pBVar3,pBVar3->klass[1]._1.gc_desc);
            pBVar3 = this->argument3;
            if ((pBVar3 != (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) &&
               (arg3 = (Il2CppObject *)
                       (*(code *)pBVar3->klass[1]._1.image)(pBVar3,pBVar3->klass[1]._1.gc_desc),
               pBVar2 != (BehaviorDesigner_Runtime_Behavior_o *)0x0)) {
              BehaviorDesigner_Runtime_Behavior__SendEvent<object__object__object>
                        (pBVar2,pSVar7,pIVar8,pIVar9,arg3,
                         _Method_BehaviorDesigner_Runtime_Behavior_SendEvent<object__object__object>__
                        );
              return 2;
            }
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return iVar6;
  }
  return 1;
}


// RVA 0x766dc0


void BehaviorDesigner_Runtime_Tasks_SendEvent__OnReset
               (BehaviorDesigner_Runtime_Tasks_SendEvent_o *__this,MethodInfo *method)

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


