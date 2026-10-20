// RVA 0x80e710


void AI_BehaviourTreeManagement_BehaviourTreePool___ctor
               (AI_BehaviourTreeManagement_BehaviourTreePool_o *__this,
               BehaviorDesigner_Runtime_ExternalBehavior_o *associatedBt,int32_t initialCount,
               MethodInfo *method)

{
  System_Collections_Generic_Stack_BehaviourTreeWrapper__o *__this_00;
  code *pcVar1;
  System_String_o *pSVar2;
  System_Collections_Generic_Stack_BindingRestrictions_TestBuilder_AndNode__o *__this_01;
  AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *item;
  int iVar3;
  undefined4 in_register_00000084;
  MethodInfo *method_00;
  
  method_00 = (MethodInfo *)CONCAT44(in_register_00000084,initialCount);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method_00);
  this->_associatedBt = associatedBt;
  func_0x00018044ee10(&__this->fields,associatedBt);
  if (associatedBt != (BehaviorDesigner_Runtime_ExternalBehavior_o *)0x0) {
    pSVar2 = (System_String_o *)func_0x00018347d990(associatedBt,0);
    pSVar2 = System_String__Concat(pSVar2,_Str___);
    this->_defaultNamePrefix = pSVar2;
    func_0x00018044ee10(&this->_defaultNamePrefix,pSVar2);
    __this_01 = (System_Collections_Generic_Stack_BindingRestrictions_TestBuilder_AndNode__o *)
                func_0x00018044fd60(System_Collections_Generic_Stack<BehaviourTreeWrapper>_TypeInfo)
    ;
    System_Collections_Generic_Queue<KeyValuePair<object__float>>___ctor
              (__this_01,initialCount,
               _Method_System_Collections_Generic_Stack<BehaviourTreeWrapper>__ctor__);
    this->_availableInstances =
         (System_Collections_Generic_Stack_BehaviourTreeWrapper__o *)__this_01;
    func_0x00018044ee10(&this->_availableInstances);
    iVar3 = 0;
    if (0 < initialCount) {
      do {
        item = AI_BehaviourTreeManagement_BehaviourTreePool__GenerateNew(__this);
        __this_00 = this->_availableInstances;
        if (__this_00 == (System_Collections_Generic_Stack_BehaviourTreeWrapper__o *)0x0)
        goto code_r0x00018080e828;
        System_Collections_Generic_Stack<object>__Push
                  ((System_Collections_Generic_Stack_object__o *)__this_00,(Il2CppObject *)item,
                   _Method_System_Collections_Generic_Stack<BehaviourTreeWrapper>_Push__);
        iVar3 = iVar3 + 1;
      } while (iVar3 < initialCount);
    }
    return;
  }
code_r0x00018080e828:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x80e640


AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *
AI_BehaviourTreeManagement_BehaviourTreePool__Rent
          (AI_BehaviourTreeManagement_BehaviourTreePool_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  BehaviorDesigner_Runtime_Behavior_o *__this_00;
  System_Collections_Generic_Stack_BehaviourTreeWrapper__o *pSVar2;
  AI_BehaviourTreeManagement_BehaviourTreeWrapper_array *pAVar3;
  code *pcVar4;
  longlong lVar5;
  BehaviorDesigner_Runtime_ExternalBehavior_o *pBVar6;
  System_String_o *str1;
  System_String_o *pSVar7;
  System_Collections_Generic_Dictionary_object__object__o *__this_01;
  AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *pAVar8;
  undefined8 uVar9;
  undefined8 unaff_RBX;
  int iVar10;
  MethodInfo *method_00;
  uint uVar11;
  
  pSVar2 = this->_availableInstances;
  if (pSVar2 == (System_Collections_Generic_Stack_BehaviourTreeWrapper__o *)0x0) {
    FUN_18044fdc0();
    pcVar4 = (code *)swi(3);
    pAVar8 = (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)(*pcVar4)();
    return pAVar8;
  }
  if ((pSVar2->fields)._size == 0) {
    lVar5 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<BehaviourTreeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    if (**(longlong **)(lVar5 + 0xb8) != 0) {
      __this_00 = *(BehaviorDesigner_Runtime_Behavior_o **)(**(longlong **)(lVar5 + 0xb8) + 0x30);
      pBVar6 = this->_associatedBt;
      pBVar6 = (BehaviorDesigner_Runtime_ExternalBehavior_o *)
               UnityEngine_Object__Instantiate<object>
                         ((Il2CppObject *)pBVar6,
                          _Method_UnityEngine_Object_Instantiate<ExternalBehavior>__);
      iVar10 = this->_numCreated + 1;
      this->_numCreated = iVar10;
      pSVar7 = this->_defaultNamePrefix;
      str1 = StringExtensions__ToStringFast(iVar10);
      pSVar7 = System_String__Concat(pSVar7,str1);
      if (pBVar6 != (BehaviorDesigner_Runtime_ExternalBehavior_o *)0x0) {
        UnityEngine_Object__set_name((UnityEngine_Object_o *)pBVar6,pSVar7);
        if (__this_00 != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
          BehaviorDesigner_Runtime_Behavior__set_ExternalBehavior
                    (__this_00,pBVar6);
          BehaviorDesigner_Runtime_ExternalBehavior__Init(pBVar6);
          BehaviorDesigner_Runtime_Behavior__set_ExternalBehavior
                    (__this_00,(BehaviorDesigner_Runtime_ExternalBehavior_o *)0x0)
          ;
          pAVar8 = (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)
                   func_0x00018044fd60(AI_BehaviourTreeManagement_BehaviourTreeWrapper_TypeInfo);
          if (cRam0000000184bdf369 == '\0') {
            il2cpp_init_metadata(&
                          Method_System_Collections_Generic_Dictionary<string__SharedVariable>__ctor__
                         );
            il2cpp_init_metadata(&System_Collections_Generic_Dictionary<string__SharedVariable>_TypeInfo);
            cRam0000000184bdf369 = '\x01';
          }
          __this_01 = (System_Collections_Generic_Dictionary_object__object__o *)
                      func_0x00018044fd60(
                                         System_Collections_Generic_Dictionary<string__SharedVariable>_TypeInfo
                                         );
          method_00 = _Method_System_Collections_Generic_Dictionary<string__SharedVariable>__ctor__;
          System_Collections_Generic_Dictionary<object__object>___ctor
                    (__this_01,0x19,
                     (MethodInfo_1868630 *)
                     _Method_System_Collections_Generic_Dictionary<string__SharedVariable>__ctor__);
          (pAVar8->fields)._cachedVariables =
               (System_Collections_Generic_Dictionary_string__SharedVariable__o *)__this_01;
          func_0x00018044ee10(&(pAVar8->fields)._cachedVariables);
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)pAVar8,
                     (System_Type_o *)0x0,method_00);
          (pAVar8->fields)._externalBehaviourInstance = pBVar6;
          func_0x00018044ee10(&pAVar8->fields,pBVar6);
          return pAVar8;
        }
      }
    }
    FUN_18044fdc0();
    pcVar4 = (code *)swi(3);
    pAVar8 = (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)(*pcVar4)();
    return pAVar8;
  }
  pAVar3 = (pSVar2->fields)._array;
  if (pAVar3 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_array *)0x0) {
    iVar10 = (pSVar2->fields)._size;
    uVar11 = iVar10 - 1;
    if ((uint)pAVar3->max_length <= uVar11) {
      uVar9 = func_0x0001800021d0(*(undefined8 *)
                                   (*(longlong *)
                                     (
                                     _Method_System_Collections_Generic_Stack<BehaviourTreeWrapper>_Pop__
                                     + 0x20) + 0xc0),0xc,pAVar3,uVar11,unaff_RBX);
      FUN_1801093c0(pSVar2,uVar9);
      pcVar4 = (code *)swi(3);
      pAVar8 = (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)(*pcVar4)();
      return pAVar8;
    }
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar2->fields)._size = uVar11;
    if ((iVar10 - 1U < (uint)pAVar3->max_length) && (uVar11 < (uint)pAVar3->max_length)) {
      pAVar8 = pAVar3->m_Items[(longlong)iVar10 + -1];
      pAVar3->m_Items[(longlong)iVar10 + -1] =
           (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0;
      func_0x00018044ee10(pAVar3->m_Items + (int)uVar11,0);
      return pAVar8;
    }
    FUN_18044fdb0();
    pcVar4 = (code *)swi(3);
    pAVar8 = (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)(*pcVar4)();
    return pAVar8;
  }
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  pAVar8 = (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)(*pcVar4)();
  return pAVar8;
}


// RVA 0x80e6b0


void AI_BehaviourTreeManagement_BehaviourTreePool__Return
               (AI_BehaviourTreeManagement_BehaviourTreePool_o *__this,
               AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *btWrapper,MethodInfo *method)

