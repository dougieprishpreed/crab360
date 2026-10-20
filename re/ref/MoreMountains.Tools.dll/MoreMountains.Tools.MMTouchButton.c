// RVA 0x201d960


bool MoreMountains_Tools_MMTouchButton__get_ReturnToInitialSpriteAutomatically
               (MoreMountains_Tools_MMTouchButton_o *__this,MethodInfo *method)

{
  return this->_ReturnToInitialSpriteAutomatically_k__BackingField;
}


// RVA 0x201da20


void MoreMountains_Tools_MMTouchButton__set_ReturnToInitialSpriteAutomatically
               (MoreMountains_Tools_MMTouchButton_o *__this,bool value,MethodInfo *method)

{
  this->_ReturnToInitialSpriteAutomatically_k__BackingField = value;
  return;
}


// RVA 0x201d8b0


void MoreMountains_Tools_MMTouchButton__add_ButtonStateChange
               (MoreMountains_Tools_MMTouchButton_o *__this,
               System_Action_PointerEventData_FramePressState__PointerEventData__o *value,
               MethodInfo *method)

{
  code *pcVar1;
  System_Action_PointerEventData_FramePressState__PointerEventData__c *pSVar2;
  System_Delegate_o *pSVar3;
  System_Delegate_o *pSVar4;
  System_Action_PointerEventData_FramePressState__PointerEventData__o *pSVar5;
  System_Action_PointerEventData_FramePressState__PointerEventData__o *a;
  bool bVar6;
  
  a = this->ButtonStateChange;
  do {
    pSVar3 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value);
    pSVar2 = System_Action<PointerEventData_FramePressState__PointerEventData>_TypeInfo;
    pSVar4 = pSVar3;
    if (pSVar3 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)
               func_0x00018044ee30(pSVar3,
                                   System_Action<PointerEventData_FramePressState__PointerEventData>_TypeInfo
                                  );
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar3,pSVar2);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar5 = (System_Action_PointerEventData_FramePressState__PointerEventData__o *)
             FUN_180448e20(&this->ButtonStateChange,pSVar4);
    bVar6 = pSVar5 != a;
    a = pSVar5;
  } while (bVar6);
  return;
}


// RVA 0x201d970


void MoreMountains_Tools_MMTouchButton__remove_ButtonStateChange
               (MoreMountains_Tools_MMTouchButton_o *__this,
               System_Action_PointerEventData_FramePressState__PointerEventData__o *value,
               MethodInfo *method)

{
  code *pcVar1;
  System_Action_PointerEventData_FramePressState__PointerEventData__c *pSVar2;
  System_Delegate_o *pSVar3;
  System_Delegate_o *pSVar4;
  System_Action_PointerEventData_FramePressState__PointerEventData__o *pSVar5;
  System_Action_PointerEventData_FramePressState__PointerEventData__o *source;
  bool bVar6;
  
  source = this->ButtonStateChange;
  do {
    pSVar3 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value);
    pSVar2 = System_Action<PointerEventData_FramePressState__PointerEventData>_TypeInfo;
    pSVar4 = pSVar3;
    if (pSVar3 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)
               func_0x00018044ee30(pSVar3,
                                   System_Action<PointerEventData_FramePressState__PointerEventData>_TypeInfo
                                  );
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar3,pSVar2);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar5 = (System_Action_PointerEventData_FramePressState__PointerEventData__o *)
             FUN_180448e20(&this->ButtonStateChange,pSVar4);
    bVar6 = pSVar5 != source;
    source = pSVar5;
  } while (bVar6);
  return;
}


// RVA 0x201c9e0


