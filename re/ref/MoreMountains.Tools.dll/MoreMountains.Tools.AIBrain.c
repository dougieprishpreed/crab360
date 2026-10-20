// RVA 0x1ff6420


MoreMountains_Tools_AIAction_array *
MoreMountains_Tools_AIBrain__GetAttachedActions
          (MoreMountains_Tools_AIBrain_o *__this,MethodInfo *method)

{
  System_RuntimeTypeHandle_o handle;
  code *pcVar1;
  System_Type_o *type;
  System_Array_o *pSVar2;
  longlong lVar3;
  MoreMountains_Tools_AIAction_array *pMVar4;
  UnityEngine_GameObject_o *__this_00;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  lVar3 = _Method_UnityEngine_GameObject_GetComponentsInChildren<AIAction>__;
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    if (*(longlong *)(_Method_UnityEngine_GameObject_GetComponentsInChildren<AIAction>__ + 0x38) ==
        0) {
      FUN_18044d6b0(_Method_UnityEngine_GameObject_GetComponentsInChildren<AIAction>__);
    }
    lVar3 = **(longlong **)(lVar3 + 0x38);
    if (*(longlong *)(lVar3 + 0x38) == 0) {
      FUN_18044d6b0(lVar3);
    }
    handle.fields.value =
         (System_RuntimeTypeHandle_Fields)
         (*(System_RuntimeTypeHandle_Fields **)(lVar3 + 0x38))->value;
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    type = System_Type__GetTypeFromHandle(handle);
    pSVar2 = UnityEngine_GameObject__GetComponentsInternal
                       (__this_00,type,true,true,false,false,(Il2CppObject *)0x0);
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0x38) + 8);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    if (pSVar2 == (System_Array_o *)0x0) {
      pMVar4 = (MoreMountains_Tools_AIAction_array *)0x0;
    }
    else {
      pMVar4 = (MoreMountains_Tools_AIAction_array *)func_0x00018044ee30(pSVar2,lVar3);
      if (pMVar4 == (MoreMountains_Tools_AIAction_array *)0x0) {
        FUN_18044ee50(pSVar2,lVar3);
        pcVar1 = (code *)swi(3);
        pMVar4 = (MoreMountains_Tools_AIAction_array *)(*pcVar1)();
        return pMVar4;
      }
    }
    return pMVar4;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pMVar4 = (MoreMountains_Tools_AIAction_array *)(*pcVar1)();
  return pMVar4;
}


// RVA 0x1ff6470


MoreMountains_Tools_AIDecision_array *
MoreMountains_Tools_AIBrain__GetAttachedDecisions
          (MoreMountains_Tools_AIBrain_o *__this,MethodInfo *method)

{
  System_RuntimeTypeHandle_o handle;
  code *pcVar1;
  System_Type_o *type;
  System_Array_o *pSVar2;
  longlong lVar3;
  MoreMountains_Tools_AIDecision_array *pMVar4;
  UnityEngine_GameObject_o *__this_00;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  lVar3 = _Method_UnityEngine_GameObject_GetComponentsInChildren<AIDecision>__;
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    if (*(longlong *)(_Method_UnityEngine_GameObject_GetComponentsInChildren<AIDecision>__ + 0x38)
        == 0) {
      FUN_18044d6b0(_Method_UnityEngine_GameObject_GetComponentsInChildren<AIDecision>__);
    }
    lVar3 = **(longlong **)(lVar3 + 0x38);
    if (*(longlong *)(lVar3 + 0x38) == 0) {
      FUN_18044d6b0(lVar3);
    }
    handle.fields.value =
         (System_RuntimeTypeHandle_Fields)
         (*(System_RuntimeTypeHandle_Fields **)(lVar3 + 0x38))->value;
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    type = System_Type__GetTypeFromHandle(handle);
    pSVar2 = UnityEngine_GameObject__GetComponentsInternal
                       (__this_00,type,true,true,false,false,(Il2CppObject *)0x0);
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0x38) + 8);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    if (pSVar2 == (System_Array_o *)0x0) {
      pMVar4 = (MoreMountains_Tools_AIDecision_array *)0x0;
    }
    else {
      pMVar4 = (MoreMountains_Tools_AIDecision_array *)func_0x00018044ee30(pSVar2,lVar3);
      if (pMVar4 == (MoreMountains_Tools_AIDecision_array *)0x0) {
        FUN_18044ee50(pSVar2,lVar3);
        pcVar1 = (code *)swi(3);
        pMVar4 = (MoreMountains_Tools_AIDecision_array *)(*pcVar1)();
        return pMVar4;
      }
    }
    return pMVar4;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pMVar4 = (MoreMountains_Tools_AIDecision_array *)(*pcVar1)();
  return pMVar4;
}


