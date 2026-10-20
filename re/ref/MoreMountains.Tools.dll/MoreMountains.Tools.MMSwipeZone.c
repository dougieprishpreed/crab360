// RVA 0x201c420


void MoreMountains_Tools_MMSwipeZone__Swipe
               (MoreMountains_Tools_MMSwipeZone_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  MoreMountains_Tools_MMSwipeEvent_o aMStack_48 [2];
  
  aMStack_48[0].fields.SwipeOrigin.fields.x = this->_firstTouchPosition.fields.x;
  aMStack_48[0].fields.SwipeLength = this->_length;
  aMStack_48[0].fields.SwipeDestination.fields.x = this->_destination.fields.x;
  aMStack_48[0].fields.SwipeOrigin.fields.y = this->_firstTouchPosition.fields.y;
  aMStack_48[0].fields.SwipeDuration =
       this->_swipeEndedAt - this->_swipeStartedAt;
  aMStack_48[0].fields.SwipeDestination.fields.y = this->_destination.fields.y;
  aMStack_48[0].fields.SwipeAngle = this->_angle;
  aMStack_48[0].fields.SwipeDirection = this->_swipeDirection;
  uVar4 = aMStack_48[0].fields._24_8_;
  uVar3 = aMStack_48[0].fields._16_8_;
  uVar2 = aMStack_48[0].fields._8_8_;
  uVar1 = aMStack_48[0].fields._0_8_;
  MoreMountains_Tools_MMEventManager__TriggerEvent<MMFadeInEvent>
            (aMStack_48,_Method_MoreMountains_Tools_MMEventManager_TriggerEvent<MMSwipeEvent>__);
  if (this->ZoneSwiped != (MoreMountains_Tools_SwipeEvent_o *)0x0) {
    aMStack_48[0].fields._0_8_ = uVar1;
    aMStack_48[0].fields._8_8_ = uVar2;
    aMStack_48[0].fields._16_8_ = uVar3;
    aMStack_48[0].fields._24_8_ = uVar4;
    UnityEngine_Events_UnityEvent<MMSwipeEvent>__Invoke
              ((UnityEngine_Events_UnityEvent_MMSwipeEvent__o *)this->ZoneSwiped,
               aMStack_48,_Method_UnityEngine_Events_UnityEvent<MMSwipeEvent>_Invoke__);
  }
  return;
}


// RVA 0x201c400


void MoreMountains_Tools_MMSwipeZone__Press
               (MoreMountains_Tools_MMTouchButton_o *__this,MethodInfo *method)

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
  
  if (this->ButtonReleased == (UnityEngine_Events_UnityEvent_o *)0x0) {
    return;
  }
  unityEventBase = this->ButtonReleased;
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


// RVA 0x201c150


void MoreMountains_Tools_MMSwipeZone__OnPointerDown
               (MoreMountains_Tools_MMSwipeZone_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *data,MethodInfo *method)

