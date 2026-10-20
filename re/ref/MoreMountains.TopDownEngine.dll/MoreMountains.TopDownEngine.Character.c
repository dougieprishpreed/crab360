// RVA 0x20b59c0


bool UnityEngine_Experimental_Rendering_XRPass__get_isFirstCameraPass
               (MoreMountains_TopDownEngine_Character_o *__this,MethodInfo *method)

{
  return this->CharacterType == 0;
}


// RVA 0x1dfb100


void Mono_CSharp_Switch__set_ActiveLabel
               (Unity_Properties_PathVisitor_o *__this,Unity_Properties_IProperty_o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Unity_Properties_IProperty_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_Property_k__BackingField = value;
  ppUVar3 = &this->_Property_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x1138fc0


void System_Xml_Schema_XmlSchemaComplexType__SetAttributes
               (UnityEngine_Timeline_TimelineClip_o *__this,System_String_o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_String_o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->m_DisplayName = value;
  ppSVar3 = &this->m_DisplayName;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x20b3580


void MoreMountains_TopDownEngine_Character__Initialization
               (MoreMountains_TopDownEngine_Character_o *__this,MethodInfo *method)

{
  UnityEngine_Vector3_StaticFields *pUVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  UnityEngine_GameObject_o *pUVar5;
  UnityEngine_Object_o *pUVar6;
  MoreMountains_Tools_MMStateMachine_T__o *pMVar7;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_00;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar8;
  MoreMountains_TopDownEngine_Health_o *pMVar9;
  MoreMountains_Tools_AIBrain_o *pMVar10;
  Il2CppObject *pIVar11;
  MoreMountains_TopDownEngine_CharacterPersistence_o *pMVar12;
  UnityEngine_Transform_o *pUVar13;
  UnityEngine_Transform_o *p;
  longlong *plVar14;
  UnityEngine_Behaviour_o *__this_01;
  MethodInfo *method_00;
  UnityEngine_Vector3_Fields aUStack_38 [2];
  
  if (cRam0000000184be7258 == '\0') {
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_CharacterStates_TypeInfo);
    il2cpp_init_metadata(&
                  Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation2D>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation3D>__
                 );
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterPersistence>__)
    ;
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<MMConeOfVision2D>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<TopDownController2D>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<TopDownController3D>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponent<AIBrain>__);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponent<Health>__);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponent<TopDownController>__);
    il2cpp_init_metadata(&UnityEngine_GameObject_TypeInfo);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_MMStateMachine<CharacterStates_CharacterConditions>__ctor__
                 );
    il2cpp_init_metadata(&Method_MoreMountains_Tools_MMStateMachine<CharacterStates_MovementStates>__ctor__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_MMStateMachine<CharacterStates_CharacterConditions>_TypeInfo)
    ;
    il2cpp_init_metadata(&MoreMountains_Tools_MMStateMachine<CharacterStates_MovementStates>_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Str_CameraTarget);
    cRam0000000184be7258 = '\x01';
  }
  pUVar5 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  pUVar6 = (UnityEngine_Object_o *)
           MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                     (pUVar5,
                      _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<TopDownController2D>__
                     );
  bVar3 = UnityEngine_Object__op_Inequality(pUVar6,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    this->CharacterDimension = 0;
  }
  pUVar5 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  pUVar6 = (UnityEngine_Object_o *)
           MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                     (pUVar5,
                      _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<TopDownController3D>__
                     );
  bVar3 = UnityEngine_Object__op_Inequality(pUVar6,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    this->CharacterDimension = 1;
  }
  pUVar5 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  bVar3 = this->SendStateChangeEvents;
  pMVar7 = (MoreMountains_Tools_MMStateMachine_T__o *)
           func_0x00018044fd60(
                              MoreMountains_Tools_MMStateMachine<CharacterStates_MovementStates>_TypeInfo
                              );
  MoreMountains_Tools_MMStateMachine<Int32Enum>___ctor
            (pMVar7,pUVar5,bVar3,
             _Method_MoreMountains_Tools_MMStateMachine<CharacterStates_MovementStates>__ctor__);
  this->MovementState =
       (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)pMVar7;
  func_0x00018044ee10(&this->MovementState);
  pUVar5 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  bVar3 = this->SendStateChangeEvents;
  pMVar7 = (MoreMountains_Tools_MMStateMachine_T__o *)
           func_0x00018044fd60(
                              MoreMountains_Tools_MMStateMachine<CharacterStates_CharacterConditions>_TypeInfo
                              );
  method_00 = (MethodInfo *)(ulonglong)bVar3;
  MoreMountains_Tools_MMStateMachine<Int32Enum>___ctor
            (pMVar7,pUVar5,bVar3,
             _Method_MoreMountains_Tools_MMStateMachine<CharacterStates_CharacterConditions>__ctor__
            );
  this->ConditionState =
       (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)pMVar7;
  func_0x00018044ee10(&this->ConditionState,pMVar7);
  (*(__this->klass->vtable)._27_SetInputManager.methodPtr)(__this);
  __this_00 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(MoreMountains_TopDownEngine_CharacterStates_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_00,(System_Type_o *)0x0,method_00);
  (*(__this->klass->vtable)._5_set_CharacterState.methodPtr)(__this);
  pUVar5 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
    pMVar8 = (MoreMountains_TopDownEngine_TopDownController_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (pUVar5,_Method_UnityEngine_GameObject_GetComponent<TopDownController>__);
    this->_controller = pMVar8;
    func_0x00018044ee10(&this->_controller);
    pMVar9 = this->CharacterHealth;
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pMVar9,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar3) {
      pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820b3c7f;
      pMVar9 = (MoreMountains_TopDownEngine_Health_o *)
               UnityEngine_GameObject__GetComponent<object>
                         (pUVar5,_Method_UnityEngine_GameObject_GetComponent<Health>__);
      this->CharacterHealth = pMVar9;
      func_0x00018044ee10(&this->CharacterHealth,pMVar9);
    }
    (*(__this->klass->vtable)._22_CacheAbilitiesAtInit.methodPtr)(__this);
    pMVar10 = this->CharacterBrain;
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pMVar10,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                      );
    if (bVar3) {
      pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820b3c7f;
      pMVar10 = (MoreMountains_Tools_AIBrain_o *)
                UnityEngine_GameObject__GetComponent<object>
                          (pUVar5,_Method_UnityEngine_GameObject_GetComponent<AIBrain>__);
      this->CharacterBrain = pMVar10;
      func_0x00018044ee10(&this->CharacterBrain);
    }
    pMVar10 = this->CharacterBrain;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar10,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                      );
    if (bVar3) {
      pMVar10 = this->CharacterBrain;
      pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pMVar10 == (MoreMountains_Tools_AIBrain_o *)0x0) goto code_r0x0001820b3c7f;
      (pMVar10->fields).Owner = pUVar5;
      func_0x00018044ee10(&(pMVar10->fields).Owner,pUVar5);
    }
    pIVar11 = MoreMountains_TopDownEngine_Character__FindAbility<object>
                        (__this,
                         _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation2D>__
                        );
    (*(__this->klass->vtable)._13_set_Orientation2D.methodPtr)
              (__this,pIVar11,(__this->klass->vtable)._13_set_Orientation2D.method);
    pIVar11 = MoreMountains_TopDownEngine_Character__FindAbility<object>
                        (__this,
                         _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation3D>__
                        );
    (*(__this->klass->vtable)._15_set_Orientation3D.methodPtr)
              (__this,pIVar11,(__this->klass->vtable)._15_set_Orientation3D.method);
    pMVar12 = (MoreMountains_TopDownEngine_CharacterPersistence_o *)
              MoreMountains_TopDownEngine_Character__FindAbility<object>
                        (__this,
                         _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterPersistence>__
                        );
    this->_characterPersistence = pMVar12;
    func_0x00018044ee10(&this->_characterPersistence,pMVar12);
    (*(__this->klass->vtable)._25_AssignAnimator.methodPtr)(__this,0);
    pUVar6 = (UnityEngine_Object_o *)
             (*(__this->klass->vtable)._16_get_CameraTarget.methodPtr)(__this);
    bVar3 = UnityEngine_Object__op_Equality(pUVar6,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      pUVar5 = (UnityEngine_GameObject_o *)func_0x00018044fd60(UnityEngine_GameObject_TypeInfo);
      UnityEngine_GameObject___ctor(pUVar5);
      (*(__this->klass->vtable)._17_set_CameraTarget.methodPtr)(__this,pUVar5);
    }
    pUVar5 = (UnityEngine_GameObject_o *)
             (*(__this->klass->vtable)._16_get_CameraTarget.methodPtr)(__this);
    if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
      pUVar13 = UnityEngine_GameObject__get_transform(pUVar5);
      p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this);
      if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
        UnityEngine_Transform__set_parentInternal(pUVar13,p);
        pUVar5 = (UnityEngine_GameObject_o *)
                 (*(__this->klass->vtable)._16_get_CameraTarget.methodPtr)(__this);
        if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
          pUVar13 = UnityEngine_GameObject__get_transform(pUVar5);
          if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
            pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
            aUStack_38[0].x = (pUVar1->zeroVector).fields.x;
            aUStack_38[0].y = (pUVar1->zeroVector).fields.y;
            aUStack_38[0].z = (pUVar1->zeroVector).fields.z;
            UnityEngine_Transform__set_localPosition
                      (pUVar13,(UnityEngine_Vector3_o *)aUStack_38);
            pUVar6 = (UnityEngine_Object_o *)
                     (*(__this->klass->vtable)._16_get_CameraTarget.methodPtr)
                               (__this,(__this->klass->vtable)._16_get_CameraTarget.method);
            if (pUVar6 != (UnityEngine_Object_o *)0x0) {
              UnityEngine_Object__set_name(pUVar6,_Str_CameraTarget);
              pUVar6 = (UnityEngine_Object_o *)
                       (*(__this->klass->vtable)._6_get_LinkedInputManager.methodPtr)(__this);
              bVar3 = UnityEngine_Object__op_Inequality
                                (pUVar6,(UnityEngine_Object_o *)0x0);
              if ((bVar3) && (this->OptimizeForMobile != false)) {
                plVar14 = (longlong *)
                          (*(__this->klass->vtable)._6_get_LinkedInputManager.methodPtr)
                                    (__this,(__this->klass->vtable)._6_get_LinkedInputManager.method
                                    );
                if (plVar14 == (longlong *)0x0) goto code_r0x0001820b3c7f;
                cVar4 = (**(code **)(*plVar14 + 0x1a8))(plVar14);
                if (cVar4 != '\0') {
                  pUVar5 = UnityEngine_Component__get_gameObject
                                     ((UnityEngine_Component_o *)__this);
                  if (*(int *)&(MoreMountains_Tools_GameObjectExtensions_TypeInfo->_2).field_0x1c ==
                      0) {
                    func_0x00018044fe60();
                  }
                  pUVar6 = (UnityEngine_Object_o *)
                           MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                                     (pUVar5,
                                      _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<MMConeOfVision2D>__
                                     );
                  bVar3 = UnityEngine_Object__op_Inequality
                                    (pUVar6,(UnityEngine_Object_o *)0x0);
                  if (bVar3) {
                    pUVar5 = UnityEngine_Component__get_gameObject
                                       ((UnityEngine_Component_o *)__this);
                    if (*(int *)&(MoreMountains_Tools_GameObjectExtensions_TypeInfo->_2).field_0x1c
                        == 0) {
                      func_0x00018044fe60();
                    }
                    __this_01 = (UnityEngine_Behaviour_o *)
                                MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                                          (pUVar5,
                                           _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<MMConeOfVision2D>__
                                          );
                    if (__this_01 == (UnityEngine_Behaviour_o *)0x0) goto code_r0x0001820b3c7f;
                    UnityEngine_Behaviour__set_enabled(__this_01,false);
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
code_r0x0001820b3c7f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b2cd0


void MoreMountains_TopDownEngine_Character__CacheAbilitiesAtInit
               (MoreMountains_TopDownEngine_Character_o *__this,MethodInfo *method)

{
  if (this->_abilitiesCachedOnce == false) {
                                            (*(__this->klass->vtable)._23_CacheAbilities.methodPtr)
              (__this,(__this->klass->vtable)._23_CacheAbilities.method);
    return;
  }
  return;
}


// RVA 0x20b2cf0


void MoreMountains_TopDownEngine_Character__CacheAbilities
               (MoreMountains_TopDownEngine_Character_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  MoreMountains_TopDownEngine_CharacterAbility_o *item;
  code *pcVar3;
  longlong lVar4;
  UnityEngine_GameObject_o *pUVar5;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *pUVar6;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_00;
  MoreMountains_TopDownEngine_CharacterAbility_array *pMVar7;
  System_Collections_Generic_List_GameObject__o *pSVar8;
  System_Object_array *pSVar9;
  Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *pUVar10;
  uint uVar11;
  int index;
  
  pUVar5 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
    pUVar6 = UnityEngine_GameObject__GetComponents<object>
                       (pUVar5,_Method_UnityEngine_GameObject_GetComponents<CharacterAbility>__);
    this->_characterAbilities =
         (MoreMountains_TopDownEngine_CharacterAbility_array *)pUVar6;
    func_0x00018044ee10(&this->_characterAbilities,pUVar6);
    if ((this->AdditionalAbilityNodes ==
         (System_Collections_Generic_List_GameObject__o *)0x0) ||
       (((this->AdditionalAbilityNodes)->fields)._size < 1)) {
code_r0x0001820b2f7a:
      this->_abilitiesCachedOnce = true;
      return;
    }
    __this_00 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                func_0x00018044fd60(System_Collections_Generic_List<CharacterAbility>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
               _Method_System_Collections_Generic_List<CharacterAbility>__ctor__);
    pMVar7 = this->_characterAbilities;
    if (pMVar7 != (MoreMountains_TopDownEngine_CharacterAbility_array *)0x0) {
      uVar11 = 0;
      do {
        lVar4 = _Method_System_Collections_Generic_List<CharacterAbility>_Add__;
        if ((int)pMVar7->max_length <= (int)uVar11) {
          pSVar8 = this->AdditionalAbilityNodes;
          index = 0;
          if (pSVar8 != (System_Collections_Generic_List_GameObject__o *)0x0)
          goto code_r0x0001820b2ec0;
          break;
        }
        pMVar7 = this->_characterAbilities;
        if (pMVar7 == (MoreMountains_TopDownEngine_CharacterAbility_array *)0x0) break;
        if ((uint)pMVar7->max_length <= uVar11) {
code_r0x0001820b2fa1:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        if (__this_00 ==
            (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0)
        break;
        pUVar10 = (__this_00->fields)._items;
        item = pMVar7->m_Items[(int)uVar11];
        piVar1 = &(__this_00->fields)._version;
        *piVar1 = *piVar1 + 1;
        if (pUVar10 == (Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *)0x0)
        break;
        uVar2 = (__this_00->fields)._size;
        if (uVar2 < (uint)pUVar10->max_length) {
          (__this_00->fields)._size = uVar2 + 1;
          if ((uint)pUVar10->max_length <= uVar2) goto code_r0x0001820b2fa1;
          *(MoreMountains_TopDownEngine_CharacterAbility_o **)
           (&pUVar10->m_Items[0].fields.Time + (longlong)(int)uVar2 * 2) = item;
          func_0x00018044ee10(&pUVar10->m_Items[0].fields.Time + (longlong)(int)uVar2 * 2);
        }
        else {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)item,
                     *(MethodInfo_E9F6C0 **)
                      (*(longlong *)(*(longlong *)(lVar4 + 0x20) + 0xc0) + 0x70));
        }
        pMVar7 = this->_characterAbilities;
        uVar11 = uVar11 + 1;
      } while (pMVar7 != (MoreMountains_TopDownEngine_CharacterAbility_array *)0x0);
    }
  }
code_r0x0001820b2f9b:
  /*NullRef*/ THROW();
  return;
code_r0x0001820b2ec0:
  if ((pSVar8->fields)._size <= index) {
    if (__this_00 !=
        (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0) {
      pUVar10 = System_Collections_Generic_List<AsyncOperationHandle<object>>__ToArray
                          (__this_00,
                           _Method_System_Collections_Generic_List<CharacterAbility>_ToArray__);
      this->_characterAbilities =
           (MoreMountains_TopDownEngine_CharacterAbility_array *)pUVar10;
      func_0x00018044ee10(&this->_characterAbilities,pUVar10);
      goto code_r0x0001820b2f7a;
    }
    goto code_r0x0001820b2f9b;
  }
  pSVar8 = this->AdditionalAbilityNodes;
  if ((pSVar8 == (System_Collections_Generic_List_GameObject__o *)0x0) ||
     (pUVar5 = (UnityEngine_GameObject_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)pSVar8,index,
                          _Method_System_Collections_Generic_List<GameObject>_get_Item__),
     pUVar5 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x0001820b2f9b;
  pSVar9 = UnityEngine_GameObject__GetComponentsInChildren<object>
                     (pUVar5,
                      _Method_UnityEngine_GameObject_GetComponentsInChildren<CharacterAbility>__);
  uVar11 = 0;
  if (pSVar9 == (System_Object_array *)0x0) goto code_r0x0001820b2f9b;
  for (; uVar2 = (uint)pSVar9->max_length, (int)uVar11 < (int)uVar2; uVar11 = uVar11 + 1) {
    if (uVar2 <= uVar11) goto code_r0x0001820b2fa1;
    if (__this_00 ==
        (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0)
    goto code_r0x0001820b2f9b;
    FUN_1800036f0(__this_00,pSVar9->m_Items[(int)uVar11],
                  _Method_System_Collections_Generic_List<CharacterAbility>_Add__);
  }
  pSVar8 = this->AdditionalAbilityNodes;
  index = index + 1;
  if (pSVar8 == (System_Collections_Generic_List_GameObject__o *)0x0) goto code_r0x0001820b2f9b;
  goto code_r0x0001820b2ec0;
}


// RVA 0x20b3350


void MoreMountains_TopDownEngine_Character__ForceAbilitiesInitialization
               (MoreMountains_TopDownEngine_Character_o *__this,MethodInfo *method)

{
  uint uVar1;
  MoreMountains_TopDownEngine_CharacterAbility_array *pMVar2;
  MoreMountains_TopDownEngine_CharacterAbility_o *pMVar3;
  Il2CppObject *pIVar4;
  code *pcVar5;
  System_Collections_Generic_List_GameObject__o *pSVar6;
  UnityEngine_GameObject_o *__this_00;
  System_Object_array *pSVar7;
  uint uVar8;
  int index;
  
  uVar8 = 0;
  pMVar2 = this->_characterAbilities;
  while (pMVar2 != (MoreMountains_TopDownEngine_CharacterAbility_array *)0x0) {
    if ((int)pMVar2->max_length <= (int)uVar8) {
      pSVar6 = this->AdditionalAbilityNodes;
      index = 0;
      if (pSVar6 != (System_Collections_Generic_List_GameObject__o *)0x0) goto code_r0x0001820b3416;
      break;
    }
    pMVar2 = this->_characterAbilities;
    if (pMVar2 == (MoreMountains_TopDownEngine_CharacterAbility_array *)0x0) break;
    if ((uint)pMVar2->max_length <= uVar8) {
code_r0x0001820b34a9:
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pMVar3 = pMVar2->m_Items[(int)uVar8];
    if (pMVar3 == (MoreMountains_TopDownEngine_CharacterAbility_o *)0x0) break;
    (*(pMVar3->klass->vtable)._12_ForceInitialization.methodPtr)
              (pMVar3,(pMVar3->klass->vtable)._12_ForceInitialization.method);
    uVar8 = uVar8 + 1;
    pMVar2 = this->_characterAbilities;
  }
  goto code_r0x0001820b34a3;
  while( true ) {
    pSVar7 = UnityEngine_GameObject__GetComponentsInChildren<object>
                       (__this_00,
                        _Method_UnityEngine_GameObject_GetComponentsInChildren<CharacterAbility>__);
    uVar8 = 0;
    if (pSVar7 == (System_Object_array *)0x0) break;
    for (; uVar1 = (uint)pSVar7->max_length, (int)uVar8 < (int)uVar1; uVar8 = uVar8 + 1) {
      if (uVar1 <= uVar8) goto code_r0x0001820b34a9;
      pIVar4 = pSVar7->m_Items[(int)uVar8];
      if (pIVar4 == (Il2CppObject *)0x0) goto code_r0x0001820b34a3;
      (*pIVar4->klass->vtable[0xc].methodPtr)(pIVar4,pIVar4->klass->vtable[0xc].method);
    }
    pSVar6 = this->AdditionalAbilityNodes;
    index = index + 1;
    if (pSVar6 == (System_Collections_Generic_List_GameObject__o *)0x0) break;
code_r0x0001820b3416:
    if ((pSVar6->fields)._size <= index) {
      return;
    }
    pSVar6 = this->AdditionalAbilityNodes;
    if ((pSVar6 == (System_Collections_Generic_List_GameObject__o *)0x0) ||
       (__this_00 = (UnityEngine_GameObject_o *)
                    System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar6,index,
                               _Method_System_Collections_Generic_List<GameObject>_get_Item__),
       __this_00 == (UnityEngine_GameObject_o *)0x0)) break;
  }
code_r0x0001820b34a3:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b3220


MoreMountains_TopDownEngine_CharacterAbility_o *
MoreMountains_TopDownEngine_Character__FindAbilityByString
          (MoreMountains_TopDownEngine_Character_o *__this,System_String_o *abilityName,
          MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterAbility_array *pMVar1;
  code *pcVar2;
  char cVar3;
  System_Type_o *pSVar4;
  undefined8 uVar5;
  MoreMountains_TopDownEngine_CharacterAbility_o *pMVar6;
  uint uVar7;
  
  (*(__this->klass->vtable)._22_CacheAbilitiesAtInit.methodPtr)();
  pMVar1 = this->_characterAbilities;
  if (pMVar1 != (MoreMountains_TopDownEngine_CharacterAbility_array *)0x0) {
    uVar7 = 0;
    while( true ) {
      if ((int)pMVar1->max_length <= (int)uVar7) {
        return (MoreMountains_TopDownEngine_CharacterAbility_o *)0x0;
      }
      if ((uint)pMVar1->max_length <= uVar7) {
        FUN_18044fdb0();
        pcVar2 = (code *)swi(3);
        pMVar6 = (MoreMountains_TopDownEngine_CharacterAbility_o *)(*pcVar2)();
        return pMVar6;
      }
      pMVar6 = pMVar1->m_Items[(int)uVar7];
      if (pMVar6 == (MoreMountains_TopDownEngine_CharacterAbility_o *)0x0) break;
      pSVar4 = System_Object__GetType((Il2CppObject *)pMVar6);
      if (pSVar4 == (System_Type_o *)0x0) break;
      uVar5 = (*(pSVar4->klass->vtable)._8_unknown.methodPtr)
                        (pSVar4,(pSVar4->klass->vtable)._8_unknown.method);
      cVar3 = func_0x000182133030(uVar5,abilityName,0);
      if (cVar3 != '\0') {
        return pMVar6;
      }
      uVar7 = uVar7 + 1;
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pMVar6 = (MoreMountains_TopDownEngine_CharacterAbility_o *)(*pcVar2)();
  return pMVar6;
}


// RVA 0x20b2b20


void MoreMountains_TopDownEngine_Character__AssignAnimator
               (MoreMountains_TopDownEngine_Character_o *__this,bool forceAssignation,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_Collections_Generic_HashSet_int__o *__this_00;
  UnityEngine_GameObject_o *__this_01;
  Il2CppObject *pIVar3;
  UnityEngine_Object_o *pUVar4;
  UnityEngine_Animator_o *__this_02;
  
  if ((this->_animatorInitialized == false) || (forceAssignation)) {
    __this_00 = (System_Collections_Generic_HashSet_int__o *)
                func_0x00018044fd60(System_Collections_Generic_HashSet<int>_TypeInfo);
    System_Collections_Generic_HashSet<int>___ctor
              (__this_00,_Method_System_Collections_Generic_HashSet<int>__ctor__);
    (*(__this->klass->vtable)._11_set__animatorParameters.methodPtr)(__this);
    pUVar4 = (UnityEngine_Object_o *)this->CharacterAnimator;
    bVar2 = UnityEngine_Object__op_Inequality(pUVar4,(UnityEngine_Object_o *)0x0);
    if (bVar2) {
      (*(__this->klass->vtable)._9_set_Animator.methodPtr)
                (__this,this->CharacterAnimator);
    }
    else {
      __this_01 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this);
      if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820b2cbb;
      pIVar3 = UnityEngine_GameObject__GetComponent<object>
                         (__this_01,_Method_UnityEngine_GameObject_GetComponent<Animator>__);
      (*(__this->klass->vtable)._9_set_Animator.methodPtr)(__this,pIVar3);
    }
    pUVar4 = (UnityEngine_Object_o *)(*(__this->klass->vtable)._8_get_Animator.methodPtr)(__this);
    bVar2 = UnityEngine_Object__op_Inequality(pUVar4,(UnityEngine_Object_o *)0x0);
    if (bVar2) {
      if (this->DisableAnimatorLogs != false) {
        __this_02 = (UnityEngine_Animator_o *)
                    (*(__this->klass->vtable)._8_get_Animator.methodPtr)(__this);
        if (__this_02 == (UnityEngine_Animator_o *)0x0) {
code_r0x0001820b2cbb:
          /*NullRef*/ THROW();
          return;
        }
        UnityEngine_Animator__set_logWarnings(__this_02,false);
      }
      (*(__this->klass->vtable)._26_InitializeAnimatorParameters.methodPtr)
                (__this,(__this->klass->vtable)._26_InitializeAnimatorParameters.method);
    }
    this->_animatorInitialized = true;
  }
  return;
}


// RVA 0x20b3c90


void MoreMountains_TopDownEngine_Character__InitializeAnimatorParameters
               (MoreMountains_TopDownEngine_Character_o *__this,MethodInfo *method)

{
  int32_t parameter;
  bool bVar1;
  int32_t value;
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *pUVar2;
  System_Collections_Generic_HashSet_int__o *pSVar3;
  
  x = (UnityEngine_Object_o *)(*(__this->klass->vtable)._8_get_Animator.methodPtr)(__this);
  bVar1 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar1) {
    pUVar2 = (UnityEngine_Animator_o *)
             (*(__this->klass->vtable)._8_get_Animator.methodPtr)
                       (__this,(__this->klass->vtable)._8_get_Animator.method);
    pSVar3 = (System_Collections_Generic_HashSet_int__o *)
             (*(__this->klass->vtable)._10_get__animatorParameters.methodPtr)
                       (__this,(__this->klass->vtable)._10_get__animatorParameters.method);
    MoreMountains_Tools_MMAnimatorExtensions__AddAnimatorParameterIfExists
              (pUVar2,_Str_Grounded,&this->_groundedAnimationParameter,4,pSVar3);
    pUVar2 = (UnityEngine_Animator_o *)
             (*(__this->klass->vtable)._8_get_Animator.methodPtr)
                       (__this,(__this->klass->vtable)._8_get_Animator.method);
    pSVar3 = (System_Collections_Generic_HashSet_int__o *)
             (*(__this->klass->vtable)._10_get__animatorParameters.methodPtr)
                       (__this,(__this->klass->vtable)._10_get__animatorParameters.method);
    MoreMountains_Tools_MMAnimatorExtensions__AddAnimatorParameterIfExists
              (pUVar2,_Str_CurrentSpeed,&this->_currentSpeedAnimationParameter,1,pSVar3);
    pUVar2 = (UnityEngine_Animator_o *)
             (*(__this->klass->vtable)._8_get_Animator.methodPtr)
                       (__this,(__this->klass->vtable)._8_get_Animator.method);
    pSVar3 = (System_Collections_Generic_HashSet_int__o *)
             (*(__this->klass->vtable)._10_get__animatorParameters.methodPtr)
                       (__this,(__this->klass->vtable)._10_get__animatorParameters.method);
    MoreMountains_Tools_MMAnimatorExtensions__AddAnimatorParameterIfExists
              (pUVar2,_Str_xSpeed,&this->_xSpeedAnimationParameter,1,pSVar3);
    pUVar2 = (UnityEngine_Animator_o *)
             (*(__this->klass->vtable)._8_get_Animator.methodPtr)
                       (__this,(__this->klass->vtable)._8_get_Animator.method);
    pSVar3 = (System_Collections_Generic_HashSet_int__o *)
             (*(__this->klass->vtable)._10_get__animatorParameters.methodPtr)
                       (__this,(__this->klass->vtable)._10_get__animatorParameters.method);
    MoreMountains_Tools_MMAnimatorExtensions__AddAnimatorParameterIfExists
              (pUVar2,_Str_ySpeed,&this->_ySpeedAnimationParameter,1,pSVar3);
    pUVar2 = (UnityEngine_Animator_o *)
             (*(__this->klass->vtable)._8_get_Animator.methodPtr)
                       (__this,(__this->klass->vtable)._8_get_Animator.method);
    pSVar3 = (System_Collections_Generic_HashSet_int__o *)
             (*(__this->klass->vtable)._10_get__animatorParameters.methodPtr)
                       (__this,(__this->klass->vtable)._10_get__animatorParameters.method);
    MoreMountains_Tools_MMAnimatorExtensions__AddAnimatorParameterIfExists
              (pUVar2,_Str_zSpeed,&this->_zSpeedAnimationParameter,1,pSVar3);
    pUVar2 = (UnityEngine_Animator_o *)
             (*(__this->klass->vtable)._8_get_Animator.methodPtr)
                       (__this,(__this->klass->vtable)._8_get_Animator.method);
    pSVar3 = (System_Collections_Generic_HashSet_int__o *)
             (*(__this->klass->vtable)._10_get__animatorParameters.methodPtr)
                       (__this,(__this->klass->vtable)._10_get__animatorParameters.method);
    MoreMountains_Tools_MMAnimatorExtensions__AddAnimatorParameterIfExists
              (pUVar2,_Str_Idle,&this->_idleAnimationParameter,4,pSVar3,(MethodInfo *)0x0
              );
    pUVar2 = (UnityEngine_Animator_o *)
             (*(__this->klass->vtable)._8_get_Animator.methodPtr)
                       (__this,(__this->klass->vtable)._8_get_Animator.method);
    pSVar3 = (System_Collections_Generic_HashSet_int__o *)
             (*(__this->klass->vtable)._10_get__animatorParameters.methodPtr)
                       (__this,(__this->klass->vtable)._10_get__animatorParameters.method);
    MoreMountains_Tools_MMAnimatorExtensions__AddAnimatorParameterIfExists
              (pUVar2,_Str_Alive,&this->_aliveAnimationParameter,4,pSVar3);
    pUVar2 = (UnityEngine_Animator_o *)
             (*(__this->klass->vtable)._8_get_Animator.methodPtr)
                       (__this,(__this->klass->vtable)._8_get_Animator.method);
    pSVar3 = (System_Collections_Generic_HashSet_int__o *)
             (*(__this->klass->vtable)._10_get__animatorParameters.methodPtr)
                       (__this,(__this->klass->vtable)._10_get__animatorParameters.method);
    MoreMountains_Tools_MMAnimatorExtensions__AddAnimatorParameterIfExists
              (pUVar2,_Str_Random,&this->_randomAnimationParameter,1,pSVar3);
    pUVar2 = (UnityEngine_Animator_o *)
             (*(__this->klass->vtable)._8_get_Animator.methodPtr)
                       (__this,(__this->klass->vtable)._8_get_Animator.method);
    pSVar3 = (System_Collections_Generic_HashSet_int__o *)
             (*(__this->klass->vtable)._10_get__animatorParameters.methodPtr)
                       (__this,(__this->klass->vtable)._10_get__animatorParameters.method);
    MoreMountains_Tools_MMAnimatorExtensions__AddAnimatorParameterIfExists
              (pUVar2,_Str_RandomConstant,&this->_randomConstantAnimationParameter,1,
               pSVar3);
    pUVar2 = (UnityEngine_Animator_o *)
             (*(__this->klass->vtable)._8_get_Animator.methodPtr)
                       (__this,(__this->klass->vtable)._8_get_Animator.method);
    pSVar3 = (System_Collections_Generic_HashSet_int__o *)
             (*(__this->klass->vtable)._10_get__animatorParameters.methodPtr)
                       (__this,(__this->klass->vtable)._10_get__animatorParameters.method);
    MoreMountains_Tools_MMAnimatorExtensions__AddAnimatorParameterIfExists
              (pUVar2,_Str_xVelocity,&this->_xVelocityAnimationParameter,1,pSVar3);
    pUVar2 = (UnityEngine_Animator_o *)
             (*(__this->klass->vtable)._8_get_Animator.methodPtr)
                       (__this,(__this->klass->vtable)._8_get_Animator.method);
    pSVar3 = (System_Collections_Generic_HashSet_int__o *)
             (*(__this->klass->vtable)._10_get__animatorParameters.methodPtr)
                       (__this,(__this->klass->vtable)._10_get__animatorParameters.method);
    MoreMountains_Tools_MMAnimatorExtensions__AddAnimatorParameterIfExists
              (pUVar2,_Str_yVelocity,&this->_yVelocityAnimationParameter,1,pSVar3);
    pUVar2 = (UnityEngine_Animator_o *)
             (*(__this->klass->vtable)._8_get_Animator.methodPtr)
                       (__this,(__this->klass->vtable)._8_get_Animator.method);
    pSVar3 = (System_Collections_Generic_HashSet_int__o *)
             (*(__this->klass->vtable)._10_get__animatorParameters.methodPtr)
                       (__this,(__this->klass->vtable)._10_get__animatorParameters.method);
    MoreMountains_Tools_MMAnimatorExtensions__AddAnimatorParameterIfExists
              (pUVar2,_Str_zVelocity,&this->_zVelocityAnimationParameter,1,pSVar3);
    value = UnityEngine_Random__Range(0,1000);
    pUVar2 = (UnityEngine_Animator_o *)
             (*(__this->klass->vtable)._8_get_Animator.methodPtr)
                       (__this,(__this->klass->vtable)._8_get_Animator.method);
    parameter = this->_randomConstantAnimationParameter;
    pSVar3 = (System_Collections_Generic_HashSet_int__o *)
             (*(__this->klass->vtable)._10_get__animatorParameters.methodPtr)
                       (__this,(__this->klass->vtable)._10_get__animatorParameters.method);
    MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorInteger
              (pUVar2,parameter,value,pSVar3,this->RunAnimatorSanityChecks);
  }
  return;
}


// RVA 0x20b51b0


void MoreMountains_TopDownEngine_Character__SetInputManager
               (MoreMountains_TopDownEngine_Character_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  Il2CppType *handle;
  bool bVar3;
  char cVar4;
  System_Type_o *type;
  UnityEngine_Object_array *pUVar5;
  longlong lVar6;
  uint uVar7;
  
  if (this->CharacterType == 1) {
    (*(__this->klass->vtable)._7_set_LinkedInputManager.methodPtr)
              (__this,0,(__this->klass->vtable)._7_set_LinkedInputManager.method);
                                            (*(__this->klass->vtable)._29_UpdateInputManagersInAbilities.methodPtr)
              (__this,(__this->klass->vtable)._29_UpdateInputManagersInAbilities.method);
    return;
  }
  bVar3 = System_String__IsNullOrEmpty(this->PlayerID);
  if (!bVar3) {
    (*(__this->klass->vtable)._7_set_LinkedInputManager.methodPtr)
              (__this,0,(__this->klass->vtable)._7_set_LinkedInputManager.method);
    handle = MoreMountains_TopDownEngine_InputManager_var;
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    type = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
    pUVar5 = UnityEngine_Object__FindObjectsOfType(type);
    lVar6 = func_0x00018044ee30(pUVar5,MoreMountains_TopDownEngine_InputManager___TypeInfo);
    if (lVar6 == 0) {
code_r0x0001820b533e:
      /*NullRef*/ THROW();
      return;
    }
    for (uVar7 = 0; (int)uVar7 < *(int *)(lVar6 + 0x18); uVar7 = uVar7 + 1) {
      if (*(uint *)(lVar6 + 0x18) <= uVar7) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      lVar1 = *(longlong *)(lVar6 + 0x20 + (longlong)(int)uVar7 * 8);
      if (lVar1 == 0) goto code_r0x0001820b533e;
      cVar4 = func_0x000182133030(*(undefined8 *)(lVar1 + 0x28),this->PlayerID,0);
      if (cVar4 != '\0') {
        (*(__this->klass->vtable)._7_set_LinkedInputManager.methodPtr)(__this,lVar1);
      }
    }
  }
                                          (*(__this->klass->vtable)._29_UpdateInputManagersInAbilities.methodPtr)
            (__this,(__this->klass->vtable)._29_UpdateInputManagersInAbilities.method);
  return;
}


// RVA 0x20b5350


void MoreMountains_TopDownEngine_Character__SetInputManager
               (MoreMountains_TopDownEngine_Character_o *__this,
               MoreMountains_TopDownEngine_InputManager_o *inputManager,MethodInfo *method)

{
  (*(__this->klass->vtable)._7_set_LinkedInputManager.methodPtr)
            (__this,inputManager,(__this->klass->vtable)._7_set_LinkedInputManager.method);
                                          (*(__this->klass->vtable)._29_UpdateInputManagersInAbilities.methodPtr)
            (__this,(__this->klass->vtable)._29_UpdateInputManagersInAbilities.method);
  return;
}


// RVA 0x20b5880


void MoreMountains_TopDownEngine_Character__UpdateInputManagersInAbilities
               (MoreMountains_TopDownEngine_Character_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterAbility_o *pMVar1;
  code *pcVar2;
  MoreMountains_TopDownEngine_CharacterAbility_array *pMVar3;
  undefined8 uVar4;
  uint uVar5;
  
  if (this->_characterAbilities ==
      (MoreMountains_TopDownEngine_CharacterAbility_array *)0x0) {
    return;
  }
  pMVar3 = this->_characterAbilities;
  uVar5 = 0;
  do {
    if ((int)pMVar3->max_length <= (int)uVar5) {
      return;
    }
    pMVar3 = this->_characterAbilities;
    if (pMVar3 == (MoreMountains_TopDownEngine_CharacterAbility_array *)0x0) break;
    if ((uint)pMVar3->max_length <= uVar5) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pMVar1 = pMVar3->m_Items[(int)uVar5];
    uVar4 = (*(__this->klass->vtable)._6_get_LinkedInputManager.methodPtr)
                      (__this,(__this->klass->vtable)._6_get_LinkedInputManager.method);
    if (pMVar1 == (MoreMountains_TopDownEngine_CharacterAbility_o *)0x0) break;
    (*(pMVar1->klass->vtable)._25_SetInputManager.methodPtr)
              (pMVar1,uVar4,(pMVar1->klass->vtable)._25_SetInputManager.method);
    pMVar3 = this->_characterAbilities;
    uVar5 = uVar5 + 1;
  } while (pMVar3 != (MoreMountains_TopDownEngine_CharacterAbility_array *)0x0);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b4ad0


void MoreMountains_TopDownEngine_Character__ResetInput
               (MoreMountains_TopDownEngine_Character_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterAbility_array *pMVar1;
  MoreMountains_TopDownEngine_CharacterAbility_o *pMVar2;
  code *pcVar3;
  uint uVar4;
  
  if (this->_characterAbilities !=
      (MoreMountains_TopDownEngine_CharacterAbility_array *)0x0) {
    pMVar1 = this->_characterAbilities;
    for (uVar4 = 0; (int)uVar4 < (int)pMVar1->max_length; uVar4 = uVar4 + 1) {
      if ((uint)pMVar1->max_length <= uVar4) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pMVar2 = pMVar1->m_Items[(int)uVar4];
      if (pMVar2 == (MoreMountains_TopDownEngine_CharacterAbility_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      (*(pMVar2->klass->vtable)._17_ResetInput.methodPtr)
                (pMVar2,(pMVar2->klass->vtable)._17_ResetInput.method);
    }
  }
  return;
}


// RVA 0x20b5390


void MoreMountains_TopDownEngine_Character__SetPlayerID
               (MoreMountains_TopDownEngine_Character_o *__this,System_String_o *newPlayerID,
               MethodInfo *method)

{
  this->PlayerID = newPlayerID;
  func_0x00018044ee10(&this->PlayerID);
                                          (*(__this->klass->vtable)._27_SetInputManager.methodPtr)
            (__this,(__this->klass->vtable)._27_SetInputManager.method);
  return;
}


// RVA 0x20b5930


bool MoreMountains_TopDownEngine_Character__Update
               (UnityEngine_Timeline_TrackAsset_o *__this,MethodInfo *method)

{
  undefined1 uVar1;
  
                                          uVar1 = (*(__this->klass->vtable)._33_CanCompileClips.methodPtr)
                    (__this,(__this->klass->vtable)._33_CanCompileClips.method);
  return (bool)uVar1;
}


// RVA 0x20b31c0


void MoreMountains_TopDownEngine_Character__EveryFrame
               (MoreMountains_TopDownEngine_Character_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._34_EarlyProcessAbilities.methodPtr)
            (__this,(__this->klass->vtable)._34_EarlyProcessAbilities.method);
  (*(__this->klass->vtable)._35_ProcessAbilities.methodPtr)
            (__this,(__this->klass->vtable)._35_ProcessAbilities.method);
  (*(__this->klass->vtable)._36_LateProcessAbilities.methodPtr)
            (__this,(__this->klass->vtable)._36_LateProcessAbilities.method);
                                          (*(__this->klass->vtable)._37_UpdateAnimators.methodPtr)
            (__this,(__this->klass->vtable)._37_UpdateAnimators.method);
  return;
}


// RVA 0x20b3120


void MoreMountains_TopDownEngine_Character__EarlyProcessAbilities
               (MoreMountains_TopDownEngine_Character_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterAbility_array *pMVar1;
  MoreMountains_TopDownEngine_CharacterAbility_o *__this_00;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  
  pMVar1 = this->_characterAbilities;
  if (pMVar1 != (MoreMountains_TopDownEngine_CharacterAbility_array *)0x0) {
    uVar5 = 0;
    while( true ) {
      if ((int)pMVar1->max_length <= (int)uVar5) {
        return;
      }
      if ((uint)pMVar1->max_length <= uVar5) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      __this_00 = pMVar1->m_Items[(int)uVar5];
      if (__this_00 == (MoreMountains_TopDownEngine_CharacterAbility_o *)0x0) break;
      bVar3 = UnityEngine_Behaviour__get_enabled
                        ((UnityEngine_Behaviour_o *)__this_00);
      if (bVar3) {
        cVar4 = (*(__this_00->klass->vtable)._5_get_AbilityInitialized.methodPtr)(__this_00);
        if (cVar4 != '\0') {
          (*(__this_00->klass->vtable)._18_EarlyProcessAbility.methodPtr)(__this_00);
        }
      }
      uVar5 = uVar5 + 1;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b4a30


void MoreMountains_TopDownEngine_Character__ProcessAbilities
               (MoreMountains_TopDownEngine_Character_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterAbility_array *pMVar1;
  MoreMountains_TopDownEngine_CharacterAbility_o *__this_00;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  
  pMVar1 = this->_characterAbilities;
  if (pMVar1 != (MoreMountains_TopDownEngine_CharacterAbility_array *)0x0) {
    uVar5 = 0;
    while( true ) {
      if ((int)pMVar1->max_length <= (int)uVar5) {
        return;
      }
      if ((uint)pMVar1->max_length <= uVar5) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      __this_00 = pMVar1->m_Items[(int)uVar5];
      if (__this_00 == (MoreMountains_TopDownEngine_CharacterAbility_o *)0x0) break;
      bVar3 = UnityEngine_Behaviour__get_enabled
                        ((UnityEngine_Behaviour_o *)__this_00);
      if (bVar3) {
        cVar4 = (*(__this_00->klass->vtable)._5_get_AbilityInitialized.methodPtr)(__this_00);
        if (cVar4 != '\0') {
          (*(__this_00->klass->vtable)._19_ProcessAbility.methodPtr)(__this_00);
        }
      }
      uVar5 = uVar5 + 1;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b4200


void MoreMountains_TopDownEngine_Character__LateProcessAbilities
               (MoreMountains_TopDownEngine_Character_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterAbility_array *pMVar1;
  MoreMountains_TopDownEngine_CharacterAbility_o *__this_00;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  
  pMVar1 = this->_characterAbilities;
  if (pMVar1 != (MoreMountains_TopDownEngine_CharacterAbility_array *)0x0) {
    uVar5 = 0;
    while( true ) {
      if ((int)pMVar1->max_length <= (int)uVar5) {
        return;
      }
      if ((uint)pMVar1->max_length <= uVar5) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      __this_00 = pMVar1->m_Items[(int)uVar5];
      if (__this_00 == (MoreMountains_TopDownEngine_CharacterAbility_o *)0x0) break;
      bVar3 = UnityEngine_Behaviour__get_enabled
                        ((UnityEngine_Behaviour_o *)__this_00);
      if (bVar3) {
        cVar4 = (*(__this_00->klass->vtable)._5_get_AbilityInitialized.methodPtr)(__this_00);
        if (cVar4 != '\0') {
          (*(__this_00->klass->vtable)._20_LateProcessAbility.methodPtr)(__this_00);
        }
      }
      uVar5 = uVar5 + 1;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b5450


void MoreMountains_TopDownEngine_Character__UpdateAnimators
               (MoreMountains_TopDownEngine_Character_o *__this,MethodInfo *method)

{
  bool performSanityCheck;
  int32_t iVar1;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar2;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar3;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar4;
  MoreMountains_TopDownEngine_CharacterAbility_array *pMVar5;
  MoreMountains_TopDownEngine_CharacterAbility_o *__this_00;
  code *pcVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  UnityEngine_Object_o *pUVar10;
  System_Collections_Generic_HashSet_int__o *parameterList;
  uint uVar11;
  float value;
  ulonglong uVar12;
  
  (*(__this->klass->vtable)._41_UpdateAnimationRandomNumber.methodPtr)
            (__this,(__this->klass->vtable)._41_UpdateAnimationRandomNumber.method);
  if (this->UseDefaultMecanim != false) {
    pUVar10 = (UnityEngine_Object_o *)(*(__this->klass->vtable)._8_get_Animator.methodPtr)(__this);
    bVar7 = UnityEngine_Object__op_Inequality(pUVar10,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar7) {
      pUVar10 = (UnityEngine_Object_o *)(*(__this->klass->vtable)._8_get_Animator.methodPtr)(__this)
      ;
      bVar7 = UnityEngine_Object__op_Inequality
                        (pUVar10,(UnityEngine_Object_o *)0x0);
      if (bVar7) {
        parameterList =
             (System_Collections_Generic_HashSet_int__o *)
             (*(__this->klass->vtable)._10_get__animatorParameters.methodPtr)
                       (__this,(__this->klass->vtable)._10_get__animatorParameters.method);
        pMVar2 = this->_controller;
        if (pMVar2 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
          iVar1 = this->_groundedAnimationParameter;
          bVar7 = (pMVar2->fields).Grounded;
          performSanityCheck = this->RunAnimatorSanityChecks;
          uVar12 = 0;
          MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
                    ((UnityEngine_Animator_o *)pUVar10,iVar1,bVar7,parameterList,performSanityCheck);
          pMVar3 = this->ConditionState;
          if (pMVar3 != (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *
                        )0x0) {
            iVar1 = this->_aliveAnimationParameter;
            iVar9 = (*(pMVar3->klass->vtable)._8_get_CurrentState.methodPtr)
                              (pMVar3,(pMVar3->klass->vtable)._8_get_CurrentState.method);
            MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
                      ((UnityEngine_Animator_o *)pUVar10,iVar1,iVar9 != 4,parameterList,
                       this->RunAnimatorSanityChecks);
            pMVar2 = this->_controller;
            if (pMVar2 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
              iVar1 = this->_currentSpeedAnimationParameter;
              value = (float)FUN_18058b4a0(&(pMVar2->fields).CurrentMovement,0);
              MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorFloat
                        ((UnityEngine_Animator_o *)pUVar10,iVar1,value,parameterList,
                         this->RunAnimatorSanityChecks);
              pMVar2 = this->_controller;
              if (pMVar2 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
                MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorFloat
                          ((UnityEngine_Animator_o *)pUVar10,
                           this->_xSpeedAnimationParameter,
                           (pMVar2->fields).CurrentMovement.fields.x,parameterList,
                           this->RunAnimatorSanityChecks);
                pMVar2 = this->_controller;
                if (pMVar2 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
                  MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorFloat
                            ((UnityEngine_Animator_o *)pUVar10,
                             this->_ySpeedAnimationParameter,
                             (pMVar2->fields).CurrentMovement.fields.y,parameterList,
                             this->RunAnimatorSanityChecks);
                  pMVar2 = this->_controller;
                  if (pMVar2 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
                    MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorFloat
                              ((UnityEngine_Animator_o *)pUVar10,
                               this->_zSpeedAnimationParameter,
                               (pMVar2->fields).CurrentMovement.fields.z,parameterList,
                               this->RunAnimatorSanityChecks);
                    pMVar4 = this->MovementState;
                    if (pMVar4 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o
                                   *)0x0) {
                      iVar1 = this->_idleAnimationParameter;
                      iVar9 = (*(pMVar4->klass->vtable)._8_get_CurrentState.methodPtr)
                                        (pMVar4,(pMVar4->klass->vtable)._8_get_CurrentState.method);
                      MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
                                ((UnityEngine_Animator_o *)pUVar10,iVar1,iVar9 == 1,parameterList,
                                 this->RunAnimatorSanityChecks);
                      MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorFloat
                                ((UnityEngine_Animator_o *)pUVar10,
                                 this->_randomAnimationParameter,
                                 this->_animatorRandomNumber,parameterList,
                                 this->RunAnimatorSanityChecks);
                      pMVar2 = this->_controller;
                      if (pMVar2 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
                        MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorFloat
                                  ((UnityEngine_Animator_o *)pUVar10,
                                   this->_xVelocityAnimationParameter,
                                   (pMVar2->fields).Velocity.fields.x,parameterList,
                                   this->RunAnimatorSanityChecks);
                        pMVar2 = this->_controller;
                        if (pMVar2 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
                          MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorFloat
                                    ((UnityEngine_Animator_o *)pUVar10,
                                     this->_yVelocityAnimationParameter,
                                     (pMVar2->fields).Velocity.fields.y,parameterList,
                                     this->RunAnimatorSanityChecks);
                          pMVar2 = this->_controller;
                          if (pMVar2 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
                            MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorFloat
                                      ((UnityEngine_Animator_o *)pUVar10,
                                       this->_zVelocityAnimationParameter,
                                       (pMVar2->fields).Velocity.fields.z,parameterList,
                                       this->RunAnimatorSanityChecks);
                            pMVar5 = this->_characterAbilities;
                            if (pMVar5 != (MoreMountains_TopDownEngine_CharacterAbility_array *)0x0)
                            {
                              iVar9 = (int)pMVar5->max_length;
                              if (iVar9 < 1) {
                                return;
                              }
                              while (pMVar5 = this->_characterAbilities,
                                    pMVar5 != (MoreMountains_TopDownEngine_CharacterAbility_array *)
                                              0x0) {
                                if ((uint)pMVar5->max_length <= (uint)uVar12) {
                                  /*IndexOutOfRange*/ THROW();
                                  return;
                                }
                                __this_00 = pMVar5->m_Items[uVar12];
                                if (__this_00 ==
                                    (MoreMountains_TopDownEngine_CharacterAbility_o *)0x0) break;
                                bVar7 = UnityEngine_Behaviour__get_enabled
                                                  ((UnityEngine_Behaviour_o *)__this_00);
                                if ((bVar7) &&
                                   (cVar8 = (*(__this_00->klass->vtable)._5_get_AbilityInitialized.
                                              methodPtr)(__this_00), cVar8 != '\0')) {
                                  (*(__this_00->klass->vtable)._21_UpdateAnimator.methodPtr)
                                            (__this_00);
                                }
                                uVar11 = (uint)uVar12 + 1;
                                uVar12 = (ulonglong)uVar11;
                                if (iVar9 <= (int)uVar11) {
                                  return;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  return;
}


// RVA 0x20b4c40


void MoreMountains_TopDownEngine_Character__RespawnAt
               (MoreMountains_TopDownEngine_Character_o *__this,UnityEngine_Vector3_o *spawnPosition
               ,int32_t facingDirection,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar1;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar2;
  MoreMountains_TopDownEngine_Health_o *pMVar3;
  MoreMountains_TopDownEngine_CharacterPersistence_o *pMVar4;
  MoreMountains_Tools_AIBrain_o *pMVar5;
  code *pcVar6;
  bool bVar7;
  char cVar8;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_GameObject_o *pUVar9;
  UnityEngine_Object_o *pUVar10;
  UnityEngine_Behaviour_o *__this_01;
  UnityEngine_Collider_o *__this_02;
  Il2CppObject *pIVar11;
  UnityEngine_Vector3_Fields UStack_18;
  
  if (cRam0000000184be725f == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation2D>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation3D>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Collider2D>__
                 );
    il2cpp_init_metadata(&Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Collider>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be725f = '\x01';
  }
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    UStack_18.z = (spawnPosition->fields).z;
    UStack_18.x = (spawnPosition->fields).x;
    UStack_18.y = (spawnPosition->fields).y;
    UnityEngine_Transform__set_position
              (__this_00,(UnityEngine_Vector3_o *)&UStack_18);
    pUVar9 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
      bVar7 = UnityEngine_GameObject__get_activeInHierarchy(pUVar9);
      if (!bVar7) {
        pUVar9 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
        if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820b5172;
        UnityEngine_GameObject__SetActive(pUVar9,true);
      }
      pMVar1 = this->ConditionState;
      if (pMVar1 != (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0
         ) {
        (*(pMVar1->klass->vtable)._12_ChangeState.methodPtr)();
        pUVar9 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
        pUVar10 = (UnityEngine_Object_o *)
                  MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                            (pUVar9,
                             _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Collider2D>__
                            );
        bVar7 = UnityEngine_Object__op_Inequality
                          (pUVar10,(UnityEngine_Object_o *)0x0);
        if (bVar7) {
          pUVar9 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
          __this_01 = (UnityEngine_Behaviour_o *)
                      MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                                (pUVar9,
                                 _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Collider2D>__
                                );
          if (__this_01 == (UnityEngine_Behaviour_o *)0x0) goto code_r0x0001820b5172;
          UnityEngine_Behaviour__set_enabled(__this_01,true);
        }
        pUVar9 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
        pUVar10 = (UnityEngine_Object_o *)
                  MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                            (pUVar9,
                             _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Collider>__
                            );
        bVar7 = UnityEngine_Object__op_Inequality
                          (pUVar10,(UnityEngine_Object_o *)0x0);
        if (bVar7) {
          pUVar9 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
          __this_02 = (UnityEngine_Collider_o *)
                      MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                                (pUVar9,
                                 _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Collider>__
                                );
          if (__this_02 == (UnityEngine_Collider_o *)0x0) goto code_r0x0001820b5172;
          UnityEngine_Collider__set_enabled(__this_02,true);
        }
        pMVar2 = this->_controller;
        if (pMVar2 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)pMVar2,true);
          pMVar2 = this->_controller;
          if (pMVar2 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
            (*(pMVar2->klass->vtable)._43_CollisionsOn.methodPtr)
                      (pMVar2,(pMVar2->klass->vtable)._43_CollisionsOn.method);
            pMVar2 = this->_controller;
            if (pMVar2 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
              (*(pMVar2->klass->vtable)._47_Reset.methodPtr)
                        (pMVar2,(pMVar2->klass->vtable)._47_Reset.method);
              (*(__this->klass->vtable)._48_Reset.methodPtr)
                        (__this,(__this->klass->vtable)._48_Reset.method);
              (*(__this->klass->vtable)._46_UnFreeze.methodPtr)(__this);
              pMVar3 = this->CharacterHealth;
              bVar7 = UnityEngine_Object__op_Inequality
                                ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
              if (bVar7) {
                pMVar3 = this->CharacterHealth;
                if (pMVar3 == (MoreMountains_TopDownEngine_Health_o *)0x0)
                goto code_r0x0001820b5172;
                (*(pMVar3->klass->vtable)._15_StoreInitialPosition.methodPtr)();
                pMVar4 = this->_characterPersistence;
                bVar7 = UnityEngine_Object__op_Inequality
                                  ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0);
                if (bVar7) {
                  pMVar4 = this->_characterPersistence;
                  if (pMVar4 == (MoreMountains_TopDownEngine_CharacterPersistence_o *)0x0)
                  goto code_r0x0001820b5172;
                  cVar8 = (*(pMVar4->klass->vtable)._41_get_Initialized.methodPtr)();
                  if (cVar8 != '\0') {
                    pMVar3 = this->CharacterHealth;
                    bVar7 = UnityEngine_Object__op_Inequality
                                      ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
                    if (!bVar7) {
                      return;
                    }
                    pMVar3 = this->CharacterHealth;
                    if (pMVar3 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
                      (*(pMVar3->klass->vtable)._38_UpdateHealthBar.methodPtr)
                                (pMVar3,0,(pMVar3->klass->vtable)._38_UpdateHealthBar.method);
                      return;
                    }
                    goto code_r0x0001820b5172;
                  }
                }
                pMVar3 = this->CharacterHealth;
                if (pMVar3 == (MoreMountains_TopDownEngine_Health_o *)0x0)
                goto code_r0x0001820b5172;
                (*(pMVar3->klass->vtable)._37_ResetHealthToMaxHealth.methodPtr)
                          (pMVar3,(pMVar3->klass->vtable)._37_ResetHealthToMaxHealth.method);
                pMVar3 = this->CharacterHealth;
                if (pMVar3 == (MoreMountains_TopDownEngine_Health_o *)0x0)
                goto code_r0x0001820b5172;
                (*(pMVar3->klass->vtable)._33_Revive.methodPtr)();
              }
              pMVar5 = this->CharacterBrain;
              bVar7 = UnityEngine_Object__op_Inequality
                                ((UnityEngine_Object_o *)pMVar5,(UnityEngine_Object_o *)0x0);
              if (bVar7) {
                pMVar5 = this->CharacterBrain;
                if (pMVar5 == (MoreMountains_Tools_AIBrain_o *)0x0) goto code_r0x0001820b5172;
                UnityEngine_Behaviour__set_enabled
                          ((UnityEngine_Behaviour_o *)pMVar5,true);
              }
              pUVar10 = (UnityEngine_Object_o *)
                        MoreMountains_TopDownEngine_Character__FindAbility<object>
                                  (__this,
                                   _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation2D>__
                                  );
              bVar7 = UnityEngine_Object__op_Inequality
                                (pUVar10,(UnityEngine_Object_o *)0x0);
              if (bVar7) {
                pIVar11 = MoreMountains_TopDownEngine_Character__FindAbility<object>
                                    (__this,
                                     _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation2D>__
                                    );
                if (pIVar11 == (Il2CppObject *)0x0) goto code_r0x0001820b5172;
                *(int32_t *)&pIVar11[0x15].monitor = facingDirection;
                pIVar11 = MoreMountains_TopDownEngine_Character__FindAbility<object>
                                    (__this,
                                     _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation2D>__
                                    );
                if (pIVar11 == (Il2CppObject *)0x0) goto code_r0x0001820b5172;
                (*pIVar11->klass->vtable[0x2d].methodPtr)(pIVar11,facingDirection);
              }
              pUVar10 = (UnityEngine_Object_o *)
                        MoreMountains_TopDownEngine_Character__FindAbility<object>
                                  (__this,
                                   _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation3D>__
                                  );
              bVar7 = UnityEngine_Object__op_Inequality
                                (pUVar10,(UnityEngine_Object_o *)0x0);
              if (!bVar7) {
                return;
              }
              pIVar11 = MoreMountains_TopDownEngine_Character__FindAbility<object>
                                  (__this,
                                   _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation3D>__
                                  );
              if (pIVar11 != (Il2CppObject *)0x0) {
                                                        (*pIVar11->klass->vtable[0x30].methodPtr)
                          (pIVar11,facingDirection,pIVar11->klass->vtable[0x30].method);
                return;
              }
            }
          }
        }
      }
    }
  }
code_r0x0001820b5172:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b4be0


void MoreMountains_TopDownEngine_Character__RespawnAt
               (MoreMountains_TopDownEngine_Character_o *__this,UnityEngine_Transform_o *spawnPoint,
               int32_t facingDirection,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Vector3_o *pUVar2;
  undefined8 uStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  if (spawnPoint != (UnityEngine_Transform_o *)0x0) {
    pUVar2 = UnityEngine_Transform__get_position(&UStack_18,spawnPoint);
    uStack_28._0_4_ = (pUVar2->fields).x;
    uStack_28._4_4_ = (pUVar2->fields).y;
    fStack_20 = (pUVar2->fields).z;
    (*(__this->klass->vtable)._38_RespawnAt.methodPtr)
              (__this,&uStack_28,facingDirection,(__this->klass->vtable)._38_RespawnAt.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b32d0


void MoreMountains_TopDownEngine_Character__FlipAllAbilities
               (MoreMountains_TopDownEngine_Character_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterAbility_array *pMVar1;
  MoreMountains_TopDownEngine_CharacterAbility_o *__this_00;
  code *pcVar2;
  bool bVar3;
  uint uVar4;
  
  pMVar1 = this->_characterAbilities;
  if (pMVar1 != (MoreMountains_TopDownEngine_CharacterAbility_array *)0x0) {
    uVar4 = 0;
    while( true ) {
      if ((int)pMVar1->max_length <= (int)uVar4) {
        return;
      }
      if ((uint)pMVar1->max_length <= uVar4) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      __this_00 = pMVar1->m_Items[(int)uVar4];
      if (__this_00 == (MoreMountains_TopDownEngine_CharacterAbility_o *)0x0) break;
      bVar3 = UnityEngine_Behaviour__get_enabled
                        ((UnityEngine_Behaviour_o *)__this_00);
      if (bVar3) {
        (*(__this_00->klass->vtable)._23_Flip.methodPtr)(__this_00);
      }
      uVar4 = uVar4 + 1;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b5420


void MoreMountains_TopDownEngine_Character__UpdateAnimationRandomNumber
               (MoreMountains_TopDownEngine_Character_o *__this,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = UnityEngine_Random__Range(0.0,1.0);
  this->_animatorRandomNumber = fVar1;
  return;
}


// RVA 0x20b3040


void MoreMountains_TopDownEngine_Character__ChangeCharacterConditionTemporarily
               (MoreMountains_TopDownEngine_Character_o *__this,int32_t newCondition,float duration,
               bool resetControllerForces,bool disableGravity,MethodInfo *method)

{
  UnityEngine_Coroutine_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Coroutine_o *pUVar4;
  ulonglong uVar5;
  bool bVar6;
  
  if (this->_conditionChangeCoroutine != (UnityEngine_Coroutine_o *)0x0) {
    UnityEngine_MonoBehaviour__StopCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this,this->_conditionChangeCoroutine);
  }
  routine = (System_Collections_IEnumerator_o *)
            (*(__this->klass->vtable)._43_ChangeCharacterConditionTemporarilyCo.methodPtr)
                      (__this,(ulonglong)(uint)newCondition,duration,
                       (ulonglong)resetControllerForces,disableGravity,
                       (__this->klass->vtable)._43_ChangeCharacterConditionTemporarilyCo.method);
  pUVar4 = UnityEngine_MonoBehaviour__StartCoroutine
                     ((UnityEngine_MonoBehaviour_o *)__this,routine);
  ppUVar1 = &this->_conditionChangeCoroutine;
  this->_conditionChangeCoroutine = pUVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x20b2fb0


System_Collections_IEnumerator_o *
MoreMountains_TopDownEngine_Character__ChangeCharacterConditionTemporarilyCo
          (MoreMountains_TopDownEngine_Character_o *__this,int32_t newCondition,float duration,
          bool resetControllerForces,bool disableGravity,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184be7260 == '\0') {
    il2cpp_init_metadata(&
                  MoreMountains_TopDownEngine_Character_<ChangeCharacterConditionTemporarilyCo>d__112_TypeInfo
                 );
    cRam0000000184be7260 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_TopDownEngine_Character_<ChangeCharacterConditionTemporarilyCo>d__112_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  *(float *)&__this_00[3].klass = duration;
  *(bool *)((longlong)&__this_00[2].monitor + 5) = disableGravity;
  *(int32_t *)&__this_00[2].monitor = newCondition;
  *(bool *)((longlong)&__this_00[2].monitor + 4) = resetControllerForces;
  return __this_00;
}


// RVA 0x20b5180


void MoreMountains_TopDownEngine_Character__SetCameraDirection
               (MoreMountains_TopDownEngine_Character_o *__this,UnityEngine_Vector3_o *direction,
               MethodInfo *method)

{
  undefined8 uStack_18;
  float fStack_10;
  
  uStack_18._0_4_ = (direction->fields).x;
  uStack_18._4_4_ = (direction->fields).y;
  fStack_10 = (direction->fields).z;
  (*(__this->klass->vtable)._19_set_CameraDirection.methodPtr)
            (uStack_18,&uStack_18,(__this->klass->vtable)._19_set_CameraDirection.method);
  return;
}


// RVA 0x20b34b0


void MoreMountains_TopDownEngine_Character__Freeze
               (MoreMountains_TopDownEngine_Character_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_TopDownController_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar2;
  code *pcVar3;
  float fStack_18;
  float fStack_14;
  undefined4 uStack_10;
  
  pMVar1 = this->_controller;
  if (pMVar1 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
    (*(pMVar1->klass->vtable)._36_SetGravityActive.methodPtr)
              (pMVar1,0,(pMVar1->klass->vtable)._36_SetGravityActive.method);
    pMVar1 = this->_controller;
    if (pMVar1 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
      uStack_10 = 0;
      fStack_18 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
      fStack_14 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
      (*(pMVar1->klass->vtable)._38_SetMovement.methodPtr)
                (pMVar1,&fStack_18,(pMVar1->klass->vtable)._38_SetMovement.method);
      pMVar2 = this->ConditionState;
      if (pMVar2 != (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0
         ) {
                                                (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)
                  (pMVar2,2,(pMVar2->klass->vtable)._12_ChangeState.method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b53c0


void MoreMountains_TopDownEngine_Character__UnFreeze
               (MoreMountains_TopDownEngine_Character_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_TopDownController_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar2;
  code *pcVar3;
  
  pMVar1 = this->_controller;
  if (pMVar1 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
    (*(pMVar1->klass->vtable)._36_SetGravityActive.methodPtr)
              (pMVar1,CONCAT71((int7)((ulonglong)method >> 8),1),
               (pMVar1->klass->vtable)._36_SetGravityActive.method);
    pMVar2 = this->ConditionState;
    if (pMVar2 != (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0)
    {
                                              (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)
                (pMVar2,0,(pMVar2->klass->vtable)._12_ChangeState.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b30e0


void MoreMountains_TopDownEngine_Character__Disable
               (MoreMountains_TopDownEngine_Character_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_TopDownController_o *obj;
  longlong lVar1;
  code *pcVar2;
  
  UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this,false);
  obj = this->_controller;
  if (obj == (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (obj != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
    lVar1 = (obj->fields).super.super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf3048 == (code *)0x0) {
      _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
    }
                                            (*_DAT_184bf3048)(lVar1,0);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b4b40


void MoreMountains_TopDownEngine_Character__Reset
               (MoreMountains_TopDownEngine_Character_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterAbility_array *pMVar1;
  MoreMountains_TopDownEngine_CharacterAbility_o *__this_00;
  code *pcVar2;
  bool bVar3;
  uint uVar4;
  
  this->_spawnDirectionForced = false;
  if ((this->_characterAbilities !=
       (MoreMountains_TopDownEngine_CharacterAbility_array *)0x0) &&
     (pMVar1 = this->_characterAbilities, pMVar1->max_length != 0)) {
    for (uVar4 = 0; (int)uVar4 < (int)pMVar1->max_length; uVar4 = uVar4 + 1) {
      if ((uint)pMVar1->max_length <= uVar4) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      __this_00 = pMVar1->m_Items[(int)uVar4];
      if (__this_00 == (MoreMountains_TopDownEngine_CharacterAbility_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      bVar3 = UnityEngine_Behaviour__get_enabled
                        ((UnityEngine_Behaviour_o *)__this_00);
      if (bVar3) {
        (*(__this_00->klass->vtable)._24_ResetAbility.methodPtr)(__this_00);
      }
    }
  }
  return;
}


// RVA 0x20b49a0


void MoreMountains_TopDownEngine_Character__OnRevive
               (MoreMountains_TopDownEngine_Character_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_AIBrain_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  
  pMVar1 = this->CharacterBrain;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    return;
  }
  pMVar1 = this->CharacterBrain;
  if (pMVar1 != (MoreMountains_Tools_AIBrain_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pMVar1,true);
    pMVar1 = this->CharacterBrain;
    if (pMVar1 != (MoreMountains_Tools_AIBrain_o *)0x0) {
      (*(pMVar1->klass->vtable)._17_ResetBrain.methodPtr)
                (pMVar1,(pMVar1->klass->vtable)._17_ResetBrain.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b42a0


void MoreMountains_TopDownEngine_Character__OnDeath
               (MoreMountains_TopDownEngine_Character_o *__this,
               MoreMountains_TopDownEngine_Health_o *health,MethodInfo *method)

{
  MoreMountains_Tools_AIBrain_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  
  pMVar1 = this->CharacterBrain;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pMVar1 = this->CharacterBrain;
    if (pMVar1 == (MoreMountains_Tools_AIBrain_o *)0x0) goto code_r0x0001820b437f;
    (*(pMVar1->klass->vtable)._12_TransitionToState.methodPtr)();
    pMVar1 = this->CharacterBrain;
    if (pMVar1 == (MoreMountains_Tools_AIBrain_o *)0x0) goto code_r0x0001820b437f;
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pMVar1,false);
  }
  pMVar2 = this->MovementState;
  if (pMVar2 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
    iVar5 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
    if (iVar5 != 0xd) {
      pMVar2 = this->MovementState;
      if (pMVar2 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)
      goto code_r0x0001820b437f;
      (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)
                (pMVar2,1,(pMVar2->klass->vtable)._12_ChangeState.method);
    }
    return;
  }
code_r0x0001820b437f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b46c0


void MoreMountains_TopDownEngine_Character__OnEnable
               (MoreMountains_TopDownEngine_Character_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *pMVar1;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *a;
  MoreMountains_TopDownEngine_Health_OnHitDelegate_o *a_00;
  code *pcVar2;
  bool bVar3;
  System_Delegate_o *pSVar4;
  MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *pMVar5;
  MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *pMVar6;
  MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *pMVar7;
  MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *pMVar8;
  
  if (this->_onRegisteredToEvents == false) {
    pMVar1 = this->CharacterHealth;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar3) {
      pMVar1 = this->CharacterHealth;
      if (pMVar1 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
        pMVar6 = (pMVar1->fields).OnRevive;
        pSVar4 = (System_Delegate_o *)
                 func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnReviveDelegate_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        pMVar5 = (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)
                 System_Delegate__Combine((System_Delegate_o *)pMVar6,pSVar4);
        pMVar8 = (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0;
        pMVar6 = pMVar8;
        if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0) {
          (pMVar1->fields).OnRevive = (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0;
        }
        else {
          pMVar7 = pMVar8;
          if (pMVar5->klass == MoreMountains_TopDownEngine_Health_OnReviveDelegate_TypeInfo) {
            pMVar7 = pMVar5;
          }
          if (pMVar7 == (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0) {
            FUN_18044ee50(pMVar5);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          (pMVar1->fields).OnRevive = pMVar7;
          if (pMVar5->klass == MoreMountains_TopDownEngine_Health_OnReviveDelegate_TypeInfo) {
            pMVar6 = pMVar5;
          }
          if (pMVar6 == (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0) {
            FUN_18044ee50(pMVar5,MoreMountains_TopDownEngine_Health_OnReviveDelegate_TypeInfo);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        func_0x00018044ee10(&(pMVar1->fields).OnRevive,pMVar6);
        pMVar1 = this->CharacterHealth;
        if (pMVar1 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
          a = (pMVar1->fields).OnDeath;
          pSVar4 = (System_Delegate_o *)
                   func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
          System_Threading_ParameterizedThreadStart___ctor();
          pMVar5 = (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)
                   System_Delegate__Combine((System_Delegate_o *)a,pSVar4);
          pMVar6 = pMVar8;
          if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0) {
            (pMVar1->fields).OnDeath = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
          }
          else {
            pMVar7 = pMVar8;
            if ((MoreMountains_TopDownEngine_Health_OnDeathDelegate_c *)pMVar5->klass ==
                MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
              pMVar7 = pMVar5;
            }
            if (pMVar7 == (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0) {
              FUN_18044ee50(pMVar5);
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            (pMVar1->fields).OnDeath =
                 (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)pMVar7;
            if ((MoreMountains_TopDownEngine_Health_OnDeathDelegate_c *)pMVar5->klass ==
                MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
              pMVar6 = pMVar5;
            }
            if (pMVar6 == (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0) {
              FUN_18044ee50(pMVar5,MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          func_0x00018044ee10(&(pMVar1->fields).OnDeath,pMVar6);
          pMVar1 = this->CharacterHealth;
          if (pMVar1 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
            a_00 = (pMVar1->fields).OnHit;
            pSVar4 = (System_Delegate_o *)
                     func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnHitDelegate_TypeInfo);
            Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
            pMVar6 = (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)
                     System_Delegate__Combine((System_Delegate_o *)a_00,pSVar4);
            if (pMVar6 == (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0) {
              (pMVar1->fields).OnHit = (MoreMountains_TopDownEngine_Health_OnHitDelegate_o *)0x0;
            }
            else {
              pMVar5 = pMVar8;
              if ((MoreMountains_TopDownEngine_Health_OnHitDelegate_c *)pMVar6->klass ==
                  MoreMountains_TopDownEngine_Health_OnHitDelegate_TypeInfo) {
                pMVar5 = pMVar6;
              }
              if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0) {
                FUN_18044ee50(pMVar6);
                pcVar2 = (code *)swi(3);
                (*pcVar2)();
                return;
              }
              (pMVar1->fields).OnHit = (MoreMountains_TopDownEngine_Health_OnHitDelegate_o *)pMVar5;
              if ((MoreMountains_TopDownEngine_Health_OnHitDelegate_c *)pMVar6->klass ==
                  MoreMountains_TopDownEngine_Health_OnHitDelegate_TypeInfo) {
                pMVar8 = pMVar6;
              }
              if (pMVar8 == (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0) {
                FUN_18044ee50(pMVar6);
                pcVar2 = (code *)swi(3);
                (*pcVar2)();
                return;
              }
            }
            func_0x00018044ee10(&(pMVar1->fields).OnHit,pMVar8);
            this->_onRegisteredToEvents = true;
            return;
          }
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x20b4390


void MoreMountains_TopDownEngine_Character__OnDestroy
               (MoreMountains_TopDownEngine_Character_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_TopDownEngine_Health_o *pMVar3;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar4;
  code *pcVar5;
  bool bVar6;
  System_Delegate_o *value;
  MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *pMVar7;
  MoreMountains_TopDownEngine_Health_OnReviveDelegate_o **ppMVar8;
  MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *pMVar9;
  ulonglong uVar10;
  
  pMVar3 = this->CharacterHealth;
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    pMVar3 = this->CharacterHealth;
    if (pMVar3 == (MoreMountains_TopDownEngine_Health_o *)0x0) {
code_r0x0001820b467b:
      /*NullRef*/ THROW();
      return;
    }
    pMVar7 = (pMVar3->fields).OnRevive;
    value = (System_Delegate_o *)
            func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnReviveDelegate_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar7 = (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)
             System_Delegate__Remove((System_Delegate_o *)pMVar7,value);
    if (pMVar7 == (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0) {
      (pMVar3->fields).OnRevive = (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0;
    }
    else {
      pMVar9 = (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0;
      if (pMVar7->klass == MoreMountains_TopDownEngine_Health_OnReviveDelegate_TypeInfo) {
        pMVar9 = pMVar7;
      }
      if (pMVar9 == (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0) {
        FUN_18044ee50(pMVar7);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      (pMVar3->fields).OnRevive = pMVar9;
      pMVar9 = (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0;
      if (pMVar7->klass == MoreMountains_TopDownEngine_Health_OnReviveDelegate_TypeInfo) {
        pMVar9 = pMVar7;
      }
      if (pMVar9 == (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0) {
        FUN_18044ee50(pMVar7,MoreMountains_TopDownEngine_Health_OnReviveDelegate_TypeInfo);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
    }
    ppMVar8 = &(pMVar3->fields).OnRevive;
  }
  else {
    pMVar4 = this->MovementState;
    if (pMVar4 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)
    goto code_r0x0001820b467b;
    (pMVar4->fields).OnStateChange =
         (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0;
    func_0x00018044ee10(&(pMVar4->fields).OnStateChange,0);
    ppMVar8 = (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o **)
              &this->MovementState;
    this->MovementState =
         (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0;
  }
  if (_DAT_184bfa5b8 != 0) {
    uVar10 = (ulonglong)((uint)((ulonglong)ppMVar8 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar10 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar10 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar2 == *puVar1;
      if (bVar6) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppMVar8 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x20b5950


void MoreMountains_TopDownEngine_Character___ctor
               (MoreMountains_TopDownEngine_Character_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->CharacterType = 1;
  this->PlayerID = _Str_;
  func_0x00018044ee10(&this->PlayerID,_Str_);
  this->UseDefaultMecanim = true;
  this->DisableAnimatorLogs = true;
  this->SendStateChangeEvents = true;
  this->OptimizeForMobile = true;
  return;
}


