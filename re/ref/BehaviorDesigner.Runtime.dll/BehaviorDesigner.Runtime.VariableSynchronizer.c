// RVA 0x8a2e40


void BehaviorDesigner_Runtime_VariableSynchronizer___ctor
               (BehaviorDesigner_Runtime_VariableSynchronizer_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_VariableSynchronizer_SynchronizedVariable__o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bdf7fe == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<VariableSynchronizer_SynchronizedVariable>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_List<VariableSynchronizer_SynchronizedVariable>_TypeInfo
                 );
    cRam0000000184bdf7fe = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_VariableSynchronizer_SynchronizedVariable__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<VariableSynchronizer_SynchronizedVariable>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<VariableSynchronizer_SynchronizedVariable>__ctor__
            );
  this->synchronizedVariables = __this_00;
  func_0x00018044ee10(&this->synchronizedVariables,__this_00);
  return;
}


// RVA 0x8a2f00


void BehaviorDesigner_Runtime_VariableSynchronizer__set_UpdateInterval
               (BehaviorDesigner_Runtime_VariableSynchronizer_o *__this,int32_t value,
               MethodInfo *method)

{
  float seconds;
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_WaitForSeconds_o *__this_00;
  undefined8 uVar4;
  
  this->updateInterval = value;
  UnityEngine_MonoBehaviour__StopCoroutine
            ((UnityEngine_MonoBehaviour_o *)__this,_Str_CoroutineUpdate);
  if (this->updateInterval == 0) {
    uVar4 = 1;
  }
  else if (this->updateInterval == 1) {
    bVar3 = UnityEngine_Application__get_isPlaying();
    if (bVar3) {
      seconds = this->updateIntervalSeconds;
      __this_00 = (UnityEngine_WaitForSeconds_o *)
                  func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
      World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                (__this_00,seconds);
      this->updateWait = __this_00;
      func_0x00018044ee10(&this->updateWait,__this_00);
      UnityEngine_MonoBehaviour__StartCoroutine
                ((UnityEngine_MonoBehaviour_o *)__this,_Str_CoroutineUpdate);
    }
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
  }
  if (DAT_184bf303b == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__,uVar4
                  ,0);
    DAT_184bf303b = '\x01';
  }
  if (__this != (BehaviorDesigner_Runtime_VariableSynchronizer_o *)0x0) {
    lVar1 = this->super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)__this);
    }
    if (_DAT_184bf3048 == (code *)0x0) {
      _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
    }
                                            (*_DAT_184bf3048)(lVar1,uVar4);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8a2ef0


void BehaviorDesigner_Runtime_VariableSynchronizer__set_UpdateIntervalSeconds
               (BehaviorDesigner_Runtime_VariableSynchronizer_o *__this,float value,
               MethodInfo *method)

{
  float seconds;
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_WaitForSeconds_o *__this_00;
  undefined8 uVar4;
  
  this->updateIntervalSeconds = value;
  UnityEngine_MonoBehaviour__StopCoroutine
            ((UnityEngine_MonoBehaviour_o *)__this,_Str_CoroutineUpdate);
  if (this->updateInterval == 0) {
    uVar4 = 1;
  }
  else if (this->updateInterval == 1) {
    bVar3 = UnityEngine_Application__get_isPlaying();
    if (bVar3) {
      seconds = this->updateIntervalSeconds;
      __this_00 = (UnityEngine_WaitForSeconds_o *)
                  func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
      World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                (__this_00,seconds);
      this->updateWait = __this_00;
      func_0x00018044ee10(&this->updateWait,__this_00);
      UnityEngine_MonoBehaviour__StartCoroutine
                ((UnityEngine_MonoBehaviour_o *)__this,_Str_CoroutineUpdate);
    }
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
  }
  if (DAT_184bf303b == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__,uVar4
                  ,0);
    DAT_184bf303b = '\x01';
  }
  if (__this != (BehaviorDesigner_Runtime_VariableSynchronizer_o *)0x0) {
    lVar1 = this->super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)__this);
    }
    if (_DAT_184bf3048 == (code *)0x0) {
      _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
    }
                                            (*_DAT_184bf3048)(lVar1,uVar4);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8a2ec0


void BehaviorDesigner_Runtime_VariableSynchronizer__set_SynchronizedVariables
               (BehaviorDesigner_Runtime_VariableSynchronizer_o *__this,
               System_Collections_Generic_List_VariableSynchronizer_SynchronizedVariable__o *value,
               MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  
  this->synchronizedVariables = value;
  func_0x00018044ee10(&this->synchronizedVariables);
  if (__this != (BehaviorDesigner_Runtime_VariableSynchronizer_o *)0x0) {
    lVar1 = this->super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)__this);
    }
    if (_DAT_184bf3048 == (code *)0x0) {
      _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
    }
                                            (*_DAT_184bf3048)(lVar1,1);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8a2d20


void BehaviorDesigner_Runtime_VariableSynchronizer__UpdateIntervalChanged
               (BehaviorDesigner_Runtime_VariableSynchronizer_o *__this,MethodInfo *method)

{
  float seconds;
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_WaitForSeconds_o *__this_00;
  undefined8 uVar4;
  
  UnityEngine_MonoBehaviour__StopCoroutine
            ((UnityEngine_MonoBehaviour_o *)__this,_Str_CoroutineUpdate);
  if (this->updateInterval == 0) {
    uVar4 = 1;
  }
  else if (this->updateInterval == 1) {
    bVar3 = UnityEngine_Application__get_isPlaying();
    if (bVar3) {
      seconds = this->updateIntervalSeconds;
      __this_00 = (UnityEngine_WaitForSeconds_o *)
                  func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
      World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                (__this_00,seconds);
      this->updateWait = __this_00;
      func_0x00018044ee10(&this->updateWait,__this_00);
      UnityEngine_MonoBehaviour__StartCoroutine
                ((UnityEngine_MonoBehaviour_o *)__this,_Str_CoroutineUpdate);
    }
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
  }
  if (DAT_184bf303b == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__,uVar4
                  ,0);
    DAT_184bf303b = '\x01';
  }
  if (__this != (BehaviorDesigner_Runtime_VariableSynchronizer_o *)0x0) {
    lVar1 = this->super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)__this);
    }
    if (_DAT_184bf3048 == (code *)0x0) {
      _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
    }
                                            (*_DAT_184bf3048)(lVar1,uVar4);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8a18a0