{
  UnityEngine_InputSystem_Mouse_o *pUVar1;
  UnityEngine_InputSystem_InputControl_Vector2__o *__this_00;
  code *pcVar2;
  UnityEngine_Vector2_o UVar3;
  float fVar4;
  float fStackX_24;
  
  pUVar1 = UnityEngine_InputSystem_Mouse_TypeInfo->static_fields->_current_k__BackingField;
  if ((pUVar1 != (UnityEngine_InputSystem_Mouse_o *)0x0) &&
     (__this_00 = (UnityEngine_InputSystem_InputControl_Vector2__o *)
                  (pUVar1->fields).super.super.m_Description.fields.m_Serial,
     __this_00 != (UnityEngine_InputSystem_InputControl_Vector2__o *)0x0)) {
    UVar3 = UnityEngine_InputSystem_InputControl<Vector2>__ReadValue
                      (__this_00,_Method_UnityEngine_InputSystem_InputControl<Vector2>_ReadValue__);
    fStackX_24 = UVar3.fields.y;
    this->_firstTouchPosition.fields.y = fStackX_24;
    this->_firstTouchPosition.fields.x = UVar3.fields.x;
    fVar4 = UnityEngine_Time__get_unscaledTime();
    this->_swipeStartedAt = fVar4;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x201c230


void MoreMountains_Tools_MMSwipeZone__OnPointerUp
               (MoreMountains_Tools_MMSwipeZone_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *data,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  UnityEngine_InputSystem_Mouse_o *pUVar3;
  UnityEngine_InputSystem_InputControl_Vector2__o *__this_00;
  MoreMountains_Tools_MMSwipeZone_c *pMVar4;
  code *pcVar5;
  UnityEngine_Vector2_Fields vectorA;
  int32_t iVar6;
  UnityEngine_Vector2_o UVar7;
  float fVar8;
  float fStackX_c;
  
  iVar6 = UnityEngine_Time__get_frameCount();
  if ((float)iVar6 != this->_lastPointerUpAt) {
    pUVar3 = UnityEngine_InputSystem_Mouse_TypeInfo->static_fields->_current_k__BackingField;
    if ((pUVar3 == (UnityEngine_InputSystem_Mouse_o *)0x0) ||
       (__this_00 = (UnityEngine_InputSystem_InputControl_Vector2__o *)
                    (pUVar3->fields).super.super.m_Description.fields.m_Serial,
       __this_00 == (UnityEngine_InputSystem_InputControl_Vector2__o *)0x0)) {
      /*NullRef*/ THROW();
      return;
    }
    UVar7 = UnityEngine_InputSystem_InputControl<Vector2>__ReadValue
                      (__this_00,_Method_UnityEngine_InputSystem_InputControl<Vector2>_ReadValue__);
    fStackX_c = UVar7.fields.y;
    this->_destination.fields.x = UVar7.fields.x;
    fVar8 = this->_firstTouchPosition.fields.x;
    this->_destination.fields.y = fStackX_c;
    fVar2 = this->_firstTouchPosition.fields.y;
    this->_deltaSwipe.fields.x = UVar7.fields.x - fVar8;
    this->_deltaSwipe.fields.y = fStackX_c - fVar2;
    fVar8 = (float)FUN_1805f20b0(&this->_deltaSwipe,0);
    pfVar1 = &this->MinimalSwipeLength;
    this->_length = fVar8;
    if (*pfVar1 <= fVar8 && fVar8 != *pfVar1) {
      vectorA = this->_deltaSwipe.fields;
      fVar8 = MoreMountains_Tools_MMMaths__AngleBetween
                        ((UnityEngine_Vector2_o)vectorA,
                         (UnityEngine_Vector2_o)
                         (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields);
      pMVar4 = __this->klass;
      this->_angle = fVar8;
      iVar6 = (*(pMVar4->vtable)._14_AngleToSwipeDirection.methodPtr)();
      this->_swipeDirection = iVar6;
      fVar8 = UnityEngine_Time__get_unscaledTime();
      pMVar4 = __this->klass;
      this->_swipeEndedAt = fVar8;
      (*(pMVar4->vtable)._8_Swipe.methodPtr)(__this,(pMVar4->vtable)._8_Swipe.method);
    }
    fVar8 = (float)FUN_1805f20b0(&this->_deltaSwipe,0);
    if (fVar8 < this->MaximumPressLength) {
      (*(__this->klass->vtable)._9_Press.methodPtr)(__this,(__this->klass->vtable)._9_Press.method);
    }
    iVar6 = UnityEngine_Time__get_frameCount();
    this->_lastPointerUpAt = (float)iVar6;
  }
  return;
}


// RVA 0x201c1f0


void MoreMountains_Tools_MMSwipeZone__OnPointerEnter
               (MoreMountains_Tools_MMSwipeZone_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *data,MethodInfo *method)

{
  if (this->MouseMode == false) {
                                            (*(__this->klass->vtable)._10_OnPointerDown.methodPtr)
              (__this,data,(__this->klass->vtable)._10_OnPointerDown.method);
    return;
  }
  return;
}


// RVA 0x201c210


void MoreMountains_Tools_MMSwipeZone__OnPointerExit
               (MoreMountains_Tools_MMSwipeZone_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *data,MethodInfo *method)

{
  if (this->MouseMode == false) {
                                            (*(__this->klass->vtable)._11_OnPointerUp.methodPtr)
              (__this,data,(__this->klass->vtable)._11_OnPointerUp.method);
    return;
  }
  return;
}


// RVA 0x201c0f0


int32_t MoreMountains_Tools_MMSwipeZone__AngleToSwipeDirection
                  (MoreMountains_Tools_MMSwipeZone_o *__this,float angle,MethodInfo *method)

{
  if ((45.0 <= angle) && (angle < 315.0)) {
    if ((45.0 <= angle) && (angle < 135.0)) {
      return 0;
    }
    if ((135.0 <= angle) && (angle < 225.0)) {
      return 2;
    }
    if ((225.0 <= angle) && (angle < 315.0)) {
      return 1;
    }
  }
  return 3;
}


// RVA 0x201c530


void MoreMountains_Tools_MMSwipeZone___ctor
               (MoreMountains_Tools_MMSwipeZone_o *__this,MethodInfo *method)

{
  this->MinimalSwipeLength = 50.0;
  this->MaximumPressLength = 10.0;
  return;
}