void MoreMountains_Tools_MMTouchButton__Initialization
               (MoreMountains_Tools_MMTouchButton_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  code *pcVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  UnityEngine_UI_Selectable_o *pUVar5;
  UnityEngine_UI_Image_o *pUVar6;
  float *pfVar7;
  UnityEngine_Animator_o *pUVar8;
  UnityEngine_CanvasGroup_o *pUVar9;
  float fVar10;
  undefined1 auStack_18 [16];
  
  (*(__this->klass->vtable)._10_set_ReturnToInitialSpriteAutomatically.methodPtr)
            (__this,CONCAT71((int7)((ulonglong)method >> 8),1));
  pUVar5 = (UnityEngine_UI_Selectable_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<Selectable>__);
  this->_selectable = pUVar5;
  func_0x00018044ee10(&this->_selectable,pUVar5);
  pUVar6 = (UnityEngine_UI_Image_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<Image>__);
  this->_image = pUVar6;
  func_0x00018044ee10(&this->_image);
  pUVar6 = this->_image;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pUVar6 = this->_image;
    if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x00018201cc39;
    pfVar7 = (float *)(*(pUVar6->klass->vtable)._22_get_color.methodPtr)(auStack_18);
    pUVar6 = this->_image;
    fVar10 = pfVar7[1];
    fVar2 = pfVar7[2];
    fVar3 = pfVar7[3];
    this->_initialColor.fields.r = *pfVar7;
    this->_initialColor.fields.g = fVar10;
    this->_initialColor.fields.b = fVar2;
    this->_initialColor.fields.a = fVar3;
    if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x00018201cc39;
    this->_initialSprite = (pUVar6->fields).m_Sprite;
    func_0x00018044ee10(&this->_initialSprite);
  }
  pUVar8 = (UnityEngine_Animator_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<Animator>__);
  this->_animator = pUVar8;
  func_0x00018044ee10(&this->_animator);
  x = (UnityEngine_Object_o *)this->Animator;
  bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    this->_animator = this->Animator;
    func_0x00018044ee10(&this->_animator);
  }
  pUVar9 = (UnityEngine_CanvasGroup_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
  this->_canvasGroup = pUVar9;
  func_0x00018044ee10(&this->_canvasGroup);
  pUVar9 = this->_canvasGroup;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar9,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pUVar9 = this->_canvasGroup;
    fVar10 = this->IdleOpacity;
    this->_initialOpacity = fVar10;
    if (pUVar9 != (UnityEngine_CanvasGroup_o *)0x0) {
      UnityEngine_CanvasGroup__set_alpha(pUVar9,fVar10);
      pUVar9 = this->_canvasGroup;
      if (pUVar9 != (UnityEngine_CanvasGroup_o *)0x0) {
        fVar10 = UnityEngine_CanvasGroup__get_alpha(pUVar9);
        this->_initialOpacity = fVar10;
        goto code_r0x00018201cc1b;
      }
    }
code_r0x00018201cc39:
    /*NullRef*/ THROW();
    return;
  }
code_r0x00018201cc1b:
                                          (*(__this->klass->vtable)._23_ResetButton.methodPtr)
            (__this,(__this->klass->vtable)._23_ResetButton.method);
  return;
}


// RVA 0x201d2d0


