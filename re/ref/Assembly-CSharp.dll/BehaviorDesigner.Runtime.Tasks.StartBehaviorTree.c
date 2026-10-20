// RVA 0x76b860


void BehaviorDesigner_Runtime_Tasks_StartBehaviorTree__OnStart
               (BehaviorDesigner_Runtime_Tasks_StartBehaviorTree_o *__this,MethodInfo *method)

{
  uint32_t uVar1;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  BehaviorDesigner_Runtime_SharedInt_o *__this_01;
  BehaviorDesigner_Runtime_Behavior_o *pBVar2;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *pBVar3;
  System_String_o *name;
  code *pcVar4;
  bool bVar5;
  uint32_t uVar6;
  UnityEngine_GameObject_o *pUVar7;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *pUVar8;
  System_Collections_Generic_List_SharedVariable__o *__this_02;
  Il2CppObject *pIVar9;
  BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *value;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUVar10;
  int iVar11;
  uint uVar12;
  
  __this_00 = this->behaviorGameObject;
  if (__this_00 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) goto code_r0x00018076bb5a;
  pUVar7 = (UnityEngine_GameObject_o *)
           BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                     ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                      _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
  pUVar7 = BehaviorDesigner_Runtime_Tasks_Task__GetDefaultGameObject
                     ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,pUVar7);
  if ((pUVar7 == (UnityEngine_GameObject_o *)0x0) ||
     (pUVar8 = UnityEngine_GameObject__GetComponents<object>
                         (pUVar7,_Method_UnityEngine_GameObject_GetComponents<Behavior>__),
     pUVar8 == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0))
  goto code_r0x00018076bb5a;
  iVar11 = (int)pUVar8->max_length;
  if (iVar11 == 1) {
    if ((int)pUVar8->max_length == 0) {
code_r0x00018076bb60:
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pUVar10 = pUVar8->m_Items[0].klass;
code_r0x00018076ba03:
    this->behavior = (BehaviorDesigner_Runtime_Behavior_o *)pUVar10;
    func_0x00018044ee10(&this->behavior);
  }
  else if (1 < iVar11) {
    for (uVar12 = 0; (int)uVar12 < (int)pUVar8->max_length; uVar12 = uVar12 + 1) {
      if ((uint)pUVar8->max_length <= uVar12) goto code_r0x00018076bb60;
      pUVar10 = (&pUVar8->m_Items[0].klass)[(int)uVar12];
      if ((pUVar10 == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)0x0) ||
         (__this_01 = this->group,
         __this_01 == (BehaviorDesigner_Runtime_SharedInt_o *)0x0)) goto code_r0x00018076bb5a;
      uVar1 = (pUVar10->_1).byval_arg.bits;
      uVar6 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                        ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_01,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<int>_get_Value__);
      if (uVar1 == uVar6) {
        if ((uint)pUVar8->max_length <= uVar12) goto code_r0x00018076bb60;
        this->behavior =
             (BehaviorDesigner_Runtime_Behavior_o *)(&pUVar8->m_Items[0].klass)[(int)uVar12];
        func_0x00018044ee10(&this->behavior);
        break;
      }
    }
    pBVar2 = this->behavior;
    bVar5 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pBVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar5) {
      if ((int)pUVar8->max_length == 0) goto code_r0x00018076bb60;
      pUVar10 = pUVar8->m_Items[0].klass;
      goto code_r0x00018076ba03;
    }
  }
  pBVar2 = this->behavior;
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pBVar2,(UnityEngine_Object_o *)0x0);
  if (!bVar5) {
    return;
  }
  pBVar2 = this->super.super.owner;
  if (pBVar2 != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
    __this_02 = BehaviorDesigner_Runtime_Behavior__GetAllVariables(pBVar2);
    if (__this_02 != (System_Collections_Generic_List_SharedVariable__o *)0x0) {
      pBVar3 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
               this->synchronizeVariables;
      if (pBVar3 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0)
      goto code_r0x00018076bb5a;
      bVar5 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                        (pBVar3,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
      if (bVar5) {
        for (iVar11 = 0; iVar11 < (__this_02->fields)._size; iVar11 = iVar11 + 1) {
          pBVar2 = this->behavior;
          pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)__this_02,iVar11,
                              _Method_System_Collections_Generic_List<SharedVariable>_get_Item__);
          if (pIVar9 == (Il2CppObject *)0x0) goto code_r0x00018076bb5a;
          name = (System_String_o *)pIVar9[1].monitor;
          pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)__this_02,iVar11,
                              _Method_System_Collections_Generic_List<SharedVariable>_get_Item__);
          if (pBVar2 == (BehaviorDesigner_Runtime_Behavior_o *)0x0) goto code_r0x00018076bb5a;
          BehaviorDesigner_Runtime_Behavior__SetVariableValue(pBVar2,name,pIVar9);
        }
      }
    }
    pBVar2 = this->behavior;
    if (pBVar2 != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
      BehaviorDesigner_Runtime_Behavior__EnableBehavior(pBVar2);
      pBVar3 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->waitForCompletion
      ;
      if (pBVar3 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
        bVar5 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                          (pBVar3,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__)
        ;
        if (bVar5) {
          pBVar2 = this->behavior;
          this->behaviorComplete = false;
          value = (BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *)
                  func_0x00018044fd60(BehaviorDesigner_Runtime_Behavior_BehaviorHandler_TypeInfo);
          System_Action<object>___ctor();
          if (pBVar2 == (BehaviorDesigner_Runtime_Behavior_o *)0x0) goto code_r0x00018076bb5a;
          BehaviorDesigner_Runtime_Behavior__add_OnBehaviorEnd(pBVar2,value);
        }
        return;
      }
    }
  }
