// RVA 0x82f0d0


World_UI_KeyboardMouseCursor_o * World_UI_KeyboardMouseCursor__get_Instance(MethodInfo *method)

{
  return World_UI_KeyboardMouseCursor_TypeInfo->static_fields->_Instance_k__BackingField;
}


// RVA 0x82f2a0


void World_UI_KeyboardMouseCursor__set_Instance
               (World_UI_KeyboardMouseCursor_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_UI_KeyboardMouseCursor_StaticFields *pWVar3;
  ulonglong uVar4;
  bool bVar5;
  
  World_UI_KeyboardMouseCursor_TypeInfo->static_fields->_Instance_k__BackingField = value;
  pWVar3 = World_UI_KeyboardMouseCursor_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pWVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pWVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x82f190


UnityEngine_Vector2_o World_UI_KeyboardMouseCursor__get_LastSetMousePos(MethodInfo *method)

{
  return (UnityEngine_Vector2_o)
         (World_UI_KeyboardMouseCursor_TypeInfo->static_fields->_LastSetMousePos_k__BackingField).
         fields;
}


// RVA 0x82f300


void World_UI_KeyboardMouseCursor__set_LastSetMousePos
               (UnityEngine_Vector2_o value,MethodInfo *method)

{
  (World_UI_KeyboardMouseCursor_TypeInfo->static_fields->_LastSetMousePos_k__BackingField).fields =
       value.fields;
  return;
}


// RVA 0x71c6b0


bool World_UI_KeyboardMouseCursor__get_AreVisualsEnabled
               (Unity_Services_Core_Components_ServicesInitialization_o *__this,MethodInfo *method)

{
  return this->_IsSetupDone_k__BackingField;
}


// RVA 0x82f1e0


void World_UI_KeyboardMouseCursor__set_AreVisualsEnabled
               (World_UI_KeyboardMouseCursor_o *__this,bool value,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  UnityEngine_Component_Fields UVar2;
  code *pcVar3;
  bool value_00;
  
  this->__areVisualsEnabled = value;
  pUVar1 = this->_uiImage;
  value_00 = false;
  if (this->__CHEAT_ShowMouseCursor != false) {
    value_00 = value;
  }
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,value_00)
    ;
    pUVar1 = this->_combatImage;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      if (DAT_184bf303b == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__,
                      value_00,0);
        DAT_184bf303b = '\x01';
      }
      if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
        UVar2.super.m_CachedPtr = (pUVar1->fields).super.super.super.super.super.super.super;
        if (UVar2.super.m_CachedPtr == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar1);
        }
        if (_DAT_184bf3048 == (code *)0x0) {
          _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
        }
                                                (*_DAT_184bf3048)(UVar2.super.m_CachedPtr,value_00);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82f0c0


bool World_UI_KeyboardMouseCursor__get_CHEAT_ShowMouseCursor
               (UnityEngine_Timeline_ControlPlayableAsset_o *__this,MethodInfo *method)

{
  return this->_controllingDirectors_k__BackingField;
}


// RVA 0x82f240


void World_UI_KeyboardMouseCursor__set_CHEAT_ShowMouseCursor
               (World_UI_KeyboardMouseCursor_o *__this,bool value,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  UnityEngine_Component_Fields UVar2;
  code *pcVar3;
  char cVar4;
  bool value_00;
  
  this->__CHEAT_ShowMouseCursor = value;
  if (value) {
    cVar4 = this->__areVisualsEnabled;
  }
  else {
    cVar4 = '\0';
  }
  pUVar1 = this->_uiImage;
  value_00 = cVar4 != '\0';
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,value_00)
    ;
    pUVar1 = this->_combatImage;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      if (DAT_184bf303b == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__,
                      value_00,0);
        DAT_184bf303b = '\x01';
      }
      if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
        UVar2.super.m_CachedPtr = (pUVar1->fields).super.super.super.super.super.super.super;
        if (UVar2.super.m_CachedPtr == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar1);
        }
        if (_DAT_184bf3048 == (code *)0x0) {
          _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
        }
                                                (*_DAT_184bf3048)(UVar2.super.m_CachedPtr,value_00);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82f000


void World_UI_KeyboardMouseCursor__RefreshVisualsShowingState
               (World_UI_KeyboardMouseCursor_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  UnityEngine_Component_Fields UVar2;
  code *pcVar3;
  char cVar4;
  bool value;
  
  if (this->__CHEAT_ShowMouseCursor == false) {
    cVar4 = '\0';
  }
  else {
    cVar4 = this->__areVisualsEnabled;
  }
  pUVar1 = this->_uiImage;
  value = cVar4 != '\0';
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,value);
    pUVar1 = this->_combatImage;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      if (DAT_184bf303b == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__,
                      value,0);
        DAT_184bf303b = '\x01';
      }
      if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
        UVar2.super.m_CachedPtr = (pUVar1->fields).super.super.super.super.super.super.super;
        if (UVar2.super.m_CachedPtr == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar1);
        }
        if (_DAT_184bf3048 == (code *)0x0) {
          _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
        }
                                                (*_DAT_184bf3048)(UVar2.super.m_CachedPtr,value);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82f110