void BehaviorDesigner_Runtime_VariableSynchronizer__Awake
               (BehaviorDesigner_Runtime_VariableSynchronizer_o *__this,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  System_Collections_Generic_List_VariableSynchronizer_SynchronizedVariable__o *pSVar3;
  System_String_o *pSVar4;
  void *pvVar5;
  System_Collections_Generic_List_UsageHint__o *__this_00;
  code *pcVar6;
  System_Action_VariableSynchronizer_SynchronizedVariable__c *pSVar7;
  Il2CppType *pIVar8;
  bool bVar9;
  char cVar10;
  int32_t iVar11;
  Il2CppObject *pIVar12;
  BehaviorDesigner_Runtime_SharedVariable_o *pBVar13;
  System_Xml_Linq_XNamespace_o *pSVar14;
  System_Reflection_MethodInfo_o *pSVar15;
  System_Object_array *pSVar16;
  longlong lVar17;
  Il2CppObject *pIVar18;
  int *piVar19;
  System_Delegate_o *pSVar20;
  Il2CppClass *pIVar21;
  Il2CppClass *pIVar22;
  System_Type_o *pSVar23;
  System_Reflection_PropertyInfo_o *pSVar24;
  Unity_VisualScripting_Namespace_o *pUVar25;
  System_Reflection_Module_array *a;
  System_Func_object__o *pSVar26;
  BehaviorDesigner_Runtime_GlobalVariables_o *pBVar27;
  System_String_o *pSVar28;
  undefined8 uVar29;
  Il2CppClass *pIVar30;
  uint index;
  
  if (cRam0000000184bdf800 == '\0') {
    il2cpp_init_metadata(&System_Action<VariableSynchronizer_SynchronizedVariable>_var);
    il2cpp_init_metadata(&System_Action<VariableSynchronizer_SynchronizedVariable>_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Animator_TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_Behavior_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_GlobalVariables_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<VariableSynchronizer_SynchronizedVariable>_RemoveAt__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<VariableSynchronizer_SynchronizedVariable>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<VariableSynchronizer_SynchronizedVariable>_get_Item__
                 );
    il2cpp_init_metadata(&object___TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_TaskUtility_TypeInfo);
    il2cpp_init_metadata(&Str_the_SharedVariable_can_t_be_found);
    il2cpp_init_metadata(&Str_there_is_no_animator_parameter_type_that_can_synchronize_wit);
    il2cpp_init_metadata(&Str_the_Behavior_Designer_SharedVariable_is_not_the_same_type_as);
    il2cpp_init_metadata(&Str_the_property_has_no_set_method);
    il2cpp_init_metadata(&Str_the_property_has_no_get_method);
    il2cpp_init_metadata(&Str_BehaviorDesigner_Runtime_VariableSynchronizer_uFrame);
    il2cpp_init_metadata(&Str_Tick);
    il2cpp_init_metadata(&Str_the_PlayMaker_NamedVariable_cannot_be_found);
    il2cpp_init_metadata(&Str_BehaviorDesigner_Runtime_VariableSynchronizer_PlayMaker);
    il2cpp_init_metadata(&Str__doesn_t_exist);
    il2cpp_init_metadata(&Str_the_component_is_not_of_type_Animator);
    il2cpp_init_metadata(&Str_the_target_SharedVariable_cannot_be_found);
    il2cpp_init_metadata(&Str_Start);
    il2cpp_init_metadata(&Str_Value);
    il2cpp_init_metadata(&Str_Unable_to_synchronize__0____1_);
    il2cpp_init_metadata(&Str_the_property_);
    il2cpp_init_metadata(&Str_has_the_PlayMaker_classes_been_imported_);
    il2cpp_init_metadata(&Str_has_the_uFrame_classes_been_imported_);
    il2cpp_init_metadata(&Str_the_uFrame_property_cannot_be_found);
    il2cpp_init_metadata(&Str_the_target_component_is_not_of_type_Behavior_Tree);
    il2cpp_init_metadata(&Str_the_Behavior_Designer_SharedVariable_is_not_the_same_type_as);
    cRam0000000184bdf800 = '\x01';
  }
  pSVar3 = this->synchronizedVariables;
  if (pSVar3 != (System_Collections_Generic_List_VariableSynchronizer_SynchronizedVariable__o *)0x0)
  {
    index = (pSVar3->fields)._size - 1;
    if (-1 < (int)index) {
      pIVar30 = (Il2CppClass *)0x0;
      do {
        pSVar3 = this->synchronizedVariables;
        if ((pSVar3 == (System_Collections_Generic_List_VariableSynchronizer_SynchronizedVariable__o
                        *)0x0) ||
           (pIVar12 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar3,index,
                                 _Method_System_Collections_Generic_List<VariableSynchronizer_SynchronizedVariable>_get_Item__
                                ), pIVar12 == (Il2CppObject *)0x0)) goto code_r0x0001808a24a6;
        if (*(char *)&pIVar12[2].monitor == '\0') {
          if ((BehaviorDesigner_Runtime_Behavior_o *)pIVar12[1].monitor ==
              (BehaviorDesigner_Runtime_Behavior_o *)0x0) goto code_r0x0001808a24a6;
          pBVar13 = BehaviorDesigner_Runtime_Behavior__GetVariable
                              ((BehaviorDesigner_Runtime_Behavior_o *)pIVar12[1].monitor,
                               (System_String_o *)pIVar12[2].klass);
        }
        else {
          pBVar27 = BehaviorDesigner_Runtime_GlobalVariables__get_Instance();
          if (pBVar27 == (BehaviorDesigner_Runtime_GlobalVariables_o *)0x0)
          goto code_r0x0001808a24a6;
          pBVar13 = BehaviorDesigner_Runtime_GlobalVariables__GetVariable
                              (pBVar27,(System_String_o *)pIVar12[2].klass);
        }
        pIVar12[8].monitor = pBVar13;
        func_0x00018044ee10(&pIVar12[8].monitor);
        pSVar28 = _Str_the_SharedVariable_can_t_be_found;
        if (pIVar12[8].monitor != (void *)0x0) {
          pSVar4 = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
          iVar2 = *(int *)&pIVar12[1].klass;
          if (iVar2 == 0) {
            pIVar21 = pIVar12[3].klass;
            pIVar22 = pIVar30;
            if (pIVar21 != (Il2CppClass *)0x0) {
              pvVar5 = (pIVar21->_1).image;
              bVar1 = (BehaviorDesigner_Runtime_Behavior_TypeInfo->_2).naturalAligment;
              if ((*(byte *)((longlong)pvVar5 + 0x130) < bVar1) ||
                 (bVar9 = true,
                 *(BehaviorDesigner_Runtime_Behavior_c **)
                  (*(longlong *)((longlong)pvVar5 + 200) + -8 + (ulonglong)bVar1 * 8) !=
                 BehaviorDesigner_Runtime_Behavior_TypeInfo)) {
                bVar9 = false;
              }
              if (bVar9) {
                pIVar22 = pIVar21;
              }
            }
            bVar9 = UnityEngine_Object__op_Equality
                              ((UnityEngine_Object_o *)pIVar22,(UnityEngine_Object_o *)0x0);
            pSVar28 = _Str_the_target_component_is_not_of_type_Behavior_Tree;
            if (!bVar9) {
              if (*(char *)&pIVar12[4].klass == '\0') {
                if (pIVar22 == (Il2CppClass *)0x0) goto code_r0x0001808a24a6;
                pBVar13 = BehaviorDesigner_Runtime_Behavior__GetVariable
                                    ((BehaviorDesigner_Runtime_Behavior_o *)pIVar22,
                                     (System_String_o *)pIVar12[3].monitor);
              }
              else {
                if (*(int *)&(BehaviorDesigner_Runtime_GlobalVariables_TypeInfo->_2).field_0x1c == 0
                   ) {
                  func_0x00018044fe60();
                }
                pBVar27 = BehaviorDesigner_Runtime_GlobalVariables__get_Instance();
                if (pBVar27 == (BehaviorDesigner_Runtime_GlobalVariables_o *)0x0)
                goto code_r0x0001808a24a6;
                pBVar13 = BehaviorDesigner_Runtime_GlobalVariables__GetVariable
                                    (pBVar27,(System_String_o *)pIVar12[3].monitor,(MethodInfo *)0x0
                                    );
              }
              pIVar12[4].monitor = pBVar13;
              func_0x00018044ee10(&pIVar12[4].monitor);
              pSVar28 = pSVar4;
              if (pIVar12[4].monitor == (void *)0x0) {
                pSVar28 = _Str_the_target_SharedVariable_cannot_be_found;
              }
            }
          }
          else if (iVar2 == 1) {
            if ((pIVar12[3].klass == (Il2CppClass *)0x0) ||
               (pSVar23 = System_Object__GetType((Il2CppObject *)pIVar12[3].klass)
               , pSVar23 == (System_Type_o *)0x0)) goto code_r0x0001808a24a6;
            pUVar25 = (Unity_VisualScripting_Namespace_o *)
                      System_Type__GetProperty
                                (pSVar23,(System_String_o *)pIVar12[3].monitor);
            bVar9 = System_Object__Equals
                              (pUVar25,(Unity_VisualScripting_Namespace_o *)0x0);
            if (bVar9) {
              pSVar28 = System_String__Concat
                                  (_Str_the_property_,(System_String_o *)pIVar12[3].monitor,
                                   _Str__doesn_t_exist);
            }
            else {
              if (pUVar25 == (Unity_VisualScripting_Namespace_o *)0x0) goto code_r0x0001808a24a6;
              if (*(char *)((longlong)&pIVar12[1].klass + 4) == '\0') {
                a = System_Reflection_PropertyInfo__GetSetMethod
                              ((System_Reflection_Assembly_o *)pUVar25);
                bVar9 = System_Object__Equals
                                  ((Unity_VisualScripting_Namespace_o *)a,
                                   (Unity_VisualScripting_Namespace_o *)0x0);
                pSVar28 = _Str_the_property_has_no_set_method;
                if (!bVar9) {
                  pIVar21 = (Il2CppClass *)
                            BehaviorDesigner_Runtime_VariableSynchronizer__CreateSetDelegate();
                  pIVar12[5].klass = pIVar21;
                  func_0x00018044ee10(pIVar12 + 5);
                  pSVar28 = pSVar4;
                }
              }
              else {
                pUVar25 = (Unity_VisualScripting_Namespace_o *)
                          System_Reflection_PropertyInfo__GetGetMethod
                                    ((System_Reflection_PropertyInfo_o *)pUVar25);
                bVar9 = System_Object__Equals
                                  (pUVar25,(Unity_VisualScripting_Namespace_o *)0x0);
                pSVar28 = _Str_the_property_has_no_get_method;
                if (!bVar9) {
                  pSVar26 = BehaviorDesigner_Runtime_VariableSynchronizer__CreateGetDelegate();
                  pIVar12[5].monitor = pSVar26;
                  func_0x00018044ee10(&pIVar12[5].monitor);
                  pSVar28 = pSVar4;
                }
              }
            }
          }
          else if (iVar2 == 2) {
            pIVar21 = pIVar12[3].klass;
            if (pIVar21 == (Il2CppClass *)0x0) {
              pIVar12[6].klass = (Il2CppClass *)0x0;
            }
            else {
              pvVar5 = (pIVar21->_1).image;
              bVar1 = (UnityEngine_Animator_TypeInfo->_2).naturalAligment;
              if ((*(byte *)((longlong)pvVar5 + 0x130) < bVar1) ||
                 (bVar9 = true,
                 *(UnityEngine_Animator_c **)
                  (*(longlong *)((longlong)pvVar5 + 200) + -8 + (ulonglong)bVar1 * 8) !=
                 UnityEngine_Animator_TypeInfo)) {
                bVar9 = false;
              }
              pIVar22 = pIVar30;
              if (bVar9) {
                pIVar22 = pIVar21;
              }
              pIVar12[6].klass = pIVar22;
            }
            func_0x00018044ee10(pIVar12 + 6);
            pIVar21 = pIVar12[6].klass;
            bVar9 = UnityEngine_Object__op_Equality
                              ((UnityEngine_Object_o *)pIVar21,(UnityEngine_Object_o *)0x0);
            pSVar28 = _Str_the_component_is_not_of_type_Animator;
            if (!bVar9) {
              iVar11 = UnityEngine_Animator__StringToHash
                                 ((System_String_o *)pIVar12[3].monitor);
              pIVar18 = (Il2CppObject *)pIVar12[8].monitor;
              *(int32_t *)((longlong)&pIVar12[6].monitor + 4) = iVar11;
              if (((pIVar18 == (Il2CppObject *)0x0) ||
                  (pSVar23 = System_Object__GetType(pIVar18),
                  pSVar23 == (System_Type_o *)0x0)) ||
                 (pSVar24 = System_Type__GetProperty(pSVar23,_Str_Value),
                 pSVar24 == (System_Reflection_PropertyInfo_o *)0x0)) goto code_r0x0001808a24a6;
              pIVar18 = (Il2CppObject *)(*(pSVar24->klass->vtable)._16_unknown.methodPtr)(pSVar24);
              lVar17 = _DAT_184bf8b18;
              if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
                func_0x00018044fe60();
              }
              System_Type__GetTypeFromHandle
                        ((System_RuntimeTypeHandle_o)(lVar17 + 0x20));
              if (pIVar18 == (Il2CppObject *)0x0) goto code_r0x0001808a24a6;
              cVar10 = (*pIVar18->klass->vtable[0x85].methodPtr)(pIVar18);
              lVar17 = _DAT_184bf8b68;
              if (cVar10 == '\0') {
                if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
                  func_0x00018044fe60();
                }
                System_Type__GetTypeFromHandle
                          ((System_RuntimeTypeHandle_o)(lVar17 + 0x20));
                cVar10 = (*pIVar18->klass->vtable[0x85].methodPtr)(pIVar18);
                lVar17 = _DAT_184bf8b38;
                if (cVar10 == '\0') {
                  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
                    func_0x00018044fe60();
                  }
                  System_Type__GetTypeFromHandle
                            ((System_RuntimeTypeHandle_o)(lVar17 + 0x20));
                  cVar10 = (*pIVar18->klass->vtable[0x85].methodPtr)(pIVar18);
                  if (cVar10 == '\0') {
                    pSVar28 = System_String__Concat
                                        (_Str_there_is_no_animator_parameter_type_that_can_synchronize_wit
                                         ,pIVar18);
                  }
                  else {
                    *(undefined4 *)&pIVar12[6].monitor = 2;
                    pSVar28 = pSVar4;
                  }
                }
                else {
                  *(undefined4 *)&pIVar12[6].monitor = 1;
                  pSVar28 = pSVar4;
                }
              }
              else {
                *(undefined4 *)&pIVar12[6].monitor = 0;
                pSVar28 = pSVar4;
              }
            }
          }
          else if (iVar2 == 3) {
            pSVar14 = (System_Xml_Linq_XNamespace_o *)
                      BehaviorDesigner_Runtime_TaskUtility__GetTypeWithinAssembly
                                (_Str_BehaviorDesigner_Runtime_VariableSynchronizer_PlayMaker);
            if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
              func_0x00018044fe60();
            }
            bVar9 = System_TimeSpan__op_Inequality
                              (pSVar14,(System_Xml_Linq_XNamespace_o *)0x0);
            pSVar28 = _Str_has_the_PlayMaker_classes_been_imported_;
            if (bVar9) {
              if (pSVar14 == (System_Xml_Linq_XNamespace_o *)0x0) goto code_r0x0001808a24a6;
              pSVar15 = System_Type__GetMethod
                                  ((System_Type_o *)pSVar14,_Str_Start);
              bVar9 = System_Reflection_EventInfo__op_Inequality
                                ((System_Reflection_PropertyInfo_o *)pSVar15,
                                 (System_Reflection_PropertyInfo_o *)0x0);
              pSVar28 = pSVar4;
              if (bVar9) {
                pSVar16 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,1);
                if (pSVar16 == (System_Object_array *)0x0) goto code_r0x0001808a24a6;
                lVar17 = func_0x00018044ee30(pIVar12,(((pSVar16->obj).klass)->_1).element_class);
                if (lVar17 == 0) {
                  uVar29 = func_0x00018044f6f0();
                  FUN_18044fd80(uVar29,0);
                  pcVar6 = (code *)swi(3);
                  (*pcVar6)();
                  return;
                }
                if ((int)pSVar16->max_length == 0) {
code_r0x0001808a24f8:
                  /*IndexOutOfRange*/ THROW();
                  return;
                }
                pSVar16->m_Items[0] = pIVar12;
                func_0x00018044ee10(pSVar16->m_Items);
                if ((pSVar15 == (System_Reflection_MethodInfo_o *)0x0) ||
                   (pIVar18 = System_Reflection_MethodBase__Invoke
                                        ((System_Reflection_MethodBase_o *)pSVar15,
                                         (Il2CppObject *)0x0,pSVar16),
                   pIVar18 == (Il2CppObject *)0x0)) goto code_r0x0001808a24a6;
                if ((pIVar18->klass->_1).element_class != *(Il2CppClass **)(_DAT_184bf8b38 + 0x40))
                {
                  FUN_18044ee50(pIVar18,_DAT_184bf8b38);
                  pcVar6 = (code *)swi(3);
                  (*pcVar6)();
                  return;
                }
                piVar19 = (int *)func_0x00018044eff0();
                pSVar28 = _Str_the_PlayMaker_NamedVariable_cannot_be_found;
                if ((*piVar19 != 1) &&
                   (pSVar28 = _Str_the_Behavior_Designer_SharedVariable_is_not_the_same_type_as,
                   *piVar19 != 2)) {
                  pSVar15 = System_Type__GetMethod
                                      ((System_Type_o *)pSVar14,_Str_Tick);
                  bVar9 = System_Reflection_EventInfo__op_Inequality
                                    ((System_Reflection_PropertyInfo_o *)pSVar15,
                                     (System_Reflection_PropertyInfo_o *)0x0);
                  pIVar8 = System_Action<VariableSynchronizer_SynchronizedVariable>_var;
                  pSVar28 = pSVar4;
                  if (bVar9) {
                    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
                      func_0x00018044fe60();
                    }
                    System_Type__GetTypeFromHandle
                              ((System_RuntimeTypeHandle_o)pIVar8);
                    pSVar20 = System_Delegate__CreateDelegate();
                    pSVar7 = System_Action<VariableSynchronizer_SynchronizedVariable>_TypeInfo;
                    if (pSVar20 == (System_Delegate_o *)0x0) {
                      pIVar12[7].klass = (Il2CppClass *)0x0;
                      func_0x00018044ee10(pIVar12 + 7);
                    }
                    else {
                      pIVar21 = (Il2CppClass *)
                                func_0x00018044ee30(pSVar20,
                                                  System_Action<VariableSynchronizer_SynchronizedVariable>_TypeInfo
                                                  );
                      if (pIVar21 == (Il2CppClass *)0x0) {
                        FUN_18044ee50(pSVar20,pSVar7);
                        pcVar6 = (code *)swi(3);
                        (*pcVar6)();
                        return;
                      }
                      pIVar12[7].klass = pIVar21;
                      pSVar7 = System_Action<VariableSynchronizer_SynchronizedVariable>_TypeInfo;
                      lVar17 = func_0x00018044ee30(pSVar20,
                                                  System_Action<VariableSynchronizer_SynchronizedVariable>_TypeInfo
                                                  );
                      if (lVar17 == 0) {
                        FUN_18044ee50(pSVar20,pSVar7);
                        pcVar6 = (code *)swi(3);
                        (*pcVar6)();
                        return;
                      }
                      func_0x00018044ee10(pIVar12 + 7);
                    }
                  }
                }
              }
            }
          }
          else {
            pSVar28 = pSVar4;
            if (iVar2 == 4) {
              pSVar14 = (System_Xml_Linq_XNamespace_o *)
                        BehaviorDesigner_Runtime_TaskUtility__GetTypeWithinAssembly
                                  (_Str_BehaviorDesigner_Runtime_VariableSynchronizer_uFrame);
              if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
                func_0x00018044fe60();
              }
              bVar9 = System_TimeSpan__op_Inequality
                                (pSVar14,(System_Xml_Linq_XNamespace_o *)0x0);
              pSVar28 = _Str_has_the_uFrame_classes_been_imported_;
              if (bVar9) {
                if (pSVar14 == (System_Xml_Linq_XNamespace_o *)0x0) goto code_r0x0001808a24a6;
                pSVar15 = System_Type__GetMethod
                                    ((System_Type_o *)pSVar14,_Str_Start);
                bVar9 = System_Reflection_EventInfo__op_Inequality
                                  ((System_Reflection_PropertyInfo_o *)pSVar15,
                                   (System_Reflection_PropertyInfo_o *)0x0);
                pSVar28 = pSVar4;
                if (bVar9) {
                  pSVar16 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,1);
                  if (pSVar16 == (System_Object_array *)0x0) goto code_r0x0001808a24a6;
                  lVar17 = func_0x00018044ee30(pIVar12,(((pSVar16->obj).klass)->_1).element_class);
                  if (lVar17 == 0) {
                    uVar29 = func_0x00018044f6f0();
                    FUN_18044fd80(uVar29,0);
                    pcVar6 = (code *)swi(3);
                    (*pcVar6)();
                    return;
                  }
                  if ((int)pSVar16->max_length == 0) goto code_r0x0001808a24f8;
                  pSVar16->m_Items[0] = pIVar12;
                  func_0x00018044ee10(pSVar16->m_Items);
                  if ((pSVar15 == (System_Reflection_MethodInfo_o *)0x0) ||
                     (pIVar18 = System_Reflection_MethodBase__Invoke
                                          ((System_Reflection_MethodBase_o *)pSVar15,
                                           (Il2CppObject *)0x0,pSVar16),
                     pIVar18 == (Il2CppObject *)0x0)) goto code_r0x0001808a24a6;
                  if ((pIVar18->klass->_1).element_class != *(Il2CppClass **)(_DAT_184bf8b38 + 0x40)
                     ) {
                    FUN_18044ee50(pIVar18,_DAT_184bf8b38);
                    pcVar6 = (code *)swi(3);
                    (*pcVar6)();
                    return;
                  }
                  piVar19 = (int *)func_0x00018044eff0();
                  pSVar28 = _Str_the_uFrame_property_cannot_be_found;
                  if ((*piVar19 != 1) &&
                     (pSVar28 = _Str_the_Behavior_Designer_SharedVariable_is_not_the_same_type_as,
                     *piVar19 != 2)) {
                    pSVar15 = System_Type__GetMethod
                                        ((System_Type_o *)pSVar14,_Str_Tick);
                    bVar9 = System_Reflection_EventInfo__op_Inequality
                                      ((System_Reflection_PropertyInfo_o *)pSVar15,
                                       (System_Reflection_PropertyInfo_o *)0x0);
                    pIVar8 = System_Action<VariableSynchronizer_SynchronizedVariable>_var;
                    pSVar28 = pSVar4;
                    if (bVar9) {
                      if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
                        func_0x00018044fe60();
                      }
                      System_Type__GetTypeFromHandle
                                ((System_RuntimeTypeHandle_o)pIVar8);
                      pSVar20 = System_Delegate__CreateDelegate();
                      pSVar7 = System_Action<VariableSynchronizer_SynchronizedVariable>_TypeInfo;
                      if (pSVar20 == (System_Delegate_o *)0x0) {
                        pIVar12[7].klass = (Il2CppClass *)0x0;
                        func_0x00018044ee10(pIVar12 + 7);
                      }
                      else {
                        pIVar21 = (Il2CppClass *)
                                  func_0x00018044ee30(pSVar20,
                                                  System_Action<VariableSynchronizer_SynchronizedVariable>_TypeInfo
                                                  );
                        if (pIVar21 == (Il2CppClass *)0x0) {
                          FUN_18044ee50(pSVar20,pSVar7);
                          pcVar6 = (code *)swi(3);
                          (*pcVar6)();
                          return;
                        }
                        pIVar12[7].klass = pIVar21;
                        pSVar7 = System_Action<VariableSynchronizer_SynchronizedVariable>_TypeInfo;
                        lVar17 = func_0x00018044ee30(pSVar20,
                                                  System_Action<VariableSynchronizer_SynchronizedVariable>_TypeInfo
                                                  );
                        if (lVar17 == 0) {
                          FUN_18044ee50(pSVar20,pSVar7);
                          pcVar6 = (code *)swi(3);
                          (*pcVar6)();
                          return;
                        }
                        func_0x00018044ee10(pIVar12 + 7);
                      }
                    }
                  }
                }
              }
            }
          }
        }
        bVar9 = System_String__IsNullOrEmpty(pSVar28);
        if (!bVar9) {
          if (pIVar12[8].monitor == (void *)0x0) goto code_r0x0001808a24a6;
          pSVar28 = System_String__Format
                              (_Str_Unable_to_synchronize__0____1_,
                               *(Il2CppObject **)((longlong)pIVar12[8].monitor + 0x18),
                               (Il2CppObject *)pSVar28);
          UnityEngine_Debug__LogError((Il2CppObject *)pSVar28);
          __this_00 = (System_Collections_Generic_List_UsageHint__o *)
                      this->synchronizedVariables;
          if (__this_00 == (System_Collections_Generic_List_UsageHint__o *)0x0)
          goto code_r0x0001808a24a6;
          System_Collections_Generic_List<CustomModifiers>__RemoveAt
                    (__this_00,index,
                     _Method_System_Collections_Generic_List<VariableSynchronizer_SynchronizedVariable>_RemoveAt__
                    );
        }
        index = index - 1;
      } while (index < 0x80000000);
    }
    pSVar3 = this->synchronizedVariables;
    if (pSVar3 != (System_Collections_Generic_List_VariableSynchronizer_SynchronizedVariable__o *)
                  0x0) {
      if ((pSVar3->fields)._size == 0) {
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)__this,false);
      }
      else {
        BehaviorDesigner_Runtime_VariableSynchronizer__UpdateIntervalChanged
                  (__this);
      }
      return;
    }
  }