code_r0x00018076bb5a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x76bb70


int32_t BehaviorDesigner_Runtime_Tasks_StartBehaviorTree__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_StartBehaviorTree_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_Behavior_o *x;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_00;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  
  x = this->behavior;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    return 1;
  }
  __this_00 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->waitForCompletion;
  if (__this_00 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
    /*NullRef*/ THROW();
    return iVar3;
  }
  bVar2 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                    (__this_00,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
  if (bVar2) {
    return 3 - (uint)(this->behaviorComplete != false);
  }
  return 2;
}


// RVA 0x76b700


void BehaviorDesigner_Runtime_Tasks_StartBehaviorTree__OnEnd
               (BehaviorDesigner_Runtime_Tasks_StartBehaviorTree_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_Behavior_o *pBVar1;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_00;
  code *pcVar2;
  BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *value;
  bool bVar3;
  
  pBVar1 = this->behavior;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                this->waitForCompletion;
    if (__this_00 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
DAT_18076b7e0:
      /*NullRef*/ THROW();
      return;
    }
    bVar3 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                      (__this_00,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
    if (bVar3) {
      pBVar1 = this->behavior;
      value = (BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *)
              func_0x00018044fd60(BehaviorDesigner_Runtime_Behavior_BehaviorHandler_TypeInfo);
      System_Action<object>___ctor();
      if (pBVar1 == (BehaviorDesigner_Runtime_Behavior_o *)0x0) goto DAT_18076b7e0;
      BehaviorDesigner_Runtime_Behavior__remove_OnBehaviorEnd(pBVar1,value);
    }
  }
  return;
}


// RVA 0x76b7f0


void BehaviorDesigner_Runtime_Tasks_StartBehaviorTree__OnReset
               (BehaviorDesigner_Runtime_Tasks_StartBehaviorTree_o *__this,MethodInfo *method)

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


// RVA 0x76bc30


void BehaviorDesigner_Runtime_Tasks_StartBehaviorTree___ctor
               (BehaviorDesigner_Runtime_Tasks_StopBehaviorTree_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedBool_o *pBVar1;
  
  pBVar1 = BehaviorDesigner_Runtime_SharedBool__op_Implicit(false);
  this->pauseBehavior = pBVar1;
  func_0x00018044ee10(&this->pauseBehavior,pBVar1);
  this->super.super.id = -1;
  this->super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.friendlyName);
  this->super.super.instant = true;
  this->super.super.referenceID = -1;
  return;
}