bool World_UI_KeyboardMouseCursor__get_IsOnCombatScreen
               (World_UI_KeyboardMouseCursor_o *__this,MethodInfo *method)

{
  ushort uVar1;
  MoreMountains_TopDownEngine_IGuiManager_c *pMVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  MoreMountains_TopDownEngine_IGuiManager_o *pMVar4;
  code *pcVar5;
  undefined1 uVar6;
  bool bVar7;
  VirtualInvokeData *pVVar8;
  ushort uVar9;
  
  bVar7 = MoreMountains_TopDownEngine_IGuiManager__get_HasInstance();
  if (!bVar7) {
    return bVar7;
  }
  pMVar4 = MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields->
           _Instance_k__BackingField;
  if (pMVar4 == (MoreMountains_TopDownEngine_IGuiManager_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar6;
  }
  pMVar2 = pMVar4->klass;
  uVar1._0_1_ = (pMVar2->_2).rank;
  uVar1._1_1_ = (pMVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pMVar2->_1).interfaceOffsets;
    uVar9 = 0;
    do {
      if (pIVar3[uVar9].interfaceType ==
          (Il2CppClass *)MoreMountains_TopDownEngine_IGuiManager_TypeInfo) {
        pVVar8 = pMVar2->vtable + (pIVar3[uVar9].offset + 1);
        goto LAB_180003653;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar1);
  }
  pVVar8 = (VirtualInvokeData *)
           FUN_18044cf50(pMVar4,MoreMountains_TopDownEngine_IGuiManager_TypeInfo,1);
LAB_180003653:
                                          uVar6 = (*pVVar8->methodPtr)(pMVar4,pVVar8->method);
  return (bool)uVar6;
}


// RVA 0x82e840


void World_UI_KeyboardMouseCursor__ContinueStart
               (World_UI_KeyboardMouseCursor_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  bool value;
  
  value = World_UI_KeyboardMouseCursor__get_IsOnCombatScreen(__this);
  pUVar1 = this->_uiCursor;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar1,!value);
    pUVar1 = this->_combatCursor;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar1,value);
      this->_wasLastOnCombatScreen = value;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82e770


void World_UI_KeyboardMouseCursor__Awake(World_UI_KeyboardMouseCursor_o *__this,MethodInfo *method)

{
  World_UI_KeyboardMouseCursor_o *x;
  bool bVar1;
  
  x = World_UI_KeyboardMouseCursor_TypeInfo->static_fields->_Instance_k__BackingField;
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (bVar1) {
    World_UI_KeyboardMouseCursor_TypeInfo->static_fields->_Instance_k__BackingField = __this;
    func_0x00018044ee10(World_UI_KeyboardMouseCursor_TypeInfo->static_fields,__this);
  }
  return;
}


// RVA 0x82e8a0


void World_UI_KeyboardMouseCursor__GameInput_OnGameDeviceChanged
               (World_UI_KeyboardMouseCursor_o *__this,int32_t activeDevice,MethodInfo *method)

