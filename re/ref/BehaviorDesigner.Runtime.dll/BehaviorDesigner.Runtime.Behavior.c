// RVA 0x889350


void BehaviorDesigner_Runtime_Behavior___ctor
               (BehaviorDesigner_Runtime_Behavior_o *__this,MethodInfo *method)

{
  System_Collections_Generic_HashSet_Task__o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  System_Collections_Generic_HashSet_object__o *__this_00;
  ulonglong uVar4;
  bool bVar5;
  
  __this_00 = (System_Collections_Generic_HashSet_object__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<Task>_TypeInfo);
  System_Collections_Generic_HashSet<object>___ctor
            (__this_00,0x3c,_Method_System_Collections_Generic_HashSet<Task>__ctor__);
  ppSVar1 = &this->_reusableTasksSet;
  this->_reusableTasksSet = (System_Collections_Generic_HashSet_Task__o *)__this_00;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x889690


bool System_Text_Encoding__get_IsReadOnly
               (System_Runtime_Serialization_DataMemberAttribute_o *__this,MethodInfo *method)

{
  return this->emitDefaultValue;
}


// RVA 0x8898e0


void System_Text_Encoding__setReadOnly
               (System_Runtime_Serialization_DataMemberAttribute_o *__this,bool value,
               MethodInfo *method)

{
  this->emitDefaultValue = value;
  return;
}


// RVA 0x8896e0


bool System_Xml_Schema_ForwardAxis__get_IsSelfAxis
               (BehaviorDesigner_Runtime_Behavior_o *__this,MethodInfo *method)

{
  return this->pauseWhenDisabled;
}


// RVA 0x889bd0


void UnityEngine_Rendering_VolumeStack__set_isValid
               (UnityEngine_Accessibility_AccessibilityNodeData_o *__this,bool value,
               MethodInfo *method)

{
  this->_allowsDirectInteraction_k__BackingField = value;
  return;
}


// RVA 0x8896f0


bool UnityEngine_Rendering_RenderGraphModule_RenderGraphDebugParams__<GetWidgetList>b__14_6
               (BehaviorDesigner_Runtime_Behavior_o *__this,MethodInfo *method)

{
  return this->restartWhenComplete;
}


// RVA 0x889bf0


void UnityEngine_Rendering_RenderGraphModule_RenderGraphDebugParams__<GetWidgetList>b__14_7
               (BehaviorDesigner_Runtime_Behavior_o *__this,bool value,MethodInfo *method)

{
  this->restartWhenComplete = value;
  return;
}


// RVA 0x889960


void BehaviorDesigner_Runtime_Behavior__set_ExternalBehavior
               (BehaviorDesigner_Runtime_Behavior_o *__this,
               BehaviorDesigner_Runtime_ExternalBehavior_o *value,MethodInfo *method)

{
  BehaviorDesigner_Runtime_ExternalBehavior_o *x;
  BehaviorDesigner_Runtime_BehaviorManager_o *pBVar1;
  BehaviorDesigner_Runtime_BehaviorSource_o *pBVar2;
  System_String_o *name;
  code *pcVar3;
  bool bVar4;
  System_Collections_Generic_List_SharedVariable__o *__this_00;
  Il2CppObject *pIVar5;
  BehaviorDesigner_Runtime_SharedVariable_o *sharedVariable;
  int index;
  
  x = this->externalBehavior;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)value);
  if (bVar4) {
    return;
  }
  if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
  }
  pBVar1 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
    }
    pBVar1 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
    if (pBVar1 == (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) goto DAT_180889bbf;
    BehaviorDesigner_Runtime_BehaviorManager__DisableBehavior
              (pBVar1,__this,false,2);
  }
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)value,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    if (value == (BehaviorDesigner_Runtime_ExternalBehavior_o *)0x0) goto DAT_180889bbf;
    if ((value->fields).mInitialized != false) {
      pBVar2 = this->mBehaviorSource;
      if (pBVar2 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) goto DAT_180889bbf;
      __this_00 = BehaviorDesigner_Runtime_BehaviorSource__GetAllVariables(pBVar2)
      ;
      this->mBehaviorSource = (value->fields).mBehaviorSource;
      func_0x00018044ee10(&this->mBehaviorSource);
      pBVar2 = this->mBehaviorSource;
      if (pBVar2 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) goto DAT_180889bbf;
      (pBVar2->fields).mHasSerialized = true;
      if (__this_00 != (System_Collections_Generic_List_SharedVariable__o *)0x0) {
        for (index = 0; index < (__this_00->fields)._size; index = index + 1) {
          pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)__this_00,index,
                              _Method_System_Collections_Generic_List<SharedVariable>_get_Item__);
          if (pIVar5 != (Il2CppObject *)0x0) {
            pBVar2 = this->mBehaviorSource;
            pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)__this_00,index,
                                _Method_System_Collections_Generic_List<SharedVariable>_get_Item__);
            if (pIVar5 == (Il2CppObject *)0x0) goto DAT_180889bbf;
            name = (System_String_o *)pIVar5[1].monitor;
            sharedVariable =
                 (BehaviorDesigner_Runtime_SharedVariable_o *)
                 System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)__this_00,index,
                            _Method_System_Collections_Generic_List<SharedVariable>_get_Item__);
            if (pBVar2 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) goto DAT_180889bbf;
            BehaviorDesigner_Runtime_BehaviorSource__SetVariable
                      (pBVar2,name,sharedVariable);
          }
        }
      }
      goto code_r0x000180889b83;
    }
  }
  pBVar2 = this->mBehaviorSource;
  if (pBVar2 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
DAT_180889bbf:
    /*NullRef*/ THROW();
    return;
  }
  (pBVar2->fields).mHasSerialized = false;
  this->hasInheritedVariables = false;
code_r0x000180889b83:
  this->initialized = false;
  this->externalBehavior = value;
  func_0x00018044ee10(&this->externalBehavior);
  if (this->startWhenEnabled != false) {
    BehaviorDesigner_Runtime_Behavior__EnableBehavior(__this);
  }
  return;
}


// RVA 0x8896c0


System_String_o *
BehaviorDesigner_Runtime_Behavior__get_BehaviorName
          (BehaviorDesigner_Runtime_Behavior_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_BehaviorSource_o *pBVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  
  pBVar1 = this->mBehaviorSource;
  if (pBVar1 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
    return (pBVar1->fields).behaviorName;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar2)();
  return pSVar3;
}


// RVA 0x889920


void BehaviorDesigner_Runtime_Behavior__set_BehaviorName
               (BehaviorDesigner_Runtime_Behavior_o *__this,System_String_o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  BehaviorDesigner_Runtime_BehaviorSource_o *pBVar3;
  code *pcVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pBVar3 = this->mBehaviorSource;
  if (pBVar3 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  (pBVar3->fields).behaviorName = value;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)&pBVar3->fields >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar2 == *puVar1;
      if (bVar6) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)&pBVar3->fields >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x8896a0


System_String_o *
BehaviorDesigner_Runtime_Behavior__get_BehaviorDescription
          (BehaviorDesigner_Runtime_Behavior_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_BehaviorSource_o *pBVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  
  pBVar1 = this->mBehaviorSource;
  if (pBVar1 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
    return (pBVar1->fields).behaviorDescription;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar2)();
  return pSVar3;
}


// RVA 0x8898f0


void BehaviorDesigner_Runtime_Behavior__set_BehaviorDescription
               (BehaviorDesigner_Runtime_Behavior_o *__this,System_String_o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  BehaviorDesigner_Runtime_BehaviorSource_o *pBVar3;
  code *pcVar4;
  System_String_o **ppSVar5;
  ulonglong uVar6;
  bool bVar7;
  
  pBVar3 = this->mBehaviorSource;
  if (pBVar3 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  (pBVar3->fields).behaviorDescription = value;
  ppSVar5 = &(pBVar3->fields).behaviorDescription;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppSVar5 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar2 == *puVar1;
      if (bVar7) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar5 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


// RVA 0x8865a0


System_String_o *
BehaviorDesigner_Runtime_Behavior__GetOwnerName
          (BehaviorDesigner_Runtime_Behavior_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  System_String_o *pSVar3;
  undefined8 uStackX_8;
  void *pvStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  void **ppvStack_20;
  undefined8 *puStack_18;
  
  auStack_38._8_8_ = &UNK_1808865ab;
  obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
  if (obj == (UnityEngine_GameObject_o *)0x0) {
    auStack_38._8_8_ = &UNK_1808865c3;
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pSVar3 = (System_String_o *)(*pcVar2)();
    return pSVar3;
  }
  pvStack_48 = (void *)0x0;
  uStack_40._0_4_ = 0;
  uStack_40._4_4_ = 0;
  uStackX_8 = 0;
  uStack_28 = 0;
  ppvStack_20 = &pvStack_48;
  puStack_18 = &uStackX_8;
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    lVar1 = (obj->fields).super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf33d8 == (code *)0x0) {
      _DAT_184bf33d8 = (code *)FUN_18044fe30(&UNK_183ad10e0);
    }
    (*_DAT_184bf33d8)(lVar1);
    auStack_38._0_8_ = pvStack_48;
    auStack_38._8_8_ = uStack_40;
    pSVar3 = UnityEngine_Bindings_OutStringMarshaller__GetStringAndDispose
                       ((UnityEngine_Bindings_ManagedSpanWrapper_o *)auStack_38);
    return pSVar3;
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar2)();
  return pSVar3;
}


// RVA 0x889950


void IKVM_Reflection_Emit_MethodBuilder__SetImplementationFlags
               (MoreMountains_FeedbacksForThirdParty_MMCinemachineZoom_o *__this,int32_t value,
               MethodInfo *method)

{
  this->_TimescaleMode_k__BackingField = value;
  return;
}


// RVA 0x8895f0


void BehaviorDesigner_Runtime_Behavior__add_OnBehaviorStart
               (BehaviorDesigner_Runtime_Behavior_o *__this,
               BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *pBVar3;
  System_Delegate_o *pSVar4;
  BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *a;
  bool bVar5;
  
  a = this->OnBehaviorStart;
  do {
    pSVar2 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((BehaviorDesigner_Runtime_Behavior_BehaviorHandler_c *)pSVar2->klass ==
          BehaviorDesigner_Runtime_Behavior_BehaviorHandler_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2,BehaviorDesigner_Runtime_Behavior_BehaviorHandler_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pBVar3 = (BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *)
             FUN_180448e20(&this->OnBehaviorStart);
    bVar5 = pBVar3 == a;
    a = pBVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}


// RVA 0x889840


void BehaviorDesigner_Runtime_Behavior__remove_OnBehaviorStart
               (BehaviorDesigner_Runtime_Behavior_o *__this,
               BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *pBVar3;
  System_Delegate_o *pSVar4;
  BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *source;
  bool bVar5;
  
  source = this->OnBehaviorStart;
  do {
    pSVar2 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((BehaviorDesigner_Runtime_Behavior_BehaviorHandler_c *)pSVar2->klass ==
          BehaviorDesigner_Runtime_Behavior_BehaviorHandler_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2,BehaviorDesigner_Runtime_Behavior_BehaviorHandler_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pBVar3 = (BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *)
             FUN_180448e20(&this->OnBehaviorStart);
    bVar5 = pBVar3 == source;
    source = pBVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}


// RVA 0x889550


void BehaviorDesigner_Runtime_Behavior__add_OnBehaviorRestart
               (BehaviorDesigner_Runtime_Behavior_o *__this,
               BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *pBVar3;
  System_Delegate_o *pSVar4;
  BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *a;
  bool bVar5;
  
  a = this->OnBehaviorRestart;
  do {
    pSVar2 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((BehaviorDesigner_Runtime_Behavior_BehaviorHandler_c *)pSVar2->klass ==
          BehaviorDesigner_Runtime_Behavior_BehaviorHandler_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2,BehaviorDesigner_Runtime_Behavior_BehaviorHandler_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pBVar3 = (BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *)
             FUN_180448e20(&this->OnBehaviorRestart);
    bVar5 = pBVar3 == a;
    a = pBVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}


// RVA 0x8897a0


void BehaviorDesigner_Runtime_Behavior__remove_OnBehaviorRestart
               (BehaviorDesigner_Runtime_Behavior_o *__this,
               BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *pBVar3;
  System_Delegate_o *pSVar4;
  BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *source;
  bool bVar5;
  
  source = this->OnBehaviorRestart;
  do {
    pSVar2 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((BehaviorDesigner_Runtime_Behavior_BehaviorHandler_c *)pSVar2->klass ==
          BehaviorDesigner_Runtime_Behavior_BehaviorHandler_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2,BehaviorDesigner_Runtime_Behavior_BehaviorHandler_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pBVar3 = (BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *)
             FUN_180448e20(&this->OnBehaviorRestart);
    bVar5 = pBVar3 == source;
    source = pBVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}


// RVA 0x8894b0


void BehaviorDesigner_Runtime_Behavior__add_OnBehaviorEnd
               (BehaviorDesigner_Runtime_Behavior_o *__this,
               BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *pBVar3;
  System_Delegate_o *pSVar4;
  BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *a;
  bool bVar5;
  
  a = this->OnBehaviorEnd;
  do {
    pSVar2 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((BehaviorDesigner_Runtime_Behavior_BehaviorHandler_c *)pSVar2->klass ==
          BehaviorDesigner_Runtime_Behavior_BehaviorHandler_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2,BehaviorDesigner_Runtime_Behavior_BehaviorHandler_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pBVar3 = (BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *)
             FUN_180448e20(&this->OnBehaviorEnd);
    bVar5 = pBVar3 == a;
    a = pBVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}


// RVA 0x889700


void BehaviorDesigner_Runtime_Behavior__remove_OnBehaviorEnd
               (BehaviorDesigner_Runtime_Behavior_o *__this,
               BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *pBVar3;
  System_Delegate_o *pSVar4;
  BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *source;
  bool bVar5;
  
  source = this->OnBehaviorEnd;
  do {
    pSVar2 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((BehaviorDesigner_Runtime_Behavior_BehaviorHandler_c *)pSVar2->klass ==
          BehaviorDesigner_Runtime_Behavior_BehaviorHandler_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2,BehaviorDesigner_Runtime_Behavior_BehaviorHandler_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pBVar3 = (BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *)
             FUN_180448e20(&this->OnBehaviorEnd);
    bVar5 = pBVar3 == source;
    source = pBVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}


// RVA 0x888de0


void BehaviorDesigner_Runtime_Behavior__Start
               (BehaviorDesigner_Runtime_Behavior_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_BehaviorManager_o *pBVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *__this_00;
  
  if (this->startWhenEnabled == false) {
    return;
  }
  if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
  }
  pBVar1 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    bVar3 = UnityEngine_Application__get_isPlaying();
    if (bVar3) {
      __this_00 = (UnityEngine_Object_o *)func_0x00018044fd60(UnityEngine_GameObject_TypeInfo);
      UnityEngine_GameObject___ctor((UnityEngine_GameObject_o *)__this_00);
      if (__this_00 == (UnityEngine_Object_o *)0x0) goto LAB_180885da3;
      UnityEngine_Object__set_name(__this_00,_Str_Behavior_Manager);
      UnityEngine_GameObject__AddComponent<object>
                ((UnityEngine_GameObject_o *)__this_00,
                 _Method_UnityEngine_GameObject_AddComponent<BehaviorManager>__);
    }
  }
  if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
  }
  pBVar1 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
    }
    pBVar1 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
    if (pBVar1 == (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) {
LAB_180885da3:
      /*NullRef*/ THROW();
      return;
    }
    BehaviorDesigner_Runtime_BehaviorManager__EnableBehavior(pBVar1,__this);
  }
  return;
}


// RVA 0x885bb0


void BehaviorDesigner_Runtime_Behavior__EnableBehavior
               (BehaviorDesigner_Runtime_Behavior_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_BehaviorManager_o *pBVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *__this_00;
  
  if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
  }
  pBVar1 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    bVar3 = UnityEngine_Application__get_isPlaying();
    if (bVar3) {
      __this_00 = (UnityEngine_Object_o *)func_0x00018044fd60(UnityEngine_GameObject_TypeInfo);
      UnityEngine_GameObject___ctor((UnityEngine_GameObject_o *)__this_00);
      if (__this_00 == (UnityEngine_Object_o *)0x0) goto LAB_180885da3;
      UnityEngine_Object__set_name(__this_00,_Str_Behavior_Manager);
      UnityEngine_GameObject__AddComponent<object>
                ((UnityEngine_GameObject_o *)__this_00,
                 _Method_UnityEngine_GameObject_AddComponent<BehaviorManager>__);
    }
  }
  if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
  }
  pBVar1 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
    }
    pBVar1 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
    if (pBVar1 == (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) {
LAB_180885da3:
      /*NullRef*/ THROW();
      return;
    }
    BehaviorDesigner_Runtime_BehaviorManager__EnableBehavior(pBVar1,__this);
  }
  return;
}


// RVA 0x885680


void BehaviorDesigner_Runtime_Behavior__DisableBehavior
               (BehaviorDesigner_Runtime_Behavior_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_BehaviorManager_o *pBVar1;
  code *pcVar2;
  bool bVar3;
  
  if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
  }
  pBVar1 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
    }
    pBVar1 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
    if (pBVar1 == (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    BehaviorDesigner_Runtime_BehaviorManager__DisableBehavior
              (pBVar1,__this,this->pauseWhenDisabled,2);
    this->isPaused = this->pauseWhenDisabled;
  }
  return;
}


// RVA 0x885770


void BehaviorDesigner_Runtime_Behavior__DisableBehavior
               (BehaviorDesigner_Runtime_Behavior_o *__this,bool pause,MethodInfo *method)

{
  BehaviorDesigner_Runtime_BehaviorManager_o *pBVar1;
  code *pcVar2;
  bool bVar3;
  
  if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
  }
  pBVar1 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
    }
    pBVar1 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
    if (pBVar1 == (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    BehaviorDesigner_Runtime_BehaviorManager__DisableBehavior
              (pBVar1,__this,pause,2);
    this->isPaused = pause;
  }
  return;
}


// RVA 0x8870a0


void BehaviorDesigner_Runtime_Behavior__OnEnable
               (BehaviorDesigner_Runtime_Behavior_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_BehaviorManager_o *pBVar1;
  code *pcVar2;
  bool bVar3;
  
  if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
  }
  pBVar1 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0);
  if ((bVar3) && (this->isPaused != false)) {
    if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
    }
    pBVar1 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
    if (pBVar1 != (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) {
      BehaviorDesigner_Runtime_BehaviorManager__EnableBehavior(pBVar1,__this);
      this->isPaused = false;
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  if ((this->startWhenEnabled != false) && (this->initialized != false)) {
    BehaviorDesigner_Runtime_Behavior__EnableBehavior(__this);
  }
  return;
}


// RVA 0x886f20


void BehaviorDesigner_Runtime_Behavior__OnDestroy
               (BehaviorDesigner_Runtime_Behavior_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_BehaviorManager_o *pBVar1;
  code *pcVar2;
  bool bVar3;
  
  if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
  }
  pBVar1 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
    }
    pBVar1 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
    if (pBVar1 == (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    BehaviorDesigner_Runtime_BehaviorManager__DestroyBehavior(pBVar1,__this,2);
  }
  return;
}


// RVA 0x8865d0


BehaviorDesigner_Runtime_SharedVariable_o *
BehaviorDesigner_Runtime_Behavior__GetVariable
          (BehaviorDesigner_Runtime_Behavior_o *__this,System_String_o *name,MethodInfo *method)

{
  BehaviorDesigner_Runtime_BehaviorSource_o *behaviorSource;
  BehaviorDesigner_Runtime_TaskSerializationData_o *pBVar1;
  System_Collections_Generic_List_SharedVariable__o *pSVar2;
  System_Collections_Generic_Dictionary_string__int__o *__this_00;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  BehaviorDesigner_Runtime_SharedVariable_o *pBVar6;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_8 [2];
  
  bVar4 = UnityEngine_Application__get_isPlaying();
  BehaviorDesigner_Runtime_Behavior__CheckForSerialization(__this,false,bVar4);
  behaviorSource = this->mBehaviorSource;
  if (behaviorSource == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
    FUN_18044fdc0();
    pcVar3 = (code *)swi(3);
    pBVar6 = (BehaviorDesigner_Runtime_SharedVariable_o *)(*pcVar3)();
    return pBVar6;
  }
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_8[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].SerializeUnityFieldsFalseResult = false;
  if (name == (System_String_o *)0x0) {
    return (BehaviorDesigner_Runtime_SharedVariable_o *)0x0;
  }
  if (((behaviorSource->fields).mTaskData != (BehaviorDesigner_Runtime_TaskSerializationData_o *)0x0
      ) && ((behaviorSource->fields).mHasSerialized == false)) {
    pBVar1 = (behaviorSource->fields).mTaskData;
    (behaviorSource->fields).mHasSerialized = true;
    if (pBVar1 == (BehaviorDesigner_Runtime_TaskSerializationData_o *)0x0) goto LAB_1808867ca;
    bVar4 = System_String__IsNullOrEmpty((pBVar1->fields).JSONSerialization);
    pBVar1 = (behaviorSource->fields).mTaskData;
    if (bVar4) {
      BinaryDeserialization__Load(pBVar1,behaviorSource,true);
    }
    else {
      BehaviorDesigner_Runtime_JSONDeserialization__Load
                (pBVar1,behaviorSource,true);
    }
  }
  if ((behaviorSource->fields).mVariables ==
      (System_Collections_Generic_List_SharedVariable__o *)0x0) {
    return (BehaviorDesigner_Runtime_SharedVariable_o *)0x0;
  }
  if ((behaviorSource->fields).mSharedVariableIndex ==
      (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
LAB_180886768:
    BehaviorDesigner_Runtime_BehaviorSource__UpdateVariablesIndex(behaviorSource);
  }
  else {
    iVar5 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                       (behaviorSource->fields).mSharedVariableIndex,
                       _Method_System_Collections_Generic_Dictionary<string__int>_get_Count__);
    pSVar2 = (behaviorSource->fields).mVariables;
    if (pSVar2 == (System_Collections_Generic_List_SharedVariable__o *)0x0) goto LAB_1808867ca;
    if (iVar5 != (pSVar2->fields)._size) goto LAB_180886768;
  }
  __this_00 = (behaviorSource->fields).mSharedVariableIndex;
  if (__this_00 != (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
    bVar4 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       (Il2CppObject *)name,
                       (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                        *)aSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<string__int>_TryGetValue__);
    if (!bVar4) {
      return (BehaviorDesigner_Runtime_SharedVariable_o *)0x0;
    }
    pSVar2 = (behaviorSource->fields).mVariables;
    if (pSVar2 != (System_Collections_Generic_List_SharedVariable__o *)0x0) {
      pBVar6 = (BehaviorDesigner_Runtime_SharedVariable_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)pSVar2,(int32_t)aSStackX_8[0]
                          ,_Method_System_Collections_Generic_List<SharedVariable>_get_Item__);
      return pBVar6;
    }
  }
LAB_1808867ca:
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pBVar6 = (BehaviorDesigner_Runtime_SharedVariable_o *)(*pcVar3)();
  return pBVar6;
}


