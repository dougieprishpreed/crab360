// RVA 0x82b770


void World_UI_GamepadAimDirection__ContinueStart
               (World_UI_GamepadAimDirection_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Vector2_Fields UVar2;
  int32_t device;
  undefined8 uVar3;
  UnityEngine_Transform_o *pUVar4;
  float fVar5;
  float fStackX_24;
  UnityEngine_Vector2_Fields aUStack_58 [2];
  UnityEngine_Vector2_Fields UStack_48;
  undefined4 uStack_40;
  undefined *puStack_30;
  
  if (cRam0000000184bddfb3 == '\0') {
    puStack_30 = &UNK_18082b78e;
    il2cpp_init_metadata(&UnityEngine_Vector2_TypeInfo);
    cRam0000000184bddfb3 = '\x01';
  }
  aUStack_58[0] = (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields;
  fVar5 = (float)FUN_1805f20b0(aUStack_58);
  if (fVar5 < 0.4) {
    return;
  }
  fVar5 = (float)FUN_1805f20b0(aUStack_58);
  this->_lastValidMagnitude = fVar5;
  uVar3 = FUN_1805f2170(aUStack_58);
  fStackX_24 = (float)((ulonglong)uVar3 >> 0x20);
  this->_lastValidAimDirection.fields.y = fStackX_24;
  this->_lastValidAimDirection.fields.x = (float)uVar3;
  pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
    UStack_48.y = this->_lastValidAimDirection.fields.y * 3.0;
    UStack_48.x = this->_lastValidAimDirection.fields.x * 3.0;
    uStack_40 = 0;
    UnityEngine_Transform__set_localPosition
              (pUVar4,(UnityEngine_Vector3_o *)&UStack_48);
    pUVar4 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
      UStack_48 = this->_lastValidAimDirection.fields;
      uStack_40 = 0;
      UnityEngine_Transform__set_up(pUVar4,(UnityEngine_Vector3_o *)&UStack_48);
      device = (*(__this->klass->vtable)._4_get_CursorAssignedGameDevice.methodPtr)
                         (__this,(__this->klass->vtable)._4_get_CursorAssignedGameDevice.method);
      UVar2 = this->_lastValidAimDirection.fields;
      uStack_40 = 0;
      UStack_48 = UVar2;
      World_UI_GameInput__RequestUpdateAimingDirection
                (device,(UnityEngine_Vector3_o *)&UStack_48);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82b7d0


void World_UI_GamepadAimDirection__GameInput_OnGameDeviceChanged
               (World_UI_GamepadAimDirection_o *__this,int32_t activeDevice,MethodInfo *method)

{
  UnityEngine_UI_Image_o *__this_00;
  code *pcVar1;
  UnityEngine_Vector2_o aimPosition;
  int iVar2;
  
  World_UI_ADeviceCursor__GameInput_OnGameDeviceChanged
            ((World_UI_ADeviceCursor_o *)__this,activeDevice);
  iVar2 = (*(__this->klass->vtable)._4_get_CursorAssignedGameDevice.methodPtr)
                    (__this,(__this->klass->vtable)._4_get_CursorAssignedGameDevice.method);
  if (activeDevice == iVar2) {
    __this_00 = this->_cursorImage;
    if (__this_00 == (UnityEngine_UI_Image_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this_00,true);
    aimPosition.fields.x =
         (World_UI_GameInput_TypeInfo->static_fields->_CurrentAimDirection_k__BackingField).fields.x
    ;
    aimPosition.fields.y =
         (World_UI_GameInput_TypeInfo->static_fields->_CurrentAimDirection_k__BackingField).fields.y
    ;
    World_UI_GamepadAimDirection__SetCurrentAim(__this,aimPosition);
  }
  return;
}


// RVA 0x82b8c0


void World_UI_GamepadAimDirection__LateUpdate
               (World_UI_GamepadAimDirection_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  Il2CppObject *pIVar3;
  UnityEngine_Vector2_o aimPosition;
  float fVar4;
  float fVar5;
  double dVar6;
  float fVar7;
  float fStackX_1c;
  
  fVar4 = UnityEngine_Time__get_timeScale();
  if ((fVar4 != 0.0) &&
     (bVar2 = World_UI_ADeviceCursor__get_IsActiveDevice
                        ((World_UI_ADeviceCursor_o *)__this), bVar2)) {
    pIVar3 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                       (_Method_MoreMountains_Tools_MMSingleton<InputManager>_get_Instance__);
    if (pIVar3 == (Il2CppObject *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    aimPosition.fields =
         (UnityEngine_Vector2_Fields)
         (*pIVar3->klass->vtable[0x26].methodPtr)(pIVar3,pIVar3->klass->vtable[0x26].method);
    fStackX_1c = aimPosition.fields.y;
    fVar7 = aimPosition.fields.x;
    fVar4 = fVar7 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
    fVar5 = fStackX_1c - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
    bVar2 = fVar5 * fVar5 + fVar4 * fVar4 < 9.9999994e-11;
    if (!bVar2) {
      if ((bool)DAT_184bddea7 == bVar2) {
        il2cpp_init_metadata(&System_Math_TypeInfo);
        DAT_184bddea7 = '\x01';
      }
      dVar6 = (double)(fStackX_1c * fStackX_1c + fVar7 * fVar7);
      if (dVar6 < 0.0) {
        dVar6 = (double)FUN_1804e2a60(dVar6);
      }
      else {
        dVar6 = SQRT(dVar6);
      }
      if (0.4 < (float)dVar6) {
        World_UI_GamepadAimDirection__SetCurrentAim(__this,aimPosition);
      }
    }
  }
  return;
}


// RVA 0x82ba40


void World_UI_GamepadAimDirection__SetCurrentAim
               (World_UI_GamepadAimDirection_o *__this,UnityEngine_Vector2_o aimPosition,
               MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Vector2_Fields UVar2;
  int32_t device;
  undefined8 uVar3;
  UnityEngine_Transform_o *pUVar4;
  float fVar5;
  float fStackX_24;
  UnityEngine_Vector2_Fields aUStack_58 [2];
  UnityEngine_Vector2_Fields UStack_48;
  undefined4 uStack_40;
  
  aUStack_58[0] = aimPosition.fields;
  fVar5 = (float)FUN_1805f20b0(aUStack_58);
  if (fVar5 < 0.4) {
    return;
  }
  fVar5 = (float)FUN_1805f20b0(aUStack_58);
  this->_lastValidMagnitude = fVar5;
  uVar3 = FUN_1805f2170(aUStack_58);
  fStackX_24 = (float)((ulonglong)uVar3 >> 0x20);
  this->_lastValidAimDirection.fields.y = fStackX_24;
  this->_lastValidAimDirection.fields.x = (float)uVar3;
  pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
    UStack_48.y = this->_lastValidAimDirection.fields.y * 3.0;
    UStack_48.x = this->_lastValidAimDirection.fields.x * 3.0;
    uStack_40 = 0;
    UnityEngine_Transform__set_localPosition
              (pUVar4,(UnityEngine_Vector3_o *)&UStack_48);
    pUVar4 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
      UStack_48 = this->_lastValidAimDirection.fields;
      uStack_40 = 0;
      UnityEngine_Transform__set_up(pUVar4,(UnityEngine_Vector3_o *)&UStack_48);
      device = (*(__this->klass->vtable)._4_get_CursorAssignedGameDevice.methodPtr)
                         (__this,(__this->klass->vtable)._4_get_CursorAssignedGameDevice.method);
      UVar2 = this->_lastValidAimDirection.fields;
      uStack_40 = 0;
      UStack_48 = UVar2;
      World_UI_GameInput__RequestUpdateAimingDirection
                (device,(UnityEngine_Vector3_o *)&UStack_48);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82bbf0


void World_UI_GamepadAimDirection___ctor(World_UI_GamepadAimDirection_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->super._eventBinder = __this_00;
  func_0x00018044ee10(&this->super._eventBinder,__this_00);
  return;
}