void MoreMountains_Tools_MMTouchButton__Update
               (MoreMountains_Tools_MMTouchButton_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  UnityEngine_Object_o *pUVar2;
  UnityEngine_UI_Selectable_o *pUVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  UnityEngine_EventSystems_EventSystem_o *pUVar8;
  UnityEngine_Object_o *y;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  iVar7 = (*(__this->klass->vtable)._11_get_CurrentState.methodPtr)(__this);
  if (iVar7 == 0) {
    (*(__this->klass->vtable)._29_SetOpacity.methodPtr)(__this,this->IdleOpacity);
    pUVar1 = this->_image;
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar5) {
      cVar6 = (*(__this->klass->vtable)._9_get_ReturnToInitialSpriteAutomatically.methodPtr)(__this)
      ;
      if (cVar6 != '\0') {
        pUVar1 = this->_image;
        if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x00018201d763;
        fStack_18 = this->_initialColor.fields.r;
        fStack_14 = this->_initialColor.fields.g;
        fStack_10 = this->_initialColor.fields.b;
        fStack_c = this->_initialColor.fields.a;
        (*(pUVar1->klass->vtable)._23_set_color.methodPtr)(pUVar1,&fStack_18);
        pUVar1 = this->_image;
        if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x00018201d763;
        UnityEngine_UI_Image__set_sprite(pUVar1,this->_initialSprite);
      }
    }
    pUVar3 = this->_selectable;
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar5) {
      pUVar3 = this->_selectable;
      if (pUVar3 != (UnityEngine_UI_Selectable_o *)0x0) {
        UnityEngine_UI_Selectable__set_interactable(pUVar3,true);
        pUVar8 = UnityEngine_EventSystems_EventSystem__get_current();
        if (pUVar8 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
          pUVar2 = (UnityEngine_Object_o *)(pUVar8->fields).m_CurrentSelected;
          y = (UnityEngine_Object_o *)
              UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
          bVar5 = UnityEngine_Object__op_Equality(pUVar2,y);
          if (bVar5) {
            pUVar1 = this->_image;
            bVar5 = UnityEngine_Object__op_Inequality
                              ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
            if ((bVar5) && (this->HighlightedChangeColor != false)) {
              pUVar1 = this->_image;
              if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x00018201d763;
              fStack_18 = this->HighlightedColor.fields.r;
              fStack_14 = this->HighlightedColor.fields.g;
              fStack_10 = this->HighlightedColor.fields.b;
              fStack_c = this->HighlightedColor.fields.a;
              (*(pUVar1->klass->vtable)._23_set_color.methodPtr)();
            }
            pUVar2 = (UnityEngine_Object_o *)this->HighlightedSprite;
            bVar5 = UnityEngine_Object__op_Inequality
                              (pUVar2,(UnityEngine_Object_o *)0x0);
            if (bVar5) {
              pUVar1 = this->_image;
              if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x00018201d763;
              UnityEngine_UI_Image__set_sprite
                        (pUVar1,this->HighlightedSprite);
            }
          }
          goto code_r0x00018201d44e;
        }
      }
code_r0x00018201d763:
      /*NullRef*/ THROW();
      return;
    }
  }
  else if (iVar7 != 1) {
    if (iVar7 == 2) {
      (*(__this->klass->vtable)._29_SetOpacity.methodPtr)(__this,this->PressedOpacity);
      (*(__this->klass->vtable)._22_OnPointerPressed.methodPtr)(__this);
      pUVar1 = this->_image;
      bVar5 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
      if (bVar5) {
        pUVar2 = (UnityEngine_Object_o *)this->PressedSprite;
        bVar5 = UnityEngine_Object__op_Inequality
                          (pUVar2,(UnityEngine_Object_o *)0x0);
        if (bVar5) {
          pUVar1 = this->_image;
          if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x00018201d763;
          UnityEngine_UI_Image__set_sprite(pUVar1,this->PressedSprite);
        }
        if (this->PressedChangeColor != false) {
          pUVar1 = this->_image;
          if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x00018201d763;
          fStack_18 = this->PressedColor.fields.r;
          fStack_14 = this->PressedColor.fields.g;
          fStack_10 = this->PressedColor.fields.b;
          fStack_c = this->PressedColor.fields.a;
          (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
                    (pUVar1,&fStack_18,(pUVar1->klass->vtable)._23_set_color.method);
        }
      }
    }
    else if ((iVar7 != 3) && (iVar7 == 4)) {
      (*(__this->klass->vtable)._29_SetOpacity.methodPtr)(__this,this->DisabledOpacity);
      pUVar1 = this->_image;
      bVar5 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
      if (bVar5) {
        pUVar2 = (UnityEngine_Object_o *)this->DisabledSprite;
        bVar5 = UnityEngine_Object__op_Inequality
                          (pUVar2,(UnityEngine_Object_o *)0x0);
        if (bVar5) {
          pUVar1 = this->_image;
          if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x00018201d763;
          UnityEngine_UI_Image__set_sprite(pUVar1,this->DisabledSprite)
          ;
        }
        if (this->DisabledChangeColor != false) {
          pUVar1 = this->_image;
          if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x00018201d763;
          fStack_18 = this->DisabledColor.fields.r;
          fStack_14 = this->DisabledColor.fields.g;
          fStack_10 = this->DisabledColor.fields.b;
          fStack_c = this->DisabledColor.fields.a;
          (*(pUVar1->klass->vtable)._23_set_color.methodPtr)();
        }
      }
      pUVar3 = this->_selectable;
      bVar5 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
      if (bVar5) {
        pUVar3 = this->_selectable;
        if (pUVar3 == (UnityEngine_UI_Selectable_o *)0x0) goto code_r0x00018201d763;
        UnityEngine_UI_Selectable__set_interactable(pUVar3,false);
      }
    }
  }
code_r0x00018201d44e:
                                          (*(__this->klass->vtable)._30_UpdateAnimatorStates.methodPtr)
            (__this,(__this->klass->vtable)._30_UpdateAnimatorStates.method);
  return;
}