// RVA 0x8886a0


void BehaviorDesigner_Runtime_Behavior__SetVariable
               (BehaviorDesigner_Runtime_Behavior_o *__this,System_String_o *name,
               BehaviorDesigner_Runtime_SharedVariable_o *item,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  BehaviorDesigner_Runtime_SharedVariable_array *pBVar3;
  BehaviorDesigner_Runtime_BehaviorSource_o *__this_00;
  code *pcVar4;
  longlong lVar5;
  Il2CppType *handle;
  char cVar6;
  bool bVar7;
  int32_t iVar8;
  System_Collections_Generic_List_SharedVariable__o *pSVar9;
  Il2CppObject *__this_01;
  System_Type_o *pSVar10;
  System_Type_o *pSVar11;
  System_String_o *message;
  undefined8 uVar12;
  
  bVar7 = UnityEngine_Application__get_isPlaying();
  BehaviorDesigner_Runtime_Behavior__CheckForSerialization(__this,false,bVar7);
  __this_00 = this->mBehaviorSource;
  if (__this_00 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if ((__this_00->fields).mVariables == (System_Collections_Generic_List_SharedVariable__o *)0x0) {
    pSVar9 = (System_Collections_Generic_List_SharedVariable__o *)
             func_0x00018044fd60(System_Collections_Generic_List<SharedVariable>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_LowLevelList_T__o *)pSVar9,
               _Method_System_Collections_Generic_List<SharedVariable>__ctor__);
    (__this_00->fields).mVariables = pSVar9;
    func_0x00018044ee10(&(__this_00->fields).mVariables,pSVar9);
  }
  else {
    if ((__this_00->fields).mSharedVariableIndex !=
        (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
      iVar8 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                         (__this_00->fields).mSharedVariableIndex,
                         _Method_System_Collections_Generic_Dictionary<string__int>_get_Count__);
      pSVar9 = (__this_00->fields).mVariables;
      if (pSVar9 == (System_Collections_Generic_List_SharedVariable__o *)0x0) goto LAB_180884210;
      if (iVar8 == (pSVar9->fields)._size) goto LAB_180883faa;
    }
    BehaviorDesigner_Runtime_BehaviorSource__UpdateVariablesIndex(__this_00);
  }
LAB_180883faa:
  if (item != (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
    (item->fields).mName = name;
    func_0x00018044ee10(&(item->fields).mName,name);
    if (((__this_00->fields).mSharedVariableIndex ==
         (System_Collections_Generic_Dictionary_string__int__o *)0x0) ||
       (bVar7 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                           (__this_00->fields).mSharedVariableIndex,(Il2CppObject *)name,
                           (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                            *)&stack0x00000008,
                           _Method_System_Collections_Generic_Dictionary<string__int>_TryGetValue__)
       , !bVar7)) {
      lVar5 = _Method_System_Collections_Generic_List<SharedVariable>_Add__;
      pSVar9 = (__this_00->fields).mVariables;
      if (pSVar9 != (System_Collections_Generic_List_SharedVariable__o *)0x0) {
        piVar1 = &(pSVar9->fields)._version;
        *piVar1 = *piVar1 + 1;
        pBVar3 = (pSVar9->fields)._items;
        if (pBVar3 != (BehaviorDesigner_Runtime_SharedVariable_array *)0x0) {
          uVar2 = (pSVar9->fields)._size;
          if (uVar2 < (uint)pBVar3->max_length) {
            (pSVar9->fields)._size = uVar2 + 1;
            if ((uint)pBVar3->max_length <= uVar2) {
              /*IndexOutOfRange*/ THROW();
              return;
            }
            pBVar3->m_Items[(int)uVar2] = item;
            func_0x00018044ee10(pBVar3->m_Items + (int)uVar2);
            BehaviorDesigner_Runtime_BehaviorSource__UpdateVariablesIndex
                      (__this_00);
          }
          else {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)pSVar9,(Il2CppObject *)item,
                       *(MethodInfo_E9F6C0 **)
                        (*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x70));
            BehaviorDesigner_Runtime_BehaviorSource__UpdateVariablesIndex
                      (__this_00);
          }
          return;
        }
      }
    }
    else {
      pSVar9 = (__this_00->fields).mVariables;
      if ((pSVar9 != (System_Collections_Generic_List_SharedVariable__o *)0x0) &&
         (__this_01 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar9,0,
                                 _Method_System_Collections_Generic_List<SharedVariable>_get_Item__)
         , __this_01 != (Il2CppObject *)0x0)) {
        pSVar10 = System_Object__GetType(__this_01);
        handle = BehaviorDesigner_Runtime_SharedVariable_var;
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        pSVar11 = System_Type__GetTypeFromHandle
                            ((System_RuntimeTypeHandle_o)handle);
        if (pSVar10 != (System_Type_o *)0x0) {
          cVar6 = (*(pSVar10->klass->vtable)._133_Equals.methodPtr)
                            (pSVar10,pSVar11,(pSVar10->klass->vtable)._133_Equals.method);
          if (cVar6 == '\0') {
            pSVar10 = System_Object__GetType(__this_01);
            pSVar11 = System_Object__GetType((Il2CppObject *)item);
            if (pSVar10 == (System_Type_o *)0x0) goto LAB_180884210;
            cVar6 = (*(pSVar10->klass->vtable)._133_Equals.methodPtr)
                              (pSVar10,pSVar11,(pSVar10->klass->vtable)._133_Equals.method);
            if (cVar6 == '\0') {
              pSVar10 = System_Object__GetType(__this_01);
              pSVar11 = System_Object__GetType((Il2CppObject *)item);
              message = System_String__Format
                                  (_Str_Error__Unable_to_set_SharedVariable__0____the_variable_type_
                                   ,(Il2CppObject *)name,(Il2CppObject *)pSVar10,
                                   (Il2CppObject *)pSVar11);
              UnityEngine_Debug__LogError((Il2CppObject *)message);
              return;
            }
          }
          bVar7 = System_String__IsNullOrEmpty((item->fields).mPropertyMapping);
          if (bVar7) {
            uVar12 = (*(code *)item->klass[1]._1.image)(item,item->klass[1]._1.gc_desc);
            (*__this_01->klass->vtable[6].methodPtr)
                      (__this_01,uVar12,__this_01->klass->vtable[6].method);
            return;
          }
          __this_01[3].klass = (Il2CppClass *)(item->fields).mPropertyMappingOwner;
          func_0x00018044ee10(__this_01 + 3);
          __this_01[2].monitor = (item->fields).mPropertyMapping;
          func_0x00018044ee10(&__this_01[2].monitor);
          (*__this_01->klass->vtable[4].methodPtr)
                    (__this_01,__this_00,__this_01->klass->vtable[4].method);
          return;
        }
      }
    }
  }
LAB_180884210:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x888370


void BehaviorDesigner_Runtime_Behavior__SetVariableValue
               (BehaviorDesigner_Runtime_Behavior_o *__this,System_String_o *name,
               Il2CppObject *value,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  uint uVar3;
  BehaviorDesigner_Runtime_SharedVariable_array *pBVar4;
  Il2CppClass *pIVar5;
  BehaviorDesigner_Runtime_BehaviorSource_o *__this_00;
  UnityEngine_ILogger_o *pUVar6;
  code *pcVar7;
  longlong lVar8;
  Il2CppType *handle;
  char cVar9;
  bool bVar10;
  int32_t iVar11;
  System_Collections_Generic_List_SharedVariable__o *pSVar12;
  Il2CppObject *__this_01;
  System_Type_o *pSVar13;
  System_String_o *pSVar14;
  BehaviorDesigner_Runtime_SharedVariable_o *pBVar15;
  System_Type_o *pSVar16;
  undefined8 uVar17;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_8 [4];
  
  pBVar15 = BehaviorDesigner_Runtime_Behavior__GetVariable(__this,name);
  if (pBVar15 != (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
    if (value != (Il2CppObject *)0x0) {
      bVar2 = (BehaviorDesigner_Runtime_SharedVariable_TypeInfo->_2).naturalAligment;
      if ((bVar2 <= (value->klass->_2).naturalAligment) &&
         ((value->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
          (Il2CppClass *)BehaviorDesigner_Runtime_SharedVariable_TypeInfo)) {
        if ((value->klass->_2).typeHierarchy
            [(ulonglong)(BehaviorDesigner_Runtime_SharedVariable_TypeInfo->_2).naturalAligment - 1]
            == (Il2CppClass *)BehaviorDesigner_Runtime_SharedVariable_TypeInfo) {
          bVar10 = System_String__IsNullOrEmpty
                             ((System_String_o *)value[2].monitor);
          if (!bVar10) {
            (pBVar15->fields).mPropertyMapping = (System_String_o *)value[2].monitor;
            func_0x00018044ee10(&(pBVar15->fields).mPropertyMapping);
            (pBVar15->fields).mPropertyMappingOwner = (UnityEngine_GameObject_o *)value[3].klass;
            func_0x00018044ee10(&(pBVar15->fields).mPropertyMappingOwner);
                                                    (*(pBVar15->klass->vtable)._4_InitializePropertyMapping.methodPtr)
                      (pBVar15,this->mBehaviorSource,
                       (pBVar15->klass->vtable)._4_InitializePropertyMapping.method);
            return;
          }
          uVar17 = (*value->klass->vtable[5].methodPtr)(value,value->klass->vtable[5].method);
                                                  (*(code *)pBVar15->klass[1]._1.name)(pBVar15,uVar17,pBVar15->klass[1]._1.namespaze);
          return;
        }
        goto LAB_180888699;
      }
    }
                                            (*(code *)pBVar15->klass[1]._1.name)(pBVar15,value,pBVar15->klass[1]._1.namespaze);
    return;
  }
  if (value == (Il2CppObject *)0x0) {
LAB_180888562:
    pSVar14 = System_String__Concat
                        (_Str_Error__No_variable_exists_with_name_,name);
    pUVar6 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
    if (pUVar6 == (UnityEngine_ILogger_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar6,0,pSVar14);
    return;
  }
  pIVar5 = value->klass;
  bVar2 = (BehaviorDesigner_Runtime_SharedVariable_TypeInfo->_2).naturalAligment;
  if (((pIVar5->_2).naturalAligment < bVar2) ||
     ((pIVar5->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
      (Il2CppClass *)BehaviorDesigner_Runtime_SharedVariable_TypeInfo)) goto LAB_180888562;
  bVar2 = (BehaviorDesigner_Runtime_SharedVariable_TypeInfo->_2).naturalAligment;
  if (((pIVar5->_2).naturalAligment < bVar2) ||
     ((pIVar5->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
      (Il2CppClass *)BehaviorDesigner_Runtime_SharedVariable_TypeInfo)) {
LAB_180888699:
    /*NullRef*/ THROW();
    return;
  }
  pSVar16 = System_Object__GetType(value);
  pBVar15 = (BehaviorDesigner_Runtime_SharedVariable_o *)
            BehaviorDesigner_Runtime_TaskUtility__CreateInstance(pSVar16);
  if (pBVar15 == (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) goto LAB_180888699;
  bVar2 = (BehaviorDesigner_Runtime_SharedVariable_TypeInfo->_2).naturalAligment;
  if (((pBVar15->klass->_2).naturalAligment < bVar2) ||
     ((pBVar15->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
      (Il2CppClass *)BehaviorDesigner_Runtime_SharedVariable_TypeInfo)) goto LAB_180888699;
  (pBVar15->fields).mName = (System_String_o *)value[1].monitor;
  func_0x00018044ee10(&(pBVar15->fields).mName);
  (pBVar15->fields).mIsShared = *(bool *)&value[1].klass;
  (pBVar15->fields).mIsGlobal = *(bool *)((longlong)&value[1].klass + 1);
  bVar10 = System_String__IsNullOrEmpty((System_String_o *)value[2].monitor);
  if (bVar10) {
    uVar17 = (*value->klass->vtable[5].methodPtr)(value,value->klass->vtable[5].method);
    (*(code *)pBVar15->klass[1]._1.name)(pBVar15,uVar17,pBVar15->klass[1]._1.namespaze);
  }
  else {
    (pBVar15->fields).mPropertyMapping = (System_String_o *)value[2].monitor;
    func_0x00018044ee10(&(pBVar15->fields).mPropertyMapping);
    (pBVar15->fields).mPropertyMappingOwner = (UnityEngine_GameObject_o *)value[3].klass;
    func_0x00018044ee10(&(pBVar15->fields).mPropertyMappingOwner);
    (*(pBVar15->klass->vtable)._4_InitializePropertyMapping.methodPtr)
              (pBVar15,this->mBehaviorSource,
               (pBVar15->klass->vtable)._4_InitializePropertyMapping.method);
  }
  __this_00 = this->mBehaviorSource;
  if (__this_00 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) goto LAB_180888699;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_8[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].SerializeUnityFieldsFalseResult = false;
  if ((__this_00->fields).mVariables == (System_Collections_Generic_List_SharedVariable__o *)0x0) {
    pSVar12 = (System_Collections_Generic_List_SharedVariable__o *)
              func_0x00018044fd60(System_Collections_Generic_List<SharedVariable>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_LowLevelList_T__o *)pSVar12,
               _Method_System_Collections_Generic_List<SharedVariable>__ctor__);
    (__this_00->fields).mVariables = pSVar12;
    func_0x00018044ee10(&(__this_00->fields).mVariables,pSVar12);
  }
  else {
    if ((__this_00->fields).mSharedVariableIndex !=
        (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
      iVar11 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                         ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                          (__this_00->fields).mSharedVariableIndex,
                          _Method_System_Collections_Generic_Dictionary<string__int>_get_Count__);
      pSVar12 = (__this_00->fields).mVariables;
      if (pSVar12 == (System_Collections_Generic_List_SharedVariable__o *)0x0) goto LAB_180884210;
      if (iVar11 == (pSVar12->fields)._size) goto LAB_180883faa;
    }
    BehaviorDesigner_Runtime_BehaviorSource__UpdateVariablesIndex(__this_00);
  }
LAB_180883faa:
  if (pBVar15 != (BehaviorDesigner_Runtime_SharedVariable_o *)0x0) {
    (pBVar15->fields).mName = name;
    func_0x00018044ee10(&(pBVar15->fields).mName,name);
    if (((__this_00->fields).mSharedVariableIndex ==
         (System_Collections_Generic_Dictionary_string__int__o *)0x0) ||
       (bVar10 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                           ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                            (__this_00->fields).mSharedVariableIndex,(Il2CppObject *)name,
                            (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                             *)aSStackX_8,
                            _Method_System_Collections_Generic_Dictionary<string__int>_TryGetValue__
                           ), !bVar10)) {
      lVar8 = _Method_System_Collections_Generic_List<SharedVariable>_Add__;
      pSVar12 = (__this_00->fields).mVariables;
      if (pSVar12 != (System_Collections_Generic_List_SharedVariable__o *)0x0) {
        piVar1 = &(pSVar12->fields)._version;
        *piVar1 = *piVar1 + 1;
        pBVar4 = (pSVar12->fields)._items;
        if (pBVar4 != (BehaviorDesigner_Runtime_SharedVariable_array *)0x0) {
          uVar3 = (pSVar12->fields)._size;
          if (uVar3 < (uint)pBVar4->max_length) {
            (pSVar12->fields)._size = uVar3 + 1;
            if ((uint)pBVar4->max_length <= uVar3) {
              /*IndexOutOfRange*/ THROW();
              return;
            }
            pBVar4->m_Items[(int)uVar3] = pBVar15;
            func_0x00018044ee10(pBVar4->m_Items + (int)uVar3);
            BehaviorDesigner_Runtime_BehaviorSource__UpdateVariablesIndex
                      (__this_00);
          }
          else {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)pSVar12,(Il2CppObject *)pBVar15,
                       *(MethodInfo_E9F6C0 **)
                        (*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x70));
            BehaviorDesigner_Runtime_BehaviorSource__UpdateVariablesIndex
                      (__this_00);
          }
          return;
        }
      }
    }
    else {
      pSVar12 = (__this_00->fields).mVariables;
      if ((pSVar12 != (System_Collections_Generic_List_SharedVariable__o *)0x0) &&
         (__this_01 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar12,
                                 (int32_t)aSStackX_8[0],
                                 _Method_System_Collections_Generic_List<SharedVariable>_get_Item__)
         , __this_01 != (Il2CppObject *)0x0)) {
        pSVar16 = System_Object__GetType(__this_01);
        handle = BehaviorDesigner_Runtime_SharedVariable_var;
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        pSVar13 = System_Type__GetTypeFromHandle
                            ((System_RuntimeTypeHandle_o)handle);
        if (pSVar16 != (System_Type_o *)0x0) {
          cVar9 = (*(pSVar16->klass->vtable)._133_Equals.methodPtr)
                            (pSVar16,pSVar13,(pSVar16->klass->vtable)._133_Equals.method);
          if (cVar9 == '\0') {
            pSVar16 = System_Object__GetType(__this_01);
            pSVar13 = System_Object__GetType((Il2CppObject *)pBVar15);
            if (pSVar16 == (System_Type_o *)0x0) goto LAB_180884210;
            cVar9 = (*(pSVar16->klass->vtable)._133_Equals.methodPtr)
                              (pSVar16,pSVar13,(pSVar16->klass->vtable)._133_Equals.method);
            if (cVar9 == '\0') {
              pSVar16 = System_Object__GetType(__this_01);
              pSVar13 = System_Object__GetType((Il2CppObject *)pBVar15);
              pSVar14 = System_String__Format
                                  (_Str_Error__Unable_to_set_SharedVariable__0____the_variable_type_
                                   ,(Il2CppObject *)name,(Il2CppObject *)pSVar16,
                                   (Il2CppObject *)pSVar13);
              UnityEngine_Debug__LogError((Il2CppObject *)pSVar14);
              return;
            }
          }
          bVar10 = System_String__IsNullOrEmpty
                             ((pBVar15->fields).mPropertyMapping);
          if (bVar10) {
            uVar17 = (*(code *)pBVar15->klass[1]._1.image)(pBVar15,pBVar15->klass[1]._1.gc_desc);
            (*__this_01->klass->vtable[6].methodPtr)
                      (__this_01,uVar17,__this_01->klass->vtable[6].method);
            return;
          }
          __this_01[3].klass = (Il2CppClass *)(pBVar15->fields).mPropertyMappingOwner;
          func_0x00018044ee10(__this_01 + 3);
          __this_01[2].monitor = (pBVar15->fields).mPropertyMapping;
          func_0x00018044ee10(&__this_01[2].monitor);
          (*__this_01->klass->vtable[4].methodPtr)
                    (__this_01,__this_00,__this_01->klass->vtable[4].method);
          return;
        }
      }
    }
  }
LAB_180884210:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x886290


System_Collections_Generic_List_SharedVariable__o *
BehaviorDesigner_Runtime_Behavior__GetAllVariables
          (BehaviorDesigner_Runtime_Behavior_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_TaskSerializationData_o *pBVar1;
  BehaviorDesigner_Runtime_BehaviorSource_o *behaviorSource;
  code *pcVar2;
  bool bVar3;
  System_Collections_Generic_List_SharedVariable__o *pSVar4;
  
  bVar3 = UnityEngine_Application__get_isPlaying();
  BehaviorDesigner_Runtime_Behavior__CheckForSerialization(__this,false,bVar3);
  behaviorSource = this->mBehaviorSource;
  if (behaviorSource == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pSVar4 = (System_Collections_Generic_List_SharedVariable__o *)(*pcVar2)();
    return pSVar4;
  }
  if (((behaviorSource->fields).mTaskData != (BehaviorDesigner_Runtime_TaskSerializationData_o *)0x0
      ) && ((behaviorSource->fields).mHasSerialized == false)) {
    pBVar1 = (behaviorSource->fields).mTaskData;
    (behaviorSource->fields).mHasSerialized = true;
    if (pBVar1 == (BehaviorDesigner_Runtime_TaskSerializationData_o *)0x0) {
      FUN_18044fdc0();
      pcVar2 = (code *)swi(3);
      pSVar4 = (System_Collections_Generic_List_SharedVariable__o *)(*pcVar2)();
      return pSVar4;
    }
    bVar3 = System_String__IsNullOrEmpty((pBVar1->fields).JSONSerialization);
    pBVar1 = (behaviorSource->fields).mTaskData;
    if (!bVar3) {
      BehaviorDesigner_Runtime_JSONDeserialization__Load
                (pBVar1,behaviorSource,true);
      return (behaviorSource->fields).mVariables;
    }
    BinaryDeserialization__Load(pBVar1,behaviorSource,true);
  }
  return (behaviorSource->fields).mVariables;
}


// RVA 0x8850a0


void BehaviorDesigner_Runtime_Behavior__CheckForSerialization
               (BehaviorDesigner_Runtime_Behavior_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_ExternalBehavior_o *pBVar1;
  BehaviorDesigner_Runtime_BehaviorSource_o *pBVar2;
  BehaviorDesigner_Runtime_TaskSerializationData_o *pBVar3;
  BehaviorDesigner_Runtime_BehaviorSource_o *pBVar4;
  System_String_o *name;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  System_Collections_Generic_List_SharedVariable__o *__this_00;
  Il2CppObject *pIVar9;
  BehaviorDesigner_Runtime_SharedVariable_o *sharedVariable;
  int index;
  BehaviorDesigner_Runtime_BehaviorSource_o *behaviorSource;
  
  bVar6 = UnityEngine_Application__get_isPlaying();
  pBVar1 = this->externalBehavior;
  bVar7 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0);
  pBVar2 = this->mBehaviorSource;
  if (pBVar2 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
    if (bVar7) {
      bVar7 = (pBVar2->fields).mHasSerialized;
      if (pBVar2 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
        if (((pBVar2->fields).mTaskData != (BehaviorDesigner_Runtime_TaskSerializationData_o *)0x0)
           && (((pBVar2->fields).mHasSerialized == false || (bVar7 == false)))) {
          pBVar3 = (pBVar2->fields).mTaskData;
          (pBVar2->fields).mHasSerialized = true;
          if (pBVar3 == (BehaviorDesigner_Runtime_TaskSerializationData_o *)0x0) goto LAB_180885550;
          bVar8 = System_String__IsNullOrEmpty((pBVar3->fields).JSONSerialization)
          ;
          pBVar3 = (pBVar2->fields).mTaskData;
          if (bVar8) {
            BinaryDeserialization__Load(pBVar3,pBVar2,true);
          }
          else {
            if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->_2).field_0x1c == 0
               ) {
              func_0x00018044fe60();
            }
            BehaviorDesigner_Runtime_JSONDeserialization__Load(pBVar3,pBVar2,true)
            ;
          }
        }
        pBVar2 = this->mBehaviorSource;
        if (pBVar2 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
          __this_00 = BehaviorDesigner_Runtime_BehaviorSource__GetAllVariables
                                (pBVar2);
          if (__this_00 == (System_Collections_Generic_List_SharedVariable__o *)0x0) {
            bVar8 = false;
          }
          else {
            bVar8 = 0 < (__this_00->fields)._size;
          }
          this->hasInheritedVariables = bVar8;
          pBVar1 = this->externalBehavior;
          if ((pBVar1 != (BehaviorDesigner_Runtime_ExternalBehavior_o *)0x0) &&
             (pBVar2 = (pBVar1->fields).mBehaviorSource,
             pBVar2 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0)) {
            (pBVar2->fields).mOwner =
                 (BehaviorDesigner_Runtime_IBehavior_o *)this->externalBehavior;
            func_0x00018044ee10(&(pBVar2->fields).mOwner);
            if (this->externalBehavior !=
                (BehaviorDesigner_Runtime_ExternalBehavior_o *)0x0) {
              pBVar2 = ((this->externalBehavior)->fields).mBehaviorSource;
              if (pBVar2 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
                pBVar4 = this->mBehaviorSource;
                if (((pBVar2->fields).mTaskData !=
                     (BehaviorDesigner_Runtime_TaskSerializationData_o *)0x0) &&
                   (((pBVar2->fields).mHasSerialized == false || (bVar7 == false)))) {
                  if (pBVar4 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
                    (pBVar4->fields).mHasSerialized = true;
                  }
                  pBVar3 = (pBVar2->fields).mTaskData;
                  (pBVar2->fields).mHasSerialized = true;
                  if (pBVar3 == (BehaviorDesigner_Runtime_TaskSerializationData_o *)0x0)
                  goto LAB_180885550;
                  behaviorSource = pBVar4;
                  if (pBVar4 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
                    behaviorSource = pBVar2;
                  }
                  bVar7 = System_String__IsNullOrEmpty
                                    ((pBVar3->fields).JSONSerialization);
                  if (bVar7) {
                    pBVar3 = (pBVar2->fields).mTaskData;
                    BinaryDeserialization__Load
                              (pBVar3,behaviorSource,
                               bVar6 || pBVar4 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0);
                  }
                  else {
                    pBVar3 = (pBVar2->fields).mTaskData;
                    if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->_2).
                                 field_0x1c == 0) {
                      func_0x00018044fe60();
                    }
                    BehaviorDesigner_Runtime_JSONDeserialization__Load
                              (pBVar3,behaviorSource,
                               bVar6 || pBVar4 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0);
                  }
                }
                pBVar1 = this->externalBehavior;
                if (((pBVar1 != (BehaviorDesigner_Runtime_ExternalBehavior_o *)0x0) &&
                    (pBVar2 = this->mBehaviorSource,
                    pBVar2 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0)) &&
                   (pBVar4 = (pBVar1->fields).mBehaviorSource,
                   pBVar4 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0)) {
                  (pBVar4->fields).mEntryTask = (pBVar2->fields).mEntryTask;
                  func_0x00018044ee10(&(pBVar4->fields).mEntryTask);
                  if (this->hasInheritedVariables != false) {
                    index = 0;
                    if (__this_00 == (System_Collections_Generic_List_SharedVariable__o *)0x0)
                    goto LAB_180885550;
                    for (; index < (__this_00->fields)._size; index = index + 1) {
                      pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                         ((System_Collections_Generic_List_object__o *)__this_00,
                                          index,
                                          _Method_System_Collections_Generic_List<SharedVariable>_get_Item__
                                         );
                      if (pIVar9 != (Il2CppObject *)0x0) {
                        pBVar2 = this->mBehaviorSource;
                        pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                           ((System_Collections_Generic_List_object__o *)__this_00,
                                            index,
                                            _Method_System_Collections_Generic_List<SharedVariable>_get_Item__
                                           );
                        if (pIVar9 == (Il2CppObject *)0x0) goto LAB_180885550;
                        name = (System_String_o *)pIVar9[1].monitor;
                        sharedVariable =
                             (BehaviorDesigner_Runtime_SharedVariable_o *)
                             System_Collections_Generic_List<DataPoint<int>>__get_Item
                                       ((System_Collections_Generic_List_object__o *)__this_00,index
                                        ,
                                        _Method_System_Collections_Generic_List<SharedVariable>_get_Item__
                                       );
                        if (pBVar2 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0)
                        goto LAB_180885550;
                        BehaviorDesigner_Runtime_BehaviorSource__SetVariable
                                  (pBVar2,name,sharedVariable);
                      }
                    }
                  }
                  return;
                }
              }
            }
          }
        }
      }
    }
    else {
      if ((bool)DAT_184bdf782 == bVar7) {
        il2cpp_init_metadata(&BinaryDeserialization_TypeInfo);
        il2cpp_init_metadata(&BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo);
        DAT_184bdf782 = '\x01';
      }
      if ((pBVar2->fields).mTaskData == (BehaviorDesigner_Runtime_TaskSerializationData_o *)0x0) {
        return;
      }
      if ((pBVar2->fields).mHasSerialized != false) {
        return;
      }
      pBVar3 = (pBVar2->fields).mTaskData;
      (pBVar2->fields).mHasSerialized = true;
      if (pBVar3 != (BehaviorDesigner_Runtime_TaskSerializationData_o *)0x0) {
        bVar6 = System_String__IsNullOrEmpty((pBVar3->fields).JSONSerialization);
        pBVar3 = (pBVar2->fields).mTaskData;
        if (bVar6) {
          BinaryDeserialization__Load(pBVar3,pBVar2,true);
          return;
        }
        BehaviorDesigner_Runtime_JSONDeserialization__Load(pBVar3,pBVar2,true);
        return;
      }
    }
  }
