// RVA 0x20c0040


bool MoreMountains_TopDownEngine_Character_<ChangeCharacterConditionTemporarilyCo>d__112__MoveNext
               (MoreMountains_TopDownEngine_Character__ChangeCharacterConditionTemporarilyCo_d__112_o
                *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar2;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__c *pMVar3;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar4;
  code *pcVar5;
  bool bVar6;
  undefined1 uVar7;
  int iVar8;
  int32_t iVar9;
  Il2CppObject *pIVar10;
  MethodInfo *method_00;
  float in_XMM1_Da;
  
  iVar8 = this->__1__state;
  pMVar1 = this->__4__this;
  if (iVar8 != 0) {
    if (iVar8 == 1) {
      this->__1__state = -1;
      if ((pMVar1 == (MoreMountains_TopDownEngine_Character_o *)0x0) ||
         (pMVar2 = (pMVar1->fields).ConditionState,
         pMVar2 == (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0)
         ) goto code_r0x0001820c025e;
      (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)();
      if (this->disableGravity != false) {
        pMVar4 = (pMVar1->fields)._controller;
        bVar6 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0);
        if (bVar6) {
          pMVar4 = (pMVar1->fields)._controller;
          if (pMVar4 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0)
          goto code_r0x0001820c025e;
          (pMVar4->fields).GravityActive = true;
        }
      }
    }
    return false;
  }
  this->__1__state = -1;
  if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
    if ((pMVar1->fields)._lastState != this->newCondition) {
      pMVar2 = (pMVar1->fields).ConditionState;
      if (pMVar2 == (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0
         ) goto code_r0x0001820c025e;
      iVar8 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                        (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
      if (iVar8 != this->newCondition) {
        pMVar2 = (pMVar1->fields).ConditionState;
        if (pMVar2 == (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)
                      0x0) goto code_r0x0001820c025e;
        iVar9 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                          (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
        (pMVar1->fields)._lastState = iVar9;
      }
    }
    pMVar2 = (pMVar1->fields).ConditionState;
    if (pMVar2 != (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0)
    {
      pMVar3 = pMVar2->klass;
      method_00 = (pMVar3->vtable)._12_ChangeState.method;
      (*(pMVar3->vtable)._12_ChangeState.methodPtr)();
      if ((this->resetControllerForces != false) &&
         (pMVar4 = (pMVar1->fields)._controller,
         pMVar4 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0)) {
        UnityEngine_Rendering_MousePositionDebug__GetMouseClickPosition
                  ((UnityEngine_Rendering_MousePositionDebug_o *)0x0,in_XMM1_Da,method_00);
        (*(pMVar4->klass->vtable)._38_SetMovement.methodPtr)(pMVar4);
      }
      if (this->disableGravity != false) {
        pMVar4 = (pMVar1->fields)._controller;
        bVar6 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0);
        if (bVar6) {
          pMVar4 = (pMVar1->fields)._controller;
          if (pMVar4 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0)
          goto code_r0x0001820c025e;
          (pMVar4->fields).GravityActive = false;
        }
      }
      pIVar10 = (Il2CppObject *)
                MoreMountains_Tools_MMCoroutine__WaitFor
                          (this->duration);
      this->__2__current = pIVar10;
      func_0x00018044ee10(&this->__2__current,pIVar10);
      this->__1__state = 1;
      return true;
    }
  }
code_r0x0001820c025e:
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x20c0270


void MoreMountains_TopDownEngine_Character_<ChangeCharacterConditionTemporarilyCo>d__112__System_Collections_IEnumerator_Reset
               (MoreMountains_TopDownEngine_Character__ChangeCharacterConditionTemporarilyCo_d__112_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_TopDownEngine_Character_<ChangeCharacterConditionTemporarilyCo>d__112_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