// RVA 0x201cc80


void MoreMountains_Tools_MMTouchButton__LateUpdate
               (MoreMountains_Tools_MMTouchButton_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (*(__this->klass->vtable)._11_get_CurrentState.methodPtr)
                    (__this,(__this->klass->vtable)._11_get_CurrentState.method);
  if (iVar1 == 3) {
    (*(__this->klass->vtable)._12_set_CurrentState.methodPtr)
              (__this,0,(__this->klass->vtable)._12_set_CurrentState.method);
  }
  iVar1 = (*(__this->klass->vtable)._11_get_CurrentState.methodPtr)
                    (__this,(__this->klass->vtable)._11_get_CurrentState.method);
  if (iVar1 == 1) {
                                            (*(__this->klass->vtable)._12_set_CurrentState.methodPtr)
              (__this,2,(__this->klass->vtable)._12_set_CurrentState.method);
    return;
  }
  return;
}


// RVA 0x201cc40


void MoreMountains_Tools_MMTouchButton__InvokeButtonStateChange
               (MoreMountains_Tools_MMTouchButton_o *__this,int32_t newState,
               UnityEngine_EventSystems_PointerEventData_o *data,MethodInfo *method)

{
  System_Action_PointerEventData_FramePressState__PointerEventData__o *pSVar1;
  
  pSVar1 = this->ButtonStateChange;
  if (pSVar1 != (System_Action_PointerEventData_FramePressState__PointerEventData__o *)0x0) {
                                            (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,newState,data,
               (pSVar1->fields).super.super.method);
    return;
  }
  return;
}


// RVA 0x201cdb0