LAB_180885550:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x885100


void BehaviorDesigner_Runtime_Behavior__CheckForSerialization
               (BehaviorDesigner_Runtime_Behavior_o *__this,bool forceSerialization,bool isPlaying,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_ExternalBehavior_o *pBVar1;
  BehaviorDesigner_Runtime_BehaviorSource_o *pBVar2;
  BehaviorDesigner_Runtime_TaskSerializationData_o *pBVar3;
  BehaviorDesigner_Runtime_BehaviorSource_o *pBVar4;
  System_String_o *name;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  System_Collections_Generic_List_SharedVariable__o *__this_00;
  Il2CppObject *pIVar8;
  BehaviorDesigner_Runtime_SharedVariable_o *sharedVariable;
  int index;
  BehaviorDesigner_Runtime_BehaviorSource_o *behaviorSource;
  
  pBVar1 = this->externalBehavior;
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0);
  pBVar2 = this->mBehaviorSource;
  if (pBVar2 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
    if (bVar6) {
      bVar6 = (pBVar2->fields).mHasSerialized;
      if (pBVar2 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
        if (((pBVar2->fields).mTaskData != (BehaviorDesigner_Runtime_TaskSerializationData_o *)0x0)
           && (((pBVar2->fields).mHasSerialized == false || (forceSerialization || bVar6 == false)))
           ) {
          pBVar3 = (pBVar2->fields).mTaskData;
          (pBVar2->fields).mHasSerialized = true;
          if (pBVar3 == (BehaviorDesigner_Runtime_TaskSerializationData_o *)0x0) goto LAB_180885550;
          bVar7 = System_String__IsNullOrEmpty((pBVar3->fields).JSONSerialization)
          ;
          pBVar3 = (pBVar2->fields).mTaskData;
          if (bVar7) {
            BinaryDeserialization__Load(pBVar3,pBVar2,true);
          }
          else {
            if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->_2).field_0x1c == 0
               ) {
              func_0x00018044fe60();
            }
            BehaviorDesigner_Runtime_JSONDeserialization__Load(pBVar3,pBVar2,true)
            ;
          }
        }
        pBVar2 = this->mBehaviorSource;
        if (pBVar2 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
          __this_00 = BehaviorDesigner_Runtime_BehaviorSource__GetAllVariables
                                (pBVar2);
          if (__this_00 == (System_Collections_Generic_List_SharedVariable__o *)0x0) {
            bVar7 = false;
          }
          else {
            bVar7 = 0 < (__this_00->fields)._size;
          }
          this->hasInheritedVariables = bVar7;
          pBVar1 = this->externalBehavior;
          if ((pBVar1 != (BehaviorDesigner_Runtime_ExternalBehavior_o *)0x0) &&
             (pBVar2 = (pBVar1->fields).mBehaviorSource,
             pBVar2 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0)) {
            (pBVar2->fields).mOwner =
                 (BehaviorDesigner_Runtime_IBehavior_o *)this->externalBehavior;
            func_0x00018044ee10(&(pBVar2->fields).mOwner);
            if (this->externalBehavior !=
                (BehaviorDesigner_Runtime_ExternalBehavior_o *)0x0) {
              pBVar2 = ((this->externalBehavior)->fields).mBehaviorSource;
              if (pBVar2 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
                pBVar4 = this->mBehaviorSource;
                if (((pBVar2->fields).mTaskData !=
                     (BehaviorDesigner_Runtime_TaskSerializationData_o *)0x0) &&
                   (((pBVar2->fields).mHasSerialized == false ||
                    (forceSerialization || bVar6 == false)))) {
                  if (pBVar4 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
                    (pBVar4->fields).mHasSerialized = true;
                  }
                  pBVar3 = (pBVar2->fields).mTaskData;
                  (pBVar2->fields).mHasSerialized = true;
                  if (pBVar3 == (BehaviorDesigner_Runtime_TaskSerializationData_o *)0x0)
                  goto LAB_180885550;
                  behaviorSource = pBVar4;
                  if (pBVar4 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
                    behaviorSource = pBVar2;
                  }
                  bVar6 = System_String__IsNullOrEmpty
                                    ((pBVar3->fields).JSONSerialization);
                  if (bVar6) {
                    pBVar3 = (pBVar2->fields).mTaskData;
                    BinaryDeserialization__Load
                              (pBVar3,behaviorSource,
                               isPlaying ||
                               pBVar4 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0);
                  }
                  else {
                    pBVar3 = (pBVar2->fields).mTaskData;
                    if (*(int *)&(BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo->_2).
                                 field_0x1c == 0) {
                      func_0x00018044fe60();
                    }
                    BehaviorDesigner_Runtime_JSONDeserialization__Load
                              (pBVar3,behaviorSource,
                               isPlaying ||
                               pBVar4 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0);
                  }
                }
                pBVar1 = this->externalBehavior;
                if (((pBVar1 != (BehaviorDesigner_Runtime_ExternalBehavior_o *)0x0) &&
                    (pBVar2 = this->mBehaviorSource,
                    pBVar2 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0)) &&
                   (pBVar4 = (pBVar1->fields).mBehaviorSource,
                   pBVar4 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0)) {
                  (pBVar4->fields).mEntryTask = (pBVar2->fields).mEntryTask;
                  func_0x00018044ee10(&(pBVar4->fields).mEntryTask);
                  if (this->hasInheritedVariables != false) {
                    index = 0;
                    if (__this_00 == (System_Collections_Generic_List_SharedVariable__o *)0x0)
                    goto LAB_180885550;
                    for (; index < (__this_00->fields)._size; index = index + 1) {
                      pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                         ((System_Collections_Generic_List_object__o *)__this_00,
                                          index,
                                          _Method_System_Collections_Generic_List<SharedVariable>_get_Item__
                                         );
                      if (pIVar8 != (Il2CppObject *)0x0) {
                        pBVar2 = this->mBehaviorSource;
                        pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                           ((System_Collections_Generic_List_object__o *)__this_00,
                                            index,
                                            _Method_System_Collections_Generic_List<SharedVariable>_get_Item__
                                           );
                        if (pIVar8 == (Il2CppObject *)0x0) goto LAB_180885550;
                        name = (System_String_o *)pIVar8[1].monitor;
                        sharedVariable =
                             (BehaviorDesigner_Runtime_SharedVariable_o *)
                             System_Collections_Generic_List<DataPoint<int>>__get_Item
                                       ((System_Collections_Generic_List_object__o *)__this_00,index
                                        ,
                                        _Method_System_Collections_Generic_List<SharedVariable>_get_Item__
                                       );
                        if (pBVar2 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0)
                        goto LAB_180885550;
                        BehaviorDesigner_Runtime_BehaviorSource__SetVariable
                                  (pBVar2,name,sharedVariable);
                      }
                    }
                  }
                  return;
                }
              }
            }
          }
        }
      }
    }
    else {
      if ((bool)DAT_184bdf782 == bVar6) {
        il2cpp_init_metadata(&BinaryDeserialization_TypeInfo);
        il2cpp_init_metadata(&BehaviorDesigner_Runtime_JSONDeserialization_TypeInfo);
        DAT_184bdf782 = '\x01';
      }
      if ((pBVar2->fields).mTaskData == (BehaviorDesigner_Runtime_TaskSerializationData_o *)0x0) {
        return;
      }
      if ((pBVar2->fields).mHasSerialized != false) {
        return;
      }
      pBVar3 = (pBVar2->fields).mTaskData;
      (pBVar2->fields).mHasSerialized = true;
      if (pBVar3 != (BehaviorDesigner_Runtime_TaskSerializationData_o *)0x0) {
        bVar6 = System_String__IsNullOrEmpty((pBVar3->fields).JSONSerialization);
        pBVar3 = (pBVar2->fields).mTaskData;
        if (bVar6) {
          BinaryDeserialization__Load(pBVar3,pBVar2,true);
          return;
        }
        BehaviorDesigner_Runtime_JSONDeserialization__Load(pBVar3,pBVar2,true);
        return;
      }
    }
  }
LAB_180885550:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x886ae0


void BehaviorDesigner_Runtime_Behavior__OnCollisionEnter
               (BehaviorDesigner_Runtime_Behavior_o *__this,UnityEngine_Collision_o *collision,
               MethodInfo *method)

{
  System_Boolean_array *pSVar1;
  BehaviorDesigner_Runtime_BehaviorManager_o *pBVar2;
  code *pcVar3;
  bool bVar4;
  
  pSVar1 = this->hasEvent;
  if (pSVar1 != (System_Boolean_array *)0x0) {
    if ((int)pSVar1->max_length == 0) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    if (pSVar1->m_Items[0] != false) {
      if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
      }
      pBVar2 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pBVar2,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
        }
        pBVar2 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
        if (pBVar2 == (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) goto code_r0x000180886bd9;
        BehaviorDesigner_Runtime_BehaviorManager__BehaviorOnCollisionEnter
                  (pBVar2,collision,__this);
      }
    }
    return;
  }
code_r0x000180886bd9:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x886d00


void BehaviorDesigner_Runtime_Behavior__OnCollisionExit
               (BehaviorDesigner_Runtime_Behavior_o *__this,UnityEngine_Collision_o *collision,
               MethodInfo *method)

{
  System_Boolean_array *pSVar1;
  BehaviorDesigner_Runtime_BehaviorManager_o *pBVar2;
  code *pcVar3;
  bool bVar4;
  
  pSVar1 = this->hasEvent;
  if (pSVar1 != (System_Boolean_array *)0x0) {
    if ((uint)pSVar1->max_length < 2) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    if (pSVar1->m_Items[1] != false) {
      if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
      }
      pBVar2 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pBVar2,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
        }
        pBVar2 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
        if (pBVar2 == (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) goto code_r0x000180886df9;
        BehaviorDesigner_Runtime_BehaviorManager__BehaviorOnCollisionExit
                  (pBVar2,collision,__this);
      }
    }
    return;
  }
code_r0x000180886df9:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8872b0


void BehaviorDesigner_Runtime_Behavior__OnTriggerEnter
               (BehaviorDesigner_Runtime_Behavior_o *__this,UnityEngine_Collider_o *other,
               MethodInfo *method)

{
  System_Boolean_array *pSVar1;
  BehaviorDesigner_Runtime_BehaviorManager_o *pBVar2;
  code *pcVar3;
  bool bVar4;
  
  pSVar1 = this->hasEvent;
  if (pSVar1 != (System_Boolean_array *)0x0) {
    if ((uint)pSVar1->max_length < 3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    if (pSVar1->m_Items[2] != false) {
      if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
      }
      pBVar2 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pBVar2,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
        }
        pBVar2 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
        if (pBVar2 == (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) goto code_r0x0001808873a9;
        BehaviorDesigner_Runtime_BehaviorManager__BehaviorOnTriggerEnter
                  (pBVar2,other,__this);
      }
    }
    return;
  }
code_r0x0001808873a9:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8874d0


void BehaviorDesigner_Runtime_Behavior__OnTriggerExit
               (BehaviorDesigner_Runtime_Behavior_o *__this,UnityEngine_Collider_o *other,
               MethodInfo *method)

{
  System_Boolean_array *pSVar1;
  BehaviorDesigner_Runtime_BehaviorManager_o *pBVar2;
  code *pcVar3;
  bool bVar4;
  
  pSVar1 = this->hasEvent;
  if (pSVar1 != (System_Boolean_array *)0x0) {
    if ((uint)pSVar1->max_length < 4) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    if (pSVar1->m_Items[3] != false) {
      if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
      }
      pBVar2 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pBVar2,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
        }
        pBVar2 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
        if (pBVar2 == (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) goto code_r0x0001808875c9;
        BehaviorDesigner_Runtime_BehaviorManager__BehaviorOnTriggerExit
                  (pBVar2,other,__this);
      }
    }
    return;
  }
code_r0x0001808875c9:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8869d0


void BehaviorDesigner_Runtime_Behavior__OnCollisionEnter2D
               (BehaviorDesigner_Runtime_Behavior_o *__this,UnityEngine_Collision2D_o *collision,
               MethodInfo *method)

{
  System_Boolean_array *pSVar1;
  BehaviorDesigner_Runtime_BehaviorManager_o *pBVar2;
  code *pcVar3;
  bool bVar4;
  
  pSVar1 = this->hasEvent;
  if (pSVar1 != (System_Boolean_array *)0x0) {
    if ((uint)pSVar1->max_length < 5) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    if (pSVar1->m_Items[4] != false) {
      if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
      }
      pBVar2 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pBVar2,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
        }
        pBVar2 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
        if (pBVar2 == (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) goto code_r0x000180886ac9;
        BehaviorDesigner_Runtime_BehaviorManager__BehaviorOnCollisionEnter2D
                  (pBVar2,collision,__this);
      }
    }
    return;
  }
code_r0x000180886ac9:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x886bf0


void BehaviorDesigner_Runtime_Behavior__OnCollisionExit2D
               (BehaviorDesigner_Runtime_Behavior_o *__this,UnityEngine_Collision2D_o *collision,
               MethodInfo *method)

{
  System_Boolean_array *pSVar1;
  BehaviorDesigner_Runtime_BehaviorManager_o *pBVar2;
  code *pcVar3;
  bool bVar4;
  
  pSVar1 = this->hasEvent;
  if (pSVar1 != (System_Boolean_array *)0x0) {
    if ((uint)pSVar1->max_length < 6) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    if (pSVar1->m_Items[5] != false) {
      if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
      }
      pBVar2 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pBVar2,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
        }
        pBVar2 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
        if (pBVar2 == (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) goto code_r0x000180886ce9;
        BehaviorDesigner_Runtime_BehaviorManager__BehaviorOnCollisionExit2D
                  (pBVar2,collision,__this);
      }
    }
    return;
  }
code_r0x000180886ce9:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8871a0


void BehaviorDesigner_Runtime_Behavior__OnTriggerEnter2D
               (BehaviorDesigner_Runtime_Behavior_o *__this,UnityEngine_Collider2D_o *other,
               MethodInfo *method)

{
  System_Boolean_array *pSVar1;
  BehaviorDesigner_Runtime_BehaviorManager_o *pBVar2;
  code *pcVar3;
  bool bVar4;
  
  pSVar1 = this->hasEvent;
  if (pSVar1 != (System_Boolean_array *)0x0) {
    if ((uint)pSVar1->max_length < 7) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    if (pSVar1->m_Items[6] != false) {
      if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
      }
      pBVar2 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pBVar2,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
        }
        pBVar2 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
        if (pBVar2 == (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) goto code_r0x000180887299;
        BehaviorDesigner_Runtime_BehaviorManager__BehaviorOnTriggerEnter2D
                  (pBVar2,other,__this);
      }
    }
    return;
  }
code_r0x000180887299:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8873c0


void BehaviorDesigner_Runtime_Behavior__OnTriggerExit2D
               (BehaviorDesigner_Runtime_Behavior_o *__this,UnityEngine_Collider2D_o *other,
               MethodInfo *method)

{
  System_Boolean_array *pSVar1;
  BehaviorDesigner_Runtime_BehaviorManager_o *pBVar2;
  code *pcVar3;
  bool bVar4;
  
  pSVar1 = this->hasEvent;
  if (pSVar1 != (System_Boolean_array *)0x0) {
    if ((uint)pSVar1->max_length < 8) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    if (pSVar1->m_Items[7] != false) {
      if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
      }
      pBVar2 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pBVar2,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
        }
        pBVar2 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
        if (pBVar2 == (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) goto code_r0x0001808874b9;
        BehaviorDesigner_Runtime_BehaviorManager__BehaviorOnTriggerExit2D
                  (pBVar2,other,__this);
      }
    }
    return;
  }
code_r0x0001808874b9:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x886e10


void BehaviorDesigner_Runtime_Behavior__OnControllerColliderHit
               (BehaviorDesigner_Runtime_Behavior_o *__this,UnityEngine_ControllerColliderHit_o *hit
               ,MethodInfo *method)

{
  System_Boolean_array *pSVar1;
  BehaviorDesigner_Runtime_BehaviorManager_o *pBVar2;
  code *pcVar3;
  bool bVar4;
  
  pSVar1 = this->hasEvent;
  if (pSVar1 != (System_Boolean_array *)0x0) {
    if ((uint)pSVar1->max_length < 9) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    if (pSVar1->m_Items[8] != false) {
      if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
      }
      pBVar2 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pBVar2,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
        }
        pBVar2 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
        if (pBVar2 == (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) goto code_r0x000180886f09;
        BehaviorDesigner_Runtime_BehaviorManager__BehaviorOnControllerColliderHit
                  (pBVar2,hit,__this);
      }
    }
    return;
  }