{
  UnityEngine_Vector2_o *pUVar1;
  float fVar2;
  float fVar3;
  World_UI_VirtualMouseUI_StaticFields *pWVar4;
  UnityEngine_InputSystem_Mouse_o *pUVar5;
  code *pcVar6;
  UnityEngine_Vector2_Fields state;
  UnityEngine_Vector2_Fields position;
  bool bVar7;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Vector3_o *pUVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  World_UI_ADeviceCursor__GameInput_OnGameDeviceChanged
            ((World_UI_ADeviceCursor_o *)__this,activeDevice);
  pUVar1 = &World_UI_VirtualMouseUI_TypeInfo->static_fields->_LastSetVirtualMousePos_k__BackingField
  ;
  fVar2 = (pUVar1->fields).x;
  fVar3 = (World_UI_VirtualMouseUI_TypeInfo->static_fields->_LastSetVirtualMousePos_k__BackingField)
          .fields.y;
  position = pUVar1->fields;
  state = pUVar1->fields;
  bVar7 = World_UI_ADeviceCursor__get_IsActiveDevice
                    ((World_UI_ADeviceCursor_o *)__this);
  if (bVar7) {
    fVar10 = fVar2 - 0.0;
    fVar11 = fVar3 - 0.0;
    if (9.9999994e-11 <= fVar11 * fVar11 + fVar10 * fVar10) {
      pUVar8 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
        aUStack_38[0].fields.z = 0.0;
        aUStack_38[0].fields.x = fVar2;
        aUStack_38[0].fields.y = fVar3;
        UnityEngine_Transform__set_position(pUVar8,aUStack_38);
        pUVar5 = UnityEngine_InputSystem_Mouse_TypeInfo->static_fields->_current_k__BackingField;
        if (pUVar5 != (UnityEngine_InputSystem_Mouse_o *)0x0) {
          UnityEngine_InputSystem_LowLevel_InputState__Change<Vector2>
                    ((UnityEngine_InputSystem_InputControl_o *)
                     (pUVar5->fields).super.super.m_Description.fields.m_Serial,
                     (UnityEngine_Vector2_o)state,0,
                     (UnityEngine_InputSystem_LowLevel_InputEventPtr_o)0x0,
                     _Method_UnityEngine_InputSystem_LowLevel_InputState_Change<Vector2>__);
          pUVar5 = UnityEngine_InputSystem_Mouse_TypeInfo->static_fields->_current_k__BackingField;
          if (pUVar5 != (UnityEngine_InputSystem_Mouse_o *)0x0) {
            UnityEngine_InputSystem_Mouse__WarpCursorPosition
                      (pUVar5,(UnityEngine_Vector2_o)position);
            return;
          }
        }
      }
      goto code_r0x00018082eaa3;
    }
  }
  else {
    pUVar8 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar8 == (UnityEngine_Transform_o *)0x0) {
code_r0x00018082eaa3:
      /*NullRef*/ THROW();
      return;
    }
    pUVar9 = UnityEngine_Transform__get_position(aUStack_38,pUVar8);
    fVar2 = (pUVar9->fields).x;
    fVar3 = (pUVar9->fields).y;
    pWVar4 = World_UI_VirtualMouseUI_TypeInfo->static_fields;
    (pWVar4->_LastSetVirtualMousePos_k__BackingField).fields.x = fVar2;
    (pWVar4->_LastSetVirtualMousePos_k__BackingField).fields.y = fVar3;
  }
  return;
}


// RVA 0x82ef20


void World_UI_KeyboardMouseCursor__OnDestroy
               (World_UI_KeyboardMouseCursor_o *__this,MethodInfo *method)

{
  World_UI_KeyboardMouseCursor_o *x;
  bool bVar1;
  
  Unlockables_Genetics_Minimalist_GeneticRuntimeLogic__OnDestroy
            ((World_Characters_Enemies_Spitfish_ASwapAnimator_o *)__this);
  x = World_UI_KeyboardMouseCursor_TypeInfo->static_fields->_Instance_k__BackingField;
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)__this);
  if (bVar1) {
    World_UI_KeyboardMouseCursor_TypeInfo->static_fields->_Instance_k__BackingField =
         (World_UI_KeyboardMouseCursor_o *)0x0;
    func_0x00018044ee10(World_UI_KeyboardMouseCursor_TypeInfo->static_fields,0);
  }
  return;
}


// RVA 0x82eab0


