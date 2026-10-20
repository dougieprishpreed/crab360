// RVA 0x82e3d0


void World_UI_InputSpriteSwapper__Start(World_UI_InputSpriteSwapper_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_SpriteRenderer_o *pUVar2;
  TMPro_TextMeshProUGUI_o *pTVar3;
  UnityEngine_InputSystem_InputActionReference_o *pUVar4;
  System_String_o *pSVar5;
  Helpers_Events_EventBinder_o *pHVar6;
  Helpers_Events_Event_o *source;
  Helpers_Events_Event_T0__T1__T2__T3__o *source_00;
  code *pcVar7;
  bool value;
  bool bVar8;
  int32_t iVar9;
  longlong lVar10;
  UnityEngine_GameObject_o *pUVar11;
  UnityEngine_InputSystem_InputAction_o *pUVar12;
  System_Action_o *listener;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_00;
  UnityEngine_Sprite_o *pUStackX_20;
  
  if (this->_hasSetControls == false) {
    pUVar4 = this->_actionReference;
    bVar8 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar8) {
      pUVar4 = this->_actionReference;
      if (pUVar4 == (UnityEngine_InputSystem_InputActionReference_o *)0x0)
      goto code_r0x00018082e661;
      pUVar12 = UnityEngine_InputSystem_InputActionReference__get_action(pUVar4);
      if (pUVar12 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
        pUVar4 = this->_actionReference;
        if ((pUVar4 == (UnityEngine_InputSystem_InputActionReference_o *)0x0) ||
           (pUVar12 = UnityEngine_InputSystem_InputActionReference__get_action
                                (pUVar4),
           pUVar12 == (UnityEngine_InputSystem_InputAction_o *)0x0)) goto code_r0x00018082e661;
        this->_actionName = (pUVar12->fields).m_Name;
        func_0x00018044ee10(&this->_actionName);
      }
      pSVar5 = this->_actionName;
      bVar8 = this->_isTdeAction;
      World_UI_GameInput__LoadBindingOverride(pSVar5,bVar8);
      pHVar6 = this->_eventBinder;
      source = World_UI_GameInput_TypeInfo->static_fields->OnRebindComplete;
      listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (pHVar6 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018082e661;
      Helpers_Events_EventBinder__Bind(pHVar6,source,listener,false,1000);
    }
  }
  pHVar6 = this->_eventBinder;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  source_00 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              World_WorldEvents_TypeInfo->static_fields->OnGameDeviceChanged;
  __this_00 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
              func_0x00018044fd60(System_Action<EGameDevice>_TypeInfo);
  System_Action<int>___ctor
            (__this_00,(Il2CppObject *)__this,_Method_World_UI_InputSpriteSwapper_ChangeInputIcon__);
  if (pHVar6 == (Helpers_Events_EventBinder_o *)0x0) {
code_r0x00018082e661:
    /*NullRef*/ THROW();
    return;
  }
  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
            (pHVar6,source_00,(System_Action_T0__T1__T2__T3__o *)__this_00,false,1000,
             _Method_Helpers_Events_EventBinder_Bind<EGameDevice>__);
  iVar1 = World_UI_GameInput_TypeInfo->static_fields->__activeDevice;
  pUStackX_20 = (UnityEngine_Sprite_o *)0x0;
  if ((this->_hasSetControls != false) ||
     (bVar8 = System_String__IsNullOrWhiteSpace(this->_actionName),
     !bVar8)) {
    if (this->_hasSetControls != false) {
      if (iVar1 == 1) {
        lVar10 = 0x40;
        if (World_UI_GameInput_TypeInfo->static_fields->_ActiveDeviceType_k__BackingField != 1) {
          lVar10 = 0x48;
        }
      }
      else {
        lVar10 = 0x38;
      }
      pUVar2 = this->_spriteRenderer;
      if (pUVar2 != (UnityEngine_SpriteRenderer_o *)0x0) {
        UnityEngine_SpriteRenderer__set_sprite
                  (pUVar2,*(UnityEngine_Sprite_o **)((longlong)&__this->klass + lVar10));
        return;
      }
      goto DAT_18082e3bd;
    }
    pSVar5 = this->_actionName;
    bVar8 = this->_isTdeAction;
    lVar10 = 0x60;
    if (iVar1 != 1) {
      lVar10 = 0x5c;
    }
    iVar9 = *(int32_t *)((longlong)&__this->klass + lVar10);
    iVar9 = World_UI_GameInput__GetBindingDisplayType
                      (pSVar5,iVar9,bVar8,&pUStackX_20,(System_String_o **)&stack0x00000008);
    if ((iVar9 == 0) ||
       (bVar8 = System_String__IsNullOrEmpty((System_String_o *)0x0), bVar8)) {
      pUVar2 = this->_spriteRenderer;
      if ((pUVar2 == (UnityEngine_SpriteRenderer_o *)0x0) ||
         (pUVar11 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pUVar2),
         pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto DAT_18082e3bd;
      UnityEngine_GameObject__SetActive(pUVar11,false);
      pTVar3 = this->_displayName;
      if ((pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) ||
         (pUVar11 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pTVar3),
         pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto DAT_18082e3bd;
      bVar8 = false;
    }
    else {
      if (iVar9 == 2) {
        value = System_String__IsNullOrEmpty((System_String_o *)0x0);
        bVar8 = !value;
        if (!value) goto DAT_18082e3bd;
      }
      else {
        bVar8 = false;
        value = true;
      }
      pUVar2 = this->_spriteRenderer;
      if (pUVar2 == (UnityEngine_SpriteRenderer_o *)0x0) {
DAT_18082e3bd:
        /*NullRef*/ THROW();
        return;
      }
      UnityEngine_SpriteRenderer__set_sprite(pUVar2,pUStackX_20);
      pUVar2 = this->_spriteRenderer;
      if ((pUVar2 == (UnityEngine_SpriteRenderer_o *)0x0) ||
         (pUVar11 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pUVar2),
         pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto DAT_18082e3bd;
      UnityEngine_GameObject__SetActive(pUVar11,value);
      pTVar3 = this->_displayName;
      if ((pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) ||
         (pUVar11 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pTVar3),
         pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto DAT_18082e3bd;
    }
    UnityEngine_GameObject__SetActive(pUVar11,bVar8);
  }
  return;
}


// RVA 0x82e670


void World_UI_InputSpriteSwapper__UpdateIconOnRebind
               (World_UI_InputSpriteSwapper_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  System_String_o *actionName;
  UnityEngine_SpriteRenderer_o *pUVar3;
  TMPro_TextMeshProUGUI_o *pTVar4;
  code *pcVar5;
  bool bVar6;
  bool value;
  int32_t iVar7;
  longlong lVar8;
  UnityEngine_GameObject_o *pUVar9;
  System_String_o *pSStackX_8;
  UnityEngine_Sprite_o *pUStackX_20;
  
  iVar2 = World_UI_GameInput_TypeInfo->static_fields->__activeDevice;
  pUStackX_20 = (UnityEngine_Sprite_o *)0x0;
  pSStackX_8 = (System_String_o *)0x0;
  if ((this->_hasSetControls == false) &&
     (bVar6 = System_String__IsNullOrWhiteSpace(this->_actionName),
     bVar6)) {
    return;
  }
  if (this->_hasSetControls != false) {
    if (iVar2 == 1) {
      lVar8 = 0x40;
      if (World_UI_GameInput_TypeInfo->static_fields->_ActiveDeviceType_k__BackingField != 1) {
        lVar8 = 0x48;
      }
    }
    else {
      lVar8 = 0x38;
    }
    pUVar3 = this->_spriteRenderer;
    if (pUVar3 != (UnityEngine_SpriteRenderer_o *)0x0) {
      UnityEngine_SpriteRenderer__set_sprite
                (pUVar3,*(UnityEngine_Sprite_o **)((longlong)&__this->klass + lVar8));
      return;
    }
    goto DAT_18082e3bd;
  }
  actionName = this->_actionName;
  bVar6 = this->_isTdeAction;
  lVar8 = 0x60;
  if (iVar2 != 1) {
    lVar8 = 0x5c;
  }
  iVar7 = *(int32_t *)((longlong)&__this->klass + lVar8);
  iVar7 = World_UI_GameInput__GetBindingDisplayType
                    (actionName,iVar7,bVar6,&pUStackX_20,&pSStackX_8);
  if ((iVar7 == 0) || (bVar6 = System_String__IsNullOrEmpty(pSStackX_8), bVar6)) {
    pUVar3 = this->_spriteRenderer;
    if ((pUVar3 == (UnityEngine_SpriteRenderer_o *)0x0) ||
       (pUVar9 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar3),
       pUVar9 == (UnityEngine_GameObject_o *)0x0)) goto DAT_18082e3bd;
    UnityEngine_GameObject__SetActive(pUVar9,false);
    pTVar4 = this->_displayName;
    if ((pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0) ||
       (pUVar9 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pTVar4),
       pUVar9 == (UnityEngine_GameObject_o *)0x0)) goto DAT_18082e3bd;
    bVar6 = false;
    goto code_r0x00018082e2c6;
  }
  if (iVar7 == 2) {
    value = System_String__IsNullOrEmpty(pSStackX_8);
    bVar6 = !value;
    if (value) goto code_r0x00018082e210;
    if (pSStackX_8 == (System_String_o *)0x0) goto DAT_18082e3bd;
    iVar2 = this->_maxDisplayCharacters;
    iVar1 = (pSStackX_8->fields)._stringLength;
    pTVar4 = this->_displayName;
    if (iVar1 <= iVar2) {
      iVar2 = iVar1;
    }
    System_String__Substring(pSStackX_8,0,iVar2);
    if (pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0) goto DAT_18082e3bd;
    (*(pTVar4->klass->vtable)._66_set_text.methodPtr)(pTVar4);
  }
  else {
    bVar6 = false;
    value = true;
code_r0x00018082e210:
    pUVar3 = this->_spriteRenderer;
    if (pUVar3 == (UnityEngine_SpriteRenderer_o *)0x0) goto DAT_18082e3bd;
    UnityEngine_SpriteRenderer__set_sprite(pUVar3,pUStackX_20);
  }
  pUVar3 = this->_spriteRenderer;
  if ((pUVar3 != (UnityEngine_SpriteRenderer_o *)0x0) &&
     (pUVar9 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pUVar3),
     pUVar9 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar9,value);
    pTVar4 = this->_displayName;
    if ((pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) &&
       (pUVar9 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pTVar4),
       pUVar9 != (UnityEngine_GameObject_o *)0x0)) {
code_r0x00018082e2c6:
      UnityEngine_GameObject__SetActive(pUVar9,bVar6);
      return;
    }
  }
DAT_18082e3bd:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82e110


void World_UI_InputSpriteSwapper__ChangeInputIcon
               (World_UI_InputSpriteSwapper_o *__this,int32_t activeDevice,MethodInfo *method)

{
  int length;
  int iVar1;
  System_String_o *actionName;
  UnityEngine_SpriteRenderer_o *pUVar2;
  TMPro_TextMeshProUGUI_o *pTVar3;
  code *pcVar4;
  bool bVar5;
  bool value;
  int32_t iVar6;
  longlong lVar7;
  UnityEngine_GameObject_o *pUVar8;
  System_String_o *pSStackX_8;
  UnityEngine_Sprite_o *pUStackX_20;
  
  pUStackX_20 = (UnityEngine_Sprite_o *)0x0;
  pSStackX_8 = (System_String_o *)0x0;
  if ((this->_hasSetControls == false) &&
     (bVar5 = System_String__IsNullOrWhiteSpace(this->_actionName),
     bVar5)) {
    return;
  }
  if (this->_hasSetControls != false) {
    if (activeDevice == 1) {
      lVar7 = 0x40;
      if (World_UI_GameInput_TypeInfo->static_fields->_ActiveDeviceType_k__BackingField != 1) {
        lVar7 = 0x48;
      }
    }
    else {
      lVar7 = 0x38;
    }
    pUVar2 = this->_spriteRenderer;
    if (pUVar2 != (UnityEngine_SpriteRenderer_o *)0x0) {
      UnityEngine_SpriteRenderer__set_sprite
                (pUVar2,*(UnityEngine_Sprite_o **)((longlong)&__this->klass + lVar7));
      return;
    }
    goto DAT_18082e3bd;
  }
  actionName = this->_actionName;
  bVar5 = this->_isTdeAction;
  lVar7 = 0x60;
  if (activeDevice != 1) {
    lVar7 = 0x5c;
  }
  iVar6 = *(int32_t *)((longlong)&__this->klass + lVar7);
  iVar6 = World_UI_GameInput__GetBindingDisplayType
                    (actionName,iVar6,bVar5,&pUStackX_20,&pSStackX_8);
  if ((iVar6 == 0) || (bVar5 = System_String__IsNullOrEmpty(pSStackX_8), bVar5)) {
    pUVar2 = this->_spriteRenderer;
    if ((pUVar2 == (UnityEngine_SpriteRenderer_o *)0x0) ||
       (pUVar8 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar2),
       pUVar8 == (UnityEngine_GameObject_o *)0x0)) goto DAT_18082e3bd;
    UnityEngine_GameObject__SetActive(pUVar8,false);
    pTVar3 = this->_displayName;
    if ((pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) ||
       (pUVar8 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pTVar3),
       pUVar8 == (UnityEngine_GameObject_o *)0x0)) goto DAT_18082e3bd;
    bVar5 = false;
    goto code_r0x00018082e2c6;
  }
  if (iVar6 == 2) {
    value = System_String__IsNullOrEmpty(pSStackX_8);
    bVar5 = !value;
    if (value) goto code_r0x00018082e210;
    if (pSStackX_8 == (System_String_o *)0x0) goto DAT_18082e3bd;
    length = this->_maxDisplayCharacters;
    iVar1 = (pSStackX_8->fields)._stringLength;
    pTVar3 = this->_displayName;
    if (iVar1 <= length) {
      length = iVar1;
    }
    System_String__Substring(pSStackX_8,0,length);
    if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) goto DAT_18082e3bd;
    (*(pTVar3->klass->vtable)._66_set_text.methodPtr)(pTVar3);
  }
  else {
    bVar5 = false;
    value = true;
code_r0x00018082e210:
    pUVar2 = this->_spriteRenderer;
    if (pUVar2 == (UnityEngine_SpriteRenderer_o *)0x0) goto DAT_18082e3bd;
    UnityEngine_SpriteRenderer__set_sprite(pUVar2,pUStackX_20);
  }
  pUVar2 = this->_spriteRenderer;
  if ((pUVar2 != (UnityEngine_SpriteRenderer_o *)0x0) &&
     (pUVar8 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pUVar2),
     pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar8,value);
    pTVar3 = this->_displayName;
    if ((pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) &&
       (pUVar8 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pTVar3),
       pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
code_r0x00018082e2c6:
      UnityEngine_GameObject__SetActive(pUVar8,bVar5);
      return;
    }
  }
DAT_18082e3bd:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82e700


void World_UI_InputSpriteSwapper___ctor(World_UI_InputSpriteSwapper_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_maxDisplayCharacters = 1;
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


