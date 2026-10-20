// RVA 0x842ed0


bool World_UI_UISfx__get_IsValidToPlay(World_UI_UISfx_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Selectable_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  
  if (this->_requiresButtonToBeInteractable == false) {
    return true;
  }
  pUVar1 = this->_associatedButton;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pUVar1 = this->_associatedButton;
    if (pUVar1 == (UnityEngine_UI_Selectable_o *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar5;
    }
    if ((pUVar1->fields).m_Interactable != false) {
      if (pUVar1 != (UnityEngine_UI_Selectable_o *)0x0) {
        lVar2 = (pUVar1->fields).super.super.super.super.super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar1);
        }
        if (_DAT_184bf3050 == (code *)0x0) {
          _DAT_184bf3050 = (code *)FUN_18044fe30(&UNK_183acf150);
        }
                                                uVar5 = (*_DAT_184bf3050)(lVar2);
        return (bool)uVar5;
      }
      /*NullRef*/ THROW();
      return (bool)uVar5;
    }
  }
  return false;
}


// RVA 0x842ac0


void World_UI_UISfx__OnEnable(World_UI_UISfx_o *__this,MethodInfo *method)

{
  AK_Wwise_Event_o *pAVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  UnityEngine_GameObject_o *gameObject;
  
  this->_isPointerInsideElement = false;
  bVar3 = World_UI_UISfx__get_IsValidToPlay(__this);
  if (bVar3) {
    pAVar1 = this->_onEnabledEvent;
    if (pAVar1 == (AK_Wwise_Event_o *)0x0) {
DAT_180842b29:
      /*NullRef*/ THROW();
      return;
    }
    cVar4 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
    if (cVar4 != '\0') {
      pAVar1 = this->_onEnabledEvent;
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
      if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto DAT_180842b29;
      AK_Wwise_Event__Post(pAVar1,gameObject);
    }
  }
  return;
}


// RVA 0x8429a0


void World_UI_UISfx__OnDisable(World_UI_UISfx_o *__this,MethodInfo *method)

{
  AK_Wwise_Event_o *pAVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  UnityEngine_GameObject_o *gameObject;
  
  bVar3 = World_UI_UISfx__get_IsValidToPlay(__this);
  if (bVar3) {
    pAVar1 = this->_onEnabledEvent;
    if (pAVar1 == (AK_Wwise_Event_o *)0x0) {
DAT_180842a02:
      /*NullRef*/ THROW();
      return;
    }
    cVar4 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
    if (cVar4 != '\0') {
      pAVar1 = this->_onDisabledEvent;
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
      if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto DAT_180842a02;
      AK_Wwise_Event__Post(pAVar1,gameObject);
    }
  }
  return;
}


// RVA 0x842ba0