void MoreMountains_Tools_MMTouchButton__OnPointerDown
               (MoreMountains_Tools_MMTouchButton_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *data,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  int32_t length;
  MoreMountains_Tools_MMTouchButton_c *pMVar3;
  UnityEngine_Events_UnityEvent_o *unityEventBase;
  UnityEngine_Events_PersistentCallGroup_o *__this_00;
  UnityEngine_Events_InvokableCallList_o *pUVar4;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar5;
  System_Collections_Generic_List_object__o *pSVar6;
  code *pcVar7;
  int iVar8;
  UnityEngine_Events_InvokableCall_o *pUVar9;
  Il2CppObject *pIVar10;
  System_Object_array *pSVar11;
  float fVar12;
  
  if (((this->Interactable == false) ||
      (fVar12 = UnityEngine_Time__get_time(),
      fVar12 - this->_lastClickTimestamp < this->BufferDuration)) ||
     (iVar8 = (*(__this->klass->vtable)._11_get_CurrentState.methodPtr)
                        (__this,(__this->klass->vtable)._11_get_CurrentState.method), iVar8 != 0)) {
    return;
  }
  (*(__this->klass->vtable)._12_set_CurrentState.methodPtr)
            (__this,1,(__this->klass->vtable)._12_set_CurrentState.method);
  fVar12 = UnityEngine_Time__get_time();
  pMVar3 = __this->klass;
  this->_lastClickTimestamp = fVar12;
  (*(pMVar3->vtable)._17_InvokeButtonStateChange.methodPtr)(__this,0,data);
  fVar12 = UnityEngine_Time__get_timeScale();
  if ((fVar12 != 0.0) && (fVar12 = this->PressedFirstTimeDelay, 0.0 < fVar12)) {
    UnityEngine_MonoBehaviour__Invoke
              ((UnityEngine_MonoBehaviour_o *)__this,_Str_InvokePressedFirstTime,fVar12);
    return;
  }
  unityEventBase = this->ButtonPressedFirstTime;
  if (unityEventBase == (UnityEngine_Events_UnityEvent_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if ((unityEventBase->fields).super.m_CallsDirty != false) {
    __this_00 = (unityEventBase->fields).super.m_PersistentCalls;
    if (__this_00 == (UnityEngine_Events_PersistentCallGroup_o *)0x0) goto LAB_1834bb928;
    UnityEngine_Events_PersistentCallGroup__Initialize
              (__this_00,(unityEventBase->fields).super.m_Calls,
               (UnityEngine_Events_UnityEventBase_o *)unityEventBase);
    (unityEventBase->fields).super.m_CallsDirty = false;
  }
  pUVar4 = (unityEventBase->fields).super.m_Calls;
  if (pUVar4 == (UnityEngine_Events_InvokableCallList_o *)0x0) goto LAB_1834bb928;
  if ((pUVar4->fields).m_NeedsUpdate != false) {
    pSVar5 = (pUVar4->fields).m_ExecutingCalls;
    if (pSVar5 == (System_Collections_Generic_List_BaseInvokableCall__o *)0x0) goto LAB_1834bb928;
    length = (pSVar5->fields)._size;
    piVar1 = &(pSVar5->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar5->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar5->fields)._items,0,length);
    }
    pSVar6 = (System_Collections_Generic_List_object__o *)(pUVar4->fields).m_ExecutingCalls;
    if (pSVar6 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1834bb928;
    System_Collections_Generic_List<object>__AddRange
              (pSVar6,(System_Collections_Generic_IEnumerable_T__o *)
                      (pUVar4->fields).m_PersistentCalls,
               _Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
    pSVar6 = (System_Collections_Generic_List_object__o *)(pUVar4->fields).m_ExecutingCalls;
    if (pSVar6 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1834bb928;
    System_Collections_Generic_List<object>__AddRange
              (pSVar6,(System_Collections_Generic_IEnumerable_T__o *)(pUVar4->fields).m_RuntimeCalls
               ,_Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
    (pUVar4->fields).m_NeedsUpdate = false;
  }
  pSVar6 = (System_Collections_Generic_List_object__o *)(pUVar4->fields).m_ExecutingCalls;
  if (pSVar6 != (System_Collections_Generic_List_object__o *)0x0) {
    iVar8 = 0;
LAB_1834bb800:
    do {
      if ((pSVar6->fields)._size <= iVar8) {
        return;
      }
      pUVar9 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar6,iVar8,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar9 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar9->klass->_2).naturalAligment) &&
           ((pUVar9->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar9);
          iVar8 = iVar8 + 1;
          goto LAB_1834bb800;
        }
      }
      pUVar9 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar6,iVar8,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar9 == (UnityEngine_Events_InvokableCall_o *)0x0) {
LAB_1834bb8b0:
        pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            (pSVar6,iVar8,
                             _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
        if ((unityEventBase->fields).m_InvokeArray == (System_Object_array *)0x0) {
          pSVar11 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,0);
          (unityEventBase->fields).m_InvokeArray = pSVar11;
          func_0x00018044ee10(&(unityEventBase->fields).m_InvokeArray,pSVar11);
        }
        if (pIVar10 == (Il2CppObject *)0x0) break;
        (*pIVar10->klass->vtable[4].methodPtr)
                  (pIVar10,(unityEventBase->fields).m_InvokeArray,pIVar10->klass->vtable[4].method);
        iVar8 = iVar8 + 1;
      }
      else {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if (((pUVar9->klass->_2).naturalAligment < bVar2) ||
           ((pUVar9->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_1834bb8b0;
        UnityEngine_Events_InvokableCall__Invoke(pUVar9);
        iVar8 = iVar8 + 1;
      }
    } while( true );
  }
LAB_1834bb928:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x201cc60


void MoreMountains_Tools_MMTouchButton__InvokePressedFirstTime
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
  
  if (this->ButtonPressedFirstTime == (UnityEngine_Events_UnityEvent_o *)0x0) {
    return;
  }
  unityEventBase = this->ButtonPressedFirstTime;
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


// RVA 0x201cf70


void MoreMountains_Tools_MMTouchButton__OnPointerUp
               (MoreMountains_Tools_MMTouchButton_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *data,MethodInfo *method)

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
  int iVar7;
  UnityEngine_Events_InvokableCall_o *pUVar8;
  Il2CppObject *pIVar9;
  System_Object_array *pSVar10;
  float fVar11;
  
  if ((this->Interactable == false) ||
     ((iVar7 = (*(__this->klass->vtable)._11_get_CurrentState.methodPtr)
                         (__this,(__this->klass->vtable)._11_get_CurrentState.method), iVar7 != 2 &&
      (iVar7 = (*(__this->klass->vtable)._11_get_CurrentState.methodPtr)
                         (__this,(__this->klass->vtable)._11_get_CurrentState.method), iVar7 != 1)))
     ) {
    return;
  }
  (*(__this->klass->vtable)._12_set_CurrentState.methodPtr)
            (__this,3,(__this->klass->vtable)._12_set_CurrentState.method);
  (*(__this->klass->vtable)._17_InvokeButtonStateChange.methodPtr)(__this,1,data);
  fVar11 = UnityEngine_Time__get_timeScale();
  if ((fVar11 != 0.0) && (fVar11 = this->ReleasedDelay, 0.0 < fVar11)) {
    UnityEngine_MonoBehaviour__Invoke
              ((UnityEngine_MonoBehaviour_o *)__this,_Str_InvokeReleased,fVar11);
    return;
  }
  unityEventBase = this->ButtonReleased;
  if (unityEventBase == (UnityEngine_Events_UnityEvent_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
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
    iVar7 = 0;
LAB_1834bb800:
    do {
      if ((pSVar5->fields)._size <= iVar7) {
        return;
      }
      pUVar8 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,iVar7,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar8 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar8->klass->_2).naturalAligment) &&
           ((pUVar8->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar8);
          iVar7 = iVar7 + 1;
          goto LAB_1834bb800;
        }
      }
      pUVar8 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,iVar7,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar8 == (UnityEngine_Events_InvokableCall_o *)0x0) {
LAB_1834bb8b0:
        pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           (pSVar5,iVar7,
                            _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
        if ((unityEventBase->fields).m_InvokeArray == (System_Object_array *)0x0) {
          pSVar10 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,0);
          (unityEventBase->fields).m_InvokeArray = pSVar10;
          func_0x00018044ee10(&(unityEventBase->fields).m_InvokeArray,pSVar10);
        }
        if (pIVar9 == (Il2CppObject *)0x0) break;
        (*pIVar9->klass->vtable[4].methodPtr)
                  (pIVar9,(unityEventBase->fields).m_InvokeArray,pIVar9->klass->vtable[4].method);
        iVar7 = iVar7 + 1;
      }
      else {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if (((pUVar8->klass->_2).naturalAligment < bVar2) ||
           ((pUVar8->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_1834bb8b0;
        UnityEngine_Events_InvokableCall__Invoke(pUVar8);
        iVar7 = iVar7 + 1;
      }
    } while( true );
  }
LAB_1834bb928:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x201cf20


void MoreMountains_Tools_MMTouchButton__OnPointerPressed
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
  
  if (this->Interactable == false) {
    return;
  }
  (*(__this->klass->vtable)._12_set_CurrentState.methodPtr)
            (__this,2,(__this->klass->vtable)._12_set_CurrentState.method);
  if (this->ButtonPressed == (UnityEngine_Events_UnityEvent_o *)0x0) {
    return;
  }
  unityEventBase = this->ButtonPressed;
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
    while( true ) {
      if ((pSVar5->fields)._size <= index) {
        return;
      }
      pUVar7 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar7 == (UnityEngine_Events_InvokableCall_o *)0x0) break;
      bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
      if (((pUVar7->klass->_2).naturalAligment < bVar2) ||
         ((pUVar7->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) break;
      UnityEngine_Events_InvokableCall__Invoke(pUVar7);
      index = index + 1;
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
    if (pIVar8 == (Il2CppObject *)0x0) goto LAB_1834bb928;
    (*pIVar8->klass->vtable[4].methodPtr)
              (pIVar8,(unityEventBase->fields).m_InvokeArray,pIVar8->klass->vtable[4].method);
    index = index + 1;
    goto LAB_1834bb800;
  }
LAB_1834bb928:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x201d0b0


void MoreMountains_Tools_MMTouchButton__ResetButton
               (MoreMountains_Tools_MMTouchButton_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._29_SetOpacity.methodPtr)
            (__this,this->_initialOpacity,(__this->klass->vtable)._29_SetOpacity.method);
                                          (*(__this->klass->vtable)._12_set_CurrentState.methodPtr)
            (__this,0,(__this->klass->vtable)._12_set_CurrentState.method);
  return;
}


// RVA 0x201cec0


void MoreMountains_Tools_MMTouchButton__OnPointerEnter
               (MoreMountains_Tools_MMTouchButton_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *data,MethodInfo *method)

{
  if ((this->Interactable != false) && (this->MouseMode == false)) {
                                            (*(__this->klass->vtable)._18_OnPointerDown.methodPtr)
              (__this,data,(__this->klass->vtable)._18_OnPointerDown.method);
    return;
  }
  return;
}


// RVA 0x201cef0


void MoreMountains_Tools_MMTouchButton__OnPointerExit
               (MoreMountains_Tools_MMTouchButton_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *data,MethodInfo *method)

{
  if ((this->Interactable != false) && (this->MouseMode == false)) {
                                            (*(__this->klass->vtable)._20_OnPointerUp.methodPtr)
              (__this,data,(__this->klass->vtable)._20_OnPointerUp.method);
    return;
  }
  return;
}


// RVA 0x1c75a40


void IKVM_Reflection_MethodBase__get_MethodImplementationFlags
               (MoreMountains_Feedbacks_MMSequencer_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._23_SetupTrackEvents.methodPtr)
            (__this,(__this->klass->vtable)._23_SetupTrackEvents.method);
  return;
}


// RVA 0x201ccf0


void MoreMountains_Tools_MMTouchButton__OnDisable
               (MoreMountains_Tools_MMTouchButton_o *__this,MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *__this_00;
  int iVar1;
  bool bVar2;
  
  iVar1 = (*(__this->klass->vtable)._11_get_CurrentState.methodPtr)
                    (__this,(__this->klass->vtable)._11_get_CurrentState.method);
  if (iVar1 != 0) {
    iVar1 = (*(__this->klass->vtable)._11_get_CurrentState.methodPtr)
                      (__this,(__this->klass->vtable)._11_get_CurrentState.method);
    if (iVar1 != 4) {
      iVar1 = (*(__this->klass->vtable)._11_get_CurrentState.methodPtr)
                        (__this,(__this->klass->vtable)._11_get_CurrentState.method);
      bVar2 = iVar1 != 3;
      goto code_r0x00018201cd49;
    }
  }
  bVar2 = false;
code_r0x00018201cd49:
  (*(__this->klass->vtable)._27_DisableButton.methodPtr)
            (__this,(__this->klass->vtable)._27_DisableButton.method);
  (*(__this->klass->vtable)._12_set_CurrentState.methodPtr)
            (__this,0,(__this->klass->vtable)._12_set_CurrentState.method);
  if (bVar2) {
    (*(__this->klass->vtable)._17_InvokeButtonStateChange.methodPtr)
              (__this,1,0,(__this->klass->vtable)._17_InvokeButtonStateChange.method);
    __this_00 = this->ButtonReleased;
    if (__this_00 != (UnityEngine_Events_UnityEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__Invoke(__this_00);
    }
  }
  return;
}


// RVA 0x201c980


void MoreMountains_Tools_MMTouchButton__DisableButton
               (MoreMountains_Tools_MMTouchButton_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._12_set_CurrentState.methodPtr)
            (__this,4,(__this->klass->vtable)._12_set_CurrentState.method);
  return;
}


// RVA 0x201c9a0


void MoreMountains_Tools_MMTouchButton__EnableButton
               (MoreMountains_Tools_MMTouchButton_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (*(__this->klass->vtable)._11_get_CurrentState.methodPtr)
                    (__this,(__this->klass->vtable)._11_get_CurrentState.method);
  if (iVar1 == 4) {
                                            (*(__this->klass->vtable)._12_set_CurrentState.methodPtr)
              (__this,0,(__this->klass->vtable)._12_set_CurrentState.method);
    return;
  }
  return;
}


// RVA 0x201d0f0


void MoreMountains_Tools_MMTouchButton__SetOpacity
               (MoreMountains_Tools_MMTouchButton_o *__this,float newOpacity,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  
  pUVar1 = this->_canvasGroup;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pUVar1 = this->_canvasGroup;
    if (pUVar1 == (UnityEngine_CanvasGroup_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_CanvasGroup__set_alpha(pUVar1,newOpacity);
  }
  return;
}


// RVA 0x201d180


void MoreMountains_Tools_MMTouchButton__UpdateAnimatorStates
               (MoreMountains_Tools_MMTouchButton_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *pUVar1;
  System_String_o *pSVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  
  x = (UnityEngine_Object_o *)this->_animator;
  bVar4 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar4) {
    if (this->DisabledAnimationParameterName != (System_String_o *)0x0) {
      pUVar1 = this->_animator;
      pSVar2 = this->DisabledAnimationParameterName;
      iVar5 = (*(__this->klass->vtable)._11_get_CurrentState.methodPtr)
                        (__this,(__this->klass->vtable)._11_get_CurrentState.method);
      if (pUVar1 == (UnityEngine_Animator_o *)0x0) goto DAT_18201d2c1;
      UnityEngine_Animator__SetBool(pUVar1,pSVar2,iVar5 == 4);
    }
    if (this->PressedAnimationParameterName != (System_String_o *)0x0) {
      pUVar1 = this->_animator;
      pSVar2 = this->PressedAnimationParameterName;
      iVar5 = (*(__this->klass->vtable)._11_get_CurrentState.methodPtr)
                        (__this,(__this->klass->vtable)._11_get_CurrentState.method);
      if (pUVar1 == (UnityEngine_Animator_o *)0x0) goto DAT_18201d2c1;
      UnityEngine_Animator__SetBool(pUVar1,pSVar2,iVar5 == 2);
    }
    if (this->IdleAnimationParameterName != (System_String_o *)0x0) {
      pUVar1 = this->_animator;
      pSVar2 = this->IdleAnimationParameterName;
      iVar5 = (*(__this->klass->vtable)._11_get_CurrentState.methodPtr)
                        (__this,(__this->klass->vtable)._11_get_CurrentState.method);
      if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
DAT_18201d2c1:
        /*NullRef*/ THROW();
        return;
      }
      UnityEngine_Animator__SetBool(pUVar1,pSVar2,iVar5 == 0);
    }
  }
  return;
}


// RVA 0x201d070


void MoreMountains_Tools_MMTouchButton__OnSubmit
               (MoreMountains_Tools_MMTouchButton_o *__this,
               UnityEngine_EventSystems_BaseEventData_o *eventData,MethodInfo *method)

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
  
  if (this->ButtonPressedFirstTime != (UnityEngine_Events_UnityEvent_o *)0x0) {
    UnityEngine_Events_UnityEvent__Invoke(this->ButtonPressedFirstTime)
    ;
  }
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


// RVA 0x201d770


void MoreMountains_Tools_MMTouchButton___ctor
               (MoreMountains_Tools_MMTouchButton_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->Interactable = true;
  this->DisabledColor.fields.r = 1.0;
  this->DisabledColor.fields.g = 1.0;
  this->DisabledColor.fields.b = 1.0;
  this->DisabledColor.fields.a = 1.0;
  this->PressedColor.fields.r = 1.0;
  this->PressedColor.fields.g = 1.0;
  this->PressedColor.fields.b = 1.0;
  this->PressedColor.fields.a = 1.0;
  this->HighlightedColor.fields.r = 1.0;
  this->HighlightedColor.fields.g = 1.0;
  this->HighlightedColor.fields.b = 1.0;
  this->HighlightedColor.fields.a = 1.0;
  this->PressedOpacity = 1.0;
  this->IdleOpacity = 1.0;
  this->DisabledOpacity = 1.0;
  this->IdleAnimationParameterName = _Str_Idle;
  func_0x00018044ee10(&this->IdleAnimationParameterName,_Str_Idle);
  this->DisabledAnimationParameterName = _Str_Disabled;
  func_0x00018044ee10(&this->DisabledAnimationParameterName,_Str_Disabled);
  this->PressedAnimationParameterName = _Str_Pressed;
  func_0x00018044ee10(&this->PressedAnimationParameterName,_Str_Pressed);
  return;
}