// RVA 0x1ff65f0


void MoreMountains_Tools_AIBrain__OnEnable(MoreMountains_Tools_AIBrain_o *__this,MethodInfo *method)

{
  if (this->ResetBrainOnEnable != false) {
                                            (*(__this->klass->vtable)._17_ResetBrain.methodPtr)
              (__this,(__this->klass->vtable)._17_ResetBrain.method);
    return;
  }
  return;
}


// RVA 0x1ff5f90


void MoreMountains_Tools_AIBrain__Awake(MoreMountains_Tools_AIBrain_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar1;
  bool bVar2;
  MoreMountains_Tools_AIDecision_array *pMVar3;
  MoreMountains_Tools_AIAction_array *pMVar4;
  MethodInfo *method_00;
  float fVar5;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  undefined1 auStack_28 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_20;
  Il2CppObject *pIStack_18;
  
  auStack_28 = (undefined1  [8])0x0;
  pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pIStack_18 = (Il2CppObject *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)this->States;
  if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    FUN_18044fdc0();
  }
  else {
    method_00 = _Method_System_Collections_Generic_List<AIState>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
               (MethodInfo_DD9F30 *)_Method_System_Collections_Generic_List<AIState>_GetEnumerator__
              );
    auStack_28 = (undefined1  [8])auStack_40._0_8_;
    pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40._8_8_;
    pIStack_18 = pIStack_30;
    auStack_40._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
    auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                         _Method_System_Collections_Generic_List_Enumerator<AIState>_MoveNext__);
      if (!bVar2) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                   _Method_System_Collections_Generic_List_Enumerator<AIState>_Dispose__,method_00);
        pMVar3 = (MoreMountains_Tools_AIDecision_array *)
                 (*(__this->klass->vtable)._7_GetAttachedDecisions.methodPtr)
                           (__this,(__this->klass->vtable)._7_GetAttachedDecisions.method);
        this->_decisions = pMVar3;
        func_0x00018044ee10(&this->_decisions,pMVar3);
        pMVar4 = (MoreMountains_Tools_AIAction_array *)
                 (*(__this->klass->vtable)._6_GetAttachedActions.methodPtr)
                           (__this,(__this->klass->vtable)._6_GetAttachedActions.method);
        this->_actions = pMVar4;
        func_0x00018044ee10(&this->_actions,pMVar4);
        if (this->RandomizeFrequencies != false) {
          fVar5 = UnityEngine_Random__Range
                            (this->RandomActionFrequency.fields.x,
                             this->RandomActionFrequency.fields.y);
          this->ActionsFrequency = fVar5;
          fVar5 = UnityEngine_Random__Range
                            (this->RandomDecisionFrequency.fields.x,
                             this->RandomDecisionFrequency.fields.y);
          this->DecisionFrequency = fVar5;
        }
        return;
      }
      if (pIStack_18 == (Il2CppObject *)0x0) break;
      method_00 = pIStack_18->klass->vtable[4].method;
      (*pIStack_18->klass->vtable[4].methodPtr)(pIStack_18,__this);
    }
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x1ff6760


void MoreMountains_Tools_AIBrain__Start(MoreMountains_Tools_AIBrain_o *__this,MethodInfo *method)

{
  if (this->ResetBrainOnStart != false) {
                                            (*(__this->klass->vtable)._17_ResetBrain.methodPtr)
              (__this,(__this->klass->vtable)._17_ResetBrain.method);
    return;
  }
  return;
}