{
  int32_t *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  System_Collections_Generic_Stack_BehaviourTreeWrapper__o *pSVar5;
  AI_BehaviourTreeManagement_BehaviourTreeWrapper_array *pAVar6;
  code *pcVar7;
  int newSize;
  
  pSVar5 = this->_availableInstances;
  if (pSVar5 == (System_Collections_Generic_Stack_BehaviourTreeWrapper__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pAVar6 = (pSVar5->fields)._array;
  if (pAVar6 == (AI_BehaviourTreeManagement_BehaviourTreeWrapper_array *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  uVar4 = (pSVar5->fields)._size;
  if ((uint)pAVar6->max_length <= uVar4) {
    pAVar6 = (pSVar5->fields)._array;
    if (pAVar6 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_array *)0x0) {
      if (pAVar6->max_length == 0) {
        newSize = 4;
      }
      else {
        newSize = (int)pAVar6->max_length * 2;
      }
      System_Array__Resize<StylePropertyAnimationSystem_Values_EmptyData<Background>>
                ((UnityEngine_InputSystem_Layouts_InputDeviceMatcher_MatcherJson_Capability_array **
                 )&pSVar5->fields,newSize,
                 *(MethodInfo_98CC10 **)
                  (*(longlong *)
                    (*(longlong *)
                      (*(longlong *)
                        (*(longlong *)
                          (*(longlong *)
                            (_Method_System_Collections_Generic_Stack<BehaviourTreeWrapper>_Push__ +
                            0x20) + 0xc0) + 0x70) + 0x20) + 0xc0) + 0x78));
      pAVar6 = (pSVar5->fields)._array;
      if (pAVar6 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_array *)0x0) {
        uVar4 = (pSVar5->fields)._size;
        if (uVar4 < (uint)pAVar6->max_length) {
          pAVar6->m_Items[(int)uVar4] = btWrapper;
          func_0x00018044ee10(pAVar6->m_Items + (int)uVar4,btWrapper);
          uVar2 = (pSVar5->fields)._size;
          uVar3 = (pSVar5->fields)._version;
          (pSVar5->fields)._size = uVar2 + 1;
          (pSVar5->fields)._version = uVar3 + 1;
          return;
        }
        /*IndexOutOfRange*/ THROW();
        return;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  pAVar6->m_Items[(int)uVar4] = btWrapper;
  func_0x00018044ee10(pAVar6->m_Items + (int)uVar4);
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  (pSVar5->fields)._size = uVar4 + 1;
  return;
}


// RVA 0x80e440


AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *
AI_BehaviourTreeManagement_BehaviourTreePool__GenerateNew
          (AI_BehaviourTreeManagement_BehaviourTreePool_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_Behavior_o *__this_00;
  code *pcVar1;
  longlong lVar2;
  BehaviorDesigner_Runtime_ExternalBehavior_o *pBVar3;
  System_String_o *str1;
  System_String_o *pSVar4;
  AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *pAVar5;
  System_Collections_Generic_Dictionary_object__object__o *__this_01;
  int number;
  MethodInfo *method_00;
  
  lVar2 = *(longlong *)(_Method_AMonoBehaviourSingleton<BehaviourTreeManager>_get_Instance__ + 0x20)
  ;
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  if (**(longlong **)(lVar2 + 0xb8) != 0) {
    __this_00 = *(BehaviorDesigner_Runtime_Behavior_o **)(**(longlong **)(lVar2 + 0xb8) + 0x30);
    pBVar3 = this->_associatedBt;
    pBVar3 = (BehaviorDesigner_Runtime_ExternalBehavior_o *)
             UnityEngine_Object__Instantiate<object>
                       ((Il2CppObject *)pBVar3,
                        _Method_UnityEngine_Object_Instantiate<ExternalBehavior>__);
    number = this->_numCreated + 1;
    this->_numCreated = number;
    pSVar4 = this->_defaultNamePrefix;
    str1 = StringExtensions__ToStringFast(number);
    pSVar4 = System_String__Concat(pSVar4,str1);
    if (pBVar3 != (BehaviorDesigner_Runtime_ExternalBehavior_o *)0x0) {
      UnityEngine_Object__set_name((UnityEngine_Object_o *)pBVar3,pSVar4);
      if (__this_00 != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
        BehaviorDesigner_Runtime_Behavior__set_ExternalBehavior(__this_00,pBVar3);
        BehaviorDesigner_Runtime_ExternalBehavior__Init(pBVar3);
        BehaviorDesigner_Runtime_Behavior__set_ExternalBehavior
                  (__this_00,(BehaviorDesigner_Runtime_ExternalBehavior_o *)0x0);
        pAVar5 = (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)
                 func_0x00018044fd60(AI_BehaviourTreeManagement_BehaviourTreeWrapper_TypeInfo);
        if (cRam0000000184bdf369 == '\0') {
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary<string__SharedVariable>__ctor__
                       );
          il2cpp_init_metadata(&System_Collections_Generic_Dictionary<string__SharedVariable>_TypeInfo);
          cRam0000000184bdf369 = '\x01';
        }
        __this_01 = (System_Collections_Generic_Dictionary_object__object__o *)
                    func_0x00018044fd60(
                                       System_Collections_Generic_Dictionary<string__SharedVariable>_TypeInfo
                                       );
        method_00 = _Method_System_Collections_Generic_Dictionary<string__SharedVariable>__ctor__;
        System_Collections_Generic_Dictionary<object__object>___ctor
                  (__this_01,0x19,
                   (MethodInfo_1868630 *)
                   _Method_System_Collections_Generic_Dictionary<string__SharedVariable>__ctor__);
        (pAVar5->fields)._cachedVariables =
             (System_Collections_Generic_Dictionary_string__SharedVariable__o *)__this_01;
        func_0x00018044ee10(&(pAVar5->fields)._cachedVariables);
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)pAVar5,
                   (System_Type_o *)0x0,method_00);
        (pAVar5->fields)._externalBehaviourInstance = pBVar3;
        func_0x00018044ee10(&pAVar5->fields,pBVar3);
        return pAVar5;
      }
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pAVar5 = (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)(*pcVar1)();
  return pAVar5;
}