code_r0x000180886f09:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8867d0


void BehaviorDesigner_Runtime_Behavior__OnAnimatorIK
               (BehaviorDesigner_Runtime_Behavior_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  Il2CppClass *pIVar1;
  System_Boolean_array *pSVar2;
  BehaviorDesigner_Runtime_BehaviorManager_o *pBVar3;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields index;
  Il2CppObject *pIVar7;
  Il2CppObject *pIVar8;
  System_Collections_Generic_Stack_TextureId__o *__this_01;
  int iVar9;
  
  pSVar2 = this->hasEvent;
  if (pSVar2 == (System_Boolean_array *)0x0) {
code_r0x0001808868bf:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pSVar2->max_length < 0xc) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  if (pSVar2->m_Items[0xb] != false) {
    if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
    }
    pBVar3 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pBVar3,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar5) {
      if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
      }
      pBVar3 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
      if (pBVar3 != (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) {
        if (cRam0000000184bdf775 == '\0') {
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Item__
                       );
          il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Count__);
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Count__
                       );
          il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Item__);
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                       );
          il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
          il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_get_Item__);
          il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_Peek__);
          il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_get_Count__);
          cRam0000000184bdf775 = '\x01';
        }
        if (DAT_184bdf753 == '\0') {
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                       );
          il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
          DAT_184bdf753 = '\x01';
        }
        if (((pBVar3->fields).behaviorTreeMap !=
             (System_Collections_Generic_Dictionary_Behavior__BehaviorManager_BehaviorTree__o *)0x0)
           && (iVar6 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                                 ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                                  (pBVar3->fields).behaviorTreeMap,
                                  _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                                 ), 0 < iVar6)) {
          bVar5 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)0x0);
          if (bVar5) {
            if (__this != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
              if (this->executionStatus != 3) {
                return;
              }
              __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                          (pBVar3->fields).behaviorTreeMap;
              if ((__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
                 (pIVar7 = System_Collections_Generic_Dictionary<object__long>__get_Item
                                     (__this_00,(Il2CppObject *)__this,
                                      _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Item__
                                     ), pIVar7 != (Il2CppObject *)0x0)) {
                iVar9 = 0;
                while (pIVar1 = pIVar7[3].klass, pIVar1 != (Il2CppClass *)0x0) {
                  if (*(int *)&(pIVar1->_1).namespaze <= iVar9) {
                    iVar9 = 0;
                    goto code_r0x000180877340;
                  }
                  pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                     ((System_Collections_Generic_List_object__o *)pIVar1,iVar9,
                                      _Method_System_Collections_Generic_List<Stack<int>>_get_Item__
                                     );
                  if (pIVar8 == (Il2CppObject *)0x0) break;
                  if (*(int *)&pIVar8[1].monitor != 0) {
                    if ((pIVar7[3].klass == (Il2CppClass *)0x0) ||
                       (__this_01 = (System_Collections_Generic_Stack_TextureId__o *)
                                    System_Collections_Generic_List<DataPoint<int>>__get_Item
                                              ((System_Collections_Generic_List_object__o *)
                                               pIVar7[3].klass,iVar9,
                                               _Method_System_Collections_Generic_List<Stack<int>>_get_Item__
                                              ),
                       __this_01 == (System_Collections_Generic_Stack_TextureId__o *)0x0)) break;
                    for (index = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                                 System_Collections_Generic_Stack<int>__Peek
                                           (__this_01,
                                            _Method_System_Collections_Generic_Stack<int>_Peek__);
                        index != (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                                 0xffffffff;
                        index = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                                System_Collections_Generic_List<Color32>__get_Item
                                          ((System_Collections_Generic_List_RegexCharClass_SingleRange__o
                                            *)pIVar7[1].monitor,(int32_t)index,
                                           _Method_System_Collections_Generic_List<int>_get_Item__))
                    {
                      if ((pIVar7[1].klass == (Il2CppClass *)0x0) ||
                         (pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                             ((System_Collections_Generic_List_object__o *)
                                              pIVar7[1].klass,(int32_t)index,
                                              _Method_System_Collections_Generic_List<Task>_get_Item__
                                             ), pIVar8 == (Il2CppObject *)0x0)) goto DAT_180877404;
                      if (*(char *)&pIVar8[4].monitor != '\0') break;
                      if ((pIVar7[1].klass == (Il2CppClass *)0x0) ||
                         (pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                             ((System_Collections_Generic_List_object__o *)
                                              pIVar7[1].klass,(int32_t)index,
                                              _Method_System_Collections_Generic_List<Task>_get_Item__
                                             ), pIVar8 == (Il2CppObject *)0x0)) goto DAT_180877404;
                      (*pIVar8->klass->vtable[0x1c].methodPtr)
                                (pIVar8,pIVar8->klass->vtable[0x1c].method);
                      if ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                          pIVar7[1].monitor ==
                          (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
                      goto DAT_180877404;
                    }
                  }
                  iVar9 = iVar9 + 1;
                }
              }
            }
DAT_180877404:
            /*NullRef*/ THROW();
            return;
          }
        }
        return;
      }
      goto code_r0x0001808868bf;
    }
  }
  return;
code_r0x000180877340:
  pIVar1 = pIVar7[5].klass;
  if (pIVar1 == (Il2CppClass *)0x0) goto DAT_180877404;
  if (*(int *)&(pIVar1->_1).namespaze <= iVar9) {
    return;
  }
  pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     ((System_Collections_Generic_List_object__o *)pIVar1,iVar9,
                      _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                     );
  if ((pIVar8 == (Il2CppObject *)0x0) || (pIVar7[1].klass == (Il2CppClass *)0x0))
  goto DAT_180877404;
  iVar6 = *(int32_t *)&pIVar8[1].klass;
  pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     ((System_Collections_Generic_List_object__o *)pIVar7[1].klass,iVar6,
                      _Method_System_Collections_Generic_List<Task>_get_Item__);
  if (pIVar8 == (Il2CppObject *)0x0) goto DAT_180877404;
  if (*(char *)&pIVar8[4].monitor == '\0') {
    if ((pIVar7[5].klass == (Il2CppClass *)0x0) ||
       (pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pIVar7[5].klass,iVar9,
                            _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree_ConditionalReevaluate>_get_Item__
                           ), pIVar8 == (Il2CppObject *)0x0)) goto DAT_180877404;
    if (*(int *)&pIVar8[1].monitor != -1) {
      if ((pIVar7[1].klass == (Il2CppClass *)0x0) ||
         (pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pIVar7[1].klass,iVar6,
                              _Method_System_Collections_Generic_List<Task>_get_Item__),
         pIVar8 == (Il2CppObject *)0x0)) goto DAT_180877404;
      (*pIVar8->klass->vtable[0x1c].methodPtr)(pIVar8,pIVar8->klass->vtable[0x1c].method);
    }
  }
  iVar9 = iVar9 + 1;
  goto code_r0x000180877340;
}


// RVA 0x887090