code_r0x0001808a24a6:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8a2e30


void BehaviorDesigner_Runtime_VariableSynchronizer__Update
               (BehaviorDesigner_Runtime_VariableSynchronizer_o *__this,MethodInfo *method)

{
  int iVar1;
  int32_t iVar2;
  System_Collections_Generic_List_VariableSynchronizer_SynchronizedVariable__o *pSVar3;
  Il2CppClass *pIVar4;
  void *pvVar5;
  code *pcVar6;
  Il2CppObject *pIVar7;
  longlong *plVar8;
  undefined8 uVar9;
  float *pfVar10;
  int32_t *piVar11;
  longlong *plVar12;
  int index;
  undefined1 auStackX_8 [8];
  float afStackX_18 [2];
  int32_t aiStackX_20 [2];
  
  if (DAT_184bdf802 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<VariableSynchronizer_SynchronizedVariable>_get_Count__
                  ,0);
    il2cpp_init_metadata();
    DAT_184bdf802 = '\x01';
  }
  index = 0;
  pSVar3 = this->synchronizedVariables;
  while (pSVar3 != (System_Collections_Generic_List_VariableSynchronizer_SynchronizedVariable__o *)
                   0x0) {
    if ((pSVar3->fields)._size <= index) {
      return;
    }
    pSVar3 = this->synchronizedVariables;
    if ((pSVar3 == (System_Collections_Generic_List_VariableSynchronizer_SynchronizedVariable__o *)
                   0x0) ||
       (pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar3,index,
                            _Method_System_Collections_Generic_List<VariableSynchronizer_SynchronizedVariable>_get_Item__
                           ), pIVar7 == (Il2CppObject *)0x0)) break;
    iVar1 = *(int *)&pIVar7[1].klass;
    if (iVar1 == 0) {
      if (*(char *)((longlong)&pIVar7[1].klass + 4) == '\0') {
        plVar8 = (longlong *)pIVar7[8].monitor;
        if (plVar8 == (longlong *)0x0) break;
        plVar12 = (longlong *)pIVar7[4].monitor;
      }
      else {
        plVar8 = (longlong *)pIVar7[4].monitor;
        if (plVar8 == (longlong *)0x0) break;
        plVar12 = (longlong *)pIVar7[8].monitor;
      }
      uVar9 = (**(code **)(*plVar8 + 0x188))(plVar8,*(undefined8 *)(*plVar8 + 400));
LAB_1808a2cb7:
      if (plVar12 == (longlong *)0x0) break;
LAB_1808a2cbc:
      (**(code **)(*plVar12 + 0x198))(plVar12,uVar9,*(undefined8 *)(*plVar12 + 0x1a0));
    }
    else if (iVar1 == 1) {
      if (*(char *)((longlong)&pIVar7[1].klass + 4) != '\0') {
        pvVar5 = pIVar7[5].monitor;
        if (pvVar5 != (void *)0x0) {
          plVar12 = (longlong *)pIVar7[8].monitor;
          uVar9 = (**(code **)((longlong)pvVar5 + 0x18))
                            (*(undefined8 *)((longlong)pvVar5 + 0x40),
                             *(undefined8 *)((longlong)pvVar5 + 0x28));
          goto LAB_1808a2cb7;
        }
        break;
      }
      plVar8 = (longlong *)pIVar7[8].monitor;
      if (plVar8 == (longlong *)0x0) break;
      pIVar4 = pIVar7[5].klass;
      uVar9 = (**(code **)(*plVar8 + 0x188))(plVar8,*(undefined8 *)(*plVar8 + 400));
      if (pIVar4 == (Il2CppClass *)0x0) break;
      (*(code *)(pIVar4->_1).namespaze)
                ((pIVar4->_1).element_class,uVar9,*(undefined8 *)&(pIVar4->_1).byval_arg.bits);
    }
    else if (iVar1 == 2) {
      iVar1 = *(int *)&pIVar7[6].monitor;
      if (*(char *)((longlong)&pIVar7[1].klass + 4) != '\0') {
        if (iVar1 == 0) {
          if (pIVar7[6].klass == (Il2CppClass *)0x0) {
LAB_1808a2cf6:
            /*NullRef*/ THROW();
            return;
          }
          plVar12 = (longlong *)pIVar7[8].monitor;
          auStackX_8[0] =
               UnityEngine_Animator__GetBool
                         ((UnityEngine_Animator_o *)pIVar7[6].klass,
                          *(int32_t *)((longlong)&pIVar7[6].monitor + 4));
          uVar9 = func_0x00018044ede0(_DAT_184bf8b18,auStackX_8);
          if (plVar12 == (longlong *)0x0) goto LAB_1808a2cf6;
        }
        else if (iVar1 == 1) {
          if (pIVar7[6].klass == (Il2CppClass *)0x0) {
LAB_1808a2cfc:
            /*NullRef*/ THROW();
            return;
          }
          plVar12 = (longlong *)pIVar7[8].monitor;
          afStackX_18[0] =
               UnityEngine_Animator__GetFloat
                         ((UnityEngine_Animator_o *)pIVar7[6].klass,
                          *(int32_t *)((longlong)&pIVar7[6].monitor + 4));
          uVar9 = func_0x00018044ede0(_DAT_184bf8b68,afStackX_18);
          if (plVar12 == (longlong *)0x0) goto LAB_1808a2cfc;
        }
        else {
          if (iVar1 != 2) goto LAB_1808a2cd3;
          if (pIVar7[6].klass == (Il2CppClass *)0x0) {
LAB_1808a2d02:
            /*NullRef*/ THROW();
            return;
          }
          plVar12 = (longlong *)pIVar7[8].monitor;
          aiStackX_20[0] =
               UnityEngine_Animator__GetInteger
                         ((UnityEngine_Animator_o *)pIVar7[6].klass,
                          *(int32_t *)((longlong)&pIVar7[6].monitor + 4));
          uVar9 = func_0x00018044ede0(_DAT_184bf8b38,aiStackX_20);
          if (plVar12 == (longlong *)0x0) goto LAB_1808a2d02;
        }
        goto LAB_1808a2cbc;
      }
      if (iVar1 == 0) {
        plVar8 = (longlong *)pIVar7[8].monitor;
        if (plVar8 == (longlong *)0x0) break;
        pIVar4 = pIVar7[6].klass;
        iVar2 = *(int32_t *)((longlong)&pIVar7[6].monitor + 4);
        plVar8 = (longlong *)(**(code **)(*plVar8 + 0x188))(plVar8,*(undefined8 *)(*plVar8 + 400));
        if ((pIVar4 == (Il2CppClass *)0x0) || (plVar8 == (longlong *)0x0)) break;
        if (*(longlong *)(*plVar8 + 0x40) != *(longlong *)(_DAT_184bf8b18 + 0x40)) {
          FUN_18044ee50(plVar8);
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
        uVar9 = func_0x00018044eff0();
        UnityEngine_Animator__SetBool
                  ((UnityEngine_Animator_o *)pIVar4,iVar2,*(bool *)uVar9);
      }
      else if (iVar1 == 1) {
        plVar8 = (longlong *)pIVar7[8].monitor;
        if (plVar8 == (longlong *)0x0) break;
        pIVar4 = pIVar7[6].klass;
        iVar2 = *(int32_t *)((longlong)&pIVar7[6].monitor + 4);
        plVar8 = (longlong *)(**(code **)(*plVar8 + 0x188))(plVar8,*(undefined8 *)(*plVar8 + 400));
        if ((pIVar4 == (Il2CppClass *)0x0) || (plVar8 == (longlong *)0x0)) break;
        if (*(longlong *)(*plVar8 + 0x40) != *(longlong *)(_DAT_184bf8b68 + 0x40)) {
          FUN_18044ee50(plVar8);
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
        pfVar10 = (float *)func_0x00018044eff0();
        UnityEngine_Animator__SetFloat
                  ((UnityEngine_Animator_o *)pIVar4,iVar2,*pfVar10);
      }
      else if (iVar1 == 2) {
        plVar8 = (longlong *)pIVar7[8].monitor;
        if (plVar8 == (longlong *)0x0) break;
        pIVar4 = pIVar7[6].klass;
        iVar2 = *(int32_t *)((longlong)&pIVar7[6].monitor + 4);
        plVar8 = (longlong *)(**(code **)(*plVar8 + 0x188))(plVar8,*(undefined8 *)(*plVar8 + 400));
        if ((pIVar4 == (Il2CppClass *)0x0) || (plVar8 == (longlong *)0x0)) break;
        if (*(longlong *)(*plVar8 + 0x40) != *(longlong *)(_DAT_184bf8b38 + 0x40)) {
          FUN_18044ee50(plVar8);
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
        piVar11 = (int32_t *)func_0x00018044eff0();
        UnityEngine_Animator__SetInteger
                  ((UnityEngine_Animator_o *)pIVar4,iVar2,*piVar11);
      }
    }
    else if ((iVar1 == 3) || (iVar1 == 4)) {
      pIVar4 = pIVar7[7].klass;
      if (pIVar4 == (Il2CppClass *)0x0) break;
      (*(code *)(pIVar4->_1).namespaze)
                ((pIVar4->_1).element_class,pIVar7,*(undefined8 *)&(pIVar4->_1).byval_arg.bits);
    }
LAB_1808a2cd3:
    index = index + 1;
    pSVar3 = this->synchronizedVariables;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8a2510


System_Collections_IEnumerator_o *
BehaviorDesigner_Runtime_VariableSynchronizer__CoroutineUpdate
          (BehaviorDesigner_Runtime_VariableSynchronizer_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_Collections_IEnumerator_o *pSVar2;
  MethodInfo *in_R8;
  
  if (cRam0000000184bdf801 == '\0') {
    il2cpp_init_metadata(&
                  BehaviorDesigner_Runtime_VariableSynchronizer_<CoroutineUpdate>c__Iterator0_TypeInfo
                 );
    cRam0000000184bdf801 = '\x01';
  }
  pSVar2 = (System_Collections_IEnumerator_o *)
           func_0x00018044fd60(
                              BehaviorDesigner_Runtime_VariableSynchronizer_<CoroutineUpdate>c__Iterator0_TypeInfo
                              );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pSVar2,(System_Type_o *)0x0,
             in_R8);
  if (pSVar2 != (System_Collections_IEnumerator_o *)0x0) {
    pSVar2[1].klass = (System_Collections_IEnumerator_c *)__this;
    func_0x00018044ee10(pSVar2 + 1,__this);
    return pSVar2;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_IEnumerator_o *)(*pcVar1)();
  return pSVar2;
}


// RVA 0x8a2910


void BehaviorDesigner_Runtime_VariableSynchronizer__Tick
               (BehaviorDesigner_Runtime_VariableSynchronizer_o *__this,MethodInfo *method)

{
  int iVar1;
  int32_t iVar2;
  System_Collections_Generic_List_VariableSynchronizer_SynchronizedVariable__o *pSVar3;
  Il2CppClass *pIVar4;
  void *pvVar5;
  code *pcVar6;
  Il2CppObject *pIVar7;
  longlong *plVar8;
  undefined8 uVar9;
  float *pfVar10;
  int32_t *piVar11;
  longlong *plVar12;
  int index;
  undefined1 auStackX_8 [8];
  float afStackX_18 [2];
  int32_t aiStackX_20 [2];
  
  if (DAT_184bdf802 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<VariableSynchronizer_SynchronizedVariable>_get_Count__
                 );
    il2cpp_init_metadata();
    DAT_184bdf802 = '\x01';
  }
  index = 0;
  pSVar3 = this->synchronizedVariables;
  while (pSVar3 != (System_Collections_Generic_List_VariableSynchronizer_SynchronizedVariable__o *)
                   0x0) {
    if ((pSVar3->fields)._size <= index) {
      return;
    }
    pSVar3 = this->synchronizedVariables;
    if ((pSVar3 == (System_Collections_Generic_List_VariableSynchronizer_SynchronizedVariable__o *)
                   0x0) ||
       (pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar3,index,
                            _Method_System_Collections_Generic_List<VariableSynchronizer_SynchronizedVariable>_get_Item__
                           ), pIVar7 == (Il2CppObject *)0x0)) break;
    iVar1 = *(int *)&pIVar7[1].klass;
    if (iVar1 == 0) {
      if (*(char *)((longlong)&pIVar7[1].klass + 4) == '\0') {
        plVar8 = (longlong *)pIVar7[8].monitor;
        if (plVar8 == (longlong *)0x0) break;
        plVar12 = (longlong *)pIVar7[4].monitor;
      }
      else {
        plVar8 = (longlong *)pIVar7[4].monitor;
        if (plVar8 == (longlong *)0x0) break;
        plVar12 = (longlong *)pIVar7[8].monitor;
      }
      uVar9 = (**(code **)(*plVar8 + 0x188))(plVar8,*(undefined8 *)(*plVar8 + 400));
LAB_1808a2cb7:
      if (plVar12 == (longlong *)0x0) break;
LAB_1808a2cbc:
      (**(code **)(*plVar12 + 0x198))(plVar12,uVar9,*(undefined8 *)(*plVar12 + 0x1a0));
    }
    else if (iVar1 == 1) {
      if (*(char *)((longlong)&pIVar7[1].klass + 4) != '\0') {
        pvVar5 = pIVar7[5].monitor;
        if (pvVar5 != (void *)0x0) {
          plVar12 = (longlong *)pIVar7[8].monitor;
          uVar9 = (**(code **)((longlong)pvVar5 + 0x18))
                            (*(undefined8 *)((longlong)pvVar5 + 0x40),
                             *(undefined8 *)((longlong)pvVar5 + 0x28));
          goto LAB_1808a2cb7;
        }
        break;
      }
      plVar8 = (longlong *)pIVar7[8].monitor;
      if (plVar8 == (longlong *)0x0) break;
      pIVar4 = pIVar7[5].klass;
      uVar9 = (**(code **)(*plVar8 + 0x188))(plVar8,*(undefined8 *)(*plVar8 + 400));
      if (pIVar4 == (Il2CppClass *)0x0) break;
      (*(code *)(pIVar4->_1).namespaze)
                ((pIVar4->_1).element_class,uVar9,*(undefined8 *)&(pIVar4->_1).byval_arg.bits);
    }
    else if (iVar1 == 2) {
      iVar1 = *(int *)&pIVar7[6].monitor;
      if (*(char *)((longlong)&pIVar7[1].klass + 4) != '\0') {
        if (iVar1 == 0) {
          if (pIVar7[6].klass == (Il2CppClass *)0x0) {
LAB_1808a2cf6:
            /*NullRef*/ THROW();
            return;
          }
          plVar12 = (longlong *)pIVar7[8].monitor;
          auStackX_8[0] =
               UnityEngine_Animator__GetBool
                         ((UnityEngine_Animator_o *)pIVar7[6].klass,
                          *(int32_t *)((longlong)&pIVar7[6].monitor + 4));
          uVar9 = func_0x00018044ede0(_DAT_184bf8b18,auStackX_8);
          if (plVar12 == (longlong *)0x0) goto LAB_1808a2cf6;
        }
        else if (iVar1 == 1) {
          if (pIVar7[6].klass == (Il2CppClass *)0x0) {
LAB_1808a2cfc:
            /*NullRef*/ THROW();
            return;
          }
          plVar12 = (longlong *)pIVar7[8].monitor;
          afStackX_18[0] =
               UnityEngine_Animator__GetFloat
                         ((UnityEngine_Animator_o *)pIVar7[6].klass,
                          *(int32_t *)((longlong)&pIVar7[6].monitor + 4));
          uVar9 = func_0x00018044ede0(_DAT_184bf8b68,afStackX_18);
          if (plVar12 == (longlong *)0x0) goto LAB_1808a2cfc;
        }
        else {
          if (iVar1 != 2) goto LAB_1808a2cd3;
          if (pIVar7[6].klass == (Il2CppClass *)0x0) {
LAB_1808a2d02:
            /*NullRef*/ THROW();
            return;
          }
          plVar12 = (longlong *)pIVar7[8].monitor;
          aiStackX_20[0] =
               UnityEngine_Animator__GetInteger
                         ((UnityEngine_Animator_o *)pIVar7[6].klass,
                          *(int32_t *)((longlong)&pIVar7[6].monitor + 4));
          uVar9 = func_0x00018044ede0(_DAT_184bf8b38,aiStackX_20);
          if (plVar12 == (longlong *)0x0) goto LAB_1808a2d02;
        }
        goto LAB_1808a2cbc;
      }
      if (iVar1 == 0) {
        plVar8 = (longlong *)pIVar7[8].monitor;
        if (plVar8 == (longlong *)0x0) break;
        pIVar4 = pIVar7[6].klass;
        iVar2 = *(int32_t *)((longlong)&pIVar7[6].monitor + 4);
        plVar8 = (longlong *)(**(code **)(*plVar8 + 0x188))(plVar8,*(undefined8 *)(*plVar8 + 400));
        if ((pIVar4 == (Il2CppClass *)0x0) || (plVar8 == (longlong *)0x0)) break;
        if (*(longlong *)(*plVar8 + 0x40) != *(longlong *)(_DAT_184bf8b18 + 0x40)) {
          FUN_18044ee50(plVar8);
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
        uVar9 = func_0x00018044eff0();
        UnityEngine_Animator__SetBool
                  ((UnityEngine_Animator_o *)pIVar4,iVar2,*(bool *)uVar9);
      }
      else if (iVar1 == 1) {
        plVar8 = (longlong *)pIVar7[8].monitor;
        if (plVar8 == (longlong *)0x0) break;
        pIVar4 = pIVar7[6].klass;
        iVar2 = *(int32_t *)((longlong)&pIVar7[6].monitor + 4);
        plVar8 = (longlong *)(**(code **)(*plVar8 + 0x188))(plVar8,*(undefined8 *)(*plVar8 + 400));
        if ((pIVar4 == (Il2CppClass *)0x0) || (plVar8 == (longlong *)0x0)) break;
        if (*(longlong *)(*plVar8 + 0x40) != *(longlong *)(_DAT_184bf8b68 + 0x40)) {
          FUN_18044ee50(plVar8);
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
        pfVar10 = (float *)func_0x00018044eff0();
        UnityEngine_Animator__SetFloat
                  ((UnityEngine_Animator_o *)pIVar4,iVar2,*pfVar10);
      }
      else if (iVar1 == 2) {
        plVar8 = (longlong *)pIVar7[8].monitor;
        if (plVar8 == (longlong *)0x0) break;
        pIVar4 = pIVar7[6].klass;
        iVar2 = *(int32_t *)((longlong)&pIVar7[6].monitor + 4);
        plVar8 = (longlong *)(**(code **)(*plVar8 + 0x188))(plVar8,*(undefined8 *)(*plVar8 + 400));
        if ((pIVar4 == (Il2CppClass *)0x0) || (plVar8 == (longlong *)0x0)) break;
        if (*(longlong *)(*plVar8 + 0x40) != *(longlong *)(_DAT_184bf8b38 + 0x40)) {
          FUN_18044ee50(plVar8);
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
        piVar11 = (int32_t *)func_0x00018044eff0();
        UnityEngine_Animator__SetInteger
                  ((UnityEngine_Animator_o *)pIVar4,iVar2,*piVar11);
      }
    }
    else if ((iVar1 == 3) || (iVar1 == 4)) {
      pIVar4 = pIVar7[7].klass;
      if (pIVar4 == (Il2CppClass *)0x0) break;
      (*(code *)(pIVar4->_1).namespaze)
                ((pIVar4->_1).element_class,pIVar7,*(undefined8 *)&(pIVar4->_1).byval_arg.bits);
    }
LAB_1808a2cd3:
    index = index + 1;
    pSVar3 = this->synchronizedVariables;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8a2580


System_Func_object__o * BehaviorDesigner_Runtime_VariableSynchronizer__CreateGetDelegate(void)

{
  code *pcVar1;
  System_Linq_Expressions_MethodCallExpression_o *expression;
  System_Type_o *type;
  System_Linq_Expressions_UnaryExpression_o *body;
  longlong lVar2;
  longlong lVar3;
  System_Linq_Expressions_Expression_TDelegate__o *node;
  System_Linq_Expressions_Interpreter_LightCompiler_o *__this;
  System_Linq_Expressions_Interpreter_LightDelegateCreator_o *__this_00;
  System_Delegate_o *pSVar4;
  System_Func_object__o *pSVar5;
  Il2CppObject *in_RCX;
  
  System_Linq_Expressions_Expression__Constant(in_RCX);
  expression = System_Linq_Expressions_Expression__Call();
  lVar3 = _DAT_184bf8b00;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  type = System_Type__GetTypeFromHandle
                   ((System_RuntimeTypeHandle_o)(lVar3 + 0x20));
  body = System_Linq_Expressions_Expression__TypeAs
                   ((System_Linq_Expressions_Expression_o *)expression,type);
  lVar3 = _Method_System_Array_Empty<ParameterExpression>__;
  if (*(longlong *)(_Method_System_Array_Empty<ParameterExpression>__ + 0x38) == 0) {
    FUN_18044d6b0(_Method_System_Array_Empty<ParameterExpression>__);
  }
  lVar2 = *(longlong *)(*(longlong *)(lVar3 + 0x38) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x00018044fe60(lVar2);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0x38) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  node = System_Linq_Expressions_Expression__Lambda<object>
                   ((System_Linq_Expressions_Expression_o *)body,
                    (System_Linq_Expressions_ParameterExpression_array *)
                    **(undefined8 **)(lVar3 + 0xb8),
                    _Method_System_Linq_Expressions_Expression_Lambda<Func<object>>__);
  if (node == (System_Linq_Expressions_Expression_TDelegate__o *)0x0) {
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    pSVar5 = (System_Func_object__o *)(*pcVar1)();
    return pSVar5;
  }
  lVar3 = *(longlong *)
           (*(longlong *)
             (*(longlong *)
               (_Method_System_Linq_Expressions_Expression<Func<object>>_Compile__ + 0x20) + 0xc0) +
           0x10);
  __this = (System_Linq_Expressions_Interpreter_LightCompiler_o *)
           func_0x00018044fd60(System_Linq_Expressions_Interpreter_LightCompiler_TypeInfo);
  System_Linq_Expressions_Interpreter_LightCompiler___ctor(__this);
  if ((__this != (System_Linq_Expressions_Interpreter_LightCompiler_o *)0x0) &&
     (__this_00 = System_Linq_Expressions_Interpreter_LightCompiler__CompileTop
                            (__this,(System_Linq_Expressions_LambdaExpression_o *)node),
     __this_00 != (System_Linq_Expressions_Interpreter_LightDelegateCreator_o *)0x0)) {
    pSVar4 = System_Linq_Expressions_Interpreter_LightDelegateCreator__CreateDelegate
                       (__this_00);
    lVar3 = *(longlong *)(*(longlong *)(*(longlong *)(lVar3 + 0x20) + 0xc0) + 0x18);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    if (pSVar4 == (System_Delegate_o *)0x0) {
      pSVar5 = (System_Func_object__o *)0x0;
    }
    else {
      pSVar5 = (System_Func_object__o *)func_0x00018044ee30(pSVar4,lVar3);
      if (pSVar5 == (System_Func_object__o *)0x0) {
        FUN_18044ee50(pSVar4,lVar3);
        pcVar1 = (code *)swi(3);
        pSVar5 = (System_Func_object__o *)(*pcVar1)();
        return pSVar5;
      }
    }
    return pSVar5;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar5 = (System_Func_object__o *)(*pcVar1)();
  return pSVar5;
}


// RVA 0x8a26d0


System_Action_object__o * BehaviorDesigner_Runtime_VariableSynchronizer__CreateSetDelegate(void)

{
  code *pcVar1;
  System_Type_o *pSVar2;
  System_Linq_Expressions_ParameterExpression_o *expression;
  longlong lVar3;
  System_Linq_Expressions_UnaryExpression_o *pSVar4;
  longlong *plVar5;
  System_Linq_Expressions_MethodCallExpression_o *body;
  System_Linq_Expressions_ParameterExpression_array *parameters;
  System_Linq_Expressions_Expression_TDelegate__o *node;
  undefined8 uVar6;
  System_Linq_Expressions_Interpreter_LightCompiler_o *__this;
  System_Linq_Expressions_Interpreter_LightDelegateCreator_o *__this_00;
  System_Delegate_o *pSVar7;
  System_Action_object__o *pSVar8;
  Il2CppObject *in_RCX;
  longlong *in_RDX;
  
  System_Linq_Expressions_Expression__Constant(in_RCX);
  lVar3 = _DAT_184bf8b00;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar2 = System_Type__GetTypeFromHandle
                     ((System_RuntimeTypeHandle_o)(lVar3 + 0x20));
  expression = System_Linq_Expressions_Expression__Parameter(pSVar2,_Str_p);
  if ((in_RDX != (longlong *)0x0) && (lVar3 = (**(code **)(*in_RDX + 0x238))(), lVar3 != 0)) {
    if (*(int *)(lVar3 + 0x18) == 0) goto code_r0x0001808a2903;
    plVar5 = *(longlong **)(lVar3 + 0x20);
    if (plVar5 != (longlong *)0x0) {
      pSVar2 = (System_Type_o *)
               (**(code **)(*plVar5 + 0x1e8))(plVar5,*(undefined8 *)(*plVar5 + 0x1f0));
      pSVar4 = System_Linq_Expressions_Expression__Convert
                         ((System_Linq_Expressions_Expression_o *)expression,pSVar2);
      plVar5 = (longlong *)func_0x00018044ee90(System_Linq_Expressions_Expression___TypeInfo,1);
      if (plVar5 != (longlong *)0x0) {
        if ((pSVar4 != (System_Linq_Expressions_UnaryExpression_o *)0x0) &&
           (lVar3 = func_0x00018044ee30(pSVar4,*(undefined8 *)(*plVar5 + 0x40)), lVar3 == 0)) {
          uVar6 = func_0x00018044f6f0();
          FUN_18044fd80(uVar6,0);
          pcVar1 = (code *)swi(3);
          pSVar8 = (System_Action_object__o *)(*pcVar1)();
          return pSVar8;
        }
        if ((int)plVar5[3] == 0) {
code_r0x0001808a2903:
          FUN_18044fdb0();
          pcVar1 = (code *)swi(3);
          pSVar8 = (System_Action_object__o *)(*pcVar1)();
          return pSVar8;
        }
        plVar5[4] = (longlong)pSVar4;
        func_0x00018044ee10(plVar5 + 4,pSVar4);
        body = System_Linq_Expressions_Expression__Call();
        parameters = (System_Linq_Expressions_ParameterExpression_array *)
                     func_0x00018044ee90(System_Linq_Expressions_ParameterExpression___TypeInfo,1);
        if (parameters != (System_Linq_Expressions_ParameterExpression_array *)0x0) {
          if ((expression != (System_Linq_Expressions_ParameterExpression_o *)0x0) &&
             (lVar3 = func_0x00018044ee30(expression,(((parameters->obj).klass)->_1).element_class),
             lVar3 == 0)) {
            uVar6 = func_0x00018044f6f0();
            FUN_18044fd80(uVar6,0);
            pcVar1 = (code *)swi(3);
            pSVar8 = (System_Action_object__o *)(*pcVar1)();
            return pSVar8;
          }
          if ((int)parameters->max_length == 0) goto code_r0x0001808a2903;
          parameters->m_Items[0] = expression;
          func_0x00018044ee10(parameters->m_Items,expression);
          node = System_Linq_Expressions_Expression__Lambda<object>
                           ((System_Linq_Expressions_Expression_o *)body,parameters,
                            _Method_System_Linq_Expressions_Expression_Lambda<Action<object>>__);
          if (node != (System_Linq_Expressions_Expression_TDelegate__o *)0x0) {
            lVar3 = *(longlong *)
                     (*(longlong *)
                       (*(longlong *)
                         (_Method_System_Linq_Expressions_Expression<Action<object>>_Compile__ +
                         0x20) + 0xc0) + 0x10);
            __this = (System_Linq_Expressions_Interpreter_LightCompiler_o *)
                     func_0x00018044fd60(System_Linq_Expressions_Interpreter_LightCompiler_TypeInfo)
            ;
            System_Linq_Expressions_Interpreter_LightCompiler___ctor(__this);
            if ((__this != (System_Linq_Expressions_Interpreter_LightCompiler_o *)0x0) &&
               (__this_00 = System_Linq_Expressions_Interpreter_LightCompiler__CompileTop
                                      (__this,(System_Linq_Expressions_LambdaExpression_o *)node),
               __this_00 != (System_Linq_Expressions_Interpreter_LightDelegateCreator_o *)0x0)) {
              pSVar7 = System_Linq_Expressions_Interpreter_LightDelegateCreator__CreateDelegate
                                 (__this_00);
              lVar3 = *(longlong *)(*(longlong *)(*(longlong *)(lVar3 + 0x20) + 0xc0) + 0x18);
              if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
                lVar3 = FUN_18044d630(lVar3);
              }
              if (pSVar7 == (System_Delegate_o *)0x0) {
                pSVar8 = (System_Action_object__o *)0x0;
              }
              else {
                pSVar8 = (System_Action_object__o *)func_0x00018044ee30(pSVar7,lVar3);
                if (pSVar8 == (System_Action_object__o *)0x0) {
                  FUN_18044ee50(pSVar7,lVar3);
                  pcVar1 = (code *)swi(3);
                  pSVar8 = (System_Action_object__o *)(*pcVar1)();
                  return pSVar8;
                }
              }
              return pSVar8;
            }
            FUN_18044fdc0();
            pcVar1 = (code *)swi(3);
            pSVar8 = (System_Action_object__o *)(*pcVar1)();
            return pSVar8;
          }
        }
      }
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar8 = (System_Action_object__o *)(*pcVar1)();
  return pSVar8;
}


