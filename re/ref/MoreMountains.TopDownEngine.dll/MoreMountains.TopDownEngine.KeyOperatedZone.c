// RVA 0x20d98e0


void MoreMountains_TopDownEngine_KeyOperatedZone__Start
               (MoreMountains_TopDownEngine_KeyOperatedZone_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  System_Collections_Generic_List_int__o *__this_00;
  ulonglong uVar4;
  bool bVar5;
  
  __this_00 = (System_Collections_Generic_List_int__o *)
              func_0x00018044fd60(System_Collections_Generic_List<int>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<int>__ctor__);
  ppSVar1 = &this->_keyList;
  this->_keyList = __this_00;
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


// RVA 0x20d9870


void MoreMountains_TopDownEngine_KeyOperatedZone__OnTriggerEnter2D
               (MoreMountains_TopDownEngine_KeyOperatedZone_o *__this,
               UnityEngine_Collider_o *collider,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *pUVar2;
  
  if (collider != (UnityEngine_Collider_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)collider);
    this->_collidingObject = pUVar2;
    func_0x00018044ee10(&this->_collidingObject);
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)collider);
                                            (*(__this->klass->vtable)._28_TriggerEnter.methodPtr)
              (__this,pUVar2,(__this->klass->vtable)._28_TriggerEnter.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d9960


void MoreMountains_TopDownEngine_KeyOperatedZone__TriggerButtonAction
               (MoreMountains_TopDownEngine_KeyOperatedZone_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_GameObject_o *this;
  code *pcVar2;
  char cVar3;
  bool bVar4;
  MoreMountains_TopDownEngine_Character_o *__this_00;
  UnityEngine_Object_o *pUVar5;
  longlong *plVar6;
  System_Collections_Generic_List_int__o *pSVar7;
  
  if (cRam0000000184be73b5 == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterInventory>__);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Character>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_get_Count__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be73b5 = '\x01';
  }
  cVar3 = (*(__this->klass->vtable)._31_CheckNumberOfUses.methodPtr)(__this);
  if (cVar3 == '\0') {
                                            (*(__this->klass->vtable)._19_PromptError.methodPtr)
              (__this,(__this->klass->vtable)._19_PromptError.method);
    return;
  }
  pUVar5 = (UnityEngine_Object_o *)this->_collidingObject;
  bVar4 = UnityEngine_Object__op_Equality(pUVar5,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    return;
  }
  if (this->RequiresKey != bVar4) {
    this = this->_collidingObject;
    __this_00 = (MoreMountains_TopDownEngine_Character_o *)
                MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                          (this,
                           _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Character>__
                          );
    if (__this_00 == (MoreMountains_TopDownEngine_Character_o *)0x0) {
      pUVar5 = (UnityEngine_Object_o *)0x0;
    }
    else {
      pUVar5 = (UnityEngine_Object_o *)
               MoreMountains_TopDownEngine_Character__FindAbility<object>
                         (__this_00,
                          _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterInventory>__
                         );
    }
    bVar4 = UnityEngine_Object__op_Equality(pUVar5,(UnityEngine_Object_o *)0x0);
    if (bVar4) {
                                              (*(__this->klass->vtable)._19_PromptError.methodPtr)
                (__this,(__this->klass->vtable)._19_PromptError.method);
      return;
    }
    pSVar7 = this->_keyList;
    if (pSVar7 != (System_Collections_Generic_List_int__o *)0x0) {
      piVar1 = &(pSVar7->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar7->fields)._size = 0;
      if ((pUVar5 != (UnityEngine_Object_o *)0x0) &&
         (plVar6 = (longlong *)
                   (*(code *)pUVar5->klass[2]._2.typeHierarchy)
                             (pUVar5,pUVar5->klass[2]._2.unity_user_data), plVar6 != (longlong *)0x0
         )) {
        pSVar7 = (System_Collections_Generic_List_int__o *)
                 (**(code **)(*plVar6 + 0x2d8))
                           (plVar6,this->KeyID,*(undefined8 *)(*plVar6 + 0x2e0));
        this->_keyList = pSVar7;
        func_0x00018044ee10(&this->_keyList);
        pSVar7 = this->_keyList;
        if (pSVar7 != (System_Collections_Generic_List_int__o *)0x0) {
          if ((pSVar7->fields)._size == 0) {
            (*(__this->klass->vtable)._19_PromptError.methodPtr)
                      (__this,(__this->klass->vtable)._19_PromptError.method);
            return;
          }
          MoreMountains_TopDownEngine_ButtonActivated__TriggerButtonAction
                    ((MoreMountains_TopDownEngine_ButtonActivated_o *)__this);
          plVar6 = (longlong *)
                   (*(code *)pUVar5->klass[2]._2.typeHierarchy)
                             (pUVar5,pUVar5->klass[2]._2.unity_user_data);
          if (plVar6 != (longlong *)0x0) {
            (**(code **)(*plVar6 + 0x368))
                      (plVar6,this->KeyID,*(undefined8 *)(*plVar6 + 0x370));
            goto code_r0x0001820d9b55;
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
code_r0x0001820d9b55:
  (*(__this->klass->vtable)._34_TriggerKeyAction.methodPtr)
            (__this,(__this->klass->vtable)._34_TriggerKeyAction.method);
                                          (*(__this->klass->vtable)._18_ActivateZone.methodPtr)
            (__this,(__this->klass->vtable)._18_ActivateZone.method);
  return;
}


// RVA 0x20d9be0


void MoreMountains_TopDownEngine_KeyOperatedZone__TriggerKeyAction
               (MoreMountains_TopDownEngine_KeyOperatedZone_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  int32_t length;
  UnityEngine_Events_UnityEvent_o *unityEventBase;
  UnityEngine_Events_PersistentCallGroup_o *__this_00;
  UnityEngine_Events_InvokableCallList_o *pUVar3;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar4;
  System_Collections_Generic_List_object__o *pSVar5;
  code *pcVar6;
  UnityEngine_Events_InvokableCall_o *pUVar7;
  Il2CppObject *pIVar8;
  System_Object_array *pSVar9;
  int index;
  
  if (this->KeyAction == (UnityEngine_Events_UnityEvent_o *)0x0) {
    return;
  }
  unityEventBase = this->KeyAction;
  if ((unityEventBase->fields).super.m_CallsDirty != false) {
    __this_00 = (unityEventBase->fields).super.m_PersistentCalls;
    if (__this_00 == (UnityEngine_Events_PersistentCallGroup_o *)0x0) goto LAB_1834bb928;
    UnityEngine_Events_PersistentCallGroup__Initialize
              (__this_00,(unityEventBase->fields).super.m_Calls,
               (UnityEngine_Events_UnityEventBase_o *)unityEventBase);
    (unityEventBase->fields).super.m_CallsDirty = false;
  }
  pUVar3 = (unityEventBase->fields).super.m_Calls;
  if (pUVar3 == (UnityEngine_Events_InvokableCallList_o *)0x0) goto LAB_1834bb928;
  if ((pUVar3->fields).m_NeedsUpdate != false) {
    pSVar4 = (pUVar3->fields).m_ExecutingCalls;
    if (pSVar4 == (System_Collections_Generic_List_BaseInvokableCall__o *)0x0) goto LAB_1834bb928;
    length = (pSVar4->fields)._size;
    piVar1 = &(pSVar4->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar4->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,length);
    }
    pSVar5 = (System_Collections_Generic_List_object__o *)(pUVar3->fields).m_ExecutingCalls;
    if (pSVar5 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1834bb928;
    System_Collections_Generic_List<object>__AddRange
              (pSVar5,(System_Collections_Generic_IEnumerable_T__o *)
                      (pUVar3->fields).m_PersistentCalls,
               _Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
    pSVar5 = (System_Collections_Generic_List_object__o *)(pUVar3->fields).m_ExecutingCalls;
    if (pSVar5 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1834bb928;
    System_Collections_Generic_List<object>__AddRange
              (pSVar5,(System_Collections_Generic_IEnumerable_T__o *)(pUVar3->fields).m_RuntimeCalls
               ,_Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
    (pUVar3->fields).m_NeedsUpdate = false;
  }
  pSVar5 = (System_Collections_Generic_List_object__o *)(pUVar3->fields).m_ExecutingCalls;
  if (pSVar5 != (System_Collections_Generic_List_object__o *)0x0) {
    index = 0;
LAB_1834bb800:
    do {
      if ((pSVar5->fields)._size <= index) {
        return;
      }
      pUVar7 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar7 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar7->klass->_2).naturalAligment) &&
           ((pUVar7->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar7);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pUVar7 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar7 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar7->klass->_2).naturalAligment) &&
           ((pUVar7->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar7);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if ((unityEventBase->fields).m_InvokeArray == (System_Object_array *)0x0) {
        pSVar9 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,0);
        (unityEventBase->fields).m_InvokeArray = pSVar9;
        func_0x00018044ee10(&(unityEventBase->fields).m_InvokeArray,pSVar9);
      }
      if (pIVar8 == (Il2CppObject *)0x0) break;
      (*pIVar8->klass->vtable[4].methodPtr)
                (pIVar8,(unityEventBase->fields).m_InvokeArray,pIVar8->klass->vtable[4].method);
      index = index + 1;
    } while( true );
  }
LAB_1834bb928:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d9c00


void MoreMountains_TopDownEngine_KeyOperatedZone___ctor
               (MoreMountains_TopDownEngine_KeyOperatedZone_o *__this,MethodInfo *method)

{
  float fVar1;
  MoreMountains_Tools_MMColors_StaticFields *pMVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  UnityEngine_LayerMask_o UVar8;
  UnityEngine_InputSystem_InputAction_o *__this_00;
  UnityEngine_InputSystem_InputActionProperty_Fields UStack_28;
  
  this->RequiresKey = true;
  this->super.ButtonActivatedRequirement = 2;
  this->super.RequiresPlayerType = true;
  this->super.RequiresButtonActivationAbility = true;
  this->super.Activable = true;
  this->super.AutoActivationDelayResetsOnExit = true;
  this->super.ShouldUpdateState = true;
  this->super.OnlyOneActivationAtOnce = true;
  UVar8 = UnityEngine_UIElements_EasingFunction__op_Implicit(-1);
  this->super.TargetLayerMask.fields.m_Mask = (int32_t)UVar8.fields.m_Mask;
  this->super.UnlimitedActivations = true;
  __this_00 = (UnityEngine_InputSystem_InputAction_o *)
              func_0x00018044fd60(UnityEngine_InputSystem_InputAction_TypeInfo);
  UnityEngine_InputSystem_InputAction___ctor
            (__this_00,_Str_ButtonActivatedAction,1,_Str_Keyboard_space,_Str_Press_behavior_2_,
             (System_String_o *)0x0,(System_String_o *)0x0);
  UStack_28.m_Reference = (UnityEngine_InputSystem_InputActionReference_o *)0x0;
  UStack_28.m_UseReference = false;
  UStack_28._1_7_ = 0;
  UStack_28.m_Action = (UnityEngine_InputSystem_InputAction_o *)0x0;
  UnityEngine_InputSystem_InputActionProperty___ctor
            ((UnityEngine_InputSystem_InputActionProperty_o *)&UStack_28,__this_00,(MethodInfo *)0x0
            );
  uVar7 = UStack_28._0_8_;
  this->super.InputSystemAction.fields.m_UseReference = UStack_28.m_UseReference;
  *(undefined3 *)&this->super.InputSystemAction.fields.field_0x1 = UStack_28._1_3_;
  *(undefined4 *)&this->super.InputSystemAction.fields.field_0x4 = UStack_28._4_4_;
  *(undefined4 *)&this->super.InputSystemAction.fields.m_Action =
       UStack_28.m_Action._0_4_;
  *(undefined4 *)((longlong)&this->super.InputSystemAction.fields.m_Action + 4) =
       UStack_28.m_Action._4_4_;
  this->super.InputSystemAction.fields.m_Reference = UStack_28.m_Reference;
  UStack_28._0_8_ = uVar7;
  func_0x00018044ee10(&this->super.InputSystemAction.fields.m_Action,0);
  this->super.UseVisualPrompt = true;
  this->super.ButtonPromptText = _Str_A;
  func_0x00018044ee10(&this->super.ButtonPromptText,_Str_A);
  if (*(int *)&(MoreMountains_Tools_MMColors_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMColors_TypeInfo);
  }
  pMVar2 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  fVar1 = (pMVar2->LawnGreen).fields.g;
  fVar4 = (pMVar2->LawnGreen).fields.b;
  fVar5 = (pMVar2->LawnGreen).fields.a;
  this->super.ButtonPromptColor.fields.r = (pMVar2->LawnGreen).fields.r;
  this->super.ButtonPromptColor.fields.g = fVar1;
  this->super.ButtonPromptColor.fields.b = fVar4;
  this->super.ButtonPromptColor.fields.a = fVar5;
  pMVar2 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  fVar1 = (pMVar2->White).fields.r;
  fVar4 = (pMVar2->White).fields.g;
  fVar5 = (pMVar2->White).fields.b;
  fVar6 = (pMVar2->White).fields.a;
  this->super.AlwaysShowPrompt = true;
  this->super.ShowPromptWhenColliding = true;
  this->super.ButtonPromptTextColor.fields.r = fVar1;
  this->super.ButtonPromptTextColor.fields.g = fVar4;
  this->super.ButtonPromptTextColor.fields.b = fVar5;
  this->super.ButtonPromptTextColor.fields.a = fVar6;
  pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar4 = (pUVar3->zeroVector).fields.y;
  fVar1 = (pUVar3->zeroVector).fields.z;
  this->super.PromptRelativePosition.fields.x = (pUVar3->zeroVector).fields.x;
  this->super.PromptRelativePosition.fields.y = fVar4;
  this->super.PromptRelativePosition.fields.z = fVar1;
  pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar4 = (pUVar3->zeroVector).fields.y;
  fVar1 = (pUVar3->zeroVector).fields.z;
  this->super.PromptRotation.fields.x = (pUVar3->zeroVector).fields.x;
  this->super.PromptRotation.fields.y = fVar4;
  this->super.PromptRotation.fields.z = fVar1;
  ExampleSceneManagerController___ctor
            ((Unity_Services_Core_Components_ServicesBehaviour_o *)__this);
  return;
}