void World_UI_KeyboardMouseCursor__LateUpdate
               (World_UI_KeyboardMouseCursor_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_InputSystem_Mouse_o *pUVar2;
  UnityEngine_InputSystem_InputControl_Vector2__o *__this_00;
  World_UI_KeyboardMouseCursor_StaticFields *pWVar3;
  World_Characters_PlayerCharacter_o *__this_01;
  UnityEngine_Camera_o *__this_02;
  code *pcVar4;
  bool bVar5;
  int32_t device;
  UnityEngine_Vector2_Fields UVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  longlong lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Vector2_Fields UStackX_8;
  UnityEngine_Vector2_Fields UStack_78;
  undefined4 uStack_70;
  UnityEngine_Vector3_o aUStack_68 [8];
  
  bVar5 = World_UI_KeyboardMouseCursor__get_IsOnCombatScreen(__this);
  if (this->_wasLastOnCombatScreen != bVar5) {
    pUVar1 = this->_uiCursor;
    if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018082ef11;
    UnityEngine_GameObject__SetActive(pUVar1,!bVar5);
    pUVar1 = this->_combatCursor;
    if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018082ef11;
    UnityEngine_GameObject__SetActive(pUVar1,bVar5);
    this->_wasLastOnCombatScreen = bVar5;
  }
  pUVar2 = UnityEngine_InputSystem_Mouse_TypeInfo->static_fields->_current_k__BackingField;
  if ((pUVar2 != (UnityEngine_InputSystem_Mouse_o *)0x0) &&
     (__this_00 = (UnityEngine_InputSystem_InputControl_Vector2__o *)
                  (pUVar2->fields).super.super.m_Description.fields.m_Serial,
     __this_00 != (UnityEngine_InputSystem_InputControl_Vector2__o *)0x0)) {
    UVar6 = (UnityEngine_Vector2_Fields)
            UnityEngine_InputSystem_InputControl<Vector2>__ReadValue
                      (__this_00,_Method_UnityEngine_InputSystem_InputControl<Vector2>_ReadValue__);
    UStackX_8.y = UVar6.y;
    fVar12 = UStackX_8.y;
    UStackX_8 = UVar6;
    fVar10 = UVar6.x - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
    fVar11 = fVar12 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
    bVar5 = fVar11 * fVar11 + fVar10 * fVar10 < 9.9999994e-11;
    if (!bVar5) {
      if ((bool)cRam0000000184bdf544 == bVar5) {
        il2cpp_init_metadata(&World_UI_KeyboardMouseCursor_TypeInfo);
        cRam0000000184bdf544 = '\x01';
      }
      pWVar3 = World_UI_KeyboardMouseCursor_TypeInfo->static_fields;
      (pWVar3->_LastSetMousePos_k__BackingField).fields.x = UVar6.x;
      (pWVar3->_LastSetMousePos_k__BackingField).fields.y = fVar12;
    }
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
      uStack_70 = 0;
      UStack_78 = (World_UI_KeyboardMouseCursor_TypeInfo->static_fields->
                  _LastSetMousePos_k__BackingField).fields;
      UnityEngine_Transform__set_position
                (pUVar7,(UnityEngine_Vector3_o *)&UStack_78);
      bVar5 = World_Characters_PlayerCharacter__get_IsSpawned();
      if ((!bVar5) ||
         (bVar5 = AMonoBehaviourSingleton<object>__get_IsSpawned
                            (_Method_AMonoBehaviourSingleton<CombatCamera>_get_IsSpawned__), !bVar5)
         ) {
        return;
      }
      __this_01 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                  _Instance_k__BackingField;
      if ((__this_01 != (World_Characters_PlayerCharacter_o *)0x0) &&
         (pUVar7 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this_01),
         pUVar7 != (UnityEngine_Transform_o *)0x0)) {
        pUVar8 = UnityEngine_Transform__get_position
                           ((UnityEngine_Vector3_o *)&UStack_78,pUVar7);
        fVar12 = (pUVar8->fields).x;
        fVar10 = (pUVar8->fields).y;
        lVar9 = *(longlong *)(_Method_AMonoBehaviourSingleton<CombatCamera>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
          lVar9 = FUN_18044d630(lVar9);
        }
        lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
        if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
          lVar9 = FUN_18044d630(lVar9);
        }
        if ((**(longlong **)(lVar9 + 0xb8) != 0) &&
           (__this_02 = *(UnityEngine_Camera_o **)(**(longlong **)(lVar9 + 0xb8) + 0x28),
           __this_02 != (UnityEngine_Camera_o *)0x0)) {
          uStack_70 = 0;
          UStack_78 = UVar6;
          pUVar8 = UnityEngine_Camera__ScreenToWorldPoint
                             (aUStack_68,__this_02,(UnityEngine_Vector3_o *)&UStack_78);
          fVar12 = (pUVar8->fields).x - fVar12;
          fVar10 = (pUVar8->fields).y - fVar10;
          UStackX_8.y = fVar10;
          UStackX_8.x = fVar12;
          fVar11 = (float)FUN_1805f20b0(&UStackX_8,0);
          if (1e-05 < fVar11) {
            fVar12 = fVar12 / fVar11;
            fVar10 = fVar10 / fVar11;
          }
          else {
            fVar12 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
            fVar10 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
          }
          device = (*(__this->klass->vtable)._4_get_CursorAssignedGameDevice.methodPtr)
                             (__this,(__this->klass->vtable)._4_get_CursorAssignedGameDevice.method)
          ;
          UStack_78.y = fVar10;
          UStack_78.x = fVar12;
          uStack_70 = 0;
          World_UI_GameInput__RequestUpdateAimingDirection
                    (device,(UnityEngine_Vector3_o *)&UStack_78);
          return;
        }
      }
    }
  }
code_r0x00018082ef11:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82f060


void World_UI_KeyboardMouseCursor__UpdateCursor
               (World_UI_KeyboardMouseCursor_o *__this,bool isOnCombatScreen,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  
  pUVar1 = this->_uiCursor;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar1,!isOnCombatScreen);
    pUVar1 = this->_combatCursor;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar1,isOnCombatScreen);
      this->_wasLastOnCombatScreen = isOnCombatScreen;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82f0b0


void World_UI_KeyboardMouseCursor___ctor(World_UI_KeyboardMouseCursor_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->__areVisualsEnabled = true;
  this->__CHEAT_ShowMouseCursor = true;
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->super._eventBinder = __this_00;
  func_0x00018044ee10(&this->super._eventBinder,__this_00);
  return;
}