// RVA 0x1ff6940


void MoreMountains_Tools_AIBrain__Update(MoreMountains_Tools_AIBrain_o *__this,MethodInfo *method)

{
  float *pfVar1;
  MoreMountains_Tools_AIBrain_c *pMVar2;
  code *pcVar3;
  longlong lVar4;
  longlong *plVar5;
  float fVar6;
  float fVar7;
  
  if (((this->BrainActive != false) &&
      (lVar4 = (*(__this->klass->vtable)._4_get_CurrentState.methodPtr)
                         (__this,(__this->klass->vtable)._4_get_CurrentState.method), lVar4 != 0))
     && (fVar6 = UnityEngine_Time__get_timeScale(), fVar6 != 0.0)) {
    fVar6 = UnityEngine_Time__get_time();
    fVar6 = fVar6 - this->_lastActionsUpdate;
    pfVar1 = &this->ActionsFrequency;
    if (*pfVar1 <= fVar6 && fVar6 != *pfVar1) {
      plVar5 = (longlong *)
               (*(__this->klass->vtable)._4_get_CurrentState.methodPtr)
                         (__this,(__this->klass->vtable)._4_get_CurrentState.method);
      if (plVar5 == (longlong *)0x0) goto code_r0x000181ff6a67;
      (**(code **)(*plVar5 + 0x1a8))(plVar5,*(undefined8 *)(*plVar5 + 0x1b0));
      fVar6 = UnityEngine_Time__get_time();
      this->_lastActionsUpdate = fVar6;
    }
    if (this->BrainActive != false) {
      fVar6 = UnityEngine_Time__get_time();
      fVar6 = fVar6 - this->_lastDecisionsUpdate;
      pfVar1 = &this->DecisionFrequency;
      if (*pfVar1 <= fVar6 && fVar6 != *pfVar1) {
        plVar5 = (longlong *)
                 (*(__this->klass->vtable)._4_get_CurrentState.methodPtr)
                           (__this,(__this->klass->vtable)._4_get_CurrentState.method);
        if (plVar5 == (longlong *)0x0) {
code_r0x000181ff6a67:
          /*NullRef*/ THROW();
          return;
        }
        (**(code **)(*plVar5 + 0x1b8))(plVar5,*(undefined8 *)(*plVar5 + 0x1c0));
        fVar6 = UnityEngine_Time__get_time();
        this->_lastDecisionsUpdate = fVar6;
      }
      fVar6 = this->TimeInThisState;
      fVar7 = UnityEngine_Time__get_deltaTime();
      pMVar2 = __this->klass;
      this->TimeInThisState = fVar7 + fVar6;
      (*(pMVar2->vtable)._16_StoreLastKnownPosition.methodPtr)
                (__this,(pMVar2->vtable)._16_StoreLastKnownPosition.method);
    }
  }
  return;
}


// RVA 0x1ff6820


void MoreMountains_Tools_AIBrain__TransitionToState
               (MoreMountains_Tools_AIBrain_o *__this,System_String_o *newStateName,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  longlong *plVar4;
  MoreMountains_Tools_AIState_o *pMVar5;
  
  lVar3 = (*(__this->klass->vtable)._4_get_CurrentState.methodPtr)
                    (__this,(__this->klass->vtable)._4_get_CurrentState.method);
  if (lVar3 != 0) {
    lVar3 = (*(__this->klass->vtable)._4_get_CurrentState.methodPtr)
                      (__this,(__this->klass->vtable)._4_get_CurrentState.method);
    if (lVar3 == 0) goto code_r0x000181ff692f;
    bVar2 = System_String__op_Inequality
                      (newStateName,*(System_String_o **)(lVar3 + 0x10));
    if (!bVar2) {
      return;
    }
    plVar4 = (longlong *)
             (*(__this->klass->vtable)._4_get_CurrentState.methodPtr)
                       (__this,(__this->klass->vtable)._4_get_CurrentState.method);
    if (plVar4 == (longlong *)0x0) goto code_r0x000181ff692f;
    (**(code **)(*plVar4 + 0x198))(plVar4,*(undefined8 *)(*plVar4 + 0x1a0));
    (*(__this->klass->vtable)._13_OnExitState.methodPtr)
              (__this,(__this->klass->vtable)._13_OnExitState.method);
  }
  pMVar5 = MoreMountains_Tools_AIBrain__FindState(__this,newStateName);
  (*(__this->klass->vtable)._5_set_CurrentState.methodPtr)
            (__this,pMVar5,(__this->klass->vtable)._5_set_CurrentState.method);
  lVar3 = (*(__this->klass->vtable)._4_get_CurrentState.methodPtr)
                    (__this,(__this->klass->vtable)._4_get_CurrentState.method);
  if (lVar3 != 0) {
    plVar4 = (longlong *)
             (*(__this->klass->vtable)._4_get_CurrentState.methodPtr)
                       (__this,(__this->klass->vtable)._4_get_CurrentState.method);
    if (plVar4 == (longlong *)0x0) {
code_r0x000181ff692f:
      /*NullRef*/ THROW();
      return;
    }
    (**(code **)(*plVar4 + 0x188))(plVar4,*(undefined8 *)(*plVar4 + 400));
  }
  return;
}