void BehaviorDesigner_Runtime_Behavior__OnDrawGizmos
               (BehaviorDesigner_Runtime_Behavior_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_BehaviorSource_o *pBVar1;
  System_Collections_Generic_List_Task__o *__this_00;
  code *pcVar2;
  bool bVar3;
  BehaviorDesigner_Runtime_Tasks_Task_o *task;
  int index;
  
  if ((this->gizmoViewMode == 3) || (this->gizmoViewMode == 2)) {
    return;
  }
  if ((this->gizmoViewMode != 0) && (this->gizmoViewMode != 1)) {
    bVar3 = UnityEngine_Application__get_isPlaying();
    if ((!bVar3) || (this->executionStatus != 3)) {
      bVar3 = UnityEngine_Application__get_isPlaying();
      if (bVar3) {
        return;
      }
    }
  }
  bVar3 = UnityEngine_Application__get_isPlaying();
  BehaviorDesigner_Runtime_Behavior__CheckForSerialization(__this,false,bVar3);
  pBVar1 = this->mBehaviorSource;
  if (pBVar1 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
    BehaviorDesigner_Runtime_Behavior__DrawTaskGizmos
              (__this,(pBVar1->fields).mRootTask);
    pBVar1 = this->mBehaviorSource;
    if (pBVar1 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
      __this_00 = (pBVar1->fields).mDetachedTasks;
      if (__this_00 == (System_Collections_Generic_List_Task__o *)0x0) {
        return;
      }
      for (index = 0; index < (__this_00->fields)._size; index = index + 1) {
        task = (BehaviorDesigner_Runtime_Tasks_Task_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)__this_00,index,
                          _Method_System_Collections_Generic_List<Task>_get_Item__);
        BehaviorDesigner_Runtime_Behavior__DrawTaskGizmos(__this,task);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x887000


void BehaviorDesigner_Runtime_Behavior__OnDrawGizmosSelected
               (BehaviorDesigner_Runtime_Behavior_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_BehaviorSource_o *pBVar1;
  System_Collections_Generic_List_Task__o *__this_00;
  code *pcVar2;
  bool bVar3;
  BehaviorDesigner_Runtime_Tasks_Task_o *task;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar4;
  int index;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  if (this->showBehaviorDesignerGizmo != false) {
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_01 == (UnityEngine_Transform_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pUVar4 = UnityEngine_Transform__get_position(&UStack_18,__this_01);
    UStack_28.x = (pUVar4->fields).x;
    UStack_28.y = (pUVar4->fields).y;
    UStack_28.z = (pUVar4->fields).z;
    UnityEngine_Gizmos__DrawIcon
              ((UnityEngine_Vector3_o *)&UStack_28,_Str_Behavior_Designer_Scene_Icon_png);
  }
  if (this->gizmoViewMode != 3) {
    if ((this->gizmoViewMode != 0) && (this->gizmoViewMode != 1)) {
      bVar3 = UnityEngine_Application__get_isPlaying();
      if ((!bVar3) || (this->executionStatus != 3)) {
        bVar3 = UnityEngine_Application__get_isPlaying();
        if (bVar3) {
          return;
        }
      }
    }
    bVar3 = UnityEngine_Application__get_isPlaying();
    BehaviorDesigner_Runtime_Behavior__CheckForSerialization(__this,false,bVar3);
    pBVar1 = this->mBehaviorSource;
    if (pBVar1 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
      BehaviorDesigner_Runtime_Behavior__DrawTaskGizmos
                (__this,(pBVar1->fields).mRootTask);
      pBVar1 = this->mBehaviorSource;
      if (pBVar1 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
        __this_00 = (pBVar1->fields).mDetachedTasks;
        if (__this_00 == (System_Collections_Generic_List_Task__o *)0x0) {
          return;
        }
        for (index = 0; index < (__this_00->fields)._size; index = index + 1) {
          task = (BehaviorDesigner_Runtime_Tasks_Task_o *)
                 System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)__this_00,index,
                            _Method_System_Collections_Generic_List<Task>_get_Item__);
          BehaviorDesigner_Runtime_Behavior__DrawTaskGizmos(__this,task);
        }
        return;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x885900


void BehaviorDesigner_Runtime_Behavior__DrawTaskGizmos
               (BehaviorDesigner_Runtime_Behavior_o *__this,bool selected,MethodInfo *method)

{
  BehaviorDesigner_Runtime_BehaviorSource_o *pBVar1;
  System_Collections_Generic_List_Task__o *__this_00;
  code *pcVar2;
  bool bVar3;
  BehaviorDesigner_Runtime_Tasks_Task_o *task;
  int index;
  
  if ((this->gizmoViewMode == 3) ||
     ((this->gizmoViewMode == 2 && (!selected)))) {
    return;
  }
  if ((this->gizmoViewMode != 0) && (this->gizmoViewMode != 1)) {
    bVar3 = UnityEngine_Application__get_isPlaying();
    if ((!bVar3) || (this->executionStatus != 3)) {
      bVar3 = UnityEngine_Application__get_isPlaying();
      if (bVar3) {
        return;
      }
    }
  }
  bVar3 = UnityEngine_Application__get_isPlaying();
  BehaviorDesigner_Runtime_Behavior__CheckForSerialization(__this,false,bVar3);
  pBVar1 = this->mBehaviorSource;
  if (pBVar1 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
    BehaviorDesigner_Runtime_Behavior__DrawTaskGizmos
              (__this,(pBVar1->fields).mRootTask);
    pBVar1 = this->mBehaviorSource;
    if (pBVar1 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
      __this_00 = (pBVar1->fields).mDetachedTasks;
      if (__this_00 == (System_Collections_Generic_List_Task__o *)0x0) {
        return;
      }
      for (index = 0; index < (__this_00->fields)._size; index = index + 1) {
        task = (BehaviorDesigner_Runtime_Tasks_Task_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)__this_00,index,
                          _Method_System_Collections_Generic_List<Task>_get_Item__);
        BehaviorDesigner_Runtime_Behavior__DrawTaskGizmos(__this,task);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x885a80


void BehaviorDesigner_Runtime_Behavior__DrawTaskGizmos
               (BehaviorDesigner_Runtime_Behavior_o *__this,
               BehaviorDesigner_Runtime_Tasks_Task_o *task,MethodInfo *method)

{
  byte bVar1;
  BehaviorDesigner_Runtime_NodeData_o *pBVar2;
  BehaviorDesigner_Runtime_Tasks_Task_c *__this_00;
  code *pcVar3;
  BehaviorDesigner_Runtime_Tasks_Task_o *task_00;
  int index;
  
  if (task != (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0) {
    if (this->gizmoViewMode == 0) {
      pBVar2 = (task->fields).nodeData;
      if (pBVar2 == (BehaviorDesigner_Runtime_NodeData_o *)0x0) goto LAB_180885ba8;
      if (((pBVar2->fields).isReevaluating == false) && ((pBVar2->fields).executionStatus != 3)) {
        return;
      }
    }
    (*(task->klass->vtable)._17_OnDrawGizmos.methodPtr)
              (task,(task->klass->vtable)._17_OnDrawGizmos.method);
    bVar1 = (BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= (task->klass->_2).naturalAligment) &&
       ((task->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo)) {
      if ((task->klass->_2).typeHierarchy
          [(ulonglong)(BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).naturalAligment - 1]
          == (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo) {
        if (task[1].klass == (BehaviorDesigner_Runtime_Tasks_Task_c *)0x0) {
          return;
        }
        index = 0;
        while (__this_00 = task[1].klass, __this_00 != (BehaviorDesigner_Runtime_Tasks_Task_c *)0x0)
        {
          if (*(int *)&(__this_00->_1).namespaze <= index) {
            return;
          }
          if (__this_00 == (BehaviorDesigner_Runtime_Tasks_Task_c *)0x0) break;
          task_00 = (BehaviorDesigner_Runtime_Tasks_Task_o *)
                    System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)__this_00,index,
                               _Method_System_Collections_Generic_List<Task>_get_Item__);
          BehaviorDesigner_Runtime_Behavior__DrawTaskGizmos(__this,task_00);
          index = index + 1;
        }
      }
LAB_180885ba8:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x885ed0


BehaviorDesigner_Runtime_Tasks_Task_o *
BehaviorDesigner_Runtime_Behavior__FindTaskWithName
          (BehaviorDesigner_Runtime_Behavior_o *__this,System_String_o *taskName,MethodInfo *method)

{
  byte bVar1;
  BehaviorDesigner_Runtime_Tasks_Task_c *__this_00;
  BehaviorDesigner_Runtime_BehaviorSource_o *pBVar2;
  code *pcVar3;
  bool bVar4;
  System_String_o *__this_01;
  BehaviorDesigner_Runtime_Tasks_Task_o *pBVar5;
  BehaviorDesigner_Runtime_Tasks_Task_o *pBVar6;
  int index;
  
  bVar4 = UnityEngine_Application__get_isPlaying();
  BehaviorDesigner_Runtime_Behavior__CheckForSerialization(__this,false,bVar4);
  pBVar2 = this->mBehaviorSource;
  if (pBVar2 == (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
    FUN_18044fdc0();
    pcVar3 = (code *)swi(3);
    pBVar6 = (BehaviorDesigner_Runtime_Tasks_Task_o *)(*pcVar3)();
    return pBVar6;
  }
  pBVar6 = (pBVar2->fields).mRootTask;
  if ((pBVar6 != (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0) &&
     (__this_01 = (System_String_o *)
                  (*(pBVar6->klass->vtable)._29_get_FriendlyName.methodPtr)
                            (pBVar6,(pBVar6->klass->vtable)._29_get_FriendlyName.method),
     __this_01 != (System_String_o *)0x0)) {
    bVar4 = System_String__Equals(__this_01,taskName);
    if (!bVar4) {
      bVar1 = (BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).naturalAligment;
      if (((bVar1 <= (pBVar6->klass->_2).naturalAligment) &&
          ((pBVar6->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
           (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo)) &&
         (pBVar6[1].klass != (BehaviorDesigner_Runtime_Tasks_Task_c *)0x0)) {
        index = 0;
        while (__this_00 = pBVar6[1].klass,
              __this_00 != (BehaviorDesigner_Runtime_Tasks_Task_c *)0x0) {
          if (*(int *)&(__this_00->_1).namespaze <= index) goto code_r0x000180885ead;
          pBVar5 = (BehaviorDesigner_Runtime_Tasks_Task_o *)
                   System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)__this_00,index,
                              _Method_System_Collections_Generic_List<Task>_get_Item__);
          pBVar5 = BehaviorDesigner_Runtime_Behavior__FindTaskWithName
                             (__this,taskName,pBVar5);
          if (pBVar5 != (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0) {
            return pBVar5;
          }
          index = index + 1;
        }
        goto code_r0x000180885ec9;
      }
code_r0x000180885ead:
      pBVar6 = (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0;
    }
    return pBVar6;
  }
code_r0x000180885ec9:
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pBVar6 = (BehaviorDesigner_Runtime_Tasks_Task_o *)(*pcVar3)();
  return pBVar6;
}


// RVA 0x885db0


BehaviorDesigner_Runtime_Tasks_Task_o *
BehaviorDesigner_Runtime_Behavior__FindTaskWithName
          (BehaviorDesigner_Runtime_Behavior_o *__this,System_String_o *taskName,
          BehaviorDesigner_Runtime_Tasks_Task_o *task,MethodInfo *method)

{
  byte bVar1;
  BehaviorDesigner_Runtime_Tasks_Task_c *__this_00;
  code *pcVar2;
  bool bVar3;
  System_String_o *__this_01;
  BehaviorDesigner_Runtime_Tasks_Task_o *pBVar4;
  int index;
  
  if ((task != (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0) &&
     (__this_01 = (System_String_o *)
                  (*(task->klass->vtable)._29_get_FriendlyName.methodPtr)
                            (task,(task->klass->vtable)._29_get_FriendlyName.method),
     __this_01 != (System_String_o *)0x0)) {
    bVar3 = System_String__Equals(__this_01,taskName);
    if (!bVar3) {
      bVar1 = (BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).naturalAligment;
      if (((bVar1 <= (task->klass->_2).naturalAligment) &&
          ((task->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
           (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo)) &&
         (task[1].klass != (BehaviorDesigner_Runtime_Tasks_Task_c *)0x0)) {
        index = 0;
        while (__this_00 = task[1].klass, __this_00 != (BehaviorDesigner_Runtime_Tasks_Task_c *)0x0)
        {
          if (*(int *)&(__this_00->_1).namespaze <= index) goto code_r0x000180885ead;
          pBVar4 = (BehaviorDesigner_Runtime_Tasks_Task_o *)
                   System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)__this_00,index,
                              _Method_System_Collections_Generic_List<Task>_get_Item__);
          pBVar4 = BehaviorDesigner_Runtime_Behavior__FindTaskWithName
                             (__this,taskName,pBVar4);
          if (pBVar4 != (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0) {
            return pBVar4;
          }
          index = index + 1;
        }
        goto code_r0x000180885ec9;
      }
code_r0x000180885ead:
      task = (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0;
    }
    return task;
  }
code_r0x000180885ec9:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pBVar4 = (BehaviorDesigner_Runtime_Tasks_Task_o *)(*pcVar2)();
  return pBVar4;
}


// RVA 0x885f60


System_Collections_Generic_List_Task__o *
BehaviorDesigner_Runtime_Behavior__FindTasksWithName
          (BehaviorDesigner_Runtime_Behavior_o *__this,System_String_o *taskName,MethodInfo *method)

{
  BehaviorDesigner_Runtime_BehaviorSource_o *pBVar1;
  code *pcVar2;
  bool isPlaying;
  System_Collections_Generic_List_Task__o *pSVar3;
  System_Collections_Generic_List_Task__o *pSStackX_8;
  
  pSStackX_8 = (System_Collections_Generic_List_Task__o *)0x0;
  isPlaying = UnityEngine_Application__get_isPlaying();
  BehaviorDesigner_Runtime_Behavior__CheckForSerialization(__this,false,isPlaying)
  ;
  pSVar3 = (System_Collections_Generic_List_Task__o *)
           func_0x00018044fd60(System_Collections_Generic_List<Task>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar3,
             _Method_System_Collections_Generic_List<Task>__ctor__);
  pBVar1 = this->mBehaviorSource;
  pSStackX_8 = pSVar3;
  if (pBVar1 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
    BehaviorDesigner_Runtime_Behavior__FindTasksWithName
              (__this,taskName,(pBVar1->fields).mRootTask,&pSStackX_8);
    return pSStackX_8;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_Collections_Generic_List_Task__o *)(*pcVar2)();
  return pSVar3;
}


// RVA 0x886060


void BehaviorDesigner_Runtime_Behavior__FindTasksWithName
               (BehaviorDesigner_Runtime_Behavior_o *__this,System_String_o *taskName,
               BehaviorDesigner_Runtime_Tasks_Task_o *task,
               System_Collections_Generic_List_Task__o **taskList,MethodInfo *method)

{
  byte bVar1;
  BehaviorDesigner_Runtime_Tasks_Task_c *__this_00;
  code *pcVar2;
  bool bVar3;
  System_String_o *__this_01;
  BehaviorDesigner_Runtime_Tasks_Task_o *task_00;
  int32_t index;
  
  if ((task != (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0) &&
     (__this_01 = (System_String_o *)
                  (*(task->klass->vtable)._29_get_FriendlyName.methodPtr)
                            (task,(task->klass->vtable)._29_get_FriendlyName.method),
     __this_01 != (System_String_o *)0x0)) {
    bVar3 = System_String__Equals(__this_01,taskName);
    if (bVar3) {
      if (*taskList == (System_Collections_Generic_List_Task__o *)0x0) goto code_r0x0001808861a3;
      FUN_1800036f0(*taskList,task,_Method_System_Collections_Generic_List<Task>_Add__);
    }
    bVar1 = (BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).naturalAligment;
    if ((((task->klass->_2).naturalAligment < bVar1) ||
        ((task->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
         (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo)) ||
       (task[1].klass == (BehaviorDesigner_Runtime_Tasks_Task_c *)0x0)) {
      return;
    }
    index = 0;
    while (__this_00 = task[1].klass, __this_00 != (BehaviorDesigner_Runtime_Tasks_Task_c *)0x0) {
      if (*(int *)&(__this_00->_1).namespaze <= index) {
        return;
      }
      task_00 = (BehaviorDesigner_Runtime_Tasks_Task_o *)
                System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)__this_00,index,
                           _Method_System_Collections_Generic_List<Task>_get_Item__);
      BehaviorDesigner_Runtime_Behavior__FindTasksWithName
                (__this,taskName,task_00,taskList);
      index = index + 1;
    }
  }
code_r0x0001808861a3:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8861b0


System_Collections_Generic_List_Task__o *
BehaviorDesigner_Runtime_Behavior__GetActiveTasks
          (BehaviorDesigner_Runtime_Behavior_o *__this,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  Il2CppClass *__this_01;
  Il2CppClass *__this_02;
  BehaviorDesigner_Runtime_BehaviorManager_o *pBVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  UnityEngine_UIElements_TextureId_o index;
  System_Collections_Generic_List_Task__o *pSVar6;
  Il2CppObject *pIVar7;
  System_Collections_Generic_Stack_TextureId__o *__this_03;
  Il2CppObject *pIVar8;
  int index_00;
  
  if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
  }
  pBVar2 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pBVar2,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    return (System_Collections_Generic_List_Task__o *)0x0;
  }
  if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
  }
  pBVar2 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
  if (pBVar2 == (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) {
    FUN_18044fdc0();
    pcVar3 = (code *)swi(3);
    pSVar6 = (System_Collections_Generic_List_Task__o *)(*pcVar3)();
    return pSVar6;
  }
  if (cRam0000000184bdf76b == '\0') {
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_Tasks_Action_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
    il2cpp_init_metadata(&System_Collections_Generic_List<Task>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_Peek__);
    cRam0000000184bdf76b = '\x01';
  }
  if (DAT_184bdf753 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    DAT_184bdf753 = '\x01';
  }
  if (((pBVar2->fields).behaviorTreeMap !=
       (System_Collections_Generic_Dictionary_Behavior__BehaviorManager_BehaviorTree__o *)0x0) &&
     (iVar5 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                         (pBVar2->fields).behaviorTreeMap,
                         _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Count__
                        ), 0 < iVar5)) {
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar4) {
      if (__this != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
        if (this->executionStatus != 3) {
          return (System_Collections_Generic_List_Task__o *)0x0;
        }
        pSVar6 = (System_Collections_Generic_List_Task__o *)
                 func_0x00018044fd60(System_Collections_Generic_List<Task>_TypeInfo);
        System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                  ((System_Collections_Generic_LowLevelList_T__o *)pSVar6,
                   _Method_System_Collections_Generic_List<Task>__ctor__);
        __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                    (pBVar2->fields).behaviorTreeMap;
        if ((__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
           (pIVar7 = System_Collections_Generic_Dictionary<object__long>__get_Item
                               (__this_00,(Il2CppObject *)__this,
                                _Method_System_Collections_Generic_Dictionary<Behavior__BehaviorManager_BehaviorTree>_get_Item__
                               ), pIVar7 != (Il2CppObject *)0x0)) {
          index_00 = 0;
          while (__this_01 = pIVar7[3].klass, __this_01 != (Il2CppClass *)0x0) {
            if (*(int *)&(__this_01->_1).namespaze <= index_00) {
              return pSVar6;
            }
            __this_02 = pIVar7[1].klass;
            __this_03 = (System_Collections_Generic_Stack_TextureId__o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)__this_01,index_00,
                                   _Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
            if ((__this_03 == (System_Collections_Generic_Stack_TextureId__o *)0x0) ||
               (index = System_Collections_Generic_Stack<int>__Peek
                                  (__this_03,_Method_System_Collections_Generic_Stack<int>_Peek__),
               __this_02 == (Il2CppClass *)0x0)) break;
            pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)__this_02,
                                (int32_t)index.fields.m_Index,
                                _Method_System_Collections_Generic_List<Task>_get_Item__);
            if (pIVar8 != (Il2CppObject *)0x0) {
              bVar1 = (BehaviorDesigner_Runtime_Tasks_Action_TypeInfo->_2).naturalAligment;
              if ((bVar1 <= (pIVar8->klass->_2).naturalAligment) &&
                 ((pIVar8->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
                  (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_Action_TypeInfo)) {
                if (pSVar6 == (System_Collections_Generic_List_Task__o *)0x0) break;
                FUN_1800036f0(pSVar6,pIVar8,_Method_System_Collections_Generic_List<Task>_Add__);
              }
            }
            index_00 = index_00 + 1;
          }
        }
      }
      FUN_18044fdc0();
      pcVar3 = (code *)swi(3);
      pSVar6 = (System_Collections_Generic_List_Task__o *)(*pcVar3)();
      return pSVar6;
    }
  }
  return (System_Collections_Generic_List_Task__o *)0x0;
}


// RVA 0x888ab0


UnityEngine_Coroutine_o *
BehaviorDesigner_Runtime_Behavior__StartTaskCoroutine
          (BehaviorDesigner_Runtime_Behavior_o *__this,BehaviorDesigner_Runtime_Tasks_Task_o *task,
          System_String_o *methodName,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *pSVar1;
  code *pcVar2;
  System_Collections_IEnumerator_c *pSVar3;
  bool bVar4;
  System_Type_o *__this_00;
  Unity_VisualScripting_Namespace_o *a;
  System_Collections_Generic_Dictionary_string__List_TaskCoroutine___o *pSVar5;
  System_Object_array *parameters;
  Il2CppObject *pIVar6;
  BehaviorDesigner_Runtime_TaskCoroutine_o *__this_01;
  System_Collections_IEnumerator_o *coroutine;
  System_Collections_Generic_LowLevelList_T__o *__this_02;
  System_String_o *message;
  UnityEngine_Coroutine_o *pUVar7;
  
  if (cRam0000000184bdf727 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_Add__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_ContainsKey__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_get_Item__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_set_Item__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_IEnumerator_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TaskCoroutine>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TaskCoroutine>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<TaskCoroutine>_TypeInfo);
    il2cpp_init_metadata(&object___TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_TaskCoroutine_TypeInfo);
    il2cpp_init_metadata(&Str___method_not_found);
    il2cpp_init_metadata(&Str_Unable_to_start_coroutine_);
    cRam0000000184bdf727 = '\x01';
  }
  if ((task != (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0) &&
     (__this_00 = System_Object__GetType((Il2CppObject *)task),
     __this_00 != (System_Type_o *)0x0)) {
    a = (Unity_VisualScripting_Namespace_o *)
        System_Type__GetMethod(__this_00,methodName,0x34);
    bVar4 = System_Object__Equals(a,(Unity_VisualScripting_Namespace_o *)0x0);
    if (bVar4) {
      message = System_String__Concat
                          (_Str_Unable_to_start_coroutine_,methodName,_Str___method_not_found);
      UnityEngine_Debug__LogError((Il2CppObject *)message);
      return (UnityEngine_Coroutine_o *)0x0;
    }
    if (this->activeTaskCoroutines ==
        (System_Collections_Generic_Dictionary_string__List_TaskCoroutine___o *)0x0) {
      pSVar5 = (System_Collections_Generic_Dictionary_string__List_TaskCoroutine___o *)
               func_0x00018044fd60(
                                  System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_TypeInfo
                                  );
      System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar5,
                 _Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>__ctor__)
      ;
      this->activeTaskCoroutines = pSVar5;
      func_0x00018044ee10(&this->activeTaskCoroutines,pSVar5);
    }
    parameters = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,0);
    if (a != (Unity_VisualScripting_Namespace_o *)0x0) {
      pIVar6 = System_Reflection_MethodBase__Invoke
                         ((System_Reflection_MethodBase_o *)a,(Il2CppObject *)task,parameters);
      __this_01 = (BehaviorDesigner_Runtime_TaskCoroutine_o *)
                  func_0x00018044fd60(BehaviorDesigner_Runtime_TaskCoroutine_TypeInfo);
      pSVar3 = System_Collections_IEnumerator_TypeInfo;
      if (pIVar6 == (Il2CppObject *)0x0) {
        coroutine = (System_Collections_IEnumerator_o *)0x0;
      }
      else {
        coroutine = (System_Collections_IEnumerator_o *)
                    func_0x00018044ee30(pIVar6,System_Collections_IEnumerator_TypeInfo);
        if (coroutine == (System_Collections_IEnumerator_o *)0x0) {
          FUN_18044ee50(pIVar6,pSVar3);
          pcVar2 = (code *)swi(3);
          pUVar7 = (UnityEngine_Coroutine_o *)(*pcVar2)();
          return pUVar7;
        }
      }
      BehaviorDesigner_Runtime_TaskCoroutine___ctor
                (__this_01,__this,coroutine,methodName);
      pSVar5 = this->activeTaskCoroutines;
      if (pSVar5 != (System_Collections_Generic_Dictionary_string__List_TaskCoroutine___o *)0x0) {
        bVar4 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar5,
                           (Il2CppObject *)methodName,
                           _Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_ContainsKey__
                          );
        if (bVar4) {
          pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
                   this->activeTaskCoroutines;
          if ((pSVar1 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) ||
             (pIVar6 = System_Collections_Generic_Dictionary<object__long>__get_Item
                                 (pSVar1,(Il2CppObject *)methodName,
                                  _Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_get_Item__
                                 ), pIVar6 == (Il2CppObject *)0x0)) goto code_r0x000180888dc0;
          FUN_1800036f0(pIVar6,__this_01,
                        _Method_System_Collections_Generic_List<TaskCoroutine>_Add__);
          pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
                   this->activeTaskCoroutines;
          if (pSVar1 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
          goto code_r0x000180888dc0;
          System_Collections_Generic_Dictionary<object__object>__set_Item
                    (pSVar1,(Il2CppObject *)methodName,pIVar6,
                     _Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_set_Item__
                    );
        }
        else {
          __this_02 = (System_Collections_Generic_LowLevelList_T__o *)
                      func_0x00018044fd60(System_Collections_Generic_List<TaskCoroutine>_TypeInfo);
          System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                    (__this_02,_Method_System_Collections_Generic_List<TaskCoroutine>__ctor__);
          if (__this_02 == (System_Collections_Generic_LowLevelList_T__o *)0x0)
          goto code_r0x000180888dc0;
          FUN_1800036f0(__this_02,__this_01,
                        _Method_System_Collections_Generic_List<TaskCoroutine>_Add__);
          pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
                   this->activeTaskCoroutines;
          if (pSVar1 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
          goto code_r0x000180888dc0;
          System_Collections_Generic_Dictionary<object__object>__Add
                    (pSVar1,(Il2CppObject *)methodName,(Il2CppObject *)__this_02,
                     _Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_Add__
                    );
        }
        if (__this_01 != (BehaviorDesigner_Runtime_TaskCoroutine_o *)0x0) {
          return (__this_01->fields).mCoroutine;
        }
      }
    }
  }
code_r0x000180888dc0:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar7 = (UnityEngine_Coroutine_o *)(*pcVar2)();
  return pUVar7;
}


// RVA 0x888730


UnityEngine_Coroutine_o *
BehaviorDesigner_Runtime_Behavior__StartTaskCoroutine
          (BehaviorDesigner_Runtime_Behavior_o *__this,BehaviorDesigner_Runtime_Tasks_Task_o *task,
          System_String_o *methodName,Il2CppObject *value,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *pSVar1;
  code *pcVar2;
  System_Collections_IEnumerator_c *pSVar3;
  bool bVar4;
  System_Type_o *__this_00;
  Unity_VisualScripting_Namespace_o *a;
  System_Collections_Generic_Dictionary_string__List_TaskCoroutine___o *pSVar5;
  System_Object_array *parameters;
  longlong lVar6;
  Il2CppObject *pIVar7;
  BehaviorDesigner_Runtime_TaskCoroutine_o *__this_01;
  System_Collections_IEnumerator_o *coroutine;
  System_Collections_Generic_LowLevelList_T__o *__this_02;
  System_String_o *message;
  UnityEngine_Coroutine_o *pUVar8;
  undefined8 uVar9;
  
  if (cRam0000000184bdf728 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_Add__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_ContainsKey__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_get_Item__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_set_Item__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_IEnumerator_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TaskCoroutine>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TaskCoroutine>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<TaskCoroutine>_TypeInfo);
    il2cpp_init_metadata(&object___TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_TaskCoroutine_TypeInfo);
    il2cpp_init_metadata(&Str___method_not_found);
    il2cpp_init_metadata(&Str_Unable_to_start_coroutine_);
    cRam0000000184bdf728 = '\x01';
  }
  if ((task != (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0) &&
     (__this_00 = System_Object__GetType((Il2CppObject *)task),
     __this_00 != (System_Type_o *)0x0)) {
    a = (Unity_VisualScripting_Namespace_o *)
        System_Type__GetMethod(__this_00,methodName,0x34);
    bVar4 = System_Object__Equals(a,(Unity_VisualScripting_Namespace_o *)0x0);
    if (bVar4) {
      message = System_String__Concat
                          (_Str_Unable_to_start_coroutine_,methodName,_Str___method_not_found);
      UnityEngine_Debug__LogError((Il2CppObject *)message);
      return (UnityEngine_Coroutine_o *)0x0;
    }
    if (this->activeTaskCoroutines ==
        (System_Collections_Generic_Dictionary_string__List_TaskCoroutine___o *)0x0) {
      pSVar5 = (System_Collections_Generic_Dictionary_string__List_TaskCoroutine___o *)
               func_0x00018044fd60(
                                  System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_TypeInfo
                                  );
      System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar5,
                 _Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>__ctor__)
      ;
      this->activeTaskCoroutines = pSVar5;
      func_0x00018044ee10(&this->activeTaskCoroutines,pSVar5);
    }
    parameters = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,1);
    if (parameters != (System_Object_array *)0x0) {
      if ((value != (Il2CppObject *)0x0) &&
         (lVar6 = func_0x00018044ee30(value,(((parameters->obj).klass)->_1).element_class),
         lVar6 == 0)) {
        uVar9 = func_0x00018044f6f0();
        FUN_18044fd80(uVar9,0);
        pcVar2 = (code *)swi(3);
        pUVar8 = (UnityEngine_Coroutine_o *)(*pcVar2)();
        return pUVar8;
      }
      if ((int)parameters->max_length == 0) {
        FUN_18044fdb0();
        pcVar2 = (code *)swi(3);
        pUVar8 = (UnityEngine_Coroutine_o *)(*pcVar2)();
        return pUVar8;
      }
      parameters->m_Items[0] = value;
      func_0x00018044ee10(parameters->m_Items,value);
      if (a != (Unity_VisualScripting_Namespace_o *)0x0) {
        pIVar7 = System_Reflection_MethodBase__Invoke
                           ((System_Reflection_MethodBase_o *)a,(Il2CppObject *)task,parameters);
        __this_01 = (BehaviorDesigner_Runtime_TaskCoroutine_o *)
                    func_0x00018044fd60(BehaviorDesigner_Runtime_TaskCoroutine_TypeInfo);
        pSVar3 = System_Collections_IEnumerator_TypeInfo;
        if (pIVar7 == (Il2CppObject *)0x0) {
          coroutine = (System_Collections_IEnumerator_o *)0x0;
        }
        else {
          coroutine = (System_Collections_IEnumerator_o *)
                      func_0x00018044ee30(pIVar7,System_Collections_IEnumerator_TypeInfo);
          if (coroutine == (System_Collections_IEnumerator_o *)0x0) {
            FUN_18044ee50(pIVar7,pSVar3);
            pcVar2 = (code *)swi(3);
            pUVar8 = (UnityEngine_Coroutine_o *)(*pcVar2)();
            return pUVar8;
          }
        }
        BehaviorDesigner_Runtime_TaskCoroutine___ctor
                  (__this_01,__this,coroutine,methodName);
        pSVar5 = this->activeTaskCoroutines;
        if (pSVar5 != (System_Collections_Generic_Dictionary_string__List_TaskCoroutine___o *)0x0) {
          bVar4 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar5,
                             (Il2CppObject *)methodName,
                             _Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_ContainsKey__
                            );
          if (bVar4) {
            pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
                     this->activeTaskCoroutines;
            if ((pSVar1 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) ||
               (pIVar7 = System_Collections_Generic_Dictionary<object__long>__get_Item
                                   (pSVar1,(Il2CppObject *)methodName,
                                    _Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_get_Item__
                                   ), pIVar7 == (Il2CppObject *)0x0)) goto code_r0x000180888a85;
            FUN_1800036f0(pIVar7,__this_01,
                          _Method_System_Collections_Generic_List<TaskCoroutine>_Add__);
            pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
                     this->activeTaskCoroutines;
            if (pSVar1 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
            goto code_r0x000180888a85;
            System_Collections_Generic_Dictionary<object__object>__set_Item
                      (pSVar1,(Il2CppObject *)methodName,pIVar7,
                       _Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_set_Item__
                      );
          }
          else {
            __this_02 = (System_Collections_Generic_LowLevelList_T__o *)
                        func_0x00018044fd60(System_Collections_Generic_List<TaskCoroutine>_TypeInfo)
            ;
            System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                      (__this_02,_Method_System_Collections_Generic_List<TaskCoroutine>__ctor__);
            if (__this_02 == (System_Collections_Generic_LowLevelList_T__o *)0x0)
            goto code_r0x000180888a85;
            FUN_1800036f0(__this_02,__this_01,
                          _Method_System_Collections_Generic_List<TaskCoroutine>_Add__);
            pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
                     this->activeTaskCoroutines;
            if (pSVar1 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
            goto code_r0x000180888a85;
            System_Collections_Generic_Dictionary<object__object>__Add
                      (pSVar1,(Il2CppObject *)methodName,(Il2CppObject *)__this_02,
                       _Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_Add__
                      );
          }
          if (__this_01 != (BehaviorDesigner_Runtime_TaskCoroutine_o *)0x0) {
            return (__this_01->fields).mCoroutine;
          }
        }
      }
    }
  }
code_r0x000180888a85:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar8 = (UnityEngine_Coroutine_o *)(*pcVar2)();
  return pUVar8;
}


// RVA 0x888f90


void BehaviorDesigner_Runtime_Behavior__StopTaskCoroutine
               (BehaviorDesigner_Runtime_Behavior_o *__this,System_String_o *methodName,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__List_TaskCoroutine___o *__this_00;
  System_Collections_Generic_Dictionary_object__object__o *__this_01;
  code *pcVar1;
  bool bVar2;
  System_Collections_Generic_List_object__o *__this_02;
  BehaviorDesigner_Runtime_TaskCoroutine_o *__this_03;
  int32_t index;
  
  if (cRam0000000184bdf729 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_ContainsKey__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TaskCoroutine>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TaskCoroutine>_get_Item__);
    cRam0000000184bdf729 = '\x01';
  }
  __this_00 = this->activeTaskCoroutines;
  if (__this_00 != (System_Collections_Generic_Dictionary_string__List_TaskCoroutine___o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       (Il2CppObject *)methodName,
                       _Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_ContainsKey__
                      );
    if (!bVar2) {
      return;
    }
    __this_01 = (System_Collections_Generic_Dictionary_object__object__o *)
                this->activeTaskCoroutines;
    if (__this_01 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
      __this_02 = (System_Collections_Generic_List_object__o *)
                  System_Collections_Generic_Dictionary<object__long>__get_Item
                            (__this_01,(Il2CppObject *)methodName,
                             _Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_get_Item__
                            );
      index = 0;
      if (__this_02 != (System_Collections_Generic_List_object__o *)0x0) {
        while( true ) {
          if ((__this_02->fields)._size <= index) {
            return;
          }
          __this_03 = (BehaviorDesigner_Runtime_TaskCoroutine_o *)
                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                (__this_02,index,
                                 _Method_System_Collections_Generic_List<TaskCoroutine>_get_Item__);
          if (__this_03 == (BehaviorDesigner_Runtime_TaskCoroutine_o *)0x0) break;
          MoreMountains_TopDownEngine_TimedSpawner__TurnSpawnOn(__this_03);
          index = index + 1;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x888df0


void BehaviorDesigner_Runtime_Behavior__StopAllTaskCoroutines
               (BehaviorDesigner_Runtime_Behavior_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_Collections_Generic_List_object__o *__this_00;
  bool bVar2;
  BehaviorDesigner_Runtime_TaskCoroutine_o *__this_01;
  int index;
  MethodInfo *method_00;
  undefined1 auStack_60 [8];
  void *pvStack_58;
  Il2CppObject *pIStack_50;
  System_Collections_Generic_List_object__o *pSStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  Il2CppObject *pIStack_28;
  System_Collections_Generic_List_object__o *pSStack_20;
  int32_t iStack_18;
  undefined4 uStack_14;
  
  if (cRam0000000184bdf72a == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string__List<TaskCoroutine>>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string__List<TaskCoroutine>>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string__List<TaskCoroutine>>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<string__List<TaskCoroutine>>_get_Value__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TaskCoroutine>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TaskCoroutine>_get_Item__);
    cRam0000000184bdf72a = '\x01';
  }
  auStack_60 = (undefined1  [8])0x0;
  pvStack_58 = (void *)0x0;
  pIStack_50 = (Il2CppObject *)0x0;
  pSStack_48 = (System_Collections_Generic_List_object__o *)0x0;
  uStack_40._0_4_ = 0;
  uStack_40._4_4_ = 0;
  UnityEngine_MonoBehaviour__StopAllCoroutines
            ((UnityEngine_MonoBehaviour_o *)__this);
  if (this->activeTaskCoroutines !=
      (System_Collections_Generic_Dictionary_string__List_TaskCoroutine___o *)0x0) {
    method_00 = 
    _Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_GetEnumerator__;
    System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_38,
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)
               this->activeTaskCoroutines,
               (MethodInfo_174BC60 *)
               _Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_GetEnumerator__
              );
    auStack_60 = (undefined1  [8])auStack_38._0_8_;
    pvStack_58 = (void *)auStack_38._8_8_;
    pIStack_50 = pIStack_28;
    pSStack_48 = pSStack_20;
    uStack_40._0_4_ = iStack_18;
    uStack_40._4_4_ = uStack_14;
    while( true ) {
      bVar2 = System_Collections_Generic_Dictionary_Enumerator<object__object>__MoveNext
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         auStack_60,
                         _Method_System_Collections_Generic_Dictionary_Enumerator<string__List<TaskCoroutine>>_MoveNext__
                        );
      __this_00 = pSStack_48;
      if (!bVar2) break;
      index = 0;
      if (pSStack_48 == (System_Collections_Generic_List_object__o *)0x0) {
code_r0x000180888f77:
        FUN_18044fdc0();
        FUN_18044bb50();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      for (; index < (__this_00->fields)._size; index = index + 1) {
        method_00 = _Method_System_Collections_Generic_List<TaskCoroutine>_get_Item__;
        __this_01 = (BehaviorDesigner_Runtime_TaskCoroutine_o *)
                    System_Collections_Generic_List<DataPoint<int>>__get_Item
                              (__this_00,index,
                               (MethodInfo_DE4380 *)
                               _Method_System_Collections_Generic_List<TaskCoroutine>_get_Item__);
        if (__this_01 == (BehaviorDesigner_Runtime_TaskCoroutine_o *)0x0) {
          FUN_18044fdc0();
          goto code_r0x000180888f77;
        }
        MoreMountains_TopDownEngine_TimedSpawner__TurnSpawnOn(__this_01);
      }
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_60,
               _Method_System_Collections_Generic_Dictionary_Enumerator<string__List<TaskCoroutine>>_Dispose__
               ,method_00);
  }
  return;
}


// RVA 0x889060


void BehaviorDesigner_Runtime_Behavior__TaskCoroutineEnded
               (BehaviorDesigner_Runtime_Behavior_o *__this,
               BehaviorDesigner_Runtime_TaskCoroutine_o *taskCoroutine,
               System_String_o *coroutineName,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__List_TaskCoroutine___o *pSVar1;
  System_Collections_Generic_Dictionary_object__object__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  System_Collections_Generic_List_object__o *__this_00;
  
  if (cRam0000000184bdf72b == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_ContainsKey__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_Remove__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_get_Item__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_set_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TaskCoroutine>_Remove__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TaskCoroutine>_get_Count__);
    cRam0000000184bdf72b = '\x01';
  }
  pSVar1 = this->activeTaskCoroutines;
  if (pSVar1 != (System_Collections_Generic_Dictionary_string__List_TaskCoroutine___o *)0x0) {
    bVar4 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                       (Il2CppObject *)coroutineName,
                       _Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_ContainsKey__
                      );
    if (!bVar4) {
      return;
    }
    pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
             this->activeTaskCoroutines;
    if ((pSVar2 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
       (__this_00 = (System_Collections_Generic_List_object__o *)
                    System_Collections_Generic_Dictionary<object__long>__get_Item
                              (pSVar2,(Il2CppObject *)coroutineName,
                               _Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_get_Item__
                              ), __this_00 != (System_Collections_Generic_List_object__o *)0x0)) {
      if ((__this_00->fields)._size == 1) {
        pSVar1 = this->activeTaskCoroutines;
        if (pSVar1 != (System_Collections_Generic_Dictionary_string__List_TaskCoroutine___o *)0x0) {
          System_Collections_Generic_Dictionary<object__object>__Remove
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                     (Il2CppObject *)coroutineName,
                     _Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_Remove__
                    );
          return;
        }
      }
      else {
        System_Collections_Generic_List<object>__Remove
                  (__this_00,(Il2CppObject *)taskCoroutine,
                   _Method_System_Collections_Generic_List<TaskCoroutine>_Remove__);
        pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
                 this->activeTaskCoroutines;
        if (pSVar2 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
          System_Collections_Generic_Dictionary<object__object>__set_Item
                    (pSVar2,(Il2CppObject *)coroutineName,(Il2CppObject *)__this_00,
                     _Method_System_Collections_Generic_Dictionary<string__List<TaskCoroutine>>_set_Item__
                    );
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x886930


void BehaviorDesigner_Runtime_Behavior__OnBehaviorStarted
               (BehaviorDesigner_Runtime_Behavior_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_BehaviorSource_o *pBVar1;
  System_Collections_Generic_HashSet_Task__o *__this_00;
  BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *pBVar2;
  code *pcVar3;
  
  if (this->initialized == false) {
    pBVar1 = this->mBehaviorSource;
    if (pBVar1 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
      BehaviorDesigner_Runtime_Behavior__CheckForEventMethods
                (__this,this->_reusableTasksSet,(pBVar1->fields).mRootTask);
      __this_00 = this->_reusableTasksSet;
      if (__this_00 != (System_Collections_Generic_HashSet_Task__o *)0x0) {
        System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                  ((System_Collections_Generic_HashSet_T__o *)__this_00,
                   _Method_System_Collections_Generic_HashSet<Task>_Clear__);
        this->initialized = true;
        goto code_r0x000180886996;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
code_r0x000180886996:
  if (this->OnBehaviorStart != (BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *)0x0
     ) {
    pBVar2 = this->OnBehaviorStart;
                                            (*(code *)(pBVar2->fields).super.super.invoke_impl)
              ((pBVar2->fields).super.super.method_code,__this,(pBVar2->fields).super.super.method);
    return;
  }
  return;
}


// RVA 0x884f10


void BehaviorDesigner_Runtime_Behavior__CheckForEventMethods
               (BehaviorDesigner_Runtime_Behavior_o *__this,
               System_Collections_Generic_HashSet_Task__o *tasksChecked,
               BehaviorDesigner_Runtime_Tasks_Task_o *task,MethodInfo *method)

{
  byte bVar1;
  System_Boolean_array *pSVar2;
  BehaviorDesigner_Runtime_Tasks_Task_c *__this_00;
  code *pcVar3;
  bool bVar4;
  uint uVar5;
  System_Type_o *typeToCheck;
  BehaviorDesigner_Runtime_Tasks_Task_o *task_00;
  uint uVar6;
  ulonglong uVar7;
  int index;
  uint uVar8;
  
  if (task == (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0) {
    return;
  }
  if (tasksChecked != (System_Collections_Generic_HashSet_Task__o *)0x0) {
    bVar4 = System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                      ((System_Collections_Generic_HashSet_object__o *)tasksChecked,
                       (Il2CppObject *)task,_Method_System_Collections_Generic_HashSet<Task>_Add__);
    if (bVar4) {
      typeToCheck = System_Object__GetType((Il2CppObject *)task);
      uVar5 = BehaviorDesigner_Runtime_Behavior__GetHasEventTypesMethodBitmaskForType
                        (__this,typeToCheck);
      if (uVar5 != 0) {
        uVar7 = 0;
        uVar8 = 1;
        do {
          pSVar2 = this->hasEvent;
          if (pSVar2 == (System_Boolean_array *)0x0) goto LAB_180885096;
          if ((uint)pSVar2->max_length <= (uint)uVar7) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          if ((pSVar2->m_Items[uVar7] == false) && ((uVar5 & uVar8) != 0)) {
            pSVar2->m_Items[uVar7] = true;
          }
          uVar6 = (uint)uVar7 + 1;
          uVar7 = (ulonglong)uVar6;
          uVar8 = uVar8 << 1 | (uint)((int)uVar8 < 0);
        } while ((int)uVar6 < 0xc);
      }
    }
    bVar1 = (BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).naturalAligment;
    if ((task->klass->_2).naturalAligment < bVar1) {
      return;
    }
    if ((task->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo) {
      return;
    }
    if ((task->klass->_2).typeHierarchy
        [(ulonglong)(BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).naturalAligment - 1] ==
        (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo) {
      if (task[1].klass == (BehaviorDesigner_Runtime_Tasks_Task_c *)0x0) {
        return;
      }
      index = 0;
      while (__this_00 = task[1].klass, __this_00 != (BehaviorDesigner_Runtime_Tasks_Task_c *)0x0) {
        if (*(int *)&(__this_00->_1).namespaze <= index) {
          return;
        }
        if (__this_00 == (BehaviorDesigner_Runtime_Tasks_Task_c *)0x0) break;
        task_00 = (BehaviorDesigner_Runtime_Tasks_Task_o *)
                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)__this_00,index,
                             _Method_System_Collections_Generic_List<Task>_get_Item__);
        BehaviorDesigner_Runtime_Behavior__CheckForEventMethods
                  (__this,tasksChecked,task_00);
        index = index + 1;
      }
    }
  }
LAB_180885096:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x886900


void BehaviorDesigner_Runtime_Behavior__OnBehaviorRestarted
               (BehaviorDesigner_Runtime_Behavior_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *pBVar1;
  
  if (this->OnBehaviorRestart !=
      (BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *)0x0) {
    pBVar1 = this->OnBehaviorRestart;
                                            (*(code *)(pBVar1->fields).super.super.invoke_impl)
              ((pBVar1->fields).super.super.method_code,__this,(pBVar1->fields).super.super.method);
    return;
  }
  return;
}


// RVA 0x8868d0


void BehaviorDesigner_Runtime_Behavior__OnBehaviorEnded
               (BehaviorDesigner_Runtime_Behavior_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *pBVar1;
  
  if (this->OnBehaviorEnd != (BehaviorDesigner_Runtime_Behavior_BehaviorHandler_o *)0x0)
  {
    pBVar1 = this->OnBehaviorEnd;
                                            (*(code *)(pBVar1->fields).super.super.invoke_impl)
              ((pBVar1->fields).super.super.method_code,__this,(pBVar1->fields).super.super.method);
    return;
  }
  return;
}


// RVA 0x8875e0


void BehaviorDesigner_Runtime_Behavior__RegisterEvent
               (BehaviorDesigner_Runtime_Behavior_o *__this,System_String_o *name,
               System_Delegate_o *handler,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  System_Collections_Generic_Dictionary_Type__Dictionary_string__Delegate___o *__this_00;
  System_Type_o *pSVar4;
  System_Collections_Generic_Dictionary_object__object__o *__this_01;
  System_Delegate_o *value;
  System_Collections_Generic_Dictionary_object__object__o *pSStackX_8;
  System_Delegate_o *apSStackX_18 [2];
  
  if (cRam0000000184bdf72e == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__Dictionary<string__Delegate>>_Add__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__Delegate>_Add__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__Dictionary<string__Delegate>>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__Delegate>_TryGetValue__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__Dictionary<string__Delegate>>__ctor__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__Delegate>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__Delegate>_set_Item__);
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<Type__Dictionary<string__Delegate>>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<string__Delegate>_TypeInfo);
    cRam0000000184bdf72e = '\x01';
  }
  pSStackX_8 = (System_Collections_Generic_Dictionary_object__object__o *)0x0;
  apSStackX_18[0] = (System_Delegate_o *)0x0;
  if (this->eventTable ==
      (System_Collections_Generic_Dictionary_Type__Dictionary_string__Delegate___o *)0x0) {
    __this_00 = (System_Collections_Generic_Dictionary_Type__Dictionary_string__Delegate___o *)
                func_0x00018044fd60(
                                   System_Collections_Generic_Dictionary<Type__Dictionary<string__Delegate>>_TypeInfo
                                   );
    System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
               _Method_System_Collections_Generic_Dictionary<Type__Dictionary<string__Delegate>>__ctor__
              );
    this->eventTable = __this_00;
    func_0x00018044ee10(&this->eventTable);
  }
  if (handler != (System_Delegate_o *)0x0) {
    pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)this->eventTable;
    pSVar4 = System_Object__GetType((Il2CppObject *)handler);
    if (pSVar1 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
      bVar3 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                        (pSVar1,(Il2CppObject *)pSVar4,(Il2CppObject **)&pSStackX_8,
                         _Method_System_Collections_Generic_Dictionary<Type__Dictionary<string__Delegate>>_TryGetValue__
                        );
      if (!bVar3) {
        __this_01 = (System_Collections_Generic_Dictionary_object__object__o *)
                    func_0x00018044fd60(
                                       System_Collections_Generic_Dictionary<string__Delegate>_TypeInfo
                                       );
        System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                   _Method_System_Collections_Generic_Dictionary<string__Delegate>__ctor__);
        pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
                 this->eventTable;
        pSStackX_8 = __this_01;
        pSVar4 = System_Object__GetType((Il2CppObject *)handler);
        if (pSVar1 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
        goto code_r0x0001808877d4;
        System_Collections_Generic_Dictionary<object__object>__Add
                  (pSVar1,(Il2CppObject *)pSVar4,(Il2CppObject *)pSStackX_8,
                   _Method_System_Collections_Generic_Dictionary<Type__Dictionary<string__Delegate>>_Add__
                  );
      }
      if (pSStackX_8 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
        bVar3 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                          (pSStackX_8,(Il2CppObject *)name,(Il2CppObject **)apSStackX_18,
                           _Method_System_Collections_Generic_Dictionary<string__Delegate>_TryGetValue__
                          );
        pSVar1 = pSStackX_8;
        if (bVar3) {
          value = System_Delegate__Combine(apSStackX_18[0],handler);
          if (pSVar1 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
            System_Collections_Generic_Dictionary<object__object>__set_Item
                      (pSVar1,(Il2CppObject *)name,(Il2CppObject *)value,
                       _Method_System_Collections_Generic_Dictionary<string__Delegate>_set_Item__);
            return;
          }
        }
        else if (pSStackX_8 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
          System_Collections_Generic_Dictionary<object__object>__Add
                    (pSStackX_8,(Il2CppObject *)name,(Il2CppObject *)handler,
                     _Method_System_Collections_Generic_Dictionary<string__Delegate>_Add__);
          return;
        }
      }
    }
  }
code_r0x0001808877d4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8877e0


void Unity_Cinemachine_CinemachineConfiner__InvalidatePathCache
               (Unity_Services_RemoteConfig_RCUnityWebRequest_o *__this,int32_t value,
               MethodInfo *method)

{
  do {
                      } while( true );
}


// RVA 0x886300


System_Delegate_o *
BehaviorDesigner_Runtime_Behavior__GetDelegate
          (BehaviorDesigner_Runtime_Behavior_o *__this,System_String_o *name,System_Type_o *type,
          MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_Delegate_o *pSVar3;
  System_Collections_Generic_Dictionary_object__object__o *pSStackX_8;
  System_Delegate_o *apSStack_18 [2];
  
  if (cRam0000000184bdf72f == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__Dictionary<string__Delegate>>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__Delegate>_TryGetValue__);
    cRam0000000184bdf72f = '\x01';
  }
  pSStackX_8 = (System_Collections_Generic_Dictionary_object__object__o *)0x0;
  apSStack_18[0] = (System_Delegate_o *)0x0;
  if (this->eventTable !=
      (System_Collections_Generic_Dictionary_Type__Dictionary_string__Delegate___o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_object__object__o *)
                       this->eventTable,(Il2CppObject *)type,(Il2CppObject **)&pSStackX_8
                       ,
                       _Method_System_Collections_Generic_Dictionary<Type__Dictionary<string__Delegate>>_TryGetValue__
                      );
    if (bVar2) {
      if (pSStackX_8 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
        FUN_18044fdc0();
        pcVar1 = (code *)swi(3);
        pSVar3 = (System_Delegate_o *)(*pcVar1)();
        return pSVar3;
      }
      bVar2 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                        (pSStackX_8,(Il2CppObject *)name,(Il2CppObject **)apSStack_18,
                         _Method_System_Collections_Generic_Dictionary<string__Delegate>_TryGetValue__
                        );
      if (bVar2) {
        return apSStack_18[0];
      }
    }
  }
  return (System_Delegate_o *)0x0;
}


// RVA 0x888240


void BehaviorDesigner_Runtime_Behavior__SendEvent
               (BehaviorDesigner_Runtime_Behavior_o *__this,System_String_o *name,MethodInfo *method
               )

{
  code *pcVar1;
  Il2CppType *handle;
  bool bVar2;
  System_Type_o *key;
  Il2CppObject *pIVar3;
  System_Collections_Generic_Dictionary_object__object__o *pSStackX_8;
  Il2CppObject *pIStackX_10;
  
  handle = System_Action_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  key = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  if (cRam0000000184bdf72f == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__Dictionary<string__Delegate>>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__Delegate>_TryGetValue__);
    cRam0000000184bdf72f = '\x01';
  }
  pSStackX_8 = (System_Collections_Generic_Dictionary_object__object__o *)0x0;
  pIStackX_10 = (Il2CppObject *)0x0;
  if (this->eventTable !=
      (System_Collections_Generic_Dictionary_Type__Dictionary_string__Delegate___o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_object__object__o *)
                       this->eventTable,(Il2CppObject *)key,(Il2CppObject **)&pSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<Type__Dictionary<string__Delegate>>_TryGetValue__
                      );
    if (bVar2) {
      if (pSStackX_8 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      bVar2 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                        (pSStackX_8,(Il2CppObject *)name,&pIStackX_10,
                         _Method_System_Collections_Generic_Dictionary<string__Delegate>_TryGetValue__
                        );
      if ((bVar2) && (pIStackX_10 != (Il2CppObject *)0x0)) {
        pIVar3 = (Il2CppObject *)0x0;
        if (pIStackX_10->klass == (Il2CppClass *)System_Action_TypeInfo) {
          pIVar3 = pIStackX_10;
        }
        if (pIVar3 != (Il2CppObject *)0x0) {
          (*(code *)pIVar3[1].monitor)(pIVar3[4].klass,pIVar3[2].monitor);
        }
      }
    }
  }
  return;
}


// RVA 0x8891b0


void BehaviorDesigner_Runtime_Behavior__UnregisterEvent
               (BehaviorDesigner_Runtime_Behavior_o *__this,System_String_o *name,
               System_Delegate_o *handler,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  System_Type_o *key;
  System_Delegate_o *value;
  System_Collections_Generic_Dictionary_object__object__o *pSStackX_8;
  System_Delegate_o *apSStack_18 [2];
  
  if (cRam0000000184bdf731 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__Dictionary<string__Delegate>>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__Delegate>_TryGetValue__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__Delegate>_set_Item__);
    cRam0000000184bdf731 = '\x01';
  }
  pSStackX_8 = (System_Collections_Generic_Dictionary_object__object__o *)0x0;
  apSStack_18[0] = (System_Delegate_o *)0x0;
  if (this->eventTable !=
      (System_Collections_Generic_Dictionary_Type__Dictionary_string__Delegate___o *)0x0) {
    if (handler == (System_Delegate_o *)0x0) {
code_r0x0001808892ab:
      /*NullRef*/ THROW();
      return;
    }
    pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)this->eventTable;
    key = System_Object__GetType((Il2CppObject *)handler);
    bVar3 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      (pSVar1,(Il2CppObject *)key,(Il2CppObject **)&pSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<Type__Dictionary<string__Delegate>>_TryGetValue__
                      );
    if (bVar3) {
      if (pSStackX_8 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
      goto code_r0x0001808892ab;
      bVar3 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                        (pSStackX_8,(Il2CppObject *)name,(Il2CppObject **)apSStack_18,
                         _Method_System_Collections_Generic_Dictionary<string__Delegate>_TryGetValue__
                        );
      pSVar1 = pSStackX_8;
      if (bVar3) {
        value = System_Delegate__Remove(apSStack_18[0],handler);
        if (pSVar1 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
        goto code_r0x0001808892ab;
        System_Collections_Generic_Dictionary<object__object>__set_Item
                  (pSVar1,(Il2CppObject *)name,(Il2CppObject *)value,
                   _Method_System_Collections_Generic_Dictionary<string__Delegate>_set_Item__);
      }
    }
  }
  return;
}


// RVA 0x887c40


void BehaviorDesigner_Runtime_Behavior__SaveResetValues
               (BehaviorDesigner_Runtime_Behavior_o *__this,MethodInfo *method)

{
  byte bVar1;
  BehaviorDesigner_Runtime_BehaviorSource_o *pBVar2;
  BehaviorDesigner_Runtime_Tasks_Task_o *__this_00;
  System_Reflection_FieldInfo_o *pSVar3;
  longlong lVar4;
  System_Collections_Generic_Dictionary_object__object__o *__this_01;
  Il2CppClass *__this_02;
  code *pcVar5;
  bool bVar6;
  System_Collections_Generic_Dictionary_Task__Dictionary_string__object___o *__this_03;
  System_Collections_Generic_Dictionary_SharedVariable__object__o *pSVar7;
  System_Collections_Generic_List_SharedVariable__o *__this_04;
  Il2CppObject *pIVar8;
  Il2CppObject *pIVar9;
  System_Type_o *t;
  System_Reflection_FieldInfo_array *pSVar10;
  System_Collections_Generic_Dictionary_object__object__o *pSVar11;
  longlong *plVar12;
  BehaviorDesigner_Runtime_Tasks_Task_o *task;
  int iVar13;
  uint uVar14;
  MethodInfo *method_00;
  undefined1 auStack_60 [8];
  void *pvStack_58;
  Il2CppObject *pIStack_50;
  MethodInfo *pMStack_48;
  undefined1 *puStack_40;
  undefined1 auStack_38 [8];
  void *pvStack_30;
  Il2CppObject *pIStack_28;
  MethodInfo *pMStack_20;
  undefined8 uStack_18;
  
  if (DAT_184bdf732 == '\0') {
    pvStack_30 = (void *)0x180887c5e;
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Task__Dictionary<string__object>>__ctor__
                 );
    pvStack_30 = (void *)0x180887c6a;
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<SharedVariable__object>__ctor__);
    pvStack_30 = (void *)0x180887c76;
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<Task__Dictionary<string__object>>_TypeInfo)
    ;
    pvStack_30 = (void *)0x180887c82;
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<SharedVariable__object>_TypeInfo);
    DAT_184bdf732 = '\x01';
  }
  if (this->defaultValues !=
      (System_Collections_Generic_Dictionary_Task__Dictionary_string__object___o *)0x0) {
    if (DAT_184bdf735 == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<SharedVariable__object>_GetEnumerator__
                    ,0);
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary_Enumerator<SharedVariable__object>_Dispose__
                   );
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary_Enumerator<SharedVariable__object>_MoveNext__
                   );
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary_Enumerator<SharedVariable__object>_get_Current__
                   );
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_KeyValuePair<SharedVariable__object>_get_Key__
                   );
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_KeyValuePair<SharedVariable__object>_get_Value__
                   );
      DAT_184bdf735 = '\x01';
    }
    auStack_60 = (undefined1  [8])0x0;
    pvStack_58 = (void *)0x0;
    pIStack_50 = (Il2CppObject *)0x0;
    pMStack_48 = (MethodInfo *)0x0;
    puStack_40 = (undefined1 *)0x0;
    pSVar7 = this->defaultVariableValues;
    if (pSVar7 != (System_Collections_Generic_Dictionary_SharedVariable__object__o *)0x0) {
      method_00 = 
      _Method_System_Collections_Generic_Dictionary<SharedVariable__object>_GetEnumerator__;
      System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_38,
                 (System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar7,
                 (MethodInfo_174BC60 *)
                 _Method_System_Collections_Generic_Dictionary<SharedVariable__object>_GetEnumerator__
                );
      auStack_60 = auStack_38;
      pvStack_58 = pvStack_30;
      pIStack_50 = pIStack_28;
      pMStack_48 = pMStack_20;
      puStack_40 = (undefined1 *)uStack_18;
      while (bVar6 = System_Collections_Generic_Dictionary_Enumerator<object__object>__MoveNext
                               ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                                auStack_60,
                                _Method_System_Collections_Generic_Dictionary_Enumerator<SharedVariable__object>_MoveNext__
                               ), bVar6) {
        if (pIStack_50 == (Il2CppObject *)0x0) goto LAB_180887c28;
        method_00 = pMStack_48;
        BehaviorDesigner_Runtime_Behavior__SetVariableValue
                  (__this,(System_String_o *)pIStack_50[1].monitor,(Il2CppObject *)pMStack_48);
      }
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_60,
                 _Method_System_Collections_Generic_Dictionary_Enumerator<SharedVariable__object>_Dispose__
                 ,method_00);
      pBVar2 = this->mBehaviorSource;
      if (pBVar2 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
        BehaviorDesigner_Runtime_Behavior__ResetValue
                  (__this,(pBVar2->fields).mRootTask);
        return;
      }
    }
    FUN_18044fdc0();
LAB_180887c28:
    FUN_18044fdc0();
    FUN_18044bb50();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  if (DAT_184bdf714 == '\0') {
    pvStack_30 = (void *)0x180887cb9;
    il2cpp_init_metadata(&UnityEngine_Application_TypeInfo);
    DAT_184bdf714 = '\x01';
  }
  if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
    pvStack_30 = &LAB_180887cd5;
    func_0x00018044fe60();
  }
  pvStack_30 = (void *)0x180887cdc;
  bVar6 = UnityEngine_Application__get_isPlaying();
  pvStack_30 = (void *)0x180887ced;
  BehaviorDesigner_Runtime_Behavior__CheckForSerialization(__this,false,bVar6);
  pvStack_30 = (void *)0x180887cf9;
  __this_03 = (System_Collections_Generic_Dictionary_Task__Dictionary_string__object___o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_Dictionary<Task__Dictionary<string__object>>_TypeInfo
                                 );
  pvStack_30 = (void *)0x180887d0b;
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_03,
             _Method_System_Collections_Generic_Dictionary<Task__Dictionary<string__object>>__ctor__
            );
  this->defaultValues = __this_03;
  pvStack_30 = (void *)0x180887d1b;
  func_0x00018044ee10(&this->defaultValues,__this_03);
  pvStack_30 = (void *)0x180887d27;
  pSVar7 = (System_Collections_Generic_Dictionary_SharedVariable__object__o *)
           func_0x00018044fd60(
                              System_Collections_Generic_Dictionary<SharedVariable__object>_TypeInfo
                              );
  pvStack_30 = (void *)0x180887d39;
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar7,
             _Method_System_Collections_Generic_Dictionary<SharedVariable__object>__ctor__);
  this->defaultVariableValues = pSVar7;
  pvStack_30 = (void *)0x180887d49;
  func_0x00018044ee10(&this->defaultVariableValues);
  if (DAT_184bdf733 == '\0') {
    pvStack_30 = (void *)0x180887d5e;
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<SharedVariable__object>_Add__);
    pvStack_30 = (void *)0x180887d6a;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<SharedVariable>_get_Count__);
    pvStack_30 = (void *)0x180887d76;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<SharedVariable>_get_Item__);
    DAT_184bdf733 = '\x01';
  }
  pBVar2 = this->mBehaviorSource;
  if (pBVar2 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
    pvStack_30 = (void *)0x180887da0;
    __this_04 = BehaviorDesigner_Runtime_BehaviorSource__GetAllVariables(pBVar2);
    if (__this_04 != (System_Collections_Generic_List_SharedVariable__o *)0x0) {
      for (iVar13 = 0; iVar13 < (__this_04->fields)._size; iVar13 = iVar13 + 1) {
        pSVar11 = (System_Collections_Generic_Dictionary_object__object__o *)
                  this->defaultVariableValues;
        pvStack_30 = (void *)0x180887dca;
        pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)__this_04,iVar13,
                            _Method_System_Collections_Generic_List<SharedVariable>_get_Item__);
        pvStack_30 = (void *)0x180887dde;
        pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)__this_04,iVar13,
                            _Method_System_Collections_Generic_List<SharedVariable>_get_Item__);
        if (pIVar9 == (Il2CppObject *)0x0) goto LAB_180887e48;
        pvStack_30 = (void *)0x180887df7;
        pIVar9 = (Il2CppObject *)
                 (*pIVar9->klass->vtable[5].methodPtr)(pIVar9,pIVar9->klass->vtable[5].method);
        if (pSVar11 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
        goto LAB_180887e48;
        pvStack_30 = (void *)0x180887e11;
        System_Collections_Generic_Dictionary<object__object>__Add
                  (pSVar11,pIVar8,pIVar9,
                   _Method_System_Collections_Generic_Dictionary<SharedVariable__object>_Add__);
      }
    }
    pBVar2 = this->mBehaviorSource;
    if (pBVar2 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
      __this_00 = (pBVar2->fields).mRootTask;
      if (DAT_184bdf734 == '\0') {
        puStack_40 = (undefined1 *)0x180887e73;
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary<Task__Dictionary<string__object>>_Add__
                      ,__this_00,0);
        puStack_40 = (undefined1 *)0x180887e7f;
        il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__object>_Add__);
        puStack_40 = (undefined1 *)0x180887e8b;
        il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__object>__ctor__);
        puStack_40 = (undefined1 *)0x180887e97;
        il2cpp_init_metadata(&System_Collections_Generic_Dictionary<string__object>_TypeInfo);
        puStack_40 = (undefined1 *)0x180887ea3;
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Count__);
        puStack_40 = (undefined1 *)0x180887eaf;
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Item__);
        puStack_40 = (undefined1 *)0x180887ebb;
        il2cpp_init_metadata(&BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo);
        puStack_40 = (undefined1 *)0x180887ec7;
        il2cpp_init_metadata(&BehaviorDesigner_Runtime_SharedVariable_TypeInfo);
        puStack_40 = (undefined1 *)0x180887ed3;
        il2cpp_init_metadata(&BehaviorDesigner_Runtime_TaskUtility_TypeInfo);
        DAT_184bdf734 = '\x01';
      }
      if (__this_00 == (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0) {
        return;
      }
      puStack_40 = (undefined1 *)0x180887efc;
      t = System_Object__GetType((Il2CppObject *)__this_00);
      if (*(int *)&(BehaviorDesigner_Runtime_TaskUtility_TypeInfo->_2).field_0x1c == 0) {
        puStack_40 = &LAB_180887f14;
        func_0x00018044fe60();
      }
      puStack_40 = (undefined1 *)0x180887f23;
      pSVar10 = BehaviorDesigner_Runtime_TaskUtility__GetPublicFields(t);
      puStack_40 = (undefined1 *)0x180887f32;
      pSVar11 = (System_Collections_Generic_Dictionary_object__object__o *)
                func_0x00018044fd60(System_Collections_Generic_Dictionary<string__object>_TypeInfo);
      puStack_40 = (undefined1 *)0x180887f44;
      System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar11,
                 _Method_System_Collections_Generic_Dictionary<string__object>__ctor__);
      if (pSVar10 != (System_Reflection_FieldInfo_array *)0x0) {
        for (uVar14 = 0; (int)uVar14 < (int)pSVar10->max_length; uVar14 = uVar14 + 1) {
          if ((uint)pSVar10->max_length <= uVar14) goto LAB_180888124;
          pSVar3 = pSVar10->m_Items[(int)uVar14];
          if (pSVar3 == (System_Reflection_FieldInfo_o *)0x0) goto LAB_18088812a;
          puStack_40 = (undefined1 *)0x180887f87;
          plVar12 = (longlong *)
                    (*(pSVar3->klass->vtable)._29_unknown.methodPtr)
                              (pSVar3,__this_00,(pSVar3->klass->vtable)._29_unknown.method);
          if (plVar12 == (longlong *)0x0) {
LAB_180887fdf:
            if ((uint)pSVar10->max_length <= uVar14) {
LAB_180888124:
              puStack_40 = (undefined1 *)0x180888129;
              /*IndexOutOfRange*/ THROW();
              return;
            }
            pSVar3 = pSVar10->m_Items[(int)uVar14];
            if (pSVar3 == (System_Reflection_FieldInfo_o *)0x0) goto LAB_18088812a;
            puStack_40 = (undefined1 *)0x180888009;
            pIVar8 = (Il2CppObject *)
                     (*(pSVar3->klass->vtable)._8_unknown.methodPtr)
                               (pSVar3,(pSVar3->klass->vtable)._8_unknown.method);
            if ((uint)pSVar10->max_length <= uVar14) goto LAB_180888124;
            pSVar3 = pSVar10->m_Items[(int)uVar14];
            if (pSVar3 == (System_Reflection_FieldInfo_o *)0x0) goto LAB_18088812a;
            puStack_40 = (undefined1 *)0x18088803a;
            pIVar9 = (Il2CppObject *)
                     (*(pSVar3->klass->vtable)._29_unknown.methodPtr)
                               (pSVar3,__this_00,(pSVar3->klass->vtable)._29_unknown.method);
            if (pSVar11 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
            goto LAB_18088812a;
            puStack_40 = &LAB_180888058;
            System_Collections_Generic_Dictionary<object__object>__Add
                      (pSVar11,pIVar8,pIVar9,
                       _Method_System_Collections_Generic_Dictionary<string__object>_Add__);
          }
          else {
            bVar1 = (BehaviorDesigner_Runtime_SharedVariable_TypeInfo->_2).naturalAligment;
            if ((*(byte *)(*plVar12 + 0x130) < bVar1) ||
               (lVar4 = *(longlong *)(*plVar12 + 200),
               *(BehaviorDesigner_Runtime_SharedVariable_c **)(lVar4 + -8 + (ulonglong)bVar1 * 8) !=
               BehaviorDesigner_Runtime_SharedVariable_TypeInfo)) goto LAB_180887fdf;
            if (*(BehaviorDesigner_Runtime_SharedVariable_c **)
                 (lVar4 + -8 +
                 (ulonglong)(BehaviorDesigner_Runtime_SharedVariable_TypeInfo->_2).naturalAligment *
                 8) != BehaviorDesigner_Runtime_SharedVariable_TypeInfo) goto LAB_18088812a;
            if ((*(char *)((longlong)plVar12 + 0x11) == '\0') && ((char)plVar12[2] == '\0'))
            goto LAB_180887fdf;
          }
        }
        __this_01 = (System_Collections_Generic_Dictionary_object__object__o *)
                    this->defaultValues;
        if (__this_01 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
          puStack_40 = (undefined1 *)0x180888080;
          System_Collections_Generic_Dictionary<object__object>__Add
                    (__this_01,(Il2CppObject *)__this_00,(Il2CppObject *)pSVar11,
                     _Method_System_Collections_Generic_Dictionary<Task__Dictionary<string__object>>_Add__
                    );
          bVar1 = (BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).naturalAligment;
          if (((((Il2CppClass *)__this_00->klass)->_2).naturalAligment < bVar1) ||
             ((((Il2CppClass *)__this_00->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
              (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo)) {
            return;
          }
          if ((((Il2CppClass *)__this_00->klass)->_2).typeHierarchy
              [(ulonglong)(BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).naturalAligment -
               1] == (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo) {
            if ((Il2CppClass *)__this_00[1].klass == (Il2CppClass *)0x0) {
              return;
            }
            iVar13 = 0;
            while (__this_02 = (Il2CppClass *)__this_00[1].klass, __this_02 != (Il2CppClass *)0x0) {
              if (*(int *)&(__this_02->_1).namespaze <= iVar13) {
                return;
              }
              if (__this_02 == (Il2CppClass *)0x0) break;
              puStack_40 = (undefined1 *)0x1808880f4;
              task = (BehaviorDesigner_Runtime_Tasks_Task_o *)
                     System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)__this_02,iVar13,
                                _Method_System_Collections_Generic_List<Task>_get_Item__);
              puStack_40 = (undefined1 *)0x180888102;
              BehaviorDesigner_Runtime_Behavior__SaveValue(__this,task);
              iVar13 = iVar13 + 1;
            }
          }
        }
      }
LAB_18088812a:
      puStack_40 = (undefined1 *)0x18088812f;
      /*NullRef*/ THROW();
      return;
    }
  }
LAB_180887e48:
  pvStack_30 = (void *)0x180887e4d;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x888130


void BehaviorDesigner_Runtime_Behavior__SaveValues
               (BehaviorDesigner_Runtime_Behavior_o *__this,MethodInfo *method)

{
  byte bVar1;
  System_Reflection_FieldInfo_o *pSVar2;
  longlong lVar3;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  Il2CppClass *__this_01;
  BehaviorDesigner_Runtime_BehaviorSource_o *pBVar4;
  BehaviorDesigner_Runtime_Tasks_Task_o *__this_02;
  code *pcVar5;
  System_Type_o *t;
  System_Reflection_FieldInfo_array *pSVar6;
  System_Collections_Generic_Dictionary_object__object__o *pSVar7;
  longlong *plVar8;
  BehaviorDesigner_Runtime_Tasks_Task_o *task;
  System_Collections_Generic_List_SharedVariable__o *__this_03;
  Il2CppObject *pIVar9;
  Il2CppObject *pIVar10;
  uint uVar11;
  int iVar12;
  
  pBVar4 = this->mBehaviorSource;
  if (pBVar4 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
    __this_03 = BehaviorDesigner_Runtime_BehaviorSource__GetAllVariables(pBVar4);
    if (__this_03 != (System_Collections_Generic_List_SharedVariable__o *)0x0) {
      for (iVar12 = 0; iVar12 < (__this_03->fields)._size; iVar12 = iVar12 + 1) {
        pSVar7 = (System_Collections_Generic_Dictionary_object__object__o *)
                 this->defaultVariableValues;
        pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)__this_03,iVar12,
                            _Method_System_Collections_Generic_List<SharedVariable>_get_Item__);
        pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)__this_03,iVar12,
                             _Method_System_Collections_Generic_List<SharedVariable>_get_Item__);
        if ((pIVar10 == (Il2CppObject *)0x0) ||
           (pIVar10 = (Il2CppObject *)
                      (*pIVar10->klass->vtable[5].methodPtr)
                                (pIVar10,pIVar10->klass->vtable[5].method),
           pSVar7 == (System_Collections_Generic_Dictionary_object__object__o *)0x0))
        goto code_r0x000180888239;
        System_Collections_Generic_Dictionary<object__object>__Add
                  (pSVar7,pIVar9,pIVar10,
                   _Method_System_Collections_Generic_Dictionary<SharedVariable__object>_Add__);
      }
    }
    pBVar4 = this->mBehaviorSource;
    if (pBVar4 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
      __this_02 = (pBVar4->fields).mRootTask;
      if (DAT_184bdf734 == '\0') {
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary<Task__Dictionary<string__object>>_Add__
                      ,__this_02,0);
        il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__object>_Add__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__object>__ctor__);
        il2cpp_init_metadata(&System_Collections_Generic_Dictionary<string__object>_TypeInfo);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Count__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Item__);
        il2cpp_init_metadata(&BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo);
        il2cpp_init_metadata(&BehaviorDesigner_Runtime_SharedVariable_TypeInfo);
        il2cpp_init_metadata(&BehaviorDesigner_Runtime_TaskUtility_TypeInfo);
        DAT_184bdf734 = '\x01';
      }
      if (__this_02 == (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0) {
        return;
      }
      t = System_Object__GetType((Il2CppObject *)__this_02);
      pSVar6 = BehaviorDesigner_Runtime_TaskUtility__GetPublicFields(t);
      pSVar7 = (System_Collections_Generic_Dictionary_object__object__o *)
               func_0x00018044fd60(System_Collections_Generic_Dictionary<string__object>_TypeInfo);
      System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar7,
                 _Method_System_Collections_Generic_Dictionary<string__object>__ctor__);
      if (pSVar6 != (System_Reflection_FieldInfo_array *)0x0) {
        for (uVar11 = 0; (int)uVar11 < (int)pSVar6->max_length; uVar11 = uVar11 + 1) {
          if ((uint)pSVar6->max_length <= uVar11) goto LAB_180888124;
          pSVar2 = pSVar6->m_Items[(int)uVar11];
          if (pSVar2 == (System_Reflection_FieldInfo_o *)0x0) goto LAB_18088812a;
          plVar8 = (longlong *)
                   (*(pSVar2->klass->vtable)._29_unknown.methodPtr)
                             (pSVar2,__this_02,(pSVar2->klass->vtable)._29_unknown.method);
          if (plVar8 == (longlong *)0x0) {
LAB_180887fdf:
            if ((uint)pSVar6->max_length <= uVar11) {
LAB_180888124:
              /*IndexOutOfRange*/ THROW();
              return;
            }
            pSVar2 = pSVar6->m_Items[(int)uVar11];
            if (pSVar2 == (System_Reflection_FieldInfo_o *)0x0) goto LAB_18088812a;
            pIVar9 = (Il2CppObject *)
                     (*(pSVar2->klass->vtable)._8_unknown.methodPtr)
                               (pSVar2,(pSVar2->klass->vtable)._8_unknown.method);
            if ((uint)pSVar6->max_length <= uVar11) goto LAB_180888124;
            pSVar2 = pSVar6->m_Items[(int)uVar11];
            if ((pSVar2 == (System_Reflection_FieldInfo_o *)0x0) ||
               (pIVar10 = (Il2CppObject *)
                          (*(pSVar2->klass->vtable)._29_unknown.methodPtr)
                                    (pSVar2,__this_02,(pSVar2->klass->vtable)._29_unknown.method),
               pSVar7 == (System_Collections_Generic_Dictionary_object__object__o *)0x0))
            goto LAB_18088812a;
            System_Collections_Generic_Dictionary<object__object>__Add
                      (pSVar7,pIVar9,pIVar10,
                       _Method_System_Collections_Generic_Dictionary<string__object>_Add__);
          }
          else {
            bVar1 = (BehaviorDesigner_Runtime_SharedVariable_TypeInfo->_2).naturalAligment;
            if ((*(byte *)(*plVar8 + 0x130) < bVar1) ||
               (lVar3 = *(longlong *)(*plVar8 + 200),
               *(BehaviorDesigner_Runtime_SharedVariable_c **)(lVar3 + -8 + (ulonglong)bVar1 * 8) !=
               BehaviorDesigner_Runtime_SharedVariable_TypeInfo)) goto LAB_180887fdf;
            if (*(BehaviorDesigner_Runtime_SharedVariable_c **)
                 (lVar3 + -8 +
                 (ulonglong)(BehaviorDesigner_Runtime_SharedVariable_TypeInfo->_2).naturalAligment *
                 8) != BehaviorDesigner_Runtime_SharedVariable_TypeInfo) goto LAB_18088812a;
            if ((*(char *)((longlong)plVar8 + 0x11) == '\0') && ((char)plVar8[2] == '\0'))
            goto LAB_180887fdf;
          }
        }
        __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                    this->defaultValues;
        if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
          System_Collections_Generic_Dictionary<object__object>__Add
                    (__this_00,(Il2CppObject *)__this_02,(Il2CppObject *)pSVar7,
                     _Method_System_Collections_Generic_Dictionary<Task__Dictionary<string__object>>_Add__
                    );
          bVar1 = (BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).naturalAligment;
          if (((((Il2CppClass *)__this_02->klass)->_2).naturalAligment < bVar1) ||
             ((((Il2CppClass *)__this_02->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
              (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo)) {
            return;
          }
          if ((((Il2CppClass *)__this_02->klass)->_2).typeHierarchy
              [(ulonglong)(BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).naturalAligment -
               1] == (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo) {
            if ((Il2CppClass *)__this_02[1].klass == (Il2CppClass *)0x0) {
              return;
            }
            iVar12 = 0;
            while (__this_01 = (Il2CppClass *)__this_02[1].klass, __this_01 != (Il2CppClass *)0x0) {
              if (*(int *)&(__this_01->_1).namespaze <= iVar12) {
                return;
              }
              if (__this_01 == (Il2CppClass *)0x0) break;
              task = (BehaviorDesigner_Runtime_Tasks_Task_o *)
                     System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)__this_01,iVar12,
                                _Method_System_Collections_Generic_List<Task>_get_Item__);
              BehaviorDesigner_Runtime_Behavior__SaveValue(__this,task);
              iVar12 = iVar12 + 1;
            }
          }
        }
      }
LAB_18088812a:
      /*NullRef*/ THROW();
      return;
    }
  }