void World_UI_UISfx__OnPointerEnter
               (World_UI_UISfx_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  AK_Wwise_Event_o *pAVar1;
  UnityEngine_UI_Selectable_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  UnityEngine_GameObject_o *gameObject;
  
  bVar4 = World_UI_UISfx__get_IsValidToPlay(__this);
  if (bVar4) {
    pAVar1 = this->_onHoverStartEvent;
    if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x000180842ca0;
    cVar5 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
    if (cVar5 != '\0') {
      pAVar1 = this->_onHoverStartEvent;
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
      if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x000180842ca0;
      AK_Wwise_Event__Post(pAVar1,gameObject);
    }
  }
  pUVar2 = this->_associatedButton;
  this->_isPointerInsideElement = true;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
  if (!bVar4) {
    return;
  }
  if (eventData != (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
    (*(eventData->klass->vtable)._4_Reset.methodPtr)
              (eventData,(eventData->klass->vtable)._4_Reset.method);
    pUVar2 = this->_associatedButton;
    if (pUVar2 != (UnityEngine_UI_Selectable_o *)0x0) {
      (*(pUVar2->klass->vtable)._34_OnPointerEnter.methodPtr)
                (pUVar2,eventData,(pUVar2->klass->vtable)._34_OnPointerEnter.method);
      return;
    }
  }
code_r0x000180842ca0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x842cb0


void World_UI_UISfx__OnPointerExit
               (World_UI_UISfx_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  AK_Wwise_Event_o *pAVar1;
  UnityEngine_UI_Selectable_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  UnityEngine_GameObject_o *gameObject;
  
  this->_isPointerInsideElement = false;
  bVar4 = World_UI_UISfx__get_IsValidToPlay(__this);
  if (bVar4) {
    pAVar1 = this->_onHoverStopEvent;
    if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x000180842db0;
    cVar5 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
    if (cVar5 != '\0') {
      pAVar1 = this->_onHoverStopEvent;
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
      if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x000180842db0;
      AK_Wwise_Event__Post(pAVar1,gameObject);
    }
  }
  pUVar2 = this->_associatedButton;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
  if (!bVar4) {
    return;
  }
  if (eventData != (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
    (*(eventData->klass->vtable)._4_Reset.methodPtr)
              (eventData,(eventData->klass->vtable)._4_Reset.method);
    pUVar2 = this->_associatedButton;
    if (pUVar2 != (UnityEngine_UI_Selectable_o *)0x0) {
      (*(pUVar2->klass->vtable)._35_OnPointerExit.methodPtr)
                (pUVar2,eventData,(pUVar2->klass->vtable)._35_OnPointerExit.method);
      return;
    }
  }
code_r0x000180842db0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x842dc0


void World_UI_UISfx__OnPointerUp
               (World_UI_UISfx_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  UnityEngine_GameObject_o *gameObject;
  AK_Wwise_Event_o *pAVar4;
  
  if (this->_isPointerInsideElement != false) {
    if (eventData == (UnityEngine_EventSystems_PointerEventData_o *)0x0) goto code_r0x000180842ec9;
    if ((eventData->fields)._button_k__BackingField == 0) {
      bVar2 = World_UI_UISfx__get_IsValidToPlay(__this);
      if (bVar2) {
        pAVar4 = this->_onLmbClickEvent;
        if (pAVar4 == (AK_Wwise_Event_o *)0x0) goto code_r0x000180842ec9;
        cVar3 = (*(pAVar4->klass->vtable)._8_IsValid.methodPtr)();
        if (cVar3 == '\0') {
          return;
        }
        pAVar4 = this->_onLmbClickEvent;
      }
      else {
        pAVar4 = this->_onLmbClickDisabledEvent;
        if (pAVar4 == (AK_Wwise_Event_o *)0x0) goto code_r0x000180842ec9;
        cVar3 = (*(pAVar4->klass->vtable)._8_IsValid.methodPtr)();
        if (cVar3 == '\0') {
          return;
        }
        pAVar4 = this->_onLmbClickDisabledEvent;
      }
    }
    else {
      if ((eventData->fields)._button_k__BackingField != 1) {
        return;
      }
      bVar2 = World_UI_UISfx__get_IsValidToPlay(__this);
      if (bVar2) {
        pAVar4 = this->_onRmbClickEvent;
        if (pAVar4 == (AK_Wwise_Event_o *)0x0) goto code_r0x000180842ec9;
        cVar3 = (*(pAVar4->klass->vtable)._8_IsValid.methodPtr)();
        if (cVar3 == '\0') {
          return;
        }
        pAVar4 = this->_onRmbClickEvent;
      }
      else {
        pAVar4 = this->_onRmbClickDisabledEvent;
        if (pAVar4 == (AK_Wwise_Event_o *)0x0) goto code_r0x000180842ec9;
        cVar3 = (*(pAVar4->klass->vtable)._8_IsValid.methodPtr)();
        if (cVar3 == '\0') {
          return;
        }
        pAVar4 = this->_onRmbClickDisabledEvent;
      }
    }
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
    if (pAVar4 == (AK_Wwise_Event_o *)0x0) {
code_r0x000180842ec9:
      /*NullRef*/ THROW();
      return;
    }
    AK_Wwise_Event__Post(pAVar4,gameObject);
  }
  return;
}


// RVA 0x842930


void World_UI_UISfx__OnBeginDrag
               (World_UI_UISfx_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  AK_Wwise_Event_o *pAVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  UnityEngine_GameObject_o *gameObject;
  
  bVar3 = World_UI_UISfx__get_IsValidToPlay(__this);
  if (bVar3) {
    pAVar1 = this->_onStartDragEvent;
    if (pAVar1 == (AK_Wwise_Event_o *)0x0) {
DAT_180842992:
      /*NullRef*/ THROW();
      return;
    }
    cVar4 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
    if (cVar4 != '\0') {
      pAVar1 = this->_onStartDragEvent;
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
      if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto DAT_180842992;
      AK_Wwise_Event__Post(pAVar1,gameObject);
    }
  }
  return;
}


// RVA 0x842b30


void World_UI_UISfx__OnEndDrag
               (World_UI_UISfx_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  AK_Wwise_Event_o *pAVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  UnityEngine_GameObject_o *gameObject;
  
  bVar3 = World_UI_UISfx__get_IsValidToPlay(__this);
  if (bVar3) {
    pAVar1 = this->_onStopDragEvent;
    if (pAVar1 == (AK_Wwise_Event_o *)0x0) {
DAT_180842b92:
      /*NullRef*/ THROW();
      return;
    }
    cVar4 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
    if (cVar4 != '\0') {
      pAVar1 = this->_onStopDragEvent;
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
      if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto DAT_180842b92;
      AK_Wwise_Event__Post(pAVar1,gameObject);
    }
  }
  return;
}


// RVA 0x842a10


void World_UI_UISfx__OnDrop
               (World_UI_UISfx_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  AK_Wwise_Event_o *pAVar1;
  UnityEngine_Events_UnityEvent_PointerEventData__o *__this_00;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  UnityEngine_GameObject_o *gameObject;
  
  bVar3 = World_UI_UISfx__get_IsValidToPlay(__this);
  if (bVar3) {
    pAVar1 = this->_onDropEvent;
    if (pAVar1 == (AK_Wwise_Event_o *)0x0) {
code_r0x000180842ab5:
      /*NullRef*/ THROW();
      return;
    }
    cVar4 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
    if (cVar4 != '\0') {
      pAVar1 = this->_onDropEvent;
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
      if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x000180842ab5;
      AK_Wwise_Event__Post(pAVar1,gameObject);
    }
  }
  __this_00 = this->_onDropTriggered;
  if (__this_00 != (UnityEngine_Events_UnityEvent_PointerEventData__o *)0x0) {
    UnityEngine_Events_UnityEvent<object>__Invoke
              ((UnityEngine_Events_UnityEvent_T0__o *)__this_00,(Il2CppObject *)eventData,
               _Method_UnityEngine_Events_UnityEvent<PointerEventData>_Invoke__);
  }
  return;
}