// RVA 0x1ff6610


void MoreMountains_Tools_AIBrain__OnExitState
               (MoreMountains_Tools_AIBrain_o *__this,MethodInfo *method)

{
  this->TimeInThisState = 0.0;
  return;
}


// RVA 0x1ff6560


void MoreMountains_Tools_AIBrain__InitializeDecisions
               (MoreMountains_Tools_AIBrain_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_AIDecision_o *pMVar1;
  code *pcVar2;
  MoreMountains_Tools_AIDecision_array *pMVar3;
  uint uVar4;
  
  if (this->_decisions == (MoreMountains_Tools_AIDecision_array *)0x0) {
    pMVar3 = (MoreMountains_Tools_AIDecision_array *)
             (*(__this->klass->vtable)._7_GetAttachedDecisions.methodPtr)
                       (__this,(__this->klass->vtable)._7_GetAttachedDecisions.method);
    this->_decisions = pMVar3;
    func_0x00018044ee10(&this->_decisions,pMVar3);
  }
  pMVar3 = this->_decisions;
  if (pMVar3 != (MoreMountains_Tools_AIDecision_array *)0x0) {
    uVar4 = 0;
    while( true ) {
      if ((int)pMVar3->max_length <= (int)uVar4) {
        return;
      }
      if ((uint)pMVar3->max_length <= uVar4) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pMVar1 = pMVar3->m_Items[(int)uVar4];
      if (pMVar1 == (MoreMountains_Tools_AIDecision_o *)0x0) break;
      (*(pMVar1->klass->vtable)._8_Initialization.methodPtr)
                (pMVar1,(pMVar1->klass->vtable)._8_Initialization.method);
      uVar4 = uVar4 + 1;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x1ff64c0


void MoreMountains_Tools_AIBrain__InitializeActions
               (MoreMountains_Tools_AIBrain_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_AIAction_o *pMVar1;
  code *pcVar2;
  MoreMountains_Tools_AIAction_array *pMVar3;
  uint uVar4;
  
  if (this->_actions == (MoreMountains_Tools_AIAction_array *)0x0) {
    pMVar3 = (MoreMountains_Tools_AIAction_array *)
             (*(__this->klass->vtable)._6_GetAttachedActions.methodPtr)
                       (__this,(__this->klass->vtable)._6_GetAttachedActions.method);
    this->_actions = pMVar3;
    func_0x00018044ee10(&this->_actions,pMVar3);
  }
  pMVar3 = this->_actions;
  if (pMVar3 != (MoreMountains_Tools_AIAction_array *)0x0) {
    uVar4 = 0;
    while( true ) {
      if ((int)pMVar3->max_length <= (int)uVar4) {
        return;
      }
      if ((uint)pMVar3->max_length <= uVar4) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pMVar1 = pMVar3->m_Items[(int)uVar4];
      if (pMVar1 == (MoreMountains_Tools_AIAction_o *)0x0) break;
      (*(pMVar1->klass->vtable)._9_Initialization.methodPtr)
                (pMVar1,(pMVar1->klass->vtable)._9_Initialization.method);
      uVar4 = uVar4 + 1;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x1ff6150


MoreMountains_Tools_AIState_o *
MoreMountains_Tools_AIBrain__FindState
          (MoreMountains_Tools_AIBrain_o *__this,System_String_o *stateName,MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar1;
  bool bVar2;
  char cVar3;
  System_String_array *values;
  UnityEngine_GameObject_o *pUVar4;
  System_String_o *pSVar5;
  MoreMountains_Tools_AIState_o *pMVar6;
  MethodInfo *method_00;
  undefined1 auStack_50 [16];
  MoreMountains_Tools_AIState_o *pMStack_40;
  undefined1 auStack_38 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_30;
  MoreMountains_Tools_AIState_o *pMStack_28;
  
  auStack_38 = (undefined1  [8])0x0;
  pSStack_30 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pMStack_28 = (MoreMountains_Tools_AIState_o *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)this->States;
  if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    method_00 = _Method_System_Collections_Generic_List<AIState>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_50,__this_00,
               (MethodInfo_DD9F30 *)_Method_System_Collections_Generic_List<AIState>_GetEnumerator__
              );
    auStack_38 = (undefined1  [8])auStack_50._0_8_;
    pSStack_30 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_50._8_8_;
    pMStack_28 = pMStack_40;
    auStack_50._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
    auStack_50._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_38;
    while (bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                             ((System_Collections_Generic_List_Enumerator_T__o *)auStack_38,
                              _Method_System_Collections_Generic_List_Enumerator<AIState>_MoveNext__
                             ), pMVar6 = pMStack_28, bVar2) {
      if (pMStack_28 == (MoreMountains_Tools_AIState_o *)0x0) goto code_r0x000181ff6404;
      method_00 = (MethodInfo *)0x0;
      cVar3 = func_0x000182133030((pMStack_28->fields).StateName,stateName);
      if (cVar3 != '\0') {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_38,
                   _Method_System_Collections_Generic_List_Enumerator<AIState>_Dispose__,method_00);
        return pMVar6;
      }
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_38,
               _Method_System_Collections_Generic_List_Enumerator<AIState>_Dispose__,method_00);
    bVar2 = System_String__op_Inequality(stateName,_Str_);
    if (!bVar2) {
      return (MoreMountains_Tools_AIState_o *)0x0;
    }
    values = (System_String_array *)func_0x00018044ee90(string___TypeInfo,5);
    if (values != (System_String_array *)0x0) {
      if ((int)values->max_length != 0) {
        values->m_Items[0] = _Str_You_re_trying_to_transition_to_state__;
        func_0x00018044ee10(values->m_Items);
        if (1 < (uint)values->max_length) {
          values->m_Items[1] = stateName;
          func_0x00018044ee10(values->m_Items + 1,stateName);
          if (2 < (uint)values->max_length) {
            values->m_Items[2] = _Str___in_;
            func_0x00018044ee10(values->m_Items + 2);
            pUVar4 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this);
            if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000181ff63fe;
            pSVar5 = (System_String_o *)func_0x00018347d990(pUVar4,0);
            if (3 < (uint)values->max_length) {
              values->m_Items[3] = pSVar5;
              func_0x00018044ee10(values->m_Items + 3,pSVar5);
              if (4 < (uint)values->max_length) {
                values->m_Items[4] =
                     _Str__s_AI_Brain__but_no_state_of_this_name_exists__Make_sure_you;
                func_0x00018044ee10(values->m_Items + 4);
                pSVar5 = System_String__Concat(values);
                UnityEngine_Debug__LogError((Il2CppObject *)pSVar5);
                return (MoreMountains_Tools_AIState_o *)0x0;
              }
            }
          }
        }
      }
      FUN_18044fdb0();
      pcVar1 = (code *)swi(3);
      pMVar6 = (MoreMountains_Tools_AIState_o *)(*pcVar1)();
      return pMVar6;
    }
  }
code_r0x000181ff63fe:
  FUN_18044fdc0();
code_r0x000181ff6404:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  pMVar6 = (MoreMountains_Tools_AIState_o *)(*pcVar1)();
  return pMVar6;
}


// RVA 0x1ff6780


void MoreMountains_Tools_AIBrain__StoreLastKnownPosition
               (MoreMountains_Tools_AIBrain_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  float fVar3;
  bool bVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Vector3_o UStack_18;
  
  pUVar5 = this->Target;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar5,(UnityEngine_Object_o *)0x0);
  if (!bVar4) {
    return;
  }
  pUVar5 = this->Target;
  if ((pUVar5 != (UnityEngine_Transform_o *)0x0) &&
     (pUVar5 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)pUVar5),
     pUVar5 != (UnityEngine_Transform_o *)0x0)) {
    pUVar6 = UnityEngine_Transform__get_position(&UStack_18,pUVar5);
    fVar3 = (pUVar6->fields).y;
    fVar1 = (pUVar6->fields).z;
    this->_lastKnownTargetPosition.fields.x = (pUVar6->fields).x;
    this->_lastKnownTargetPosition.fields.y = fVar3;
    this->_lastKnownTargetPosition.fields.z = fVar1;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x1ff6620


void MoreMountains_Tools_AIBrain__ResetBrain
               (MoreMountains_Tools_AIBrain_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_AIState__o *__this_00;
  code *pcVar1;
  longlong lVar2;
  longlong *plVar3;
  Il2CppObject *pIVar4;
  
  (*(__this->klass->vtable)._14_InitializeDecisions.methodPtr)
            (__this,(__this->klass->vtable)._14_InitializeDecisions.method);
  (*(__this->klass->vtable)._15_InitializeActions.methodPtr)
            (__this,(__this->klass->vtable)._15_InitializeActions.method);
  this->BrainActive = true;
  UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this,true);
  lVar2 = (*(__this->klass->vtable)._4_get_CurrentState.methodPtr)(__this);
  if (lVar2 != 0) {
    plVar3 = (longlong *)
             (*(__this->klass->vtable)._4_get_CurrentState.methodPtr)
                       (__this,(__this->klass->vtable)._4_get_CurrentState.method);
    if (plVar3 == (longlong *)0x0) goto code_r0x000181ff6751;
    (**(code **)(*plVar3 + 0x198))(plVar3,*(undefined8 *)(*plVar3 + 0x1a0));
    (*(__this->klass->vtable)._13_OnExitState.methodPtr)(__this);
  }
  __this_00 = this->States;
  if (__this_00 != (System_Collections_Generic_List_AIState__o *)0x0) {
    if (0 < (__this_00->fields)._size) {
      pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)__this_00,0,
                          _Method_System_Collections_Generic_List<AIState>_get_Item__);
      (*(__this->klass->vtable)._5_set_CurrentState.methodPtr)
                (__this,pIVar4,(__this->klass->vtable)._5_set_CurrentState.method);
      plVar3 = (longlong *)
               (*(__this->klass->vtable)._4_get_CurrentState.methodPtr)
                         (__this,(__this->klass->vtable)._4_get_CurrentState.method);
      if (plVar3 != (longlong *)0x0) {
                                                (**(code **)(*plVar3 + 0x188))(plVar3,*(undefined8 *)(*plVar3 + 400));
        return;
      }
    }
    return;
  }
code_r0x000181ff6751:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x1ff6a70


void MoreMountains_Tools_AIBrain___ctor(MoreMountains_Tools_AIBrain_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->_lastKnownTargetPosition.fields.x = (pUVar2->zeroVector).fields.x;
  this->_lastKnownTargetPosition.fields.y = fVar3;
  this->_lastKnownTargetPosition.fields.z = fVar1;
  this->BrainActive = true;
  this->ResetBrainOnStart = true;
  this->RandomActionFrequency.fields.x = 0.5;
  this->RandomActionFrequency.fields.y = 1.0;
  this->RandomDecisionFrequency.fields.x = 0.5;
  this->RandomDecisionFrequency.fields.y = 1.0;
  return;
}