code_r0x000180888239:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x887e50


void BehaviorDesigner_Runtime_Behavior__SaveValue
               (BehaviorDesigner_Runtime_Behavior_o *__this,
               BehaviorDesigner_Runtime_Tasks_Task_o *task,MethodInfo *method)

{
  byte bVar1;
  System_Reflection_FieldInfo_o *pSVar2;
  longlong lVar3;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  BehaviorDesigner_Runtime_Tasks_Task_c *__this_01;
  code *pcVar4;
  System_Type_o *t;
  System_Reflection_FieldInfo_array *pSVar5;
  System_Collections_Generic_Dictionary_object__object__o *__this_02;
  longlong *plVar6;
  Il2CppObject *key;
  Il2CppObject *value;
  BehaviorDesigner_Runtime_Tasks_Task_o *task_00;
  uint uVar7;
  int index;
  
  if (DAT_184bdf734 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Task__Dictionary<string__object>>_Add__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__object>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__object>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<string__object>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Item__);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_SharedVariable_TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_TaskUtility_TypeInfo);
    DAT_184bdf734 = '\x01';
  }
  if (task == (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0) {
    return;
  }
  t = System_Object__GetType((Il2CppObject *)task);
  pSVar5 = BehaviorDesigner_Runtime_TaskUtility__GetPublicFields(t);
  __this_02 = (System_Collections_Generic_Dictionary_object__object__o *)
              func_0x00018044fd60(System_Collections_Generic_Dictionary<string__object>_TypeInfo);
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,
             _Method_System_Collections_Generic_Dictionary<string__object>__ctor__);
  if (pSVar5 != (System_Reflection_FieldInfo_array *)0x0) {
    for (uVar7 = 0; (int)uVar7 < (int)pSVar5->max_length; uVar7 = uVar7 + 1) {
      if ((uint)pSVar5->max_length <= uVar7) goto LAB_180888124;
      pSVar2 = pSVar5->m_Items[(int)uVar7];
      if (pSVar2 == (System_Reflection_FieldInfo_o *)0x0) goto LAB_18088812a;
      plVar6 = (longlong *)
               (*(pSVar2->klass->vtable)._29_unknown.methodPtr)
                         (pSVar2,task,(pSVar2->klass->vtable)._29_unknown.method);
      if (plVar6 == (longlong *)0x0) {
LAB_180887fdf:
        if ((uint)pSVar5->max_length <= uVar7) {
LAB_180888124:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pSVar2 = pSVar5->m_Items[(int)uVar7];
        if (pSVar2 == (System_Reflection_FieldInfo_o *)0x0) goto LAB_18088812a;
        key = (Il2CppObject *)
              (*(pSVar2->klass->vtable)._8_unknown.methodPtr)
                        (pSVar2,(pSVar2->klass->vtable)._8_unknown.method);
        if ((uint)pSVar5->max_length <= uVar7) goto LAB_180888124;
        pSVar2 = pSVar5->m_Items[(int)uVar7];
        if ((pSVar2 == (System_Reflection_FieldInfo_o *)0x0) ||
           (value = (Il2CppObject *)
                    (*(pSVar2->klass->vtable)._29_unknown.methodPtr)
                              (pSVar2,task,(pSVar2->klass->vtable)._29_unknown.method),
           __this_02 == (System_Collections_Generic_Dictionary_object__object__o *)0x0))
        goto LAB_18088812a;
        System_Collections_Generic_Dictionary<object__object>__Add
                  (__this_02,key,value,
                   _Method_System_Collections_Generic_Dictionary<string__object>_Add__);
      }
      else {
        bVar1 = (BehaviorDesigner_Runtime_SharedVariable_TypeInfo->_2).naturalAligment;
        if ((*(byte *)(*plVar6 + 0x130) < bVar1) ||
           (lVar3 = *(longlong *)(*plVar6 + 200),
           *(BehaviorDesigner_Runtime_SharedVariable_c **)(lVar3 + -8 + (ulonglong)bVar1 * 8) !=
           BehaviorDesigner_Runtime_SharedVariable_TypeInfo)) goto LAB_180887fdf;
        if (*(BehaviorDesigner_Runtime_SharedVariable_c **)
             (lVar3 + -8 +
             (ulonglong)(BehaviorDesigner_Runtime_SharedVariable_TypeInfo->_2).naturalAligment * 8)
            != BehaviorDesigner_Runtime_SharedVariable_TypeInfo) goto LAB_18088812a;
        if ((*(char *)((longlong)plVar6 + 0x11) == '\0') && ((char)plVar6[2] == '\0'))
        goto LAB_180887fdf;
      }
    }
    __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                this->defaultValues;
    if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
      System_Collections_Generic_Dictionary<object__object>__Add
                (__this_00,(Il2CppObject *)task,(Il2CppObject *)__this_02,
                 _Method_System_Collections_Generic_Dictionary<Task__Dictionary<string__object>>_Add__
                );
      bVar1 = (BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).naturalAligment;
      if (((task->klass->_2).naturalAligment < bVar1) ||
         ((task->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo)) {
        return;
      }
      if ((task->klass->_2).typeHierarchy
          [(ulonglong)(BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).naturalAligment - 1]
          == (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo) {
        if (task[1].klass == (BehaviorDesigner_Runtime_Tasks_Task_c *)0x0) {
          return;
        }
        index = 0;
        while (__this_01 = task[1].klass, __this_01 != (BehaviorDesigner_Runtime_Tasks_Task_c *)0x0)
        {
          if (*(int *)&(__this_01->_1).namespaze <= index) {
            return;
          }
          if (__this_01 == (BehaviorDesigner_Runtime_Tasks_Task_c *)0x0) break;
          task_00 = (BehaviorDesigner_Runtime_Tasks_Task_o *)
                    System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)__this_01,index,
                               _Method_System_Collections_Generic_List<Task>_get_Item__);
          BehaviorDesigner_Runtime_Behavior__SaveValue(__this,task_00);
          index = index + 1;
        }
      }
    }
  }
LAB_18088812a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x887ab0


void BehaviorDesigner_Runtime_Behavior__ResetValues
               (BehaviorDesigner_Runtime_Behavior_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_SharedVariable__object__o *__this_00;
  BehaviorDesigner_Runtime_BehaviorSource_o *pBVar1;
  code *pcVar2;
  bool bVar3;
  MethodInfo *method_00;
  undefined1 auStack_60 [8];
  void *pvStack_58;
  Il2CppObject *pIStack_50;
  MethodInfo *pMStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  Il2CppObject *pIStack_28;
  MethodInfo *pMStack_20;
  int32_t iStack_18;
  undefined4 uStack_14;
  
  if (DAT_184bdf735 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<SharedVariable__object>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<SharedVariable__object>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<SharedVariable__object>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<SharedVariable__object>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<SharedVariable__object>_get_Key__)
    ;
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<SharedVariable__object>_get_Value__
                 );
    DAT_184bdf735 = '\x01';
  }
  auStack_60 = (undefined1  [8])0x0;
  pvStack_58 = (void *)0x0;
  pIStack_50 = (Il2CppObject *)0x0;
  pMStack_48 = (MethodInfo *)0x0;
  uStack_40._0_4_ = 0;
  uStack_40._4_4_ = 0;
  __this_00 = this->defaultVariableValues;
  if (__this_00 != (System_Collections_Generic_Dictionary_SharedVariable__object__o *)0x0) {
    method_00 = 
    _Method_System_Collections_Generic_Dictionary<SharedVariable__object>_GetEnumerator__;
    System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_38,
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
               (MethodInfo_174BC60 *)
               _Method_System_Collections_Generic_Dictionary<SharedVariable__object>_GetEnumerator__
              );
    auStack_60 = (undefined1  [8])auStack_38._0_8_;
    pvStack_58 = (void *)auStack_38._8_8_;
    pIStack_50 = pIStack_28;
    pMStack_48 = pMStack_20;
    uStack_40._0_4_ = iStack_18;
    uStack_40._4_4_ = uStack_14;
    while( true ) {
      bVar3 = System_Collections_Generic_Dictionary_Enumerator<object__object>__MoveNext
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         auStack_60,
                         _Method_System_Collections_Generic_Dictionary_Enumerator<SharedVariable__object>_MoveNext__
                        );
      if (!bVar3) break;
      if (pIStack_50 == (Il2CppObject *)0x0) goto LAB_180887c28;
      method_00 = pMStack_48;
      BehaviorDesigner_Runtime_Behavior__SetVariableValue
                (__this,(System_String_o *)pIStack_50[1].monitor,(Il2CppObject *)pMStack_48);
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_60,
               _Method_System_Collections_Generic_Dictionary_Enumerator<SharedVariable__object>_Dispose__
               ,method_00);
    pBVar1 = this->mBehaviorSource;
    if (pBVar1 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
      BehaviorDesigner_Runtime_Behavior__ResetValue
                (__this,(pBVar1->fields).mRootTask);
      return;
    }
  }
  FUN_18044fdc0();
LAB_180887c28:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x8877f0


void BehaviorDesigner_Runtime_Behavior__ResetValue
               (BehaviorDesigner_Runtime_Behavior_o *__this,
               BehaviorDesigner_Runtime_Tasks_Task_o *task,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  BehaviorDesigner_Runtime_Tasks_Task_c *__this_01;
  code *pcVar2;
  System_String_o *name;
  bool bVar3;
  System_Type_o *__this_02;
  System_Reflection_FieldInfo_o *__this_03;
  BehaviorDesigner_Runtime_Tasks_Task_o *task_00;
  MethodInfo *method_00;
  MethodInfo *value;
  int index;
  System_Collections_Generic_Dictionary_TKey__TValue__o *pSStackX_20;
  undefined1 auStack_80 [8];
  void *pvStack_78;
  System_String_o *pSStack_70;
  MethodInfo *pMStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  System_String_o *pSStack_48;
  MethodInfo *pMStack_40;
  int32_t iStack_38;
  undefined4 uStack_34;
  
  if (DAT_184bdf736 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__object>_GetEnumerator__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Task__Dictionary<string__object>>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary_Enumerator<string__object>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string__object>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string__object>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<string__object>_get_Key__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<string__object>_get_Value__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Item__);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo);
    DAT_184bdf736 = '\x01';
  }
  index = 0;
  pSStackX_20 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
  auStack_80 = (undefined1  [8])0x0;
  pvStack_78 = (void *)0x0;
  pSStack_70 = (System_String_o *)0x0;
  pMStack_68 = (MethodInfo *)0x0;
  uStack_60._0_4_ = 0;
  uStack_60._4_4_ = 0;
  if (task == (BehaviorDesigner_Runtime_Tasks_Task_o *)0x0) {
    return;
  }
  __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
              this->defaultValues;
  if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      (__this_00,(Il2CppObject *)task,(Il2CppObject **)&pSStackX_20,
                       _Method_System_Collections_Generic_Dictionary<Task__Dictionary<string__object>>_TryGetValue__
                      );
    if (!bVar3) {
      return;
    }
    if (pSStackX_20 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
      method_00 = _Method_System_Collections_Generic_Dictionary<string__object>_GetEnumerator__;
      System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_58,
                 pSStackX_20,
                 (MethodInfo_174BC60 *)
                 _Method_System_Collections_Generic_Dictionary<string__object>_GetEnumerator__);
      auStack_80 = (undefined1  [8])auStack_58._0_8_;
      pvStack_78 = (void *)auStack_58._8_8_;
      pSStack_70 = pSStack_48;
      pMStack_68 = pMStack_40;
      uStack_60._0_4_ = iStack_38;
      uStack_60._4_4_ = uStack_34;
      while (bVar3 = System_Collections_Generic_Dictionary_Enumerator<object__object>__MoveNext
                               ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                                auStack_80,
                                _Method_System_Collections_Generic_Dictionary_Enumerator<string__object>_MoveNext__
                               ), value = pMStack_68, name = pSStack_70, bVar3) {
        __this_02 = System_Object__GetType((Il2CppObject *)task);
        if (__this_02 == (System_Type_o *)0x0) goto LAB_180887a9b;
        __this_03 = System_Type__GetField(__this_02,name);
        method_00 = (MethodInfo *)0x0;
        bVar3 = System_Reflection_EventInfo__op_Inequality
                          ((System_Reflection_PropertyInfo_o *)__this_03,
                           (System_Reflection_PropertyInfo_o *)0x0);
        if (bVar3) {
          if (__this_03 == (System_Reflection_FieldInfo_o *)0x0) {
            FUN_18044fdc0();
LAB_180887a9b:
            FUN_18044fdc0();
            FUN_18044bb50();
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          System_Reflection_FieldInfo__SetValue
                    (__this_03,(Il2CppObject *)task,(Il2CppObject *)value);
          method_00 = value;
        }
      }
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_80,
                 _Method_System_Collections_Generic_Dictionary_Enumerator<string__object>_Dispose__,
                 method_00);
      bVar1 = (BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).naturalAligment;
      if ((task->klass->_2).naturalAligment < bVar1) {
        return;
      }
      if ((task->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo) {
        return;
      }
      if ((task->klass->_2).typeHierarchy
          [(ulonglong)(BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo->_2).naturalAligment - 1]
          == (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_ParentTask_TypeInfo) {
        if (task[1].klass == (BehaviorDesigner_Runtime_Tasks_Task_c *)0x0) {
          return;
        }
        while (__this_01 = task[1].klass, __this_01 != (BehaviorDesigner_Runtime_Tasks_Task_c *)0x0)
        {
          if (*(int *)&(__this_01->_1).namespaze <= index) {
            return;
          }
          if (__this_01 == (BehaviorDesigner_Runtime_Tasks_Task_c *)0x0) break;
          task_00 = (BehaviorDesigner_Runtime_Tasks_Task_o *)
                    System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)__this_01,index,
                               _Method_System_Collections_Generic_List<Task>_get_Item__);
          BehaviorDesigner_Runtime_Behavior__ResetValue(__this,task_00);
          index = index + 1;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x889180


System_String_o *
QFSW_QC_Internal_CustomParameter__ToString
          (BehaviorDesigner_Runtime_Behavior_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_BehaviorSource_o *pBVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  
  pBVar1 = this->mBehaviorSource;
  if (pBVar1 != (BehaviorDesigner_Runtime_BehaviorSource_o *)0x0) {
                                            pSVar3 = (System_String_o *)
             (*(pBVar1->klass->vtable)._3_ToString.methodPtr)
                       (pBVar1,(pBVar1->klass->vtable)._3_ToString.method);
    return pSVar3;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar2)();
  return pSVar3;
}


// RVA 0x885560


BehaviorDesigner_Runtime_BehaviorManager_o *
BehaviorDesigner_Runtime_Behavior__CreateBehaviorManager(MethodInfo *method)

{
  BehaviorDesigner_Runtime_BehaviorManager_c *pBVar1;
  longlong lVar2;
  undefined8 *puVar3;
  System_RuntimeTypeHandle_o handle;
  code *pcVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  BehaviorDesigner_Runtime_BehaviorManager_o *pBVar8;
  UnityEngine_Object_o *__this;
  System_Type_o *componentType;
  BehaviorDesigner_Runtime_BehaviorManager_o *pBVar9;
  longlong lVar10;
  undefined8 unaff_RDI;
  undefined8 in_R9;
  longlong *plStackX_8;
  
  if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
  }
  pBVar9 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pBVar9,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    bVar6 = UnityEngine_Application__get_isPlaying();
    if (bVar6) {
      __this = (UnityEngine_Object_o *)func_0x00018044fd60(UnityEngine_GameObject_TypeInfo);
      UnityEngine_GameObject___ctor((UnityEngine_GameObject_o *)__this);
      if (__this == (UnityEngine_Object_o *)0x0) {
        FUN_18044fdc0();
        pcVar4 = (code *)swi(3);
        pBVar9 = (BehaviorDesigner_Runtime_BehaviorManager_o *)(*pcVar4)();
        return pBVar9;
      }
      UnityEngine_Object__set_name(__this,_Str_Behavior_Manager);
      lVar10 = _Method_UnityEngine_GameObject_AddComponent<BehaviorManager>__;
      if (*(longlong *)(_Method_UnityEngine_GameObject_AddComponent<BehaviorManager>__ + 0x38) == 0)
      {
        FUN_18044d6b0(_Method_UnityEngine_GameObject_AddComponent<BehaviorManager>__);
      }
      handle.fields.value =
           (System_RuntimeTypeHandle_Fields)
           (*(System_RuntimeTypeHandle_Fields **)(lVar10 + 0x38))->value;
      if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
        func_0x00018044fe60();
      }
      componentType = System_Type__GetTypeFromHandle(handle);
      pBVar9 = (BehaviorDesigner_Runtime_BehaviorManager_o *)
               UnityEngine_GameObject__Internal_AddComponentWithType
                         ((UnityEngine_GameObject_o *)__this,componentType);
      lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0x38) + 8);
      if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
        lVar10 = FUN_18044d630(lVar10);
      }
      if (pBVar9 != (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) {
        pBVar1 = pBVar9->klass;
        cVar5 = FUN_1804a0b10(lVar10,pBVar1);
        if (cVar5 != '\0') {
          return pBVar9;
        }
        if (((pBVar1->_2).field_0x6e & 0x10) != 0) {
          if (((((*(byte *)(lVar10 + 0x118) & 0x20) != 0) || (*(char *)(lVar10 + 0x2a) == '\x13'))
              || (*(char *)(lVar10 + 0x2a) == '\x1e')) &&
             ((*(longlong *)(lVar10 + 0x70) != 0 &&
              (lVar2 = *(longlong *)(*(longlong *)(lVar10 + 0x70) + 0x28), lVar2 != 0)))) {
            plStackX_8 = (longlong *)FUN_180472e90(pBVar9,lVar2);
            if (plStackX_8 != (longlong *)0x0) {
              return pBVar9;
            }
            puVar3 = (undefined8 *)(pBVar9->fields).super.super.super.super.m_CachedPtr;
            iVar7 = (**(code **)*puVar3)(puVar3,lVar2,&plStackX_8,in_R9,unaff_RDI);
            if (-1 < iVar7) {
              cVar5 = FUN_18046f040(pBVar9,lVar2,plStackX_8);
              if (cVar5 == '\0') {
                (**(code **)(*plStackX_8 + 0x10))();
                plStackX_8 = (longlong *)FUN_180472e90(pBVar9,lVar2);
              }
              if (plStackX_8 != (longlong *)0x0) {
                return pBVar9;
              }
            }
          }
          pBVar8 = (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0;
          if (lVar10 == _DAT_184bf8b00) {
            pBVar8 = pBVar9;
          }
          return pBVar8;
        }
      }
      return (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0;
    }
  }
  return (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0;
}


// RVA 0x885860


void BehaviorDesigner_Runtime_Behavior__DomainReset(MethodInfo *method)

{
  Il2CppClass *pIVar1;
  code *pcVar2;
  System_Object_array *pSVar3;
  uint uVar4;
  
  pSVar3 = UnityEngine_Object__FindObjectsOfType<object>
                     (_Method_UnityEngine_Object_FindObjectsOfType<Behavior>__);
  if (pSVar3 != (System_Object_array *)0x0) {
    for (uVar4 = 0; (int)uVar4 < (int)pSVar3->max_length; uVar4 = uVar4 + 1) {
      if ((uint)pSVar3->max_length <= uVar4) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      if ((pSVar3->m_Items[(int)uVar4] == (Il2CppObject *)0x0) ||
         (pIVar1 = pSVar3->m_Items[(int)uVar4][4].klass, pIVar1 == (Il2CppClass *)0x0)) {
        /*NullRef*/ THROW();
        return;
      }
      *(undefined1 *)&(pIVar1->_1).declaringType = 0;
    }
  }
  return;
}


// RVA 0x8892c0


void BehaviorDesigner_Runtime_Behavior___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  BehaviorDesigner_Runtime_Behavior_StaticFields *pBVar3;
  System_Collections_Generic_Dictionary_Type__int__o *__this;
  ulonglong uVar4;
  bool bVar5;
  
  __this = (System_Collections_Generic_Dictionary_Type__int__o *)
           func_0x00018044fd60(System_Collections_Generic_Dictionary<Type__int>_TypeInfo);
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,
             _Method_System_Collections_Generic_Dictionary<Type__int>__ctor__);
  BehaviorDesigner_Runtime_Behavior_TypeInfo->static_fields->_cachedEventTypesBitmasks = __this;
  pBVar3 = BehaviorDesigner_Runtime_Behavior_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pBVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pBVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x8863d0


int32_t BehaviorDesigner_Runtime_Behavior__GetHasEventTypesMethodBitmaskForType
                  (BehaviorDesigner_Runtime_Behavior_o *__this,System_Type_o *typeToCheck,
                  MethodInfo *method)

{
  System_Collections_Generic_Dictionary_Type__int__o *__this_00;
  longlong *plVar1;
  System_Collections_Generic_Dictionary_object__int__o *__this_01;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  longlong lVar5;
  System_String_o *value;
  System_String_o *__this_02;
  uint uVar6;
  uint type;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_10 [2];
  
  aSStackX_10[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_10[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_10[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_10[0].SerializeUnityFieldsFalseResult = false;
  if (*(int *)&(BehaviorDesigner_Runtime_Behavior_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_Behavior_TypeInfo);
  }
  __this_00 = BehaviorDesigner_Runtime_Behavior_TypeInfo->static_fields->_cachedEventTypesBitmasks;
  if (__this_00 != (System_Collections_Generic_Dictionary_Type__int__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       (Il2CppObject *)typeToCheck,
                       (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                        *)aSStackX_10,
                       _Method_System_Collections_Generic_Dictionary<Type__int>_TryGetValue__);
    if (bVar3) {
      iVar4._0_1_ = aSStackX_10[0].HasCalculatedSerializeUnityFieldsTrueResult;
      iVar4._1_1_ = aSStackX_10[0].HasCalculatedSerializeUnityFieldsFalseResult;
      iVar4._2_1_ = aSStackX_10[0].SerializeUnityFieldsTrueResult;
      iVar4._3_1_ = aSStackX_10[0].SerializeUnityFieldsFalseResult;
      return iVar4;
    }
    aSStackX_10[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
    aSStackX_10[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
    aSStackX_10[0].SerializeUnityFieldsTrueResult = false;
    aSStackX_10[0].SerializeUnityFieldsFalseResult = false;
    if (typeToCheck != (System_Type_o *)0x0) {
      lVar5 = (*(typeToCheck->klass->vtable)._106_unknown.methodPtr)(typeToCheck);
      if (lVar5 != 0) {
        type = 0;
        do {
          value = BehaviorDesigner_Runtime_EventTypesExt__ToStringFast(type);
          uVar6 = 0;
          bVar3 = *(int *)(lVar5 + 0x18) != 0;
          if (0 < *(int *)(lVar5 + 0x18)) {
            do {
              if (!bVar3) {
                /*IndexOutOfRange*/ THROW();
                return iVar4;
              }
              plVar1 = *(longlong **)(lVar5 + 0x20 + (longlong)(int)uVar6 * 8);
              if ((plVar1 == (longlong *)0x0) ||
                 (__this_02 = (System_String_o *)
                              (**(code **)(*plVar1 + 0x1b8))
                                        (plVar1,*(undefined8 *)(*plVar1 + 0x1c0)),
                 __this_02 == (System_String_o *)0x0)) goto LAB_180886586;
              bVar3 = System_String__Equals(__this_02,value);
              if (bVar3) {
                aSStackX_10[0] =
                     (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
                      )((uint)aSStackX_10[0] | 1 << (type & 0x1f));
                break;
              }
              uVar6 = uVar6 + 1;
              bVar3 = uVar6 < *(uint *)(lVar5 + 0x18);
            } while ((int)uVar6 < (int)*(uint *)(lVar5 + 0x18));
          }
          type = type + 1;
        } while ((int)type < 0xc);
      }
      if (*(int *)&(BehaviorDesigner_Runtime_Behavior_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(BehaviorDesigner_Runtime_Behavior_TypeInfo);
      }
      __this_01 = (System_Collections_Generic_Dictionary_object__int__o *)
                  BehaviorDesigner_Runtime_Behavior_TypeInfo->static_fields->
                  _cachedEventTypesBitmasks;
      if (__this_01 != (System_Collections_Generic_Dictionary_object__int__o *)0x0) {
        System_Collections_Generic_Dictionary<object__int>__set_Item
                  (__this_01,(Il2CppObject *)typeToCheck,(int32_t)aSStackX_10[0],
                   _Method_System_Collections_Generic_Dictionary<Type__int>_set_Item__);
        return (int32_t)aSStackX_10[0];
      }
    }
  }
LAB_180886586:
  /*NullRef*/ THROW();
  return iVar4;
}


